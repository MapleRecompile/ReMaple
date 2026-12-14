#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00fa6790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fa6790u, 1u, 0x53ull, 0x0ull);
    {   /* 00fa6790 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa6791u, 1u, 0x56ull, 0x0ull);
    {   /* 00fa6791 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa6792u, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 00fa6792 MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00fa6796u, 2u, 0xf685ull, 0x0ull);
    {   /* 00fa6796 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa6798u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00fa6798 MOV EBX,ECX */
    s3_instruction(c, 0x00fa679au, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00fa67c0; }  /* 00fa679a JE 0xfa67c0 */
    s3_instruction(c, 0x00fa679cu, 1u, 0x57ull, 0x0ull);
    {   /* 00fa679c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa679du, 3u, 0x498dull, 0x0ull);
    c->r[1] = c->r[1];  /* 00fa679d LEA ECX,dword ptr [ECX] */
L_00fa67a0: ;
    s3_instruction(c, 0x00fa67a0u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00fa67a0 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00fa67a3u, 1u, 0x50ull, 0x0ull);
    {   /* 00fa67a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa67a4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00fa67a4 MOV ECX,EBX */
    s3_instruction(c, 0x00fa67a6u, 5u, 0xffffffe5e8ull, 0x0ull);
    {   /* 00fa67a6 CALL 0xfa6790 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa67abu);
        CALL_FN(00fa6790);
    }
    s3_verify_return(c, 0x00fa67abu);
    s3_instruction(c, 0x00fa67abu, 3u, 0x87e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x8u));  /* 00fa67ab MOV EDI,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00fa67aeu, 2u, 0x186aull, 0x0ull);
    {   /* 00fa67ae PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa67b0u, 1u, 0x56ull, 0x0ull);
    {   /* 00fa67b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa67b1u, 5u, 0x2072ae8ull, 0x0ull);
    {   /* 00fa67b1 CALL 0xfc6ee0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa67b6u);
        recomp_call(c, 0xfc6ee0u);
    }
    s3_verify_return(c, 0x00fa67b6u);
    s3_instruction(c, 0x00fa67b6u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fa67b6 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa67b9u, 2u, 0xff85ull, 0x0ull);
    {   /* 00fa67b9 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa67bbu, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 00fa67bb MOV ESI,EDI */
    s3_instruction(c, 0x00fa67bdu, 2u, 0xe175ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00fa67a0; }  /* 00fa67bd JNE 0xfa67a0 */
    s3_instruction(c, 0x00fa67bfu, 1u, 0x5full, 0x0ull);
    {   /* 00fa67bf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00fa67c0: ;
    s3_instruction(c, 0x00fa67c0u, 1u, 0x5eull, 0x0ull);
    {   /* 00fa67c0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00fa67c1u, 1u, 0x5bull, 0x0ull);
    {   /* 00fa67c1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00fa67c2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00fa67c2 RET 0x4 */
}
void fn_00fa67d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fa67d0u, 1u, 0x53ull, 0x0ull);
    {   /* 00fa67d0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa67d1u, 1u, 0x56ull, 0x0ull);
    {   /* 00fa67d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa67d2u, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 00fa67d2 MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00fa67d6u, 2u, 0xf685ull, 0x0ull);
    {   /* 00fa67d6 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa67d8u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00fa67d8 MOV EBX,ECX */
    s3_instruction(c, 0x00fa67dau, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00fa6800; }  /* 00fa67da JE 0xfa6800 */
    s3_instruction(c, 0x00fa67dcu, 1u, 0x57ull, 0x0ull);
    {   /* 00fa67dc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa67ddu, 3u, 0x498dull, 0x0ull);
    c->r[1] = c->r[1];  /* 00fa67dd LEA ECX,dword ptr [ECX] */
L_00fa67e0: ;
    s3_instruction(c, 0x00fa67e0u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00fa67e0 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00fa67e3u, 1u, 0x50ull, 0x0ull);
    {   /* 00fa67e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa67e4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00fa67e4 MOV ECX,EBX */
    s3_instruction(c, 0x00fa67e6u, 5u, 0xffffffe5e8ull, 0x0ull);
    {   /* 00fa67e6 CALL 0xfa67d0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa67ebu);
        CALL_FN(00fa67d0);
    }
    s3_verify_return(c, 0x00fa67ebu);
    s3_instruction(c, 0x00fa67ebu, 3u, 0x87e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x8u));  /* 00fa67eb MOV EDI,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00fa67eeu, 2u, 0x186aull, 0x0ull);
    {   /* 00fa67ee PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa67f0u, 1u, 0x56ull, 0x0ull);
    {   /* 00fa67f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa67f1u, 5u, 0x206eae8ull, 0x0ull);
    {   /* 00fa67f1 CALL 0xfc6ee0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa67f6u);
        recomp_call(c, 0xfc6ee0u);
    }
    s3_verify_return(c, 0x00fa67f6u);
    s3_instruction(c, 0x00fa67f6u, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fa67f6 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa67f9u, 2u, 0xff85ull, 0x0ull);
    {   /* 00fa67f9 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa67fbu, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 00fa67fb MOV ESI,EDI */
    s3_instruction(c, 0x00fa67fdu, 2u, 0xe175ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00fa67e0; }  /* 00fa67fd JNE 0xfa67e0 */
    s3_instruction(c, 0x00fa67ffu, 1u, 0x5full, 0x0ull);
    {   /* 00fa67ff POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00fa6800: ;
    s3_instruction(c, 0x00fa6800u, 1u, 0x5eull, 0x0ull);
    {   /* 00fa6800 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00fa6801u, 1u, 0x5bull, 0x0ull);
    {   /* 00fa6801 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00fa6802u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00fa6802 RET 0x4 */
}
void fn_00fa6e50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fa6e50u, 1u, 0x53ull, 0x0ull);
    {   /* 00fa6e50 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa6e51u, 1u, 0x56ull, 0x0ull);
    {   /* 00fa6e51 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa6e52u, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 00fa6e52 MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00fa6e56u, 2u, 0xf685ull, 0x0ull);
    {   /* 00fa6e56 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa6e58u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00fa6e58 MOV EBX,ECX */
    s3_instruction(c, 0x00fa6e5au, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00fa6e88; }  /* 00fa6e5a JE 0xfa6e88 */
    s3_instruction(c, 0x00fa6e5cu, 1u, 0x57ull, 0x0ull);
    {   /* 00fa6e5c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa6e5du, 3u, 0x498dull, 0x0ull);
    c->r[1] = c->r[1];  /* 00fa6e5d LEA ECX,dword ptr [ECX] */
L_00fa6e60: ;
    s3_instruction(c, 0x00fa6e60u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00fa6e60 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00fa6e63u, 1u, 0x50ull, 0x0ull);
    {   /* 00fa6e63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa6e64u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00fa6e64 MOV ECX,EBX */
    s3_instruction(c, 0x00fa6e66u, 5u, 0xffffffe5e8ull, 0x0ull);
    {   /* 00fa6e66 CALL 0xfa6e50 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa6e6bu);
        CALL_FN(00fa6e50);
    }
    s3_verify_return(c, 0x00fa6e6bu);
    s3_instruction(c, 0x00fa6e6bu, 3u, 0x87e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x8u));  /* 00fa6e6b MOV EDI,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00fa6e6eu, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00fa6e6e LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00fa6e71u, 5u, 0xfffff99ae8ull, 0x0ull);
    {   /* 00fa6e71 CALL 0xfa6810 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa6e76u);
        recomp_call(c, 0xfa6810u);
    }
    s3_verify_return(c, 0x00fa6e76u);
    s3_instruction(c, 0x00fa6e76u, 2u, 0x186aull, 0x0ull);
    {   /* 00fa6e76 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa6e78u, 1u, 0x56ull, 0x0ull);
    {   /* 00fa6e78 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fa6e79u, 5u, 0x20062e8ull, 0x0ull);
    {   /* 00fa6e79 CALL 0xfc6ee0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfa6e7eu);
        recomp_call(c, 0xfc6ee0u);
    }
    s3_verify_return(c, 0x00fa6e7eu);
    s3_instruction(c, 0x00fa6e7eu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fa6e7e ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa6e81u, 2u, 0xff85ull, 0x0ull);
    {   /* 00fa6e81 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fa6e83u, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 00fa6e83 MOV ESI,EDI */
    s3_instruction(c, 0x00fa6e85u, 2u, 0xd975ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00fa6e60; }  /* 00fa6e85 JNE 0xfa6e60 */
    s3_instruction(c, 0x00fa6e87u, 1u, 0x5full, 0x0ull);
    {   /* 00fa6e87 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00fa6e88: ;
    s3_instruction(c, 0x00fa6e88u, 1u, 0x5eull, 0x0ull);
    {   /* 00fa6e88 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00fa6e89u, 1u, 0x5bull, 0x0ull);
    {   /* 00fa6e89 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00fa6e8au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00fa6e8a RET 0x4 */
}
void fn_00fbc190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fbc190u, 1u, 0x55ull, 0x0ull);
    {   /* 00fbc190 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbc191u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00fbc191 MOV EBP,ESP */
    s3_instruction(c, 0x00fbc193u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 00fbc193 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fbc196u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 00fbc196 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x00fbc199u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00fbc199 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00fbc19cu, 5u, 0xffffd34fe8ull, 0x0ull);
    {   /* 00fbc19c CALL 0xfb94f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfbc1a1u);
        recomp_call(c, 0xfb94f0u);
    }
    s3_verify_return(c, 0x00fbc1a1u);
    s3_instruction(c, 0x00fbc1a1u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 00fbc1a1 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00fbc1a4u, 2u, 0xd233ull, 0x0ull);
    {   /* 00fbc1a4 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fbc1a6u, 3u, 0x871f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[1] + 0x8u))), 0xfbc1a6u);  /* 00fbc1a6 DIV dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x00fbc1a9u, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 00fbc1a9 MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x00fbc1acu, 4u, 0xc7d83ull, 0x0ull);
    {   /* 00fbc1ac CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fbc1b0u, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00fbc1c5; }  /* 00fbc1b0 JNE 0xfbc1c5 */
    s3_instruction(c, 0x00fbc1b2u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 00fbc1b2 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00fbc1b5u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 00fbc1b5 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x00fbc1b7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00fbc1b7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00fbc1bau, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 00fbc1ba MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00fbc1bdu, 3u, 0x8528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x8u));  /* 00fbc1bd MOV EDX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x00fbc1c0u, 3u, 0x881489ull, 0x0ull);
    wr32((c->r[0] + c->r[1] * 4u), (uint32_t)(c->r[2]));  /* 00fbc1c0 MOV dword ptr [EAX + ECX*0x4],EDX */
    s3_instruction(c, 0x00fbc1c3u, 2u, 0xcebull, 0x0ull);
    goto L_00fbc1d1;  /* 00fbc1c3 JMP 0xfbc1d1 */
L_00fbc1c5: ;
    s3_instruction(c, 0x00fbc1c5u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00fbc1c5 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00fbc1c8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00fbc1c8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00fbc1cbu, 3u, 0x8518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x8u));  /* 00fbc1cb MOV EDX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x00fbc1ceu, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 00fbc1ce MOV dword ptr [EAX + 0x8],EDX */
L_00fbc1d1: ;
    s3_instruction(c, 0x00fbc1d1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00fbc1d1 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00fbc1d4u, 1u, 0x50ull, 0x0ull);
    {   /* 00fbc1d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbc1d5u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 00fbc1d5 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00fbc1d8u, 5u, 0xffffb633e8ull, 0x0ull);
    {   /* 00fbc1d8 CALL 0xfb7810 */
        c->r[4] -= 4; wr32(c->r[4], 0xfbc1ddu);
        recomp_call(c, 0xfb7810u);
    }
    s3_verify_return(c, 0x00fbc1ddu);
    s3_instruction(c, 0x00fbc1ddu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 00fbc1dd MOV ESP,EBP */
    s3_instruction(c, 0x00fbc1dfu, 1u, 0x5dull, 0x0ull);
    {   /* 00fbc1df POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00fbc1e0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00fbc1e0 RET 0x8 */
}
void fn_00fbcf00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fbcf00u, 1u, 0x55ull, 0x0ull);
    {   /* 00fbcf00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbcf01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00fbcf01 MOV EBP,ESP */
    s3_instruction(c, 0x00fbcf03u, 1u, 0x51ull, 0x0ull);
    {   /* 00fbcf03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbcf04u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00fbcf04 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00fbcf07u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00fbcf07 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00fbcf0au, 5u, 0xfffe5d41e8ull, 0x0ull);
    {   /* 00fbcf0a CALL 0xfa2c50 */
        c->r[4] -= 4; wr32(c->r[4], 0xfbcf0fu);
        recomp_call(c, 0xfa2c50u);
    }
    s3_verify_return(c, 0x00fbcf0fu);
    s3_instruction(c, 0x00fbcf0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00fbcf0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbcf10u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00fbcf10 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00fbcf13u, 5u, 0x1e8e8ull, 0x0ull);
    {   /* 00fbcf13 CALL 0xfbd100 */
        c->r[4] -= 4; wr32(c->r[4], 0xfbcf18u);
        recomp_call(c, 0xfbd100u);
    }
    s3_verify_return(c, 0x00fbcf18u);
    s3_instruction(c, 0x00fbcf18u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00fbcf18 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00fbcf1bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 00fbcf1b MOV ESP,EBP */
    s3_instruction(c, 0x00fbcf1du, 1u, 0x5dull, 0x0ull);
    {   /* 00fbcf1d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00fbcf1eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00fbcf1e RET 0x4 */
}
void fn_00fbcf30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fbcf30u, 1u, 0x55ull, 0x0ull);
    {   /* 00fbcf30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbcf31u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00fbcf31 MOV EBP,ESP */
    s3_instruction(c, 0x00fbcf33u, 1u, 0x51ull, 0x0ull);
    {   /* 00fbcf33 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbcf34u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00fbcf34 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00fbcf37u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00fbcf37 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00fbcf3au, 5u, 0xfffe43b1e8ull, 0x0ull);
    {   /* 00fbcf3a CALL 0xfa12f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfbcf3fu);
        recomp_call(c, 0xfa12f0u);
    }
    s3_verify_return(c, 0x00fbcf3fu);
    s3_instruction(c, 0x00fbcf3fu, 1u, 0x50ull, 0x0ull);
    {   /* 00fbcf3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbcf40u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00fbcf40 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00fbcf43u, 5u, 0x1b8e8ull, 0x0ull);
    {   /* 00fbcf43 CALL 0xfbd100 */
        c->r[4] -= 4; wr32(c->r[4], 0xfbcf48u);
        recomp_call(c, 0xfbd100u);
    }
    s3_verify_return(c, 0x00fbcf48u);
    s3_instruction(c, 0x00fbcf48u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00fbcf48 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00fbcf4bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 00fbcf4b MOV ESP,EBP */
    s3_instruction(c, 0x00fbcf4du, 1u, 0x5dull, 0x0ull);
    {   /* 00fbcf4d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00fbcf4eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00fbcf4e RET 0x4 */
}
void fn_00fbd0d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00fbd0d0u, 1u, 0x55ull, 0x0ull);
    {   /* 00fbd0d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbd0d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00fbd0d1 MOV EBP,ESP */
    s3_instruction(c, 0x00fbd0d3u, 1u, 0x51ull, 0x0ull);
    {   /* 00fbd0d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbd0d4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00fbd0d4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00fbd0d7u, 4u, 0x87d83ull, 0x0ull);
    {   /* 00fbd0d7 CMP dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00fbd0dbu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00fbd0f0; }  /* 00fbd0db JE 0xfbd0f0 */
    s3_instruction(c, 0x00fbd0ddu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00fbd0dd MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00fbd0e0u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 00fbd0e0 SHL EAX,0x2 */
    s3_instruction(c, 0x00fbd0e3u, 1u, 0x50ull, 0x0ull);
    {   /* 00fbd0e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbd0e4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00fbd0e4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00fbd0e7u, 1u, 0x51ull, 0x0ull);
    {   /* 00fbd0e7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00fbd0e8u, 5u, 0xfffe5dc3e8ull, 0x0ull);
    {   /* 00fbd0e8 CALL 0xfa2eb0 */
        c->r[4] -= 4; wr32(c->r[4], 0xfbd0edu);
        recomp_call(c, 0xfa2eb0u);
    }
    s3_verify_return(c, 0x00fbd0edu);
    s3_instruction(c, 0x00fbd0edu, 3u, 0x8c483ull, 0x0ull);
    {   /* 00fbd0ed ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00fbd0f0: ;
    s3_instruction(c, 0x00fbd0f0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 00fbd0f0 MOV ESP,EBP */
    s3_instruction(c, 0x00fbd0f2u, 1u, 0x5dull, 0x0ull);
    {   /* 00fbd0f2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00fbd0f3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00fbd0f3 RET 0x8 */
}
