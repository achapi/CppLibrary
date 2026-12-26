#!/usr/bin/env python3
"""python3 rantes.py AC.cpp test.cpp"""
import argparse
import re
import sys
from pathlib import Path
from textwrap import dedent, indent

def convert(src, result_type=None, generators=None):
    link = '// https://github.com/achapi/CppLibrary'
    src = re.sub(r'(?m)^[ \t]*//[ \t]*' + re.escape(link[3:]) + r'/?[ \t]*\r?$\n?', '', src)
    main = re.fullmatch(r'(.*?)\b(?:int|signed|int32_t)\s+main\s*\([^)]*\)\s*\{(.*)\}\s*(?://[^\n]*\s*)*', src, re.S)
    if main:
        head, body = main.groups()
    else:
        head = ''
        body = src
        while True:
            line = re.match(r'\s*(?:#[^\n]*|//[^\n]*|/\*.*?\*/|(?:using|typedef)\s+[^;]+;)', body, re.S)
            if not line:
                break
            head += line[0].strip() + '\n'
            body = body[line.end():]
    body = dedent(body.strip('\n'))
    init = ['cin.tie(nullptr);', 'ios_base::sync_with_stdio(false);']
    body = re.sub(r'(?m)^[ \t]*(?:std::)?(?:cin\.tie|(?:ios|ios_base)::sync_with_stdio)\s*\([^;]*\);[ \t]*', '', body)
    masked = re.sub(r'//[^\n]*|/\*.*?\*/', lambda m: re.sub(r'[^\n]', ' ', m[0]), body, flags=re.S)
    cin = re.compile(r'\b(?:std::)?cin\s*((?:>>\s*\w+\s*(?:\[[^\]]+\]\s*)*)+);')
    reads = list(cin.finditer(masked))
    if not reads:
        raise ValueError('Expected cin >> ...;')
    end = reads[-1].end()
    while masked[:end].count('{') > masked[:end].count('}'):
        close = re.match(r'\s*}', masked[end:])
        if not close:
            raise ValueError('Keep input loops separate from the solution')
        end += close.end()
    prefix = masked[:end].strip()
    names = []
    types = {}
    for line in re.split(r'[;{}]', prefix):
        line = line.strip()
        vec = re.fullmatch(r'((?:std::)?vector\s*<[^;]+?>)\s+(.+)', line)
        if vec:
            for item in re.split(r',\s*(?=\w+\s*\()', vec[2]):
                var = re.fullmatch(r'(\w+)\s*\(.*\)', item.strip())
                if var:
                    types[var[1]] = vec[1]
        else:
            scalar = re.fullmatch(r'([\w: ]+?)\s+(\w+(?:\s*,\s*\w+)*)', line)
            if scalar:
                for n in re.split(r'\s*,\s*', scalar[2]):
                    types[n] = scalar[1]
    def targets(m):
        return [item.strip() for item in m[1].split('>>')[1:]]
    def input_name(m, item):
        var = item.split('[')[0].strip()
        loop = re.search(r'for\s*\(\s*[\w: ]+&+\s*' + re.escape(var) +
                         r'\s*:\s*(\w+)\s*\)\s*\{?\s*$', m.string[:m.start()])
        return loop[1] if loop else var
    for m in reads:
        for item in targets(m):
            n = input_name(m, item)
            if n not in types:
                raise ValueError('Unsupported input declaration: ' + n)
            if n not in names:
                names.append(n)
    if re.search(r'\bcin\s*>>', masked[end:]):
        raise ValueError('Unsupported input after input block')
    args = ', '.join(names)
    params = ', '.join(types[n] + ' ' + n for n in names)
    code = dedent(body[end:].strip('\n')).strip()
    code = re.sub(r'\s*return\s+0\s*;\s*$', '', code) if main else code
    out = re.search(r"""\b(?:std::)?cout\s*<<\s*([^;]+?)\s*(?:<<\s*(?:(?:std::)?endl|'\\n'|"\\n")\s*)?;\s*$""", code)
    if out:
        expr = out[1].strip().removesuffix('.val()')
        if '<<' in expr:
            raise ValueError('Use return ans; for multiple outputs')
        code = code[:out.start()] + 'return ' + expr + ';'
    if re.search(r'\bcout\s*<<', code):
        raise ValueError('Replace output loops or branches with return ans;')
    ret = re.search(r'\breturn\s+([^;]+);\s*$', code)
    name = ret[1].strip().removesuffix('.val()') if ret else 'ans'
    if not ret:
        if re.search(r'\bans\b', code):
            code += '\nreturn ans;'
        else:
            code += ('\n' if code else '') + '// TODO: Implement solve.\nreturn Result::T{};'
    if result_type is None:
        result_type = 'long long'
        if re.fullmatch(r'\w+', name):
            found = re.search(r'(?:^|[;{}])\s*((?:std::)?vector\s*<[^;{}]+?>|long long|int|double|mint|ll|string)\s+' + name + r'\b', code)
            if found:
                result_type = found[1]
            elif name in types:
                result_type = types[name]
    includes = []
    extra = []
    if not re.search(r'#\s*include\s*[<"]bits/stdc\+\+\.h', head):
        includes.append('#include <bits/stdc++.h>')
    if re.search(r'\bmint\b', code + ' ' + result_type + ' ' + head) and not re.search(r'\busing\s+mint\s*=|\btypedef\s+[^;]+\bmint\s*;', head):
        if not re.search(r'#\s*include\s*[<"]atcoder/(all|modint)', head):
            includes.append('#include <atcoder/modint>')
        extra.append('using mint = atcoder::modint998244353;')
    if not re.search(r'using\s+namespace\s+std\s*;', head):
        extra.append('using namespace std;')
    pos = max((m.end() for m in re.finditer(r'(?m)^\s*#\s*include[^\n]*', head)), default=0)
    head = '\n'.join(x for x in includes + [head[:pos].strip()] + extra + [head[pos:].strip()] if x)
    gen = {}
    for n in names:
        t = types[n].replace('std::', '').replace(' ', '')
        while t.startswith('vector<') and t.endswith('>'):
            t = t[7:-1]
        gen[n] = {'string': 'random_string(mt() % 6 + 1)',
                  'char': "char('a' + mt() % 3)", 'bool': 'mt() % 2'}.get(t, 'mt() % 6 + 1')
    for spec in generators or []:
        key, _, expr = spec.partition('=')
        if key not in names or not expr.strip():
            raise ValueError('Expected --gen "input_name=C++ expression": ' + spec)
        gen[key] = expr
    helper = ''
    if any('random_string(' in expr for expr in gen.values()):
        helper = """auto random_string = [&](int len) -> string {
	string s(len, 'a');
	for (char& c : s){
		c += mt() % 3;
	}
	return s;
};"""
    def randomize(m):
        lines = []
        for item in targets(m):
            n = input_name(m, item)
            lines.append(f'{item} = {gen[n]};')
        if re.search(r'\bfor\s*\([^{}]*\)\s*$', prefix[:m.start()]) and len(lines) > 1:
            return '{ ' + ' '.join(lines) + ' }'
        return ' '.join(lines)
    rand = cin.sub(randomize, prefix)
    show = '\n'.join(f"Result::print(cerr, {n});\ncerr << endl;" for n in names)
    if not re.search(r'(?m)^\s*#\s*include\s*[<"]debug_print\.hpp[>"]', head):
        head += '\n#if __has_include("debug_print.hpp")\n#include "debug_print.hpp"\n#endif'
    naive = '// TODO: Implement naive.\nthrow logic_error("Implement naive first");'
    tab = '\t'
    setup = indent('\n'.join(init), tab)
    inputs = indent(body[:end].strip(), tab*2)
    return f"""{link}
{head.rstrip()}
struct Result {{
	using T = {result_type};
	T ans;
	template <class U> requires convertible_to<U, T>
	Result(U x) : ans(move(x)){{}}
	bool operator==(const Result&) const = default;
	template <class U>
	static void print(ostream& os, const U& x){{
		if constexpr (requires {{ x.val(); }}){{
			os << x.val();
		}} else if constexpr (requires {{ os << x; }}){{
			os << x;
		}} else {{
			bool first = true;
			for (const auto& v : x){{
				if (!first){{
					os << ' ';
				}}
				print(os, v);
				first = false;
			}}
		}}
	}}
	friend ostream& operator<<(ostream& os, const Result& res){{
		print(os, res.ans);
		return os;
	}}
}};
Result solve({params}){{
{indent(code, tab)}
}}
Result naive({params}){{
{indent(naive, tab)}
}}
int main(){{
{setup}
	if (0){{
		mt19937 mt(random_device{{}}());{(chr(10) + indent(helper, tab*2)) if helper else ""}
		for (int trial = 0; trial < 100000; trial++){{
{indent(rand, tab*3)}
			Result actual = solve({args});
			Result expected = naive({args});
			if (actual != expected){{
#ifdef debug
				debug(trial, {args});
				debug(actual.ans, expected.ans);
#else
{indent(show, tab*4)}
				cerr << actual << ' ' << expected << endl;
#endif
				return 1;
			}}
		}}
		cerr << "OK" << endl;
	}} else {{
{inputs}
		cout << solve({args}) << endl;
	}}
}}"""

if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('source', nargs='?', default='AC.cpp')
    parser.add_argument('--gen', action='append', help='Override one input, e.g. --gen "K=mt() % (N + 1)"')
    parser.add_argument('--type', default=None, help='C++ result type, e.g. "vector<int>"')
    parser.add_argument('output', nargs='?', default='-')
    opt = parser.parse_args()
    try:
        src = sys.stdin.read() if opt.source == '-' else Path(opt.source).read_text(encoding='utf-8-sig')
        result = convert(src, opt.type, opt.gen)
        if opt.output == '-':
            print(result)
        else:
            dest = Path(opt.output)
            if opt.source != '-' and dest.exists() and dest.samefile(opt.source):
                parser.error('Input and output must be different files')
            dest.write_text(result + chr(10), encoding='utf-8')
    except (ValueError, OSError) as e:
        parser.error(str(e))
