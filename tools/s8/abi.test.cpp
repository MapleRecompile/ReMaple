// Exercise the actual runtime accessors on hosts with different pointer widths.
#include "x86.h"
#include <cassert>
#include <climits>
#include <initializer_list>
#include <limits>

static uint8_t arena[512];
uint8_t *g_mem=arena;
uint32_t g_watch_len,g_watch_base,g_dirty_count;
RecompDirty g_dirty[RECOMP_DIRTY_SLOTS];
void recomp_watch_hit(uint32_t,uint32_t,uint64_t){ assert(false); }

int main(){
    static_assert(sizeof(X86::eip)==4 && sizeof(X86::r[0])==4);
    for(unsigned offset=32;offset<48;++offset){
        memset(arena,0x5a,sizeof arena);
        wr32(offset,0xfedcba98u);
        assert(arena[offset-1]==0x5a && arena[offset+4]==0x5a);
        assert(arena[offset]==0x98 && arena[offset+3]==0xfe);
        assert(rd32(offset)==0xfedcba98u && rd16(offset+1)==0xdcba);
    }
    constexpr int expected[][6]={{-2,-2,0,0,2,2},{-3,-2,-1,0,1,2},
                                {-2,-1,0,1,2,3},{-2,-1,0,0,1,2}};
    for(unsigned mode=0;mode<4;mode++){
        X86 cpu{};
        cpu.fpu_cw=0x37f|(mode<<10);
        cpu.mxcsr_xor=mode<<13;
        for(int n=0;n<6;n++){
            const double x=n-2.5;
            fpush(&cpu,x);
            assert(fist_i32(&cpu)==expected[mode][n]);
            assert(fisttp_i32(&cpu)==expected[3][n]);
            assert(fpop(&cpu)==x);
            assert(sse_i32(&cpu,x,0)==uint32_t(expected[mode][n]));
            assert(sse_i32(&cpu,x,1)==uint32_t(expected[3][n]));
        }
        for(double x:{std::numeric_limits<double>::quiet_NaN(),
                      std::numeric_limits<double>::infinity(),2147483648.,-2147483649.}){
            assert(fto_i32(&cpu,x)==INT32_MIN);
            assert(sse_i32(&cpu,x,0)==0x80000000u && (sse_mxcsr(&cpu)&1));
        }
        for(int64_t v:{INT64_MIN,INT64_MAX,INT64_C(9007199254740993)}){
            fpush_int(&cpu,v);
            fpush_st(&cpu,0);
            assert(fist_i64(&cpu)==v);
            fpop(&cpu);
            assert(fist_i64(&cpu)==v);
            fpop(&cpu);
            assert(cpu.fpu_top==0);
        }
    }
}
