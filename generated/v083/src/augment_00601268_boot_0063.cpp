#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00635af4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00635af4u, 1u, 0x56ull, 0x0ull);
    {   /* 00635af4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00635af5u, 1u, 0x57ull, 0x0ull);
    {   /* 00635af5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00635af6u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00635af6 MOV EDI,ECX */
    s3_instruction(c, 0x00635af8u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00635af8 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00635afbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00635afb MOV ECX,ESI */
    s3_instruction(c, 0x00635afdu, 5u, 0xffdcd664e8ull, 0x0ull);
    {   /* 00635afd CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x635b02u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00635b02u);
    s3_instruction(c, 0x00635b02u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00635b02 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00635b05u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00635b05 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00635b09u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00635b09 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00635b0bu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00635b0b MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00635b0eu, 3u, 0x44effull, 0x0ull);
    {   /* 00635b0e DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00635b11u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00635b16; }  /* 00635b11 JNE 0x635b16 */
    s3_instruction(c, 0x00635b13u, 3u, 0x2683ull, 0x0ull);
    {   /* 00635b13 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00635b16: ;
    s3_instruction(c, 0x00635b16u, 1u, 0x5full, 0x0ull);
    {   /* 00635b16 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00635b17u, 1u, 0x5eull, 0x0ull);
    {   /* 00635b17 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00635b18u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00635b18 RET 0x4 */
}
void fn_006366db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006366dbu, 1u, 0x56ull, 0x0ull);
    {   /* 006366db PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006366dcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006366dc MOV ESI,ECX */
    s3_instruction(c, 0x006366deu, 5u, 0x19e8ull, 0x0ull);
    {   /* 006366de CALL 0x6366fc */
        c->r[4] -= 4; wr32(c->r[4], 0x6366e3u);
        CALL_FN(006366fc);
    }
    s3_verify_return(c, 0x006366e3u);
    s3_instruction(c, 0x006366e3u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 006366e3 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006366e8u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006366f6; }  /* 006366e8 JE 0x6366f6 */
    s3_instruction(c, 0x006366eau, 6u, 0xbf67e80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67e8u);  /* 006366ea MOV ECX,dword ptr [0xbf67e8] */
    s3_instruction(c, 0x006366f0u, 1u, 0x56ull, 0x0ull);
    {   /* 006366f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006366f1u, 5u, 0xfffff3fee8ull, 0x0ull);
    {   /* 006366f1 CALL 0x635af4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6366f6u);
        CALL_FN(00635af4);
    }
    s3_verify_return(c, 0x006366f6u);
L_006366f6: ;
    s3_instruction(c, 0x006366f6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006366f6 MOV EAX,ESI */
    s3_instruction(c, 0x006366f8u, 1u, 0x5eull, 0x0ull);
    {   /* 006366f8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006366f9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006366f9 RET 0x4 */
}
void fn_006366fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006366fcu, 5u, 0xa9cebcb8ull, 0x0ull);
    c->r[0] = 0xa9cebcu;  /* 006366fc MOV EAX,0xa9cebc */
    s3_instruction(c, 0x00636701u, 5u, 0x42a492e8ull, 0x0ull);
    {   /* 00636701 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x636706u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00636706u);
    s3_instruction(c, 0x00636706u, 1u, 0x51ull, 0x0ull);
    {   /* 00636706 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00636707u, 1u, 0x56ull, 0x0ull);
    {   /* 00636707 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00636708u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00636708 MOV ESI,ECX */
    s3_instruction(c, 0x0063670au, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0063670a MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0063670du, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0063670d LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00636710u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00636710 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00636717u, 5u, 0xffdcfbc3e8ull, 0x0ull);
    {   /* 00636717 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x63671cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0063671cu);
    s3_instruction(c, 0x0063671cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0063671c MOV EAX,ESI */
    s3_instruction(c, 0x0063671eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0063671e NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00636720u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00636720 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00636723u, 2u, 0xc01bull, 0x0ull);
    {   /* 00636723 SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00636725u, 2u, 0xc123ull, 0x0ull);
    {   /* 00636725 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00636727u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00636727 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0063672au, 6u, 0xaf7d9400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf7d94u));  /* 0063672a MOV dword ptr [EAX],0xaf7d94 */
    s3_instruction(c, 0x00636730u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00636730 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00636736u, 1u, 0x5eull, 0x0ull);
    {   /* 00636736 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00636737u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00636737 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0063673eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0063673e LEAVE */
    s3_instruction(c, 0x0063673fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0063673f RET */
}
void fn_00636773(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00636773u, 1u, 0x56ull, 0x0ull);
    {   /* 00636773 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00636774u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00636774 MOV ESI,ECX */
    s3_instruction(c, 0x00636776u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00636776 CALL 0x636793 */
        c->r[4] -= 4; wr32(c->r[4], 0x63677bu);
        CALL_FN(00636793);
    }
    s3_verify_return(c, 0x0063677bu);
    s3_instruction(c, 0x0063677bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0063677b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00636780u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063678d; }  /* 00636780 JE 0x63678d */
    s3_instruction(c, 0x00636782u, 1u, 0x56ull, 0x0ull);
    {   /* 00636782 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00636783u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00636783 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00636788u, 5u, 0xffdcca60e8ull, 0x0ull);
    {   /* 00636788 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x63678du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0063678du);
L_0063678d: ;
    s3_instruction(c, 0x0063678du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0063678d MOV EAX,ESI */
    s3_instruction(c, 0x0063678fu, 1u, 0x5eull, 0x0ull);
    {   /* 0063678f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00636790u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00636790 RET 0x4 */
}
void fn_00636793(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00636793u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00636793 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00636799u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00636799 RET */
}
void fn_0063cb56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0063cb56u, 1u, 0x56ull, 0x0ull);
    {   /* 0063cb56 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063cb57u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0063cb57 MOV ESI,ECX */
    s3_instruction(c, 0x0063cb59u, 5u, 0x18e8ull, 0x0ull);
    {   /* 0063cb59 CALL 0x63cb76 */
        c->r[4] -= 4; wr32(c->r[4], 0x63cb5eu);
        CALL_FN(0063cb76);
    }
    s3_verify_return(c, 0x0063cb5eu);
    s3_instruction(c, 0x0063cb5eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0063cb5e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063cb63u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063cb70; }  /* 0063cb63 JE 0x63cb70 */
    s3_instruction(c, 0x0063cb65u, 1u, 0x56ull, 0x0ull);
    {   /* 0063cb65 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063cb66u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0063cb66 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0063cb6bu, 5u, 0xffdc667de8ull, 0x0ull);
    {   /* 0063cb6b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x63cb70u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0063cb70u);
L_0063cb70: ;
    s3_instruction(c, 0x0063cb70u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0063cb70 MOV EAX,ESI */
    s3_instruction(c, 0x0063cb72u, 1u, 0x5eull, 0x0ull);
    {   /* 0063cb72 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0063cb73u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0063cb73 RET 0x4 */
}
void fn_0063cb76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0063cb76u, 5u, 0xa9d91fb8ull, 0x0ull);
    c->r[0] = 0xa9d91fu;  /* 0063cb76 MOV EAX,0xa9d91f */
    s3_instruction(c, 0x0063cb7bu, 5u, 0x424018e8ull, 0x0ull);
    {   /* 0063cb7b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x63cb80u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0063cb80u);
    s3_instruction(c, 0x0063cb80u, 1u, 0x51ull, 0x0ull);
    {   /* 0063cb80 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063cb81u, 1u, 0x56ull, 0x0ull);
    {   /* 0063cb81 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063cb82u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0063cb82 MOV ESI,ECX */
    s3_instruction(c, 0x0063cb84u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0063cb84 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0063cb87u, 3u, 0x2c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2cu);  /* 0063cb87 LEA ECX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x0063cb8au, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0063cb8a MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0063cb91u, 5u, 0xffdc9749e8ull, 0x0ull);
    {   /* 0063cb91 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x63cb96u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0063cb96u);
    s3_instruction(c, 0x0063cb96u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0063cb96 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0063cb99u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0063cb99 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063cb9du, 2u, 0xc085ull, 0x0ull);
    {   /* 0063cb9d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063cb9fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063cba7; }  /* 0063cb9f JE 0x63cba7 */
    s3_instruction(c, 0x0063cba1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0063cba1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0063cba3u, 1u, 0x50ull, 0x0ull);
    {   /* 0063cba3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063cba4u, 3u, 0x851ffull, 0x0ull);
    {   /* 0063cba4 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x63cba7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0063cba7u);
L_0063cba7: ;
    s3_instruction(c, 0x0063cba7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0063cba7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0063cbaau, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0063cbaa MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0063cbb0u, 1u, 0x5eull, 0x0ull);
    {   /* 0063cbb0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0063cbb1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0063cbb1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0063cbb8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0063cbb8 LEAVE */
    s3_instruction(c, 0x0063cbb9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0063cbb9 RET */
}
