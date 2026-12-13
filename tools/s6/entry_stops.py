"""Record controlled dispatch stops even when translation dependencies are absent."""
import json
import os
from pathlib import Path
import re
import subprocess
import sys

ROOT = Path(__file__).resolve().parents[2]
STOP = re.compile(rb"^S3_STOP (untranslated_pc|untranslated_dll_entry|unknown_indirect_call|unknown_indirect_jump) ([0-9a-f]{8})\b", re.M)


def handle_stop(run, auto_repair):
    build = json.loads((run / "build.json").read_text())
    with (run / "startup.log").open("rb") as log:
        log.seek(max(0, log.seek(0, os.SEEK_END) - 1024 * 1024))
        stops = STOP.findall(log.read())
    if stops:
        targets = sorted({pc.decode() for _, pc in stops})
        record = {"guest_sha256": build["guest_sha256"], "native_sha256": build["native_sha256"],
                  "stops": [[kind.decode(), pc.decode()] for kind, pc in stops],
                  "status": "pending" if auto_repair else "disabled"}
        evidence = run / "entry-repair.json"
        evidence.write_text(json.dumps(record, indent=2) + "\n")
        if auto_repair:
            print(f"Checking Native entries {targets}. Original exit status is retained.", flush=True)
            with (run / "entry-repair.log").open("wb") as log:
                result = subprocess.run([sys.executable, ROOT / "tools/s6/repair-entries.py", *targets],
                                        cwd=ROOT, stdout=log, stderr=subprocess.STDOUT)
            record["status"] = "checked" if result.returncode == 0 else "failed"
            evidence.write_text(json.dumps(record, indent=2) + "\n")
            print(f"Entry repair {record['status']}. See {evidence}", flush=True)
