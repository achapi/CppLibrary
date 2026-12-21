#!/usr/bin/env python3
"""Generate copyable C++ snippets with every repository-local include expanded."""

import argparse
import json
from pathlib import Path
import re
import subprocess

INCLUDE = re.compile(r'^\s*#\s*include\s*"([^"]+)"(?:\s*(?://.*|/\*.*\*/))?\s*$')
QUOTED = re.compile(r'^\s*#\s*include\s*"', re.MULTILINE)


def generate(root, output):
    tracked = subprocess.check_output(
        ["git", "ls-files", "-z"], cwd=root
    ).decode("utf-8").split("\0")
    sources = {
        (root / name).resolve(): name for name in tracked if name
    }

    def expand(path, stack=()):
        if path in stack:
            raise ValueError("Circular include: " + " -> ".join(
                sources[item] for item in (*stack, path)
            ))
        lines = []
        for line in path.read_text(encoding="utf-8").splitlines():
            match = INCLUDE.fullmatch(line)
            if not match:
                lines.append(line)
                continue
            name = match.group(1)
            for candidate in (path.parent / name, root / name):
                candidate = candidate.resolve()
                if candidate in sources and candidate.is_file():
                    # Preserve include guards, even across separate pasted snippets.
                    lines.append(expand(candidate, (*stack, path)).rstrip("\n"))
                    break
            else:
                raise ValueError(f"{sources[path]}: unresolved include {name}")
        return "\n".join(lines) + "\n"

    expanded = {}
    for path, name in sorted(sources.items(), key=lambda item: item[1]):
        if path.suffix != ".cpp":
            continue
        code = expand(path)
        if QUOTED.search(code):
            raise ValueError(f"{name}: unexpanded quoted include")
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
