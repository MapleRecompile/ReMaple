import subprocess
import unittest
from defer import gates, late_shards
from split import MAGIC, section, blob, entry


class DeferredTests(unittest.TestCase):
    def test_profile(self):
        self.assertEqual(late_shards('S8_SHARDS 1 0040=3\nS7_TIME channel 1\n'
                                     'S7_TIME field 2\nS8_SHARDS 2 0040=5 007e=1'), {'007e'})

    def test_gate(self):
        types=bytes.fromhex('01 60 01 7f 01 7f')
        gate=gates(types,[1],[0],0,bytes.fromhex('70 01 01 01'))
        fn=entry('fn',0,b'\0')
        child=MAGIC+section(1,types)+section(2,b'\1'+blob(b'x')+fn)+section(7,b'\1'+fn)
        subprocess.run(['node','-e',"""
            const assert=require('node:assert/strict')
            const mod=i=>new WebAssembly.Module(Buffer.from(process.argv[i],'hex'))
            const table8=new WebAssembly.Table({element:'anyfunc',initial:1,maximum:1})
            let loads=0
            const error=Error('child')
            const fn=n=>{if(n<0)throw error;return n+1}
            function load(){
                loads++
                table8.set(0,new WebAssembly.Instance(mod(2),{x:{fn}}).exports.fn)
            }
            new WebAssembly.Instance(mod(1),{parent:{table8},gate:{load}})
            assert.throws(()=>table8.get(0)(-1),e=>e===error)
            assert.equal(table8.get(0)(8),9)
            assert.equal(loads,1)
        """,gate.hex(),child.hex()],check=True)

    def test_shared_callback_and_tag(self):
        # Use the same gate generator with a tiny child. The child stores its
        # argument in imported shared memory, then calls back into the parent.
        from split import u, vec
        types=bytes.fromhex('01 60 01 7f 01 7f')
        table=bytes.fromhex('70 01 01 01')
        gate=gates(types,[1],[0],0,table)
        imports=[blob(b'parent')+entry(name,kind,desc) for name,kind,desc in (
            ('callback',0,b'\0'),('table8',1,table),('memory8',2,b'\3\1\1'))]
        body=bytes.fromhex('00 41 00 20 00 36 02 00 20 00 10 00 0b')
        child=(MAGIC+section(1,types)+section(2,vec(imports))+section(3,vec([u(0)]))+
               section(9,bytes.fromhex('01 00 41 00 0b 01 01'))+section(10,vec([blob(body)])))
        subprocess.run(['node','-e',"""
            const assert=require('node:assert/strict')
            const mod=i=>new WebAssembly.Module(Buffer.from(process.argv[i],'hex'))
            const table8=new WebAssembly.Table({element:'anyfunc',initial:1,maximum:1})
            const memory8=new WebAssembly.Memory({shared:true,initial:1,maximum:1})
            const tag=new WebAssembly.Tag({parameters:['i32']})
            const data=new Int32Array(memory8.buffer)
            let loads=0,calls=0
            const parent={table8,memory8,callback(n){
                calls++
                assert.equal(Atomics.load(data,0),n)
                if(n<0)throw new WebAssembly.Exception(tag,[n])
                return n+3
            }}
            new WebAssembly.Instance(mod(1),{parent,gate:{load(){
                loads++
                new WebAssembly.Instance(mod(2),{parent})
            }}})
            for(const n of [-7,0,3,-9]){
                const fn=table8.get(0)
                if(n<0)assert.throws(()=>fn(n),e=>e.is(tag)&&e.getArg(tag,0)===n)
                else assert.equal(fn(n),n+3)
            }
            assert.equal(calls,4)
            assert.equal(loads,1)
        """,gate.hex(),child.hex()],check=True)
