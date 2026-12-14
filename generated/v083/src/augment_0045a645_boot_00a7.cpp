#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a74f16(X86 *RECOMP_CTX c) {
L_00a74f16: ;
    s3_instruction(c, 0x00a74f16u, 6u, 0xaf039425ffull, 0x0ull);
    {   /* 00a74f16 JMP dword ptr [0xaf0394] */
        uint32_t t_ = rd32(0xaf0394u);
        if (t_ >= 0xa74f16u && t_ < 0xa74f1cu) {
        switch (t_) {
        case 0xa74f16u: RECOMP_BACKEDGE(c); goto L_00a74f16;
        default: break;
        }
        }
        c->eip = 0xa74f16u; recomp_jump(c, t_); return;
    }
}
