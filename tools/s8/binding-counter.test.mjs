import {test} from 'node:test'
import assert from 'node:assert/strict'
import {execFileSync,spawnSync} from 'node:child_process'
import {mkdtempSync,writeFileSync,rmSync} from 'node:fs'
import {tmpdir} from 'node:os'
import {join} from 'node:path'

test('actual dispatcher counter traps on slot or calling convention changes',t=>{
    const dir=mkdtempSync(join(tmpdir(),'binding-counter-'))
    t.after(()=>rmSync(dir,{recursive:true,force:true}))
    const header=execFileSync('python3',['-c',
        "import sys;sys.path.insert(0,'tools/s8');import binding_build;print(binding_build.HEADER)"],{encoding:'utf8'})
    const source=join(dir,'test.cpp')
    const output=join(dir,'test.js')
    writeFileSync(source,`
#include <cstdint>
#include <cstdlib>
struct X86 { int x; };
static const int TRAMP_MAX=2;
${header}
void first(X86 *x){x->x=1;}
void second(X86 *x){x->x=2;}
int main(int argc,char **argv){
    if(argc!=2)return 1;
    auto mode=std::atoi(argv[1]);
    for(unsigned path=0;path<4;++path)s8_record(1,first,255,path);
    s8_record(0,second,2,0);
    if(mode==1)s8_record(1,second,255,0);
    if(mode==2)s8_record(1,first,0,1);
    if(mode==3){
        s8_bindings[1].paths[2]=~0ULL;
        s8_record(1,first,255,2);
    }
    for(auto value:s8_bindings[1].paths)if(value!=1)return 2;
    return s8_bindings[0].paths[0]!=1;
}
`)
    execFileSync('em++',['-std=c++20','-O3','-sENVIRONMENT=node',source,'-o',output])
    execFileSync(process.execPath,[output,'0'])
    for(const mode of ['1','2','3']){
        const result=spawnSync(process.execPath,[output,mode],{encoding:'utf8'})
        assert.notEqual(result.status,0)
        assert.match(result.stderr,/RuntimeError: unreachable/)
    }
})
