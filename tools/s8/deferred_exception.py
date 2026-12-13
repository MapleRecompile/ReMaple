"""Exercise C++ stack unwinding through the same table gate used by split.py."""
import subprocess
import sys
from pathlib import Path

from defer import gates
from split import MAGIC, blob, entry, positive, section, u, vec

parent = str(Path(sys.argv[1]).resolve())
slot = int(subprocess.check_output([
    'node', '-e', 'require(process.argv[1])().then(m=>console.log(m._slot()))', parent
]))
assert slot > 0
types = bytes.fromhex('01 60 01 7f 01 7f')
table = b'\x70\0' + u(slot+1)
gate = gates(types, [1], [0], slot, table)
imports = [blob(b'parent') + entry('callback', 0, u(0)),
           blob(b'parent') + entry('table8', 1, table)]
body = bytes.fromhex('00 20 00 10 00 0b')
child = (MAGIC + section(1, types) + section(2, vec(imports)) + section(3, vec([u(0)]))
         + section(9, b'\1\0\x41' + positive(slot) + b'\x0b\1\1')
         + section(10, vec([blob(body)])))
subprocess.run(['node', '-e', """
const assert = require('node:assert/strict')
const mod = i => new WebAssembly.Module(Buffer.from(process.argv[i], 'hex'))
require(process.argv[1])().then(m => {
    const slot = m._slot(), table8 = m.wasmTable
    assert.equal(slot, Number(process.argv[2]))
    const parent = {table8, callback: table8.get(slot)}
    let loads = 0, cleaned = 0
    new WebAssembly.Instance(mod(3), {parent, gate: {load(){
        ++loads
        new WebAssembly.Instance(mod(4), {parent})
    }}})
    for (const n of [-73, 0, 45, -2, -91, 1]) {
        assert.equal(m._invoke(n), n < 0 ? n - 7 : n + 3)
        assert.equal(m._cleaned(), cleaned += 2)
        assert.equal(loads, 1)
    }
}).catch(e=>{console.error(e);process.exitCode=1})
""", parent, str(slot), gate.hex(), child.hex()], check=True)
