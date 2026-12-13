"""Decode exact bytes and verify the selected closure, independently of the listing."""

from dataclasses import dataclass
import struct

from common import OUT, PROFILE, ROOT, dependencies, file_sha, read, run, sha

dependencies()
import capstone as cs
import pefile

MD = cs.Cs(cs.CS_ARCH_X86, cs.CS_MODE_32)
MD.detail = True
SHIM, RETURN = 0x31000, 0x30000
STACK, BUFFER = 0x11000, 0x12000
HANDLE = 0x80100001
FLAGS = 0xCD5


@dataclass
class Body:
    kind: str
    start: int
    end: int
    code: bytes
    insns: list


def decode(kind, pe, start, end):
    code = pe.get_data(start - pe.OPTIONAL_HEADER.ImageBase, end - start)
    insns = list(MD.disasm(code, start))
    if not insns or sum(ins.size for ins in insns) != end - start:
        raise ValueError(f"Invalid instruction boundary at {start:#x}..{end:#x}")
    return Body(kind, start, end, code, insns)


def target(ins):
    op = ins.operands[0]
    return op.imm if op.type == cs.CS_OP_IMM else None


def mem_slot(ins):
    op = ins.operands[0]
    if op.type != cs.CS_OP_MEM or op.mem.base or op.mem.index or op.mem.segment:
        return None
    return op.mem.disp & 0xFFFFFFFF


def load_scope(exe):
    cfg = read(PROFILE / "s2-slices.json")
    with pefile.PE(str(exe)) as pe:
        if pe.FILE_HEADER.Machine != 0x14C or cfg["patches"] or cfg["relocation_delta"] != 0:
            raise ValueError("S2 accepts the locked PE32 at its preferred base with no patches")
        base = pe.OPTIONAL_HEADER.ImageBase
        bodies = [decode(row["kind"], pe, int(row["start"], 16), int(row["end"], 16))
                  for row in cfg["functions"]]
        for body, lock in zip(bodies, cfg["functions"]):
            if sha(body.code) != lock["sha256"]:
                raise ValueError(f"Unexpected bytes at {body.start:#x}")
        table = int(cfg["switch"]["table"], 16)
        table_bytes = pe.get_data(table - base, 4 * cfg["switch"]["slots"])
        if sha(table_bytes) != cfg["switch"]["sha256"]:
            raise ValueError("Switch table digest mismatch")
        targets = struct.unpack(f"<{cfg['switch']['slots']}I", table_bytes)
        switch_pc, tail = int(cfg["switch"]["site"], 16), int(cfg["tail"]["site"], 16)
        iat = int(cfg["tail"]["iat"], 16)
        names = {imp.address: f"{dll.dll.decode()}!{imp.name.decode()}"
                 for dll in pe.DIRECTORY_ENTRY_IMPORT for imp in dll.imports if imp.name}
        if names.get(iat, "").casefold() != cfg["tail"]["import"].casefold():
            raise ValueError("Unexpected import at closed tail boundary")

    evidence, entries = [], {body.start for body in bodies}
    for body in bodies:
        locals_ = {ins.address for ins in body.insns}
        for ins in body.insns:
            if not (ins.group(cs.CS_GRP_JUMP) or ins.group(cs.CS_GRP_CALL)):
                continue
            dest = target(ins)
            if ins.address == switch_pc:
                op = ins.operands[0]
                if (op.type != cs.CS_OP_MEM or op.mem.base or not op.mem.index or op.mem.scale != 4 or
                        op.mem.disp != table or not set(targets).issubset(locals_)):
                    raise ValueError("Switch no longer targets the bounded decoded body")
                evidence += [{"site": ins.address, "target": dest, "kind": "interior_switch",
                              "source": "locked_pe_absolute_table"} for dest in targets]
            elif ins.address == tail and mem_slot(ins) == iat:
                evidence.append({"site": ins.address, "target": SHIM, "kind": "import_tail",
                                 "iat": iat, "import": names[iat], "source": "pe_import_and_runtime_shim"})
            elif dest in locals_ or dest in entries:
                if ins.group(cs.CS_GRP_CALL):
                    evidence.append({"site": ins.address, "target": dest, "kind": "direct_call",
                                     "source": "locked_pe_relative_operand"})
            else:
                raise ValueError(f"Open edge in closure at {ins.address:#x}: {dest}")
        if body.insns[-1].mnemonic not in ("ret", "jmp"):
            raise ValueError(f"Open end of body at {body.end:#x}")
    return bodies, {"sha256": file_sha(exe), "base": base, "relocation_delta": 0, "patches": [],
                    "code_version": sha(b"".join(body.code for body in bodies) + table_bytes),
                    "table": table, "table_bytes": table_bytes, "table_targets": targets,
                    "switch_entry": next(body.start for body in bodies if body.kind == "bounded-switch"),
                    "switch_pc": switch_pc, "tail_pc": tail, "tail_iat": iat, "transfers": evidence}


def unsupported_fixture():
    path = OUT / "unsupported.exe"
    run("i686-w64-mingw32-gcc", "-nostdlib", "-Wl,--no-insert-timestamp,--image-base,0x1000000,-e,_s2_unsupported",
        ROOT / "tests/corpus/cpu/s2-unsupported.S", "-o", path)
    with pefile.PE(str(path)) as pe:
        start = pe.OPTIONAL_HEADER.ImageBase + pe.OPTIONAL_HEADER.AddressOfEntryPoint
        return path, decode("test-unsupported", pe, start, start + 3)
