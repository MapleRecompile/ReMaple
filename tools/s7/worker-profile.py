"""Report sampled self and inclusive costs using the matching S7 symbol map."""
from collections import Counter
import json
from pathlib import Path
import re

root = Path(__file__).resolve().parents[1] / "bin/s7"
profiles = {}
for chunk in json.loads((root / "worker-trace.json").read_text()):
    data = chunk["data"].get("cpuProfile", {})
    group = profiles.setdefault((chunk["pid"], chunk["id"]), {"nodes": [], "samples": []})
    for key in group:
        group[key].extend(data.get(key, []))


def game_worker(group):
    return any(n["callFrame"].get("url", "").endswith("/worker.js") for n in group["nodes"])


workers = [g for g in profiles.values() if game_worker(g) and g["samples"]]
if not workers:
    raise SystemExit("No game worker samples in this trace")
profile = max(workers, key=lambda g: len(g["samples"]))
symbols = {}
for line in (root / "profile.symbols").read_text().splitlines():
    index, _, name = line.partition(":")
    if index.isdecimal():
        symbols[int(index)] = name

names, parent = {}, {}
for node in profile["nodes"]:
    name = node["callFrame"]["functionName"]
    match = re.fullmatch(r"wasm-function\[(\d+)\]", name)
    names[node["id"]] = symbols[int(match[1])] if match else name
    if "parent" in node:
        parent[node["id"]] = node["parent"]

own, inclusive = Counter(), Counter()
for node in profile["samples"]:
    own[names[node]] += 1
    # Recursive invocations share a sample, even for the dispatcher.
    stack = set()
    while node:
        stack.add(names[node])
        node = parent.get(node)
    inclusive.update(stack)

n = len(profile["samples"])
print(f"{n} samples\n  self   total  function")
for name, count in own.most_common(40):
    print(f"{100*count/n:5.1f}% {100*inclusive[name]/n:6.1f}%  {name[:90]}")
