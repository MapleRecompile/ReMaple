"""Check the same translated observer and queue against two synthetic slots."""
from pathlib import Path
import subprocess
import tempfile
import unittest

import selection


class Selection(unittest.TestCase):
    def test_two_rows(self):
        folder=Path(__file__).resolve().parent
        source=(folder/'selection.cpp').read_text()
        code=r'''
#include "selection.hpp"
#include "common.hpp"
#include <cassert>
#include <cstring>
struct X86{uint32_t r[8]{};};
enum {R_ECX=1,R_EDX=2,R_ESP=4,R_ESI=6};
X86 cpu;
namespace checked_opcodes {X86 *field_main=&cpu;}
unsigned calls;
double emscripten_get_now(){return calls;}
unsigned char memory[16384];
bool gm_valid(uint32_t p,uint32_t n){return p<=sizeof(memory) && n<=sizeof(memory)-p;}
void put(uint32_t p,uint32_t n){assert(gm_valid(p,4));std::memcpy(memory+p,&n,4);}
uint32_t rd32(uint32_t p){assert(gm_valid(p,4));uint32_t n;std::memcpy(&n,memory+p,4);return n;}
extern "C" void __real__Z11fn_004e81a0P3X86(X86*){++calls;}
extern "C" void __real__Z11fn_00603ff0P3X86(X86*){++calls;}
extern "C" void __real__Z11fn_005f6482P3X86(X86*){++calls;}
'''
        code+=source[source.index('namespace {'):]
        code+=r'''
int main(){
    constexpr unsigned base=1024,login=128,sp=48;
    cpu.r[R_ESP]=sp;
    put(sp,0x4e2cce);
    for(unsigned i=0;i<2;++i){
        const unsigned row=base+0x2ac*i;
        put(row,1+i);
        cpu.r[R_ESI]=row;
        cpu.r[R_EDX]=row+0xd1;
        cpu.r[R_ECX]=i?220000000:220010300;
        __wrap__Z11fn_004e81a0P3X86(&cpu);
    }
    put(base+0xe7+0x19,30030);
    put(base+0xe7+0x11,20000);
    put(base+0xe7+0x19+11*4,1322000);
    put(base+0xe7+0xe9+5*4,1040036);
    put(login+0x194,base);
    put(login+0x190,~0u);
    put(sp,0x5f9ba4); put(sp+4,login);put(sp+8,base);
    __wrap__Z11fn_00603ff0P3X86(&cpu);
    assert(!selection.selected);
    cpu.r[R_ECX]=login;
    put(sp,0x6059d8);put(login+0x190,0);
    __wrap__Z11fn_005f6482P3X86(&cpu);
    assert(selection.selected==1 && selection.total==4);
    Selection::Path old,chosen;
    assert(selection.take(old) && old.view()=="Map/Map/Map2/220010300.img");
    put(login+0x190,1);
    __wrap__Z11fn_005f6482P3X86(&cpu);
    assert(selection.discarded==3 && !selection.take(chosen));
    selection.complete();
    assert(selection.take(chosen) && chosen.view()=="Map/Map/Map2/220000000.img");
    selection.complete();
    put(login+0x190,15);
    __wrap__Z11fn_005f6482P3X86(&cpu);
    assert(!selection.selected);
    put(login+0x138,base);put(login+0x12c,2);put(login+0x190,0);
    put(sp,0x6094f2);
    __wrap__Z11fn_005f6482P3X86(&cpu);
    assert(selection.selected==1 && selection.take(chosen));
    assert(chosen.view()=="Character/Hair/00030030.img");
    selection.complete();
    put(login+0x138,0xfffffff0);
    __wrap__Z11fn_005f6482P3X86(&cpu);
    assert(!selection.selected);
    commonImages.cancel();
    put(login+0x138,base);
    __wrap__Z11fn_005f6482P3X86(&cpu);
    assert(!selection.selected && calls==9);
}
'''
        with tempfile.TemporaryDirectory() as tmp:
            exe=Path(tmp)/'slots'
            subprocess.run(['c++','-std=c++20','-Wall','-Wextra','-Werror','-I',folder,
                            '-x','c++','-','-o',exe],input=code,text=True,check=True)
            subprocess.run([exe],check=True,timeout=10)

    def test_reconcile(self):
        path='Map/Map/Map2/220010300.img'
        leg={'ms':{'channel':100,'field':3000},'probes':{'from':500},
             'demand':{'images':{path:{'first_ms':800}}}}
        text=f"""S8_SELECT epoch=1 map=220010300 queued=1 at=10.0
S8_SELECTED path={path} loaded=1 ms=10.0 end=20.0
S8_SELECT epoch=3 map=220010300 queued=1 at=499.0
S8_SELECTION started=1 finished=1 discarded=0 foreground=0 interval=850.0
S8_SELECTION_REUSE reused=1 retained=1
"""
        leg['selection']=selection.extract(text,leg)
        selection.verify(leg,True)
        for old,new in [('loaded=1','loaded=0'),('end=20','end=520'),('finished=1','finished=0'),
                        ('reused=1','reused=0'),('epoch=3','epoch=1'),('map=220010300','map=220000000')]:
            leg['selection']=selection.extract(text.replace(old,new),leg)
            with self.assertRaises(ValueError):selection.verify(leg,True)

    def test_map_profile(self):
        from field_hints import profile
        def leg(field='220010300',extra='Mob/0000002.img'):
            paths={f'Map/Map/Map2/{field}.img':80,'Mob/0000001.img':120,
                   'Map/Obj/bridge.img':99,'Character/Cap/01000000.img':112,
                   'Npc/1234567.img':900,'Reactor/0000000.img':10,extra:200}
            images={path:dict(count=1,first_ms=time,last_ms=time,caller='00403ae7')
                    for path,time in paths.items()}
            return dict(ms=dict(field=500),demand=dict(images=images,observed=len(images),skipped=0,overflow=0))
        self.assertEqual(profile([leg(),leg(extra='Mob/0000003.img')]),
                         (220010300,['Map/Obj/bridge.img','Mob/0000001.img']))
        with self.assertRaises(ValueError):profile([leg()])
        with self.assertRaises(ValueError):profile([leg(),leg('220000000')])
        with self.assertRaises(ValueError):profile([leg(),leg('100000000')])
        with self.assertRaises(ValueError):profile([leg(),leg(extra='Map/Map/Map2/220000000.img')])

    def test_cancelled_hints_never_count_as_completed(self):
        hints=['Mob/3110101.img']
        choices=[dict(map=220010300,epoch=e,at_ms=t,queued=5) for e,t in [(1,-2200),(3,0)]]
        trial=dict(choices=choices,tasks=[{'path':'Map/Map/Map2/220010300.img'}],discarded=8,reused=1)
        leg=dict(selection=trial,demand={'images':{'Mob/3110101.img':{'first_ms':1400}}})
        profile=(220010300,hints)
        selection.verify_scope(leg,profile,'scoped')
        with self.assertRaises(ValueError):selection.verify_scope(leg,profile,'preview')
        choices[-1]['at_ms']=-1300
        trial.update(discarded=4,foreground=3)
        trial['tasks'].append(dict(path=hints[0],end_ms=-700,duration_ms=50))
        selection.verify_scope(leg,profile,'preview')
        with self.assertRaises(ValueError):selection.verify_scope(leg,profile,'scoped')
        trial['tasks'][1]['end_ms']=-1900
        with self.assertRaises(ValueError):selection.verify_scope(leg,profile,'preview')

    def test_backtrack_deadlines(self):
        field=220010300
        paths=['Mob/3110101.img']
        choices=[dict(map=m,queued=n,at_ms=t) for m,n,t in
                 [(field,5,-1350),(220000000,3,-1050),(field,5,-750)]]
        roots=['Map/Map/Map2/220010300.img','Map/Map/Map2/220000000.img']
        tasks=[dict(path=p,end_ms=t,duration_ms=9) for p,t in zip(roots+paths,[-1300,-1000,-200])]
        leg=dict(selection=dict(choices=choices,tasks=tasks,discarded=4,foreground=5,reused=1),
                 demand=dict(images={roots[1]:dict(first_ms=10700)}),ms=dict(field=3600))
        selection.verify_switch(leg,field,paths,True)
        for i,end in [(0,-1030),(1,-720),(2,-840),(2,-251),(2,1)]:
            previous=tasks[i]['end_ms']
            tasks[i]['end_ms']=end
            with self.assertRaises(ValueError):selection.verify_switch(leg,field,paths,True)
            tasks[i]['end_ms']=previous

    def test_active_identity(self):
        leg=dict(ms=dict(channel=20,field=800),probes={'from':1500})
        text=''.join(f'S8_ACTIVE before={i} remaining={9-i} depth=1 identity=1 at={1600+i}\n'
                     for i in range(9))
        leg['active']=selection.active_rows(text,leg)
        selection.verify_active(leg)
        for key,value in [('before',0),('remaining',7),('depth',2),('identity',0),('at_ms',800)]:
            leg['active']=selection.active_rows(text,leg)
            leg['active'][3][key]=value
            with self.assertRaises(ValueError):selection.verify_active(leg)
