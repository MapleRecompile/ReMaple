"""Run the book wrappers against checked guest ownership and lookup fixtures."""
from pathlib import Path
import subprocess
import tempfile
import unittest


class Books(unittest.TestCase):
    def test_incompatible_generated_sources(self):
        from book_abi import verify
        for data in (b'',b'void fn_0075c060(void) {\n}',b'void fn_0075c060(' * 2):
            with self.assertRaises(ValueError):
                verify(data)

    def test_original_entry_and_reentry(self):
        source=Path(__file__).with_name('books.cpp').read_text()
        code=r'''
#include <array>
#include <cassert>
#include <cstdint>
#include <cstdio>
#include <map>
#include <vector>
struct X86 { uint32_t r[8]{},eip=0; };
enum {R_EAX=0,R_ECX=1,R_ESP=4};
X86 worker,main_thread,*s6_intro_worker=&worker;
std::map<uint32_t,uint32_t> mem;
uint32_t rd32(uint32_t p){return mem.at(p);}
bool gm_valid(uint32_t p,unsigned n){return p==100 && n==16;}
uint32_t error;
uint32_t get_last_error(){return error;}
void set_last_error(uint32_t e){error=e;}
void guest_sleep_ms(int){assert(false);}
void recomp_return(X86 *){}
#ifdef V083_POLL_RESUME
unsigned polls;
void s85_resume_input();
#endif
double emscripten_get_now(){return 0;}
[[noreturn]] void s5_fail_wz_initializer(X86 *,const char *,uint32_t){throw 1;}
uint32_t guest_call(X86 *,uint32_t,const uint32_t *,int);
uint32_t guest_call(X86 *,uint32_t,uint32_t);
'''
        code+=source[source.index('namespace {'):]
        code+=r'''
uint32_t direct,lookup,initialized;
#ifdef V083_POLL_RESUME
void s85_resume_input(){
    assert(books[121].ready && !books[121].building && !books[121].pending);
    assert(main_thread.r[R_ECX]==66 && main_thread.r[R_ESP]==100 && error==99);
    ++polls;
}
#endif
std::vector<uint32_t> releases;
extern "C" void __real__Z11fn_0075c858P3X86(X86 *){++direct;}
extern "C" void __real__Z11fn_0075c755P3X86(X86 *c){
    assert(c->r[R_ECX]==66 && c->r[R_ESP]==100 && error==99);
    ++lookup;
}
extern "C" void __real__Z11fn_0075c70aP3X86(X86 *c){c->r[R_EAX]=42;}
extern "C" uint32_t __real__Z18s5_read_wz_managerP3X86j(X86 *,uint32_t address){return rd32(address);}
uint32_t guest_call(X86 *c,uint32_t fn,const uint32_t *args,int n){
    assert(fn==construct && n==3 && args[0]==121 && args[1]==12 && args[2]==24);
    assert(c->r[R_ECX]==66 && !initialized++);
    __wrap__Z11fn_0075c755P3X86(c);
    error=42;
    c->r[R_ECX]=0;
    c->r[R_ESP]=0;
    return 1;
}
uint32_t guest_call(X86 *c,uint32_t fn,uint32_t p){
    assert(fn==88);
    error=1;
    c->r[R_ECX]=1;
    releases.push_back(p);
    return 0;
}
int main(){
    mem={{slot,66},{100,0x75c61a},{104,0},{108,12},{112,24},{12,400},{24,500},{408,88},{508,88}};
    worker.r[R_ECX]=main_thread.r[R_ECX]=66;
    worker.r[R_ESP]=main_thread.r[R_ESP]=100;
    for (auto id:{0,1000,2000,2001,4096}) {
        mem[104]=id;
        __wrap__Z11fn_0075c858P3X86(&worker);
    }
    mem[104]=121;
#ifdef V083_HINT_BOOKS
    __wrap__Z11fn_0075c858P3X86(&worker);
    assert(direct==6 && books[121].ready && !queued);
    mem[104]=2100;
    __wrap__Z11fn_0075c858P3X86(&worker);
    assert(queued==1 && books[2100].pending && !books[2100].ready);
    return 0;
#endif
    __wrap__Z11fn_0075c858P3X86(&main_thread);
    assert(direct==6 && queued==0);
    for (auto id:{121,122}) {
        mem[104]=id;
        worker.r[R_ESP]=100;
        __wrap__Z11fn_0075c858P3X86(&worker);
        assert(worker.r[R_ESP]==116 && worker.eip==0x75c61a && worker.r[R_EAX]==1);
    }
    assert(queued==2 && !initialized);
    error=99;
    mem[104]=1210001;
    __wrap__Z11fn_0075c755P3X86(&main_thread);
    __wrap__Z11fn_0075c755P3X86(&main_thread);
    assert(lookup==3 && initialized==1 && recursive==1 && reused==1);
    mem[104]=121;
    __wrap__Z11fn_0075c70aP3X86(&main_thread);
    assert(main_thread.r[R_EAX]==42 && reused==2);
#ifdef V083_POLL_RESUME
    assert(polls==1);
#endif
    main_thread.eip=0x9f9b20;
    for(int i=0;i<2;++i)assert(__wrap__Z18s5_read_wz_managerP3X86j(&main_thread,slot)==66);
    assert(discarded==1 && built==1 && queued==discarded+built);
    assert((releases==std::vector<uint32_t>{12,24}));
    assert(error==99 && main_thread.r[R_ECX]==66);
}
'''
        with tempfile.TemporaryDirectory() as tmp:
            exe=Path(tmp)/'books'
            for opts in ([],['-DV083_POLL_RESUME=1'],['-DV083_HINT_BOOKS=1']):
                subprocess.run(['c++',*opts,'-std=c++20','-O2','-Wall','-Wextra','-Werror','-x','c++','-','-o',exe],
                           input=code,text=True,check=True)
                subprocess.run([exe],check=True)

    def test_object_timing(self):
        from books import verify_objects,object_samples
        row=' count=14 elapsed=100 wait=40 constructor=60 nested_wait=30 work=20 depth=0 unclosed=0'
        log='S8_OBJECT skills'+row+'\nS8_OBJECT quest'+row
        steps=[dict(entry=e,elapsed=101,other=50) for e in ('0075c060','0071d8df')]
        verify_objects(object_samples(log),steps)
        for bad in ('depth=1','unclosed=1','count=0','work=35','wait=29','nested_wait=41','elapsed=nan'):
            key=bad.split('=')[0]
            rows=object_samples(log)
            rows['quest'][key]=float(bad.split('=')[1])
            with self.assertRaises(ValueError):verify_objects(rows,steps)
        with self.assertRaises(ValueError):object_samples(log+'\n'+log)

    def test_constructor_excludes_nested_stages_and_yields(self):
        path=Path(__file__).with_name('objects.cpp')
        body=path.read_text()
        code=r'''
#include <cstdint>
#include <cstdio>
#include <cassert>
struct X86 {};
namespace load_profile {
    enum Stage {other,property};
    struct Totals {double ms[2]{};};
    Totals totals,*active=&totals;
    Stage current=other;
    double previous=0,clock=0;
    double now_ms(){return clock;}
}
'''
        code+=body[body.index('namespace {'):]
        code+=r'''
extern "C" void __real__Z11fn_0071e1d6P3X86(X86 *) {
    lp::clock=2;
    s85_object_pause();
    lp::clock=4;
    s85_object_resume();
    lp::totals.ms[lp::other]=5;
    lp::current=lp::property;
    lp::clock=6;
    s85_object_pause();
    lp::clock=9;
    s85_object_resume();
    lp::current=lp::other;
    lp::previous=10;
    lp::clock=11;
}
extern "C" uint32_t __real__Z10guest_callP3X86jPKji(X86 *c,uint32_t,const uint32_t *,int) {
    __wrap__Z11fn_0071e1d6P3X86(c);
    assert(active && active->count==1 && active->wall==11);
    assert(active->wait==5 && active->nested_wait==5 && active->work==4);
    return 23;
}
int main(){
    X86 cpu;
    assert(__wrap__Z10guest_callP3X86jPKji(&cpu,0x71d8df,nullptr,0)==23);
    assert(!active);
}
'''
        with tempfile.TemporaryDirectory() as tmp:
            exe=Path(tmp)/'objects'
            subprocess.run(['c++','-std=c++20','-O2','-Wall','-Wextra','-Werror',
                            '-x','c++','-','-o',exe],input=code,text=True,check=True)
            subprocess.run([exe],check=True)

    def test_separate_warp_and_stationary_controls(self):
        from books import input_summary
        leg={'inventory_us':[[i,i*100,i*200] for i in range(1,15)]}
        sample=input_summary(leg)
        self.assertEqual(sample['warps']['queue_us']['maximum'],400)
        self.assertEqual(sample['stationary']['queue_us']['median'],950)
        self.assertEqual(sample['stationary']['next_frame_us']['p95'],2800)
        with self.assertRaises(ValueError):input_summary({'inventory_us':leg['inventory_us'][1:]})

    def test_foreground_demand(self):
        import demand
        leg={'probes':{'from':200},'ms':{'field':100}}
        text="""S8_IMAGE first=100 last=350 count=2 caller=00450000 UI/Test.img
S8_IMAGE first=240 last=280 count=3 caller=00450600 Map/Map/Map2/220010300.img
S8_IMAGE first=400 last=400 count=1 caller=00450700 Npc/1001000.img
S8_DEMAND observed=8 skipped=2 overflow=0 roots=3
"""
        sample=demand.extract(text,leg)
        self.assertEqual(demand.verify(sample,leg),{'Map/Map/Map2/220010300.img'})
        for before,after in [('last=280','last=230'),('Map2','..'),('overflow=0','overflow=1'),
                             ('skipped=2','skipped=1'),('roots=3','roots=2'),('Npc','Other')]:
            with self.assertRaises(ValueError):demand.extract(text.replace(before,after),leg)

    def test_read_only_observer(self):
        source=Path(__file__).with_name('demand.cpp').read_text()
        code=r'''
#include <cstdint>
#include <cassert>
#include <cstring>
struct X86 {uint32_t r[8];};
constexpr unsigned R_ESP=4;
X86 cpu{},other{};
namespace checked_opcodes { X86 *field_main=&cpu; }
unsigned calls=0;
double emscripten_get_now(){return calls;}
uint8_t data[1024]{};
bool gm_valid(uint32_t p,uint32_t n){return p<=sizeof(data) && n<=sizeof(data)-p;}
uint32_t rd32(uint32_t p){
    if(p==0xbf14e8)return 120;
    assert(gm_valid(p,4));uint32_t x;std::memcpy(&x,data+p,4);return x;
}
uint16_t rd16(uint32_t p){
    assert(gm_valid(p,2));uint16_t x;std::memcpy(&x,data+p,2);return x;
}
void put(unsigned p,uint32_t n){std::memcpy(data+p,&n,4);}
extern "C" void __real__Z11fn_10043740P3X86(X86*){++calls;}
'''
        code+=source[source.index('#include <array>'):]
        code+=r'''
int main(){
    cpu.r[R_ESP]=8;
    put(8,0x123456);put(12,120);put(16,200);put(120,140);put(168,0x10043740);
    constexpr char16_t path[]=u"Map/Map/Map2/220010300.img/life/0";
    put(196,sizeof(path)-2);
    std::memcpy(data+200,path,sizeof(path));
    __wrap__Z11fn_10043740P3X86(&other);
    __wrap__Z11fn_10043740P3X86(&cpu);
    __wrap__Z11fn_10043740P3X86(&cpu);
    put(196,4095);__wrap__Z11fn_10043740P3X86(&cpu);
    put(16,0xfffffff0);__wrap__Z11fn_10043740P3X86(&cpu);
    put(12,0);__wrap__Z11fn_10043740P3X86(&cpu);
    assert(calls==6 && observed==4 && skipped==2 && !overflow && images.size()==1);
    const auto &r=images.at("Map/Map/Map2/220010300.img");
    assert(r.first==1 && r.last==2 && r.count==2 && r.caller==0x123456);
}
'''
        with tempfile.TemporaryDirectory() as folder:
            exe=Path(folder)/'observe'
            subprocess.run(['c++','-std=c++20','-Wall','-Wextra','-Werror','-x','c++','-','-o',exe],
                           input=code,text=True,check=True)
            subprocess.run([exe],check=True,timeout=10)

    def test_common_order(self):
        import demand
        roots=demand.COMMON
        traces={path:dict(count=1,first_ms=12,last_ms=12,caller='00403ae7') for path in roots}
        leg=dict(ms=dict(field=50),probes={'from':200},demand=dict(observed=4,skipped=0,overflow=0,images=traces))
        text=''.join(f'S8_COMMON path={root} loaded=1 ms=1.500 end={100+2*i}.000\n'
                     for i,root in enumerate(roots))
        leg['common']=demand.common(text,leg)
        self.assertEqual(demand.verify_common(leg,set(roots)),set(roots))
        with self.assertRaises(ValueError):demand.verify_common(leg,set(roots[1:]))
        for before,after in [('loaded=1','loaded=0'),('106.000','201.000'),
                             ('1.500','2.500'),('102.000','103.999'),('MapHelper','Other')]:
            leg['common']=demand.common(text.replace(before,after),leg)
            with self.assertRaises(ValueError):demand.verify_common(leg,set(roots))
