#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004b554c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004b554cu, 7u, 0xc300bf6968a3c0ull, 0x0ull);
    {   /* 004b554c SHL byte ptr [EBX + 0xbf6968],0xc3 */
        uint32_t ad_ = (c->r[3] + 0xbf6968u);
        wr8(ad_, (uint8_t)(shl8_f(c, rd8(ad_), 0xc3u)));
    }
    c->eip = 0x4b554cu; recomp_jump(c, 0x4b5553u); return;
}
