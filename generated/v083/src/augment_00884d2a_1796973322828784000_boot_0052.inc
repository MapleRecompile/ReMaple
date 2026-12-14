#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005202d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005202d3u, 2u, 0x16aull, 0x0ull);
    {   /* 005202d3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005202d5u, 1u, 0x58ull, 0x0ull);
    {   /* 005202d5 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005202d6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005202d6 RET 0x4 */
}
void fn_00522945(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00522945u, 5u, 0xa89a28b8ull, 0x0ull);
    c->r[0] = 0xa89a28u;  /* 00522945 MOV EAX,0xa89a28 */
    s3_instruction(c, 0x0052294au, 5u, 0x53e249e8ull, 0x0ull);
    {   /* 0052294a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x52294fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0052294fu);
    s3_instruction(c, 0x0052294fu, 7u, 0x202087d81ull, 0x0ull);
    {   /* 0052294f CMP dword ptr [EBP + 0x8],0x202 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x202u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00522956u, 1u, 0x53ull, 0x0ull);
    {   /* 00522956 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522957u, 1u, 0x56ull, 0x0ull);
    {   /* 00522957 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522958u, 1u, 0x57ull, 0x0ull);
    {   /* 00522958 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522959u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00522959 MOV ESI,ECX */
    s3_instruction(c, 0x0052295bu, 6u, 0xb7850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(00522a18); return; }  /* 0052295b JNE 0x522a18 */
    s3_instruction(c, 0x00522961u, 7u, 0x7000000c0be83ull, 0x0ull);
    {   /* 00522961 CMP dword ptr [ESI + 0xc0],0x7 */
        uint32_t ad_ = (c->r[6] + 0xc0u);
        uint32_t a_ = rd32(ad_), b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00522968u, 2u, 0x7875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005229e2; }  /* 00522968 JNE 0x5229e2 */
    s3_instruction(c, 0x0052296au, 3u, 0xfc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 0052296a LEA EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0052296du, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0052296d MOV EAX,EDI */
    s3_instruction(c, 0x0052296fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0052296f NEG EAX */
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
    s3_instruction(c, 0x00522971u, 2u, 0xc01bull, 0x0ull);
    {   /* 00522971 SBB EAX,EAX */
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
    s3_instruction(c, 0x00522973u, 3u, 0x8578dull, 0x0ull);
    c->r[2] = (c->r[7] + 0x8u);  /* 00522973 LEA EDX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00522976u, 2u, 0xc223ull, 0x0ull);
    {   /* 00522976 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00522978u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00522978 MOV EDX,EAX */
    s3_instruction(c, 0x0052297au, 3u, 0xf8c083ull, 0x0ull);
    {   /* 0052297a ADD EAX,-0x8 */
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
    s3_instruction(c, 0x0052297du, 1u, 0x51ull, 0x0ull);
    {   /* 0052297d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052297eu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0052297e NEG EDX */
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
    s3_instruction(c, 0x00522980u, 1u, 0x51ull, 0x0ull);
    {   /* 00522980 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522981u, 2u, 0xd21bull, 0x0ull);
    {   /* 00522981 SBB EDX,EDX */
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
    s3_instruction(c, 0x00522983u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00522983 MOV ECX,ESP */
    s3_instruction(c, 0x00522985u, 2u, 0xd023ull, 0x0ull);
    {   /* 00522985 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00522987u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00522987 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0052298au, 3u, 0x45189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 0052298a MOV dword ptr [ECX + 0x4],EDX */
    s3_instruction(c, 0x0052298du, 5u, 0x1ca2e8ull, 0x0ull);
    {   /* 0052298d CALL 0x524634 */
        c->r[4] -= 4; wr32(c->r[4], 0x522992u);
        recomp_call(c, 0x524634u);
    }
    s3_verify_return(c, 0x00522992u);
    s3_instruction(c, 0x00522992u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00522992 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00522996u, 5u, 0xfff05c82e8ull, 0x0ull);
    {   /* 00522996 CALL 0x42861d */
        c->r[4] -= 4; wr32(c->r[4], 0x52299bu);
        recomp_call(c, 0x42861du);
    }
    s3_verify_return(c, 0x0052299bu);
    s3_instruction(c, 0x0052299bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0052299b MOV ECX,EAX */
    s3_instruction(c, 0x0052299du, 5u, 0x5022a9e8ull, 0x0ull);
    {   /* 0052299d CALL 0xa24c4b */
        c->r[4] -= 4; wr32(c->r[4], 0x5229a2u);
        CALL_FN(00a24c4b);
    }
    s3_verify_return(c, 0x005229a2u);
    s3_instruction(c, 0x005229a2u, 2u, 0xc085ull, 0x0ull);
    {   /* 005229a2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005229a4u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005229e2; }  /* 005229a4 JE 0x5229e2 */
    s3_instruction(c, 0x005229a6u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 005229a6 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x005229acu, 2u, 0xc033ull, 0x0ull);
    {   /* 005229ac XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005229aeu, 7u, 0xe4868b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[6] + 0xe4u))) & 0xffffu);  /* 005229ae MOV AX,word ptr [ESI + 0xe4] */
    s3_instruction(c, 0x005229b5u, 6u, 0xe49e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xe4u);  /* 005229b5 LEA EBX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x005229bbu, 1u, 0x50ull, 0x0ull);
    {   /* 005229bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005229bcu, 5u, 0x5076fde8ull, 0x0ull);
    {   /* 005229bc CALL 0xa2a0be */
        c->r[4] -= 4; wr32(c->r[4], 0x5229c1u);
        recomp_call(c, 0xa2a0beu);
    }
    s3_verify_return(c, 0x005229c1u);
    s3_instruction(c, 0x005229c1u, 3u, 0x1f883ull, 0x0ull);
    {   /* 005229c1 CMP EAX,0x1 */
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
    s3_instruction(c, 0x005229c4u, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005229d9; }  /* 005229c4 JNE 0x5229d9 */
    s3_instruction(c, 0x005229c6u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 005229c6 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x005229ccu, 2u, 0xc033ull, 0x0ull);
    {   /* 005229cc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005229ceu, 3u, 0x38b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[3])) & 0xffffu);  /* 005229ce MOV AX,word ptr [EBX] */
    s3_instruction(c, 0x005229d1u, 1u, 0x50ull, 0x0ull);
    {   /* 005229d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005229d2u, 2u, 0x16aull, 0x0ull);
    {   /* 005229d2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005229d4u, 5u, 0x5045d1e8ull, 0x0ull);
    {   /* 005229d4 CALL 0xa26faa */
        c->r[4] -= 4; wr32(c->r[4], 0x5229d9u);
        recomp_call(c, 0xa26faau);
    }
    s3_verify_return(c, 0x005229d9u);
L_005229d9: ;
    s3_instruction(c, 0x005229d9u, 2u, 0x16aull, 0x0ull);
    {   /* 005229d9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005229dbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005229db MOV ECX,EDI */
    s3_instruction(c, 0x005229ddu, 5u, 0xffffd16ce8ull, 0x0ull);
    {   /* 005229dd CALL 0x51fb4e */
        c->r[4] -= 4; wr32(c->r[4], 0x5229e2u);
        recomp_call(c, 0x51fb4eu);
    }
    s3_verify_return(c, 0x005229e2u);
L_005229e2: ;
    s3_instruction(c, 0x005229e2u, 3u, 0xfc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffffcu);  /* 005229e2 LEA EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x005229e5u, 3u, 0x8508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x8u);  /* 005229e5 LEA EDX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x005229e8u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005229e8 NEG EAX */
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
    s3_instruction(c, 0x005229eau, 2u, 0xc01bull, 0x0ull);
    {   /* 005229ea SBB EAX,EAX */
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
    s3_instruction(c, 0x005229ecu, 2u, 0xc223ull, 0x0ull);
    {   /* 005229ec AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005229eeu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 005229ee MOV EDX,EAX */
    s3_instruction(c, 0x005229f0u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 005229f0 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x005229f3u, 1u, 0x51ull, 0x0ull);
    {   /* 005229f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005229f4u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 005229f4 NEG EDX */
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
    s3_instruction(c, 0x005229f6u, 1u, 0x51ull, 0x0ull);
    {   /* 005229f6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005229f7u, 2u, 0xd21bull, 0x0ull);
    {   /* 005229f7 SBB EDX,EDX */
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
    s3_instruction(c, 0x005229f9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005229f9 MOV ECX,ESP */
    s3_instruction(c, 0x005229fbu, 2u, 0xd023ull, 0x0ull);
    {   /* 005229fb AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005229fdu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 005229fd MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00522a00u, 3u, 0x45189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 00522a00 MOV dword ptr [ECX + 0x4],EDX */
    TAIL_FN(00522a03); return;
}
static void body_00522a03(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x522a18u: goto L_00522a18;
    default: break;
    }
    s3_instruction(c, 0x00522a03u, 5u, 0x1c2ce8ull, 0x0ull);
    {   /* 00522a03 CALL 0x524634 */
        c->r[4] -= 4; wr32(c->r[4], 0x522a08u);
        recomp_call(c, 0x524634u);
    }
    s3_verify_return(c, 0x00522a08u);
    s3_instruction(c, 0x00522a08u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00522a08 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00522a0cu, 5u, 0xfff05c0ce8ull, 0x0ull);
    {   /* 00522a0c CALL 0x42861d */
        c->r[4] -= 4; wr32(c->r[4], 0x522a11u);
        recomp_call(c, 0x42861du);
    }
    s3_verify_return(c, 0x00522a11u);
    s3_instruction(c, 0x00522a11u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00522a11 MOV ECX,EAX */
    s3_instruction(c, 0x00522a13u, 5u, 0x5021abe8ull, 0x0ull);
    {   /* 00522a13 CALL 0xa24bc3 */
        c->r[4] -= 4; wr32(c->r[4], 0x522a18u);
        CALL_FN(00a24bc3);
    }
    s3_verify_return(c, 0x00522a18u);
L_00522a18: ;
    s3_instruction(c, 0x00522a18u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00522a18 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00522a1bu, 1u, 0x5full, 0x0ull);
    {   /* 00522a1b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00522a1cu, 1u, 0x5eull, 0x0ull);
    {   /* 00522a1c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00522a1du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00522a1d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00522a24u, 1u, 0x5bull, 0x0ull);
    {   /* 00522a24 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00522a25u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00522a25 LEAVE */
    s3_instruction(c, 0x00522a26u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00522a26 RET 0x10 */
}
void fn_00522a03(X86 *RECOMP_CTX c) { body_00522a03(c, 0u); }
void fn_00522a18(X86 *RECOMP_CTX c) { body_00522a03(c, 0x522a18u); }
void fn_00522a29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00522a29u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 00522a29 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x00522a2fu, 2u, 0x6aull, 0x0ull);
    {   /* 00522a2f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522a31u, 5u, 0x4c082ee8ull, 0x0ull);
    {   /* 00522a31 CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x522a36u);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x00522a36u);
    s3_instruction(c, 0x00522a36u, 5u, 0xbeded4a1ull, 0x0ull);
    c->r[0] = rd32(0xbeded4u);  /* 00522a36 MOV EAX,dword ptr [0xbeded4] */
    s3_instruction(c, 0x00522a3bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 00522a3b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522a3fu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00522a3f LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00522a42u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00522a42 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00522a46u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00522a46 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00522a48u, 2u, 0x10ffull, 0x0ull);
    {   /* 00522a48 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x522a4au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00522a4au);
    s3_instruction(c, 0x00522a4au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00522a4a RET 0x8 */
}
