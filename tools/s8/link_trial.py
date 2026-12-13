"""Local size controls only. Never serve a no-GC control as strict-aot."""
from pathlib import Path
from time import monotonic
import subprocess
import shlex
import json
import re
from package import ROOT, OUT, inspect


def trial():
    build=ROOT/'tools/bin/s7/build'
    out=OUT/'link-trial'
    out.mkdir(exist_ok=True)
    def configure(strict):
        subprocess.run(['cmake','-S','runtime','-B',build,'-DV083_SIZE_TRIAL=OFF','-DV083_WRITE_GUARD=OFF',
                        '-DV083_STRICT_AOT='+strict],cwd=ROOT,check=True)
    def compile_to_log(name):
        with (out/name).open('wb') as log:
            subprocess.run(['cmake','--build',build,'--target','v083-startup','-j','6'],
                           cwd=ROOT,stdout=log,stderr=subprocess.STDOUT,check=True)
    results={}
    try:
        configure('ON')
        compile_to_log('strict.log')
        cmd=subprocess.check_output(['ninja','-t','commands','v083-startup'],cwd=build,text=True).splitlines()[-1]
        argv=shlex.split(cmd)
        if argv[:2]!=[':','&&'] or Path(argv[2]).name!='em++': raise ValueError('unexpected linker')
        args=argv[2:argv.index('&&',3)]
        args.remove('-Wl,--print-gc-sections')
        # Control only. Keep unresolved calls fatal without restoring any
        # interpreter. GC must discard this object completely.
        trap=out/'abort.c'
        trap.write_text('int interp_call(void *c,unsigned t){__builtin_trap();}\n'
                        'int recomp_run_thunk(void *c,unsigned t){__builtin_trap();}\n')
        obj=trap.with_suffix('.o')
        subprocess.run(['emcc','-pthread','-O2','-c',trap,'-o',obj],check=True)
        for key,enabled,control in [('gc',True,False),('retained',False,False),
                                    ('gc_trap',True,True),('retained_trap',False,True)]:
            if control and results['retained']['exit']==0: continue
            dest=out/key
            dest.mkdir(exist_ok=True)
            options=args.copy()
            if control: options.append(str(obj))
            options[options.index('-o')+1]=str(dest/'v083-startup.js')
            options[options.index('-Wl,--gc-sections')]='-Wl,--gc-sections' if enabled else '-Wl,--no-gc-sections'
            options.insert(1,'-Wl,-Map='+str(dest/'link.map'))
            start=monotonic()
            with (dest/'build.log').open('wb') as log:
                r=subprocess.run(options,cwd=build,stdout=log,stderr=subprocess.STDOUT)
            record=results[key]=dict(link_seconds=round(monotonic()-start,2),exit=r.returncode)
            output=(dest/'build.log').read_text(errors='replace')
            if r.returncode:
                record['undefined']=sorted(set(re.findall(r'undefined symbol: ([^\n]+)',output)))
                if enabled or control or record['undefined']!=['interp_call','recomp_run_thunk']:
                    r.check_returncode()
            else:
                info=inspect(dest/'v083-startup.wasm')
                record.update({k:info[k] for k in ('bytes','sha256','defined_functions','identical_body_bytes')})
                if enabled and info['sha256']!=json.loads((OUT/'size.json').read_text())['sha256']:
                    raise ValueError('control changed the reference')
                record['map_bytes']=(dest/'link.map').stat().st_size
            print(key,str(record)[:250],flush=True)
        (out/'comparison.json').write_text(json.dumps(results,indent=2)+'\n')
    finally:
        configure('OFF')
        compile_to_log('restore.log')


if __name__=='__main__': trial()
