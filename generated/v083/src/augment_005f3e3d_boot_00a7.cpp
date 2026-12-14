#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a74f1c(X86 *RECOMP_CTX c) {
L_00a74f1c: ;
    s3_instruction(c, 0x00a74f1cu, 6u, 0xaf016c25ffull, 0x0ull);
    {   /* 00a74f1c JMP dword ptr [0xaf016c] */
        uint32_t t_ = rd32(0xaf016cu);
        if (t_ >= 0xa74f1cu && t_ < 0xa74f22u) {
        switch (t_) {
        case 0xa74f1cu: RECOMP_BACKEDGE(c); goto L_00a74f1c;
        default: break;
        }
        }
        c->eip = 0xa74f1cu; recomp_jump(c, t_); return;
    }
}
void fn_00a74f22(X86 *RECOMP_CTX c) {
L_00a74f22: ;
    s3_instruction(c, 0x00a74f22u, 6u, 0xaf016825ffull, 0x0ull);
    {   /* 00a74f22 JMP dword ptr [0xaf0168] */
        uint32_t t_ = rd32(0xaf0168u);
        if (t_ >= 0xa74f22u && t_ < 0xa74f28u) {
        switch (t_) {
        case 0xa74f22u: RECOMP_BACKEDGE(c); goto L_00a74f22;
        default: break;
        }
        }
        c->eip = 0xa74f22u; recomp_jump(c, t_); return;
    }
}
void fn_00a74f28(X86 *RECOMP_CTX c) {
L_00a74f28: ;
    s3_instruction(c, 0x00a74f28u, 6u, 0xaf016425ffull, 0x0ull);
    {   /* 00a74f28 JMP dword ptr [0xaf0164] */
        uint32_t t_ = rd32(0xaf0164u);
        if (t_ >= 0xa74f28u && t_ < 0xa74f2eu) {
        switch (t_) {
        case 0xa74f28u: RECOMP_BACKEDGE(c); goto L_00a74f28;
        default: break;
        }
        }
        c->eip = 0xa74f28u; recomp_jump(c, t_); return;
    }
}
void fn_00a74f2e(X86 *RECOMP_CTX c) {
L_00a74f2e: ;
    s3_instruction(c, 0x00a74f2eu, 6u, 0xaf016025ffull, 0x0ull);
    {   /* 00a74f2e JMP dword ptr [0xaf0160] */
        uint32_t t_ = rd32(0xaf0160u);
        if (t_ >= 0xa74f2eu && t_ < 0xa74f34u) {
        switch (t_) {
        case 0xa74f2eu: RECOMP_BACKEDGE(c); goto L_00a74f2e;
        default: break;
        }
        }
        c->eip = 0xa74f2eu; recomp_jump(c, t_); return;
    }
}
void fn_00a74f34(X86 *RECOMP_CTX c) {
L_00a74f34: ;
    s3_instruction(c, 0x00a74f34u, 6u, 0xaf015c25ffull, 0x0ull);
    {   /* 00a74f34 JMP dword ptr [0xaf015c] */
        uint32_t t_ = rd32(0xaf015cu);
        if (t_ >= 0xa74f34u && t_ < 0xa74f3au) {
        switch (t_) {
        case 0xa74f34u: RECOMP_BACKEDGE(c); goto L_00a74f34;
        default: break;
        }
        }
        c->eip = 0xa74f34u; recomp_jump(c, t_); return;
    }
}
