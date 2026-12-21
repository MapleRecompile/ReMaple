"""An incomplete shared build must not be mutated by candidate planning."""
import os
from pathlib import Path
import subprocess
import tempfile
import unittest

from unittest.mock import patch
from candidate_build import compilations,kernel_options,prepare,stale


class BuildPlan(unittest.TestCase):
    def test_changed_source_behind_glob_check(self):
        with tempfile.TemporaryDirectory() as tmp:
            folder=Path(tmp)
            shared=folder/'shared'
            shared.mkdir()
            source=shared/'test.cpp'
            source.write_text('int f(){return 1;}')
            manifest=shared/'build.ninja'
            manifest.write_text('''rule compile
  command = c++ -c $in -o $out
build test.o: compile test.cpp
build v083-startup: phony test.o
''')
            subprocess.run(['ninja','v083-startup'],cwd=shared,check=True,stdout=subprocess.PIPE)
            obj=shared/'test.o'
            before=obj.read_bytes()
            plan=folder/'plan.ninja'
            self.assertEqual(stale(shared,plan),set())
            manifest.write_text(manifest.read_text()+'''rule check
  command = false
  generator = 1
build always: phony
build build.ninja: check always
''')
            source.write_text('int f(){return 2;}')
            stamp=obj.stat().st_mtime_ns+1000000000
            os.utime(source,ns=(stamp,stamp))
            self.assertEqual(stale(shared,plan),{'test.o'})
            self.assertEqual(obj.read_bytes(),before)
            self.assertEqual(plan.read_bytes(),manifest.read_bytes())

    def test_generated_inputs_and_flags(self):
        with tempfile.TemporaryDirectory() as tmp:
            shared=Path(tmp)/'shared'
            work=Path(tmp)/'work'
            def commands(folder,*args):
                lines=[]
                for name in ('same','different','flags','dirty','dispatch'):
                    flag='-DCHANGED' if name=='flags' and folder==work else '-DORIGINAL'
                    lines.append(f'em++ {flag} -I{folder} -o {name}.o -c {folder}/generated/{name}.cpp')
                return [*lines,': && em++ same.o different.o flags.o dirty.o dispatch.o -o bin/v083-startup.js && true']
            for folder in [shared,work]:
                gen=folder/'generated'
                gen.mkdir(parents=True)
                (gen/'game_config.h').write_text('layout')
                for name in ('same','different','flags','dirty','dispatch'):
                    (gen/f'{name}.cpp').write_text(folder.name if name=='different' else name)
            with patch('candidate_build.configure'),patch('candidate_build.check_compilers'),patch('candidate_build.ninja',commands), \
                    patch('candidate_build.stale',return_value={'dirty.o'}), \
                    patch('candidate_build.subprocess.run') as build:
                _,args,reused=prepare(shared,work,{work/'generated/dispatch.cpp'})
                self.assertEqual(reused,{'same.o'})
                self.assertIn(str(shared/'same.o'),args)
                self.assertEqual(build.call_args.args[0],['ninja','-j1','different.o','flags.o','dirty.o'])
                (gen/'game_config.h').write_text('other')
                with self.assertRaisesRegex(ValueError,'changed guest layout'):
                    prepare(shared,work,set())

    def test_kernel_selection(self):
        with tempfile.TemporaryDirectory() as tmp:
            folder=Path(tmp)
            cache=folder/'CMakeCache.txt'
            cache.write_text('V083_CORE_TLS:BOOL=ON\nV083_CORE_WAIT:BOOL=OFF\n')
            self.assertEqual(kernel_options(folder,'defaults'),[])
            self.assertEqual(kernel_options(folder,False),['-DV083_CORE_TLS=ON','-DV083_CORE_WAIT=OFF','-DV083_CORE_WINMM=OFF','-DV083_CORE_HEAP=OFF','-DV083_CORE_VM=OFF','-DV083_CORE_FILES=OFF','-DV083_CORE_REGISTRY=OFF'])
            self.assertEqual(kernel_options(folder,True),['-DV083_CORE_TLS=ON','-DV083_CORE_WAIT=ON','-DV083_CORE_WINMM=OFF','-DV083_CORE_HEAP=OFF','-DV083_CORE_VM=OFF','-DV083_CORE_FILES=OFF','-DV083_CORE_REGISTRY=OFF'])
            self.assertIn('V083_CORE_WAIT:BOOL=OFF',cache.read_text())

    def test_heap_profile(self):
        with tempfile.TemporaryDirectory() as tmp:
            folder=Path(tmp)
            (folder/'CMakeCache.txt').write_text('V083_CORE_HEAP:BOOL=ON\nV083_CORE_WAIT:BOOL=ON')
            self.assertIn('-DV083_CORE_HEAP=ON',kernel_options(folder,False))
            self.assertEqual(kernel_options(folder,'heap'),['-DV083_CORE_HEAP=ON'])

    def test_file_registry_options(self):
        with tempfile.TemporaryDirectory() as tmp:
            folder=Path(tmp)
            cache=folder/'CMakeCache.txt'
            for flag in ('FILES','REGISTRY'):
                key='V083_CORE_'+flag
                for value in ('ON','OFF'):
                    cache.write_text(key+':BOOL='+value)
                    for trial in (False,True):
                        self.assertIn('-D'+key+'='+value,kernel_options(folder,trial))
                    self.assertEqual(kernel_options(folder,'defaults'),[])
                cache.write_text(key+':BOOL=ON\n'+key+':BOOL=OFF')
                with self.assertRaisesRegex(ValueError,key):
                    kernel_options(folder,False)

    def test_vm_cache(self):
        with tempfile.TemporaryDirectory() as tmp:
            folder=Path(tmp)
            cache=folder/'CMakeCache.txt'
            cache.write_text('V083_CORE_VM:BOOL=ON')
            for trial in (False,True):
                self.assertIn('-DV083_CORE_VM=ON',kernel_options(folder,trial))
            cache.write_text('V083_CORE_VM:BOOL=ON\nV083_CORE_VM:BOOL=OFF')
            with self.assertRaisesRegex(ValueError,'V083_CORE_VM'):
                kernel_options(folder,False)

    def test_cached_waits(self):
        with tempfile.TemporaryDirectory() as tmp:
            folder=Path(tmp)
            cache=folder/'CMakeCache.txt'
            for setting in ('1','True','YES','ON'):
                cache.write_text('V083_CORE_WAIT:BOOL='+setting)
                self.assertIn('-DV083_CORE_WAIT=ON',kernel_options(folder,False))
            for value in ('unsupported','ON\nV083_CORE_WAIT:BOOL=OFF'):
                cache.write_text('V083_CORE_WAIT:BOOL='+value)
                with self.assertRaisesRegex(ValueError,'V083_CORE_WAIT'):
                    kernel_options(folder,False)

    def test_duplicate_output(self):
        with self.assertRaisesRegex(ValueError,'duplicate'):
            compilations(['em++ -o a.o -c a.cpp','em++ -o a.o -c b.cpp'])


if __name__=='__main__':
    unittest.main()
