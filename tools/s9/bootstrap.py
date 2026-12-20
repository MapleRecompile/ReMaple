"""Prepare pinned source dependencies. --check never accesses the network."""
import argparse
import sys
import hashlib
from pathlib import Path
import shutil
import subprocess
import tempfile
import zipfile

ROOT = Path(__file__).resolve().parents[2]
VENDOR = ROOT / "tools/vendor"
KIT = VENDOR / "recomp-kit"
REV = "4a7da07447e59f02491484c17e4b35543f50f3dd"
ARCHIVE = "ghidra_12.0.4_PUBLIC_20260303.zip"
DIGEST = "c3b458661d69e26e203d739c0c82d143cc8a4a29d9e571f099c2cf4bda62a120"
ZLIB = Path("ghidra_12.0.4_PUBLIC/Ghidra/Features/Decompiler/src/decompile/zlib")


def digest(path):
    with path.open('rb') as stream:
        return hashlib.file_digest(stream, 'sha256').hexdigest()


def inflate_sources(check):
    expected = dict(line.split() for line in Path(__file__).with_name('zlib.sha256').read_text().splitlines())
    folder = VENDOR / ZLIB
    if not folder.exists() and not check:
        with tempfile.TemporaryDirectory(dir=VENDOR) as tmp:
            src = VENDOR / ARCHIVE
            if not src.exists():
                src = Path(tmp) / ARCHIVE
                subprocess.run(['curl', '-fL', '-o', src,
                    'https://github.com/NationalSecurityAgency/ghidra/releases/download/Ghidra_12.0.4_build/'+ARCHIVE], check=True)
            if digest(src) != DIGEST:
                raise SystemExit("Unexpected Ghidra archive")
            with zipfile.ZipFile(src) as archive:
                for name in expected.values():
                    archive.extract(str(ZLIB/name), tmp)
            folder.parent.mkdir(parents=True, exist_ok=True)
            (Path(tmp)/ZLIB).rename(folder)
    for checksum, name in expected.items():
        if not (folder/name).is_file() or digest(folder/name) != checksum:
            raise SystemExit(f"Missing or changed zlib source: {name}. Run python3 tools/s9/bootstrap.py wasm")


def main():
    global KIT
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('target', choices=['macos-arm64','wasm'])
    parser.add_argument('--print-kit', action='store_true')
    parser.add_argument('--check', action='store_true')
    args = parser.parse_args()
    for tool in ['git','cmake','ninja'] + (['emcmake','em++'] if args.target=='wasm' else ['xcrun']):
        if not shutil.which(tool):
            raise SystemExit(f"Missing tool: {tool}")
    if args.target == 'wasm':
        sys.path.insert(0, str(ROOT/'tools'))
        from core_loader import activate
        if activate():
            from recompcore.dependencies import checked_kit
            KIT = checked_kit(KIT)
            from recompcore.runtime import x86_header
            x86_header(KIT/'runtime/x86.h')
    if not KIT.exists() and not args.check:
        VENDOR.mkdir(parents=True, exist_ok=True)
        subprocess.run(['git','clone','--no-checkout','https://github.com/veritr1x/recomp-kit.git',KIT],check=True)
        subprocess.run(['git','checkout','--detach',REV],cwd=KIT,check=True)
    if not (KIT/'.git').exists():
        raise SystemExit(f"Missing recomp-kit. Run python3 tools/s9/bootstrap.py {args.target}")
    if (subprocess.check_output(['git','rev-parse','HEAD'],cwd=KIT,text=True).strip()!=REV or
            subprocess.check_output(['git','status','--porcelain','--untracked-files=no'],cwd=KIT)):
        raise SystemExit(f"Expected an unmodified recomp-kit at {REV}")
    if args.target=='wasm':
        inflate_sources(args.check)
    if args.print_kit:
        print(KIT)


if __name__ == '__main__':
    main()
