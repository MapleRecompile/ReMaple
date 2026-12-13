#!/usr/bin/env python3
"""Stage a keyboard fixture for the isolated Cosmic S6 role."""

import json
import os
from pathlib import Path
import tempfile


ROOT = Path(__file__).resolve().parents[2]
WORK = ROOT / "tools/bin/s6"
REFERENCE = ROOT / "tools/vendor/cosmic-s6/scripts"
INSTANCE = WORK / "cosmic-instance"
NPC = "9000041.js"
# PC scan codes in Cosmic's key map and the same physical keys in SDL.
KEYS = [
    (30, 4), (31, 22), (32, 7), (33, 9), (34, 10), (35, 11), (36, 13),
    (37, 14), (38, 15), (44, 29), (45, 27), (46, 6), (47, 25), (48, 5),
    (49, 17), (50, 16), (16, 20), (17, 26), (18, 8), (19, 21), (20, 23),
]


def main():
    catalog = json.loads((WORK / "skill-catalog.json").read_text())["skills"]
    books = {job: sorted(skill["id"] for skill in book) for job, book in catalog.items()}
    if max(map(len, books.values())) > len(KEYS):
        raise SystemExit("A skill book needs more fixture keys")

    scripts = INSTANCE / "scripts"
    overlay = INSTANCE / "s6-scripts"
    if not scripts.is_symlink() or scripts.resolve() not in {REFERENCE, overlay}:
        raise SystemExit("Expected the isolated Cosmic script link")
    (overlay / "npc").mkdir(parents=True, exist_ok=True)
    for directory in REFERENCE.iterdir():
        if directory.is_dir() and directory.name != "npc":
            link = overlay / directory.name
            if not link.exists():
                link.symlink_to(directory, target_is_directory=True)
    for script in (REFERENCE / "npc").glob("*.js"):
        link = overlay / "npc" / script.name
        if script.name != NPC and not link.exists():
            link.symlink_to(script)

    source = Path(__file__).with_name("skill-fixture-npc.js").read_text()
    with tempfile.NamedTemporaryFile(mode="w", dir=overlay / "npc", delete=False) as handle:
        handle.write(f"const S6_BOOKS = {json.dumps(books)};\n")
        handle.write(f"const S6_KEYS = {json.dumps([key[0] for key in KEYS])};\n")
        handle.write(source)
    os.replace(handle.name, overlay / "npc" / NPC)

    link = INSTANCE / ".s6-scripts-current"
    link.symlink_to(overlay, target_is_directory=True)
    os.replace(link, scripts)
    keymap = {job: [{"skill": skill, "pc_scan": pc, "sdl_scan": sdl}
                    for skill, (pc, sdl) in zip(book, KEYS)] for job, book in books.items()}
    (WORK / "skill-fixture-keymap.json").write_text(json.dumps(keymap, indent=2) + "\n")


if __name__ == "__main__":
    main()
