#!/usr/bin/env python3
"""Generate matching Native and XP inputs for a prepared S6 skill book."""

import argparse
import json
from pathlib import Path


ROOT = Path(__file__).resolve().parents[2]
WORK = ROOT / "tools/bin/s6"


def build_replay(scene, skills, book, hold):
    steps = []
    xp = []
    period = 6 + hold
    for index, skill in enumerate(skills):
        sdl, pc = book[skill]["sdl_scan"], book[skill]["pc_scan"]
        time = index * period
        marker = f"s6_skill_{skill}"
        steps.extend([
            {"at": time, "input": [f"scene {marker}"]},
            {"at": time + 0.1, "capture": f"before_{skill}"},
            {"at": time + 2, "input": [f"key {sdl} down" if hold else f"key {sdl}"]},
        ])
        if hold:
            steps.append({"at": time + 2 + hold, "input": [f"key {sdl} up"]})
        steps.append({"at": time + 3.2 + hold, "capture": f"after_{skill}"})
        xp.extend([f"mark {marker}", f"shot s6-before-{skill}",
                   f"eval vm.keyboard_send_scancodes([{pc},{pc | 128}],{round(hold * 1000) if hold else 110})",
                   "eval new Promise(resolve => setTimeout(resolve, 1200))", f"shot s6-after-{skill}",
                   "eval new Promise(resolve => setTimeout(resolve, 2800))"])
    steps.append({"at": len(skills) * period, "input": [f"scene {scene}_end"]})
    xp.append(f"mark {scene}_end")

    return {"scene": scene, "steps": steps}, xp


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("job", type=int)
    parser.add_argument("skills", type=int, nargs="+")
    parser.add_argument("--hold", type=float, default=0, help="Hold each skill key for this many seconds")
    args = parser.parse_args()
    if not 0 <= args.hold <= 5:
        parser.error("Use a key hold between zero and five seconds")
    keymap = json.loads((WORK / "skill-fixture-keymap.json").read_text())
    book = {row["skill"]: row for row in keymap.get(str(args.job), [])}
    if any(skill not in book for skill in args.skills) or len(set(args.skills)) != len(args.skills):
        parser.error("Select distinct skill IDs from the prepared job book")

    scene = f"s6_skill_book_{args.job}"
    replay, xp = build_replay(scene, args.skills, book, args.hold)
    native = WORK / f"{scene}.json"
    native.write_text(json.dumps(replay, indent=2) + "\n")
    reference = WORK / f"{scene}-xp.txt"
    reference.write_text("\n".join(xp) + "\n")
    print(native)
    print(reference)


if __name__ == "__main__":
    main()
