#!/usr/bin/env python3
"""Run every locked skill ID through isolated, single-argument x86 skill helpers."""
import hashlib
import json
import os
from pathlib import Path
from functools import lru_cache
import subprocess
import sys

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(ROOT / "tools/vendor"))
import pefile
import capstone

BIN = ROOT / "tools/bin"
EXE = BIN / "s3/client/MapleStory.exe"
NATIVE = BIN / "s4/native/bin/v083-startup"
# Reviewed leaf routines. Each loads a single ID from [esp+4], has no calls
# and needs neither a player nor a server connection.
HELPERS = (0x4fb08f, 0x764721, 0x765e2d, 0x7666cb, 0x766722, 0x76681d,
           0x766867, 0x7668b7, 0x766986, 0x7908e7, 0x9535e3, 0x95f96f, 0x96d6ca)
def reference(image, base):
    # Independent scalar interpreter for these leaf routines only. Signed jump
    # conditions use the mathematical difference before 32-bit truncation.
    decoder = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)

    @lru_cache(None)
    def decode(pc):
        if not base <= pc < base + len(image):
            raise ValueError(hex(pc))
        ins = next(decoder.disasm(image[pc-base:pc-base+15], pc, count=1))
        return ins.mnemonic, ins.op_str, pc + ins.size

    def signed(n):
        return (n ^ 0x80000000) - 0x80000000

    def evaluate(entry, skill):
        pc, regs, stack, diff = entry, {}, [], None
        for _ in range(512):
            op, args, pc = decode(pc)
            if op == "mov" and args == "eax, dword ptr [esp + 4]" and not stack:
                regs["eax"] = skill
            elif op == "mov":
                dest, imm = args.split(", ")
                regs[dest] = int(imm, 0) & 0xffffffff
            elif op in ("sub", "cmp", "dec"):
                dest, rhs = args.split(", ") if op != "dec" else (args, "1")
                value = regs[rhs] if rhs in regs else int(rhs, 0) & 0xffffffff
                diff = signed(regs[dest]) - signed(value)
                if op != "cmp":
                    regs[dest] = diff & 0xffffffff
            elif op == "xor" and args == "eax, eax":
                regs["eax"] = diff = 0
            elif op == "push":
                stack.append(int(args, 0))
            elif op == "pop" and args == "eax":
                regs["eax"] = stack.pop()
            elif op == "jmp":
                pc = int(args, 0)
            elif op.startswith("j") and diff is not None:
                if {"je": diff == 0, "jne": diff != 0, "jg": diff > 0, "jl": diff < 0,
                    "jge": diff >= 0, "jle": diff <= 0}[op]:
                    pc = int(args, 0)
            elif op == "ret" and not args and not stack:
                return regs["eax"]
            else:
                raise ValueError(f"Unsupported oracle instruction {op} {args}")
        raise ValueError(f"Unbounded classifier {entry:x}")

    return evaluate


def main():
    manifest = json.loads((ROOT / "reports/client-files.json").read_text())["files"]
    with EXE.open("rb") as f:
        if hashlib.file_digest(f, "sha256").hexdigest() != manifest[EXE.name]["sha256"]:
            raise SystemExit("Unexpected v083 executable")
    catalog = json.loads((BIN / "s6/all-skill-ids.json").read_text())
    ids = sorted({i for book in catalog["books"] for i in book["ids"]})
    if catalog["sha256"] != manifest["Skill.wz"]["sha256"] or not {3121004,3121007} <= set(ids):
        raise SystemExit("Invalid skill index")
    pe = pefile.PE(str(EXE), fast_load=True)
    image = pe.get_memory_mapped_image()
    base = pe.OPTIONAL_HEADER.ImageBase
    evaluate = reference(image, base)
    cases = [f"{entry:x} {skill} {evaluate(entry, skill):x}\n"
             for entry in HELPERS for skill in ids]
    env = dict(os.environ, V083_S6_SKILL_ORACLE=str(len(cases)))
    subprocess.run([NATIVE, "--s6-check-dispatch", EXE], cwd=BIN / "s3", env=env,
                   input="".join(cases), text=True, check=True)
    print(f"{len(ids)} IDs x {len(HELPERS)} helpers = {len(cases)} x86/AOT comparisons passed")


if __name__ == "__main__":
    main()
