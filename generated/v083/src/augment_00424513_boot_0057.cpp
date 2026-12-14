#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00570e4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00570e4du, 1u, 0x56ull, 0x0ull);
    {   /* 00570e4d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00570e4eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00570e4e MOV ESI,ECX */
    s3_instruction(c, 0x00570e50u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00570e50 CALL 0x570e71 */
        c->r[4] -= 4; wr32(c->r[4], 0x570e55u);
        CALL_FN(00570e71);
    }
    s3_verify_return(c, 0x00570e55u);
    s3_instruction(c, 0x00570e55u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00570e55 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00570e5au, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00570e6a; }  /* 00570e5a JE 0x570e6a */
    s3_instruction(c, 0x00570e5cu, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 00570e5c LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x00570e5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00570e5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00570e60u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00570e60 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00570e65u, 5u, 0xffe92383e8ull, 0x0ull);
    {   /* 00570e65 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x570e6au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00570e6au);
L_00570e6a: ;
    s3_instruction(c, 0x00570e6au, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 00570e6a LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x00570e6du, 1u, 0x5eull, 0x0ull);
    {   /* 00570e6d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00570e6eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00570e6e RET 0x4 */
}
void fn_00570e71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00570e71u, 7u, 0xaf5214f441c7ull, 0x0ull);
    wr32((c->r[1] + 0xfffffff4u), (uint32_t)(0xaf5214u));  /* 00570e71 MOV dword ptr [ECX + -0xc],0xaf5214 */
    s3_instruction(c, 0x00570e78u, 7u, 0xaf51c8f841c7ull, 0x0ull);
    wr32((c->r[1] + 0xfffffff8u), (uint32_t)(0xaf51c8u));  /* 00570e78 MOV dword ptr [ECX + -0x8],0xaf51c8 */
    s3_instruction(c, 0x00570e7fu, 7u, 0xaf51c4fc41c7ull, 0x0ull);
    wr32((c->r[1] + 0xfffffffcu), (uint32_t)(0xaf51c4u));  /* 00570e7f MOV dword ptr [ECX + -0x4],0xaf51c4 */
    s3_instruction(c, 0x00570e86u, 6u, 0xaf51c001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf51c0u));  /* 00570e86 MOV dword ptr [ECX],0xaf51c0 */
    s3_instruction(c, 0x00570e8cu, 5u, 0xfffb81a4e9ull, 0x0ull);
    c->eip = 0x570e8cu; recomp_jump(c, 0x529035u); return;  /* 00570e8c JMP 0x529035 */
}
void fn_00570eb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00570eb8u, 1u, 0x55ull, 0x0ull);
    {   /* 00570eb8 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00570eb9u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00570eb9 MOV EBP,ESP */
    s3_instruction(c, 0x00570ebbu, 6u, 0xd0ec81ull, 0x0ull);
    {   /* 00570ebb SUB ESP,0xd0 */
        uint32_t a_ = c->r[4], b_ = 0xd0u;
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
    s3_instruction(c, 0x00570ec1u, 1u, 0x53ull, 0x0ull);
    {   /* 00570ec1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00570ec2u, 1u, 0x56ull, 0x0ull);
    {   /* 00570ec2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00570ec3u, 1u, 0x57ull, 0x0ull);
    {   /* 00570ec3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00570ec4u, 5u, 0xd068ull, 0x0ull);
    {   /* 00570ec4 PUSH 0xd0 */
        uint32_t v_ = 0xd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00570ec9u, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 00570ec9 LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00570ecfu, 2u, 0x6aull, 0x0ull);
    {   /* 00570ecf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00570ed1u, 1u, 0x50ull, 0x0ull);
    {   /* 00570ed1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00570ed2u, 5u, 0x4f0169e8ull, 0x0ull);
    {   /* 00570ed2 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x570ed7u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00570ed7u);
    s3_instruction(c, 0x00570ed7u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00570ed7 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00570edau, 6u, 0x989e8aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((rd8((c->r[6] + 0x98u))) & 0xffu);  /* 00570eda MOV BL,byte ptr [ESI + 0x98] */
    s3_instruction(c, 0x00570ee0u, 6u, 0xa5868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa5u));  /* 00570ee0 MOV EAX,dword ptr [ESI + 0xa5] */
    s3_instruction(c, 0x00570ee6u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00570ee6 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x00570ee9u, 2u, 0xdbf6ull, 0x0ull);
    {   /* 00570ee9 NEG BL */
        uint32_t b_ = (uint8_t)c->r[3], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00570eebu, 6u, 0xa5968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xa5u);  /* 00570eeb LEA EDX,dword ptr [ESI + 0xa5] */
    s3_instruction(c, 0x00570ef1u, 3u, 0x14528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x14u));  /* 00570ef1 MOV EDX,dword ptr [EDX + 0x14] */
    s3_instruction(c, 0x00570ef4u, 6u, 0xffffff308589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff30u), (uint32_t)(c->r[0]));  /* 00570ef4 MOV dword ptr [EBP + -0xd0],EAX */
    s3_instruction(c, 0x00570efau, 2u, 0x326aull, 0x0ull);
    {   /* 00570efa PUSH 0x32 */
        uint32_t v_ = 0x32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00570efcu, 1u, 0x59ull, 0x0ull);
    {   /* 00570efc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00570efdu, 6u, 0xffffff34bd8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffff34u);  /* 00570efd LEA EDI,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00570f03u, 2u, 0xdb1bull, 0x0ull);
    {   /* 00570f03 SBB EBX,EBX */
        uint32_t a_ = c->r[3], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00570f05u, 6u, 0x3e6e381ull, 0x0ull);
    {   /* 00570f05 AND EBX,0x3e6 */
        uint32_t r_ = (c->r[3] & 0x3e6u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00570f0bu, 6u, 0x1005f4c381ull, 0x0ull);
    {   /* 00570f0b ADD EBX,0x1005f4 */
        uint32_t a_ = c->r[3], b_ = 0x1005f4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00570f11u, 2u, 0xc033ull, 0x0ull);
    {   /* 00570f11 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00570f13u, 2u, 0xd33bull, 0x0ull);
    {   /* 00570f13 CMP EDX,EBX */
        uint32_t a_ = c->r[2], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00570f15u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 00570f15 STOSD.REP */
    s3_instruction(c, 0x00570f17u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00570f1f; }  /* 00570f17 JNE 0x570f1f */
    s3_instruction(c, 0x00570f19u, 6u, 0xffffff449589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff44u), (uint32_t)(c->r[2]));  /* 00570f19 MOV dword ptr [EBP + -0xbc],EDX */
L_00570f1f: ;
    s3_instruction(c, 0x00570f1fu, 6u, 0x88c681ull, 0x0ull);
    {   /* 00570f1f ADD ESI,0x88 */
        uint32_t a_ = c->r[6], b_ = 0x88u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00570f25u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00570f25 MOV ECX,ESI */
    s3_instruction(c, 0x00570f27u, 5u, 0xffee61eee8ull, 0x0ull);
    {   /* 00570f27 CALL 0x45711a */
        c->r[4] -= 4; wr32(c->r[4], 0x570f2cu);
        CALL_FN(0045711a);
    }
    s3_verify_return(c, 0x00570f2cu);
    s3_instruction(c, 0x00570f2cu, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 00570f2c LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00570f32u, 1u, 0x50ull, 0x0ull);
    {   /* 00570f32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00570f33u, 2u, 0x16aull, 0x0ull);
    {   /* 00570f33 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00570f35u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00570f35 MOV ECX,ESI */
    s3_instruction(c, 0x00570f37u, 5u, 0xffee0bcfe8ull, 0x0ull);
    {   /* 00570f37 CALL 0x451b0b */
        c->r[4] -= 4; wr32(c->r[4], 0x570f3cu);
        CALL_FN(00451b0b);
    }
    s3_verify_return(c, 0x00570f3cu);
    s3_instruction(c, 0x00570f3cu, 1u, 0x5full, 0x0ull);
    {   /* 00570f3c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00570f3du, 1u, 0x5eull, 0x0ull);
    {   /* 00570f3d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00570f3eu, 1u, 0x5bull, 0x0ull);
    {   /* 00570f3e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00570f3fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00570f3f LEAVE */
    s3_instruction(c, 0x00570f40u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00570f40 RET 0x8 */
}
void fn_00573db5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00573db5u, 5u, 0xa8e8ccb8ull, 0x0ull);
    c->r[0] = 0xa8e8ccu;  /* 00573db5 MOV EAX,0xa8e8cc */
    s3_instruction(c, 0x00573dbau, 5u, 0x4ecdd9e8ull, 0x0ull);
    {   /* 00573dba CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x573dbfu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00573dbfu);
    s3_instruction(c, 0x00573dbfu, 1u, 0x53ull, 0x0ull);
    {   /* 00573dbf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573dc0u, 1u, 0x56ull, 0x0ull);
    {   /* 00573dc0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573dc1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00573dc1 MOV ESI,ECX */
    s3_instruction(c, 0x00573dc3u, 1u, 0x57ull, 0x0ull);
    {   /* 00573dc3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573dc4u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00573dc4 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573dc7u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00573dc7 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00573dc9u, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 00573dc9 LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x00573dccu, 3u, 0xc5e89ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[3]));  /* 00573dcc MOV dword ptr [ESI + 0xc],EBX */
    s3_instruction(c, 0x00573dcfu, 3u, 0x105e89ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[3]));  /* 00573dcf MOV dword ptr [ESI + 0x10],EBX */
    s3_instruction(c, 0x00573dd2u, 7u, 0x81446c7ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(0x8u));  /* 00573dd2 MOV dword ptr [ESI + 0x14],0x8 */
    s3_instruction(c, 0x00573dd9u, 5u, 0xffea43ebe8ull, 0x0ull);
    {   /* 00573dd9 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x573ddeu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00573ddeu);
    s3_instruction(c, 0x00573ddeu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00573dde MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00573de1u, 3u, 0x51e883ull, 0x0ull);
    {   /* 00573de1 SUB EAX,0x51 */
        uint32_t a_ = c->r[0], b_ = 0x51u;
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
    s3_instruction(c, 0x00573de4u, 3u, 0x55488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x55u);  /* 00573de4 LEA ECX,dword ptr [EAX + 0x55] */
    s3_instruction(c, 0x00573de7u, 1u, 0x51ull, 0x0ull);
    {   /* 00573de7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573de8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00573de8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00573debu, 3u, 0x50518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0x50u);  /* 00573deb LEA EDX,dword ptr [ECX + 0x50] */
    s3_instruction(c, 0x00573deeu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00573dee MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00573df1u, 1u, 0x52ull, 0x0ull);
    {   /* 00573df1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573df2u, 3u, 0xb0c083ull, 0x0ull);
    {   /* 00573df2 ADD EAX,-0x50 */
        uint32_t a_ = c->r[0], b_ = 0xffffffb0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00573df5u, 1u, 0x50ull, 0x0ull);
    {   /* 00573df5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573df6u, 3u, 0xb0c183ull, 0x0ull);
    {   /* 00573df6 ADD ECX,-0x50 */
        uint32_t a_ = c->r[1], b_ = 0xffffffb0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00573df9u, 1u, 0x51ull, 0x0ull);
    {   /* 00573df9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573dfau, 3u, 0x20468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20u);  /* 00573dfa LEA EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x00573dfdu, 1u, 0x50ull, 0x0ull);
    {   /* 00573dfd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573dfeu, 3u, 0x185e89ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[3]));  /* 00573dfe MOV dword ptr [ESI + 0x18],EBX */
    s3_instruction(c, 0x00573e01u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 00573e01 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x573e07u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00573e07u);
    s3_instruction(c, 0x00573e07u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 00573e07 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00573e0au, 5u, 0x3be68ull, 0x0ull);
    {   /* 00573e0a PUSH 0x3be */
        uint32_t v_ = 0x3beu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573e0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00573e0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573e10u, 5u, 0x22a9f0e8ull, 0x0ull);
    {   /* 00573e10 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x573e15u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00573e15u);
    s3_instruction(c, 0x00573e15u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00573e15 MOV ECX,EAX */
    s3_instruction(c, 0x00573e17u, 5u, 0xffe9245ae8ull, 0x0ull);
    {   /* 00573e17 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x573e1cu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00573e1cu);
    s3_instruction(c, 0x00573e1cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00573e1c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00573e1eu, 1u, 0x53ull, 0x0ull);
    {   /* 00573e1e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573e1fu, 3u, 0x307e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x30u);  /* 00573e1f LEA EDI,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x00573e22u, 1u, 0x57ull, 0x0ull);
    {   /* 00573e22 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573e23u, 1u, 0x50ull, 0x0ull);
    {   /* 00573e23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573e24u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00573e24 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00573e27u, 5u, 0xffed4114e8ull, 0x0ull);
    {   /* 00573e27 CALL 0x447f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x573e2cu);
        recomp_call(c, 0x447f40u);
    }
    s3_verify_return(c, 0x00573e2cu);
    s3_instruction(c, 0x00573e2cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00573e2c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00573e30u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00573e30 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x00573e33u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00573e33 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00573e36u, 5u, 0xffe8e823e8ull, 0x0ull);
    {   /* 00573e36 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x573e3bu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00573e3bu);
    s3_instruction(c, 0x00573e3bu, 2u, 0x1f39ull, 0x0ull);
    {   /* 00573e3b CMP dword ptr [EDI],EBX */
        uint32_t ad_ = c->r[7];
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00573e3du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00573e49; }  /* 00573e3d JNE 0x573e49 */
    s3_instruction(c, 0x00573e3fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00573e3f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573e44u, 5u, 0x4ebf9be8ull, 0x0ull);
    {   /* 00573e44 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x573e49u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00573e49u);
L_00573e49: ;
    s3_instruction(c, 0x00573e49u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00573e49 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573e4cu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00573e4c MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00573e4eu, 3u, 0x875ffull, 0x0ull);
    {   /* 00573e4e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573e51u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00573e51 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00573e53u, 1u, 0x50ull, 0x0ull);
    {   /* 00573e53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573e54u, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 00573e54 MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x00573e57u, 3u, 0x4051ffull, 0x0ull);
    {   /* 00573e57 CALL dword ptr [ECX + 0x40] */
        uint32_t t_ = rd32((c->r[1] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x573e5au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00573e5au);
    s3_instruction(c, 0x00573e5au, 2u, 0xc33bull, 0x0ull);
    {   /* 00573e5a CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00573e5cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00573e6c; }  /* 00573e5c JGE 0x573e6c */
    s3_instruction(c, 0x00573e5eu, 5u, 0xbd832868ull, 0x0ull);
    {   /* 00573e5e PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573e63u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00573e63 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573e66u, 1u, 0x50ull, 0x0ull);
    {   /* 00573e66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573e67u, 5u, 0x4ebf86e8ull, 0x0ull);
    {   /* 00573e67 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x573e6cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00573e6cu);
L_00573e6c: ;
    s3_instruction(c, 0x00573e6cu, 1u, 0x53ull, 0x0ull);
    {   /* 00573e6c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573e6du, 5u, 0xff68ull, 0x0ull);
    {   /* 00573e6d PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573e72u, 5u, 0xc0015f9068ull, 0x0ull);
    {   /* 00573e72 PUSH 0xc0015f90 */
        uint32_t v_ = 0xc0015f90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573e77u, 1u, 0x51ull, 0x0ull);
    {   /* 00573e77 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573e78u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00573e78 MOV ECX,ESP */
    s3_instruction(c, 0x00573e7au, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00573e7a MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00573e7du, 1u, 0x53ull, 0x0ull);
    {   /* 00573e7d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573e7eu, 5u, 0xffebed8de8ull, 0x0ull);
    {   /* 00573e7e CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x573e83u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x00573e83u);
    s3_instruction(c, 0x00573e83u, 1u, 0x53ull, 0x0ull);
    {   /* 00573e83 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573e84u, 1u, 0x53ull, 0x0ull);
    {   /* 00573e84 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573e85u, 1u, 0x51ull, 0x0ull);
    {   /* 00573e85 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573e86u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00573e86 MOV ECX,ESP */
    s3_instruction(c, 0x00573e88u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00573e88 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00573e8bu, 1u, 0x57ull, 0x0ull);
    {   /* 00573e8b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573e8cu, 5u, 0xffed1069e8ull, 0x0ull);
    {   /* 00573e8c CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x573e91u);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x00573e91u);
    s3_instruction(c, 0x00573e91u, 1u, 0x53ull, 0x0ull);
    {   /* 00573e91 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573e92u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00573e92 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573e95u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00573e95 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00573e98u, 1u, 0x50ull, 0x0ull);
    {   /* 00573e98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573e99u, 5u, 0xffeca9d1e8ull, 0x0ull);
    {   /* 00573e99 CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x573e9eu);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x00573e9eu);
    s3_instruction(c, 0x00573e9eu, 3u, 0x28c483ull, 0x0ull);
    {   /* 00573e9e ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x00573ea1u, 2u, 0x30ffull, 0x0ull);
    {   /* 00573ea1 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573ea3u, 3u, 0x344e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x34u);  /* 00573ea3 LEA ECX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x00573ea6u, 5u, 0xffeb4867e8ull, 0x0ull);
    {   /* 00573ea6 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x573eabu);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00573eabu);
    s3_instruction(c, 0x00573eabu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00573eab MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00573eaeu, 2u, 0xc33bull, 0x0ull);
    {   /* 00573eae CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00573eb0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00573eb8; }  /* 00573eb0 JE 0x573eb8 */
    s3_instruction(c, 0x00573eb2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00573eb2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00573eb4u, 1u, 0x50ull, 0x0ull);
    {   /* 00573eb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573eb5u, 3u, 0x851ffull, 0x0ull);
    {   /* 00573eb5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x573eb8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00573eb8u);
L_00573eb8: ;
    s3_instruction(c, 0x00573eb8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00573eb8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00573ebbu, 1u, 0x5full, 0x0ull);
    {   /* 00573ebb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00573ebcu, 1u, 0x5eull, 0x0ull);
    {   /* 00573ebc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00573ebdu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00573ebd MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00573ec4u, 1u, 0x5bull, 0x0ull);
    {   /* 00573ec4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00573ec5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00573ec5 LEAVE */
    s3_instruction(c, 0x00573ec6u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00573ec6 RET 0x10 */
}
void fn_00573ec9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00573ec9u, 5u, 0xa8e8f0b8ull, 0x0ull);
    c->r[0] = 0xa8e8f0u;  /* 00573ec9 MOV EAX,0xa8e8f0 */
    s3_instruction(c, 0x00573eceu, 5u, 0x4eccc5e8ull, 0x0ull);
    {   /* 00573ece CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x573ed3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00573ed3u);
    s3_instruction(c, 0x00573ed3u, 3u, 0x34ec83ull, 0x0ull);
    {   /* 00573ed3 SUB ESP,0x34 */
        uint32_t a_ = c->r[4], b_ = 0x34u;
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
    s3_instruction(c, 0x00573ed6u, 5u, 0xbd8ba0a1ull, 0x0ull);
    c->r[0] = rd32(0xbd8ba0u);  /* 00573ed6 MOV EAX,dword ptr [0xbd8ba0] */
    s3_instruction(c, 0x00573edbu, 4u, 0x845af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0x8u)));  /* 00573edb IMUL EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00573edfu, 1u, 0x53ull, 0x0ull);
    {   /* 00573edf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573ee0u, 1u, 0x56ull, 0x0ull);
    {   /* 00573ee0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573ee1u, 1u, 0x57ull, 0x0ull);
    {   /* 00573ee1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573ee2u, 2u, 0x6aull, 0x0ull);
    {   /* 00573ee2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573ee4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00573ee4 MOV ESI,ECX */
    s3_instruction(c, 0x00573ee6u, 1u, 0x50ull, 0x0ull);
    {   /* 00573ee6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573ee7u, 3u, 0x20468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20u);  /* 00573ee7 LEA EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x00573eeau, 1u, 0x50ull, 0x0ull);
    {   /* 00573eea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573eebu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00573eeb MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00573eeeu, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 00573eee CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x573ef4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00573ef4u);
    s3_instruction(c, 0x00573ef4u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 00573ef4 MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00573efau, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00573efa LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00573efdu, 1u, 0x50ull, 0x0ull);
    {   /* 00573efd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573efeu, 2u, 0xd7ffull, 0x0ull);
    {   /* 00573efe CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x573f00u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00573f00u);
    s3_instruction(c, 0x00573f00u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 00573f00 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x00573f05u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00573f05 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00573f08u, 1u, 0x53ull, 0x0ull);
    {   /* 00573f08 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573f09u, 1u, 0x50ull, 0x0ull);
    {   /* 00573f09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573f0au, 5u, 0xffe8ec7de8ull, 0x0ull);
    {   /* 00573f0a CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x573f0fu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00573f0fu);
    s3_instruction(c, 0x00573f0fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00573f0f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00573f11u, 1u, 0x59ull, 0x0ull);
    {   /* 00573f11 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00573f12u, 1u, 0x59ull, 0x0ull);
    {   /* 00573f12 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00573f13u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00573f1b; }  /* 00573f13 JGE 0x573f1b */
    s3_instruction(c, 0x00573f15u, 1u, 0x50ull, 0x0ull);
    {   /* 00573f15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573f16u, 5u, 0x4ebec9e8ull, 0x0ull);
    {   /* 00573f16 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x573f1bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00573f1bu);
L_00573f1b: ;
    s3_instruction(c, 0x00573f1bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00573f1b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00573f1fu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00573f1f LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00573f22u, 1u, 0x50ull, 0x0ull);
    {   /* 00573f22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573f23u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00573f23 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x573f25u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00573f25u);
    s3_instruction(c, 0x00573f25u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00573f25 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00573f28u, 1u, 0x53ull, 0x0ull);
    {   /* 00573f28 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573f29u, 1u, 0x50ull, 0x0ull);
    {   /* 00573f29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573f2au, 5u, 0xffe8ec5de8ull, 0x0ull);
    {   /* 00573f2a CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x573f2fu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00573f2fu);
    s3_instruction(c, 0x00573f2fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00573f2f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00573f31u, 1u, 0x59ull, 0x0ull);
    {   /* 00573f31 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00573f32u, 1u, 0x59ull, 0x0ull);
    {   /* 00573f32 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00573f33u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00573f3b; }  /* 00573f33 JGE 0x573f3b */
    s3_instruction(c, 0x00573f35u, 1u, 0x50ull, 0x0ull);
    {   /* 00573f35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573f36u, 5u, 0x4ebea9e8ull, 0x0ull);
    {   /* 00573f36 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x573f3bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00573f3bu);
L_00573f3b: ;
    s3_instruction(c, 0x00573f3bu, 4u, 0x307e83ull, 0x0ull);
    {   /* 00573f3b CMP dword ptr [ESI + 0x30],0x0 */
        uint32_t ad_ = (c->r[6] + 0x30u);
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
    s3_instruction(c, 0x00573f3fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00573f3f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00573f43u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00573f4f; }  /* 00573f43 JNE 0x573f4f */
    s3_instruction(c, 0x00573f45u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00573f45 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573f4au, 5u, 0x4ebe95e8ull, 0x0ull);
    {   /* 00573f4a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x573f4fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00573f4fu);
L_00573f4f: ;
    s3_instruction(c, 0x00573f4fu, 3u, 0x305e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x30u));  /* 00573f4f MOV EBX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x00573f52u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00573f52 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00573f55u, 5u, 0xbd8ba0a1ull, 0x0ull);
    c->r[0] = rd32(0xbd8ba0u);  /* 00573f55 MOV EAX,dword ptr [0xbd8ba0] */
    s3_instruction(c, 0x00573f5au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00573f5a MOV EDI,ESP */
    s3_instruction(c, 0x00573f5cu, 4u, 0x845af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0x8u)));  /* 00573f5c IMUL EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00573f60u, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 00573f60 LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00573f63u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00573f63 MOVSD */
    s3_instruction(c, 0x00573f64u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00573f64 MOVSD */
    s3_instruction(c, 0x00573f65u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00573f65 MOVSD */
    s3_instruction(c, 0x00573f66u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00573f66 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00573f68u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00573f68 MOVSD */
    s3_instruction(c, 0x00573f69u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00573f69 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00573f6cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00573f6c MOV EDI,ESP */
    s3_instruction(c, 0x00573f6eu, 3u, 0xe0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffe0u);  /* 00573f6e LEA ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00573f71u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00573f71 MOVSD */
    s3_instruction(c, 0x00573f72u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00573f72 MOVSD */
    s3_instruction(c, 0x00573f73u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00573f73 MOVSD */
    s3_instruction(c, 0x00573f74u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00573f74 MOVSD */
    s3_instruction(c, 0x00573f75u, 2u, 0xff33ull, 0x0ull);
    {   /* 00573f75 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00573f77u, 1u, 0x57ull, 0x0ull);
    {   /* 00573f77 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573f78u, 1u, 0x50ull, 0x0ull);
    {   /* 00573f78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573f79u, 1u, 0x53ull, 0x0ull);
    {   /* 00573f79 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573f7au, 6u, 0x9491ffull, 0x0ull);
    {   /* 00573f7a CALL dword ptr [ECX + 0x94] */
        uint32_t t_ = rd32((c->r[1] + 0x94u));
        c->r[4] -= 4; wr32(c->r[4], 0x573f80u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00573f80u);
    s3_instruction(c, 0x00573f80u, 2u, 0xc73bull, 0x0ull);
    {   /* 00573f80 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00573f82u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00573f90; }  /* 00573f82 JGE 0x573f90 */
    s3_instruction(c, 0x00573f84u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00573f84 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573f89u, 1u, 0x53ull, 0x0ull);
    {   /* 00573f89 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573f8au, 1u, 0x50ull, 0x0ull);
    {   /* 00573f8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573f8bu, 5u, 0x4ebe62e8ull, 0x0ull);
    {   /* 00573f8b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x573f90u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00573f90u);
L_00573f90: ;
    s3_instruction(c, 0x00573f90u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00573f90 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00573f94u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00573f94 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00573f97u, 1u, 0x50ull, 0x0ull);
    {   /* 00573f97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573f98u, 5u, 0xffe8e980e8ull, 0x0ull);
    {   /* 00573f98 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x573f9du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00573f9du);
    s3_instruction(c, 0x00573f9du, 2u, 0xc73bull, 0x0ull);
    {   /* 00573f9d CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00573f9fu, 1u, 0x59ull, 0x0ull);
    {   /* 00573f9f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00573fa0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00573fa8; }  /* 00573fa0 JGE 0x573fa8 */
    s3_instruction(c, 0x00573fa2u, 1u, 0x50ull, 0x0ull);
    {   /* 00573fa2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573fa3u, 5u, 0x4ebe3ce8ull, 0x0ull);
    {   /* 00573fa3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x573fa8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00573fa8u);
L_00573fa8: ;
    s3_instruction(c, 0x00573fa8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00573fa8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00573facu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00573fac LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00573fafu, 1u, 0x50ull, 0x0ull);
    {   /* 00573faf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573fb0u, 5u, 0xffe8e968e8ull, 0x0ull);
    {   /* 00573fb0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x573fb5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00573fb5u);
    s3_instruction(c, 0x00573fb5u, 2u, 0xc73bull, 0x0ull);
    {   /* 00573fb5 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00573fb7u, 1u, 0x59ull, 0x0ull);
    {   /* 00573fb7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00573fb8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00573fc0; }  /* 00573fb8 JGE 0x573fc0 */
    s3_instruction(c, 0x00573fbau, 1u, 0x50ull, 0x0ull);
    {   /* 00573fba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573fbbu, 5u, 0x4ebe24e8ull, 0x0ull);
    {   /* 00573fbb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x573fc0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00573fc0u);
L_00573fc0: ;
    s3_instruction(c, 0x00573fc0u, 3u, 0x87d39ull, 0x0ull);
    {   /* 00573fc0 CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00573fc3u, 6u, 0x8e840full, 0x0ull);
    if (c->eflags_zf) { goto L_00574057; }  /* 00573fc3 JE 0x574057 */
    s3_instruction(c, 0x00573fc9u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00573fc9 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00573fccu, 1u, 0x50ull, 0x0ull);
    {   /* 00573fcc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573fcdu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00573fcd CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x573fd3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00573fd3u);
    s3_instruction(c, 0x00573fd3u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00573fd3 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00573fd6u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00573fd6 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573fdbu, 1u, 0x50ull, 0x0ull);
    {   /* 00573fdb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573fdcu, 5u, 0xffe8ebabe8ull, 0x0ull);
    {   /* 00573fdc CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x573fe1u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00573fe1u);
    s3_instruction(c, 0x00573fe1u, 2u, 0xc73bull, 0x0ull);
    {   /* 00573fe1 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00573fe3u, 1u, 0x59ull, 0x0ull);
    {   /* 00573fe3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00573fe4u, 1u, 0x59ull, 0x0ull);
    {   /* 00573fe4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00573fe5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00573fed; }  /* 00573fe5 JGE 0x573fed */
    s3_instruction(c, 0x00573fe7u, 1u, 0x50ull, 0x0ull);
    {   /* 00573fe7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00573fe8u, 5u, 0x4ebdf7e8ull, 0x0ull);
    {   /* 00573fe8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x573fedu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00573fedu);
L_00573fed: ;
    s3_instruction(c, 0x00573fedu, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 00573fed MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00573ff0u, 3u, 0x307e39ull, 0x0ull);
    {   /* 00573ff0 CMP dword ptr [ESI + 0x30],EDI */
        uint32_t ad_ = (c->r[6] + 0x30u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00573ff3u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00573ff3 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00573ffau, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00574006; }  /* 00573ffa JNE 0x574006 */
    s3_instruction(c, 0x00573ffcu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00573ffc PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574001u, 5u, 0x4ebddee8ull, 0x0ull);
    {   /* 00574001 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x574006u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00574006u);
L_00574006: ;
    s3_instruction(c, 0x00574006u, 3u, 0x305e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x30u));  /* 00574006 MOV EBX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x00574009u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00574009 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0057400cu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0057400c MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0057400eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0057400e SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00574011u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00574011 MOV EDI,ESP */
    s3_instruction(c, 0x00574013u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 00574013 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00574016u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00574016 MOVSD */
    s3_instruction(c, 0x00574017u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00574017 MOVSD */
    s3_instruction(c, 0x00574018u, 3u, 0x2e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x2u);  /* 00574018 SHL ECX,0x2 */
    s3_instruction(c, 0x0057401bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0057401b MOVSD */
    s3_instruction(c, 0x0057401cu, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 0057401c MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x0057401fu, 1u, 0x51ull, 0x0ull);
    {   /* 0057401f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574020u, 1u, 0x51ull, 0x0ull);
    {   /* 00574020 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574021u, 3u, 0x845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x8u)));  /* 00574021 FILD dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00574024u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00574024 MOVSD */
    s3_instruction(c, 0x00574025u, 3u, 0x241cddull, 0x0ull);
    {   /* 00574025 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00574028u, 1u, 0x53ull, 0x0ull);
    {   /* 00574028 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574029u, 6u, 0xa090ffull, 0x0ull);
    {   /* 00574029 CALL dword ptr [EAX + 0xa0] */
        uint32_t t_ = rd32((c->r[0] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x57402fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0057402fu);
    s3_instruction(c, 0x0057402fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0057402f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574031u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0057403f; }  /* 00574031 JGE 0x57403f */
    s3_instruction(c, 0x00574033u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00574033 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574038u, 1u, 0x53ull, 0x0ull);
    {   /* 00574038 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574039u, 1u, 0x50ull, 0x0ull);
    {   /* 00574039 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057403au, 5u, 0x4ebdb3e8ull, 0x0ull);
    {   /* 0057403a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x57403fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0057403fu);
L_0057403f: ;
    s3_instruction(c, 0x0057403fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0057403f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574043u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00574043 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00574046u, 1u, 0x50ull, 0x0ull);
    {   /* 00574046 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574047u, 5u, 0xffe8e8d1e8ull, 0x0ull);
    {   /* 00574047 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x57404cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0057404cu);
    s3_instruction(c, 0x0057404cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0057404c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057404eu, 1u, 0x59ull, 0x0ull);
    {   /* 0057404e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0057404fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00574057; }  /* 0057404f JGE 0x574057 */
    s3_instruction(c, 0x00574051u, 1u, 0x50ull, 0x0ull);
    {   /* 00574051 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574052u, 5u, 0x4ebd8de8ull, 0x0ull);
    {   /* 00574052 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x574057u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00574057u);
L_00574057: ;
    s3_instruction(c, 0x00574057u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00574057 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0057405au, 1u, 0x5full, 0x0ull);
    {   /* 0057405a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0057405bu, 1u, 0x5eull, 0x0ull);
    {   /* 0057405b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0057405cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0057405c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00574063u, 1u, 0x5bull, 0x0ull);
    {   /* 00574063 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00574064u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00574064 LEAVE */
    s3_instruction(c, 0x00574065u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00574065 RET 0x4 */
}
void fn_00574068(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00574068u, 5u, 0xa8e90cb8ull, 0x0ull);
    c->r[0] = 0xa8e90cu;  /* 00574068 MOV EAX,0xa8e90c */
    s3_instruction(c, 0x0057406du, 5u, 0x4ecb26e8ull, 0x0ull);
    {   /* 0057406d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x574072u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00574072u);
    s3_instruction(c, 0x00574072u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 00574072 SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x00574075u, 1u, 0x53ull, 0x0ull);
    {   /* 00574075 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574076u, 1u, 0x56ull, 0x0ull);
    {   /* 00574076 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574077u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 00574077 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0057407du, 1u, 0x57ull, 0x0ull);
    {   /* 0057407d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057407eu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0057407e LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00574081u, 1u, 0x50ull, 0x0ull);
    {   /* 00574081 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574082u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00574082 MOV EBX,ECX */
    s3_instruction(c, 0x00574084u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00574084 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x574086u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00574086u);
    s3_instruction(c, 0x00574086u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 00574086 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0057408bu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0057408b LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0057408eu, 1u, 0x57ull, 0x0ull);
    {   /* 0057408e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057408fu, 1u, 0x50ull, 0x0ull);
    {   /* 0057408f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574090u, 5u, 0xffe8eaf7e8ull, 0x0ull);
    {   /* 00574090 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x574095u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00574095u);
    s3_instruction(c, 0x00574095u, 2u, 0xc085ull, 0x0ull);
    {   /* 00574095 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574097u, 1u, 0x59ull, 0x0ull);
    {   /* 00574097 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00574098u, 1u, 0x59ull, 0x0ull);
    {   /* 00574098 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00574099u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005740a1; }  /* 00574099 JGE 0x5740a1 */
    s3_instruction(c, 0x0057409bu, 1u, 0x50ull, 0x0ull);
    {   /* 0057409b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057409cu, 5u, 0x4ebd43e8ull, 0x0ull);
    {   /* 0057409c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5740a1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005740a1u);
L_005740a1: ;
    s3_instruction(c, 0x005740a1u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005740a1 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005740a5u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 005740a5 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005740a8u, 1u, 0x50ull, 0x0ull);
    {   /* 005740a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005740a9u, 2u, 0xd6ffull, 0x0ull);
    {   /* 005740a9 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x5740abu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005740abu);
    s3_instruction(c, 0x005740abu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 005740ab LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005740aeu, 1u, 0x57ull, 0x0ull);
    {   /* 005740ae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005740afu, 1u, 0x50ull, 0x0ull);
    {   /* 005740af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005740b0u, 5u, 0xffe8ead7e8ull, 0x0ull);
    {   /* 005740b0 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x5740b5u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x005740b5u);
    s3_instruction(c, 0x005740b5u, 2u, 0xc085ull, 0x0ull);
    {   /* 005740b5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005740b7u, 1u, 0x59ull, 0x0ull);
    {   /* 005740b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005740b8u, 1u, 0x59ull, 0x0ull);
    {   /* 005740b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005740b9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005740c1; }  /* 005740b9 JGE 0x5740c1 */
    s3_instruction(c, 0x005740bbu, 1u, 0x50ull, 0x0ull);
    {   /* 005740bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005740bcu, 5u, 0x4ebd23e8ull, 0x0ull);
    {   /* 005740bc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5740c1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005740c1u);
L_005740c1: ;
    s3_instruction(c, 0x005740c1u, 4u, 0x347b83ull, 0x0ull);
    {   /* 005740c1 CMP dword ptr [EBX + 0x34],0x0 */
        uint32_t ad_ = (c->r[3] + 0x34u);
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
    s3_instruction(c, 0x005740c5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005740c5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005740c9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005740d5; }  /* 005740c9 JNE 0x5740d5 */
    s3_instruction(c, 0x005740cbu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005740cb PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005740d0u, 5u, 0x4ebd0fe8ull, 0x0ull);
    {   /* 005740d0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5740d5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005740d5u);
L_005740d5: ;
    s3_instruction(c, 0x005740d5u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005740d5 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x005740d8u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005740d8 MOV EDI,ESP */
    s3_instruction(c, 0x005740dau, 3u, 0x345b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0x34u));  /* 005740da MOV EBX,dword ptr [EBX + 0x34] */
    s3_instruction(c, 0x005740ddu, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 005740dd LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005740e0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005740e0 MOVSD */
    s3_instruction(c, 0x005740e1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005740e1 MOVSD */
    s3_instruction(c, 0x005740e2u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 005740e2 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x005740e4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005740e4 MOVSD */
    s3_instruction(c, 0x005740e5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005740e5 MOVSD */
    s3_instruction(c, 0x005740e6u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005740e6 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x005740e9u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005740e9 MOV EDI,ESP */
    s3_instruction(c, 0x005740ebu, 3u, 0xe4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffe4u);  /* 005740eb LEA ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005740eeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005740ee MOVSD */
    s3_instruction(c, 0x005740efu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005740ef MOVSD */
    s3_instruction(c, 0x005740f0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005740f0 MOVSD */
    s3_instruction(c, 0x005740f1u, 2u, 0x6aull, 0x0ull);
    {   /* 005740f1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005740f3u, 1u, 0x53ull, 0x0ull);
    {   /* 005740f3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005740f4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005740f4 MOVSD */
    s3_instruction(c, 0x005740f5u, 6u, 0x11090ffull, 0x0ull);
    {   /* 005740f5 CALL dword ptr [EAX + 0x110] */
        uint32_t t_ = rd32((c->r[0] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x5740fbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005740fbu);
    s3_instruction(c, 0x005740fbu, 2u, 0xc085ull, 0x0ull);
    {   /* 005740fb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005740fdu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0057410b; }  /* 005740fd JGE 0x57410b */
    s3_instruction(c, 0x005740ffu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 005740ff PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574104u, 1u, 0x53ull, 0x0ull);
    {   /* 00574104 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574105u, 1u, 0x50ull, 0x0ull);
    {   /* 00574105 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574106u, 5u, 0x4ebce7e8ull, 0x0ull);
    {   /* 00574106 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x57410bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0057410bu);
L_0057410b: ;
    s3_instruction(c, 0x0057410bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0057410b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057410fu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0057410f LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00574112u, 1u, 0x50ull, 0x0ull);
    {   /* 00574112 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574113u, 5u, 0xffe8e805e8ull, 0x0ull);
    {   /* 00574113 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x574118u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00574118u);
    s3_instruction(c, 0x00574118u, 2u, 0xc085ull, 0x0ull);
    {   /* 00574118 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057411au, 1u, 0x59ull, 0x0ull);
    {   /* 0057411a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0057411bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00574123; }  /* 0057411b JGE 0x574123 */
    s3_instruction(c, 0x0057411du, 1u, 0x50ull, 0x0ull);
    {   /* 0057411d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057411eu, 5u, 0x4ebcc1e8ull, 0x0ull);
    {   /* 0057411e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x574123u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00574123u);
L_00574123: ;
    s3_instruction(c, 0x00574123u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00574123 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574127u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00574127 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0057412au, 1u, 0x50ull, 0x0ull);
    {   /* 0057412a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057412bu, 5u, 0xffe8e7ede8ull, 0x0ull);
    {   /* 0057412b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x574130u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00574130u);
    s3_instruction(c, 0x00574130u, 2u, 0xc085ull, 0x0ull);
    {   /* 00574130 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574132u, 1u, 0x59ull, 0x0ull);
    {   /* 00574132 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00574133u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0057413b; }  /* 00574133 JGE 0x57413b */
    s3_instruction(c, 0x00574135u, 1u, 0x50ull, 0x0ull);
    {   /* 00574135 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574136u, 5u, 0x4ebca9e8ull, 0x0ull);
    {   /* 00574136 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x57413bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0057413bu);
L_0057413b: ;
    s3_instruction(c, 0x0057413bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0057413b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0057413eu, 1u, 0x5full, 0x0ull);
    {   /* 0057413e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0057413fu, 1u, 0x5eull, 0x0ull);
    {   /* 0057413f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00574140u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00574140 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00574147u, 1u, 0x5bull, 0x0ull);
    {   /* 00574147 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00574148u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00574148 LEAVE */
    s3_instruction(c, 0x00574149u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00574149 RET */
}
void fn_0057414a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0057414au, 4u, 0x424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x4u));  /* 0057414a MOV EDX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0057414eu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0057414e MOV EAX,EDX */
    s3_instruction(c, 0x00574150u, 3u, 0xc412bull, 0x0ull);
    {   /* 00574150 SUB EAX,dword ptr [ECX + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0xcu));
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
    s3_instruction(c, 0x00574153u, 6u, 0xbed8081539ull, 0x0ull);
    {   /* 00574153 CMP dword ptr [0xbed808],EDX */
        uint32_t ad_ = 0xbed808u;
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574159u, 2u, 0x3c7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00574197; }  /* 00574159 JG 0x574197 */
    s3_instruction(c, 0x0057415bu, 6u, 0xbed80c153bull, 0x0ull);
    {   /* 0057415b CMP EDX,dword ptr [0xbed80c] */
        uint32_t a_ = c->r[2], b_ = rd32(0xbed80cu);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574161u, 2u, 0x347full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00574197; }  /* 00574161 JG 0x574197 */
    s3_instruction(c, 0x00574163u, 4u, 0x347983ull, 0x0ull);
    {   /* 00574163 CMP dword ptr [ECX + 0x34],0x0 */
        uint32_t ad_ = (c->r[1] + 0x34u);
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
    s3_instruction(c, 0x00574167u, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00574197; }  /* 00574167 JE 0x574197 */
    s3_instruction(c, 0x00574169u, 5u, 0xc247c83ull, 0x0ull);
    {   /* 00574169 CMP dword ptr [ESP + 0xc],0x0 */
        uint32_t ad_ = (c->r[4] + 0xcu);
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
    s3_instruction(c, 0x0057416eu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0057418a; }  /* 0057416e JE 0x57418a */
    s3_instruction(c, 0x00574170u, 4u, 0x106183ull, 0x0ull);
    {   /* 00574170 AND dword ptr [ECX + 0x10],0x0 */
        uint32_t ad_ = (c->r[1] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574174u, 4u, 0x186183ull, 0x0ull);
    {   /* 00574174 AND dword ptr [ECX + 0x18],0x0 */
        uint32_t ad_ = (c->r[1] + 0x18u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574178u, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 00574178 MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x0057417bu, 4u, 0x824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x8u));  /* 0057417b MOV EDX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0057417fu, 1u, 0x50ull, 0x0ull);
    {   /* 0057417f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574180u, 3u, 0x145189ull, 0x0ull);
    wr32((c->r[1] + 0x14u), (uint32_t)(c->r[2]));  /* 00574180 MOV dword ptr [ECX + 0x14],EDX */
    s3_instruction(c, 0x00574183u, 5u, 0xfffffd41e8ull, 0x0ull);
    {   /* 00574183 CALL 0x573ec9 */
        c->r[4] -= 4; wr32(c->r[4], 0x574188u);
        CALL_FN(00573ec9);
    }
    s3_verify_return(c, 0x00574188u);
    s3_instruction(c, 0x00574188u, 2u, 0xdebull, 0x0ull);
    goto L_00574197;  /* 00574188 JMP 0x574197 */
L_0057418a: ;
    s3_instruction(c, 0x0057418au, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 0057418a LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x0057418du, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 0057418d MOV dword ptr [ECX + 0x10],EAX */
    s3_instruction(c, 0x00574190u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00574190 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00574194u, 3u, 0x144189ull, 0x0ull);
    wr32((c->r[1] + 0x14u), (uint32_t)(c->r[0]));  /* 00574194 MOV dword ptr [ECX + 0x14],EAX */
L_00574197: ;
    s3_instruction(c, 0x00574197u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00574197 RET 0xc */
}
void fn_0057419a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0057419au, 1u, 0x55ull, 0x0ull);
    {   /* 0057419a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057419bu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0057419b MOV EBP,ESP */
    s3_instruction(c, 0x0057419du, 1u, 0x51ull, 0x0ull);
    {   /* 0057419d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057419eu, 1u, 0x51ull, 0x0ull);
    {   /* 0057419e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057419fu, 3u, 0x14418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x14u));  /* 0057419f MOV EAX,dword ptr [ECX + 0x14] */
    s3_instruction(c, 0x005741a2u, 7u, 0xbd8ba485148bull, 0x0ull);
    c->r[2] = rd32((c->r[0] * 4u + 0xbd8ba4u));  /* 005741a2 MOV EDX,dword ptr [EAX*0x4 + 0xbd8ba4] */
    s3_instruction(c, 0x005741a9u, 1u, 0x53ull, 0x0ull);
    {   /* 005741a9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005741aau, 1u, 0x56ull, 0x0ull);
    {   /* 005741aa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005741abu, 3u, 0x10718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x10u));  /* 005741ab MOV ESI,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x005741aeu, 2u, 0xf685ull, 0x0ull);
    {   /* 005741ae TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005741b0u, 1u, 0x57ull, 0x0ull);
    {   /* 005741b0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005741b1u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005741b7; }  /* 005741b1 JNE 0x5741b7 */
    s3_instruction(c, 0x005741b3u, 2u, 0xff33ull, 0x0ull);
    {   /* 005741b3 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005741b5u, 2u, 0xeebull, 0x0ull);
    goto L_005741c5;  /* 005741b5 JMP 0x5741c5 */
L_005741b7: ;
    s3_instruction(c, 0x005741b7u, 2u, 0xc033ull, 0x0ull);
    {   /* 005741b7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005741b9u, 2u, 0xf685ull, 0x0ull);
    {   /* 005741b9 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005741bbu, 3u, 0xc09d0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf == c->eflags_of) ? 1u : 0u) & 0xffu);  /* 005741bb SETGE AL */
    s3_instruction(c, 0x005741beu, 1u, 0x48ull, 0x0ull);
    {   /* 005741be DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005741bfu, 3u, 0xfee083ull, 0x0ull);
    {   /* 005741bf AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005741c2u, 1u, 0x40ull, 0x0ull);
    {   /* 005741c2 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005741c3u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 005741c3 MOV EDI,EAX */
L_005741c5: ;
    s3_instruction(c, 0x005741c5u, 2u, 0xd285ull, 0x0ull);
    {   /* 005741c5 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005741c7u, 2u, 0x4975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00574212; }  /* 005741c7 JNE 0x574212 */
    s3_instruction(c, 0x005741c9u, 2u, 0xff85ull, 0x0ull);
    {   /* 005741c9 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005741cbu, 6u, 0xba840full, 0x0ull);
    if (c->eflags_zf) { goto L_0057428b; }  /* 005741cb JE 0x57428b */
    s3_instruction(c, 0x005741d1u, 3u, 0xc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xcu));  /* 005741d1 MOV EAX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x005741d4u, 3u, 0x38148dull, 0x0ull);
    c->r[2] = (c->r[0] + c->r[7]);  /* 005741d4 LEA EDX,dword ptr [EAX + EDI*0x1] */
    s3_instruction(c, 0x005741d7u, 6u, 0xbed8081539ull, 0x0ull);
    {   /* 005741d7 CMP dword ptr [0xbed808],EDX */
        uint32_t ad_ = 0xbed808u;
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005741ddu, 6u, 0xa88f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0057428b; }  /* 005741dd JG 0x57428b */
    s3_instruction(c, 0x005741e3u, 6u, 0xbed80c153bull, 0x0ull);
    {   /* 005741e3 CMP EDX,dword ptr [0xbed80c] */
        uint32_t a_ = c->r[2], b_ = rd32(0xbed80cu);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005741e9u, 6u, 0x9c8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0057428b; }  /* 005741e9 JG 0x57428b */
    s3_instruction(c, 0x005741efu, 4u, 0x1e184183ull, 0x0ull);
    {   /* 005741ef ADD dword ptr [ECX + 0x18],0x1e */
        uint32_t ad_ = (c->r[1] + 0x18u);
        uint32_t a_ = rd32(ad_), b_ = 0x1eu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005741f3u, 3u, 0x18418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x18u));  /* 005741f3 MOV EAX,dword ptr [ECX + 0x18] */
    s3_instruction(c, 0x005741f6u, 6u, 0xbd8bc0053bull, 0x0ull);
    {   /* 005741f6 CMP EAX,dword ptr [0xbd8bc0] */
        uint32_t a_ = c->r[0], b_ = rd32(0xbd8bc0u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005741fcu, 6u, 0x8d8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0057428f; }  /* 005741fc JL 0x57428f */
    s3_instruction(c, 0x00574202u, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 00574202 MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x00574205u, 3u, 0x7f148dull, 0x0ull);
    c->r[2] = (c->r[7] + c->r[7] * 2u);  /* 00574205 LEA EDX,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x00574208u, 2u, 0xf22bull, 0x0ull);
    {   /* 00574208 SUB ESI,EDX */
        uint32_t a_ = c->r[6], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057420au, 2u, 0xf685ull, 0x0ull);
    {   /* 0057420a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057420cu, 2u, 0x6c7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0057427a; }  /* 0057420c JLE 0x57427a */
    s3_instruction(c, 0x0057420eu, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 0057420e MOV EDX,ESI */
    s3_instruction(c, 0x00574210u, 2u, 0x6aebull, 0x0ull);
    goto L_0057427c;  /* 00574210 JMP 0x57427c */
L_00574212: ;
    s3_instruction(c, 0x00574212u, 2u, 0xd285ull, 0x0ull);
    {   /* 00574212 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574214u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00574214 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0057421bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00574223; }  /* 0057421b JGE 0x574223 */
    s3_instruction(c, 0x0057421du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0057421d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574221u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00574221 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00574223: ;
    s3_instruction(c, 0x00574223u, 3u, 0xc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xcu));  /* 00574223 MOV EAX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x00574226u, 3u, 0xfc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 00574226 MOV EBX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00574229u, 2u, 0xc303ull, 0x0ull);
    {   /* 00574229 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057422bu, 6u, 0xbed8080539ull, 0x0ull);
    {   /* 0057422b CMP dword ptr [0xbed808],EAX */
        uint32_t ad_ = 0xbed808u;
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574231u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00574231 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x00574234u, 2u, 0x557full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0057428b; }  /* 00574234 JG 0x57428b */
    s3_instruction(c, 0x00574236u, 6u, 0xbed80c053bull, 0x0ull);
    {   /* 00574236 CMP EAX,dword ptr [0xbed80c] */
        uint32_t a_ = c->r[0], b_ = rd32(0xbed80cu);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057423cu, 2u, 0x4d7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0057428b; }  /* 0057423c JG 0x57428b */
    s3_instruction(c, 0x0057423eu, 3u, 0xdfaf0full, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[3], c->r[7]);  /* 0057423e IMUL EBX,EDI */
    s3_instruction(c, 0x00574241u, 2u, 0x36aull, 0x0ull);
    {   /* 00574241 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574243u, 1u, 0x58ull, 0x0ull);
    {   /* 00574243 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00574244u, 2u, 0xc32bull, 0x0ull);
    {   /* 00574244 SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x00574246u, 3u, 0xc2af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[2]);  /* 00574246 IMUL EAX,EDX */
    s3_instruction(c, 0x00574249u, 2u, 0x36aull, 0x0ull);
    {   /* 00574249 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057424bu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0057424b CDQ */
    s3_instruction(c, 0x0057424cu, 1u, 0x5bull, 0x0ull);
    {   /* 0057424c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0057424du, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x57424du);  /* 0057424d IDIV EBX */
    s3_instruction(c, 0x0057424fu, 4u, 0x1e184183ull, 0x0ull);
    {   /* 0057424f ADD dword ptr [ECX + 0x18],0x1e */
        uint32_t ad_ = (c->r[1] + 0x18u);
        uint32_t a_ = rd32(ad_), b_ = 0x1eu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574253u, 3u, 0x18518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x18u));  /* 00574253 MOV EDX,dword ptr [ECX + 0x18] */
    s3_instruction(c, 0x00574256u, 2u, 0xd03bull, 0x0ull);
    {   /* 00574256 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574258u, 2u, 0x357cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0057428f; }  /* 00574258 JL 0x57428f */
    s3_instruction(c, 0x0057425au, 3u, 0xf85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 0057425a MOV EBX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0057425du, 2u, 0xf72bull, 0x0ull);
    {   /* 0057425d SUB ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057425fu, 2u, 0xf685ull, 0x0ull);
    {   /* 0057425f TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574261u, 3u, 0xc5989ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[3]));  /* 00574261 MOV dword ptr [ECX + 0xc],EBX */
    s3_instruction(c, 0x00574264u, 2u, 0x27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00574268; }  /* 00574264 JG 0x574268 */
    s3_instruction(c, 0x00574266u, 2u, 0xf633ull, 0x0ull);
    {   /* 00574266 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00574268: ;
    s3_instruction(c, 0x00574268u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 00574268 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057426bu, 2u, 0xd02bull, 0x0ull);
    {   /* 0057426b SUB EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057426du, 3u, 0x107189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[6]));  /* 0057426d MOV dword ptr [ECX + 0x10],ESI */
    s3_instruction(c, 0x00574270u, 3u, 0x185189ull, 0x0ull);
    wr32((c->r[1] + 0x18u), (uint32_t)(c->r[2]));  /* 00574270 MOV dword ptr [ECX + 0x18],EDX */
L_00574273: ;
    s3_instruction(c, 0x00574273u, 5u, 0xfffffc51e8ull, 0x0ull);
    {   /* 00574273 CALL 0x573ec9 */
        c->r[4] -= 4; wr32(c->r[4], 0x574278u);
        CALL_FN(00573ec9);
    }
    s3_verify_return(c, 0x00574278u);
    s3_instruction(c, 0x00574278u, 2u, 0x15ebull, 0x0ull);
    goto L_0057428f;  /* 00574278 JMP 0x57428f */
L_0057427a: ;
    s3_instruction(c, 0x0057427au, 2u, 0xd233ull, 0x0ull);
    {   /* 0057427a XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0057427c: ;
    s3_instruction(c, 0x0057427cu, 3u, 0x105189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[2]));  /* 0057427c MOV dword ptr [ECX + 0x10],EDX */
    s3_instruction(c, 0x0057427fu, 6u, 0xbd8bc0052bull, 0x0ull);
    {   /* 0057427f SUB EAX,dword ptr [0xbd8bc0] */
        uint32_t a_ = c->r[0], b_ = rd32(0xbd8bc0u);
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
    s3_instruction(c, 0x00574285u, 1u, 0x57ull, 0x0ull);
    {   /* 00574285 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574286u, 3u, 0x184189ull, 0x0ull);
    wr32((c->r[1] + 0x18u), (uint32_t)(c->r[0]));  /* 00574286 MOV dword ptr [ECX + 0x18],EAX */
    s3_instruction(c, 0x00574289u, 2u, 0xe8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00574273;  /* 00574289 JMP 0x574273 */
L_0057428b: ;
    s3_instruction(c, 0x0057428bu, 4u, 0x186183ull, 0x0ull);
    {   /* 0057428b AND dword ptr [ECX + 0x18],0x0 */
        uint32_t ad_ = (c->r[1] + 0x18u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0057428f: ;
    s3_instruction(c, 0x0057428fu, 1u, 0x5full, 0x0ull);
    {   /* 0057428f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00574290u, 1u, 0x5eull, 0x0ull);
    {   /* 00574290 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00574291u, 1u, 0x5bull, 0x0ull);
    {   /* 00574291 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00574292u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00574292 LEAVE */
    s3_instruction(c, 0x00574293u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00574293 RET */
}
void fn_00574294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00574294u, 5u, 0xa8e940b8ull, 0x0ull);
    c->r[0] = 0xa8e940u;  /* 00574294 MOV EAX,0xa8e940 */
    s3_instruction(c, 0x00574299u, 5u, 0x4ec8fae8ull, 0x0ull);
    {   /* 00574299 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x57429eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0057429eu);
    s3_instruction(c, 0x0057429eu, 3u, 0x50ec83ull, 0x0ull);
    {   /* 0057429e SUB ESP,0x50 */
        uint32_t a_ = c->r[4], b_ = 0x50u;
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
    s3_instruction(c, 0x005742a1u, 1u, 0x53ull, 0x0ull);
    {   /* 005742a1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005742a2u, 1u, 0x56ull, 0x0ull);
    {   /* 005742a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005742a3u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 005742a3 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005742a6u, 1u, 0x57ull, 0x0ull);
    {   /* 005742a6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005742a7u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005742a7 MOV EDI,ECX */
    s3_instruction(c, 0x005742a9u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 005742a9 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005742acu, 1u, 0x51ull, 0x0ull);
    {   /* 005742ac PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005742adu, 3u, 0x1e568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x1eu);  /* 005742ad LEA EDX,dword ptr [ESI + 0x1e] */
    s3_instruction(c, 0x005742b0u, 1u, 0x52ull, 0x0ull);
    {   /* 005742b0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005742b1u, 3u, 0x9cc183ull, 0x0ull);
    {   /* 005742b1 ADD ECX,-0x64 */
        uint32_t a_ = c->r[1], b_ = 0xffffff9cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005742b4u, 3u, 0xe2468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xffffffe2u);  /* 005742b4 LEA EAX,dword ptr [ESI + -0x1e] */
    s3_instruction(c, 0x005742b7u, 1u, 0x51ull, 0x0ull);
    {   /* 005742b7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005742b8u, 1u, 0x50ull, 0x0ull);
    {   /* 005742b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005742b9u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005742b9 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005742bcu, 3u, 0x10478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x10u);  /* 005742bc LEA EAX,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x005742bfu, 1u, 0x50ull, 0x0ull);
    {   /* 005742bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005742c0u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 005742c0 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x005742c3u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 005742c3 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x5742c9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005742c9u);
    s3_instruction(c, 0x005742c9u, 2u, 0xdb33ull, 0x0ull);
    {   /* 005742c9 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005742cbu, 1u, 0x53ull, 0x0ull);
    {   /* 005742cb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005742ccu, 5u, 0xff68ull, 0x0ull);
    {   /* 005742cc PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005742d1u, 5u, 0xc0015f9068ull, 0x0ull);
    {   /* 005742d1 PUSH 0xc0015f90 */
        uint32_t v_ = 0xc0015f90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005742d6u, 1u, 0x51ull, 0x0ull);
    {   /* 005742d6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005742d7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005742d7 MOV ECX,ESP */
    s3_instruction(c, 0x005742d9u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 005742d9 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x005742dcu, 1u, 0x53ull, 0x0ull);
    {   /* 005742dc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005742ddu, 5u, 0xffebe92ee8ull, 0x0ull);
    {   /* 005742dd CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x5742e2u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x005742e2u);
    s3_instruction(c, 0x005742e2u, 3u, 0xc75ffull, 0x0ull);
    {   /* 005742e2 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005742e5u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005742e5 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005742e8u, 1u, 0x56ull, 0x0ull);
    {   /* 005742e8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005742e9u, 1u, 0x51ull, 0x0ull);
    {   /* 005742e9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005742eau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005742ea MOV ECX,ESP */
    s3_instruction(c, 0x005742ecu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 005742ec MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x005742efu, 1u, 0x53ull, 0x0ull);
    {   /* 005742ef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005742f0u, 5u, 0xffebe8e8e8ull, 0x0ull);
    {   /* 005742f0 CALL 0x432bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x5742f5u);
        recomp_call(c, 0x432bddu);
    }
    s3_verify_return(c, 0x005742f5u);
    s3_instruction(c, 0x005742f5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005742f5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005742f9u, 1u, 0x53ull, 0x0ull);
    {   /* 005742f9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005742fau, 3u, 0x1075ffull, 0x0ull);
    {   /* 005742fa PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005742fdu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 005742fd LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00574300u, 1u, 0x50ull, 0x0ull);
    {   /* 00574300 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574301u, 5u, 0xffeca569e8ull, 0x0ull);
    {   /* 00574301 CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x574306u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x00574306u);
    s3_instruction(c, 0x00574306u, 3u, 0x28c483ull, 0x0ull);
    {   /* 00574306 ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x00574309u, 2u, 0x30ffull, 0x0ull);
    {   /* 00574309 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057430bu, 3u, 0x204f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x20u);  /* 0057430b LEA ECX,dword ptr [EDI + 0x20] */
    s3_instruction(c, 0x0057430eu, 5u, 0xffeb43ffe8ull, 0x0ull);
    {   /* 0057430e CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x574313u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00574313u);
    s3_instruction(c, 0x00574313u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00574313 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00574316u, 2u, 0xc33bull, 0x0ull);
    {   /* 00574316 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574318u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00574320; }  /* 00574318 JE 0x574320 */
    s3_instruction(c, 0x0057431au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0057431a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0057431cu, 1u, 0x50ull, 0x0ull);
    {   /* 0057431c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057431du, 3u, 0x851ffull, 0x0ull);
    {   /* 0057431d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x574320u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00574320u);
L_00574320: ;
    s3_instruction(c, 0x00574320u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 00574320 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00574326u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00574326 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00574329u, 1u, 0x50ull, 0x0ull);
    {   /* 00574329 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057432au, 2u, 0xd6ffull, 0x0ull);
    {   /* 0057432a CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x57432cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0057432cu);
    s3_instruction(c, 0x0057432cu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0057432c LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0057432fu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0057432f PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574334u, 1u, 0x50ull, 0x0ull);
    {   /* 00574334 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574335u, 5u, 0xffe8e852e8ull, 0x0ull);
    {   /* 00574335 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x57433au);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0057433au);
    s3_instruction(c, 0x0057433au, 2u, 0xc33bull, 0x0ull);
    {   /* 0057433a CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057433cu, 1u, 0x59ull, 0x0ull);
    {   /* 0057433c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0057433du, 1u, 0x59ull, 0x0ull);
    {   /* 0057433d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0057433eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00574346; }  /* 0057433e JGE 0x574346 */
    s3_instruction(c, 0x00574340u, 1u, 0x50ull, 0x0ull);
    {   /* 00574340 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574341u, 5u, 0x4eba9ee8ull, 0x0ull);
    {   /* 00574341 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x574346u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00574346u);
L_00574346: ;
    s3_instruction(c, 0x00574346u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00574346 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00574349u, 1u, 0x50ull, 0x0ull);
    {   /* 00574349 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057434au, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0057434a MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00574351u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00574351 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x574353u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00574353u);
    s3_instruction(c, 0x00574353u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00574353 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00574356u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00574356 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057435bu, 1u, 0x50ull, 0x0ull);
    {   /* 0057435b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057435cu, 5u, 0xffe8e82be8ull, 0x0ull);
    {   /* 0057435c CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x574361u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00574361u);
    s3_instruction(c, 0x00574361u, 2u, 0xc33bull, 0x0ull);
    {   /* 00574361 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574363u, 1u, 0x59ull, 0x0ull);
    {   /* 00574363 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00574364u, 1u, 0x59ull, 0x0ull);
    {   /* 00574364 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00574365u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0057436d; }  /* 00574365 JGE 0x57436d */
    s3_instruction(c, 0x00574367u, 1u, 0x50ull, 0x0ull);
    {   /* 00574367 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574368u, 5u, 0x4eba77e8ull, 0x0ull);
    {   /* 00574368 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x57436du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0057436du);
L_0057436d: ;
    s3_instruction(c, 0x0057436du, 6u, 0xbf14ec1d39ull, 0x0ull);
    {   /* 0057436d CMP dword ptr [0xbf14ec],EBX */
        uint32_t ad_ = 0xbf14ecu;
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574373u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00574373 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00574377u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00574383; }  /* 00574377 JNE 0x574383 */
    s3_instruction(c, 0x00574379u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00574379 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057437eu, 5u, 0x4eba61e8ull, 0x0ull);
    {   /* 0057437e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x574383u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00574383u);
L_00574383: ;
    s3_instruction(c, 0x00574383u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 00574383 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x00574389u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00574389 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0057438cu, 1u, 0x50ull, 0x0ull);
    {   /* 0057438c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057438du, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0057438d LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00574390u, 1u, 0x50ull, 0x0ull);
    {   /* 00574390 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574391u, 2u, 0x26aull, 0x0ull);
    {   /* 00574391 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574393u, 2u, 0xa6aull, 0x0ull);
    {   /* 00574393 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574395u, 2u, 0x346aull, 0x0ull);
    {   /* 00574395 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574397u, 1u, 0x53ull, 0x0ull);
    {   /* 00574397 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574398u, 1u, 0x53ull, 0x0ull);
    {   /* 00574398 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574399u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00574399 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0057439cu, 1u, 0x50ull, 0x0ull);
    {   /* 0057439c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057439du, 5u, 0xffeb28dce8ull, 0x0ull);
    {   /* 0057439d CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x5743a2u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x005743a2u);
    s3_instruction(c, 0x005743a2u, 2u, 0x30ffull, 0x0ull);
    {   /* 005743a2 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005743a4u, 3u, 0x24778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x24u);  /* 005743a4 LEA ESI,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x005743a7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005743a7 MOV ECX,ESI */
    s3_instruction(c, 0x005743a9u, 5u, 0xffeb4364e8ull, 0x0ull);
    {   /* 005743a9 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x5743aeu);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x005743aeu);
    s3_instruction(c, 0x005743aeu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005743ae MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005743b1u, 2u, 0xc33bull, 0x0ull);
    {   /* 005743b1 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005743b3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005743bb; }  /* 005743b3 JE 0x5743bb */
    s3_instruction(c, 0x005743b5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005743b5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005743b7u, 1u, 0x50ull, 0x0ull);
    {   /* 005743b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005743b8u, 3u, 0x851ffull, 0x0ull);
    {   /* 005743b8 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5743bbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005743bbu);
L_005743bb: ;
    s3_instruction(c, 0x005743bbu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005743bb LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005743beu, 1u, 0x50ull, 0x0ull);
    {   /* 005743be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005743bfu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005743bf MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005743c3u, 5u, 0xffe8e555e8ull, 0x0ull);
    {   /* 005743c3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5743c8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005743c8u);
    s3_instruction(c, 0x005743c8u, 2u, 0xc33bull, 0x0ull);
    {   /* 005743c8 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005743cau, 1u, 0x59ull, 0x0ull);
    {   /* 005743ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005743cbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005743d3; }  /* 005743cb JGE 0x5743d3 */
    s3_instruction(c, 0x005743cdu, 1u, 0x50ull, 0x0ull);
    {   /* 005743cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005743ceu, 5u, 0x4eba11e8ull, 0x0ull);
    {   /* 005743ce CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5743d3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005743d3u);
L_005743d3: ;
    s3_instruction(c, 0x005743d3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005743d3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005743d7u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 005743d7 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005743dau, 1u, 0x50ull, 0x0ull);
    {   /* 005743da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005743dbu, 5u, 0xffe8e53de8ull, 0x0ull);
    {   /* 005743db CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5743e0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005743e0u);
    s3_instruction(c, 0x005743e0u, 2u, 0xc33bull, 0x0ull);
    {   /* 005743e0 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005743e2u, 1u, 0x59ull, 0x0ull);
    {   /* 005743e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005743e3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005743eb; }  /* 005743e3 JGE 0x5743eb */
    s3_instruction(c, 0x005743e5u, 1u, 0x50ull, 0x0ull);
    {   /* 005743e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005743e6u, 5u, 0x4eb9f9e8ull, 0x0ull);
    {   /* 005743e6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5743ebu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005743ebu);
L_005743eb: ;
    s3_instruction(c, 0x005743ebu, 2u, 0x1e39ull, 0x0ull);
    {   /* 005743eb CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005743edu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005743f9; }  /* 005743ed JNE 0x5743f9 */
    s3_instruction(c, 0x005743efu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005743ef PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005743f4u, 5u, 0x4eb9ebe8ull, 0x0ull);
    {   /* 005743f4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5743f9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005743f9u);
L_005743f9: ;
    s3_instruction(c, 0x005743f9u, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 005743f9 MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x005743fbu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005743fb MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005743fdu, 2u, 0xff6aull, 0x0ull);
    {   /* 005743fd PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005743ffu, 1u, 0x57ull, 0x0ull);
    {   /* 005743ff PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574400u, 6u, 0xe090ffull, 0x0ull);
    {   /* 00574400 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x574406u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00574406u);
    s3_instruction(c, 0x00574406u, 2u, 0xc33bull, 0x0ull);
    {   /* 00574406 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574408u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00574416; }  /* 00574408 JGE 0x574416 */
    s3_instruction(c, 0x0057440au, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0057440a PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057440fu, 1u, 0x57ull, 0x0ull);
    {   /* 0057440f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574410u, 1u, 0x50ull, 0x0ull);
    {   /* 00574410 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574411u, 5u, 0x4eb9dce8ull, 0x0ull);
    {   /* 00574411 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x574416u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00574416u);
L_00574416: ;
    s3_instruction(c, 0x00574416u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 00574416 MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0057441cu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0057441c LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0057441fu, 1u, 0x50ull, 0x0ull);
    {   /* 0057441f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574420u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00574420 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x574422u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00574422u);
    s3_instruction(c, 0x00574422u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00574422 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00574425u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00574425 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057442au, 1u, 0x50ull, 0x0ull);
    {   /* 0057442a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057442bu, 5u, 0xffe8e75ce8ull, 0x0ull);
    {   /* 0057442b CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x574430u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00574430u);
    s3_instruction(c, 0x00574430u, 2u, 0xc33bull, 0x0ull);
    {   /* 00574430 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574432u, 1u, 0x59ull, 0x0ull);
    {   /* 00574432 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00574433u, 1u, 0x59ull, 0x0ull);
    {   /* 00574433 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00574434u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0057443c; }  /* 00574434 JGE 0x57443c */
    s3_instruction(c, 0x00574436u, 1u, 0x50ull, 0x0ull);
    {   /* 00574436 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574437u, 5u, 0x4eb9a8e8ull, 0x0ull);
    {   /* 00574437 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x57443cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0057443cu);
L_0057443c: ;
    s3_instruction(c, 0x0057443cu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0057443c LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0057443fu, 1u, 0x50ull, 0x0ull);
    {   /* 0057443f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574440u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 00574440 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00574447u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00574447 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x574449u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00574449u);
    s3_instruction(c, 0x00574449u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00574449 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0057444cu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0057444c PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574451u, 1u, 0x50ull, 0x0ull);
    {   /* 00574451 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574452u, 5u, 0xffe8e735e8ull, 0x0ull);
    {   /* 00574452 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x574457u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00574457u);
    s3_instruction(c, 0x00574457u, 2u, 0xc33bull, 0x0ull);
    {   /* 00574457 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574459u, 1u, 0x59ull, 0x0ull);
    {   /* 00574459 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0057445au, 1u, 0x59ull, 0x0ull);
    {   /* 0057445a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0057445bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00574463; }  /* 0057445b JGE 0x574463 */
    s3_instruction(c, 0x0057445du, 1u, 0x50ull, 0x0ull);
    {   /* 0057445d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057445eu, 5u, 0x4eb981e8ull, 0x0ull);
    {   /* 0057445e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x574463u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00574463u);
L_00574463: ;
    s3_instruction(c, 0x00574463u, 2u, 0x1e39ull, 0x0ull);
    {   /* 00574463 CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574465u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00574465 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00574469u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00574475; }  /* 00574469 JNE 0x574475 */
    s3_instruction(c, 0x0057446bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0057446b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574470u, 5u, 0x4eb96fe8ull, 0x0ull);
    {   /* 00574470 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x574475u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00574475u);
L_00574475: ;
    s3_instruction(c, 0x00574475u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 00574475 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x00574477u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00574477 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x0057447au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0057447a MOV EDI,ESP */
    s3_instruction(c, 0x0057447cu, 3u, 0xa4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa4u);  /* 0057447c LEA ESI,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0057447fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0057447f MOVSD */
    s3_instruction(c, 0x00574480u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00574480 MOVSD */
    s3_instruction(c, 0x00574481u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00574481 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00574483u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00574483 MOVSD */
    s3_instruction(c, 0x00574484u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00574484 MOVSD */
    s3_instruction(c, 0x00574485u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00574485 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00574488u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00574488 MOV EDI,ESP */
    s3_instruction(c, 0x0057448au, 3u, 0xc75ffull, 0x0ull);
    {   /* 0057448a PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057448du, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 0057448d LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00574490u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00574490 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574493u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00574493 MOVSD */
    s3_instruction(c, 0x00574494u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00574494 MOVSD */
    s3_instruction(c, 0x00574495u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00574495 MOVSD */
    s3_instruction(c, 0x00574496u, 1u, 0x53ull, 0x0ull);
    {   /* 00574496 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574497u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00574497 MOVSD */
    s3_instruction(c, 0x00574498u, 6u, 0x9090ffull, 0x0ull);
    {   /* 00574498 CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x57449eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0057449eu);
    s3_instruction(c, 0x0057449eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0057449e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005744a0u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005744ae; }  /* 005744a0 JGE 0x5744ae */
    s3_instruction(c, 0x005744a2u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 005744a2 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005744a7u, 1u, 0x53ull, 0x0ull);
    {   /* 005744a7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005744a8u, 1u, 0x50ull, 0x0ull);
    {   /* 005744a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005744a9u, 5u, 0x4eb944e8ull, 0x0ull);
    {   /* 005744a9 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5744aeu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005744aeu);
L_005744ae: ;
    s3_instruction(c, 0x005744aeu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 005744ae LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005744b1u, 1u, 0x50ull, 0x0ull);
    {   /* 005744b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005744b2u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005744b2 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005744b6u, 5u, 0xffe8e462e8ull, 0x0ull);
    {   /* 005744b6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5744bbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005744bbu);
    s3_instruction(c, 0x005744bbu, 2u, 0xc085ull, 0x0ull);
    {   /* 005744bb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005744bdu, 1u, 0x59ull, 0x0ull);
    {   /* 005744bd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005744beu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005744c6; }  /* 005744be JGE 0x5744c6 */
    s3_instruction(c, 0x005744c0u, 1u, 0x50ull, 0x0ull);
    {   /* 005744c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005744c1u, 5u, 0x4eb91ee8ull, 0x0ull);
    {   /* 005744c1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5744c6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005744c6u);
L_005744c6: ;
    s3_instruction(c, 0x005744c6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005744c6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005744cau, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 005744ca LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x005744cdu, 1u, 0x50ull, 0x0ull);
    {   /* 005744cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005744ceu, 5u, 0xffe8e44ae8ull, 0x0ull);
    {   /* 005744ce CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5744d3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005744d3u);
    s3_instruction(c, 0x005744d3u, 2u, 0xc085ull, 0x0ull);
    {   /* 005744d3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005744d5u, 1u, 0x59ull, 0x0ull);
    {   /* 005744d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005744d6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005744de; }  /* 005744d6 JGE 0x5744de */
    s3_instruction(c, 0x005744d8u, 1u, 0x50ull, 0x0ull);
    {   /* 005744d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005744d9u, 5u, 0x4eb906e8ull, 0x0ull);
    {   /* 005744d9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5744deu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005744deu);
L_005744de: ;
    s3_instruction(c, 0x005744deu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 005744de MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005744e1u, 5u, 0x120e8ull, 0x0ull);
    {   /* 005744e1 CALL 0x574606 */
        c->r[4] -= 4; wr32(c->r[4], 0x5744e6u);
        CALL_FN(00574606);
    }
    s3_verify_return(c, 0x005744e6u);
    s3_instruction(c, 0x005744e6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005744e6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005744e9u, 1u, 0x5full, 0x0ull);
    {   /* 005744e9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005744eau, 1u, 0x5eull, 0x0ull);
    {   /* 005744ea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005744ebu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005744eb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005744f2u, 1u, 0x5bull, 0x0ull);
    {   /* 005744f2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005744f3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005744f3 LEAVE */
    s3_instruction(c, 0x005744f4u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 005744f4 RET 0xc */
}
void fn_005744f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005744f7u, 5u, 0xa8e95cb8ull, 0x0ull);
    c->r[0] = 0xa8e95cu;  /* 005744f7 MOV EAX,0xa8e95c */
    s3_instruction(c, 0x005744fcu, 5u, 0x4ec697e8ull, 0x0ull);
    {   /* 005744fc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x574501u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00574501u);
    s3_instruction(c, 0x00574501u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 00574501 SUB ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x00574504u, 1u, 0x53ull, 0x0ull);
    {   /* 00574504 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574505u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00574505 MOV EBX,ECX */
    s3_instruction(c, 0x00574507u, 4u, 0x207b83ull, 0x0ull);
    {   /* 00574507 CMP dword ptr [EBX + 0x20],0x0 */
        uint32_t ad_ = (c->r[3] + 0x20u);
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
    s3_instruction(c, 0x0057450bu, 1u, 0x56ull, 0x0ull);
    {   /* 0057450b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057450cu, 1u, 0x57ull, 0x0ull);
    {   /* 0057450c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057450du, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0057450d MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00574510u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0057451c; }  /* 00574510 JNE 0x57451c */
    s3_instruction(c, 0x00574512u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00574512 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574517u, 5u, 0x4eb8c8e8ull, 0x0ull);
    {   /* 00574517 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x57451cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0057451cu);
L_0057451c: ;
    s3_instruction(c, 0x0057451cu, 3u, 0x204b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x20u));  /* 0057451c MOV ECX,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x0057451fu, 5u, 0xffecf912e8ull, 0x0ull);
    {   /* 0057451f CALL 0x443e36 */
        c->r[4] -= 4; wr32(c->r[4], 0x574524u);
        recomp_call(c, 0x443e36u);
    }
    s3_verify_return(c, 0x00574524u);
    s3_instruction(c, 0x00574524u, 2u, 0xc085ull, 0x0ull);
    {   /* 00574524 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574526u, 6u, 0xc4850full, 0x0ull);
    if (!c->eflags_zf) { goto L_005745f0; }  /* 00574526 JNE 0x5745f0 */
    s3_instruction(c, 0x0057452cu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 0057452c MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00574532u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00574532 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00574535u, 1u, 0x50ull, 0x0ull);
    {   /* 00574535 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574536u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00574536 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x574538u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00574538u);
    s3_instruction(c, 0x00574538u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 00574538 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0057453du, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0057453d LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00574540u, 1u, 0x57ull, 0x0ull);
    {   /* 00574540 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574541u, 1u, 0x50ull, 0x0ull);
    {   /* 00574541 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574542u, 5u, 0xffe8e645e8ull, 0x0ull);
    {   /* 00574542 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x574547u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00574547u);
    s3_instruction(c, 0x00574547u, 2u, 0xc085ull, 0x0ull);
    {   /* 00574547 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574549u, 1u, 0x59ull, 0x0ull);
    {   /* 00574549 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0057454au, 1u, 0x59ull, 0x0ull);
    {   /* 0057454a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0057454bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00574553; }  /* 0057454b JGE 0x574553 */
    s3_instruction(c, 0x0057454du, 1u, 0x50ull, 0x0ull);
    {   /* 0057454d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057454eu, 5u, 0x4eb891e8ull, 0x0ull);
    {   /* 0057454e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x574553u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00574553u);
L_00574553: ;
    s3_instruction(c, 0x00574553u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00574553 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574557u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00574557 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0057455au, 1u, 0x50ull, 0x0ull);
    {   /* 0057455a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057455bu, 2u, 0xd6ffull, 0x0ull);
    {   /* 0057455b CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x57455du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0057455du);
    s3_instruction(c, 0x0057455du, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0057455d LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00574560u, 1u, 0x57ull, 0x0ull);
    {   /* 00574560 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574561u, 1u, 0x50ull, 0x0ull);
    {   /* 00574561 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574562u, 5u, 0xffe8e625e8ull, 0x0ull);
    {   /* 00574562 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x574567u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00574567u);
    s3_instruction(c, 0x00574567u, 2u, 0xc085ull, 0x0ull);
    {   /* 00574567 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574569u, 1u, 0x59ull, 0x0ull);
    {   /* 00574569 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0057456au, 1u, 0x59ull, 0x0ull);
    {   /* 0057456a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0057456bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00574573; }  /* 0057456b JGE 0x574573 */
    s3_instruction(c, 0x0057456du, 1u, 0x50ull, 0x0ull);
    {   /* 0057456d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057456eu, 5u, 0x4eb871e8ull, 0x0ull);
    {   /* 0057456e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x574573u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00574573u);
L_00574573: ;
    s3_instruction(c, 0x00574573u, 4u, 0x207b83ull, 0x0ull);
    {   /* 00574573 CMP dword ptr [EBX + 0x20],0x0 */
        uint32_t ad_ = (c->r[3] + 0x20u);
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
    s3_instruction(c, 0x00574577u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00574577 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0057457bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00574587; }  /* 0057457b JNE 0x574587 */
    s3_instruction(c, 0x0057457du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0057457d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574582u, 5u, 0x4eb85de8ull, 0x0ull);
    {   /* 00574582 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x574587u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00574587u);
L_00574587: ;
    s3_instruction(c, 0x00574587u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00574587 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x0057458au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0057458a MOV EDI,ESP */
    s3_instruction(c, 0x0057458cu, 3u, 0x205b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0x20u));  /* 0057458c MOV EBX,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x0057458fu, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 0057458f LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00574592u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00574592 MOVSD */
    s3_instruction(c, 0x00574593u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00574593 MOVSD */
    s3_instruction(c, 0x00574594u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00574594 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00574596u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00574596 MOVSD */
    s3_instruction(c, 0x00574597u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00574597 MOVSD */
    s3_instruction(c, 0x00574598u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00574598 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x0057459bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0057459b MOV EDI,ESP */
    s3_instruction(c, 0x0057459du, 3u, 0xe0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffe0u);  /* 0057459d LEA ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005745a0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005745a0 MOVSD */
    s3_instruction(c, 0x005745a1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005745a1 MOVSD */
    s3_instruction(c, 0x005745a2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005745a2 MOVSD */
    s3_instruction(c, 0x005745a3u, 2u, 0x106aull, 0x0ull);
    {   /* 005745a3 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005745a5u, 1u, 0x53ull, 0x0ull);
    {   /* 005745a5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005745a6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005745a6 MOVSD */
    s3_instruction(c, 0x005745a7u, 6u, 0x11090ffull, 0x0ull);
    {   /* 005745a7 CALL dword ptr [EAX + 0x110] */
        uint32_t t_ = rd32((c->r[0] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x5745adu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005745adu);
    s3_instruction(c, 0x005745adu, 2u, 0xc085ull, 0x0ull);
    {   /* 005745ad TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005745afu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005745bd; }  /* 005745af JGE 0x5745bd */
    s3_instruction(c, 0x005745b1u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 005745b1 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005745b6u, 1u, 0x53ull, 0x0ull);
    {   /* 005745b6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005745b7u, 1u, 0x50ull, 0x0ull);
    {   /* 005745b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005745b8u, 5u, 0x4eb835e8ull, 0x0ull);
    {   /* 005745b8 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5745bdu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005745bdu);
L_005745bd: ;
    s3_instruction(c, 0x005745bdu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005745bd AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005745c1u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 005745c1 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005745c4u, 1u, 0x50ull, 0x0ull);
    {   /* 005745c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005745c5u, 5u, 0xffe8e353e8ull, 0x0ull);
    {   /* 005745c5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5745cau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005745cau);
    s3_instruction(c, 0x005745cau, 2u, 0xc085ull, 0x0ull);
    {   /* 005745ca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005745ccu, 1u, 0x59ull, 0x0ull);
    {   /* 005745cc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005745cdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005745d5; }  /* 005745cd JGE 0x5745d5 */
    s3_instruction(c, 0x005745cfu, 1u, 0x50ull, 0x0ull);
    {   /* 005745cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005745d0u, 5u, 0x4eb80fe8ull, 0x0ull);
    {   /* 005745d0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5745d5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005745d5u);
L_005745d5: ;
    s3_instruction(c, 0x005745d5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005745d5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005745d9u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 005745d9 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005745dcu, 1u, 0x50ull, 0x0ull);
    {   /* 005745dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005745ddu, 5u, 0xffe8e33be8ull, 0x0ull);
    {   /* 005745dd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5745e2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005745e2u);
    s3_instruction(c, 0x005745e2u, 2u, 0xc085ull, 0x0ull);
    {   /* 005745e2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005745e4u, 1u, 0x59ull, 0x0ull);
    {   /* 005745e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005745e5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005745ed; }  /* 005745e5 JGE 0x5745ed */
    s3_instruction(c, 0x005745e7u, 1u, 0x50ull, 0x0ull);
    {   /* 005745e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005745e8u, 5u, 0x4eb7f7e8ull, 0x0ull);
    {   /* 005745e8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5745edu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005745edu);
L_005745ed: ;
    s3_instruction(c, 0x005745edu, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 005745ed MOV EBX,dword ptr [EBP + -0x10] */
L_005745f0: ;
    s3_instruction(c, 0x005745f0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005745f0 MOV ECX,EBX */
    s3_instruction(c, 0x005745f2u, 5u, 0xfe8ull, 0x0ull);
    {   /* 005745f2 CALL 0x574606 */
        c->r[4] -= 4; wr32(c->r[4], 0x5745f7u);
        CALL_FN(00574606);
    }
    s3_verify_return(c, 0x005745f7u);
    s3_instruction(c, 0x005745f7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005745f7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005745fau, 1u, 0x5full, 0x0ull);
    {   /* 005745fa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005745fbu, 1u, 0x5eull, 0x0ull);
    {   /* 005745fb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005745fcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005745fc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00574603u, 1u, 0x5bull, 0x0ull);
    {   /* 00574603 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00574604u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00574604 LEAVE */
    s3_instruction(c, 0x00574605u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00574605 RET */
}
void fn_00574606(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00574606u, 5u, 0xa8e9a8b8ull, 0x0ull);
    c->r[0] = 0xa8e9a8u;  /* 00574606 MOV EAX,0xa8e9a8 */
    s3_instruction(c, 0x0057460bu, 5u, 0x4ec588e8ull, 0x0ull);
    {   /* 0057460b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x574610u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00574610u);
    s3_instruction(c, 0x00574610u, 3u, 0x7cec83ull, 0x0ull);
    {   /* 00574610 SUB ESP,0x7c */
        uint32_t a_ = c->r[4], b_ = 0x7cu;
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
    s3_instruction(c, 0x00574613u, 1u, 0x53ull, 0x0ull);
    {   /* 00574613 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574614u, 1u, 0x56ull, 0x0ull);
    {   /* 00574614 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574615u, 1u, 0x57ull, 0x0ull);
    {   /* 00574615 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574616u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00574616 MOV ESI,ECX */
    s3_instruction(c, 0x00574618u, 2u, 0x36aull, 0x0ull);
    {   /* 00574618 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057461au, 2u, 0xdb33ull, 0x0ull);
    {   /* 0057461a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057461cu, 1u, 0x53ull, 0x0ull);
    {   /* 0057461c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057461du, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0057461d LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00574620u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00574620 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00574623u, 5u, 0xffe8e983e8ull, 0x0ull);
    {   /* 00574623 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x574628u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00574628u);
    s3_instruction(c, 0x00574628u, 3u, 0x24c683ull, 0x0ull);
    {   /* 00574628 ADD ESI,0x24 */
        uint32_t a_ = c->r[6], b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057462bu, 2u, 0x1e39ull, 0x0ull);
    {   /* 0057462b CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057462du, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0057462d MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00574630u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 00574630 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x00574633u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0057463f; }  /* 00574633 JNE 0x57463f */
    s3_instruction(c, 0x00574635u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00574635 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057463au, 5u, 0x4eb7a5e8ull, 0x0ull);
    {   /* 0057463a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x57463fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0057463fu);
L_0057463f: ;
    s3_instruction(c, 0x0057463fu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0057463f MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00574641u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00574641 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00574644u, 1u, 0x50ull, 0x0ull);
    {   /* 00574644 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574645u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00574645 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00574648u, 1u, 0x50ull, 0x0ull);
    {   /* 00574648 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574649u, 5u, 0xffeb16e0e8ull, 0x0ull);
    {   /* 00574649 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x57464eu);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x0057464eu);
    s3_instruction(c, 0x0057464eu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0057464e LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00574651u, 1u, 0x50ull, 0x0ull);
    {   /* 00574651 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574652u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00574652 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00574656u, 5u, 0xffe8e2c2e8ull, 0x0ull);
    {   /* 00574656 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x57465bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0057465bu);
    s3_instruction(c, 0x0057465bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0057465b CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057465du, 1u, 0x59ull, 0x0ull);
    {   /* 0057465d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0057465eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00574666; }  /* 0057465e JGE 0x574666 */
    s3_instruction(c, 0x00574660u, 1u, 0x50ull, 0x0ull);
    {   /* 00574660 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574661u, 5u, 0x4eb77ee8ull, 0x0ull);
    {   /* 00574661 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x574666u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00574666u);
L_00574666: ;
    s3_instruction(c, 0x00574666u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00574666 CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574669u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00574675; }  /* 00574669 JNE 0x574675 */
    s3_instruction(c, 0x0057466bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0057466b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574670u, 5u, 0x4eb76fe8ull, 0x0ull);
    {   /* 00574670 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x574675u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00574675u);
L_00574675: ;
    s3_instruction(c, 0x00574675u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 00574675 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00574678u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00574678 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0057467au, 5u, 0xff000000beull, 0x0ull);
    c->r[6] = 0xff000000u;  /* 0057467a MOV ESI,0xff000000 */
    s3_instruction(c, 0x0057467fu, 1u, 0x56ull, 0x0ull);
    {   /* 0057467f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574680u, 2u, 0xa6aull, 0x0ull);
    {   /* 00574680 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574682u, 2u, 0x346aull, 0x0ull);
    {   /* 00574682 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574684u, 1u, 0x53ull, 0x0ull);
    {   /* 00574684 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574685u, 1u, 0x53ull, 0x0ull);
    {   /* 00574685 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574686u, 1u, 0x57ull, 0x0ull);
    {   /* 00574686 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574687u, 6u, 0x8c90ffull, 0x0ull);
    {   /* 00574687 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x57468du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0057468du);
    s3_instruction(c, 0x0057468du, 2u, 0xc085ull, 0x0ull);
    {   /* 0057468d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057468fu, 5u, 0xbd82f8bbull, 0x0ull);
    c->r[3] = 0xbd82f8u;  /* 0057468f MOV EBX,0xbd82f8 */
    s3_instruction(c, 0x00574694u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0057469e; }  /* 00574694 JGE 0x57469e */
    s3_instruction(c, 0x00574696u, 1u, 0x53ull, 0x0ull);
    {   /* 00574696 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574697u, 1u, 0x57ull, 0x0ull);
    {   /* 00574697 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574698u, 1u, 0x50ull, 0x0ull);
    {   /* 00574698 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574699u, 5u, 0x4eb754e8ull, 0x0ull);
    {   /* 00574699 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x57469eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0057469eu);
L_0057469e: ;
    s3_instruction(c, 0x0057469eu, 4u, 0xf07d83ull, 0x0ull);
    {   /* 0057469e CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x005746a2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005746ae; }  /* 005746a2 JNE 0x5746ae */
    s3_instruction(c, 0x005746a4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005746a4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005746a9u, 5u, 0x4eb736e8ull, 0x0ull);
    {   /* 005746a9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5746aeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005746aeu);
L_005746ae: ;
    s3_instruction(c, 0x005746aeu, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 005746ae MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005746b1u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005746b1 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005746b3u, 2u, 0xff6aull, 0x0ull);
    {   /* 005746b3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005746b5u, 2u, 0x86aull, 0x0ull);
    {   /* 005746b5 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005746b7u, 2u, 0x326aull, 0x0ull);
    {   /* 005746b7 PUSH 0x32 */
        uint32_t v_ = 0x32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005746b9u, 2u, 0x16aull, 0x0ull);
    {   /* 005746b9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005746bbu, 2u, 0x16aull, 0x0ull);
    {   /* 005746bb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005746bdu, 1u, 0x57ull, 0x0ull);
    {   /* 005746bd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005746beu, 6u, 0x8c90ffull, 0x0ull);
    {   /* 005746be CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x5746c4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005746c4u);
    s3_instruction(c, 0x005746c4u, 2u, 0xc085ull, 0x0ull);
    {   /* 005746c4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005746c6u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005746d0; }  /* 005746c6 JGE 0x5746d0 */
    s3_instruction(c, 0x005746c8u, 1u, 0x53ull, 0x0ull);
    {   /* 005746c8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005746c9u, 1u, 0x57ull, 0x0ull);
    {   /* 005746c9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005746cau, 1u, 0x50ull, 0x0ull);
    {   /* 005746ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005746cbu, 5u, 0x4eb722e8ull, 0x0ull);
    {   /* 005746cb CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5746d0u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005746d0u);
L_005746d0: ;
    s3_instruction(c, 0x005746d0u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 005746d0 CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x005746d4u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005746e0; }  /* 005746d4 JNE 0x5746e0 */
    s3_instruction(c, 0x005746d6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005746d6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005746dbu, 5u, 0x4eb704e8ull, 0x0ull);
    {   /* 005746db CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5746e0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005746e0u);
L_005746e0: ;
    s3_instruction(c, 0x005746e0u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 005746e0 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005746e3u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005746e3 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005746e5u, 1u, 0x56ull, 0x0ull);
    {   /* 005746e5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005746e6u, 2u, 0x66aull, 0x0ull);
    {   /* 005746e6 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005746e8u, 2u, 0x306aull, 0x0ull);
    {   /* 005746e8 PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005746eau, 2u, 0x26aull, 0x0ull);
    {   /* 005746ea PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005746ecu, 2u, 0x26aull, 0x0ull);
    {   /* 005746ec PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005746eeu, 1u, 0x57ull, 0x0ull);
    {   /* 005746ee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005746efu, 6u, 0x8c90ffull, 0x0ull);
    {   /* 005746ef CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x5746f5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005746f5u);
    s3_instruction(c, 0x005746f5u, 2u, 0xc085ull, 0x0ull);
    {   /* 005746f5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005746f7u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00574701; }  /* 005746f7 JGE 0x574701 */
    s3_instruction(c, 0x005746f9u, 1u, 0x53ull, 0x0ull);
    {   /* 005746f9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005746fau, 1u, 0x57ull, 0x0ull);
    {   /* 005746fa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005746fbu, 1u, 0x50ull, 0x0ull);
    {   /* 005746fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005746fcu, 5u, 0x4eb6f1e8ull, 0x0ull);
    {   /* 005746fc CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x574701u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00574701u);
L_00574701: ;
    s3_instruction(c, 0x00574701u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00574701 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00574704u, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 00574704 MOV EAX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00574707u, 2u, 0xc085ull, 0x0ull);
    {   /* 00574707 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574709u, 2u, 0xd7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00574718; }  /* 00574709 JLE 0x574718 */
    s3_instruction(c, 0x0057470bu, 3u, 0x2ec06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x2eu);  /* 0057470b IMUL EAX,EAX,0x2e */
    s3_instruction(c, 0x0057470eu, 2u, 0x646aull, 0x0ull);
    {   /* 0057470e PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574710u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00574710 CDQ */
    s3_instruction(c, 0x00574711u, 1u, 0x59ull, 0x0ull);
    {   /* 00574711 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00574712u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x574712u);  /* 00574712 IDIV ECX */
    s3_instruction(c, 0x00574714u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00574714 MOV EDI,EAX */
    s3_instruction(c, 0x00574716u, 2u, 0x3ebull, 0x0ull);
    goto L_0057471b;  /* 00574716 JMP 0x57471b */
L_00574718: ;
    s3_instruction(c, 0x00574718u, 2u, 0x2e6aull, 0x0ull);
    {   /* 00574718 PUSH 0x2e */
        uint32_t v_ = 0x2eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057471au, 1u, 0x5full, 0x0ull);
    {   /* 0057471a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0057471b: ;
    s3_instruction(c, 0x0057471bu, 4u, 0xf07d83ull, 0x0ull);
    {   /* 0057471b CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0057471fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0057472b; }  /* 0057471f JNE 0x57472b */
    s3_instruction(c, 0x00574721u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00574721 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574726u, 5u, 0x4eb6b9e8ull, 0x0ull);
    {   /* 00574726 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x57472bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0057472bu);
L_0057472b: ;
    s3_instruction(c, 0x0057472bu, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 0057472b MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0057472eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0057472e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00574730u, 5u, 0xffff000068ull, 0x0ull);
    {   /* 00574730 PUSH 0xffff0000 */
        uint32_t v_ = 0xffff0000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574735u, 2u, 0x46aull, 0x0ull);
    {   /* 00574735 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574737u, 1u, 0x57ull, 0x0ull);
    {   /* 00574737 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574738u, 2u, 0x36aull, 0x0ull);
    {   /* 00574738 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057473au, 2u, 0x36aull, 0x0ull);
    {   /* 0057473a PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057473cu, 1u, 0x56ull, 0x0ull);
    {   /* 0057473c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057473du, 6u, 0x8c90ffull, 0x0ull);
    {   /* 0057473d CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x574743u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00574743u);
    s3_instruction(c, 0x00574743u, 2u, 0xc085ull, 0x0ull);
    {   /* 00574743 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574745u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0057474f; }  /* 00574745 JGE 0x57474f */
    s3_instruction(c, 0x00574747u, 1u, 0x53ull, 0x0ull);
    {   /* 00574747 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574748u, 1u, 0x56ull, 0x0ull);
    {   /* 00574748 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574749u, 1u, 0x50ull, 0x0ull);
    {   /* 00574749 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057474au, 5u, 0x4eb6a3e8ull, 0x0ull);
    {   /* 0057474a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x57474fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0057474fu);
L_0057474f: ;
    s3_instruction(c, 0x0057474fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0057474f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00574752u, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 00574752 MOV EAX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00574755u, 2u, 0xc085ull, 0x0ull);
    {   /* 00574755 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574757u, 2u, 0xd7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00574766; }  /* 00574757 JLE 0x574766 */
    s3_instruction(c, 0x00574759u, 3u, 0x2ec06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x2eu);  /* 00574759 IMUL EAX,EAX,0x2e */
    s3_instruction(c, 0x0057475cu, 2u, 0x646aull, 0x0ull);
    {   /* 0057475c PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057475eu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0057475e CDQ */
    s3_instruction(c, 0x0057475fu, 1u, 0x59ull, 0x0ull);
    {   /* 0057475f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00574760u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x574760u);  /* 00574760 IDIV ECX */
    s3_instruction(c, 0x00574762u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00574762 MOV EDI,EAX */
    s3_instruction(c, 0x00574764u, 2u, 0x3ebull, 0x0ull);
    goto L_00574769;  /* 00574764 JMP 0x574769 */
L_00574766: ;
    s3_instruction(c, 0x00574766u, 2u, 0x2e6aull, 0x0ull);
    {   /* 00574766 PUSH 0x2e */
        uint32_t v_ = 0x2eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574768u, 1u, 0x5full, 0x0ull);
    {   /* 00574768 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00574769: ;
    s3_instruction(c, 0x00574769u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 00574769 CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0057476du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00574779; }  /* 0057476d JNE 0x574779 */
    s3_instruction(c, 0x0057476fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0057476f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574774u, 5u, 0x4eb66be8ull, 0x0ull);
    {   /* 00574774 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x574779u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00574779u);
L_00574779: ;
    s3_instruction(c, 0x00574779u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 00574779 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0057477cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0057477c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0057477eu, 5u, 0xffa0030068ull, 0x0ull);
    {   /* 0057477e PUSH 0xffa00300 */
        uint32_t v_ = 0xffa00300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574783u, 2u, 0x16aull, 0x0ull);
    {   /* 00574783 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574785u, 1u, 0x57ull, 0x0ull);
    {   /* 00574785 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574786u, 2u, 0x66aull, 0x0ull);
    {   /* 00574786 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574788u, 2u, 0x36aull, 0x0ull);
    {   /* 00574788 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057478au, 1u, 0x56ull, 0x0ull);
    {   /* 0057478a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057478bu, 6u, 0x8c90ffull, 0x0ull);
    {   /* 0057478b CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x574791u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00574791u);
    s3_instruction(c, 0x00574791u, 2u, 0xc085ull, 0x0ull);
    {   /* 00574791 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574793u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0057479d; }  /* 00574793 JGE 0x57479d */
    s3_instruction(c, 0x00574795u, 1u, 0x53ull, 0x0ull);
    {   /* 00574795 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574796u, 1u, 0x56ull, 0x0ull);
    {   /* 00574796 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574797u, 1u, 0x50ull, 0x0ull);
    {   /* 00574797 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574798u, 5u, 0x4eb655e8ull, 0x0ull);
    {   /* 00574798 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x57479du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0057479du);
L_0057479d: ;
    s3_instruction(c, 0x0057479du, 2u, 0x36aull, 0x0ull);
    {   /* 0057479d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057479fu, 2u, 0xfe6aull, 0x0ull);
    {   /* 0057479f PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005747a1u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 005747a1 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005747a4u, 5u, 0xffe8e802e8ull, 0x0ull);
    {   /* 005747a4 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x5747a9u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x005747a9u);
    s3_instruction(c, 0x005747a9u, 3u, 0xe87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 005747a9 MOV EDI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005747acu, 3u, 0x3f83ull, 0x0ull);
    {   /* 005747ac CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x005747afu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005747af MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005747b3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005747bf; }  /* 005747b3 JNE 0x5747bf */
    s3_instruction(c, 0x005747b5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005747b5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005747bau, 5u, 0x4eb625e8ull, 0x0ull);
    {   /* 005747ba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5747bfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005747bfu);
L_005747bf: ;
    s3_instruction(c, 0x005747bfu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 005747bf MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x005747c1u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 005747c1 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005747c4u, 1u, 0x50ull, 0x0ull);
    {   /* 005747c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005747c5u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 005747c5 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005747c8u, 1u, 0x50ull, 0x0ull);
    {   /* 005747c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005747c9u, 5u, 0xffe9fc2de8ull, 0x0ull);
    {   /* 005747c9 CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x5747ceu);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x005747ceu);
    s3_instruction(c, 0x005747ceu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005747ce LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005747d1u, 5u, 0xffea0ed5e8ull, 0x0ull);
    {   /* 005747d1 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x5747d6u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x005747d6u);
    s3_instruction(c, 0x005747d6u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 005747d6 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005747d9u, 1u, 0x50ull, 0x0ull);
    {   /* 005747d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005747dau, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005747da MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005747deu, 5u, 0xffe8e13ae8ull, 0x0ull);
    {   /* 005747de CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5747e3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005747e3u);
    s3_instruction(c, 0x005747e3u, 2u, 0xc085ull, 0x0ull);
    {   /* 005747e3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005747e5u, 1u, 0x59ull, 0x0ull);
    {   /* 005747e5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005747e6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005747ee; }  /* 005747e6 JGE 0x5747ee */
    s3_instruction(c, 0x005747e8u, 1u, 0x50ull, 0x0ull);
    {   /* 005747e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005747e9u, 5u, 0x4eb5f6e8ull, 0x0ull);
    {   /* 005747e9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5747eeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005747eeu);
L_005747ee: ;
    s3_instruction(c, 0x005747eeu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 005747ee MOV ESI,0xbf6300 */
    s3_instruction(c, 0x005747f3u, 1u, 0x56ull, 0x0ull);
    {   /* 005747f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005747f4u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 005747f4 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x005747f7u, 5u, 0xffe8e789e8ull, 0x0ull);
    {   /* 005747f7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5747fcu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005747fcu);
    s3_instruction(c, 0x005747fcu, 1u, 0x56ull, 0x0ull);
    {   /* 005747fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005747fdu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 005747fd LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00574800u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00574800 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00574804u, 5u, 0xffeb237ce8ull, 0x0ull);
    {   /* 00574804 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x574809u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00574809u);
    s3_instruction(c, 0x00574809u, 1u, 0x56ull, 0x0ull);
    {   /* 00574809 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057480au, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0057480a LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0057480du, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0057480d MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00574811u, 5u, 0xffeb236fe8ull, 0x0ull);
    {   /* 00574811 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x574816u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00574816u);
    s3_instruction(c, 0x00574816u, 1u, 0x56ull, 0x0ull);
    {   /* 00574816 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574817u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00574817 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0057481au, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0057481a MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0057481eu, 5u, 0xffeb2362e8ull, 0x0ull);
    {   /* 0057481e CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x574823u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00574823u);
    s3_instruction(c, 0x00574823u, 1u, 0x56ull, 0x0ull);
    {   /* 00574823 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574824u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00574824 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00574827u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00574827 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0057482bu, 5u, 0xffeb2355e8ull, 0x0ull);
    {   /* 0057482b CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x574830u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00574830u);
    s3_instruction(c, 0x00574830u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00574830 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00574833u, 1u, 0x50ull, 0x0ull);
    {   /* 00574833 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574834u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00574834 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00574837u, 1u, 0x50ull, 0x0ull);
    {   /* 00574837 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574838u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00574838 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0057483bu, 1u, 0x50ull, 0x0ull);
    {   /* 0057483b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057483cu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0057483c LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0057483fu, 1u, 0x50ull, 0x0ull);
    {   /* 0057483f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574840u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00574840 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00574843u, 1u, 0x50ull, 0x0ull);
    {   /* 00574843 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574844u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00574844 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574847u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 00574847 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0057484du, 1u, 0x50ull, 0x0ull);
    {   /* 0057484d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057484eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0057484e MOV ECX,EDI */
    s3_instruction(c, 0x00574850u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00574850 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00574854u, 5u, 0xffeb39a2e8ull, 0x0ull);
    {   /* 00574854 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x574859u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00574859u);
    s3_instruction(c, 0x00574859u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00574859 MOV ECX,EAX */
    s3_instruction(c, 0x0057485bu, 5u, 0xffeb234be8ull, 0x0ull);
    {   /* 0057485b CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x574860u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x00574860u);
    s3_instruction(c, 0x00574860u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 00574860 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00574866u, 1u, 0x50ull, 0x0ull);
    {   /* 00574866 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574867u, 5u, 0xffe8e0b1e8ull, 0x0ull);
    {   /* 00574867 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x57486cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0057486cu);
    s3_instruction(c, 0x0057486cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0057486c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057486eu, 1u, 0x59ull, 0x0ull);
    {   /* 0057486e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0057486fu, 1u, 0x5full, 0x0ull);
    {   /* 0057486f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00574870u, 1u, 0x5eull, 0x0ull);
    {   /* 00574870 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00574871u, 1u, 0x5bull, 0x0ull);
    {   /* 00574871 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00574872u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0057487a; }  /* 00574872 JGE 0x57487a */
    s3_instruction(c, 0x00574874u, 1u, 0x50ull, 0x0ull);
    {   /* 00574874 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574875u, 5u, 0x4eb56ae8ull, 0x0ull);
    {   /* 00574875 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x57487au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0057487au);
L_0057487a: ;
    s3_instruction(c, 0x0057487au, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0057487a LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0057487du, 1u, 0x50ull, 0x0ull);
    {   /* 0057487d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057487eu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0057487e MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00574882u, 5u, 0xffe8e096e8ull, 0x0ull);
    {   /* 00574882 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x574887u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00574887u);
    s3_instruction(c, 0x00574887u, 2u, 0xc085ull, 0x0ull);
    {   /* 00574887 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574889u, 1u, 0x59ull, 0x0ull);
    {   /* 00574889 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0057488au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00574892; }  /* 0057488a JGE 0x574892 */
    s3_instruction(c, 0x0057488cu, 1u, 0x50ull, 0x0ull);
    {   /* 0057488c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057488du, 5u, 0x4eb552e8ull, 0x0ull);
    {   /* 0057488d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x574892u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00574892u);
L_00574892: ;
    s3_instruction(c, 0x00574892u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00574892 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00574895u, 1u, 0x50ull, 0x0ull);
    {   /* 00574895 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574896u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00574896 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0057489au, 5u, 0xffe8e07ee8ull, 0x0ull);
    {   /* 0057489a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x57489fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0057489fu);
    s3_instruction(c, 0x0057489fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0057489f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005748a1u, 1u, 0x59ull, 0x0ull);
    {   /* 005748a1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005748a2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005748aa; }  /* 005748a2 JGE 0x5748aa */
    s3_instruction(c, 0x005748a4u, 1u, 0x50ull, 0x0ull);
    {   /* 005748a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005748a5u, 5u, 0x4eb53ae8ull, 0x0ull);
    {   /* 005748a5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5748aau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005748aau);
L_005748aa: ;
    s3_instruction(c, 0x005748aau, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 005748aa LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x005748adu, 1u, 0x50ull, 0x0ull);
    {   /* 005748ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005748aeu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005748ae MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005748b2u, 5u, 0xffe8e066e8ull, 0x0ull);
    {   /* 005748b2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5748b7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005748b7u);
    s3_instruction(c, 0x005748b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 005748b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005748b9u, 1u, 0x59ull, 0x0ull);
    {   /* 005748b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005748bau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005748c2; }  /* 005748ba JGE 0x5748c2 */
    s3_instruction(c, 0x005748bcu, 1u, 0x50ull, 0x0ull);
    {   /* 005748bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005748bdu, 5u, 0x4eb522e8ull, 0x0ull);
    {   /* 005748bd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5748c2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005748c2u);
L_005748c2: ;
    s3_instruction(c, 0x005748c2u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 005748c2 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x005748c5u, 1u, 0x50ull, 0x0ull);
    {   /* 005748c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005748c6u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005748c6 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005748cau, 5u, 0xffe8e04ee8ull, 0x0ull);
    {   /* 005748ca CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5748cfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005748cfu);
    s3_instruction(c, 0x005748cfu, 2u, 0xc085ull, 0x0ull);
    {   /* 005748cf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005748d1u, 1u, 0x59ull, 0x0ull);
    {   /* 005748d1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005748d2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005748da; }  /* 005748d2 JGE 0x5748da */
    s3_instruction(c, 0x005748d4u, 1u, 0x50ull, 0x0ull);
    {   /* 005748d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005748d5u, 5u, 0x4eb50ae8ull, 0x0ull);
    {   /* 005748d5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5748dau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005748dau);
L_005748da: ;
    s3_instruction(c, 0x005748dau, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 005748da LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x005748ddu, 1u, 0x50ull, 0x0ull);
    {   /* 005748dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005748deu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005748de MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005748e2u, 5u, 0xffe8e036e8ull, 0x0ull);
    {   /* 005748e2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5748e7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005748e7u);
    s3_instruction(c, 0x005748e7u, 2u, 0xc085ull, 0x0ull);
    {   /* 005748e7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005748e9u, 1u, 0x59ull, 0x0ull);
    {   /* 005748e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005748eau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005748f2; }  /* 005748ea JGE 0x5748f2 */
    s3_instruction(c, 0x005748ecu, 1u, 0x50ull, 0x0ull);
    {   /* 005748ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005748edu, 5u, 0x4eb4f2e8ull, 0x0ull);
    {   /* 005748ed CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5748f2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005748f2u);
L_005748f2: ;
    s3_instruction(c, 0x005748f2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005748f2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005748f5u, 5u, 0xffea0db1e8ull, 0x0ull);
    {   /* 005748f5 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x5748fau);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x005748fau);
    s3_instruction(c, 0x005748fau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005748fa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005748fdu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005748fd MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00574904u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00574904 LEAVE */
    s3_instruction(c, 0x00574905u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00574905 RET */
}
void fn_00574906(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00574906u, 5u, 0xa8ea82b8ull, 0x0ull);
    c->r[0] = 0xa8ea82u;  /* 00574906 MOV EAX,0xa8ea82 */
    s3_instruction(c, 0x0057490bu, 5u, 0x4ec288e8ull, 0x0ull);
    {   /* 0057490b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x574910u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00574910u);
    s3_instruction(c, 0x00574910u, 6u, 0x8cec81ull, 0x0ull);
    {   /* 00574910 SUB ESP,0x8c */
        uint32_t a_ = c->r[4], b_ = 0x8cu;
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
    s3_instruction(c, 0x00574916u, 1u, 0x53ull, 0x0ull);
    {   /* 00574916 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574917u, 1u, 0x56ull, 0x0ull);
    {   /* 00574917 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574918u, 1u, 0x57ull, 0x0ull);
    {   /* 00574918 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574919u, 3u, 0x875ffull, 0x0ull);
    {   /* 00574919 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057491cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0057491c MOV EDI,ECX */
    s3_instruction(c, 0x0057491eu, 3u, 0xc07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[7]));  /* 0057491e MOV dword ptr [EBP + -0x40],EDI */
    s3_instruction(c, 0x00574921u, 5u, 0xfffb4943e8ull, 0x0ull);
    {   /* 00574921 CALL 0x529269 */
        c->r[4] -= 4; wr32(c->r[4], 0x574926u);
        CALL_FN(00529269);
    }
    s3_verify_return(c, 0x00574926u);
    s3_instruction(c, 0x00574926u, 2u, 0xf633ull, 0x0ull);
    {   /* 00574926 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574928u, 1u, 0x56ull, 0x0ull);
    {   /* 00574928 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574929u, 1u, 0x56ull, 0x0ull);
    {   /* 00574929 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057492au, 1u, 0x51ull, 0x0ull);
    {   /* 0057492a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057492bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0057492b MOV EAX,ESP */
    s3_instruction(c, 0x0057492du, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0057492d MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00574930u, 5u, 0x5ba68ull, 0x0ull);
    {   /* 00574930 PUSH 0x5ba */
        uint32_t v_ = 0x5bau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574935u, 1u, 0x50ull, 0x0ull);
    {   /* 00574935 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574936u, 5u, 0x229ecae8ull, 0x0ull);
    {   /* 00574936 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x57493bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0057493bu);
    s3_instruction(c, 0x0057493bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0057493b MOV ECX,EAX */
    s3_instruction(c, 0x0057493du, 5u, 0xffe91950e8ull, 0x0ull);
    {   /* 0057493d CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x574942u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00574942u);
    s3_instruction(c, 0x00574942u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00574942 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574946u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 00574946 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0057494cu, 1u, 0x50ull, 0x0ull);
    {   /* 0057494c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057494du, 3u, 0x304f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x30u);  /* 0057494d LEA ECX,dword ptr [EDI + 0x30] */
    s3_instruction(c, 0x00574950u, 5u, 0xffe8dce6e8ull, 0x0ull);
    {   /* 00574950 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x574955u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00574955u);
    s3_instruction(c, 0x00574955u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00574955 MOV ECX,EAX */
    s3_instruction(c, 0x00574957u, 5u, 0xffe8efd9e8ull, 0x0ull);
    {   /* 00574957 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x57495cu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0057495cu);
    s3_instruction(c, 0x0057495cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0057495c MOV ECX,EAX */
    s3_instruction(c, 0x0057495eu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0057495e MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00574965u, 5u, 0xffe8e948e8ull, 0x0ull);
    {   /* 00574965 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x57496au);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0057496au);
    s3_instruction(c, 0x0057496au, 2u, 0xc63bull, 0x0ull);
    {   /* 0057496a CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057496cu, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 0057496c MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x0057496fu, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 0057496f MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x00574972u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00574991; }  /* 00574972 JE 0x574991 */
    s3_instruction(c, 0x00574974u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00574974 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00574977u, 1u, 0x50ull, 0x0ull);
    {   /* 00574977 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574978u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00574978 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0057497bu, 5u, 0xffe9092de8ull, 0x0ull);
    {   /* 0057497b CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x574980u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00574980u);
    s3_instruction(c, 0x00574980u, 2u, 0xc63bull, 0x0ull);
    {   /* 00574980 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574982u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00574991; }  /* 00574982 JGE 0x574991 */
    s3_instruction(c, 0x00574984u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00574984 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574989u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00574991; }  /* 00574989 JE 0x574991 */
    s3_instruction(c, 0x0057498bu, 1u, 0x50ull, 0x0ull);
    {   /* 0057498b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057498cu, 5u, 0x4eb453e8ull, 0x0ull);
    {   /* 0057498c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x574991u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00574991u);
L_00574991: ;
    s3_instruction(c, 0x00574991u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 00574991 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00574997u, 1u, 0x50ull, 0x0ull);
    {   /* 00574997 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574998u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00574998 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0057499cu, 5u, 0xffe8df7ce8ull, 0x0ull);
    {   /* 0057499c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5749a1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005749a1u);
    s3_instruction(c, 0x005749a1u, 2u, 0xc63bull, 0x0ull);
    {   /* 005749a1 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005749a3u, 1u, 0x59ull, 0x0ull);
    {   /* 005749a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005749a4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005749ac; }  /* 005749a4 JGE 0x5749ac */
    s3_instruction(c, 0x005749a6u, 1u, 0x50ull, 0x0ull);
    {   /* 005749a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005749a7u, 5u, 0x4eb438e8ull, 0x0ull);
    {   /* 005749a7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5749acu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005749acu);
L_005749ac: ;
    s3_instruction(c, 0x005749acu, 1u, 0x56ull, 0x0ull);
    {   /* 005749ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005749adu, 1u, 0x51ull, 0x0ull);
    {   /* 005749ad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005749aeu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005749ae MOV EAX,ESP */
    s3_instruction(c, 0x005749b0u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 005749b0 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x005749b3u, 5u, 0x5bb68ull, 0x0ull);
    {   /* 005749b3 PUSH 0x5bb */
        uint32_t v_ = 0x5bbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005749b8u, 1u, 0x50ull, 0x0ull);
    {   /* 005749b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005749b9u, 5u, 0x229e47e8ull, 0x0ull);
    {   /* 005749b9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5749beu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005749beu);
    s3_instruction(c, 0x005749beu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005749be MOV ECX,EAX */
    s3_instruction(c, 0x005749c0u, 5u, 0xffe918cde8ull, 0x0ull);
    {   /* 005749c0 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x5749c5u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x005749c5u);
    s3_instruction(c, 0x005749c5u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 005749c5 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005749c8u, 1u, 0x50ull, 0x0ull);
    {   /* 005749c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005749c9u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005749c9 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005749ccu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005749cc MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005749d0u, 5u, 0xffe8dc66e8ull, 0x0ull);
    {   /* 005749d0 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x5749d5u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x005749d5u);
    s3_instruction(c, 0x005749d5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005749d5 MOV ECX,EAX */
    s3_instruction(c, 0x005749d7u, 5u, 0xffe8ef59e8ull, 0x0ull);
    {   /* 005749d7 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x5749dcu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x005749dcu);
    s3_instruction(c, 0x005749dcu, 1u, 0x50ull, 0x0ull);
    {   /* 005749dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005749ddu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005749dd MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005749e1u, 5u, 0xffea035ae8ull, 0x0ull);
    {   /* 005749e1 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x5749e6u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x005749e6u);
    s3_instruction(c, 0x005749e6u, 5u, 0xbd8ba0a3ull, 0x0ull);
    wr32(0xbd8ba0u, (uint32_t)(c->r[0]));  /* 005749e6 MOV dword ptr [0xbd8ba0],EAX */
    s3_instruction(c, 0x005749ebu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 005749eb LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x005749eeu, 1u, 0x50ull, 0x0ull);
    {   /* 005749ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005749efu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005749ef MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005749f3u, 5u, 0xffe8df25e8ull, 0x0ull);
    {   /* 005749f3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5749f8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005749f8u);
    s3_instruction(c, 0x005749f8u, 3u, 0xcc483ull, 0x0ull);
    {   /* 005749f8 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x005749fbu, 2u, 0xc63bull, 0x0ull);
    {   /* 005749fb CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005749fdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00574a05; }  /* 005749fd JGE 0x574a05 */
    s3_instruction(c, 0x005749ffu, 1u, 0x50ull, 0x0ull);
    {   /* 005749ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574a00u, 5u, 0x4eb3dfe8ull, 0x0ull);
    {   /* 00574a00 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x574a05u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00574a05u);
L_00574a05: ;
    s3_instruction(c, 0x00574a05u, 1u, 0x56ull, 0x0ull);
    {   /* 00574a05 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574a06u, 1u, 0x51ull, 0x0ull);
    {   /* 00574a06 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574a07u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00574a07 MOV EAX,ESP */
    s3_instruction(c, 0x00574a09u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00574a09 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00574a0cu, 5u, 0x3d168ull, 0x0ull);
    {   /* 00574a0c PUSH 0x3d1 */
        uint32_t v_ = 0x3d1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574a11u, 1u, 0x50ull, 0x0ull);
    {   /* 00574a11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574a12u, 5u, 0x229deee8ull, 0x0ull);
    {   /* 00574a12 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x574a17u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00574a17u);
    s3_instruction(c, 0x00574a17u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00574a17 MOV ECX,EAX */
    s3_instruction(c, 0x00574a19u, 5u, 0xffe91874e8ull, 0x0ull);
    {   /* 00574a19 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x574a1eu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00574a1eu);
    s3_instruction(c, 0x00574a1eu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00574a1e LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00574a21u, 1u, 0x50ull, 0x0ull);
    {   /* 00574a21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574a22u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00574a22 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00574a25u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00574a25 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00574a29u, 5u, 0xffe8dc0de8ull, 0x0ull);
    {   /* 00574a29 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x574a2eu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00574a2eu);
    s3_instruction(c, 0x00574a2eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00574a2e MOV ECX,EAX */
    s3_instruction(c, 0x00574a30u, 5u, 0xffe8ef00e8ull, 0x0ull);
    {   /* 00574a30 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x574a35u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00574a35u);
    s3_instruction(c, 0x00574a35u, 1u, 0x50ull, 0x0ull);
    {   /* 00574a35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574a36u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00574a36 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00574a3au, 5u, 0xffea0301e8ull, 0x0ull);
    {   /* 00574a3a CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x574a3fu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00574a3fu);
    s3_instruction(c, 0x00574a3fu, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 00574a3f MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x00574a42u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00574a42 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00574a45u, 1u, 0x50ull, 0x0ull);
    {   /* 00574a45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574a46u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00574a46 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00574a4au, 5u, 0xffe8decee8ull, 0x0ull);
    {   /* 00574a4a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x574a4fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00574a4fu);
    s3_instruction(c, 0x00574a4fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00574a4f ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x00574a52u, 2u, 0xc63bull, 0x0ull);
    {   /* 00574a52 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574a54u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00574a5c; }  /* 00574a54 JGE 0x574a5c */
    s3_instruction(c, 0x00574a56u, 1u, 0x50ull, 0x0ull);
    {   /* 00574a56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574a57u, 5u, 0x4eb388e8ull, 0x0ull);
    {   /* 00574a57 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x574a5cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00574a5cu);
L_00574a5c: ;
    s3_instruction(c, 0x00574a5cu, 1u, 0x56ull, 0x0ull);
    {   /* 00574a5c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574a5du, 1u, 0x51ull, 0x0ull);
    {   /* 00574a5d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574a5eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00574a5e MOV EAX,ESP */
    s3_instruction(c, 0x00574a60u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00574a60 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00574a63u, 5u, 0x5b968ull, 0x0ull);
    {   /* 00574a63 PUSH 0x5b9 */
        uint32_t v_ = 0x5b9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574a68u, 1u, 0x50ull, 0x0ull);
    {   /* 00574a68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574a69u, 5u, 0x229d97e8ull, 0x0ull);
    {   /* 00574a69 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x574a6eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00574a6eu);
    s3_instruction(c, 0x00574a6eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00574a6e MOV ECX,EAX */
    s3_instruction(c, 0x00574a70u, 5u, 0xffe9181de8ull, 0x0ull);
    {   /* 00574a70 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x574a75u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00574a75u);
    s3_instruction(c, 0x00574a75u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00574a75 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00574a78u, 1u, 0x50ull, 0x0ull);
    {   /* 00574a78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574a79u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00574a79 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00574a7cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00574a7c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00574a80u, 5u, 0xffe8dbb6e8ull, 0x0ull);
    {   /* 00574a80 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x574a85u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00574a85u);
    s3_instruction(c, 0x00574a85u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00574a85 MOV ECX,EAX */
    s3_instruction(c, 0x00574a87u, 5u, 0xffe8eea9e8ull, 0x0ull);
    {   /* 00574a87 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x574a8cu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00574a8cu);
    s3_instruction(c, 0x00574a8cu, 1u, 0x50ull, 0x0ull);
    {   /* 00574a8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574a8du, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00574a8d MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00574a91u, 5u, 0xffea02aae8ull, 0x0ull);
    {   /* 00574a91 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x574a96u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00574a96u);
    s3_instruction(c, 0x00574a96u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00574a96 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00574a99u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00574a99 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00574a9cu, 1u, 0x50ull, 0x0ull);
    {   /* 00574a9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574a9du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00574a9d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00574aa1u, 5u, 0xffe8de77e8ull, 0x0ull);
    {   /* 00574aa1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x574aa6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00574aa6u);
    s3_instruction(c, 0x00574aa6u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00574aa6 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x00574aa9u, 2u, 0xc63bull, 0x0ull);
    {   /* 00574aa9 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574aabu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00574ab3; }  /* 00574aab JGE 0x574ab3 */
    s3_instruction(c, 0x00574aadu, 1u, 0x50ull, 0x0ull);
    {   /* 00574aad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574aaeu, 5u, 0x4eb331e8ull, 0x0ull);
    {   /* 00574aae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x574ab3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00574ab3u);
L_00574ab3: ;
    s3_instruction(c, 0x00574ab3u, 1u, 0x56ull, 0x0ull);
    {   /* 00574ab3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574ab4u, 1u, 0x51ull, 0x0ull);
    {   /* 00574ab4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574ab5u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00574ab5 MOV EAX,ESP */
    s3_instruction(c, 0x00574ab7u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00574ab7 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00574abau, 5u, 0x5bf68ull, 0x0ull);
    {   /* 00574aba PUSH 0x5bf */
        uint32_t v_ = 0x5bfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574abfu, 1u, 0x50ull, 0x0ull);
    {   /* 00574abf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574ac0u, 5u, 0x229d40e8ull, 0x0ull);
    {   /* 00574ac0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x574ac5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00574ac5u);
    s3_instruction(c, 0x00574ac5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00574ac5 MOV ECX,EAX */
    s3_instruction(c, 0x00574ac7u, 5u, 0xffe917c6e8ull, 0x0ull);
    {   /* 00574ac7 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x574accu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00574accu);
    s3_instruction(c, 0x00574accu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00574acc LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00574acfu, 1u, 0x50ull, 0x0ull);
    {   /* 00574acf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574ad0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00574ad0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00574ad3u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00574ad3 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00574ad7u, 5u, 0xffe8db5fe8ull, 0x0ull);
    {   /* 00574ad7 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x574adcu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00574adcu);
    s3_instruction(c, 0x00574adcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00574adc MOV ECX,EAX */
    s3_instruction(c, 0x00574adeu, 5u, 0xffe8ee52e8ull, 0x0ull);
    {   /* 00574ade CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x574ae3u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00574ae3u);
    s3_instruction(c, 0x00574ae3u, 1u, 0x50ull, 0x0ull);
    {   /* 00574ae3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574ae4u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00574ae4 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00574ae8u, 5u, 0xffea0253e8ull, 0x0ull);
    {   /* 00574ae8 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x574aedu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00574aedu);
    s3_instruction(c, 0x00574aedu, 5u, 0xbed808a3ull, 0x0ull);
    wr32(0xbed808u, (uint32_t)(c->r[0]));  /* 00574aed MOV dword ptr [0xbed808],EAX */
    s3_instruction(c, 0x00574af2u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00574af2 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00574af5u, 1u, 0x50ull, 0x0ull);
    {   /* 00574af5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574af6u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00574af6 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00574afau, 5u, 0xffe8de1ee8ull, 0x0ull);
    {   /* 00574afa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x574affu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00574affu);
    s3_instruction(c, 0x00574affu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00574aff ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x00574b02u, 2u, 0xc63bull, 0x0ull);
    {   /* 00574b02 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574b04u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00574b0c; }  /* 00574b04 JGE 0x574b0c */
    s3_instruction(c, 0x00574b06u, 1u, 0x50ull, 0x0ull);
    {   /* 00574b06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574b07u, 5u, 0x4eb2d8e8ull, 0x0ull);
    {   /* 00574b07 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x574b0cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00574b0cu);
L_00574b0c: ;
    s3_instruction(c, 0x00574b0cu, 1u, 0x56ull, 0x0ull);
    {   /* 00574b0c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574b0du, 1u, 0x51ull, 0x0ull);
    {   /* 00574b0d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574b0eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00574b0e MOV EAX,ESP */
    s3_instruction(c, 0x00574b10u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00574b10 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00574b13u, 5u, 0x5c068ull, 0x0ull);
    {   /* 00574b13 PUSH 0x5c0 */
        uint32_t v_ = 0x5c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574b18u, 1u, 0x50ull, 0x0ull);
    {   /* 00574b18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574b19u, 5u, 0x229ce7e8ull, 0x0ull);
    {   /* 00574b19 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x574b1eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00574b1eu);
    s3_instruction(c, 0x00574b1eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00574b1e MOV ECX,EAX */
    s3_instruction(c, 0x00574b20u, 5u, 0xffe9176de8ull, 0x0ull);
    {   /* 00574b20 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x574b25u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00574b25u);
    s3_instruction(c, 0x00574b25u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00574b25 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00574b28u, 1u, 0x50ull, 0x0ull);
    {   /* 00574b28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574b29u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00574b29 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00574b2cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00574b2c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00574b30u, 5u, 0xffe8db06e8ull, 0x0ull);
    {   /* 00574b30 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x574b35u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00574b35u);
    s3_instruction(c, 0x00574b35u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00574b35 MOV ECX,EAX */
    s3_instruction(c, 0x00574b37u, 5u, 0xffe8edf9e8ull, 0x0ull);
    {   /* 00574b37 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x574b3cu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00574b3cu);
    s3_instruction(c, 0x00574b3cu, 1u, 0x50ull, 0x0ull);
    {   /* 00574b3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574b3du, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00574b3d MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00574b41u, 5u, 0xffea01fae8ull, 0x0ull);
    {   /* 00574b41 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x574b46u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00574b46u);
    s3_instruction(c, 0x00574b46u, 5u, 0xbed80ca3ull, 0x0ull);
    wr32(0xbed80cu, (uint32_t)(c->r[0]));  /* 00574b46 MOV dword ptr [0xbed80c],EAX */
    s3_instruction(c, 0x00574b4bu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00574b4b LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00574b4eu, 1u, 0x50ull, 0x0ull);
    {   /* 00574b4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574b4fu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00574b4f MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00574b53u, 5u, 0xffe8ddc5e8ull, 0x0ull);
    {   /* 00574b53 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x574b58u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00574b58u);
    s3_instruction(c, 0x00574b58u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00574b58 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x00574b5bu, 2u, 0xc63bull, 0x0ull);
    {   /* 00574b5b CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574b5du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00574b65; }  /* 00574b5d JGE 0x574b65 */
    s3_instruction(c, 0x00574b5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00574b5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574b60u, 5u, 0x4eb27fe8ull, 0x0ull);
    {   /* 00574b60 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x574b65u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00574b65u);
L_00574b65: ;
    s3_instruction(c, 0x00574b65u, 6u, 0x7ec878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x7ecu);  /* 00574b65 LEA EAX,dword ptr [EDI + 0x7ec] */
    s3_instruction(c, 0x00574b6bu, 6u, 0x85cc781ull, 0x0ull);
    {   /* 00574b6b ADD EDI,0x85c */
        uint32_t a_ = c->r[7], b_ = 0x85cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574b71u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 00574b71 MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x00574b74u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00574b74 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00574b77u, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 00574b77 MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x00574b7au, 5u, 0xaf0e08bbull, 0x0ull);
    c->r[3] = 0xaf0e08u;  /* 00574b7a MOV EBX,0xaf0e08 */
L_00574b7f: ;
    s3_instruction(c, 0x00574b7fu, 2u, 0x206aull, 0x0ull);
    {   /* 00574b7f PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574b81u, 1u, 0x58ull, 0x0ull);
    {   /* 00574b81 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00574b82u, 5u, 0x4ec609e8ull, 0x0ull);
    {   /* 00574b82 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x574b87u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00574b87u);
    s3_instruction(c, 0x00574b87u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00574b87 MOV EAX,ESP */
    s3_instruction(c, 0x00574b89u, 1u, 0x56ull, 0x0ull);
    {   /* 00574b89 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574b8au, 1u, 0x56ull, 0x0ull);
    {   /* 00574b8a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574b8bu, 1u, 0x50ull, 0x0ull);
    {   /* 00574b8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574b8cu, 3u, 0xe475ffull, 0x0ull);
    {   /* 00574b8c PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574b8fu, 5u, 0xffe9ff28e8ull, 0x0ull);
    {   /* 00574b8f CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x574b94u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x00574b94u);
    s3_instruction(c, 0x00574b94u, 1u, 0x59ull, 0x0ull);
    {   /* 00574b94 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00574b95u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00574b95 MOV ECX,ESP */
    s3_instruction(c, 0x00574b97u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00574b97 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00574b9au, 1u, 0x50ull, 0x0ull);
    {   /* 00574b9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574b9bu, 5u, 0xffe8e7e2e8ull, 0x0ull);
    {   /* 00574b9b CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x574ba0u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00574ba0u);
    s3_instruction(c, 0x00574ba0u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00574ba0 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00574ba3u, 1u, 0x50ull, 0x0ull);
    {   /* 00574ba3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574ba4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00574ba4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00574ba7u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00574ba7 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00574babu, 5u, 0xffe8da8be8ull, 0x0ull);
    {   /* 00574bab CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x574bb0u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00574bb0u);
    s3_instruction(c, 0x00574bb0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00574bb0 MOV ECX,EAX */
    s3_instruction(c, 0x00574bb2u, 5u, 0xffe8ed7ee8ull, 0x0ull);
    {   /* 00574bb2 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x574bb7u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00574bb7u);
    s3_instruction(c, 0x00574bb7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00574bb7 MOV ECX,EAX */
    s3_instruction(c, 0x00574bb9u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00574bb9 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00574bbdu, 5u, 0xffe8e6f0e8ull, 0x0ull);
    {   /* 00574bbd CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x574bc2u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00574bc2u);
    s3_instruction(c, 0x00574bc2u, 2u, 0xc63bull, 0x0ull);
    {   /* 00574bc2 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574bc4u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00574bc4 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00574bc7u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00574bc7 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00574bcau, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00574be9; }  /* 00574bca JE 0x574be9 */
    s3_instruction(c, 0x00574bccu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00574bcc LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00574bcfu, 1u, 0x50ull, 0x0ull);
    {   /* 00574bcf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574bd0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00574bd0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00574bd3u, 5u, 0xffe906d5e8ull, 0x0ull);
    {   /* 00574bd3 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x574bd8u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00574bd8u);
    s3_instruction(c, 0x00574bd8u, 2u, 0xc63bull, 0x0ull);
    {   /* 00574bd8 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574bdau, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00574be9; }  /* 00574bda JGE 0x574be9 */
    s3_instruction(c, 0x00574bdcu, 5u, 0x800040023dull, 0x0ull);
    {   /* 00574bdc CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574be1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00574be9; }  /* 00574be1 JE 0x574be9 */
    s3_instruction(c, 0x00574be3u, 1u, 0x50ull, 0x0ull);
    {   /* 00574be3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574be4u, 5u, 0x4eb1fbe8ull, 0x0ull);
    {   /* 00574be4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x574be9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00574be9u);
L_00574be9: ;
    s3_instruction(c, 0x00574be9u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00574be9 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00574becu, 1u, 0x50ull, 0x0ull);
    {   /* 00574bec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574bedu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00574bed MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00574bf1u, 5u, 0xffe8dd27e8ull, 0x0ull);
    {   /* 00574bf1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x574bf6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00574bf6u);
    s3_instruction(c, 0x00574bf6u, 2u, 0xc63bull, 0x0ull);
    {   /* 00574bf6 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574bf8u, 1u, 0x59ull, 0x0ull);
    {   /* 00574bf8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00574bf9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00574c01; }  /* 00574bf9 JGE 0x574c01 */
    s3_instruction(c, 0x00574bfbu, 1u, 0x50ull, 0x0ull);
    {   /* 00574bfb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574bfcu, 5u, 0x4eb1e3e8ull, 0x0ull);
    {   /* 00574bfc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x574c01u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00574c01u);
L_00574c01: ;
    s3_instruction(c, 0x00574c01u, 1u, 0x56ull, 0x0ull);
    {   /* 00574c01 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574c02u, 1u, 0x51ull, 0x0ull);
    {   /* 00574c02 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574c03u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00574c03 MOV EAX,ESP */
    s3_instruction(c, 0x00574c05u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00574c05 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00574c08u, 5u, 0x3d268ull, 0x0ull);
    {   /* 00574c08 PUSH 0x3d2 */
        uint32_t v_ = 0x3d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574c0du, 1u, 0x50ull, 0x0ull);
    {   /* 00574c0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574c0eu, 5u, 0x229bf2e8ull, 0x0ull);
    {   /* 00574c0e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x574c13u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00574c13u);
    s3_instruction(c, 0x00574c13u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00574c13 MOV ECX,EAX */
    s3_instruction(c, 0x00574c15u, 5u, 0xffe91678e8ull, 0x0ull);
    {   /* 00574c15 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x574c1au);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00574c1au);
    s3_instruction(c, 0x00574c1au, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00574c1a LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00574c1du, 1u, 0x50ull, 0x0ull);
    {   /* 00574c1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574c1eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00574c1e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00574c21u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00574c21 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00574c25u, 5u, 0xffe8da11e8ull, 0x0ull);
    {   /* 00574c25 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x574c2au);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00574c2au);
    s3_instruction(c, 0x00574c2au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00574c2a MOV ECX,EAX */
    s3_instruction(c, 0x00574c2cu, 5u, 0xffe8ed04e8ull, 0x0ull);
    {   /* 00574c2c CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x574c31u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00574c31u);
    s3_instruction(c, 0x00574c31u, 1u, 0x50ull, 0x0ull);
    {   /* 00574c31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574c32u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00574c32 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00574c36u, 5u, 0xffea0105e8ull, 0x0ull);
    {   /* 00574c36 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x574c3bu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00574c3bu);
    s3_instruction(c, 0x00574c3bu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00574c3b MOV EDI,EAX */
    s3_instruction(c, 0x00574c3du, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00574c3d LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00574c40u, 1u, 0x50ull, 0x0ull);
    {   /* 00574c40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574c41u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00574c41 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00574c45u, 5u, 0xffe8dcd3e8ull, 0x0ull);
    {   /* 00574c45 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x574c4au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00574c4au);
    s3_instruction(c, 0x00574c4au, 3u, 0xcc483ull, 0x0ull);
    {   /* 00574c4a ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x00574c4du, 2u, 0xc63bull, 0x0ull);
    {   /* 00574c4d CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574c4fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00574c57; }  /* 00574c4f JGE 0x574c57 */
    s3_instruction(c, 0x00574c51u, 1u, 0x50ull, 0x0ull);
    {   /* 00574c51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574c52u, 5u, 0x4eb18de8ull, 0x0ull);
    {   /* 00574c52 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x574c57u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00574c57u);
L_00574c57: ;
    s3_instruction(c, 0x00574c57u, 1u, 0x53ull, 0x0ull);
    {   /* 00574c57 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574c58u, 1u, 0x51ull, 0x0ull);
    {   /* 00574c58 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574c59u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00574c59 MOV EAX,ESP */
    s3_instruction(c, 0x00574c5bu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00574c5b MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00574c5eu, 5u, 0x5c168ull, 0x0ull);
    {   /* 00574c5e PUSH 0x5c1 */
        uint32_t v_ = 0x5c1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574c63u, 1u, 0x50ull, 0x0ull);
    {   /* 00574c63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574c64u, 5u, 0x229b9ce8ull, 0x0ull);
    {   /* 00574c64 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x574c69u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00574c69u);
    s3_instruction(c, 0x00574c69u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00574c69 MOV ECX,EAX */
    s3_instruction(c, 0x00574c6bu, 5u, 0xffe91622e8ull, 0x0ull);
    {   /* 00574c6b CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x574c70u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00574c70u);
    s3_instruction(c, 0x00574c70u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00574c70 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00574c73u, 1u, 0x50ull, 0x0ull);
    {   /* 00574c73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574c74u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00574c74 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00574c77u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00574c77 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00574c7bu, 5u, 0xffe8d9bbe8ull, 0x0ull);
    {   /* 00574c7b CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x574c80u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00574c80u);
    s3_instruction(c, 0x00574c80u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00574c80 MOV ECX,EAX */
    s3_instruction(c, 0x00574c82u, 5u, 0xffe8ecaee8ull, 0x0ull);
    {   /* 00574c82 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x574c87u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00574c87u);
    s3_instruction(c, 0x00574c87u, 1u, 0x50ull, 0x0ull);
    {   /* 00574c87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574c88u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00574c88 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00574c8cu, 5u, 0xffecc103e8ull, 0x0ull);
    {   /* 00574c8c CALL 0x440d94 */
        c->r[4] -= 4; wr32(c->r[4], 0x574c91u);
        recomp_call(c, 0x440d94u);
    }
    s3_verify_return(c, 0x00574c91u);
    s3_instruction(c, 0x00574c91u, 1u, 0x59ull, 0x0ull);
    {   /* 00574c91 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00574c92u, 1u, 0x59ull, 0x0ull);
    {   /* 00574c92 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00574c93u, 2u, 0xff6aull, 0x0ull);
    {   /* 00574c93 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574c95u, 1u, 0x50ull, 0x0ull);
    {   /* 00574c95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574c96u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00574c96 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00574c99u, 3u, 0xd87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[6]));  /* 00574c99 MOV dword ptr [EBP + -0x28],ESI */
    s3_instruction(c, 0x00574c9cu, 5u, 0xffef2f54e8ull, 0x0ull);
    {   /* 00574c9c CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x574ca1u);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x00574ca1u);
    s3_instruction(c, 0x00574ca1u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00574ca1 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00574ca4u, 1u, 0x50ull, 0x0ull);
    {   /* 00574ca4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574ca5u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00574ca5 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00574ca9u, 5u, 0xffe8dc6fe8ull, 0x0ull);
    {   /* 00574ca9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x574caeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00574caeu);
    s3_instruction(c, 0x00574caeu, 2u, 0xc63bull, 0x0ull);
    {   /* 00574cae CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574cb0u, 1u, 0x59ull, 0x0ull);
    {   /* 00574cb0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00574cb1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00574cb9; }  /* 00574cb1 JGE 0x574cb9 */
    s3_instruction(c, 0x00574cb3u, 1u, 0x50ull, 0x0ull);
    {   /* 00574cb3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574cb4u, 5u, 0x4eb12be8ull, 0x0ull);
    {   /* 00574cb4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x574cb9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00574cb9u);
L_00574cb9: ;
    s3_instruction(c, 0x00574cb9u, 1u, 0x51ull, 0x0ull);
    {   /* 00574cb9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574cbau, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00574cba MOV EAX,ESP */
    s3_instruction(c, 0x00574cbcu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00574cbc MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00574cbfu, 5u, 0x5c268ull, 0x0ull);
    {   /* 00574cbf PUSH 0x5c2 */
        uint32_t v_ = 0x5c2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574cc4u, 1u, 0x50ull, 0x0ull);
    {   /* 00574cc4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574cc5u, 5u, 0x229b3be8ull, 0x0ull);
    {   /* 00574cc5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x574ccau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00574ccau);
    s3_instruction(c, 0x00574ccau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00574cca MOV ECX,EAX */
    s3_instruction(c, 0x00574cccu, 5u, 0xffe915c1e8ull, 0x0ull);
    {   /* 00574ccc CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x574cd1u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00574cd1u);
    s3_instruction(c, 0x00574cd1u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00574cd1 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00574cd4u, 1u, 0x50ull, 0x0ull);
    {   /* 00574cd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574cd5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00574cd5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00574cd8u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00574cd8 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00574cdcu, 5u, 0xffe8d95ae8ull, 0x0ull);
    {   /* 00574cdc CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x574ce1u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00574ce1u);
    s3_instruction(c, 0x00574ce1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00574ce1 MOV ECX,EAX */
    s3_instruction(c, 0x00574ce3u, 5u, 0xffe8ec4de8ull, 0x0ull);
    {   /* 00574ce3 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x574ce8u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00574ce8u);
    s3_instruction(c, 0x00574ce8u, 4u, 0x8388366ull, 0x0ull);
    {   /* 00574ce8 CMP word ptr [EAX],0x8 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574cecu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00574cec MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00574cf0u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00574cf7; }  /* 00574cf0 JNE 0x574cf7 */
    s3_instruction(c, 0x00574cf2u, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 00574cf2 MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00574cf5u, 2u, 0x2ebull, 0x0ull);
    goto L_00574cf9;  /* 00574cf5 JMP 0x574cf9 */
L_00574cf7: ;
    s3_instruction(c, 0x00574cf7u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00574cf7 MOV EAX,EBX */
L_00574cf9: ;
    s3_instruction(c, 0x00574cf9u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00574cf9 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00574cfcu, 1u, 0x50ull, 0x0ull);
    {   /* 00574cfc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574cfdu, 1u, 0x57ull, 0x0ull);
    {   /* 00574cfd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574cfeu, 3u, 0xb875ffull, 0x0ull);
    {   /* 00574cfe PUSH dword ptr [EBP + -0x48] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574d01u, 5u, 0xfffff58ee8ull, 0x0ull);
    {   /* 00574d01 CALL 0x574294 */
        c->r[4] -= 4; wr32(c->r[4], 0x574d06u);
        CALL_FN(00574294);
    }
    s3_verify_return(c, 0x00574d06u);
    s3_instruction(c, 0x00574d06u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00574d06 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00574d09u, 1u, 0x50ull, 0x0ull);
    {   /* 00574d09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574d0au, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00574d0a MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00574d0eu, 5u, 0xffe8dc0ae8ull, 0x0ull);
    {   /* 00574d0e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x574d13u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00574d13u);
    s3_instruction(c, 0x00574d13u, 2u, 0xc63bull, 0x0ull);
    {   /* 00574d13 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574d15u, 1u, 0x59ull, 0x0ull);
    {   /* 00574d15 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00574d16u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00574d1e; }  /* 00574d16 JGE 0x574d1e */
    s3_instruction(c, 0x00574d18u, 1u, 0x50ull, 0x0ull);
    {   /* 00574d18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574d19u, 5u, 0x4eb0c6e8ull, 0x0ull);
    {   /* 00574d19 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x574d1eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00574d1eu);
L_00574d1e: ;
    s3_instruction(c, 0x00574d1eu, 1u, 0x51ull, 0x0ull);
    {   /* 00574d1e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574d1fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00574d1f MOV EAX,ESP */
    s3_instruction(c, 0x00574d21u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00574d21 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00574d24u, 5u, 0x5ba68ull, 0x0ull);
    {   /* 00574d24 PUSH 0x5ba */
        uint32_t v_ = 0x5bau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574d29u, 1u, 0x50ull, 0x0ull);
    {   /* 00574d29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574d2au, 5u, 0x229ad6e8ull, 0x0ull);
    {   /* 00574d2a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x574d2fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00574d2fu);
    s3_instruction(c, 0x00574d2fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00574d2f MOV ECX,EAX */
    s3_instruction(c, 0x00574d31u, 5u, 0xffe9155ce8ull, 0x0ull);
    {   /* 00574d31 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x574d36u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00574d36u);
    s3_instruction(c, 0x00574d36u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 00574d36 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00574d3cu, 1u, 0x50ull, 0x0ull);
    {   /* 00574d3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574d3du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00574d3d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00574d40u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00574d40 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00574d44u, 5u, 0xffe8d8f2e8ull, 0x0ull);
    {   /* 00574d44 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x574d49u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00574d49u);
    s3_instruction(c, 0x00574d49u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00574d49 MOV ECX,EAX */
    s3_instruction(c, 0x00574d4bu, 5u, 0xffe8ebe5e8ull, 0x0ull);
    {   /* 00574d4b CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x574d50u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00574d50u);
    s3_instruction(c, 0x00574d50u, 4u, 0x8388366ull, 0x0ull);
    {   /* 00574d50 CMP word ptr [EAX],0x8 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574d54u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00574d54 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00574d58u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00574d5f; }  /* 00574d58 JNE 0x574d5f */
    s3_instruction(c, 0x00574d5au, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 00574d5a MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00574d5du, 2u, 0x2ebull, 0x0ull);
    goto L_00574d61;  /* 00574d5d JMP 0x574d61 */
L_00574d5f: ;
    s3_instruction(c, 0x00574d5fu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00574d5f MOV EAX,EBX */
L_00574d61: ;
    s3_instruction(c, 0x00574d61u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00574d61 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00574d64u, 1u, 0x50ull, 0x0ull);
    {   /* 00574d64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574d65u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00574d65 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00574d68u, 1u, 0x50ull, 0x0ull);
    {   /* 00574d68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574d69u, 1u, 0x57ull, 0x0ull);
    {   /* 00574d69 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574d6au, 3u, 0xec75ffull, 0x0ull);
    {   /* 00574d6a PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574d6du, 5u, 0xfffff043e8ull, 0x0ull);
    {   /* 00574d6d CALL 0x573db5 */
        c->r[4] -= 4; wr32(c->r[4], 0x574d72u);
        CALL_FN(00573db5);
    }
    s3_verify_return(c, 0x00574d72u);
    s3_instruction(c, 0x00574d72u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 00574d72 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00574d78u, 1u, 0x50ull, 0x0ull);
    {   /* 00574d78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574d79u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00574d79 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00574d7du, 5u, 0xffe8db9be8ull, 0x0ull);
    {   /* 00574d7d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x574d82u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00574d82u);
    s3_instruction(c, 0x00574d82u, 2u, 0xc63bull, 0x0ull);
    {   /* 00574d82 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574d84u, 1u, 0x59ull, 0x0ull);
    {   /* 00574d84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00574d85u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00574d8d; }  /* 00574d85 JGE 0x574d8d */
    s3_instruction(c, 0x00574d87u, 1u, 0x50ull, 0x0ull);
    {   /* 00574d87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574d88u, 5u, 0x4eb057e8ull, 0x0ull);
    {   /* 00574d88 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x574d8du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00574d8du);
L_00574d8d: ;
    s3_instruction(c, 0x00574d8du, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00574d8d LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00574d90u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00574d90 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00574d94u, 5u, 0xffe91546e8ull, 0x0ull);
    {   /* 00574d94 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x574d99u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00574d99u);
    s3_instruction(c, 0x00574d99u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00574d99 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00574d9cu, 2u, 0xc63bull, 0x0ull);
    {   /* 00574d9c CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574d9eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00574d9e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00574da2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00574daa; }  /* 00574da2 JE 0x574daa */
    s3_instruction(c, 0x00574da4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00574da4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00574da6u, 1u, 0x50ull, 0x0ull);
    {   /* 00574da6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574da7u, 3u, 0x851ffull, 0x0ull);
    {   /* 00574da7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x574daau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00574daau);
L_00574daa: ;
    s3_instruction(c, 0x00574daau, 3u, 0xe445ffull, 0x0ull);
    {   /* 00574daa INC dword ptr [EBP + -0x1c] */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574dadu, 4u, 0x28dc4583ull, 0x0ull);
    {   /* 00574dad ADD dword ptr [EBP + -0x24],0x28 */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
        uint32_t a_ = rd32(ad_), b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574db1u, 4u, 0x38d44583ull, 0x0ull);
    {   /* 00574db1 ADD dword ptr [EBP + -0x2c],0x38 */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
        uint32_t a_ = rd32(ad_), b_ = 0x38u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574db5u, 4u, 0x1e47d83ull, 0x0ull);
    {   /* 00574db5 CMP dword ptr [EBP + -0x1c],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574db9u, 6u, 0xfffffdc08e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00574b7f; }  /* 00574db9 JLE 0x574b7f */
    s3_instruction(c, 0x00574dbfu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00574dbf MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00574dc2u, 7u, 0xff000007e88883ull, 0x0ull);
    {   /* 00574dc2 OR dword ptr [EAX + 0x7e8],0xffffffff */
        uint32_t ad_ = (c->r[0] + 0x7e8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574dc9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00574dc9 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00574dccu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00574dcc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574dd0u, 2u, 0xc63bull, 0x0ull);
    {   /* 00574dd0 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574dd2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00574dda; }  /* 00574dd2 JE 0x574dda */
    s3_instruction(c, 0x00574dd4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00574dd4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00574dd6u, 1u, 0x50ull, 0x0ull);
    {   /* 00574dd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574dd7u, 3u, 0x851ffull, 0x0ull);
    {   /* 00574dd7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x574ddau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00574ddau);
L_00574dda: ;
    s3_instruction(c, 0x00574ddau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00574dda MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00574dddu, 6u, 0xffffff5ca58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff5cu);  /* 00574ddd LEA ESP,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00574de3u, 1u, 0x5full, 0x0ull);
    {   /* 00574de3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00574de4u, 1u, 0x5eull, 0x0ull);
    {   /* 00574de4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00574de5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00574de5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00574decu, 1u, 0x5bull, 0x0ull);
    {   /* 00574dec POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00574dedu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00574ded LEAVE */
    s3_instruction(c, 0x00574deeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00574dee RET 0x4 */
}
void fn_00574df1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00574df1u, 5u, 0xa8ea94b8ull, 0x0ull);
    c->r[0] = 0xa8ea94u;  /* 00574df1 MOV EAX,0xa8ea94 */
    s3_instruction(c, 0x00574df6u, 5u, 0x4ebd9de8ull, 0x0ull);
    {   /* 00574df6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x574dfbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00574dfbu);
    s3_instruction(c, 0x00574dfbu, 3u, 0x30ec83ull, 0x0ull);
    {   /* 00574dfb SUB ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    s3_instruction(c, 0x00574dfeu, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 00574dfe MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x00574e03u, 2u, 0xc085ull, 0x0ull);
    {   /* 00574e03 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574e05u, 1u, 0x53ull, 0x0ull);
    {   /* 00574e05 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574e06u, 1u, 0x56ull, 0x0ull);
    {   /* 00574e06 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574e07u, 1u, 0x57ull, 0x0ull);
    {   /* 00574e07 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574e08u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00574e08 MOV EBX,ECX */
    s3_instruction(c, 0x00574e0au, 6u, 0xdc840full, 0x0ull);
    if (c->eflags_zf) { goto L_00574eec; }  /* 00574e0a JE 0x574eec */
    s3_instruction(c, 0x00574e10u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00574e10 MOV EDI,EAX */
    s3_instruction(c, 0x00574e12u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00574e12 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00574e15u, 3u, 0x44f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4u);  /* 00574e15 LEA ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00574e18u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00574e18 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x574e1bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00574e1bu);
    s3_instruction(c, 0x00574e1bu, 4u, 0xf06583ull, 0x0ull);
    {   /* 00574e1b AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574e1fu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00574e1f MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00574e22u, 6u, 0x80cb38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x80cu);  /* 00574e22 LEA ESI,dword ptr [EBX + 0x80c] */
    s3_instruction(c, 0x00574e28u, 2u, 0x3ebull, 0x0ull);
    goto L_00574e2d;  /* 00574e28 JMP 0x574e2d */
L_00574e2a: ;
    s3_instruction(c, 0x00574e2au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00574e2a MOV EAX,dword ptr [EBP + -0x14] */
L_00574e2d: ;
    s3_instruction(c, 0x00574e2du, 3u, 0x470ffull, 0x0ull);
    {   /* 00574e2d PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574e30u, 2u, 0x30ffull, 0x0ull);
    {   /* 00574e30 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574e32u, 1u, 0x56ull, 0x0ull);
    {   /* 00574e32 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574e33u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00574e33 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x574e39u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00574e39u);
    s3_instruction(c, 0x00574e39u, 2u, 0xc085ull, 0x0ull);
    {   /* 00574e39 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574e3bu, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00574e4b; }  /* 00574e3b JNE 0x574e4b */
    s3_instruction(c, 0x00574e3du, 3u, 0xf045ffull, 0x0ull);
    {   /* 00574e3d INC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574e40u, 3u, 0x38c683ull, 0x0ull);
    {   /* 00574e40 ADD ESI,0x38 */
        uint32_t a_ = c->r[6], b_ = 0x38u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574e43u, 4u, 0x1f07d83ull, 0x0ull);
    {   /* 00574e43 CMP dword ptr [EBP + -0x10],0x1 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574e47u, 2u, 0xe17eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00574e2a; }  /* 00574e47 JLE 0x574e2a */
    s3_instruction(c, 0x00574e49u, 2u, 0x45ebull, 0x0ull);
    goto L_00574e90;  /* 00574e49 JMP 0x574e90 */
L_00574e4b: ;
    s3_instruction(c, 0x00574e4bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00574e4b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00574e4eu, 3u, 0x2c083ull, 0x0ull);
    {   /* 00574e4e ADD EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574e51u, 6u, 0x7e88339ull, 0x0ull);
    {   /* 00574e51 CMP dword ptr [EBX + 0x7e8],EAX */
        uint32_t ad_ = (c->r[3] + 0x7e8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574e57u, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00574e90; }  /* 00574e57 JE 0x574e90 */
    s3_instruction(c, 0x00574e59u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00574e59 MOV ECX,EDI */
    s3_instruction(c, 0x00574e5bu, 5u, 0x1cee8ull, 0x0ull);
    {   /* 00574e5b CALL 0x57502e */
        c->r[4] -= 4; wr32(c->r[4], 0x574e60u);
        recomp_call(c, 0x57502eu);
    }
    s3_verify_return(c, 0x00574e60u);
    s3_instruction(c, 0x00574e60u, 2u, 0xc085ull, 0x0ull);
    {   /* 00574e60 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574e62u, 2u, 0x2c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00574e90; }  /* 00574e62 JNE 0x574e90 */
    s3_instruction(c, 0x00574e64u, 5u, 0xd468ull, 0x0ull);
    {   /* 00574e64 PUSH 0xd4 */
        uint32_t v_ = 0xd4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574e69u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00574e69 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00574e6cu, 5u, 0x177b5de8ull, 0x0ull);
    {   /* 00574e6c CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x574e71u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00574e71u);
    s3_instruction(c, 0x00574e71u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00574e71 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00574e77u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00574e77 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574e7bu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00574e7b LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00574e7eu, 1u, 0x50ull, 0x0ull);
    {   /* 00574e7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574e7fu, 5u, 0xfff214f7e8ull, 0x0ull);
    {   /* 00574e7f CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x574e84u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00574e84u);
    s3_instruction(c, 0x00574e84u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00574e84 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574e88u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00574e88 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00574e8bu, 5u, 0xffeb3e61e8ull, 0x0ull);
    {   /* 00574e8b CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x574e90u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00574e90u);
L_00574e90: ;
    s3_instruction(c, 0x00574e90u, 4u, 0xf06583ull, 0x0ull);
    {   /* 00574e90 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574e94u, 6u, 0x86cb38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x86cu);  /* 00574e94 LEA ESI,dword ptr [EBX + 0x86c] */
L_00574e9a: ;
    s3_instruction(c, 0x00574e9au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00574e9a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00574e9du, 3u, 0x470ffull, 0x0ull);
    {   /* 00574e9d PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574ea0u, 2u, 0x30ffull, 0x0ull);
    {   /* 00574ea0 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574ea2u, 1u, 0x56ull, 0x0ull);
    {   /* 00574ea2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574ea3u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00574ea3 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x574ea9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00574ea9u);
    s3_instruction(c, 0x00574ea9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00574ea9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574eabu, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00574ebb; }  /* 00574eab JNE 0x574ebb */
    s3_instruction(c, 0x00574eadu, 3u, 0xf045ffull, 0x0ull);
    {   /* 00574ead INC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574eb0u, 3u, 0x28c683ull, 0x0ull);
    {   /* 00574eb0 ADD ESI,0x28 */
        uint32_t a_ = c->r[6], b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574eb3u, 4u, 0x1f07d83ull, 0x0ull);
    {   /* 00574eb3 CMP dword ptr [EBP + -0x10],0x1 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574eb7u, 2u, 0xe17eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00574e9a; }  /* 00574eb7 JLE 0x574e9a */
    s3_instruction(c, 0x00574eb9u, 2u, 0x31ebull, 0x0ull);
    goto L_00574eec;  /* 00574eb9 JMP 0x574eec */
L_00574ebb: ;
    s3_instruction(c, 0x00574ebbu, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 00574ebb MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x00574ebdu, 2u, 0x16aull, 0x0ull);
    {   /* 00574ebd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574ebfu, 2u, 0x16aull, 0x0ull);
    {   /* 00574ebf PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574ec1u, 2u, 0xc033ull, 0x0ull);
    {   /* 00574ec1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574ec3u, 1u, 0x50ull, 0x0ull);
    {   /* 00574ec3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574ec4u, 1u, 0x50ull, 0x0ull);
    {   /* 00574ec4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574ec5u, 1u, 0x50ull, 0x0ull);
    {   /* 00574ec5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574ec6u, 1u, 0x50ull, 0x0ull);
    {   /* 00574ec6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574ec7u, 1u, 0x50ull, 0x0ull);
    {   /* 00574ec7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574ec8u, 5u, 0xfffffef268ull, 0x0ull);
    {   /* 00574ec8 PUSH 0xfffffef2 */
        uint32_t v_ = 0xfffffef2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574ecdu, 5u, 0x10e68ull, 0x0ull);
    {   /* 00574ecd PUSH 0x10e */
        uint32_t v_ = 0x10eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574ed2u, 5u, 0xbedd38b9ull, 0x0ull);
    c->r[1] = 0xbedd38u;  /* 00574ed2 MOV ECX,0xbedd38 */
    s3_instruction(c, 0x00574ed7u, 5u, 0xffea1710e8ull, 0x0ull);
    {   /* 00574ed7 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x574edcu);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x00574edcu);
    s3_instruction(c, 0x00574edcu, 2u, 0xb6aull, 0x0ull);
    {   /* 00574edc PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574edeu, 1u, 0x59ull, 0x0ull);
    {   /* 00574ede POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00574edfu, 2u, 0xd233ull, 0x0ull);
    {   /* 00574edf XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574ee1u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x574ee1u);  /* 00574ee1 DIV ECX */
    s3_instruction(c, 0x00574ee3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00574ee3 MOV ECX,EDI */
    s3_instruction(c, 0x00574ee5u, 3u, 0x1ec283ull, 0x0ull);
    {   /* 00574ee5 ADD EDX,0x1e */
        uint32_t a_ = c->r[2], b_ = 0x1eu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574ee8u, 1u, 0x52ull, 0x0ull);
    {   /* 00574ee8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574ee9u, 3u, 0x4856ffull, 0x0ull);
    {   /* 00574ee9 CALL dword ptr [ESI + 0x48] */
        uint32_t t_ = rd32((c->r[6] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x574eecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00574eecu);
L_00574eec: ;
    s3_instruction(c, 0x00574eecu, 5u, 0x412366e8ull, 0x0ull);
    {   /* 00574eec CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x574ef1u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00574ef1u);
    s3_instruction(c, 0x00574ef1u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00574ef1 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00574ef4u, 6u, 0x8c4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x8c4u));  /* 00574ef4 MOV EAX,dword ptr [EBX + 0x8c4] */
    s3_instruction(c, 0x00574efau, 2u, 0xc085ull, 0x0ull);
    {   /* 00574efa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574efcu, 6u, 0xf7840full, 0x0ull);
    if (c->eflags_zf) { goto L_00574ff9; }  /* 00574efc JE 0x574ff9 */
    s3_instruction(c, 0x00574f02u, 2u, 0x3ebull, 0x0ull);
    goto L_00574f07;  /* 00574f02 JMP 0x574f07 */
L_00574f04: ;
    s3_instruction(c, 0x00574f04u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00574f04 MOV EAX,dword ptr [EBP + -0x10] */
L_00574f07: ;
    s3_instruction(c, 0x00574f07u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00574f07 MOV ECX,EAX */
    s3_instruction(c, 0x00574f09u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00574f09 MOV EDX,EAX */
    s3_instruction(c, 0x00574f0bu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00574f0b MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00574f0eu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00574f0e ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574f11u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00574f11 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574f13u, 2u, 0xd21bull, 0x0ull);
    {   /* 00574f13 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574f15u, 2u, 0xd023ull, 0x0ull);
    {   /* 00574f15 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574f17u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 00574f17 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x00574f1au, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00574f1a MOV EDX,EAX */
    s3_instruction(c, 0x00574f1cu, 3u, 0x10c083ull, 0x0ull);
    {   /* 00574f1c ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574f1fu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00574f1f NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574f21u, 2u, 0xd21bull, 0x0ull);
    {   /* 00574f21 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574f23u, 2u, 0xd023ull, 0x0ull);
    {   /* 00574f23 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574f25u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00574f25 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00574f28u, 3u, 0x8412bull, 0x0ull);
    {   /* 00574f28 SUB EAX,dword ptr [ECX + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x8u));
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
    s3_instruction(c, 0x00574f2bu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00574f2b MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00574f2eu, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 00574f2e MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x00574f31u, 6u, 0xb8880full, 0x0ull);
    if (c->eflags_sf) { goto L_00574fef; }  /* 00574f31 JS 0x574fef */
    s3_instruction(c, 0x00574f37u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00574f37 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00574f39u, 3u, 0xe883ull, 0x0ull);
    {   /* 00574f39 SUB EAX,0x0 */
        uint32_t a_ = c->r[0], b_ = 0x0u;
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
    s3_instruction(c, 0x00574f3cu, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00574f81; }  /* 00574f3c JE 0x574f81 */
    s3_instruction(c, 0x00574f3eu, 1u, 0x48ull, 0x0ull);
    {   /* 00574f3e DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574f3fu, 2u, 0x3874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00574f79; }  /* 00574f3f JE 0x574f79 */
    s3_instruction(c, 0x00574f41u, 1u, 0x48ull, 0x0ull);
    {   /* 00574f41 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574f42u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00574f64; }  /* 00574f42 JE 0x574f64 */
    s3_instruction(c, 0x00574f44u, 1u, 0x48ull, 0x0ull);
    {   /* 00574f44 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574f45u, 2u, 0x4775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00574f8e; }  /* 00574f45 JNE 0x574f8e */
    s3_instruction(c, 0x00574f47u, 6u, 0x894b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x894u);  /* 00574f47 LEA ESI,dword ptr [EBX + 0x894] */
    s3_instruction(c, 0x00574f4du, 3u, 0xd47d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffd4u);  /* 00574f4d LEA EDI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00574f50u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00574f50 MOVSD */
    s3_instruction(c, 0x00574f51u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00574f51 MOVSD */
    s3_instruction(c, 0x00574f52u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00574f52 MOVSD */
    s3_instruction(c, 0x00574f53u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00574f53 MOVSD */
    s3_instruction(c, 0x00574f54u, 6u, 0x8848b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x884u);  /* 00574f54 LEA ECX,dword ptr [EBX + 0x884] */
L_00574f5a: ;
    s3_instruction(c, 0x00574f5au, 5u, 0xfffff598e8ull, 0x0ull);
    {   /* 00574f5a CALL 0x5744f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x574f5fu);
        CALL_FN(005744f7);
    }
    s3_verify_return(c, 0x00574f5fu);
    s3_instruction(c, 0x00574f5fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00574f5f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00574f62u, 2u, 0x2aebull, 0x0ull);
    goto L_00574f8e;  /* 00574f62 JMP 0x574f8e */
L_00574f64: ;
    s3_instruction(c, 0x00574f64u, 6u, 0x86cb38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x86cu);  /* 00574f64 LEA ESI,dword ptr [EBX + 0x86c] */
    s3_instruction(c, 0x00574f6au, 3u, 0xd47d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffd4u);  /* 00574f6a LEA EDI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00574f6du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00574f6d MOVSD */
    s3_instruction(c, 0x00574f6eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00574f6e MOVSD */
    s3_instruction(c, 0x00574f6fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00574f6f MOVSD */
    s3_instruction(c, 0x00574f70u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00574f70 MOVSD */
    s3_instruction(c, 0x00574f71u, 6u, 0x85c8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x85cu);  /* 00574f71 LEA ECX,dword ptr [EBX + 0x85c] */
    s3_instruction(c, 0x00574f77u, 2u, 0xe1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00574f5a;  /* 00574f77 JMP 0x574f5a */
L_00574f79: ;
    s3_instruction(c, 0x00574f79u, 6u, 0x844b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x844u);  /* 00574f79 LEA ESI,dword ptr [EBX + 0x844] */
    s3_instruction(c, 0x00574f7fu, 2u, 0x6ebull, 0x0ull);
    goto L_00574f87;  /* 00574f7f JMP 0x574f87 */
L_00574f81: ;
    s3_instruction(c, 0x00574f81u, 6u, 0x80cb38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x80cu);  /* 00574f81 LEA ESI,dword ptr [EBX + 0x80c] */
L_00574f87: ;
    s3_instruction(c, 0x00574f87u, 3u, 0xd47d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffd4u);  /* 00574f87 LEA EDI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00574f8au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00574f8a MOVSD */
    s3_instruction(c, 0x00574f8bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00574f8b MOVSD */
    s3_instruction(c, 0x00574f8cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00574f8c MOVSD */
    s3_instruction(c, 0x00574f8du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00574f8d MOVSD */
L_00574f8e: ;
    s3_instruction(c, 0x00574f8eu, 3u, 0xdc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffdcu));  /* 00574f8e MOV EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00574f91u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00574f91 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00574f94u, 3u, 0x4498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 00574f94 MOV ECX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00574f97u, 2u, 0xc203ull, 0x0ull);
    {   /* 00574f97 ADD EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574f99u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00574f99 CDQ */
    s3_instruction(c, 0x00574f9au, 2u, 0xc22bull, 0x0ull);
    {   /* 00574f9a SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x00574f9cu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00574f9c MOV ESI,EAX */
    s3_instruction(c, 0x00574f9eu, 2u, 0xff33ull, 0x0ull);
    {   /* 00574f9e XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574fa0u, 2u, 0xfed1ull, 0x0ull);
    c->r[6] = sar32_f(c, c->r[6], 0x1u);  /* 00574fa0 SAR ESI,0x1 */
    s3_instruction(c, 0x00574fa2u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00574fa2 CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00574fa4u, 1u, 0x57ull, 0x0ull);
    {   /* 00574fa4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574fa5u, 2u, 0x137eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00574fba; }  /* 00574fa5 JLE 0x574fba */
    s3_instruction(c, 0x00574fa7u, 1u, 0x57ull, 0x0ull);
    {   /* 00574fa7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574fa8u, 1u, 0x51ull, 0x0ull);
    {   /* 00574fa8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574fa9u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00574fa9 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574facu, 6u, 0xbebf6c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf6cu);  /* 00574fac MOV ECX,dword ptr [0xbebf6c] */
    s3_instruction(c, 0x00574fb2u, 1u, 0x56ull, 0x0ull);
    {   /* 00574fb2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574fb3u, 5u, 0xffec2d57e8ull, 0x0ull);
    {   /* 00574fb3 CALL 0x437d0f */
        c->r[4] -= 4; wr32(c->r[4], 0x574fb8u);
        recomp_call(c, 0x437d0fu);
    }
    s3_verify_return(c, 0x00574fb8u);
    s3_instruction(c, 0x00574fb8u, 2u, 0xfebull, 0x0ull);
    goto L_00574fc9;  /* 00574fb8 JMP 0x574fc9 */
L_00574fba: ;
    s3_instruction(c, 0x00574fbau, 3u, 0xd875ffull, 0x0ull);
    {   /* 00574fba PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574fbdu, 6u, 0xbebf6c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf6cu);  /* 00574fbd MOV ECX,dword ptr [0xbebf6c] */
    s3_instruction(c, 0x00574fc3u, 1u, 0x56ull, 0x0ull);
    {   /* 00574fc3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574fc4u, 5u, 0xffec3a58e8ull, 0x0ull);
    {   /* 00574fc4 CALL 0x438a21 */
        c->r[4] -= 4; wr32(c->r[4], 0x574fc9u);
        recomp_call(c, 0x438a21u);
    }
    s3_verify_return(c, 0x00574fc9u);
L_00574fc9: ;
    s3_instruction(c, 0x00574fc9u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00574fc9 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574fccu, 1u, 0x56ull, 0x0ull);
    {   /* 00574fcc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574fcdu, 5u, 0x414521e8ull, 0x0ull);
    {   /* 00574fcd CALL 0x9894f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x574fd2u);
        recomp_call(c, 0x9894f3u);
    }
    s3_verify_return(c, 0x00574fd2u);
    s3_instruction(c, 0x00574fd2u, 1u, 0x50ull, 0x0ull);
    {   /* 00574fd2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574fd3u, 1u, 0x57ull, 0x0ull);
    {   /* 00574fd3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574fd4u, 5u, 0x1870468ull, 0x0ull);
    {   /* 00574fd4 PUSH 0x18704 */
        uint32_t v_ = 0x18704u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574fd9u, 5u, 0x414bc3e8ull, 0x0ull);
    {   /* 00574fd9 CALL 0x989ba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x574fdeu);
        recomp_call(c, 0x989ba1u);
    }
    s3_verify_return(c, 0x00574fdeu);
    s3_instruction(c, 0x00574fdeu, 3u, 0x14c483ull, 0x0ull);
    {   /* 00574fde ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x00574fe1u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00574fe1 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00574fe4u, 6u, 0x8b88b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x8b8u);  /* 00574fe4 LEA ECX,dword ptr [EBX + 0x8b8] */
    s3_instruction(c, 0x00574feau, 5u, 0x57de8ull, 0x0ull);
    {   /* 00574fea CALL 0x57556c */
        c->r[4] -= 4; wr32(c->r[4], 0x574fefu);
        CALL_FN(0057556c);
    }
    s3_verify_return(c, 0x00574fefu);
L_00574fef: ;
    s3_instruction(c, 0x00574fefu, 4u, 0xf07d83ull, 0x0ull);
    {   /* 00574fef CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00574ff3u, 6u, 0xffffff0b850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00574f04; }  /* 00574ff3 JNE 0x574f04 */
L_00574ff9: ;
    s3_instruction(c, 0x00574ff9u, 7u, 0x1000007e8bb83ull, 0x0ull);
    {   /* 00574ff9 CMP dword ptr [EBX + 0x7e8],0x1 */
        uint32_t ad_ = (c->r[3] + 0x7e8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575000u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00575018; }  /* 00575000 JNE 0x575018 */
    s3_instruction(c, 0x00575002u, 6u, 0x7ec8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x7ecu);  /* 00575002 LEA ECX,dword ptr [EBX + 0x7ec] */
    s3_instruction(c, 0x00575008u, 5u, 0xfffff18de8ull, 0x0ull);
    {   /* 00575008 CALL 0x57419a */
        c->r[4] -= 4; wr32(c->r[4], 0x57500du);
        CALL_FN(0057419a);
    }
    s3_verify_return(c, 0x0057500du);
    s3_instruction(c, 0x0057500du, 6u, 0x8248b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x824u);  /* 0057500d LEA ECX,dword ptr [EBX + 0x824] */
    s3_instruction(c, 0x00575013u, 5u, 0xfffff182e8ull, 0x0ull);
    {   /* 00575013 CALL 0x57419a */
        c->r[4] -= 4; wr32(c->r[4], 0x575018u);
        CALL_FN(0057419a);
    }
    s3_verify_return(c, 0x00575018u);
L_00575018: ;
    s3_instruction(c, 0x00575018u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00575018 MOV ECX,EBX */
    s3_instruction(c, 0x0057501au, 5u, 0xfffbcb6ee8ull, 0x0ull);
    {   /* 0057501a CALL 0x531b8d */
        c->r[4] -= 4; wr32(c->r[4], 0x57501fu);
        CALL_FN(00531b8d);
    }
    s3_verify_return(c, 0x0057501fu);
    s3_instruction(c, 0x0057501fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0057501f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00575022u, 1u, 0x5full, 0x0ull);
    {   /* 00575022 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00575023u, 1u, 0x5eull, 0x0ull);
    {   /* 00575023 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00575024u, 1u, 0x5bull, 0x0ull);
    {   /* 00575024 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00575025u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00575025 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0057502cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0057502c LEAVE */
    s3_instruction(c, 0x0057502du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0057502d RET */
}
void fn_0057504d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0057504du, 1u, 0x55ull, 0x0ull);
    {   /* 0057504d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057504eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0057504e MOV EBP,ESP */
    s3_instruction(c, 0x00575050u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00575050 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00575053u, 5u, 0x1192dull, 0x0ull);
    {   /* 00575053 SUB EAX,0x119 */
        uint32_t a_ = c->r[0], b_ = 0x119u;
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
    s3_instruction(c, 0x00575058u, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00575094; }  /* 00575058 JE 0x575094 */
    s3_instruction(c, 0x0057505au, 1u, 0x48ull, 0x0ull);
    {   /* 0057505a DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057505bu, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00575087; }  /* 0057505b JE 0x575087 */
    s3_instruction(c, 0x0057505du, 1u, 0x48ull, 0x0ull);
    {   /* 0057505d DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057505eu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0057507a; }  /* 0057505e JE 0x57507a */
    s3_instruction(c, 0x00575060u, 1u, 0x48ull, 0x0ull);
    {   /* 00575060 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575061u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00575061 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00575064u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00575070; }  /* 00575064 JE 0x575070 */
    s3_instruction(c, 0x00575066u, 3u, 0x875ffull, 0x0ull);
    {   /* 00575066 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00575069u, 5u, 0xfffbc2b7e8ull, 0x0ull);
    {   /* 00575069 CALL 0x531325 */
        c->r[4] -= 4; wr32(c->r[4], 0x57506eu);
        recomp_call(c, 0x531325u);
    }
    s3_verify_return(c, 0x0057506eu);
    s3_instruction(c, 0x0057506eu, 2u, 0x2febull, 0x0ull);
    goto L_0057509f;  /* 0057506e JMP 0x57509f */
L_00575070: ;
    s3_instruction(c, 0x00575070u, 3u, 0xf8c183ull, 0x0ull);
    {   /* 00575070 ADD ECX,-0x8 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575073u, 5u, 0x2fae8ull, 0x0ull);
    {   /* 00575073 CALL 0x575372 */
        c->r[4] -= 4; wr32(c->r[4], 0x575078u);
        CALL_FN(00575372);
    }
    s3_verify_return(c, 0x00575078u);
    s3_instruction(c, 0x00575078u, 2u, 0x25ebull, 0x0ull);
    goto L_0057509f;  /* 00575078 JMP 0x57509f */
L_0057507a: ;
    s3_instruction(c, 0x0057507au, 3u, 0xc75ffull, 0x0ull);
    {   /* 0057507a PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057507du, 3u, 0xf8c183ull, 0x0ull);
    {   /* 0057507d ADD ECX,-0x8 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575080u, 5u, 0x147e8ull, 0x0ull);
    {   /* 00575080 CALL 0x5751cc */
        c->r[4] -= 4; wr32(c->r[4], 0x575085u);
        CALL_FN(005751cc);
    }
    s3_verify_return(c, 0x00575085u);
    s3_instruction(c, 0x00575085u, 2u, 0x18ebull, 0x0ull);
    goto L_0057509f;  /* 00575085 JMP 0x57509f */
L_00575087: ;
    s3_instruction(c, 0x00575087u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00575087 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057508au, 3u, 0xf8c183ull, 0x0ull);
    {   /* 0057508a ADD ECX,-0x8 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057508du, 5u, 0xffe8ull, 0x0ull);
    {   /* 0057508d CALL 0x575191 */
        c->r[4] -= 4; wr32(c->r[4], 0x575092u);
        CALL_FN(00575191);
    }
    s3_verify_return(c, 0x00575092u);
    s3_instruction(c, 0x00575092u, 2u, 0xbebull, 0x0ull);
    goto L_0057509f;  /* 00575092 JMP 0x57509f */
L_00575094: ;
    s3_instruction(c, 0x00575094u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00575094 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00575097u, 3u, 0xf8c183ull, 0x0ull);
    {   /* 00575097 ADD ECX,-0x8 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057509au, 5u, 0x4e8ull, 0x0ull);
    {   /* 0057509a CALL 0x5750a3 */
        c->r[4] -= 4; wr32(c->r[4], 0x57509fu);
        CALL_FN(005750a3);
    }
    s3_verify_return(c, 0x0057509fu);
L_0057509f: ;
    s3_instruction(c, 0x0057509fu, 1u, 0x5dull, 0x0ull);
    {   /* 0057509f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x005750a0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005750a0 RET 0x8 */
}
void fn_005750a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005750a3u, 1u, 0x55ull, 0x0ull);
    {   /* 005750a3 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005750a4u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 005750a4 MOV EBP,ESP */
    s3_instruction(c, 0x005750a6u, 1u, 0x51ull, 0x0ull);
    {   /* 005750a6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005750a7u, 1u, 0x51ull, 0x0ull);
    {   /* 005750a7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005750a8u, 1u, 0x53ull, 0x0ull);
    {   /* 005750a8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005750a9u, 1u, 0x56ull, 0x0ull);
    {   /* 005750a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005750aau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005750aa MOV ESI,ECX */
    s3_instruction(c, 0x005750acu, 2u, 0xc033ull, 0x0ull);
    {   /* 005750ac XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005750aeu, 7u, 0xff000007e8be83ull, 0x0ull);
    {   /* 005750ae CMP dword ptr [ESI + 0x7e8],-0x1 */
        uint32_t ad_ = (c->r[6] + 0x7e8u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005750b5u, 1u, 0x57ull, 0x0ull);
    {   /* 005750b5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005750b6u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 005750b6 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005750b9u, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 005750b9 SETE AL */
    s3_instruction(c, 0x005750bcu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005750bc MOV ECX,EDI */
    s3_instruction(c, 0x005750beu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 005750be MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x005750c1u, 5u, 0xffe9152de8ull, 0x0ull);
    {   /* 005750c1 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5750c6u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x005750c6u);
    s3_instruction(c, 0x005750c6u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 005750c6 MOVZX EAX,AL */
    s3_instruction(c, 0x005750c9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005750c9 MOV ECX,EDI */
    s3_instruction(c, 0x005750cbu, 6u, 0x7e88689ull, 0x0ull);
    wr32((c->r[6] + 0x7e8u), (uint32_t)(c->r[0]));  /* 005750cb MOV dword ptr [ESI + 0x7e8],EAX */
    s3_instruction(c, 0x005750d1u, 5u, 0xffe91553e8ull, 0x0ull);
    {   /* 005750d1 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5750d6u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005750d6u);
    s3_instruction(c, 0x005750d6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005750d6 MOV ECX,EDI */
    s3_instruction(c, 0x005750d8u, 6u, 0x8688689ull, 0x0ull);
    wr32((c->r[6] + 0x868u), (uint32_t)(c->r[0]));  /* 005750d8 MOV dword ptr [ESI + 0x868],EAX */
    s3_instruction(c, 0x005750deu, 5u, 0xffe91546e8ull, 0x0ull);
    {   /* 005750de CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5750e3u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005750e3u);
    s3_instruction(c, 0x005750e3u, 6u, 0x8908689ull, 0x0ull);
    wr32((c->r[6] + 0x890u), (uint32_t)(c->r[0]));  /* 005750e3 MOV dword ptr [ESI + 0x890],EAX */
    s3_instruction(c, 0x005750e9u, 6u, 0x7ec868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x7ecu);  /* 005750e9 LEA EAX,dword ptr [ESI + 0x7ec] */
    s3_instruction(c, 0x005750efu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 005750ef MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x005750f2u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 005750f2 MOV dword ptr [EBP + -0x4],0x2 */
L_005750f9: ;
    s3_instruction(c, 0x005750f9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005750f9 MOV ECX,EDI */
    s3_instruction(c, 0x005750fbu, 5u, 0xffeaf60ce8ull, 0x0ull);
    {   /* 005750fb CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x575100u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x00575100u);
    s3_instruction(c, 0x00575100u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00575100 MOV ECX,EDI */
    s3_instruction(c, 0x00575102u, 3u, 0xd8bf0full, 0x0ull);
    c->r[3] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00575102 MOVSX EBX,AX */
    s3_instruction(c, 0x00575105u, 5u, 0xffe914e9e8ull, 0x0ull);
    {   /* 00575105 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x57510au);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0057510au);
    s3_instruction(c, 0x0057510au, 2u, 0xc933ull, 0x0ull);
    {   /* 0057510a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057510cu, 3u, 0xf84d39ull, 0x0ull);
    {   /* 0057510c CMP dword ptr [EBP + -0x8],ECX */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057510fu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 0057510f MOVZX EAX,AL */
    s3_instruction(c, 0x00575112u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0057511d; }  /* 00575112 JNE 0x57511d */
    s3_instruction(c, 0x00575114u, 7u, 0x1000007e8be83ull, 0x0ull);
    {   /* 00575114 CMP dword ptr [ESI + 0x7e8],0x1 */
        uint32_t ad_ = (c->r[6] + 0x7e8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057511bu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00575120; }  /* 0057511b JE 0x575120 */
L_0057511d: ;
    s3_instruction(c, 0x0057511du, 2u, 0x16aull, 0x0ull);
    {   /* 0057511d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057511fu, 1u, 0x59ull, 0x0ull);
    {   /* 0057511f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00575120: ;
    s3_instruction(c, 0x00575120u, 1u, 0x51ull, 0x0ull);
    {   /* 00575120 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00575121u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00575121 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00575124u, 1u, 0x50ull, 0x0ull);
    {   /* 00575124 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00575125u, 1u, 0x53ull, 0x0ull);
    {   /* 00575125 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00575126u, 5u, 0xfffff01fe8ull, 0x0ull);
    {   /* 00575126 CALL 0x57414a */
        c->r[4] -= 4; wr32(c->r[4], 0x57512bu);
        CALL_FN(0057414a);
    }
    s3_verify_return(c, 0x0057512bu);
    s3_instruction(c, 0x0057512bu, 4u, 0x38084583ull, 0x0ull);
    {   /* 0057512b ADD dword ptr [EBP + 0x8],0x38 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x38u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057512fu, 3u, 0xfc4dffull, 0x0ull);
    {   /* 0057512f DEC dword ptr [EBP + -0x4] */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x00575132u, 2u, 0xc575ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005750f9; }  /* 00575132 JNE 0x5750f9 */
    s3_instruction(c, 0x00575134u, 6u, 0x7e8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x7e8u));  /* 00575134 MOV EAX,dword ptr [ESI + 0x7e8] */
    s3_instruction(c, 0x0057513au, 1u, 0x48ull, 0x0ull);
    {   /* 0057513a DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057513bu, 1u, 0x48ull, 0x0ull);
    {   /* 0057513b DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057513cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00575149; }  /* 0057513c JE 0x575149 */
    s3_instruction(c, 0x0057513eu, 1u, 0x48ull, 0x0ull);
    {   /* 0057513e DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057513fu, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00575154; }  /* 0057513f JNE 0x575154 */
    s3_instruction(c, 0x00575141u, 6u, 0x8248e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x824u);  /* 00575141 LEA ECX,dword ptr [ESI + 0x824] */
    s3_instruction(c, 0x00575147u, 2u, 0x6ebull, 0x0ull);
    goto L_0057514f;  /* 00575147 JMP 0x57514f */
L_00575149: ;
    s3_instruction(c, 0x00575149u, 6u, 0x7ec8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7ecu);  /* 00575149 LEA ECX,dword ptr [ESI + 0x7ec] */
L_0057514f: ;
    s3_instruction(c, 0x0057514fu, 5u, 0xffffef14e8ull, 0x0ull);
    {   /* 0057514f CALL 0x574068 */
        c->r[4] -= 4; wr32(c->r[4], 0x575154u);
        CALL_FN(00574068);
    }
    s3_verify_return(c, 0x00575154u);
L_00575154: ;
    s3_instruction(c, 0x00575154u, 4u, 0xf87d83ull, 0x0ull);
    {   /* 00575154 CMP dword ptr [EBP + -0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    s3_instruction(c, 0x00575158u, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0057518a; }  /* 00575158 JE 0x57518a */
    s3_instruction(c, 0x0057515au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0057515a MOV ECX,EDI */
    s3_instruction(c, 0x0057515cu, 5u, 0xffeaf5abe8ull, 0x0ull);
    {   /* 0057515c CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x575161u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x00575161u);
    s3_instruction(c, 0x00575161u, 3u, 0xc0b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 00575161 MOVZX EAX,AX */
    s3_instruction(c, 0x00575164u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00575164 MOV ECX,EDI */
    s3_instruction(c, 0x00575166u, 6u, 0x8ac8689ull, 0x0ull);
    wr32((c->r[6] + 0x8acu), (uint32_t)(c->r[0]));  /* 00575166 MOV dword ptr [ESI + 0x8ac],EAX */
    s3_instruction(c, 0x0057516cu, 5u, 0xffeaf59be8ull, 0x0ull);
    {   /* 0057516c CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x575171u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x00575171u);
    s3_instruction(c, 0x00575171u, 3u, 0xc0b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 00575171 MOVZX EAX,AX */
    s3_instruction(c, 0x00575174u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00575174 MOV ECX,EDI */
    s3_instruction(c, 0x00575176u, 6u, 0x8b08689ull, 0x0ull);
    wr32((c->r[6] + 0x8b0u), (uint32_t)(c->r[0]));  /* 00575176 MOV dword ptr [ESI + 0x8b0],EAX */
    s3_instruction(c, 0x0057517cu, 5u, 0xffeaf58be8ull, 0x0ull);
    {   /* 0057517c CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x575181u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x00575181u);
    s3_instruction(c, 0x00575181u, 3u, 0xc0b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 00575181 MOVZX EAX,AX */
    s3_instruction(c, 0x00575184u, 6u, 0x8b48689ull, 0x0ull);
    wr32((c->r[6] + 0x8b4u), (uint32_t)(c->r[0]));  /* 00575184 MOV dword ptr [ESI + 0x8b4],EAX */
L_0057518a: ;
    s3_instruction(c, 0x0057518au, 1u, 0x5full, 0x0ull);
    {   /* 0057518a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0057518bu, 1u, 0x5eull, 0x0ull);
    {   /* 0057518b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0057518cu, 1u, 0x5bull, 0x0ull);
    {   /* 0057518c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0057518du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0057518d LEAVE */
    s3_instruction(c, 0x0057518eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0057518e RET 0x4 */
}
void fn_00575191(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00575191u, 1u, 0x53ull, 0x0ull);
    {   /* 00575191 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00575192u, 1u, 0x55ull, 0x0ull);
    {   /* 00575192 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00575193u, 1u, 0x56ull, 0x0ull);
    {   /* 00575193 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00575194u, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 00575194 MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00575198u, 2u, 0xe98bull, 0x0ull);
    c->r[5] = c->r[1];  /* 00575198 MOV EBP,ECX */
    s3_instruction(c, 0x0057519au, 1u, 0x57ull, 0x0ull);
    {   /* 0057519a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057519bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0057519b MOV ECX,ESI */
    s3_instruction(c, 0x0057519du, 5u, 0xffe91451e8ull, 0x0ull);
    {   /* 0057519d CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5751a2u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x005751a2u);
    s3_instruction(c, 0x005751a2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005751a2 MOV ECX,ESI */
    s3_instruction(c, 0x005751a4u, 3u, 0xf8b60full, 0x0ull);
    c->r[7] = (uint32_t)((uint8_t)c->r[0]);  /* 005751a4 MOVZX EDI,AL */
    s3_instruction(c, 0x005751a7u, 5u, 0xffeaf560e8ull, 0x0ull);
    {   /* 005751a7 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x5751acu);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x005751acu);
    s3_instruction(c, 0x005751acu, 2u, 0xdb33ull, 0x0ull);
    {   /* 005751ac XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005751aeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005751ae MOV ECX,ESI */
    s3_instruction(c, 0x005751b0u, 3u, 0xd88b66ull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffff0000u) | (((uint16_t)c->r[0]) & 0xffffu);  /* 005751b0 MOV BX,AX */
    s3_instruction(c, 0x005751b3u, 5u, 0xffeaf554e8ull, 0x0ull);
    {   /* 005751b3 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x5751b8u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x005751b8u);
    s3_instruction(c, 0x005751b8u, 3u, 0xc0b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 005751b8 MOVZX EAX,AX */
    s3_instruction(c, 0x005751bbu, 1u, 0x50ull, 0x0ull);
    {   /* 005751bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005751bcu, 1u, 0x53ull, 0x0ull);
    {   /* 005751bc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005751bdu, 1u, 0x57ull, 0x0ull);
    {   /* 005751bd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005751beu, 2u, 0xcd8bull, 0x0ull);
    c->r[1] = c->r[5];  /* 005751be MOV ECX,EBP */
    s3_instruction(c, 0x005751c0u, 5u, 0x305e8ull, 0x0ull);
    {   /* 005751c0 CALL 0x5754ca */
        c->r[4] -= 4; wr32(c->r[4], 0x5751c5u);
        CALL_FN(005754ca);
    }
    s3_verify_return(c, 0x005751c5u);
    s3_instruction(c, 0x005751c5u, 1u, 0x5full, 0x0ull);
    {   /* 005751c5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005751c6u, 1u, 0x5eull, 0x0ull);
    {   /* 005751c6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005751c7u, 1u, 0x5dull, 0x0ull);
    {   /* 005751c7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x005751c8u, 1u, 0x5bull, 0x0ull);
    {   /* 005751c8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005751c9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005751c9 RET 0x4 */
}
void fn_005751cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005751ccu, 5u, 0xa8ead0b8ull, 0x0ull);
    c->r[0] = 0xa8ead0u;  /* 005751cc MOV EAX,0xa8ead0 */
    s3_instruction(c, 0x005751d1u, 5u, 0x4eb9c2e8ull, 0x0ull);
    {   /* 005751d1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5751d6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005751d6u);
    s3_instruction(c, 0x005751d6u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 005751d6 SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x005751d9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005751d9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005751dcu, 1u, 0x53ull, 0x0ull);
    {   /* 005751dc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005751ddu, 1u, 0x56ull, 0x0ull);
    {   /* 005751dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005751deu, 1u, 0x57ull, 0x0ull);
    {   /* 005751de PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005751dfu, 5u, 0xffe9140fe8ull, 0x0ull);
    {   /* 005751df CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5751e4u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x005751e4u);
    s3_instruction(c, 0x005751e4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005751e4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005751e7u, 3u, 0xf8b60full, 0x0ull);
    c->r[7] = (uint32_t)((uint8_t)c->r[0]);  /* 005751e7 MOVZX EDI,AL */
    s3_instruction(c, 0x005751eau, 5u, 0xffe91404e8ull, 0x0ull);
    {   /* 005751ea CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5751efu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x005751efu);
    s3_instruction(c, 0x005751efu, 3u, 0xf0b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[0]);  /* 005751ef MOVZX ESI,AL */
    s3_instruction(c, 0x005751f2u, 2u, 0xdb33ull, 0x0ull);
    {   /* 005751f2 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005751f4u, 2u, 0xf33bull, 0x0ull);
    {   /* 005751f4 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005751f6u, 6u, 0x1658e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00575361; }  /* 005751f6 JLE 0x575361 */
    s3_instruction(c, 0x005751fcu, 3u, 0x3fe83ull, 0x0ull);
    {   /* 005751fc CMP ESI,0x3 */
        uint32_t a_ = c->r[6], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005751ffu, 6u, 0xf08e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_005752f5; }  /* 005751ff JLE 0x5752f5 */
    s3_instruction(c, 0x00575205u, 3u, 0x4fe83ull, 0x0ull);
    {   /* 00575205 CMP ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575208u, 2u, 0x7574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0057527f; }  /* 00575208 JE 0x57527f */
    s3_instruction(c, 0x0057520au, 3u, 0x5fe83ull, 0x0ull);
    {   /* 0057520a CMP ESI,0x5 */
        uint32_t a_ = c->r[6], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057520du, 6u, 0x14e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00575361; }  /* 0057520d JNE 0x575361 */
    s3_instruction(c, 0x00575213u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00575213 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575215u, 5u, 0xaf5260beull, 0x0ull);
    c->r[6] = 0xaf5260u;  /* 00575215 MOV ESI,0xaf5260 */
    s3_instruction(c, 0x0057521au, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00575221; }  /* 0057521a JE 0x575221 */
    s3_instruction(c, 0x0057521cu, 5u, 0xaf5258beull, 0x0ull);
    c->r[6] = 0xaf5258u;  /* 0057521c MOV ESI,0xaf5258 */
L_00575221: ;
    s3_instruction(c, 0x00575221u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00575221 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00575224u, 5u, 0xd5768ull, 0x0ull);
    {   /* 00575224 PUSH 0xd57 */
        uint32_t v_ = 0xd57u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00575229u, 1u, 0x50ull, 0x0ull);
    {   /* 00575229 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057522au, 5u, 0x2295d6e8ull, 0x0ull);
    {   /* 0057522a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x57522fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0057522fu);
    s3_instruction(c, 0x0057522fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0057522f MOV ECX,EAX */
    s3_instruction(c, 0x00575231u, 5u, 0xffe9105ce8ull, 0x0ull);
    {   /* 00575231 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x575236u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00575236u);
    s3_instruction(c, 0x00575236u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00575236 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00575238u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00575238 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057523au, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 0057523a MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00575241u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0057524a; }  /* 00575241 JE 0x57524a */
    s3_instruction(c, 0x00575243u, 5u, 0xffe960e3e8ull, 0x0ull);
    {   /* 00575243 CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x575248u);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x00575248u);
    s3_instruction(c, 0x00575248u, 2u, 0x2ebull, 0x0ull);
    goto L_0057524c;  /* 00575248 JMP 0x57524c */
L_0057524a: ;
    s3_instruction(c, 0x0057524au, 2u, 0xc033ull, 0x0ull);
    {   /* 0057524a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0057524c: ;
    s3_instruction(c, 0x0057524cu, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 0057524c MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x0057524fu, 2u, 0x86aull, 0x0ull);
    {   /* 0057524f PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00575251u, 1u, 0x56ull, 0x0ull);
    {   /* 00575251 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00575252u, 1u, 0x50ull, 0x0ull);
    {   /* 00575252 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00575253u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00575253 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00575256u, 1u, 0x50ull, 0x0ull);
    {   /* 00575256 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00575257u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00575257 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0057525bu, 5u, 0xffed08ebe8ull, 0x0ull);
    {   /* 0057525b CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x575260u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00575260u);
    s3_instruction(c, 0x00575260u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00575260 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x00575263u, 1u, 0x50ull, 0x0ull);
    {   /* 00575263 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00575264u, 5u, 0xfff1b44ce8ull, 0x0ull);
    {   /* 00575264 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x575269u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00575269u);
    s3_instruction(c, 0x00575269u, 1u, 0x59ull, 0x0ull);
    {   /* 00575269 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0057526au, 1u, 0x59ull, 0x0ull);
    {   /* 0057526a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0057526bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0057526b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0057526eu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0057526e MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00575272u, 5u, 0xffe91068e8ull, 0x0ull);
    {   /* 00575272 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x575277u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00575277u);
    s3_instruction(c, 0x00575277u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00575277 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0057527au, 5u, 0xd9e9ull, 0x0ull);
    goto L_00575358;  /* 0057527a JMP 0x575358 */
L_0057527f: ;
    s3_instruction(c, 0x0057527fu, 2u, 0xfb3bull, 0x0ull);
    {   /* 0057527f CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575281u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0057528f; }  /* 00575281 JNE 0x57528f */
    s3_instruction(c, 0x00575283u, 5u, 0xaf5260bfull, 0x0ull);
    c->r[7] = 0xaf5260u;  /* 00575283 MOV EDI,0xaf5260 */
    s3_instruction(c, 0x00575288u, 5u, 0xaf5258beull, 0x0ull);
    c->r[6] = 0xaf5258u;  /* 00575288 MOV ESI,0xaf5258 */
    s3_instruction(c, 0x0057528du, 2u, 0xaebull, 0x0ull);
    goto L_00575299;  /* 0057528d JMP 0x575299 */
L_0057528f: ;
    s3_instruction(c, 0x0057528fu, 5u, 0xaf5258bfull, 0x0ull);
    c->r[7] = 0xaf5258u;  /* 0057528f MOV EDI,0xaf5258 */
    s3_instruction(c, 0x00575294u, 5u, 0xaf5260beull, 0x0ull);
    c->r[6] = 0xaf5260u;  /* 00575294 MOV ESI,0xaf5260 */
L_00575299: ;
    s3_instruction(c, 0x00575299u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00575299 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0057529cu, 5u, 0xd5668ull, 0x0ull);
    {   /* 0057529c PUSH 0xd56 */
        uint32_t v_ = 0xd56u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005752a1u, 1u, 0x50ull, 0x0ull);
    {   /* 005752a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005752a2u, 5u, 0x22955ee8ull, 0x0ull);
    {   /* 005752a2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5752a7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005752a7u);
    s3_instruction(c, 0x005752a7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005752a7 MOV ECX,EAX */
    s3_instruction(c, 0x005752a9u, 5u, 0xffe90fe4e8ull, 0x0ull);
    {   /* 005752a9 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x5752aeu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x005752aeu);
    s3_instruction(c, 0x005752aeu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005752ae MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005752b0u, 2u, 0xcb3bull, 0x0ull);
    {   /* 005752b0 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005752b2u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 005752b2 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005752b9u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_005752c2; }  /* 005752b9 JE 0x5752c2 */
    s3_instruction(c, 0x005752bbu, 5u, 0xffe9606be8ull, 0x0ull);
    {   /* 005752bb CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x5752c0u);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x005752c0u);
    s3_instruction(c, 0x005752c0u, 2u, 0x2ebull, 0x0ull);
    goto L_005752c4;  /* 005752c0 JMP 0x5752c4 */
L_005752c2: ;
    s3_instruction(c, 0x005752c2u, 2u, 0xc033ull, 0x0ull);
    {   /* 005752c2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005752c4: ;
    s3_instruction(c, 0x005752c4u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 005752c4 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x005752c7u, 2u, 0x86aull, 0x0ull);
    {   /* 005752c7 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005752c9u, 1u, 0x57ull, 0x0ull);
    {   /* 005752c9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005752cau, 1u, 0x56ull, 0x0ull);
    {   /* 005752ca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005752cbu, 1u, 0x50ull, 0x0ull);
    {   /* 005752cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005752ccu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005752cc LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005752cfu, 1u, 0x50ull, 0x0ull);
    {   /* 005752cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005752d0u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005752d0 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005752d4u, 5u, 0xffed0872e8ull, 0x0ull);
    {   /* 005752d4 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x5752d9u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x005752d9u);
    s3_instruction(c, 0x005752d9u, 3u, 0x10c483ull, 0x0ull);
    {   /* 005752d9 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x005752dcu, 1u, 0x50ull, 0x0ull);
    {   /* 005752dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005752ddu, 5u, 0xfff1b3d3e8ull, 0x0ull);
    {   /* 005752dd CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x5752e2u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x005752e2u);
    s3_instruction(c, 0x005752e2u, 1u, 0x59ull, 0x0ull);
    {   /* 005752e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005752e3u, 1u, 0x59ull, 0x0ull);
    {   /* 005752e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005752e4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005752e4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005752e7u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005752e7 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005752ebu, 5u, 0xffe90fefe8ull, 0x0ull);
    {   /* 005752eb CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5752f0u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005752f0u);
    s3_instruction(c, 0x005752f0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 005752f0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005752f3u, 2u, 0x63ebull, 0x0ull);
    goto L_00575358;  /* 005752f3 JMP 0x575358 */
L_005752f5: ;
    s3_instruction(c, 0x005752f5u, 2u, 0xfb3bull, 0x0ull);
    {   /* 005752f5 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005752f7u, 5u, 0xaf5260bfull, 0x0ull);
    c->r[7] = 0xaf5260u;  /* 005752f7 MOV EDI,0xaf5260 */
    s3_instruction(c, 0x005752fcu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00575303; }  /* 005752fc JE 0x575303 */
    s3_instruction(c, 0x005752feu, 5u, 0xaf5258bfull, 0x0ull);
    c->r[7] = 0xaf5258u;  /* 005752fe MOV EDI,0xaf5258 */
L_00575303: ;
    s3_instruction(c, 0x00575303u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00575303 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00575306u, 5u, 0xd5568ull, 0x0ull);
    {   /* 00575306 PUSH 0xd55 */
        uint32_t v_ = 0xd55u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057530bu, 1u, 0x50ull, 0x0ull);
    {   /* 0057530b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057530cu, 5u, 0x2294f4e8ull, 0x0ull);
    {   /* 0057530c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x575311u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00575311u);
    s3_instruction(c, 0x00575311u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00575311 MOV ECX,EAX */
    s3_instruction(c, 0x00575313u, 5u, 0xffe90f7ae8ull, 0x0ull);
    {   /* 00575313 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x575318u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00575318u);
    s3_instruction(c, 0x00575318u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00575318 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0057531au, 2u, 0xcb3bull, 0x0ull);
    {   /* 0057531a CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057531cu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0057531c MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0057531fu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00575328; }  /* 0057531f JE 0x575328 */
    s3_instruction(c, 0x00575321u, 5u, 0xffe96005e8ull, 0x0ull);
    {   /* 00575321 CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x575326u);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x00575326u);
    s3_instruction(c, 0x00575326u, 2u, 0x2ebull, 0x0ull);
    goto L_0057532a;  /* 00575326 JMP 0x57532a */
L_00575328: ;
    s3_instruction(c, 0x00575328u, 2u, 0xc033ull, 0x0ull);
    {   /* 00575328 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0057532a: ;
    s3_instruction(c, 0x0057532au, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0057532a MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0057532du, 2u, 0x86aull, 0x0ull);
    {   /* 0057532d PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057532fu, 1u, 0x56ull, 0x0ull);
    {   /* 0057532f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00575330u, 1u, 0x57ull, 0x0ull);
    {   /* 00575330 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00575331u, 1u, 0x50ull, 0x0ull);
    {   /* 00575331 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00575332u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00575332 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00575335u, 1u, 0x50ull, 0x0ull);
    {   /* 00575335 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00575336u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00575336 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0057533au, 5u, 0xffed080ce8ull, 0x0ull);
    {   /* 0057533a CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x57533fu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0057533fu);
    s3_instruction(c, 0x0057533fu, 3u, 0x10c483ull, 0x0ull);
    {   /* 0057533f ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00575342u, 1u, 0x50ull, 0x0ull);
    {   /* 00575342 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00575343u, 5u, 0xfff1b36de8ull, 0x0ull);
    {   /* 00575343 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x575348u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00575348u);
    s3_instruction(c, 0x00575348u, 1u, 0x59ull, 0x0ull);
    {   /* 00575348 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00575349u, 1u, 0x59ull, 0x0ull);
    {   /* 00575349 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0057534au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0057534a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0057534du, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0057534d MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00575350u, 5u, 0xffe90f8ae8ull, 0x0ull);
    {   /* 00575350 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x575355u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00575355u);
    s3_instruction(c, 0x00575355u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00575355 MOV ECX,dword ptr [EBP + -0x20] */
L_00575358: ;
    s3_instruction(c, 0x00575358u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00575358 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057535au, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00575361; }  /* 0057535a JE 0x575361 */
    s3_instruction(c, 0x0057535cu, 5u, 0xffe8db44e8ull, 0x0ull);
    {   /* 0057535c CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x575361u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00575361u);
L_00575361: ;
    s3_instruction(c, 0x00575361u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00575361 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00575364u, 1u, 0x5full, 0x0ull);
    {   /* 00575364 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00575365u, 1u, 0x5eull, 0x0ull);
    {   /* 00575365 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00575366u, 1u, 0x5bull, 0x0ull);
    {   /* 00575366 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00575367u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00575367 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0057536eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0057536e LEAVE */
    s3_instruction(c, 0x0057536fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0057536f RET 0x4 */
}
void fn_00575372(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00575372u, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 00575372 MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x00575378u, 2u, 0x16aull, 0x0ull);
    {   /* 00575378 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057537au, 5u, 0x12c68ull, 0x0ull);
    {   /* 0057537a PUSH 0x12c */
        uint32_t v_ = 0x12cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057537fu, 5u, 0x3e2de0e8ull, 0x0ull);
    {   /* 0057537f CALL 0x958164 */
        c->r[4] -= 4; wr32(c->r[4], 0x575384u);
        CALL_FN(00958164);
    }
    s3_verify_return(c, 0x00575384u);
    s3_instruction(c, 0x00575384u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00575384 RET 0x4 */
}
void fn_005754ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005754cau, 1u, 0x56ull, 0x0ull);
    {   /* 005754ca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005754cbu, 6u, 0x8b8c181ull, 0x0ull);
    {   /* 005754cb ADD ECX,0x8b8 */
        uint32_t a_ = c->r[1], b_ = 0x8b8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005754d1u, 5u, 0x58e8ull, 0x0ull);
    {   /* 005754d1 CALL 0x57552e */
        c->r[4] -= 4; wr32(c->r[4], 0x5754d6u);
        CALL_FN(0057552e);
    }
    s3_verify_return(c, 0x005754d6u);
    s3_instruction(c, 0x005754d6u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 005754d6 MOV ESI,EAX */
    s3_instruction(c, 0x005754d8u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 005754d8 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x005754dcu, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 005754dc MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x005754deu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 005754de MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005754e2u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 005754e2 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x005754e5u, 5u, 0x411d6de8ull, 0x0ull);
    {   /* 005754e5 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x5754eau);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x005754eau);
    s3_instruction(c, 0x005754eau, 4u, 0x10244403ull, 0x0ull);
    {   /* 005754ea ADD EAX,dword ptr [ESP + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005754eeu, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 005754ee MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x005754f1u, 1u, 0x5eull, 0x0ull);
    {   /* 005754f1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005754f2u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 005754f2 RET 0xc */
}
void fn_0057552e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0057552eu, 1u, 0x56ull, 0x0ull);
    {   /* 0057552e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057552fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0057552f MOV ESI,ECX */
    s3_instruction(c, 0x00575531u, 2u, 0x6aull, 0x0ull);
    {   /* 00575531 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00575533u, 3u, 0x1076ffull, 0x0ull);
    {   /* 00575533 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00575536u, 5u, 0x1573e8ull, 0x0ull);
    {   /* 00575536 CALL 0x576aae */
        c->r[4] -= 4; wr32(c->r[4], 0x57553bu);
        CALL_FN(00576aae);
    }
    s3_verify_return(c, 0x0057553bu);
    s3_instruction(c, 0x0057553bu, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 0057553b MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0057553eu, 2u, 0xc985ull, 0x0ull);
    {   /* 0057553e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575540u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00575547; }  /* 00575540 JNE 0x575547 */
    s3_instruction(c, 0x00575542u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 00575542 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x00575545u, 2u, 0x20ebull, 0x0ull);
    goto L_00575567;  /* 00575545 JMP 0x575567 */
L_00575547: ;
    s3_instruction(c, 0x00575547u, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 00575547 LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x0057554au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0057554a NEG EAX */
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
    s3_instruction(c, 0x0057554cu, 2u, 0xc01bull, 0x0ull);
    {   /* 0057554c SBB EAX,EAX */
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
    s3_instruction(c, 0x0057554eu, 2u, 0xc223ull, 0x0ull);
    {   /* 0057554e AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575550u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00575550 MOV EDX,ECX */
    s3_instruction(c, 0x00575552u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 00575552 ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575555u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00575555 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575557u, 2u, 0xd21bull, 0x0ull);
    {   /* 00575557 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575559u, 2u, 0xd123ull, 0x0ull);
    {   /* 00575559 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057555bu, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 0057555b MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x0057555eu, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0057555e LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00575561u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00575561 NEG EAX */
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
    s3_instruction(c, 0x00575563u, 2u, 0xc01bull, 0x0ull);
    {   /* 00575563 SBB EAX,EAX */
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
    s3_instruction(c, 0x00575565u, 2u, 0xc123ull, 0x0ull);
    {   /* 00575565 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00575567: ;
    s3_instruction(c, 0x00575567u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 00575567 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x0057556au, 1u, 0x5eull, 0x0ull);
    {   /* 0057556a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0057556bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0057556b RET */
}
void fn_0057556c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0057556cu, 1u, 0x56ull, 0x0ull);
    {   /* 0057556c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057556du, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 0057556d MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00575571u, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 00575571 LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x00575574u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00575574 NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575576u, 2u, 0xf61bull, 0x0ull);
    {   /* 00575576 SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575578u, 2u, 0xf023ull, 0x0ull);
    {   /* 00575578 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057557au, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 0057557a MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0057557du, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0057557d MOV EAX,EDX */
    s3_instruction(c, 0x0057557fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0057557f NEG EAX */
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
    s3_instruction(c, 0x00575581u, 1u, 0x57ull, 0x0ull);
    {   /* 00575581 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00575582u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 00575582 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x00575585u, 2u, 0xc01bull, 0x0ull);
    {   /* 00575585 SBB EAX,EAX */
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
    s3_instruction(c, 0x00575587u, 2u, 0xc785ull, 0x0ull);
    {   /* 00575587 TEST EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575589u, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005755d6; }  /* 00575589 JNE 0x5755d6 */
    s3_instruction(c, 0x0057558bu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0057558b MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0057558eu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0057558e MOV EDX,EAX */
    s3_instruction(c, 0x00575590u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00575590 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575592u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00575592 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00575595u, 2u, 0xd21bull, 0x0ull);
    {   /* 00575595 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575597u, 2u, 0xd785ull, 0x0ull);
    {   /* 00575597 TEST EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575599u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005755a8; }  /* 00575599 JNE 0x5755a8 */
    s3_instruction(c, 0x0057559bu, 4u, 0x106183ull, 0x0ull);
    {   /* 0057559b AND dword ptr [ECX + 0x10],0x0 */
        uint32_t ad_ = (c->r[1] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057559fu, 4u, 0xc6183ull, 0x0ull);
    {   /* 0057559f AND dword ptr [ECX + 0xc],0x0 */
        uint32_t ad_ = (c->r[1] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005755a3u, 5u, 0xc7e9ull, 0x0ull);
    goto L_0057566f;  /* 005755a3 JMP 0x57566f */
L_005755a8: ;
    s3_instruction(c, 0x005755a8u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 005755a8 MOV EDX,EAX */
    s3_instruction(c, 0x005755aau, 3u, 0x10c083ull, 0x0ull);
    {   /* 005755aa ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005755adu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 005755ad NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005755afu, 2u, 0xd21bull, 0x0ull);
    {   /* 005755af SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005755b1u, 2u, 0xd023ull, 0x0ull);
    {   /* 005755b1 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005755b3u, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 005755b3 MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x005755b6u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005755b6 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005755b9u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 005755b9 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x005755bcu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005755bc NEG EAX */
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
    s3_instruction(c, 0x005755beu, 2u, 0xc01bull, 0x0ull);
    {   /* 005755be SBB EAX,EAX */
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
    s3_instruction(c, 0x005755c0u, 2u, 0xc223ull, 0x0ull);
    {   /* 005755c0 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005755c2u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 005755c2 MOV EDX,EAX */
    s3_instruction(c, 0x005755c4u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 005755c4 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005755c7u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 005755c7 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005755c9u, 2u, 0xd21bull, 0x0ull);
    {   /* 005755c9 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005755cbu, 2u, 0xd023ull, 0x0ull);
    {   /* 005755cb AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005755cdu, 4u, 0x86283ull, 0x0ull);
    {   /* 005755cd AND dword ptr [EDX + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005755d1u, 5u, 0x99e9ull, 0x0ull);
    goto L_0057566f;  /* 005755d1 JMP 0x57566f */
L_005755d6: ;
    s3_instruction(c, 0x005755d6u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005755d6 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005755d9u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 005755d9 MOV EDI,EAX */
    s3_instruction(c, 0x005755dbu, 2u, 0xdff7ull, 0x0ull);
    {   /* 005755db NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005755ddu, 1u, 0x53ull, 0x0ull);
    {   /* 005755dd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005755deu, 3u, 0x10588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x10u);  /* 005755de LEA EBX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x005755e1u, 2u, 0xff1bull, 0x0ull);
    {   /* 005755e1 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005755e3u, 2u, 0xfb85ull, 0x0ull);
    {   /* 005755e3 TEST EBX,EDI */
        uint32_t r_ = (c->r[3] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005755e5u, 1u, 0x5bull, 0x0ull);
    {   /* 005755e5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005755e6u, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00575613; }  /* 005755e6 JNE 0x575613 */
    s3_instruction(c, 0x005755e8u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 005755e8 MOV EAX,EDX */
    s3_instruction(c, 0x005755eau, 3u, 0x10c283ull, 0x0ull);
    {   /* 005755ea ADD EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005755edu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005755ed NEG EAX */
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
    s3_instruction(c, 0x005755efu, 2u, 0xc01bull, 0x0ull);
    {   /* 005755ef SBB EAX,EAX */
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
    s3_instruction(c, 0x005755f1u, 2u, 0xc223ull, 0x0ull);
    {   /* 005755f1 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005755f3u, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 005755f3 MOV dword ptr [ECX + 0x10],EAX */
    s3_instruction(c, 0x005755f6u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 005755f6 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x005755f9u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 005755f9 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x005755fcu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005755fc NEG EAX */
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
    s3_instruction(c, 0x005755feu, 2u, 0xc01bull, 0x0ull);
    {   /* 005755fe SBB EAX,EAX */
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
    s3_instruction(c, 0x00575600u, 2u, 0xc223ull, 0x0ull);
    {   /* 00575600 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575602u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00575602 MOV EDX,EAX */
    s3_instruction(c, 0x00575604u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00575604 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575607u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00575607 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575609u, 2u, 0xd21bull, 0x0ull);
    {   /* 00575609 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057560bu, 2u, 0xd023ull, 0x0ull);
    {   /* 0057560b AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057560du, 4u, 0x46283ull, 0x0ull);
    {   /* 0057560d AND dword ptr [EDX + 0x4],0x0 */
        uint32_t ad_ = (c->r[2] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575611u, 2u, 0x5cebull, 0x0ull);
    goto L_0057566f;  /* 00575611 JMP 0x57566f */
L_00575613: ;
    s3_instruction(c, 0x00575613u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00575613 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00575616u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00575616 NEG EAX */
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
    s3_instruction(c, 0x00575618u, 2u, 0xc01bull, 0x0ull);
    {   /* 00575618 SBB EAX,EAX */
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
    s3_instruction(c, 0x0057561au, 2u, 0xc723ull, 0x0ull);
    {   /* 0057561a AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057561cu, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 0057561c LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x0057561fu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0057561f NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575621u, 2u, 0xd21bull, 0x0ull);
    {   /* 00575621 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575623u, 2u, 0xd723ull, 0x0ull);
    {   /* 00575623 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575625u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00575625 MOV EDI,EAX */
    s3_instruction(c, 0x00575627u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00575627 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057562au, 2u, 0xdff7ull, 0x0ull);
    {   /* 0057562a NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057562cu, 2u, 0xff1bull, 0x0ull);
    {   /* 0057562c SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057562eu, 2u, 0xf823ull, 0x0ull);
    {   /* 0057562e AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575630u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00575630 MOV EAX,EDX */
    s3_instruction(c, 0x00575632u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 00575632 ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575635u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00575635 NEG EAX */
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
    s3_instruction(c, 0x00575637u, 2u, 0xc01bull, 0x0ull);
    {   /* 00575637 SBB EAX,EAX */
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
    s3_instruction(c, 0x00575639u, 2u, 0xc223ull, 0x0ull);
    {   /* 00575639 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057563bu, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 0057563b MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x0057563eu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0057563e MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00575641u, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 00575641 MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00575644u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00575644 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00575647u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00575647 NEG EAX */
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
    s3_instruction(c, 0x00575649u, 2u, 0xc01bull, 0x0ull);
    {   /* 00575649 SBB EAX,EAX */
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
    s3_instruction(c, 0x0057564bu, 2u, 0xc723ull, 0x0ull);
    {   /* 0057564b AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057564du, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 0057564d LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x00575650u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00575650 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575652u, 2u, 0xd21bull, 0x0ull);
    {   /* 00575652 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575654u, 2u, 0xd723ull, 0x0ull);
    {   /* 00575654 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575656u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00575656 MOV EDI,EAX */
    s3_instruction(c, 0x00575658u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00575658 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057565bu, 2u, 0xdff7ull, 0x0ull);
    {   /* 0057565b NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057565du, 2u, 0xff1bull, 0x0ull);
    {   /* 0057565d SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057565fu, 2u, 0xf823ull, 0x0ull);
    {   /* 0057565f AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575661u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00575661 MOV EAX,EDX */
    s3_instruction(c, 0x00575663u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 00575663 ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575666u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00575666 NEG EAX */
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
    s3_instruction(c, 0x00575668u, 2u, 0xc01bull, 0x0ull);
    {   /* 00575668 SBB EAX,EAX */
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
    s3_instruction(c, 0x0057566au, 2u, 0xc223ull, 0x0ull);
    {   /* 0057566a AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057566cu, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 0057566c MOV dword ptr [EAX + 0x8],EDI */
L_0057566f: ;
    s3_instruction(c, 0x0057566fu, 3u, 0x849ffull, 0x0ull);
    {   /* 0057566f DEC dword ptr [ECX + 0x8] */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    s3_instruction(c, 0x00575672u, 1u, 0x56ull, 0x0ull);
    {   /* 00575672 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00575673u, 5u, 0xffe8d6b6e8ull, 0x0ull);
    {   /* 00575673 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x575678u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00575678u);
    s3_instruction(c, 0x00575678u, 1u, 0x59ull, 0x0ull);
    {   /* 00575678 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00575679u, 1u, 0x5full, 0x0ull);
    {   /* 00575679 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0057567au, 1u, 0x5eull, 0x0ull);
    {   /* 0057567a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0057567bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0057567b RET 0x4 */
}
void fn_00576aae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00576aaeu, 1u, 0x56ull, 0x0ull);
    {   /* 00576aae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00576aafu, 2u, 0x6aull, 0x0ull);
    {   /* 00576aaf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00576ab1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00576ab1 MOV ESI,ECX */
    s3_instruction(c, 0x00576ab3u, 5u, 0x1669e8ull, 0x0ull);
    {   /* 00576ab3 CALL 0x578121 */
        c->r[4] -= 4; wr32(c->r[4], 0x576ab8u);
        CALL_FN(00578121);
    }
    s3_verify_return(c, 0x00576ab8u);
    s3_instruction(c, 0x00576ab8u, 1u, 0x59ull, 0x0ull);
    {   /* 00576ab8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00576ab9u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 00576ab9 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00576abdu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00576abd MOV EDX,ECX */
    s3_instruction(c, 0x00576abfu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 00576abf ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00576ac2u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00576ac2 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00576ac4u, 2u, 0xd21bull, 0x0ull);
    {   /* 00576ac4 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00576ac6u, 2u, 0xd123ull, 0x0ull);
    {   /* 00576ac6 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00576ac8u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 00576ac8 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00576accu, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 00576acc MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x00576acfu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00576acf MOV EDX,ECX */
    s3_instruction(c, 0x00576ad1u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 00576ad1 ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00576ad4u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00576ad4 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00576ad6u, 2u, 0xd21bull, 0x0ull);
    {   /* 00576ad6 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00576ad8u, 2u, 0xd123ull, 0x0ull);
    {   /* 00576ad8 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00576adau, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00576ada MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00576addu, 3u, 0x846ffull, 0x0ull);
    {   /* 00576add INC dword ptr [ESI + 0x8] */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00576ae0u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 00576ae0 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00576ae3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00576ae3 NEG EAX */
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
    s3_instruction(c, 0x00576ae5u, 2u, 0xc01bull, 0x0ull);
    {   /* 00576ae5 SBB EAX,EAX */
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
    s3_instruction(c, 0x00576ae7u, 2u, 0xc123ull, 0x0ull);
    {   /* 00576ae7 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00576ae9u, 1u, 0x5eull, 0x0ull);
    {   /* 00576ae9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00576aeau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00576aea RET 0x8 */
}
void fn_00578121(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00578121u, 5u, 0xa8eb02b8ull, 0x0ull);
    c->r[0] = 0xa8eb02u;  /* 00578121 MOV EAX,0xa8eb02 */
    s3_instruction(c, 0x00578126u, 5u, 0x4e8a6de8ull, 0x0ull);
    {   /* 00578126 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x57812bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0057812bu);
    s3_instruction(c, 0x0057812bu, 1u, 0x51ull, 0x0ull);
    {   /* 0057812b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057812cu, 6u, 0xbf68280d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6828u);  /* 0057812c MOV ECX,dword ptr [0xbf6828] */
    s3_instruction(c, 0x00578132u, 5u, 0xdfe8ull, 0x0ull);
    {   /* 00578132 CALL 0x578216 */
        c->r[4] -= 4; wr32(c->r[4], 0x578137u);
        recomp_call(c, 0x578216u);
    }
    s3_verify_return(c, 0x00578137u);
    s3_instruction(c, 0x00578137u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00578137 MOV ECX,EAX */
    s3_instruction(c, 0x00578139u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00578139 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0057813cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0057813c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057813eu, 2u, 0xc83bull, 0x0ull);
    {   /* 0057813e CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00578140u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00578140 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00578143u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0057814a; }  /* 00578143 JE 0x57814a */
    s3_instruction(c, 0x00578145u, 5u, 0x43e8ull, 0x0ull);
    {   /* 00578145 CALL 0x57818d */
        c->r[4] -= 4; wr32(c->r[4], 0x57814au);
        recomp_call(c, 0x57818du);
    }
    s3_verify_return(c, 0x0057814au);
L_0057814a: ;
    s3_instruction(c, 0x0057814au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0057814a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0057814du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0057814d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00578154u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00578154 LEAVE */
    s3_instruction(c, 0x00578155u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00578155 RET */
}
void fn_005782d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005782d0u, 1u, 0x56ull, 0x0ull);
    {   /* 005782d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005782d1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005782d1 MOV ESI,ECX */
    s3_instruction(c, 0x005782d3u, 5u, 0xfffb3d36e8ull, 0x0ull);
    {   /* 005782d3 CALL 0x52c00e */
        c->r[4] -= 4; wr32(c->r[4], 0x5782d8u);
        recomp_call(c, 0x52c00eu);
    }
    s3_verify_return(c, 0x005782d8u);
    s3_instruction(c, 0x005782d8u, 7u, 0xc8a683ull, 0x0ull);
    {   /* 005782d8 AND dword ptr [ESI + 0xc8],0x0 */
        uint32_t ad_ = (c->r[6] + 0xc8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005782dfu, 7u, 0xcca683ull, 0x0ull);
    {   /* 005782df AND dword ptr [ESI + 0xcc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xccu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005782e6u, 6u, 0xaf52d006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf52d0u));  /* 005782e6 MOV dword ptr [ESI],0xaf52d0 */
    s3_instruction(c, 0x005782ecu, 7u, 0xaf52840446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf5284u));  /* 005782ec MOV dword ptr [ESI + 0x4],0xaf5284 */
    s3_instruction(c, 0x005782f3u, 7u, 0xaf52800846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf5280u));  /* 005782f3 MOV dword ptr [ESI + 0x8],0xaf5280 */
    s3_instruction(c, 0x005782fau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005782fa MOV EAX,ESI */
    s3_instruction(c, 0x005782fcu, 1u, 0x5eull, 0x0ull);
    {   /* 005782fc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005782fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005782fd RET */
}
static void body_00578a97(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x578b52u: goto L_00578b52;
    default: break;
    }
    s3_instruction(c, 0x00578a97u, 5u, 0xa8ec46b8ull, 0x0ull);
    c->r[0] = 0xa8ec46u;  /* 00578a97 MOV EAX,0xa8ec46 */
    s3_instruction(c, 0x00578a9cu, 5u, 0x4e80f7e8ull, 0x0ull);
    {   /* 00578a9c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x578aa1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00578aa1u);
    s3_instruction(c, 0x00578aa1u, 1u, 0x51ull, 0x0ull);
    {   /* 00578aa1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578aa2u, 1u, 0x56ull, 0x0ull);
    {   /* 00578aa2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578aa3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00578aa3 MOV ESI,ECX */
    s3_instruction(c, 0x00578aa5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00578aa5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00578aa8u, 5u, 0xffe8db46e8ull, 0x0ull);
    {   /* 00578aa8 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x578aadu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00578aadu);
    s3_instruction(c, 0x00578aadu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00578aad MOVZX EAX,AL */
    s3_instruction(c, 0x00578ab0u, 3u, 0x2f883ull, 0x0ull);
    {   /* 00578ab0 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00578ab3u, 6u, 0x99850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00578b52; }  /* 00578ab3 JNE 0x578b52 */
    s3_instruction(c, 0x00578ab9u, 6u, 0x1cc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1ccu));  /* 00578ab9 MOV ECX,dword ptr [ESI + 0x1cc] */
    s3_instruction(c, 0x00578abfu, 2u, 0xc985ull, 0x0ull);
    {   /* 00578abf TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00578ac1u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00578ac8; }  /* 00578ac1 JE 0x578ac8 */
    s3_instruction(c, 0x00578ac3u, 5u, 0x4675e7e8ull, 0x0ull);
    {   /* 00578ac3 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x578ac8u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00578ac8u);
L_00578ac8: ;
    s3_instruction(c, 0x00578ac8u, 5u, 0xd068ull, 0x0ull);
    {   /* 00578ac8 PUSH 0xd0 */
        uint32_t v_ = 0xd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578acdu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00578acd MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00578ad2u, 5u, 0xffe8a58ee8ull, 0x0ull);
    {   /* 00578ad2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x578ad7u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00578ad7u);
    TAIL_FN2(00578ad7); return;
L_00578b52: ;
    s3_instruction(c, 0x00578b52u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00578b52 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00578b55u, 1u, 0x5eull, 0x0ull);
    {   /* 00578b55 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00578b56u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00578b56 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00578b5du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00578b5d LEAVE */
    s3_instruction(c, 0x00578b5eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00578b5e RET 0x4 */
}
void fn_00578a97(X86 *RECOMP_CTX c) { body_00578a97(c, 0u); }
void fn_00578b52(X86 *RECOMP_CTX c) { body_00578a97(c, 0x578b52u); }
void fn_00578ad7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00578ad7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00578ad7 MOV ECX,EAX */
    s3_instruction(c, 0x00578ad9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00578ad9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00578adcu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00578adc AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00578ae0u, 2u, 0xc985ull, 0x0ull);
    {   /* 00578ae0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00578ae2u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00578aeb; }  /* 00578ae2 JE 0x578aeb */
    s3_instruction(c, 0x00578ae4u, 5u, 0xfffff7e7e8ull, 0x0ull);
    {   /* 00578ae4 CALL 0x5782d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x578ae9u);
        CALL_FN(005782d0);
    }
    s3_verify_return(c, 0x00578ae9u);
    s3_instruction(c, 0x00578ae9u, 2u, 0x2ebull, 0x0ull);
    goto L_00578aed;  /* 00578ae9 JMP 0x578aed */
L_00578aeb: ;
    s3_instruction(c, 0x00578aebu, 2u, 0xc033ull, 0x0ull);
    {   /* 00578aeb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00578aed: ;
    s3_instruction(c, 0x00578aedu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00578aed OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00578af1u, 1u, 0x57ull, 0x0ull);
    {   /* 00578af1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578af2u, 1u, 0x50ull, 0x0ull);
    {   /* 00578af2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578af3u, 6u, 0x7e88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7e8u);  /* 00578af3 LEA ECX,dword ptr [ESI + 0x7e8] */
    s3_instruction(c, 0x00578af9u, 5u, 0x63e8ull, 0x0ull);
    {   /* 00578af9 CALL 0x578b61 */
        c->r[4] -= 4; wr32(c->r[4], 0x578afeu);
        CALL_FN(00578b61);
    }
    s3_verify_return(c, 0x00578afeu);
    s3_instruction(c, 0x00578afeu, 3u, 0x470ffull, 0x0ull);
    {   /* 00578afe PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578b01u, 6u, 0x1c88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1c8u);  /* 00578b01 LEA ECX,dword ptr [ESI + 0x1c8] */
    s3_instruction(c, 0x00578b07u, 5u, 0xfffc0070e8ull, 0x0ull);
    {   /* 00578b07 CALL 0x538b7c */
        c->r[4] -= 4; wr32(c->r[4], 0x578b0cu);
        recomp_call(c, 0x538b7cu);
    }
    s3_verify_return(c, 0x00578b0cu);
    s3_instruction(c, 0x00578b0cu, 6u, 0x7ec8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x7ecu));  /* 00578b0c MOV ECX,dword ptr [ESI + 0x7ec] */
    s3_instruction(c, 0x00578b12u, 2u, 0x16aull, 0x0ull);
    {   /* 00578b12 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578b14u, 2u, 0x6aull, 0x0ull);
    {   /* 00578b14 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578b16u, 2u, 0x16aull, 0x0ull);
    {   /* 00578b16 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578b18u, 5u, 0xc00616fc68ull, 0x0ull);
    {   /* 00578b18 PUSH 0xc00616fc */
        uint32_t v_ = 0xc00616fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578b1du, 2u, 0x456aull, 0x0ull);
    {   /* 00578b1d PUSH 0x45 */
        uint32_t v_ = 0x45u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578b1fu, 5u, 0x10268ull, 0x0ull);
    {   /* 00578b1f PUSH 0x102 */
        uint32_t v_ = 0x102u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578b24u, 2u, 0x1e6aull, 0x0ull);
    {   /* 00578b24 PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578b26u, 5u, 0x11e68ull, 0x0ull);
    {   /* 00578b26 PUSH 0x11e */
        uint32_t v_ = 0x11eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578b2bu, 5u, 0x4659a2e8ull, 0x0ull);
    {   /* 00578b2b CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x578b30u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x00578b30u);
    s3_instruction(c, 0x00578b30u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00578b30 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00578b33u, 6u, 0x7ecbe8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x7ecu));  /* 00578b33 MOV EDI,dword ptr [ESI + 0x7ec] */
    s3_instruction(c, 0x00578b39u, 5u, 0xffe8daebe8ull, 0x0ull);
    {   /* 00578b39 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x578b3eu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00578b3eu);
    s3_instruction(c, 0x00578b3eu, 1u, 0x50ull, 0x0ull);
    {   /* 00578b3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578b3fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00578b3f MOV ECX,EDI */
    s3_instruction(c, 0x00578b41u, 5u, 0xfff22324e8ull, 0x0ull);
    {   /* 00578b41 CALL 0x49ae6a */
        c->r[4] -= 4; wr32(c->r[4], 0x578b46u);
        recomp_call(c, 0x49ae6au);
    }
    s3_verify_return(c, 0x00578b46u);
    s3_instruction(c, 0x00578b46u, 6u, 0x7ec8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x7ecu));  /* 00578b46 MOV ECX,dword ptr [ESI + 0x7ec] */
    s3_instruction(c, 0x00578b4cu, 5u, 0xfff2239de8ull, 0x0ull);
    {   /* 00578b4c CALL 0x49aeee */
        c->r[4] -= 4; wr32(c->r[4], 0x578b51u);
        recomp_call(c, 0x49aeeeu);
    }
    s3_verify_return(c, 0x00578b51u);
    s3_instruction(c, 0x00578b51u, 1u, 0x5full, 0x0ull);
    {   /* 00578b51 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    TAIL_FN(00578b52); return;
}
void fn_00578b61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00578b61u, 1u, 0x55ull, 0x0ull);
    {   /* 00578b61 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578b62u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00578b62 MOV EBP,ESP */
    s3_instruction(c, 0x00578b64u, 1u, 0x51ull, 0x0ull);
    {   /* 00578b64 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578b65u, 1u, 0x51ull, 0x0ull);
    {   /* 00578b65 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578b66u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00578b66 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00578b69u, 1u, 0x56ull, 0x0ull);
    {   /* 00578b69 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578b6au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00578b6a MOV ESI,ECX */
    s3_instruction(c, 0x00578b6cu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00578b6c LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00578b6fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00578b6f NEG EAX */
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
    s3_instruction(c, 0x00578b71u, 2u, 0xc01bull, 0x0ull);
    {   /* 00578b71 SBB EAX,EAX */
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
    s3_instruction(c, 0x00578b73u, 2u, 0xc123ull, 0x0ull);
    {   /* 00578b73 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00578b75u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00578b75 MOV ECX,EAX */
    s3_instruction(c, 0x00578b77u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00578b77 ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00578b7au, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00578b7a NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00578b7cu, 2u, 0xc91bull, 0x0ull);
    {   /* 00578b7c SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00578b7eu, 2u, 0xc823ull, 0x0ull);
    {   /* 00578b7e AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00578b80u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00578b80 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00578b83u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00578b83 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00578b86u, 5u, 0x6ae8ull, 0x0ull);
    {   /* 00578b86 CALL 0x578bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x578b8bu);
        CALL_FN(00578bf5);
    }
    s3_verify_return(c, 0x00578b8bu);
    s3_instruction(c, 0x00578b8bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00578b8b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00578b8eu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00578b8e MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00578b91u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 00578b91 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00578b94u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00578b94 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00578b97u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00578b97 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00578b9au, 5u, 0x40e8ull, 0x0ull);
    {   /* 00578b9a CALL 0x578bdf */
        c->r[4] -= 4; wr32(c->r[4], 0x578b9fu);
        recomp_call(c, 0x578bdfu);
    }
    s3_verify_return(c, 0x00578b9fu);
    s3_instruction(c, 0x00578b9fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00578b9f MOV EAX,ESI */
    s3_instruction(c, 0x00578ba1u, 1u, 0x5eull, 0x0ull);
    {   /* 00578ba1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00578ba2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00578ba2 LEAVE */
    s3_instruction(c, 0x00578ba3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00578ba3 RET 0x4 */
}
void fn_00578bf5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00578bf5u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00578bf5 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00578bf8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00578bf8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00578bfau, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00578c11; }  /* 00578bfa JE 0x578c11 */
    s3_instruction(c, 0x00578bfcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00578bfc MOV ECX,EAX */
    s3_instruction(c, 0x00578bfeu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00578bfe ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00578c01u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00578c01 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00578c03u, 2u, 0xc91bull, 0x0ull);
    {   /* 00578c03 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00578c05u, 2u, 0xc823ull, 0x0ull);
    {   /* 00578c05 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00578c07u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00578c07 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00578c0au, 1u, 0x51ull, 0x0ull);
    {   /* 00578c0a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578c0bu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00578c0b CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x578c11u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00578c11u);
L_00578c11: ;
    s3_instruction(c, 0x00578c11u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00578c11 RET */
}
void fn_0057b5b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0057b5b4u, 1u, 0x55ull, 0x0ull);
    {   /* 0057b5b4 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b5b5u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0057b5b5 MOV EBP,ESP */
    s3_instruction(c, 0x0057b5b7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0057b5b7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0057b5bau, 5u, 0x13b2dull, 0x0ull);
    {   /* 0057b5ba SUB EAX,0x13b */
        uint32_t a_ = c->r[0], b_ = 0x13bu;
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
    s3_instruction(c, 0x0057b5bfu, 2u, 0x4a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0057b60b; }  /* 0057b5bf JE 0x57b60b */
    s3_instruction(c, 0x0057b5c1u, 1u, 0x48ull, 0x0ull);
    {   /* 0057b5c1 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b5c2u, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0057b5fe; }  /* 0057b5c2 JE 0x57b5fe */
    s3_instruction(c, 0x0057b5c4u, 1u, 0x48ull, 0x0ull);
    {   /* 0057b5c4 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b5c5u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0057b5f1; }  /* 0057b5c5 JE 0x57b5f1 */
    s3_instruction(c, 0x0057b5c7u, 1u, 0x48ull, 0x0ull);
    {   /* 0057b5c7 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b5c8u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0057b5e4; }  /* 0057b5c8 JE 0x57b5e4 */
    s3_instruction(c, 0x0057b5cau, 1u, 0x48ull, 0x0ull);
    {   /* 0057b5ca DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b5cbu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0057b5cb PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b5ceu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0057b5da; }  /* 0057b5ce JE 0x57b5da */
    s3_instruction(c, 0x0057b5d0u, 3u, 0x875ffull, 0x0ull);
    {   /* 0057b5d0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b5d3u, 5u, 0xfffb5d4de8ull, 0x0ull);
    {   /* 0057b5d3 CALL 0x531325 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b5d8u);
        recomp_call(c, 0x531325u);
    }
    s3_verify_return(c, 0x0057b5d8u);
    s3_instruction(c, 0x0057b5d8u, 2u, 0x3cebull, 0x0ull);
    goto L_0057b616;  /* 0057b5d8 JMP 0x57b616 */
L_0057b5da: ;
    s3_instruction(c, 0x0057b5dau, 3u, 0xf8c183ull, 0x0ull);
    {   /* 0057b5da ADD ECX,-0x8 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b5ddu, 5u, 0x52de8ull, 0x0ull);
    {   /* 0057b5dd CALL 0x57bb0f */
        c->r[4] -= 4; wr32(c->r[4], 0x57b5e2u);
        CALL_FN(0057bb0f);
    }
    s3_verify_return(c, 0x0057b5e2u);
    s3_instruction(c, 0x0057b5e2u, 2u, 0x32ebull, 0x0ull);
    goto L_0057b616;  /* 0057b5e2 JMP 0x57b616 */
L_0057b5e4: ;
    s3_instruction(c, 0x0057b5e4u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0057b5e4 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b5e7u, 3u, 0xf8c183ull, 0x0ull);
    {   /* 0057b5e7 ADD ECX,-0x8 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b5eau, 5u, 0x427e8ull, 0x0ull);
    {   /* 0057b5ea CALL 0x57ba16 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b5efu);
        CALL_FN(0057ba16);
    }
    s3_verify_return(c, 0x0057b5efu);
    s3_instruction(c, 0x0057b5efu, 2u, 0x25ebull, 0x0ull);
    goto L_0057b616;  /* 0057b5ef JMP 0x57b616 */
L_0057b5f1: ;
    s3_instruction(c, 0x0057b5f1u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0057b5f1 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b5f4u, 3u, 0xf8c183ull, 0x0ull);
    {   /* 0057b5f4 ADD ECX,-0x8 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b5f7u, 5u, 0x219e8ull, 0x0ull);
    {   /* 0057b5f7 CALL 0x57b815 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b5fcu);
        CALL_FN(0057b815);
    }
    s3_verify_return(c, 0x0057b5fcu);
    s3_instruction(c, 0x0057b5fcu, 2u, 0x18ebull, 0x0ull);
    goto L_0057b616;  /* 0057b5fc JMP 0x57b616 */
L_0057b5fe: ;
    s3_instruction(c, 0x0057b5feu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0057b5fe PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b601u, 3u, 0xf8c183ull, 0x0ull);
    {   /* 0057b601 ADD ECX,-0x8 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b604u, 5u, 0x181e8ull, 0x0ull);
    {   /* 0057b604 CALL 0x57b78a */
        c->r[4] -= 4; wr32(c->r[4], 0x57b609u);
        CALL_FN(0057b78a);
    }
    s3_verify_return(c, 0x0057b609u);
    s3_instruction(c, 0x0057b609u, 2u, 0xbebull, 0x0ull);
    goto L_0057b616;  /* 0057b609 JMP 0x57b616 */
L_0057b60b: ;
    s3_instruction(c, 0x0057b60bu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0057b60b PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b60eu, 3u, 0xf8c183ull, 0x0ull);
    {   /* 0057b60e ADD ECX,-0x8 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b611u, 5u, 0x4e8ull, 0x0ull);
    {   /* 0057b611 CALL 0x57b61a */
        c->r[4] -= 4; wr32(c->r[4], 0x57b616u);
        CALL_FN(0057b61a);
    }
    s3_verify_return(c, 0x0057b616u);
L_0057b616: ;
    s3_instruction(c, 0x0057b616u, 1u, 0x5dull, 0x0ull);
    {   /* 0057b616 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0057b617u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0057b617 RET 0x8 */
}
void fn_0057b61a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0057b61au, 5u, 0xa8ec70b8ull, 0x0ull);
    c->r[0] = 0xa8ec70u;  /* 0057b61a MOV EAX,0xa8ec70 */
    s3_instruction(c, 0x0057b61fu, 5u, 0x4e5574e8ull, 0x0ull);
    {   /* 0057b61f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b624u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0057b624u);
    s3_instruction(c, 0x0057b624u, 1u, 0x51ull, 0x0ull);
    {   /* 0057b624 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b625u, 1u, 0x51ull, 0x0ull);
    {   /* 0057b625 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b626u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0057b626 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0057b629u, 1u, 0x53ull, 0x0ull);
    {   /* 0057b629 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b62au, 1u, 0x56ull, 0x0ull);
    {   /* 0057b62a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b62bu, 5u, 0xffe8afc3e8ull, 0x0ull);
    {   /* 0057b62b CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b630u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0057b630u);
    s3_instruction(c, 0x0057b630u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 0057b630 MOVZX EAX,AL */
    s3_instruction(c, 0x0057b633u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0057b633 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b635u, 2u, 0xc33bull, 0x0ull);
    {   /* 0057b635 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b637u, 2u, 0x6675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0057b69f; }  /* 0057b637 JNE 0x57b69f */
    s3_instruction(c, 0x0057b639u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 0057b639 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0057b63eu, 6u, 0x2030888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x2030u);  /* 0057b63e LEA ECX,dword ptr [EAX + 0x2030] */
    s3_instruction(c, 0x0057b644u, 5u, 0xffef8695e8ull, 0x0ull);
    {   /* 0057b644 CALL 0x473cde */
        c->r[4] -= 4; wr32(c->r[4], 0x57b649u);
        recomp_call(c, 0x473cdeu);
    }
    s3_verify_return(c, 0x0057b649u);
    s3_instruction(c, 0x0057b649u, 2u, 0x1a8ull, 0x0ull);
    {   /* 0057b649 TEST AL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b64bu, 2u, 0x5274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0057b69f; }  /* 0057b64b JE 0x57b69f */
    s3_instruction(c, 0x0057b64du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0057b64d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0057b650u, 5u, 0xffe8af9ee8ull, 0x0ull);
    {   /* 0057b650 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b655u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0057b655u);
    s3_instruction(c, 0x0057b655u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 0057b655 MOVZX EAX,AL */
    s3_instruction(c, 0x0057b658u, 2u, 0xc33bull, 0x0ull);
    {   /* 0057b658 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b65au, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0057b685; }  /* 0057b65a JNE 0x57b685 */
    s3_instruction(c, 0x0057b65cu, 1u, 0x53ull, 0x0ull);
    {   /* 0057b65c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b65du, 1u, 0x53ull, 0x0ull);
    {   /* 0057b65d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b65eu, 1u, 0x53ull, 0x0ull);
    {   /* 0057b65e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b65fu, 1u, 0x53ull, 0x0ull);
    {   /* 0057b65f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b660u, 1u, 0x51ull, 0x0ull);
    {   /* 0057b660 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b661u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0057b661 MOV EAX,ESP */
    s3_instruction(c, 0x0057b663u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0057b663 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0057b666u, 5u, 0x38f68ull, 0x0ull);
    {   /* 0057b666 PUSH 0x38f */
        uint32_t v_ = 0x38fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0057b66b: ;
    s3_instruction(c, 0x0057b66bu, 1u, 0x50ull, 0x0ull);
    {   /* 0057b66b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b66cu, 5u, 0x223194e8ull, 0x0ull);
    {   /* 0057b66c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b671u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0057b671u);
    s3_instruction(c, 0x0057b671u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0057b671 MOV ECX,EAX */
    s3_instruction(c, 0x0057b673u, 5u, 0xffe8addde8ull, 0x0ull);
    {   /* 0057b673 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b678u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0057b678u);
    s3_instruction(c, 0x0057b678u, 5u, 0x417360e8ull, 0x0ull);
    {   /* 0057b678 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x57b67du);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0057b67du);
    s3_instruction(c, 0x0057b67du, 3u, 0x14c483ull, 0x0ull);
    {   /* 0057b67d ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x0057b680u, 5u, 0xf5e9ull, 0x0ull);
    goto L_0057b77a;  /* 0057b680 JMP 0x57b77a */
L_0057b685: ;
    s3_instruction(c, 0x0057b685u, 3u, 0x1f883ull, 0x0ull);
    {   /* 0057b685 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b688u, 6u, 0xec850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0057b77a; }  /* 0057b688 JNE 0x57b77a */
    s3_instruction(c, 0x0057b68eu, 1u, 0x53ull, 0x0ull);
    {   /* 0057b68e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b68fu, 1u, 0x53ull, 0x0ull);
    {   /* 0057b68f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b690u, 1u, 0x53ull, 0x0ull);
    {   /* 0057b690 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b691u, 1u, 0x53ull, 0x0ull);
    {   /* 0057b691 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b692u, 1u, 0x51ull, 0x0ull);
    {   /* 0057b692 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b693u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0057b693 MOV EAX,ESP */
    s3_instruction(c, 0x0057b695u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0057b695 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0057b698u, 5u, 0x38e68ull, 0x0ull);
    {   /* 0057b698 PUSH 0x38e */
        uint32_t v_ = 0x38eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b69du, 2u, 0xccebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0057b66b;  /* 0057b69d JMP 0x57b66b */
L_0057b69f: ;
    s3_instruction(c, 0x0057b69fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0057b69f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0057b6a2u, 5u, 0xffe8af4ce8ull, 0x0ull);
    {   /* 0057b6a2 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b6a7u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0057b6a7u);
    s3_instruction(c, 0x0057b6a7u, 3u, 0xf0b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[0]);  /* 0057b6a7 MOVZX ESI,AL */
    s3_instruction(c, 0x0057b6aau, 2u, 0xf33bull, 0x0ull);
    {   /* 0057b6aa CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b6acu, 6u, 0xc88c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0057b77a; }  /* 0057b6ac JL 0x57b77a */
    s3_instruction(c, 0x0057b6b2u, 3u, 0x10fe83ull, 0x0ull);
    {   /* 0057b6b2 CMP ESI,0x10 */
        uint32_t a_ = c->r[6], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b6b5u, 6u, 0xbf8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0057b77a; }  /* 0057b6b5 JG 0x57b77a */
    s3_instruction(c, 0x0057b6bbu, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 0057b6bb MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x0057b6beu, 3u, 0x1fe83ull, 0x0ull);
    {   /* 0057b6be CMP ESI,0x1 */
        uint32_t a_ = c->r[6], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b6c1u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0057b6c1 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0057b6c4u, 2u, 0x2a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0057b6f0; }  /* 0057b6c4 JNE 0x57b6f0 */
    s3_instruction(c, 0x0057b6c6u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0057b6c6 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0057b6c9u, 5u, 0x39268ull, 0x0ull);
    {   /* 0057b6c9 PUSH 0x392 */
        uint32_t v_ = 0x392u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b6ceu, 1u, 0x50ull, 0x0ull);
    {   /* 0057b6ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b6cfu, 5u, 0x223131e8ull, 0x0ull);
    {   /* 0057b6cf CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b6d4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0057b6d4u);
    s3_instruction(c, 0x0057b6d4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0057b6d4 MOV ECX,EAX */
    s3_instruction(c, 0x0057b6d6u, 5u, 0xffe8ad7ae8ull, 0x0ull);
    {   /* 0057b6d6 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b6dbu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0057b6dbu);
    s3_instruction(c, 0x0057b6dbu, 1u, 0x50ull, 0x0ull);
    {   /* 0057b6db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b6dcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0057b6dc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0057b6dfu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0057b6df MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0057b6e3u, 5u, 0xffe9cae1e8ull, 0x0ull);
    {   /* 0057b6e3 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b6e8u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0057b6e8u);
    s3_instruction(c, 0x0057b6e8u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0057b6e8 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0057b6ebu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0057b6eb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0057b6eeu, 2u, 0x5eebull, 0x0ull);
    goto L_0057b74e;  /* 0057b6ee JMP 0x57b74e */
L_0057b6f0: ;
    s3_instruction(c, 0x0057b6f0u, 3u, 0x2fe83ull, 0x0ull);
    {   /* 0057b6f0 CMP ESI,0x2 */
        uint32_t a_ = c->r[6], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b6f3u, 2u, 0x2a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0057b71f; }  /* 0057b6f3 JNE 0x57b71f */
    s3_instruction(c, 0x0057b6f5u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0057b6f5 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0057b6f8u, 5u, 0x39168ull, 0x0ull);
    {   /* 0057b6f8 PUSH 0x391 */
        uint32_t v_ = 0x391u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b6fdu, 1u, 0x50ull, 0x0ull);
    {   /* 0057b6fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b6feu, 5u, 0x223102e8ull, 0x0ull);
    {   /* 0057b6fe CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b703u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0057b703u);
    s3_instruction(c, 0x0057b703u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0057b703 MOV ECX,EAX */
    s3_instruction(c, 0x0057b705u, 5u, 0xffe8ad4be8ull, 0x0ull);
    {   /* 0057b705 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b70au);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0057b70au);
    s3_instruction(c, 0x0057b70au, 1u, 0x50ull, 0x0ull);
    {   /* 0057b70a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b70bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0057b70b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0057b70eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0057b70e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0057b712u, 5u, 0xffe9cab2e8ull, 0x0ull);
    {   /* 0057b712 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b717u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0057b717u);
    s3_instruction(c, 0x0057b717u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0057b717 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0057b71au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0057b71a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0057b71du, 2u, 0x2febull, 0x0ull);
    goto L_0057b74e;  /* 0057b71d JMP 0x57b74e */
L_0057b71f: ;
    s3_instruction(c, 0x0057b71fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0057b71f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0057b722u, 5u, 0x39068ull, 0x0ull);
    {   /* 0057b722 PUSH 0x390 */
        uint32_t v_ = 0x390u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b727u, 1u, 0x50ull, 0x0ull);
    {   /* 0057b727 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b728u, 5u, 0x2230d8e8ull, 0x0ull);
    {   /* 0057b728 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b72du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0057b72du);
    s3_instruction(c, 0x0057b72du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0057b72d MOV ECX,EAX */
    s3_instruction(c, 0x0057b72fu, 5u, 0xffe8ad21e8ull, 0x0ull);
    {   /* 0057b72f CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b734u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0057b734u);
    s3_instruction(c, 0x0057b734u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0057b734 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0057b736u, 1u, 0x56ull, 0x0ull);
    {   /* 0057b736 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b737u, 1u, 0x50ull, 0x0ull);
    {   /* 0057b737 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b738u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0057b738 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0057b73bu, 1u, 0x50ull, 0x0ull);
    {   /* 0057b73b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b73cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0057b73c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0057b740u, 5u, 0xffeca406e8ull, 0x0ull);
    {   /* 0057b740 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x57b745u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0057b745u);
    s3_instruction(c, 0x0057b745u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0057b745 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x0057b748u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0057b748 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0057b74bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0057b74b LEA ECX,dword ptr [EBP + -0x10] */
L_0057b74e: ;
    s3_instruction(c, 0x0057b74eu, 5u, 0xffe8ab8ce8ull, 0x0ull);
    {   /* 0057b74e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x57b753u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0057b753u);
    s3_instruction(c, 0x0057b753u, 1u, 0x53ull, 0x0ull);
    {   /* 0057b753 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b754u, 1u, 0x53ull, 0x0ull);
    {   /* 0057b754 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b755u, 1u, 0x53ull, 0x0ull);
    {   /* 0057b755 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b756u, 1u, 0x53ull, 0x0ull);
    {   /* 0057b756 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b757u, 1u, 0x51ull, 0x0ull);
    {   /* 0057b757 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b758u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0057b758 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0057b75bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0057b75b MOV ECX,ESP */
    s3_instruction(c, 0x0057b75du, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0057b75d MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0057b760u, 1u, 0x50ull, 0x0ull);
    {   /* 0057b760 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b761u, 5u, 0xffeacaabe8ull, 0x0ull);
    {   /* 0057b761 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b766u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0057b766u);
    s3_instruction(c, 0x0057b766u, 5u, 0x417272e8ull, 0x0ull);
    {   /* 0057b766 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x57b76bu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0057b76bu);
    s3_instruction(c, 0x0057b76bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0057b76b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b76fu, 3u, 0x14c483ull, 0x0ull);
    {   /* 0057b76f ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x0057b772u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0057b772 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0057b775u, 5u, 0xffe8ab65e8ull, 0x0ull);
    {   /* 0057b775 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x57b77au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0057b77au);
L_0057b77a: ;
    s3_instruction(c, 0x0057b77au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0057b77a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0057b77du, 1u, 0x5eull, 0x0ull);
    {   /* 0057b77d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0057b77eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0057b77e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0057b785u, 1u, 0x5bull, 0x0ull);
    {   /* 0057b785 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0057b786u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0057b786 LEAVE */
    s3_instruction(c, 0x0057b787u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0057b787 RET 0x4 */
}
void fn_0057b78a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0057b78au, 5u, 0xa8ec8eb8ull, 0x0ull);
    c->r[0] = 0xa8ec8eu;  /* 0057b78a MOV EAX,0xa8ec8e */
    s3_instruction(c, 0x0057b78fu, 5u, 0x4e5404e8ull, 0x0ull);
    {   /* 0057b78f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b794u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0057b794u);
    s3_instruction(c, 0x0057b794u, 3u, 0xcec83ull, 0x0ull);
    {   /* 0057b794 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x0057b797u, 1u, 0x56ull, 0x0ull);
    {   /* 0057b797 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b798u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0057b798 MOV ESI,ECX */
    s3_instruction(c, 0x0057b79au, 5u, 0x41c68ull, 0x0ull);
    {   /* 0057b79a PUSH 0x41c */
        uint32_t v_ = 0x41cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b79fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0057b79f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0057b7a4u, 5u, 0xffe878bce8ull, 0x0ull);
    {   /* 0057b7a4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b7a9u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0057b7a9u);
    TAIL_FN(0057b7a9); return;
}
void fn_0057b7a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0057b7a9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0057b7a9 MOV ECX,EAX */
    s3_instruction(c, 0x0057b7abu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0057b7ab MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0057b7aeu, 2u, 0xc033ull, 0x0ull);
    {   /* 0057b7ae XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b7b0u, 2u, 0xc83bull, 0x0ull);
    {   /* 0057b7b0 CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b7b2u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0057b7b2 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0057b7b5u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0057b7c0; }  /* 0057b7b5 JE 0x57b7c0 */
    s3_instruction(c, 0x0057b7b7u, 1u, 0x56ull, 0x0ull);
    {   /* 0057b7b7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b7b8u, 3u, 0x875ffull, 0x0ull);
    {   /* 0057b7b8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b7bbu, 5u, 0x262c6ce8ull, 0x0ull);
    {   /* 0057b7bb CALL 0x7de42c */
        c->r[4] -= 4; wr32(c->r[4], 0x57b7c0u);
        CALL_FN(007de42c);
    }
    s3_verify_return(c, 0x0057b7c0u);
L_0057b7c0: ;
    s3_instruction(c, 0x0057b7c0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0057b7c0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b7c4u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 0057b7c4 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0057b7c7u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0057b7c7 NEG EAX */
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
    s3_instruction(c, 0x0057b7c9u, 2u, 0xc01bull, 0x0ull);
    {   /* 0057b7c9 SBB EAX,EAX */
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
    s3_instruction(c, 0x0057b7cbu, 2u, 0xc123ull, 0x0ull);
    {   /* 0057b7cb AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b7cdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0057b7cd MOV ECX,EAX */
    s3_instruction(c, 0x0057b7cfu, 3u, 0xf8c083ull, 0x0ull);
    {   /* 0057b7cf ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b7d2u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0057b7d2 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b7d4u, 2u, 0xc91bull, 0x0ull);
    {   /* 0057b7d4 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b7d6u, 2u, 0xc823ull, 0x0ull);
    {   /* 0057b7d6 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b7d8u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 0057b7d8 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x0057b7dbu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0057b7db LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0057b7deu, 5u, 0x334e8ull, 0x0ull);
    {   /* 0057b7de CALL 0x57bb17 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b7e3u);
        CALL_FN(0057bb17);
    }
    s3_verify_return(c, 0x0057b7e3u);
    s3_instruction(c, 0x0057b7e3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0057b7e3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0057b7e6u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0057b7e6 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0057b7edu, 5u, 0xfff723afe8ull, 0x0ull);
    {   /* 0057b7ed CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b7f2u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x0057b7f2u);
    s3_instruction(c, 0x0057b7f2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0057b7f2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0057b7f5u, 5u, 0x33ae8ull, 0x0ull);
    {   /* 0057b7f5 CALL 0x57bb34 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b7fau);
        CALL_FN(0057bb34);
    }
    s3_verify_return(c, 0x0057b7fau);
    s3_instruction(c, 0x0057b7fau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0057b7fa OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b7feu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0057b7fe LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0057b801u, 5u, 0x32ee8ull, 0x0ull);
    {   /* 0057b801 CALL 0x57bb34 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b806u);
        CALL_FN(0057bb34);
    }
    s3_verify_return(c, 0x0057b806u);
    s3_instruction(c, 0x0057b806u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0057b806 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0057b809u, 1u, 0x5eull, 0x0ull);
    {   /* 0057b809 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0057b80au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0057b80a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0057b811u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0057b811 LEAVE */
    s3_instruction(c, 0x0057b812u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0057b812 RET 0x4 */
}
void fn_0057b815(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0057b815u, 5u, 0xa8ecf6b8ull, 0x0ull);
    c->r[0] = 0xa8ecf6u;  /* 0057b815 MOV EAX,0xa8ecf6 */
    s3_instruction(c, 0x0057b81au, 5u, 0x4e5379e8ull, 0x0ull);
    {   /* 0057b81a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b81fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0057b81fu);
    s3_instruction(c, 0x0057b81fu, 3u, 0x1cec83ull, 0x0ull);
    {   /* 0057b81f SUB ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x0057b822u, 1u, 0x53ull, 0x0ull);
    {   /* 0057b822 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b823u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0057b823 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0057b826u, 1u, 0x56ull, 0x0ull);
    {   /* 0057b826 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b827u, 2u, 0xf633ull, 0x0ull);
    {   /* 0057b827 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b829u, 1u, 0x57ull, 0x0ull);
    {   /* 0057b829 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b82au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0057b82a MOV ECX,EBX */
    s3_instruction(c, 0x0057b82cu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0057b82c MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0057b82fu, 5u, 0xffe8adbfe8ull, 0x0ull);
    {   /* 0057b82f CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b834u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0057b834u);
    s3_instruction(c, 0x0057b834u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0057b834 MOV ECX,EBX */
    s3_instruction(c, 0x0057b836u, 3u, 0xf8b60full, 0x0ull);
    c->r[7] = (uint32_t)((uint8_t)c->r[0]);  /* 0057b836 MOVZX EDI,AL */
    s3_instruction(c, 0x0057b839u, 5u, 0xffe8adb5e8ull, 0x0ull);
    {   /* 0057b839 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b83eu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0057b83eu);
    s3_instruction(c, 0x0057b83eu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 0057b83e MOVZX EAX,AL */
    s3_instruction(c, 0x0057b841u, 2u, 0xc63bull, 0x0ull);
    {   /* 0057b841 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b843u, 6u, 0xde850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0057b927; }  /* 0057b843 JNE 0x57b927 */
    s3_instruction(c, 0x0057b849u, 2u, 0xfe3bull, 0x0ull);
    {   /* 0057b849 CMP EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b84bu, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0057b86d; }  /* 0057b84b JE 0x57b86d */
    s3_instruction(c, 0x0057b84du, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0057b84d LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0057b850u, 5u, 0x39368ull, 0x0ull);
    {   /* 0057b850 PUSH 0x393 */
        uint32_t v_ = 0x393u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b855u, 1u, 0x50ull, 0x0ull);
    {   /* 0057b855 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b856u, 5u, 0x222faae8ull, 0x0ull);
    {   /* 0057b856 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b85bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0057b85bu);
    s3_instruction(c, 0x0057b85bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0057b85b MOV ECX,EAX */
    s3_instruction(c, 0x0057b85du, 5u, 0xffe8abf3e8ull, 0x0ull);
    {   /* 0057b85d CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b862u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0057b862u);
    s3_instruction(c, 0x0057b862u, 2u, 0x16aull, 0x0ull);
    {   /* 0057b862 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b864u, 1u, 0x5bull, 0x0ull);
    {   /* 0057b864 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0057b865u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0057b865 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0057b868u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0057b868 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0057b86bu, 2u, 0x22ebull, 0x0ull);
    goto L_0057b88f;  /* 0057b86b JMP 0x57b88f */
L_0057b86d: ;
    s3_instruction(c, 0x0057b86du, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0057b86d LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0057b870u, 5u, 0x39468ull, 0x0ull);
    {   /* 0057b870 PUSH 0x394 */
        uint32_t v_ = 0x394u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b875u, 1u, 0x50ull, 0x0ull);
    {   /* 0057b875 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b876u, 5u, 0x222f8ae8ull, 0x0ull);
    {   /* 0057b876 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b87bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0057b87bu);
    s3_instruction(c, 0x0057b87bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0057b87b MOV ECX,EAX */
    s3_instruction(c, 0x0057b87du, 5u, 0xffe8abd3e8ull, 0x0ull);
    {   /* 0057b87d CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b882u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0057b882u);
    s3_instruction(c, 0x0057b882u, 7u, 0x2f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x2u));  /* 0057b882 MOV dword ptr [EBP + -0x10],0x2 */
    s3_instruction(c, 0x0057b889u, 2u, 0x16aull, 0x0ull);
    {   /* 0057b889 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b88bu, 1u, 0x5bull, 0x0ull);
    {   /* 0057b88b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0057b88cu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0057b88c MOV dword ptr [EBP + -0x4],EBX */
L_0057b88f: ;
    s3_instruction(c, 0x0057b88fu, 1u, 0x50ull, 0x0ull);
    {   /* 0057b88f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b890u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0057b890 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0057b893u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0057b893 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0057b896u, 5u, 0xffe9c92ee8ull, 0x0ull);
    {   /* 0057b896 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b89bu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0057b89bu);
    s3_instruction(c, 0x0057b89bu, 4u, 0x2f045f6ull, 0x0ull);
    {   /* 0057b89b TEST byte ptr [EBP + -0x10],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b89fu, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 0057b89f MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0057b8a6u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0057b8bd; }  /* 0057b8a6 JE 0x57b8bd */
    s3_instruction(c, 0x0057b8a8u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0057b8a8 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0057b8abu, 4u, 0xfdf06583ull, 0x0ull);
    {   /* 0057b8ab AND dword ptr [EBP + -0x10],0xfffffffd */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffdu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b8afu, 2u, 0xc63bull, 0x0ull);
    {   /* 0057b8af CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b8b1u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0057b8bd; }  /* 0057b8b1 JE 0x57b8bd */
    s3_instruction(c, 0x0057b8b3u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0057b8b3 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b8b6u, 1u, 0x50ull, 0x0ull);
    {   /* 0057b8b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b8b7u, 5u, 0xffead457e8ull, 0x0ull);
    {   /* 0057b8b7 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b8bcu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0057b8bcu);
    s3_instruction(c, 0x0057b8bcu, 1u, 0x59ull, 0x0ull);
    {   /* 0057b8bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0057b8bd: ;
    s3_instruction(c, 0x0057b8bdu, 3u, 0xf05d84ull, 0x0ull);
    {   /* 0057b8bd TEST byte ptr [EBP + -0x10],BL */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b8c0u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 0057b8c0 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0057b8c7u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0057b8da; }  /* 0057b8c7 JE 0x57b8da */
    s3_instruction(c, 0x0057b8c9u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0057b8c9 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0057b8ccu, 2u, 0xc63bull, 0x0ull);
    {   /* 0057b8cc CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b8ceu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0057b8da; }  /* 0057b8ce JE 0x57b8da */
    s3_instruction(c, 0x0057b8d0u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0057b8d0 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b8d3u, 1u, 0x50ull, 0x0ull);
    {   /* 0057b8d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b8d4u, 5u, 0xffead43ae8ull, 0x0ull);
    {   /* 0057b8d4 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b8d9u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0057b8d9u);
    s3_instruction(c, 0x0057b8d9u, 1u, 0x59ull, 0x0ull);
    {   /* 0057b8d9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0057b8da: ;
    s3_instruction(c, 0x0057b8dau, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 0057b8da MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0057b8dfu, 6u, 0x2030888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x2030u);  /* 0057b8df LEA ECX,dword ptr [EAX + 0x2030] */
    s3_instruction(c, 0x0057b8e5u, 5u, 0xffef83f4e8ull, 0x0ull);
    {   /* 0057b8e5 CALL 0x473cde */
        c->r[4] -= 4; wr32(c->r[4], 0x57b8eau);
        recomp_call(c, 0x473cdeu);
    }
    s3_verify_return(c, 0x0057b8eau);
    s3_instruction(c, 0x0057b8eau, 2u, 0xc384ull, 0x0ull);
    {   /* 0057b8ea TEST BL,AL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b8ecu, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0057b909; }  /* 0057b8ec JE 0x57b909 */
    s3_instruction(c, 0x0057b8eeu, 1u, 0x56ull, 0x0ull);
    {   /* 0057b8ee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b8efu, 1u, 0x56ull, 0x0ull);
    {   /* 0057b8ef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b8f0u, 1u, 0x56ull, 0x0ull);
    {   /* 0057b8f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b8f1u, 1u, 0x56ull, 0x0ull);
    {   /* 0057b8f1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b8f2u, 1u, 0x51ull, 0x0ull);
    {   /* 0057b8f2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b8f3u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0057b8f3 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0057b8f6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0057b8f6 MOV ECX,ESP */
    s3_instruction(c, 0x0057b8f8u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0057b8f8 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0057b8fbu, 1u, 0x50ull, 0x0ull);
    {   /* 0057b8fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b8fcu, 5u, 0xffeac910e8ull, 0x0ull);
    {   /* 0057b8fc CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b901u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0057b901u);
    s3_instruction(c, 0x0057b901u, 5u, 0x4170d7e8ull, 0x0ull);
    {   /* 0057b901 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x57b906u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0057b906u);
    s3_instruction(c, 0x0057b906u, 3u, 0x14c483ull, 0x0ull);
    {   /* 0057b906 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
L_0057b909: ;
    s3_instruction(c, 0x0057b909u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0057b909 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0057b90cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0057b90c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b910u, 2u, 0xc63bull, 0x0ull);
    {   /* 0057b910 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b912u, 6u, 0xed840full, 0x0ull);
    if (c->eflags_zf) { goto L_0057ba05; }  /* 0057b912 JE 0x57ba05 */
    s3_instruction(c, 0x0057b918u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0057b918 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b91bu, 1u, 0x50ull, 0x0ull);
    {   /* 0057b91b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b91cu, 5u, 0xffead3f2e8ull, 0x0ull);
    {   /* 0057b91c CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b921u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0057b921u);
    s3_instruction(c, 0x0057b921u, 1u, 0x59ull, 0x0ull);
    {   /* 0057b921 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0057b922u, 5u, 0xdee9ull, 0x0ull);
    goto L_0057ba05;  /* 0057b922 JMP 0x57ba05 */
L_0057b927: ;
    s3_instruction(c, 0x0057b927u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0057b927 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0057b92au, 5u, 0x39568ull, 0x0ull);
    {   /* 0057b92a PUSH 0x395 */
        uint32_t v_ = 0x395u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b92fu, 1u, 0x50ull, 0x0ull);
    {   /* 0057b92f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b930u, 5u, 0x222ed0e8ull, 0x0ull);
    {   /* 0057b930 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b935u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0057b935u);
    s3_instruction(c, 0x0057b935u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0057b935 MOV ECX,EAX */
    s3_instruction(c, 0x0057b937u, 5u, 0xffe8ab19e8ull, 0x0ull);
    {   /* 0057b937 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b93cu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0057b93cu);
    s3_instruction(c, 0x0057b93cu, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 0057b93c MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0057b943u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 0057b943 MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x0057b946u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 0057b946 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x0057b949u, 6u, 0xbe78d83d8bull, 0x0ull);
    c->r[7] = rd32(0xbe78d8u);  /* 0057b949 MOV EDI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x0057b94fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0057b94f MOV ECX,EBX */
    s3_instruction(c, 0x0057b951u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0057b951 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0057b955u, 5u, 0xffe8accfe8ull, 0x0ull);
    {   /* 0057b955 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b95au);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0057b95au);
    s3_instruction(c, 0x0057b95au, 1u, 0x50ull, 0x0ull);
    {   /* 0057b95a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b95bu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0057b95b LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0057b95eu, 1u, 0x50ull, 0x0ull);
    {   /* 0057b95e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b95fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0057b95f MOV ECX,EDI */
    s3_instruction(c, 0x0057b961u, 5u, 0x53cd8e8ull, 0x0ull);
    {   /* 0057b961 CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x57b966u);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x0057b966u);
    s3_instruction(c, 0x0057b966u, 1u, 0x50ull, 0x0ull);
    {   /* 0057b966 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b967u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0057b967 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0057b96au, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0057b96a MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0057b96eu, 5u, 0xffe9c856e8ull, 0x0ull);
    {   /* 0057b96e CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b973u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0057b973u);
    s3_instruction(c, 0x0057b973u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0057b973 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0057b976u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0057b976 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0057b97au, 5u, 0xffe8a960e8ull, 0x0ull);
    {   /* 0057b97a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x57b97fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0057b97fu);
    s3_instruction(c, 0x0057b97fu, 6u, 0xbe78d83d8bull, 0x0ull);
    c->r[7] = rd32(0xbe78d8u);  /* 0057b97f MOV EDI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x0057b985u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0057b985 MOV ECX,EBX */
    s3_instruction(c, 0x0057b987u, 5u, 0xffe8ac9de8ull, 0x0ull);
    {   /* 0057b987 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b98cu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0057b98cu);
    s3_instruction(c, 0x0057b98cu, 1u, 0x50ull, 0x0ull);
    {   /* 0057b98c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b98du, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0057b98d LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0057b990u, 1u, 0x50ull, 0x0ull);
    {   /* 0057b990 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b991u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0057b991 MOV ECX,EDI */
    s3_instruction(c, 0x0057b993u, 5u, 0x53ca6e8ull, 0x0ull);
    {   /* 0057b993 CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x57b998u);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x0057b998u);
    s3_instruction(c, 0x0057b998u, 1u, 0x50ull, 0x0ull);
    {   /* 0057b998 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b999u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0057b999 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0057b99cu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0057b99c MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0057b9a0u, 5u, 0xffe9c824e8ull, 0x0ull);
    {   /* 0057b9a0 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b9a5u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0057b9a5u);
    s3_instruction(c, 0x0057b9a5u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0057b9a5 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0057b9a8u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0057b9a8 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0057b9acu, 5u, 0xffe8a92ee8ull, 0x0ull);
    {   /* 0057b9ac CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x57b9b1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0057b9b1u);
    s3_instruction(c, 0x0057b9b1u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0057b9b1 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b9b4u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0057b9b4 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0057b9b7u, 3u, 0xe475ffull, 0x0ull);
    {   /* 0057b9b7 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b9bau, 3u, 0x875ffull, 0x0ull);
    {   /* 0057b9ba PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b9bdu, 1u, 0x50ull, 0x0ull);
    {   /* 0057b9bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b9beu, 5u, 0xffeca188e8ull, 0x0ull);
    {   /* 0057b9be CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x57b9c3u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0057b9c3u);
    s3_instruction(c, 0x0057b9c3u, 3u, 0x10c483ull, 0x0ull);
    {   /* 0057b9c3 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x0057b9c6u, 1u, 0x56ull, 0x0ull);
    {   /* 0057b9c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b9c7u, 1u, 0x56ull, 0x0ull);
    {   /* 0057b9c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b9c8u, 1u, 0x56ull, 0x0ull);
    {   /* 0057b9c8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b9c9u, 1u, 0x56ull, 0x0ull);
    {   /* 0057b9c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b9cau, 1u, 0x51ull, 0x0ull);
    {   /* 0057b9ca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b9cbu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0057b9cb LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0057b9ceu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0057b9ce MOV ECX,ESP */
    s3_instruction(c, 0x0057b9d0u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 0057b9d0 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x0057b9d3u, 1u, 0x50ull, 0x0ull);
    {   /* 0057b9d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057b9d4u, 5u, 0xffeac838e8ull, 0x0ull);
    {   /* 0057b9d4 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x57b9d9u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0057b9d9u);
    s3_instruction(c, 0x0057b9d9u, 5u, 0x416fffe8ull, 0x0ull);
    {   /* 0057b9d9 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x57b9deu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0057b9deu);
    s3_instruction(c, 0x0057b9deu, 3u, 0x14c483ull, 0x0ull);
    {   /* 0057b9de ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x0057b9e1u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0057b9e1 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0057b9e4u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0057b9e4 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0057b9e8u, 5u, 0xffe8a8f2e8ull, 0x0ull);
    {   /* 0057b9e8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x57b9edu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0057b9edu);
    s3_instruction(c, 0x0057b9edu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0057b9ed LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0057b9f0u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0057b9f0 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0057b9f4u, 5u, 0xffe8a8e6e8ull, 0x0ull);
    {   /* 0057b9f4 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x57b9f9u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0057b9f9u);
    s3_instruction(c, 0x0057b9f9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0057b9f9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057b9fdu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0057b9fd LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0057ba00u, 5u, 0xffe8a8dae8ull, 0x0ull);
    {   /* 0057ba00 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x57ba05u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0057ba05u);
L_0057ba05: ;
    s3_instruction(c, 0x0057ba05u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0057ba05 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0057ba08u, 1u, 0x5full, 0x0ull);
    {   /* 0057ba08 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0057ba09u, 1u, 0x5eull, 0x0ull);
    {   /* 0057ba09 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0057ba0au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0057ba0a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0057ba11u, 1u, 0x5bull, 0x0ull);
    {   /* 0057ba11 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0057ba12u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0057ba12 LEAVE */
    s3_instruction(c, 0x0057ba13u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0057ba13 RET 0x4 */
}
void fn_0057ba16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0057ba16u, 5u, 0xa8ed20b8ull, 0x0ull);
    c->r[0] = 0xa8ed20u;  /* 0057ba16 MOV EAX,0xa8ed20 */
    s3_instruction(c, 0x0057ba1bu, 5u, 0x4e5178e8ull, 0x0ull);
    {   /* 0057ba1b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x57ba20u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0057ba20u);
    s3_instruction(c, 0x0057ba20u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0057ba20 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x0057ba23u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0057ba23 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0057ba26u, 1u, 0x53ull, 0x0ull);
    {   /* 0057ba26 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057ba27u, 1u, 0x56ull, 0x0ull);
    {   /* 0057ba27 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057ba28u, 5u, 0xffe8abc6e8ull, 0x0ull);
    {   /* 0057ba28 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x57ba2du);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0057ba2du);
    s3_instruction(c, 0x0057ba2du, 2u, 0xdb33ull, 0x0ull);
    {   /* 0057ba2d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057ba2fu, 3u, 0xf0b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[0]);  /* 0057ba2f MOVZX ESI,AL */
    s3_instruction(c, 0x0057ba32u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 0057ba32 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x0057ba35u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0057ba35 MOV EAX,ESI */
    s3_instruction(c, 0x0057ba37u, 1u, 0x48ull, 0x0ull);
    {   /* 0057ba37 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057ba38u, 1u, 0x48ull, 0x0ull);
    {   /* 0057ba38 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057ba39u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0057ba39 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0057ba3cu, 2u, 0x6d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0057baab; }  /* 0057ba3c JE 0x57baab */
    s3_instruction(c, 0x0057ba3eu, 1u, 0x48ull, 0x0ull);
    {   /* 0057ba3e DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057ba3fu, 1u, 0x48ull, 0x0ull);
    {   /* 0057ba3f DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057ba40u, 2u, 0x3f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0057ba81; }  /* 0057ba40 JE 0x57ba81 */
    s3_instruction(c, 0x0057ba42u, 3u, 0x4e883ull, 0x0ull);
    {   /* 0057ba42 SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x0057ba45u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0057ba50; }  /* 0057ba45 JE 0x57ba50 */
    s3_instruction(c, 0x0057ba47u, 3u, 0x8e883ull, 0x0ull);
    {   /* 0057ba47 SUB EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x0057ba4au, 6u, 0x88850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0057bad8; }  /* 0057ba4a JNE 0x57bad8 */
L_0057ba50: ;
    s3_instruction(c, 0x0057ba50u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0057ba50 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0057ba53u, 5u, 0x9cd68ull, 0x0ull);
    {   /* 0057ba53 PUSH 0x9cd */
        uint32_t v_ = 0x9cdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057ba58u, 1u, 0x50ull, 0x0ull);
    {   /* 0057ba58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057ba59u, 5u, 0x222da7e8ull, 0x0ull);
    {   /* 0057ba59 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x57ba5eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0057ba5eu);
    s3_instruction(c, 0x0057ba5eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0057ba5e MOV ECX,EAX */
    s3_instruction(c, 0x0057ba60u, 5u, 0xffe8a9f0e8ull, 0x0ull);
    {   /* 0057ba60 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x57ba65u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0057ba65u);
    s3_instruction(c, 0x0057ba65u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0057ba65 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0057ba67u, 1u, 0x56ull, 0x0ull);
    {   /* 0057ba67 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057ba68u, 1u, 0x50ull, 0x0ull);
    {   /* 0057ba68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057ba69u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0057ba69 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0057ba6cu, 1u, 0x50ull, 0x0ull);
    {   /* 0057ba6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057ba6du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0057ba6d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0057ba71u, 5u, 0xffeca0d5e8ull, 0x0ull);
    {   /* 0057ba71 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x57ba76u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0057ba76u);
    s3_instruction(c, 0x0057ba76u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0057ba76 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x0057ba79u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0057ba79 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0057ba7cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0057ba7c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0057ba7fu, 2u, 0x52ebull, 0x0ull);
    goto L_0057bad3;  /* 0057ba7f JMP 0x57bad3 */
L_0057ba81: ;
    s3_instruction(c, 0x0057ba81u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0057ba81 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0057ba84u, 5u, 0x9ce68ull, 0x0ull);
    {   /* 0057ba84 PUSH 0x9ce */
        uint32_t v_ = 0x9ceu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057ba89u, 1u, 0x50ull, 0x0ull);
    {   /* 0057ba89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057ba8au, 5u, 0x222d76e8ull, 0x0ull);
    {   /* 0057ba8a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x57ba8fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0057ba8fu);
    s3_instruction(c, 0x0057ba8fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0057ba8f MOV ECX,EAX */
    s3_instruction(c, 0x0057ba91u, 5u, 0xffe8a9bfe8ull, 0x0ull);
    {   /* 0057ba91 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x57ba96u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0057ba96u);
    s3_instruction(c, 0x0057ba96u, 1u, 0x50ull, 0x0ull);
    {   /* 0057ba96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057ba97u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0057ba97 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0057ba9au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0057ba9a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0057ba9eu, 5u, 0xffe9c726e8ull, 0x0ull);
    {   /* 0057ba9e CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x57baa3u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0057baa3u);
    s3_instruction(c, 0x0057baa3u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0057baa3 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0057baa6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0057baa6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0057baa9u, 2u, 0x28ebull, 0x0ull);
    goto L_0057bad3;  /* 0057baa9 JMP 0x57bad3 */
L_0057baab: ;
    s3_instruction(c, 0x0057baabu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0057baab LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0057baaeu, 5u, 0x9cf68ull, 0x0ull);
    {   /* 0057baae PUSH 0x9cf */
        uint32_t v_ = 0x9cfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057bab3u, 1u, 0x50ull, 0x0ull);
    {   /* 0057bab3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057bab4u, 5u, 0x222d4ce8ull, 0x0ull);
    {   /* 0057bab4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x57bab9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0057bab9u);
    s3_instruction(c, 0x0057bab9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0057bab9 MOV ECX,EAX */
    s3_instruction(c, 0x0057babbu, 5u, 0xffe8a995e8ull, 0x0ull);
    {   /* 0057babb CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x57bac0u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0057bac0u);
    s3_instruction(c, 0x0057bac0u, 1u, 0x50ull, 0x0ull);
    {   /* 0057bac0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057bac1u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0057bac1 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0057bac4u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0057bac4 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0057bac8u, 5u, 0xffe9c6fce8ull, 0x0ull);
    {   /* 0057bac8 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x57bacdu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0057bacdu);
    s3_instruction(c, 0x0057bacdu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0057bacd MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0057bad0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0057bad0 LEA ECX,dword ptr [EBP + -0x18] */
L_0057bad3: ;
    s3_instruction(c, 0x0057bad3u, 5u, 0xffe8a807e8ull, 0x0ull);
    {   /* 0057bad3 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x57bad8u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0057bad8u);
L_0057bad8: ;
    s3_instruction(c, 0x0057bad8u, 1u, 0x53ull, 0x0ull);
    {   /* 0057bad8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057bad9u, 1u, 0x53ull, 0x0ull);
    {   /* 0057bad9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057badau, 1u, 0x53ull, 0x0ull);
    {   /* 0057bada PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057badbu, 1u, 0x53ull, 0x0ull);
    {   /* 0057badb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057badcu, 1u, 0x51ull, 0x0ull);
    {   /* 0057badc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057baddu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0057badd LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0057bae0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0057bae0 MOV ECX,ESP */
    s3_instruction(c, 0x0057bae2u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0057bae2 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0057bae5u, 1u, 0x50ull, 0x0ull);
    {   /* 0057bae5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057bae6u, 5u, 0xffeac726e8ull, 0x0ull);
    {   /* 0057bae6 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x57baebu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0057baebu);
    s3_instruction(c, 0x0057baebu, 5u, 0x416eede8ull, 0x0ull);
    {   /* 0057baeb CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x57baf0u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0057baf0u);
    s3_instruction(c, 0x0057baf0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0057baf0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057baf4u, 3u, 0x14c483ull, 0x0ull);
    {   /* 0057baf4 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x0057baf7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0057baf7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0057bafau, 5u, 0xffe8a7e0e8ull, 0x0ull);
    {   /* 0057bafa CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x57baffu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0057baffu);
    s3_instruction(c, 0x0057baffu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0057baff MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0057bb02u, 1u, 0x5eull, 0x0ull);
    {   /* 0057bb02 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0057bb03u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0057bb03 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0057bb0au, 1u, 0x5bull, 0x0ull);
    {   /* 0057bb0a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0057bb0bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0057bb0b LEAVE */
    s3_instruction(c, 0x0057bb0cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0057bb0c RET 0x4 */
}
void fn_0057bb0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0057bb0fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0057bb0f RET 0x4 */
}
void fn_0057bb17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0057bb17u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0057bb17 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0057bb1au, 2u, 0xc085ull, 0x0ull);
    {   /* 0057bb1a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057bb1cu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0057bb33; }  /* 0057bb1c JE 0x57bb33 */
    s3_instruction(c, 0x0057bb1eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0057bb1e MOV ECX,EAX */
    s3_instruction(c, 0x0057bb20u, 3u, 0x8c083ull, 0x0ull);
    {   /* 0057bb20 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057bb23u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0057bb23 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057bb25u, 2u, 0xc91bull, 0x0ull);
    {   /* 0057bb25 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057bb27u, 2u, 0xc823ull, 0x0ull);
    {   /* 0057bb27 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057bb29u, 3u, 0x4c183ull, 0x0ull);
    {   /* 0057bb29 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057bb2cu, 1u, 0x51ull, 0x0ull);
    {   /* 0057bb2c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057bb2du, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0057bb2d CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x57bb33u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0057bb33u);
L_0057bb33: ;
    s3_instruction(c, 0x0057bb33u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0057bb33 RET */
}
void fn_0057bb34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0057bb34u, 1u, 0x56ull, 0x0ull);
    {   /* 0057bb34 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057bb35u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0057bb35 MOV ESI,ECX */
    s3_instruction(c, 0x0057bb37u, 4u, 0x47e83ull, 0x0ull);
    {   /* 0057bb37 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0057bb3bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0057bb48; }  /* 0057bb3b JE 0x57bb48 */
    s3_instruction(c, 0x0057bb3du, 2u, 0x6aull, 0x0ull);
    {   /* 0057bb3d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057bb3fu, 5u, 0x6e8ull, 0x0ull);
    {   /* 0057bb3f CALL 0x57bb4a */
        c->r[4] -= 4; wr32(c->r[4], 0x57bb44u);
        CALL_FN(0057bb4a);
    }
    s3_verify_return(c, 0x0057bb44u);
    s3_instruction(c, 0x0057bb44u, 4u, 0x46683ull, 0x0ull);
    {   /* 0057bb44 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0057bb48: ;
    s3_instruction(c, 0x0057bb48u, 1u, 0x5eull, 0x0ull);
    {   /* 0057bb48 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0057bb49u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0057bb49 RET */
}
void fn_0057bb4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0057bb4au, 1u, 0x56ull, 0x0ull);
    {   /* 0057bb4a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057bb4bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0057bb4b MOV ESI,ECX */
    s3_instruction(c, 0x0057bb4du, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0057bb4d MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0057bb50u, 2u, 0xc085ull, 0x0ull);
    {   /* 0057bb50 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057bb52u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0057bb59; }  /* 0057bb52 JE 0x57bb59 */
    s3_instruction(c, 0x0057bb54u, 3u, 0x8c083ull, 0x0ull);
    {   /* 0057bb54 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057bb57u, 2u, 0x2ebull, 0x0ull);
    goto L_0057bb5b;  /* 0057bb57 JMP 0x57bb5b */
L_0057bb59: ;
    s3_instruction(c, 0x0057bb59u, 2u, 0xc033ull, 0x0ull);
    {   /* 0057bb59 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0057bb5b: ;
    s3_instruction(c, 0x0057bb5bu, 3u, 0x4c083ull, 0x0ull);
    {   /* 0057bb5b ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057bb5eu, 1u, 0x50ull, 0x0ull);
    {   /* 0057bb5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057bb5fu, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 0057bb5f CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x57bb65u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0057bb65u);
    s3_instruction(c, 0x0057bb65u, 2u, 0xc085ull, 0x0ull);
    {   /* 0057bb65 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057bb67u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0057bb96; }  /* 0057bb67 JNE 0x57bb96 */
    s3_instruction(c, 0x0057bb69u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0057bb69 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0057bb6cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0057bb6c MOV ECX,EAX */
    s3_instruction(c, 0x0057bb6eu, 3u, 0x8c083ull, 0x0ull);
    {   /* 0057bb6e ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057bb71u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0057bb71 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057bb73u, 2u, 0xc91bull, 0x0ull);
    {   /* 0057bb73 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057bb75u, 2u, 0xc823ull, 0x0ull);
    {   /* 0057bb75 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057bb77u, 3u, 0x4c183ull, 0x0ull);
    {   /* 0057bb77 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057bb7au, 1u, 0x51ull, 0x0ull);
    {   /* 0057bb7a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057bb7bu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0057bb7b CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x57bb81u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0057bb81u);
    s3_instruction(c, 0x0057bb81u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0057bb81 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0057bb84u, 2u, 0xf685ull, 0x0ull);
    {   /* 0057bb84 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057bb86u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0057bb8d; }  /* 0057bb86 JE 0x57bb8d */
    s3_instruction(c, 0x0057bb88u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 0057bb88 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0057bb8bu, 2u, 0x2ebull, 0x0ull);
    goto L_0057bb8f;  /* 0057bb8b JMP 0x57bb8f */
L_0057bb8d: ;
    s3_instruction(c, 0x0057bb8du, 2u, 0xc033ull, 0x0ull);
    {   /* 0057bb8d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0057bb8f: ;
    s3_instruction(c, 0x0057bb8fu, 1u, 0x50ull, 0x0ull);
    {   /* 0057bb8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057bb90u, 5u, 0xffe87199e8ull, 0x0ull);
    {   /* 0057bb90 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x57bb95u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0057bb95u);
    s3_instruction(c, 0x0057bb95u, 1u, 0x59ull, 0x0ull);
    {   /* 0057bb95 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0057bb96: ;
    s3_instruction(c, 0x0057bb96u, 1u, 0x5eull, 0x0ull);
    {   /* 0057bb96 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0057bb97u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0057bb97 RET 0x4 */
}
void fn_0057e916(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0057e916u, 1u, 0x56ull, 0x0ull);
    {   /* 0057e916 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057e917u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0057e917 MOV ESI,ECX */
    s3_instruction(c, 0x0057e919u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0057e919 CALL 0x57e93a */
        c->r[4] -= 4; wr32(c->r[4], 0x57e91eu);
        CALL_FN(0057e93a);
    }
    s3_verify_return(c, 0x0057e91eu);
    s3_instruction(c, 0x0057e91eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0057e91e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057e923u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0057e933; }  /* 0057e923 JE 0x57e933 */
    s3_instruction(c, 0x0057e925u, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 0057e925 LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x0057e928u, 1u, 0x50ull, 0x0ull);
    {   /* 0057e928 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057e929u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0057e929 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0057e92eu, 5u, 0xffe848bae8ull, 0x0ull);
    {   /* 0057e92e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x57e933u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0057e933u);
L_0057e933: ;
    s3_instruction(c, 0x0057e933u, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 0057e933 LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x0057e936u, 1u, 0x5eull, 0x0ull);
    {   /* 0057e936 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0057e937u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0057e937 RET 0x4 */
}
void fn_0057e93a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0057e93au, 7u, 0xaf53fcf441c7ull, 0x0ull);
    wr32((c->r[1] + 0xfffffff4u), (uint32_t)(0xaf53fcu));  /* 0057e93a MOV dword ptr [ECX + -0xc],0xaf53fc */
    s3_instruction(c, 0x0057e941u, 7u, 0xaf53b0f841c7ull, 0x0ull);
    wr32((c->r[1] + 0xfffffff8u), (uint32_t)(0xaf53b0u));  /* 0057e941 MOV dword ptr [ECX + -0x8],0xaf53b0 */
    s3_instruction(c, 0x0057e948u, 7u, 0xaf53acfc41c7ull, 0x0ull);
    wr32((c->r[1] + 0xfffffffcu), (uint32_t)(0xaf53acu));  /* 0057e948 MOV dword ptr [ECX + -0x4],0xaf53ac */
    s3_instruction(c, 0x0057e94fu, 6u, 0xaf53a801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf53a8u));  /* 0057e94f MOV dword ptr [ECX],0xaf53a8 */
    s3_instruction(c, 0x0057e955u, 5u, 0xfffaa6dbe9ull, 0x0ull);
    c->eip = 0x57e955u; recomp_jump(c, 0x529035u); return;  /* 0057e955 JMP 0x529035 */
}
void fn_0057e981(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0057e981u, 1u, 0x55ull, 0x0ull);
    {   /* 0057e981 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057e982u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0057e982 MOV EBP,ESP */
    s3_instruction(c, 0x0057e984u, 6u, 0xd0ec81ull, 0x0ull);
    {   /* 0057e984 SUB ESP,0xd0 */
        uint32_t a_ = c->r[4], b_ = 0xd0u;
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
    s3_instruction(c, 0x0057e98au, 1u, 0x56ull, 0x0ull);
    {   /* 0057e98a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057e98bu, 1u, 0x57ull, 0x0ull);
    {   /* 0057e98b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057e98cu, 5u, 0xd068ull, 0x0ull);
    {   /* 0057e98c PUSH 0xd0 */
        uint32_t v_ = 0xd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057e991u, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 0057e991 LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x0057e997u, 2u, 0x6aull, 0x0ull);
    {   /* 0057e997 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057e999u, 1u, 0x50ull, 0x0ull);
    {   /* 0057e999 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057e99au, 5u, 0x4e26a1e8ull, 0x0ull);
    {   /* 0057e99a CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x57e99fu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0057e99fu);
    s3_instruction(c, 0x0057e99fu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0057e99f MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0057e9a2u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0057e9a2 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x0057e9a5u, 2u, 0x326aull, 0x0ull);
    {   /* 0057e9a5 PUSH 0x32 */
        uint32_t v_ = 0x32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057e9a7u, 2u, 0xc033ull, 0x0ull);
    {   /* 0057e9a7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057e9a9u, 1u, 0x59ull, 0x0ull);
    {   /* 0057e9a9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0057e9aau, 6u, 0xa5968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0xa5u);  /* 0057e9aa LEA EDX,dword ptr [ESI + 0xa5] */
    s3_instruction(c, 0x0057e9b0u, 6u, 0xffffff34bd8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffff34u);  /* 0057e9b0 LEA EDI,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x0057e9b6u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 0057e9b6 STOSD.REP */
    s3_instruction(c, 0x0057e9b8u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 0057e9b8 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x0057e9bau, 6u, 0xffffff308589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff30u), (uint32_t)(c->r[0]));  /* 0057e9ba MOV dword ptr [EBP + -0xd0],EAX */
    s3_instruction(c, 0x0057e9c0u, 3u, 0x2c428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x2cu));  /* 0057e9c0 MOV EAX,dword ptr [EDX + 0x2c] */
    s3_instruction(c, 0x0057e9c3u, 6u, 0xffffff5c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff5cu), (uint32_t)(c->r[0]));  /* 0057e9c3 MOV dword ptr [EBP + -0xa4],EAX */
    s3_instruction(c, 0x0057e9c9u, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 0057e9c9 LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x0057e9cfu, 1u, 0x50ull, 0x0ull);
    {   /* 0057e9cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057e9d0u, 2u, 0x16aull, 0x0ull);
    {   /* 0057e9d0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057e9d2u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 0057e9d2 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0057e9d8u, 10u, 0xdb1ffffff4485c7ull, 0x10ull);
    wr32((c->r[5] + 0xffffff44u), (uint32_t)(0x100db1u));  /* 0057e9d8 MOV dword ptr [EBP + -0xbc],0x100db1 */
    s3_instruction(c, 0x0057e9e2u, 10u, 0x4c42ffffff3485c7ull, 0xfull);
    wr32((c->r[5] + 0xffffff34u), (uint32_t)(0xf4c42u));  /* 0057e9e2 MOV dword ptr [EBP + -0xcc],0xf4c42 */
    s3_instruction(c, 0x0057e9ecu, 5u, 0xffed311ae8ull, 0x0ull);
    {   /* 0057e9ec CALL 0x451b0b */
        c->r[4] -= 4; wr32(c->r[4], 0x57e9f1u);
        CALL_FN(00451b0b);
    }
    s3_verify_return(c, 0x0057e9f1u);
    s3_instruction(c, 0x0057e9f1u, 1u, 0x5full, 0x0ull);
    {   /* 0057e9f1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0057e9f2u, 1u, 0x5eull, 0x0ull);
    {   /* 0057e9f2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0057e9f3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0057e9f3 LEAVE */
    s3_instruction(c, 0x0057e9f4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0057e9f4 RET 0x8 */
}
