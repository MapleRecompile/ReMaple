"""Exercise the generated browser heap against a full address-ordered scan."""
from pathlib import Path
import subprocess
import tempfile

root = Path(__file__).resolve().parents[2]
src = (root / 'tools/bin/s7/build/generated/memory.cpp').read_text()
# Isolate the allocator from the platform memory mapper and fault logger.
test = r'''
#include <algorithm>
#include <cassert>
#include <cstdint>
#include <cstring>
#include <map>
#include <random>
#include <string>
constexpr uint32_t HEAP_BASE=4096, HEAP_LIMIT=16<<20;
static uint8_t g_mem[HEAP_LIMIT];
#define LOGW(...) ((void)0)
#define recomp_env(key) nullptr
uint32_t heap_alloc(uint32_t,bool=false,uint32_t=16);
''' + src[src.index('struct Blk {'):src.index('} // namespace',src.index('void heap_reset()'))]
test += src[src.index('uint32_t heap_alloc('):src.index('    if (!size_is_sane(size))')]
test += src[src.index('    if (align < 16)'):src.index('HeapStats heap_stats()')]
test += src[src.index('std::string heap_check()'):src.index('\n}',src.index('std::string heap_check()'))+2]
test += r'''
int main() {
    std::mt19937 rng(831u);
    for(int pass=0;pass<2;pass++){
        heap_reset();
        uint32_t live[512]{};
        for(int i=0;i<25000;i++){
            auto &p=live[rng()%512];
            uint32_t n=rng()%8192;
            if(i%3==0) n=rng()%320;
            auto scan=[&](uint32_t align){
                for(auto &[base,b]:*g_blocks){
                    auto first=align_up(base,align);
                    if(!b.used && first+align_up(n?n:1,16)<=base+b.size) return first;
                }
                return 0u;
            };
            if(p && rng()%2){
                assert(heap_free(p));
                p=0;
            } else if(p){
                auto it=g_blocks->find(p), next=std::next(it);
                auto space=it->second.size;
                if(next!=g_blocks->end() && !next->second.used) space+=next->second.size;
                const auto expected=n<=space ? p : scan(16);
                p=heap_realloc(p,n,false);
                assert(p && p==expected);
            } else {
                uint32_t align=16u<<(rng()%6), expected=scan(align);
                p=heap_alloc(n,true,align);
                assert(p && p==expected);
            }
            if(i%37==0){
                assert(heap_check().empty());
                std::map<uint32_t,uint32_t> expected;
                for(auto [addr,len]:*g_free) if(len>256) expected[addr]=len;
                assert(expected==large_free);
            }
        }
    }
}
'''
with tempfile.TemporaryDirectory() as tmp:
    exe = Path(tmp) / 'check'
    subprocess.run(['clang++','-std=c++20','-O2','-x','c++','-','-o',exe],
                   input=test,text=True,check=True)
    subprocess.run([exe],check=True)
