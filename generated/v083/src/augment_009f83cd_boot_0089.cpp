#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0089024f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0089024fu, 1u, 0x56ull, 0x0ull);
    {   /* 0089024f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890250u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00890250 MOV ESI,ECX */
    s3_instruction(c, 0x00890252u, 5u, 0x19e8ull, 0x0ull);
    {   /* 00890252 CALL 0x890270 */
        c->r[4] -= 4; wr32(c->r[4], 0x890257u);
        CALL_FN(00890270);
    }
    s3_verify_return(c, 0x00890257u);
    s3_instruction(c, 0x00890257u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00890257 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0089025cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0089026a; }  /* 0089025c JE 0x89026a */
    s3_instruction(c, 0x0089025eu, 6u, 0xbf67a80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67a8u);  /* 0089025e MOV ECX,dword ptr [0xbf67a8] */
    s3_instruction(c, 0x00890264u, 1u, 0x56ull, 0x0ull);
    {   /* 00890264 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890265u, 5u, 0xfffff04ae8ull, 0x0ull);
    {   /* 00890265 CALL 0x88f2b4 */
        c->r[4] -= 4; wr32(c->r[4], 0x89026au);
        CALL_FN(0088f2b4);
    }
    s3_verify_return(c, 0x0089026au);
L_0089026a: ;
    s3_instruction(c, 0x0089026au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0089026a MOV EAX,ESI */
    s3_instruction(c, 0x0089026cu, 1u, 0x5eull, 0x0ull);
    {   /* 0089026c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0089026du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0089026d RET 0x4 */
}
void fn_00890270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00890270u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00890270 MOV EAX,ECX */
    s3_instruction(c, 0x00890272u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00890272 NEG EAX */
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
    s3_instruction(c, 0x00890274u, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 00890274 LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x00890277u, 2u, 0xc01bull, 0x0ull);
    {   /* 00890277 SBB EAX,EAX */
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
    s3_instruction(c, 0x00890279u, 2u, 0xc223ull, 0x0ull);
    {   /* 00890279 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0089027bu, 6u, 0xb3ad4000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3ad40u));  /* 0089027b MOV dword ptr [EAX],0xb3ad40 */
    s3_instruction(c, 0x00890281u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 00890281 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x00890287u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00890287 RET */
}
void fn_00892f4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00892f4cu, 1u, 0x56ull, 0x0ull);
    {   /* 00892f4c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892f4du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00892f4d MOV ESI,ECX */
    s3_instruction(c, 0x00892f4fu, 5u, 0x18e8ull, 0x0ull);
    {   /* 00892f4f CALL 0x892f6c */
        c->r[4] -= 4; wr32(c->r[4], 0x892f54u);
        CALL_FN(00892f6c);
    }
    s3_verify_return(c, 0x00892f54u);
    s3_instruction(c, 0x00892f54u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00892f54 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00892f59u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00892f66; }  /* 00892f59 JE 0x892f66 */
    s3_instruction(c, 0x00892f5bu, 1u, 0x56ull, 0x0ull);
    {   /* 00892f5b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892f5cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00892f5c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00892f61u, 5u, 0xffb70287e8ull, 0x0ull);
    {   /* 00892f61 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x892f66u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00892f66u);
L_00892f66: ;
    s3_instruction(c, 0x00892f66u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00892f66 MOV EAX,ESI */
    s3_instruction(c, 0x00892f68u, 1u, 0x5eull, 0x0ull);
    {   /* 00892f68 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00892f69u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00892f69 RET 0x4 */
}
void fn_00892f6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00892f6cu, 5u, 0xacc1abb8ull, 0x0ull);
    c->r[0] = 0xacc1abu;  /* 00892f6c MOV EAX,0xacc1ab */
    s3_instruction(c, 0x00892f71u, 5u, 0x1cdc22e8ull, 0x0ull);
    {   /* 00892f71 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x892f76u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00892f76u);
    s3_instruction(c, 0x00892f76u, 1u, 0x51ull, 0x0ull);
    {   /* 00892f76 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892f77u, 1u, 0x56ull, 0x0ull);
    {   /* 00892f77 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892f78u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00892f78 MOV ESI,ECX */
    s3_instruction(c, 0x00892f7au, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00892f7a MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00892f7du, 6u, 0xb3af3806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3af38u));  /* 00892f7d MOV dword ptr [ESI],0xb3af38 */
    s3_instruction(c, 0x00892f83u, 3u, 0x244e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x24u);  /* 00892f83 LEA ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x00892f86u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00892f86 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00892f8du, 6u, 0xaf370801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3708u));  /* 00892f8d MOV dword ptr [ECX],0xaf3708 */
    s3_instruction(c, 0x00892f93u, 5u, 0xffc76070e8ull, 0x0ull);
    {   /* 00892f93 CALL 0x509008 */
        c->r[4] -= 4; wr32(c->r[4], 0x892f98u);
        recomp_call(c, 0x509008u);
    }
    s3_verify_return(c, 0x00892f98u);
    s3_instruction(c, 0x00892f98u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00892f98 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00892f9cu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00892f9c LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00892f9fu, 6u, 0xb3af3c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb3af3cu));  /* 00892f9f MOV dword ptr [ECX],0xb3af3c */
    s3_instruction(c, 0x00892fa5u, 5u, 0xd6ce8ull, 0x0ull);
    {   /* 00892fa5 CALL 0x893d16 */
        c->r[4] -= 4; wr32(c->r[4], 0x892faau);
        recomp_call(c, 0x893d16u);
    }
    s3_verify_return(c, 0x00892faau);
    s3_instruction(c, 0x00892faau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00892faa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00892fadu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00892fad MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00892fb3u, 1u, 0x5eull, 0x0ull);
    {   /* 00892fb3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00892fb4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00892fb4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00892fbbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00892fbb LEAVE */
    s3_instruction(c, 0x00892fbcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00892fbc RET */
}
void fn_00893ddc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00893ddcu, 1u, 0x56ull, 0x0ull);
    {   /* 00893ddc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893dddu, 1u, 0x57ull, 0x0ull);
    {   /* 00893ddd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00893ddeu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00893dde MOV EDI,ECX */
    s3_instruction(c, 0x00893de0u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00893de0 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00893de3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00893de3 MOV ECX,ESI */
    s3_instruction(c, 0x00893de5u, 5u, 0xffb6f37ce8ull, 0x0ull);
    {   /* 00893de5 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x893deau);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00893deau);
    s3_instruction(c, 0x00893deau, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00893dea MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00893dedu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00893ded MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00893df1u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00893df1 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00893df3u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00893df3 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00893df6u, 3u, 0x44effull, 0x0ull);
    {   /* 00893df6 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00893df9u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00893dfe; }  /* 00893df9 JNE 0x893dfe */
    s3_instruction(c, 0x00893dfbu, 3u, 0x2683ull, 0x0ull);
    {   /* 00893dfb AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00893dfe: ;
    s3_instruction(c, 0x00893dfeu, 1u, 0x5full, 0x0ull);
    {   /* 00893dfe POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00893dffu, 1u, 0x5eull, 0x0ull);
    {   /* 00893dff POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00893e00u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00893e00 RET 0x4 */
}
void fn_00894bd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00894bd3u, 1u, 0x56ull, 0x0ull);
    {   /* 00894bd3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00894bd4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00894bd4 MOV ESI,ECX */
    s3_instruction(c, 0x00894bd6u, 5u, 0x19e8ull, 0x0ull);
    {   /* 00894bd6 CALL 0x894bf4 */
        c->r[4] -= 4; wr32(c->r[4], 0x894bdbu);
        CALL_FN(00894bf4);
    }
    s3_verify_return(c, 0x00894bdbu);
    s3_instruction(c, 0x00894bdbu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00894bdb TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00894be0u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00894bee; }  /* 00894be0 JE 0x894bee */
    s3_instruction(c, 0x00894be2u, 6u, 0xbf68880d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6888u);  /* 00894be2 MOV ECX,dword ptr [0xbf6888] */
    s3_instruction(c, 0x00894be8u, 1u, 0x56ull, 0x0ull);
    {   /* 00894be8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00894be9u, 5u, 0xfffff1eee8ull, 0x0ull);
    {   /* 00894be9 CALL 0x893ddc */
        c->r[4] -= 4; wr32(c->r[4], 0x894beeu);
        CALL_FN(00893ddc);
    }
    s3_verify_return(c, 0x00894beeu);
L_00894bee: ;
    s3_instruction(c, 0x00894beeu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00894bee MOV EAX,ESI */
    s3_instruction(c, 0x00894bf0u, 1u, 0x5eull, 0x0ull);
    {   /* 00894bf0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00894bf1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00894bf1 RET 0x4 */
}
void fn_00894bf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00894bf4u, 5u, 0xacc378b8ull, 0x0ull);
    c->r[0] = 0xacc378u;  /* 00894bf4 MOV EAX,0xacc378 */
    s3_instruction(c, 0x00894bf9u, 5u, 0x1cbf9ae8ull, 0x0ull);
    {   /* 00894bf9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x894bfeu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00894bfeu);
    s3_instruction(c, 0x00894bfeu, 1u, 0x51ull, 0x0ull);
    {   /* 00894bfe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00894bffu, 1u, 0x56ull, 0x0ull);
    {   /* 00894bff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00894c00u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00894c00 MOV ESI,ECX */
    s3_instruction(c, 0x00894c02u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00894c02 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00894c05u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00894c05 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00894c09u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00894c09 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00894c0cu, 5u, 0xffffeeabe8ull, 0x0ull);
    {   /* 00894c0c CALL 0x893abc */
        c->r[4] -= 4; wr32(c->r[4], 0x894c11u);
        recomp_call(c, 0x893abcu);
    }
    s3_verify_return(c, 0x00894c11u);
    s3_instruction(c, 0x00894c11u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00894c11 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00894c14u, 6u, 0xb3af4406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3af44u));  /* 00894c14 MOV dword ptr [ESI],0xb3af44 */
    s3_instruction(c, 0x00894c1au, 1u, 0x5eull, 0x0ull);
    {   /* 00894c1a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00894c1bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00894c1b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00894c22u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00894c22 LEAVE */
    s3_instruction(c, 0x00894c23u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00894c23 RET */
}
