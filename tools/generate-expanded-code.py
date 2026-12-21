#!/usr/bin/env python3
"""Generate copyable C++ snippets with every repository-local include expanded."""

import argparse
import json
from pathlib import Path
import re
import subprocess

INCLUDE = re.compile(r'^\s*#\s*include\s*"([^"]+)"(?:\s*(?://.*|/\*.*\*/))?\s*$')
QUOTED = re.compile(r'^\s*#\s*include\s*"', re.MULTILINE)
GUARD = re.compile(r'#ifndef (CPPLIBRARY_[A-Z0-9_]+)')
LINK = "// https://github.com/achapi/CppLibrary"


def generate(root, output):
    tracked = subprocess.check_output(
        ["git", "ls-files", "-z"], cwd=root
    ).decode("utf-8").split("\0")
    sources = {
        (root / name).resolve(): name for name in tracked if name
    }

    def expand(path, seen, stack=()):
        if path in stack:
            raise ValueError("Circular include: " + " -> ".join(
                sources[item] for item in (*stack, path)
            ))
        source = path.read_text(encoding="utf-8").splitlines()
        guard = GUARD.fullmatch(source[0]) if source else None
        if guard:
            if source[1] != "#define " + guard[1] or source[-1] != "#endif":
                raise ValueError(f"{sources[path]}: unexpected include guard")
            if guard[1] in seen:
                return ""
            seen.add(guard[1])
            source = source[2:-1]
        lines = []
        for line in source:
            if line.strip() == LINK:
                continue
            match = INCLUDE.fullmatch(line)
            if not match:
                lines.append(line)
                continue
            name = match.group(1)
            for candidate in (path.parent / name, root / name):
                candidate = candidate.resolve()
                if candidate in sources and candidate.is_file():
                    dependency = expand(candidate, seen, (*stack, path)).rstrip("\n")
                    if dependency:
                        lines.append(dependency)
                    break
            else:
                raise ValueError(f"{sources[path]}: unresolved include {name}")
        return "\n".join(lines) + "\n"

    expanded = {}
    for path, name in sorted(sources.items(), key=lambda item: item[1]):
        if path.suffix != ".cpp":
            continue
        code = LINK + "\n" + expand(path, set()).lstrip("\n")
        if QUOTED.search(code):
            raise ValueError(f"{name}: unexpanded quoted include")
        if re.search(r'^\s*#\s*(?:ifndef|define)\s+CPPLIBRARY_', code, re.MULTILINE):
            raise ValueError(f"{name}: unremoved include guard")
        if code.splitlines().count(LINK) != 1:
            raise ValueError(f"{name}: duplicate repository link")
        expanded[name] = code

    for name, code in expanded.items():
        target = output / "bundled" / name
        target.parent.mkdir(parents=True, exist_ok=True)
        target.write_text(code, encoding="utf-8")

    data = output / "_data" / "expanded.json"
    data.parent.mkdir(parents=True, exist_ok=True)
    data.write_text(
        json.dumps(expanded, ensure_ascii=False, indent=2) + "\n",
        encoding="utf-8",
    )
    print(f"Generated {len(expanded)} expanded C++ files")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("output", type=Path)
    args = parser.parse_args()
    generate(Path(__file__).resolve().parents[1], args.output.resolve())
