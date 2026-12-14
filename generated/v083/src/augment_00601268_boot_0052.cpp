#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005276a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005276a5u, 1u, 0x56ull, 0x0ull);
    {   /* 005276a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005276a6u, 1u, 0x57ull, 0x0ull);
    {   /* 005276a6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005276a7u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005276a7 MOV EDI,ECX */
    s3_instruction(c, 0x005276a9u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005276a9 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005276acu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005276ac MOV ECX,ESI */
    s3_instruction(c, 0x005276aeu, 5u, 0xffedbab3e8ull, 0x0ull);
    {   /* 005276ae CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5276b3u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005276b3u);
    s3_instruction(c, 0x005276b3u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 005276b3 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x005276b6u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005276b6 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005276bau, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005276ba MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x005276bcu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 005276bc MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x005276bfu, 3u, 0x44effull, 0x0ull);
    {   /* 005276bf DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005276c2u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005276c7; }  /* 005276c2 JNE 0x5276c7 */
    s3_instruction(c, 0x005276c4u, 3u, 0x2683ull, 0x0ull);
    {   /* 005276c4 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005276c7: ;
    s3_instruction(c, 0x005276c7u, 1u, 0x5full, 0x0ull);
    {   /* 005276c7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005276c8u, 1u, 0x5eull, 0x0ull);
    {   /* 005276c8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005276c9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005276c9 RET 0x4 */
}
void fn_0052771c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0052771cu, 1u, 0x56ull, 0x0ull);
    {   /* 0052771c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052771du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0052771d MOV ESI,ECX */
    s3_instruction(c, 0x0052771fu, 5u, 0x19e8ull, 0x0ull);
    {   /* 0052771f CALL 0x52773d */
        c->r[4] -= 4; wr32(c->r[4], 0x527724u);
        CALL_FN(0052773d);
    }
    s3_verify_return(c, 0x00527724u);
    s3_instruction(c, 0x00527724u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00527724 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00527729u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00527737; }  /* 00527729 JE 0x527737 */
    s3_instruction(c, 0x0052772bu, 6u, 0xbf6a140d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a14u);  /* 0052772b MOV ECX,dword ptr [0xbf6a14] */
    s3_instruction(c, 0x00527731u, 1u, 0x56ull, 0x0ull);
    {   /* 00527731 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527732u, 5u, 0xffffff6ee8ull, 0x0ull);
    {   /* 00527732 CALL 0x5276a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x527737u);
        CALL_FN(005276a5);
    }
    s3_verify_return(c, 0x00527737u);
L_00527737: ;
    s3_instruction(c, 0x00527737u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00527737 MOV EAX,ESI */
    s3_instruction(c, 0x00527739u, 1u, 0x5eull, 0x0ull);
    {   /* 00527739 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0052773au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0052773a RET 0x4 */
}
void fn_0052773d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0052773du, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0052773d MOV EAX,ECX */
    s3_instruction(c, 0x0052773fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0052773f NEG EAX */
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
    s3_instruction(c, 0x00527741u, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 00527741 LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x00527744u, 2u, 0xc01bull, 0x0ull);
    {   /* 00527744 SBB EAX,EAX */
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
    s3_instruction(c, 0x00527746u, 2u, 0xc223ull, 0x0ull);
    {   /* 00527746 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00527748u, 6u, 0xaf3c8800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf3c88u));  /* 00527748 MOV dword ptr [EAX],0xaf3c88 */
    s3_instruction(c, 0x0052774eu, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 0052774e MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x00527754u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00527754 RET */
}
void fn_00528c97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00528c97u, 1u, 0x56ull, 0x0ull);
    {   /* 00528c97 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528c98u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00528c98 MOV ESI,ECX */
    s3_instruction(c, 0x00528c9au, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00528c9a CALL 0x528cbb */
        c->r[4] -= 4; wr32(c->r[4], 0x528c9fu);
        CALL_FN(00528cbb);
    }
    s3_verify_return(c, 0x00528c9fu);
    s3_instruction(c, 0x00528c9fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00528c9f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00528ca4u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00528cb4; }  /* 00528ca4 JE 0x528cb4 */
    s3_instruction(c, 0x00528ca6u, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 00528ca6 LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x00528ca9u, 1u, 0x50ull, 0x0ull);
    {   /* 00528ca9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528caau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00528caa MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00528cafu, 5u, 0xffeda539e8ull, 0x0ull);
    {   /* 00528caf CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x528cb4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00528cb4u);
L_00528cb4: ;
    s3_instruction(c, 0x00528cb4u, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 00528cb4 LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x00528cb7u, 1u, 0x5eull, 0x0ull);
    {   /* 00528cb7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00528cb8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00528cb8 RET 0x4 */
}
void fn_00528cbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00528cbbu, 5u, 0xa8a238b8ull, 0x0ull);
    c->r[0] = 0xa8a238u;  /* 00528cbb MOV EAX,0xa8a238 */
    s3_instruction(c, 0x00528cc0u, 5u, 0x537ed3e8ull, 0x0ull);
    {   /* 00528cc0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x528cc5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00528cc5u);
    s3_instruction(c, 0x00528cc5u, 1u, 0x51ull, 0x0ull);
    {   /* 00528cc5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528cc6u, 1u, 0x56ull, 0x0ull);
    {   /* 00528cc6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528cc7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00528cc7 MOV ESI,ECX */
    s3_instruction(c, 0x00528cc9u, 7u, 0xaf43a0f446c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff4u), (uint32_t)(0xaf43a0u));  /* 00528cc9 MOV dword ptr [ESI + -0xc],0xaf43a0 */
    s3_instruction(c, 0x00528cd0u, 7u, 0xaf4354f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf4354u));  /* 00528cd0 MOV dword ptr [ESI + -0x8],0xaf4354 */
    s3_instruction(c, 0x00528cd7u, 7u, 0xaf4350fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf4350u));  /* 00528cd7 MOV dword ptr [ESI + -0x4],0xaf4350 */
    s3_instruction(c, 0x00528cdeu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00528cde MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00528ce1u, 6u, 0xaf434c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf434cu));  /* 00528ce1 MOV dword ptr [ESI],0xaf434c */
    s3_instruction(c, 0x00528ce7u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00528ce7 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00528cebu, 6u, 0x7dc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7dcu);  /* 00528ceb LEA ECX,dword ptr [ESI + 0x7dc] */
    s3_instruction(c, 0x00528cf1u, 5u, 0x10318e8ull, 0x0ull);
    {   /* 00528cf1 CALL 0x53900e */
        c->r[4] -= 4; wr32(c->r[4], 0x528cf6u);
        CALL_FN(0053900e);
    }
    s3_verify_return(c, 0x00528cf6u);
    s3_instruction(c, 0x00528cf6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00528cf6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00528cfau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00528cfa MOV ECX,ESI */
    s3_instruction(c, 0x00528cfcu, 5u, 0x334e8ull, 0x0ull);
    {   /* 00528cfc CALL 0x529035 */
        c->r[4] -= 4; wr32(c->r[4], 0x528d01u);
        recomp_call(c, 0x529035u);
    }
    s3_verify_return(c, 0x00528d01u);
    s3_instruction(c, 0x00528d01u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00528d01 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00528d04u, 1u, 0x5eull, 0x0ull);
    {   /* 00528d04 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00528d05u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00528d05 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00528d0cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00528d0c LEAVE */
    s3_instruction(c, 0x00528d0du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00528d0d RET */
}
