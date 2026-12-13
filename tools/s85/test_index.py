"""Exercise the actual threaded row loader with an owner-only in-memory disk."""
import subprocess
import tempfile
import unittest
from pathlib import Path


class Index(unittest.TestCase):
    def test_private_index_and_failures(self):
        root=Path(__file__).resolve().parents[2]
        source=(root/'platforms/wasm/property-cache.cpp').read_text()
        common=source[source.index('constexpr unsigned chunk='):source.index('bool loadChunk()')]
        worker=(root/'tools/s85/index.inc').read_text()
        serial=source[source.index('bool loadChunk()'):source.index('#ifdef V083_ASYNC_INDEX\n#include "../../tools/s85/index.inc"')]
        init=source[source.index('static void initRows()'):source.index('#ifdef V083_ASYNC_INDEX\nextern "C" void __real__Z7s7_pollv')]
        code=r'''
#include <algorithm>
#include <atomic>
#include <cassert>
#include <chrono>
#include <cstdio>
#include <cstring>
#include <map>
#include <pthread.h>
#include <string_view>
#include <thread>
#include <vector>
static std::vector<uint8_t> disk;
static auto owner=std::this_thread::get_id();
static bool fail;
static double emscripten_get_now(){
    return std::chrono::duration<double,std::milli>(std::chrono::steady_clock::now().time_since_epoch()).count();
}
static bool cache_read(unsigned at,void *p,unsigned n){
    assert(std::this_thread::get_id()==owner && at+n<=disk.size());
    if(fail)return false;
    std::memcpy(p,disk.data()+at,n);
    return true;
}
static bool cache_trim(unsigned n){
    assert(std::this_thread::get_id()==owner);
    disk.resize(n);
    return true;
}
static int cache_size(){return disk.size();}
static bool noWorker;
static int startWorker(pthread_t *t,const pthread_attr_t *attr,void *(*fn)(void*),void *p){
    if(noWorker)return EAGAIN;
    return pthread_create(t,attr,fn,p);
}
#define pthread_create startWorker
#define V083_ASYNC_INDEX 1
''' +common+serial+worker+init+r'''
static void add(unsigned offset,unsigned id=9){
    const unsigned at=disk.size();
    Row row{offset,5,3,4,id};
    Header h{sizeof(Header)+sizeof(Row)+4,0};
    disk.resize(at+h.length);
    std::memcpy(disk.data()+at+8,&row,sizeof row);
    h.checksum=checksum(disk.data()+at+8,h.length-8);
    std::memcpy(disk.data()+at,&h,sizeof h);
}
static void run(){
    IndexJob job;
    cache.clear();
    indexTable.clear();
    cursor=count=0;
    writable=enabled=true;
    limit=disk.size();
    assert(limit<=max_bytes && job.start(limit));
    // Even if the worker has run, no cache is reachable until the owner publishes.
    const auto until=emscripten_get_now()+5000;
    while(job.running && emscripten_get_now()<until){
        assert(!count && !cursor && indexTable.empty() && cache.empty());
        job.pump();
        std::this_thread::sleep_for(std::chrono::microseconds(100));
    }
    assert(!job.running);
}
int main(){
    for(unsigned i=0;i<30000;++i)add(i);
    add(0); // first row wins
    const auto good=disk;
    run();
    assert(count==30000 && cursor==good.size() && disk==good);
    assert(indexTable[slotFor(9,0,3)]==8);
    for(unsigned i=0;i<count;i++)assert(rowAt(cache.data()+indexTable[slotFor(9,i,3)]).offset==i);
    add(30000,16);add(30001);
    run();
    assert(count==30000 && disk==good);
    add(30002);disk.back()^=1;
    run();
    assert(count==30000 && disk==good);
    disk.push_back(8);
    run();
    assert(count==30000 && disk==good);
    fail=true;
    run();
    assert(!count && !enabled && !writable && disk==good);
    { IndexJob abandoned; assert(abandoned.start(1024)); }
    noWorker=true; fail=false;
    initRows();
    assert(enabled && writable && !indexJob.running && cursor>0);
    while(cursor<limit)loadSlice(.6);
    assert(count==30000 && cursor==good.size() && indexTable[slotFor(9,0,3)]==8);
    assert(disk==good);
}
'''
        with tempfile.TemporaryDirectory() as directory:
            exe=Path(directory)/'index'
            subprocess.run(['c++','-std=c++20','-O2','-Wall','-Wextra','-Werror','-pthread',
                            '-x','c++','-','-o',exe],input=code,text=True,check=True)
            subprocess.run([exe],check=True,timeout=15)

    def test_published_bytes_and_timing(self):
        import index_evidence
        log="""Property cache bytes 840028
S7_CACHE_INDEX rows=30000 bytes=840028
S8_INDEX bytes=840028 copied=840028 allocated=5034332 reads=2 copy=3.000 max_copy=1.600 slices=3 work=4.000 longest=2.100 elapsed=6.000
S7_CACHE skills hits=100 misses=10 saved=3
S7_CACHE quest hits=110 misses=15 saved=5
"""
        heap='\nS8_AOT exit instructions=1 heap=100000000\nS8_HEAP used=1234 free=5678\n'
        log+=heap
        index_evidence.extract(log,True)
        for old,new in [('used=1234','used=100000001'),('S8_AOT','missing'),('rows=30000','rows=0'),('copied=840028','copied=840027'),
                        ('allocated=5034332','allocated=0'),('slices=3','slices=1'),
                        ('reads=2','reads=1'),('work=4.000','work=nan'),
                        ('S8_INDEX','S7_CACHE_INVALID at=0\nS8_INDEX'),('elapsed=6.000','elapsed=3.500')]:
            with self.assertRaises(ValueError):index_evidence.extract(log.replace(old,new),True)
        with self.assertRaises(ValueError):index_evidence.extract(log,False)
        empty='Property cache bytes 0\nS7_CACHE skills hits=0 misses=2 saved=2\nS7_CACHE quest hits=0 misses=5 saved=5'+heap
        index_evidence.extract(empty,False)
        with self.assertRaises(ValueError):index_evidence.extract(empty,True)
