#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00888c59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00888c59u, 1u, 0x56ull, 0x0ull);
    {   /* 00888c59 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888c5au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00888c5a MOV ESI,ECX */
    s3_instruction(c, 0x00888c5cu, 5u, 0x18e8ull, 0x0ull);
    {   /* 00888c5c CALL 0x888c79 */
        c->r[4] -= 4; wr32(c->r[4], 0x888c61u);
        CALL_FN(00888c79);
    }
    s3_verify_return(c, 0x00888c61u);
    s3_instruction(c, 0x00888c61u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00888c61 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00888c66u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00888c73; }  /* 00888c66 JE 0x888c73 */
    s3_instruction(c, 0x00888c68u, 1u, 0x56ull, 0x0ull);
    {   /* 00888c68 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888c69u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00888c69 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00888c6eu, 5u, 0xffb7a57ae8ull, 0x0ull);
    {   /* 00888c6e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x888c73u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00888c73u);
L_00888c73: ;
    s3_instruction(c, 0x00888c73u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00888c73 MOV EAX,ESI */
    s3_instruction(c, 0x00888c75u, 1u, 0x5eull, 0x0ull);
    {   /* 00888c75 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00888c76u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00888c76 RET 0x4 */
}
void fn_00888c79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00888c79u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 00888c79 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x00888c7fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00888c7f RET */
}
void fn_00889352(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00889352u, 1u, 0x56ull, 0x0ull);
    {   /* 00889352 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00889353u, 1u, 0x57ull, 0x0ull);
    {   /* 00889353 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00889354u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00889354 MOV EDI,ECX */
    s3_instruction(c, 0x00889356u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00889356 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00889359u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00889359 MOV ECX,ESI */
    s3_instruction(c, 0x0088935bu, 5u, 0xffb79e06e8ull, 0x0ull);
    {   /* 0088935b CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x889360u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00889360u);
    s3_instruction(c, 0x00889360u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00889360 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00889363u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00889363 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00889367u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00889367 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00889369u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00889369 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0088936cu, 3u, 0x44effull, 0x0ull);
    {   /* 0088936c DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0088936fu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00889374; }  /* 0088936f JNE 0x889374 */
    s3_instruction(c, 0x00889371u, 3u, 0x2683ull, 0x0ull);
    {   /* 00889371 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00889374: ;
    s3_instruction(c, 0x00889374u, 1u, 0x5full, 0x0ull);
    {   /* 00889374 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00889375u, 1u, 0x5eull, 0x0ull);
    {   /* 00889375 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00889376u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00889376 RET 0x4 */
}
void fn_008893be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008893beu, 1u, 0x56ull, 0x0ull);
    {   /* 008893be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008893bfu, 1u, 0x57ull, 0x0ull);
    {   /* 008893bf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008893c0u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 008893c0 MOV EDI,ECX */
    s3_instruction(c, 0x008893c2u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 008893c2 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x008893c5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008893c5 MOV ECX,ESI */
    s3_instruction(c, 0x008893c7u, 5u, 0xffb79d9ae8ull, 0x0ull);
    {   /* 008893c7 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x8893ccu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x008893ccu);
    s3_instruction(c, 0x008893ccu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 008893cc MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x008893cfu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 008893cf MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x008893d3u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 008893d3 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x008893d5u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 008893d5 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x008893d8u, 3u, 0x44effull, 0x0ull);
    {   /* 008893d8 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x008893dbu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008893e0; }  /* 008893db JNE 0x8893e0 */
    s3_instruction(c, 0x008893ddu, 3u, 0x2683ull, 0x0ull);
    {   /* 008893dd AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008893e0: ;
    s3_instruction(c, 0x008893e0u, 1u, 0x5full, 0x0ull);
    {   /* 008893e0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008893e1u, 1u, 0x5eull, 0x0ull);
    {   /* 008893e1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008893e2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008893e2 RET 0x4 */
}
void fn_0088aef5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088aef5u, 1u, 0x56ull, 0x0ull);
    {   /* 0088aef5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088aef6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0088aef6 MOV ESI,ECX */
    s3_instruction(c, 0x0088aef8u, 5u, 0x3fe8ull, 0x0ull);
    {   /* 0088aef8 CALL 0x88af3c */
        c->r[4] -= 4; wr32(c->r[4], 0x88aefdu);
        CALL_FN(0088af3c);
    }
    s3_verify_return(c, 0x0088aefdu);
    s3_instruction(c, 0x0088aefdu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0088aefd TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088af02u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088af10; }  /* 0088af02 JE 0x88af10 */
    s3_instruction(c, 0x0088af04u, 6u, 0xbf684c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf684cu);  /* 0088af04 MOV ECX,dword ptr [0xbf684c] */
    s3_instruction(c, 0x0088af0au, 1u, 0x56ull, 0x0ull);
    {   /* 0088af0a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088af0bu, 5u, 0xffffe4aee8ull, 0x0ull);
    {   /* 0088af0b CALL 0x8893be */
        c->r[4] -= 4; wr32(c->r[4], 0x88af10u);
        CALL_FN(008893be);
    }
    s3_verify_return(c, 0x0088af10u);
L_0088af10: ;
    s3_instruction(c, 0x0088af10u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0088af10 MOV EAX,ESI */
    s3_instruction(c, 0x0088af12u, 1u, 0x5eull, 0x0ull);
    {   /* 0088af12 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088af13u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0088af13 RET 0x4 */
}
void fn_0088af3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088af3cu, 5u, 0xacb704b8ull, 0x0ull);
    c->r[0] = 0xacb704u;  /* 0088af3c MOV EAX,0xacb704 */
    s3_instruction(c, 0x0088af41u, 5u, 0x1d5c52e8ull, 0x0ull);
    {   /* 0088af41 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x88af46u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0088af46u);
    s3_instruction(c, 0x0088af46u, 1u, 0x51ull, 0x0ull);
    {   /* 0088af46 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088af47u, 1u, 0x56ull, 0x0ull);
    {   /* 0088af47 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088af48u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0088af48 MOV ESI,ECX */
    s3_instruction(c, 0x0088af4au, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0088af4a MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0088af4du, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0088af4d LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0088af50u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0088af50 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0088af57u, 5u, 0x24e8ull, 0x0ull);
    {   /* 0088af57 CALL 0x88af80 */
        c->r[4] -= 4; wr32(c->r[4], 0x88af5cu);
        CALL_FN(0088af80);
    }
    s3_verify_return(c, 0x0088af5cu);
    s3_instruction(c, 0x0088af5cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0088af5c MOV EAX,ESI */
    s3_instruction(c, 0x0088af5eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0088af5e NEG EAX */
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
    s3_instruction(c, 0x0088af60u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0088af60 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0088af63u, 2u, 0xc01bull, 0x0ull);
    {   /* 0088af63 SBB EAX,EAX */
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
    s3_instruction(c, 0x0088af65u, 2u, 0xc123ull, 0x0ull);
    {   /* 0088af65 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088af67u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0088af67 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0088af6au, 6u, 0xb3ac0000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3ac00u));  /* 0088af6a MOV dword ptr [EAX],0xb3ac00 */
    s3_instruction(c, 0x0088af70u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0088af70 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0088af76u, 1u, 0x5eull, 0x0ull);
    {   /* 0088af76 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088af77u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0088af77 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0088af7eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0088af7e LEAVE */
    s3_instruction(c, 0x0088af7fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0088af7f RET */
}
void fn_0088af80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088af80u, 5u, 0xacb77eb8ull, 0x0ull);
    c->r[0] = 0xacb77eu;  /* 0088af80 MOV EAX,0xacb77e */
    s3_instruction(c, 0x0088af85u, 5u, 0x1d5c0ee8ull, 0x0ull);
    {   /* 0088af85 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x88af8au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0088af8au);
    s3_instruction(c, 0x0088af8au, 1u, 0x51ull, 0x0ull);
    {   /* 0088af8a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088af8bu, 1u, 0x56ull, 0x0ull);
    {   /* 0088af8b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088af8cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0088af8c MOV ESI,ECX */
    s3_instruction(c, 0x0088af8eu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0088af8e MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0088af91u, 3u, 0x404e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x40u);  /* 0088af91 LEA ECX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x0088af94u, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 0088af94 MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0088af9bu, 5u, 0xffbd8606e8ull, 0x0ull);
    {   /* 0088af9b CALL 0x4635a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x88afa0u);
        recomp_call(c, 0x4635a6u);
    }
    s3_verify_return(c, 0x0088afa0u);
    s3_instruction(c, 0x0088afa0u, 3u, 0x3c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3cu);  /* 0088afa0 LEA ECX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x0088afa3u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0088afa3 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0088afa7u, 5u, 0xffbcc299e8ull, 0x0ull);
    {   /* 0088afa7 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x88afacu);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x0088afacu);
    s3_instruction(c, 0x0088afacu, 3u, 0x384e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x38u);  /* 0088afac LEA ECX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x0088afafu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0088afaf MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0088afb3u, 5u, 0xffbe9794e8ull, 0x0ull);
    {   /* 0088afb3 CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x88afb8u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x0088afb8u);
    s3_instruction(c, 0x0088afb8u, 3u, 0x344e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x34u);  /* 0088afb8 LEA ECX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x0088afbbu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0088afbb MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0088afbfu, 5u, 0xffb7b31be8ull, 0x0ull);
    {   /* 0088afbf CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x88afc4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0088afc4u);
    s3_instruction(c, 0x0088afc4u, 3u, 0x244e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x24u);  /* 0088afc4 LEA ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x0088afc7u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0088afc7 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0088afcbu, 5u, 0xffbd85d6e8ull, 0x0ull);
    {   /* 0088afcb CALL 0x4635a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x88afd0u);
        recomp_call(c, 0x4635a6u);
    }
    s3_verify_return(c, 0x0088afd0u);
    s3_instruction(c, 0x0088afd0u, 3u, 0x204e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x20u);  /* 0088afd0 LEA ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x0088afd3u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0088afd3 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0088afd7u, 5u, 0xffbcc269e8ull, 0x0ull);
    {   /* 0088afd7 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x88afdcu);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x0088afdcu);
    s3_instruction(c, 0x0088afdcu, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 0088afdc LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0088afdfu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0088afdf MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0088afe3u, 5u, 0xffbe9764e8ull, 0x0ull);
    {   /* 0088afe3 CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x88afe8u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x0088afe8u);
    s3_instruction(c, 0x0088afe8u, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 0088afe8 LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0088afebu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0088afeb MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0088afefu, 5u, 0xffb7b2ebe8ull, 0x0ull);
    {   /* 0088afef CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x88aff4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0088aff4u);
    s3_instruction(c, 0x0088aff4u, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 0088aff4 LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0088aff7u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0088aff7 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0088affbu, 5u, 0xffb7b2dfe8ull, 0x0ull);
    {   /* 0088affb CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x88b000u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0088b000u);
    s3_instruction(c, 0x0088b000u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0088b000 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088b004u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0088b004 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0088b007u, 5u, 0xffb7b2d3e8ull, 0x0ull);
    {   /* 0088b007 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x88b00cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0088b00cu);
    s3_instruction(c, 0x0088b00cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0088b00c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088b010u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0088b010 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0088b013u, 5u, 0xffb7b2c7e8ull, 0x0ull);
    {   /* 0088b013 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x88b018u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0088b018u);
    s3_instruction(c, 0x0088b018u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0088b018 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0088b01bu, 1u, 0x5eull, 0x0ull);
    {   /* 0088b01b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088b01cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0088b01c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0088b023u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0088b023 LEAVE */
    s3_instruction(c, 0x0088b024u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0088b024 RET */
}
void fn_0088b066(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088b066u, 1u, 0x56ull, 0x0ull);
    {   /* 0088b066 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088b067u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0088b067 MOV ESI,ECX */
    s3_instruction(c, 0x0088b069u, 5u, 0x19e8ull, 0x0ull);
    {   /* 0088b069 CALL 0x88b087 */
        c->r[4] -= 4; wr32(c->r[4], 0x88b06eu);
        CALL_FN(0088b087);
    }
    s3_verify_return(c, 0x0088b06eu);
    s3_instruction(c, 0x0088b06eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0088b06e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088b073u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088b081; }  /* 0088b073 JE 0x88b081 */
    s3_instruction(c, 0x0088b075u, 6u, 0xbf68500d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6850u);  /* 0088b075 MOV ECX,dword ptr [0xbf6850] */
    s3_instruction(c, 0x0088b07bu, 1u, 0x56ull, 0x0ull);
    {   /* 0088b07b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088b07cu, 5u, 0xffffe2d1e8ull, 0x0ull);
    {   /* 0088b07c CALL 0x889352 */
        c->r[4] -= 4; wr32(c->r[4], 0x88b081u);
        CALL_FN(00889352);
    }
    s3_verify_return(c, 0x0088b081u);
L_0088b081: ;
    s3_instruction(c, 0x0088b081u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0088b081 MOV EAX,ESI */
    s3_instruction(c, 0x0088b083u, 1u, 0x5eull, 0x0ull);
    {   /* 0088b083 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088b084u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0088b084 RET 0x4 */
}
void fn_0088b087(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088b087u, 5u, 0xacb790b8ull, 0x0ull);
    c->r[0] = 0xacb790u;  /* 0088b087 MOV EAX,0xacb790 */
    s3_instruction(c, 0x0088b08cu, 5u, 0x1d5b07e8ull, 0x0ull);
    {   /* 0088b08c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x88b091u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0088b091u);
    s3_instruction(c, 0x0088b091u, 1u, 0x51ull, 0x0ull);
    {   /* 0088b091 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088b092u, 1u, 0x56ull, 0x0ull);
    {   /* 0088b092 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088b093u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0088b093 MOV ESI,ECX */
    s3_instruction(c, 0x0088b095u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0088b095 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0088b098u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0088b098 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088b09cu, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 0088b09c LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0088b09fu, 5u, 0xffb7b23be8ull, 0x0ull);
    {   /* 0088b09f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x88b0a4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0088b0a4u);
    s3_instruction(c, 0x0088b0a4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0088b0a4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0088b0a7u, 6u, 0xb3abf406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3abf4u));  /* 0088b0a7 MOV dword ptr [ESI],0xb3abf4 */
    s3_instruction(c, 0x0088b0adu, 1u, 0x5eull, 0x0ull);
    {   /* 0088b0ad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088b0aeu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0088b0ae MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0088b0b5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0088b0b5 LEAVE */
    s3_instruction(c, 0x0088b0b6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0088b0b6 RET */
}
void fn_0088f2b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088f2b4u, 1u, 0x56ull, 0x0ull);
    {   /* 0088f2b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088f2b5u, 1u, 0x57ull, 0x0ull);
    {   /* 0088f2b5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088f2b6u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0088f2b6 MOV EDI,ECX */
    s3_instruction(c, 0x0088f2b8u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0088f2b8 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0088f2bbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0088f2bb MOV ECX,ESI */
    s3_instruction(c, 0x0088f2bdu, 5u, 0xffb73ea4e8ull, 0x0ull);
    {   /* 0088f2bd CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x88f2c2u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0088f2c2u);
    s3_instruction(c, 0x0088f2c2u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0088f2c2 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0088f2c5u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0088f2c5 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0088f2c9u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0088f2c9 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0088f2cbu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0088f2cb MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0088f2ceu, 3u, 0x44effull, 0x0ull);
    {   /* 0088f2ce DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0088f2d1u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088f2d6; }  /* 0088f2d1 JNE 0x88f2d6 */
    s3_instruction(c, 0x0088f2d3u, 3u, 0x2683ull, 0x0ull);
    {   /* 0088f2d3 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0088f2d6: ;
    s3_instruction(c, 0x0088f2d6u, 1u, 0x5full, 0x0ull);
    {   /* 0088f2d6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0088f2d7u, 1u, 0x5eull, 0x0ull);
    {   /* 0088f2d7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088f2d8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0088f2d8 RET 0x4 */
}
