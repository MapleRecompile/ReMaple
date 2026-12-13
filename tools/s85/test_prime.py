from pathlib import Path
from tempfile import TemporaryDirectory
import subprocess
import unittest

from prime import ENTRIES,generate,guard
from cpu import clocks,game


class Prime(unittest.TestCase):
    def test_requires_unique_definition(self):
        site='void fn_00123456(X86 *RECOMP_CTX c) {'
        for text in ('',site+site):
            with self.assertRaises(ValueError):
                guard(text,'00123456')

    def test_null_calls_skip_guest_and_real_calls_retain_context(self):
        with TemporaryDirectory() as name:
            root=Path(name)
            out=root/'prime'
            for shard,pc in ENTRIES.items():
                (root/shard).write_text(f'void fn_{pc}(X86 *RECOMP_CTX c) {{ ++calls; ++c->value; }}')
            generate(root,out)
            source='#define RECOMP_CTX\nstruct X86 { int value; }; int calls;\n'
            source+=''.join((out/shard).read_text()+'\n' for shard in ENTRIES)
            source+='#include "prime.inc"\nint main(){ X86 c{}; prime_field(); if(calls)return 1;\n'
            source+=''.join(f'fn_{pc}(&c);\n' for pc in ENTRIES.values())
            source+=f'return calls!={len(ENTRIES)} || calls!=c.value;}}'
            (out/'test.cpp').write_text(source)
            subprocess.run(['c++','-std=c++20','-O3','test.cpp','-o','fixture'],cwd=out,check=True)
            subprocess.run(['./fixture'],cwd=out,check=True)

    def test_trace_alignment(self):
        marks=[dict(name='s85mark:500',ts=1000),dict(name='s85mark:501',ts=2000)]
        self.assertEqual(clocks(marks),(499,0))
        marks[1]['ts']+=3000
        with self.assertRaises(ValueError):clocks(marks)
        with self.assertRaises(ValueError):game([])

    def test_worker_identity_and_delta_count(self):
        node=dict(id=1,callFrame=dict(url='http://localhost/socket-worker.js'))
        data=dict(cpuProfile=dict(nodes=[node],samples=[1]),timeDeltas=[10])
        events=[dict(pid=1,id=2,tid=3,name='Profile',args=dict(data=dict(startTime=120))),
                dict(pid=1,id=2,tid=3,name='ProfileChunk',args=dict(data=data))]
        with self.assertRaises(ValueError):game(events)
        node['callFrame']['url']='http://localhost/worker.js'
        self.assertEqual(game(events)[1:],([(0.13,1)],3,1))
        data['timeDeltas']=[]
        with self.assertRaises(ValueError):game(events)
