#!/usr/bin/env python3
"""Extract skill requests from Cosmic's monitored-character log for an S6 replay."""

import argparse
import json
from pathlib import Path
import re


ROOT = Path(__file__).resolve().parents[2]
FIXTURE = ROOT / "tools/bin/s6"
PACKET = re.compile(
    r"(?P<time>\d\d:\d\d:\d\d\.\d{3}) .*MonitoredChrLogger - "
    r"(?P<role>[A-Za-z0-9]+-[A-Za-z0-9]+) (?P<opcode>\d+)-(?P<payload>.*)"
)
ATTACKS = {0x2C: "melee_attack", 0x2D: "ranged_attack", 0x2E: "magic_attack"}
SPECIAL_MOVE = 0x5B


def observations(trace, role, first_line, last_line, catalog):
    with trace.open() as stream:
        for number, line in enumerate(stream, 1):
            if last_line is not None and number > last_line:
                break
            match = PACKET.fullmatch(line.rstrip("\n"))
            if number < first_line or not match or match["role"] != role:
                continue
            opcode = int(match["opcode"])
            if opcode not in ATTACKS and opcode != SPECIAL_MOVE:
                continue
            # MonitoredChrLogger sees the unread bytes after Client.channelRead
            # consumes the opcode. The offsets follow the pinned Cosmic handlers.
            data = bytes.fromhex(match["payload"])
            if opcode == SPECIAL_MOVE and len(data) >= 9:
                skill = int.from_bytes(data[4:8], "little")
                effect = {"request": "special_move", "requested_rank": data[8]}
            elif opcode in ATTACKS and len(data) >= 6:
                skill = int.from_bytes(data[2:6], "little")
                effect = {"request": ATTACKS[opcode], "reported_targets": data[1] >> 4,
                          "reported_hits_per_target": data[1] & 15}
            else:
                raise ValueError(f"Truncated skill request at line {number}")
            if skill in catalog:
                yield {"line": number, "time": match["time"], "skill": skill, "name": catalog[skill], **effect}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("trace", type=Path, help="Monitored-packet log under tools/bin/s6")
    parser.add_argument("role", help="Synthetic account and character, for example s6ui-S6Ui")
    parser.add_argument("--first-line", type=int, default=1)
    parser.add_argument("--last-line", type=int)
    args = parser.parse_args()
    trace = args.trace.resolve()
    if not trace.is_relative_to(FIXTURE) or not re.fullmatch(r"s6\w+-S6\w+", args.role):
        parser.error("Use an isolated S6 role and a trace under tools/bin/s6")
    if args.first_line < 1 or (args.last_line is not None and args.last_line < args.first_line):
        parser.error("Select a positive, nonempty line range")
    books = json.loads((FIXTURE / "skill-catalog.json").read_text())["skills"]
    catalog = {skill["id"]: skill["name"] for book in books.values() for skill in book}
    requests = list(observations(trace, args.role, args.first_line, args.last_line, catalog))
    print(json.dumps({"trace": str(trace.relative_to(ROOT)), "role": args.role, "requests": requests}, indent=2))


if __name__ == "__main__":
    main()
