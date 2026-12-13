#!/usr/bin/env python3
"""Prepare ordered, individually replayable S6 cases for the isolated keyboard fixture."""
import json
from pathlib import Path
import runpy
import xml.etree.ElementTree as ET

HERE = Path(__file__).resolve().parent
WORK = HERE.parent / "bin/s6"
OUTPUT = WORK / "route-replays"
build_replay = runpy.run_path(str(HERE / "make-skill-replay.py"))["build_replay"]


def mode(skill, node):
    number = skill["id"]
    if skill["name"].startswith("(hidden)"):
        return "linked_action"
    if number in {21000002, 21100001, 21100002, 21100004, 21100005, 21110003,
                  21110004, 21110006, 21120005, 21120006, 21120007}:
        return "combo_input"
    if number % 10000 < 1000:
        return "passive_or_trigger"
    if number == 5001005:
        return "double_tap_direction"
    if node.find("imgdir[@name='keydown']") is not None:
        return "hold"
    return "press"


def generate():
    catalog = json.loads((WORK / "skill-catalog.json").read_text())
    keymap = json.loads((WORK / "skill-fixture-keymap.json").read_text())
    OUTPUT.mkdir(exist_ok=True)
    cases = []
    for index, (route, spec) in enumerate(catalog["routes"].items(), 1):
        for stage, job in enumerate(spec["jobs"], 1):
            skills = catalog["skills"][str(job)]
            keys = {row["skill"]: row for row in keymap[str(job)]}
            if set(keys) != {s["id"] for s in skills}:
                raise ValueError(f"Stale fixture keymap for {job}")
            xml = HERE.parent / f"vendor/cosmic-s6/wz/Skill.wz/{job}.img.xml"
            book = ET.parse(xml).find("imgdir[@name='skill']")
            base = {"route": route, "stage": stage, "job": job, "gear": spec["gear"],
                    "status": "not_run"}
            first = len(cases)
            # Separate the projectile baseline from any buff or ammo-saving skill.
            if stage == 1 and route in {"bowmaster", "marksman", "night_lord", "corsair"}:
                cases.append(dict(base, mode="normal_attack", skill=0, name="Normal attack"))
            for skill in sorted(skills, key=lambda s: s["id"]):
                number = skill["id"]
                node = book.find(f"imgdir[@name='{number}']")
                kind = mode(skill, node)
                case = dict(base, skill=number, name=skill["name"], mode=kind)
                rank = node.find("imgdir[@name='level']/imgdir[@name='1']")
                if rank is not None:
                    case["rank_one"] = {x.get("name"): int(x.get("value")) for x in rank.findall("int")
                                        if x.get("name") in {"mpCon", "hpCon", "itemCon", "itemConNo",
                                                             "bulletConsume", "bulletCount", "cooltime", "moneyCon"}}
                cases.append(case)
            for case in cases[first:]:
                if case["mode"] not in {"press", "hold", "normal_attack"}:
                    continue
                number = case["skill"]
                scene = f"s6_r{index:02}_{job}_{number}"
                # Left Ctrl is the default attack key. This assumes an unmodified binding.
                bindings = keys if number else {0: {"sdl_scan": 224, "pc_scan": 29}}
                replay, xp = build_replay(scene, [number], bindings, 2 if case["mode"] == "hold" else 0)
                case["native"] = scene + ".json"
                case["xp"] = scene + "-xp.txt"
                (OUTPUT / case["native"]).write_text(json.dumps(replay, indent=2) + "\n")
                (OUTPUT / case["xp"]).write_text("\n".join(xp) + "\n")
    if {c["skill"] for c in cases if c["skill"]} != {s["id"] for v in catalog["skills"].values() for s in v}:
        raise ValueError("Incomplete route coverage")
    result = {"fixture": "isolated S6Ui, CH.2, 220010300", "gear": catalog["gear"], "cases": cases}
    (OUTPUT / "index.json").write_text(json.dumps(result, indent=2) + "\n")
    print(f"{len(cases)} cases, {sum('native' in case for case in cases)} input pairs, no in-game results")


if __name__ == "__main__":
    generate()
