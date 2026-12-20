"""Check fresh, exported and cached Wasm wait selection without a shared build."""
import os
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile
import unittest

ROOT=Path(__file__).resolve().parents[1]


class WaitConfiguration(unittest.TestCase):
    def test_wait_profiles(self):
        with tempfile.TemporaryDirectory() as tmp:
            root=Path(tmp)
            runtime=root/'runtime'
            runtime.mkdir()
            for name in ('heap-index.cmake','scheduler.cmake','environment-snapshots.cmake','environment-snapshots.inc'):
                shutil.copyfile(ROOT/'runtime'/name,runtime/name)
            (root/'tools').mkdir()
            shutil.copyfile(ROOT/'tools/core_loader.py',root/'tools/core_loader.py')
            shutil.copyfile(ROOT/'tools/recompcore.rev',root/'tools/recompcore.rev')
            (runtime/'CMakeLists.txt').write_text('''cmake_minimum_required(VERSION 3.24)
project(WaitConfig NONE)
set(EMSCRIPTEN ON)
set(Python3_EXECUTABLE "${TEST_PYTHON}")
add_custom_target(recomp_runtime SOURCES kernel32_wide.cpp kernel32.cpp)
add_custom_target(recomp_runtime_testing SOURCES kernel32_wide.cpp kernel32.cpp)
include(heap-index.cmake)
include(scheduler.cmake)
''')
            (runtime/'kernel32_wide.cpp').touch()
            (runtime/'kernel32.cpp').touch()
            env=dict(os.environ,PYTHONDONTWRITEBYTECODE='1')
            override=env.pop('RECOMP_CORE_ROOT',None)
            core=Path(override) if override else ROOT/'third_party/RecompCore'

            def check(folder,enabled,*args,heap=False,vm=False):
                build=root/folder
                subprocess.run(['cmake','-S',runtime,'-B',build,
                                '-DPOP_ROOT='+str(ROOT/'tools/vendor/recomp-kit'),
                                '-DTEST_PYTHON='+sys.executable,*args],
                               env=env,check=True,stdout=subprocess.DEVNULL)
                source=(build/'generated/s4_kernel32.cpp').read_text()
                self.assertEqual(source.count('core_try_wait('),2 if enabled else 0)
                self.assertEqual('void core_signal_waiters(uint32_t h) {' in source,enabled)
                self.assertNotIn('core_tls_mutex',source)
                self.assertEqual('core_vm_change(' in source,vm)
                if vm:
                    wide=(build/'generated/kernel32_wide.cpp').read_text()
                    self.assertEqual(wide.count('core_query_reserved('),2)
                    self.assertEqual(wide.count('core_protect_reserved('),2)
                self.assertEqual('bool committed = false;' in source,not vm)
                self.assertEqual(source.count('void k_VirtualAlloc(X86 *c) {'),1)
                self.assertEqual(source.count('void k_VirtualFree(X86 *c) {'),1)
                memory=(build/'generated/memory.cpp').read_text()
                self.assertEqual('core_heap_reserve(' in source,heap)
                self.assertEqual('core_allocate_in(' in memory,heap)
                cache=(build/'CMakeCache.txt').read_text().splitlines()
                self.assertIn('V083_CORE_HEAP:BOOL='+('ON' if heap else 'OFF'),cache)

            check('standalone',False)
            if not core.is_dir():
                self.skipTest('standalone export without Core')
            if override:
                env['RECOMP_CORE_ROOT']=str(core.resolve())
            else:
                (root/'third_party').mkdir()
                (root/'third_party/RecompCore').symlink_to(core,target_is_directory=True)
            check('fresh',True,heap=True)
            check('fresh',True,heap=True)
            check('vm',True,'-DV083_CORE_VM=ON',heap=True,vm=True)
            check('vm',True,heap=True,vm=True)
            check('vm',True,'-DV083_CORE_VM=OFF',heap=True)
            check('vm-only',False,'-DV083_CORE_WAIT=OFF','-DV083_CORE_VM=ON',vm=True)
            check('disabled',True,'-DV083_CORE_HEAP=OFF')
            check('disabled',True)
            check('no-wait',False,'-DV083_CORE_WAIT=OFF')
            check('fresh',False,'-DV083_CORE_WAIT=OFF','-DV083_CORE_HEAP=OFF')
            check('fresh',False)
            check('standalone',False,'-U','V083_CORE_WAIT')
            check('standalone',True,'-DV083_CORE_WAIT=ON','-U','V083_CORE_HEAP')
            check('standalone',True,'-DV083_CORE_HEAP=ON',heap=True)


if __name__=='__main__':
    unittest.main()
