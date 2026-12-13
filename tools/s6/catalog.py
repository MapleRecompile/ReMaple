#!/usr/bin/env python3
"""Build candidate skill cases from the pinned Cosmic reference and locked client inputs."""

import hashlib
import json
from pathlib import Path
import subprocess
import xml.etree.ElementTree as ET


ROOT = Path(__file__).resolve().parents[2]
REFERENCE = ROOT / "tools/vendor/cosmic-s6"
REFERENCE_COMMIT = "fec53bc7714dc0f1ae3f50b2986cdf2727e0912a"
LOCKED_WZ = ("Character.wz", "Item.wz", "Skill.wz", "String.wz")


def names(path):
    result = {}
    for entry in ET.parse(path).iter("imgdir"):
        key = entry.get("name", "")
        name = entry.find("string[@name='name']")
        if key.isdecimal() and name is not None:
            result[int(key)] = name.attrib["value"]
    return result


def main():
    fixture = json.loads((ROOT / "tests/scenarios/s6-skill-routes.json").read_text())
    commit = subprocess.check_output(["git", "-C", REFERENCE, "rev-parse", "HEAD"], text=True).strip()
    if commit != REFERENCE_COMMIT:
        raise SystemExit(f"Expected Cosmic {REFERENCE_COMMIT}, got {commit}")

    manifest = json.loads((ROOT / "reports/client-files.json").read_text())["files"]
    client = ROOT / "tools/bin/s3/client"
    digests = {}
    for name in ("MapleStory.exe", *LOCKED_WZ):
        with (client / name).open("rb") as file:
            actual = hashlib.file_digest(file, "sha256").hexdigest()
        if actual != manifest[name]["sha256"]:
            raise SystemExit(f"Wrong locked input: {name}")
        digests[name] = actual

    wz = REFERENCE / "wz"
    strings = wz / "String.wz"
    item_names = {}
    for filename in ("Eqp", "Consume", "Etc"):
        item_names.update(names(strings / f"{filename}.img.xml"))
    gear = {key: {"id": item, "name": item_names[item], "quantity": quantity}
            for key, (item, quantity) in fixture["gear"].items()}
    skill_names = names(strings / "Skill.img.xml")
    output = ROOT / "tools/bin/s6/skill-catalog.json"
    values = json.loads(output.with_name("locked-skill-values.json").read_text())
    locked = json.loads(output.with_name("locked-wz-index.json").read_text())["skill"]
    if values["sha256"] != digests["Skill.wz"] or locked["sha256"] != digests["Skill.wz"]:
        raise SystemExit("Run index-wz.mjs against the locked Skill.wz first")
    differences = []
    field_count = 0
    skills = {}
    for job in sorted({job for route in fixture["routes"].values() for job in route["jobs"]}):
        book = ET.parse(wz / "Skill.wz" / f"{job}.img.xml").find("imgdir[@name='skill']")
        if book is None or not len(book):
            raise SystemExit(f"Missing skill book: {job}")
        if sorted(int(skill.attrib["name"]) for skill in book) != locked["entries"][f"{job}.img"]:
            raise SystemExit(f"Skill ID mismatch between WZ and Cosmic book {job}")
        skills[job] = []
        for skill in book:
            skill_id = int(skill.attrib["name"])
            if skill_id // 10000 != job:
                raise SystemExit(f"Unexpected skill {skill_id} in book {job}")
            ranks = skill.find("imgdir[@name='level']")
            client_ranks = values["rankValues"][str(skill_id)]
            server_ranks = {rank.attrib["name"]: {field.attrib["name"]: int(field.attrib["value"])
                            for field in rank.findall("int")} for rank in (() if ranks is None else ranks)}
            for rank in sorted(client_ranks.keys() | server_ranks.keys(), key=int):
                client_fields = client_ranks.get(rank, {})
                server_fields = server_ranks.get(rank, {})
                for field in sorted(client_fields.keys() | server_fields.keys()):
                    field_count += 1
                    client_value, server_value = client_fields.get(field), server_fields.get(field)
                    if client_value != server_value:
                        differences.append({"skill": skill_id, "rank": int(rank), "field": field,
                                            "locked_wz": client_value, "reference_cosmic": server_value})
            skills[job].append({"id": skill_id, "name": skill_names.get(skill_id),
                                "levels": len(ranks) if ranks is not None else 0})

    catalog = {"profile": fixture["profile"], "locked_client_inputs": digests, "cosmic_reference": commit,
               "gear": gear, "routes": fixture["routes"], "skills": skills}
    output.write_text(json.dumps(catalog, indent=2) + "\n")
    comparison = {"locked_skill_wz": digests["Skill.wz"], "cosmic_reference": commit,
                  "compared_rank_integers": field_count, "differences": differences}
    output.with_name("skill-rank-comparison.json").write_text(json.dumps(comparison, indent=2) + "\n")
    print(f"{len(skills)} job stages, {sum(map(len, skills.values()))} candidate skills, {len(gear)} gear entries")


if __name__ == "__main__":
    main()
