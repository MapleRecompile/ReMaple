#!/usr/bin/env python3
"""Stage exact client inputs for an offline Native boot."""

from pathlib import Path
import sys
from tempfile import TemporaryDirectory

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "s2"))
from common import PROFILE, REPORTS, ROOT, file_sha, read, run

output = ROOT / "tools/bin/s3/client"
output.mkdir(parents=True, exist_ok=True)
profile = read(PROFILE / "profile.json")
files = read(REPORTS / "client-files.json")["files"]
with TemporaryDirectory(dir=output) as temp:
    for name, info in sorted(files.items()):
        if Path(name).is_absolute() or ".." in Path(name).parts:
            raise ValueError(f"Invalid staged client path: {name}")
        dest = output / name
        if dest.exists() and file_sha(dest) == info["sha256"]:
            continue
        staged = Path(temp) / name
        staged.parent.mkdir(parents=True, exist_ok=True)
        dest.parent.mkdir(parents=True, exist_ok=True)
        with staged.open("wb") as file:
            run(ROOT / "tools/bin/7zz", "x", "-so", "-spd", ROOT / profile["source_image"],
                f'{profile["client_dir"]}/{name}', stdout=file)
        if staged.stat().st_size != info["bytes"] or file_sha(staged) != info["sha256"]:
            raise ValueError(f"Client input lock mismatch: {name}")
        staged.replace(dest)
