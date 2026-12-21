from pathlib import Path
import sys
import tempfile
import unittest

sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'tools/s6'))
from candidate_build import build_path, check_compilers, compile_source, kernel_options


class CompilerIdentity(unittest.TestCase):
    def test_cache_alias(self):
        with tempfile.TemporaryDirectory() as tmp:
            root=Path(tmp).resolve()
            build=root/'private'
            build.mkdir()
            alias=root/'short path'
            alias.symlink_to(build,target_is_directory=True)
            cache=build/'CMakeCache.txt'
            cache.write_text(f'CMAKE_CACHEFILE_DIR:INTERNAL={alias}\n')
            self.assertEqual(build_path(build),str(alias))
            self.assertEqual(compile_source(f'em++ -c "{alias}/dispatch.cpp"'),build/'dispatch.cpp')
            for path in (root,root/'other'):
                cache.write_text(f'CMAKE_CACHEFILE_DIR:INTERNAL={path}\n')
                with self.assertRaises(ValueError):
                    build_path(build)

    def test_media_profile(self):
        with tempfile.TemporaryDirectory() as tmp:
            root=Path(tmp)
            for setting in ('','OFF','ON','1','True','0'):
                (root/'CMakeCache.txt').write_text('V083_CORE_WINMM:BOOL='+setting if setting else '')
                for trial in (False,True):
                    self.assertIn('-DV083_CORE_WINMM=' + ('ON' if setting in ('ON','1','True') else 'OFF'),
                                  kernel_options(root,trial))

    def test_reuse(self):
        with tempfile.TemporaryDirectory() as tmp:
            def write(name):
                root=Path(tmp)/name
                config=root/'CMakeFiles/3.27.3'
                config.mkdir(parents=True)
                (root/'CMakeCache.txt').write_text(''.join(
                    f'CMAKE_CACHE_{key}_VERSION:INTERNAL={value}\n'
                    for key,value in [('MAJOR',3),('MINOR',27),('PATCH',3)]))
                for lang in ('C','CXX'):
                    (config/f'CMake{lang}Compiler.cmake').write_text(
                        f'set(CMAKE_{lang}_COMPILER "emcc")\n'
                        f'set(CMAKE_{lang}_COMPILER_ID "Clang")\n'
                        f'set(CMAKE_{lang}_COMPILER_VERSION "23.0.0")\n')
                return root
            old,new=write('shared'),write('private')
            check_compilers(old,new)
            for lang in ('C','CXX'):
                path=new/f'CMakeFiles/3.27.3/CMake{lang}Compiler.cmake'
                original=path.read_text()
                for value in ('24.0.0',''):
                    path.write_text(original.replace('23.0.0',value))
                    with self.assertRaises(ValueError):
                        check_compilers(old,new)
                path.write_text(original)


if __name__=='__main__':
    unittest.main()
