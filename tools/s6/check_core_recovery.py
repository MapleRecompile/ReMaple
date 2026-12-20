"""Recover a known entry in memory only. Requires the staged DLLs."""
import sys
from pathlib import Path
sys.path.insert(0,str(Path(__file__).resolve().parent))
from entry_codegen import Images,ROW,ROOT,transfers
from recompcore.entries import recover
pc=0x00f20b15
images=Images()
known={int(s,16) for s in ROW.findall((ROOT/'generated/v083/src/dispatch.cpp').read_text())}
assert pc in known
entries,ret,body=recover({pc},known-{pc},images.graph,transfers)
assert pc in entries and body
assert recover({pc},known,images.graph,transfers)==(set(),set(),[])
