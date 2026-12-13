"""Build a content-locked local import index. No PE or WZ bytes in the index."""
import hashlib
import json
from pathlib import Path

root = Path(__file__).resolve().parents[2]
lock = json.loads((root / "inputs.lock.json").read_text())
manifest = lock["files_manifest"]
data = (root / manifest["path"]).read_bytes()
if hashlib.sha256(data).hexdigest() != manifest["sha256"]:
    raise SystemExit("client manifest differs from inputs.lock.json")
block = 2**20
files = {}
for name, meta in json.loads(data)["files"].items():
    if name != "MapleStory.exe" and not name.endswith(".wz"):
        continue
    chunks = []
    digest = hashlib.sha256()
    with (root / "tools/bin/s3/client" / name).open("rb") as source:
        while chunk := source.read(block):
            chunks.append(dict(offset=source.tell()-len(chunk), length=len(chunk),
                               sha256=hashlib.sha256(chunk).hexdigest()))
            digest.update(chunk)
        if source.tell() != meta["bytes"] or digest.hexdigest() != meta["sha256"]:
            raise SystemExit(f"unexpected client input: {name}")
    files[name] = dict(**meta, chunks=chunks)
out = root / "tools/bin/s7/index.json"
out.parent.mkdir(exist_ok=True)
out.write_text(json.dumps(dict(block=block, files=files))+"\n")
print(len(files), sum(f["bytes"] for f in files.values()))
