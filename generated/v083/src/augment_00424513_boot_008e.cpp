#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008e09cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008e09cfu, 1u, 0x56ull, 0x0ull);
    {   /* 008e09cf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e09d0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008e09d0 MOV ESI,ECX */
    s3_instruction(c, 0x008e09d2u, 6u, 0xab8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xab8u));  /* 008e09d2 MOV EAX,dword ptr [ESI + 0xab8] */
    s3_instruction(c, 0x008e09d8u, 1u, 0x57ull, 0x0ull);
    {   /* 008e09d8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e09d9u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 008e09d9 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x008e09ddu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 008e09dd LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008e09e0u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008e09e0 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008e09e2u, 1u, 0x57ull, 0x0ull);
    {   /* 008e09e2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e09e3u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 008e09e3 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8e09e6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008e09e6u);
    s3_instruction(c, 0x008e09e6u, 6u, 0xae8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xae8u));  /* 008e09e6 MOV EAX,dword ptr [ESI + 0xae8] */
    s3_instruction(c, 0x008e09ecu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 008e09ec LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008e09efu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008e09ef MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008e09f1u, 1u, 0x57ull, 0x0ull);
    {   /* 008e09f1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e09f2u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 008e09f2 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8e09f5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008e09f5u);
    s3_instruction(c, 0x008e09f5u, 6u, 0xaf0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xaf0u));  /* 008e09f5 MOV EAX,dword ptr [ESI + 0xaf0] */
    s3_instruction(c, 0x008e09fbu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 008e09fb LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008e09feu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008e09fe MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008e0a00u, 1u, 0x57ull, 0x0ull);
    {   /* 008e0a00 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e0a01u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 008e0a01 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8e0a04u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008e0a04u);
    s3_instruction(c, 0x008e0a04u, 6u, 0xaf8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xaf8u));  /* 008e0a04 MOV EAX,dword ptr [ESI + 0xaf8] */
    s3_instruction(c, 0x008e0a0au, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 008e0a0a LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008e0a0du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008e0a0d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008e0a0fu, 1u, 0x57ull, 0x0ull);
    {   /* 008e0a0f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e0a10u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 008e0a10 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8e0a13u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008e0a13u);
    s3_instruction(c, 0x008e0a13u, 6u, 0xb00868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb00u));  /* 008e0a13 MOV EAX,dword ptr [ESI + 0xb00] */
    s3_instruction(c, 0x008e0a19u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 008e0a19 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008e0a1cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008e0a1c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008e0a1eu, 1u, 0x57ull, 0x0ull);
    {   /* 008e0a1e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e0a1fu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 008e0a1f CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8e0a22u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008e0a22u);
    s3_instruction(c, 0x008e0a22u, 6u, 0xad0b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xad0u));  /* 008e0a22 MOV ESI,dword ptr [ESI + 0xad0] */
    s3_instruction(c, 0x008e0a28u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 008e0a28 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008e0a2bu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 008e0a2b LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008e0a2eu, 1u, 0x57ull, 0x0ull);
    {   /* 008e0a2e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e0a2fu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 008e0a2f CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8e0a32u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008e0a32u);
    s3_instruction(c, 0x008e0a32u, 1u, 0x5full, 0x0ull);
    {   /* 008e0a32 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008e0a33u, 1u, 0x5eull, 0x0ull);
    {   /* 008e0a33 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008e0a34u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008e0a34 RET 0x4 */
}
void fn_008e0b15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008e0b15u, 1u, 0x55ull, 0x0ull);
    {   /* 008e0b15 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e0b16u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 008e0b16 MOV EBP,ESP */
    s3_instruction(c, 0x008e0b18u, 1u, 0x51ull, 0x0ull);
    {   /* 008e0b18 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e0b19u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008e0b19 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008e0b1du, 2u, 0x16aull, 0x0ull);
    {   /* 008e0b1d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e0b1fu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 008e0b1f LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008e0b22u, 1u, 0x50ull, 0x0ull);
    {   /* 008e0b22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e0b23u, 3u, 0x875ffull, 0x0ull);
    {   /* 008e0b23 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008e0b26u, 5u, 0xffbae340e8ull, 0x0ull);
    {   /* 008e0b26 CALL 0x48ee6b */
        c->r[4] -= 4; wr32(c->r[4], 0x8e0b2bu);
        recomp_call(c, 0x48ee6bu);
    }
    s3_verify_return(c, 0x008e0b2bu);
    s3_instruction(c, 0x008e0b2bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008e0b2b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008e0b2eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008e0b2e LEAVE */
    s3_instruction(c, 0x008e0b2fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008e0b2f RET 0x8 */
}
void fn_008e0f3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008e0f3du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008e0f3d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008e0f3fu, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 008e0f3f MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x008e0f43u, 3u, 0xc8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 8u);  /* 008e0f43 LEA EAX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x008e0f46u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008e0f46 RET 0x4 */
}
void fn_008eba5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008eba5bu, 5u, 0xad495cb8ull, 0x0ull);
    c->r[0] = 0xad495cu;  /* 008eba5b MOV EAX,0xad495c */
    s3_instruction(c, 0x008eba60u, 5u, 0x175133e8ull, 0x0ull);
    {   /* 008eba60 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8eba65u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008eba65u);
    s3_instruction(c, 0x008eba65u, 3u, 0x34ec83ull, 0x0ull);
    {   /* 008eba65 SUB ESP,0x34 */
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
    s3_instruction(c, 0x008eba68u, 1u, 0x53ull, 0x0ull);
    {   /* 008eba68 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008eba69u, 1u, 0x56ull, 0x0ull);
    {   /* 008eba69 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008eba6au, 1u, 0x57ull, 0x0ull);
    {   /* 008eba6a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008eba6bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 008eba6b MOV EDI,ECX */
    s3_instruction(c, 0x008eba6du, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 008eba6d LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x008eba70u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008eba70 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008eba72u, 1u, 0x53ull, 0x0ull);
    {   /* 008eba72 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008eba73u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008eba73 MOV ECX,ESI */
    s3_instruction(c, 0x008eba75u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 008eba75 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x008eba78u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 008eba78 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x008eba7bu, 5u, 0xffb59495e8ull, 0x0ull);
    {   /* 008eba7b CALL 0x444f15 */
        c->r[4] -= 4; wr32(c->r[4], 0x8eba80u);
        recomp_call(c, 0x444f15u);
    }
    s3_verify_return(c, 0x008eba80u);
    s3_instruction(c, 0x008eba80u, 2u, 0xc084ull, 0x0ull);
    {   /* 008eba80 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008eba82u, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008eba98; }  /* 008eba82 JNE 0x8eba98 */
    s3_instruction(c, 0x008eba84u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008eba84 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008eba87u, 3u, 0x144739ull, 0x0ull);
    {   /* 008eba87 CMP dword ptr [EDI + 0x14],EAX */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x008eba8au, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008eba98; }  /* 008eba8a JNE 0x8eba98 */
    s3_instruction(c, 0x008eba8cu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 008eba8c MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008eba8fu, 3u, 0x184739ull, 0x0ull);
    {   /* 008eba8f CMP dword ptr [EDI + 0x18],EAX */
        uint32_t ad_ = (c->r[7] + 0x18u);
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
    s3_instruction(c, 0x008eba92u, 6u, 0x35b840full, 0x0ull);
    if (c->eflags_zf) { goto L_008ebdf3; }  /* 008eba92 JE 0x8ebdf3 */
L_008eba98: ;
    s3_instruction(c, 0x008eba98u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 008eba98 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x008eba9bu, 2u, 0x16aull, 0x0ull);
    {   /* 008eba9b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008eba9du, 1u, 0x51ull, 0x0ull);
    {   /* 008eba9d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008eba9eu, 1u, 0x51ull, 0x0ull);
    {   /* 008eba9e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008eba9fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008eba9f MOV ECX,ESP */
    s3_instruction(c, 0x008ebaa1u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 008ebaa1 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x008ebaa4u, 1u, 0x53ull, 0x0ull);
    {   /* 008ebaa4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebaa5u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008ebaa5 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008ebaa8u, 5u, 0xffec8f49e8ull, 0x0ull);
    {   /* 008ebaa8 CALL 0x7b49f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebaadu);
        recomp_call(c, 0x7b49f6u);
    }
    s3_verify_return(c, 0x008ebaadu);
    s3_instruction(c, 0x008ebaadu, 1u, 0x53ull, 0x0ull);
    {   /* 008ebaad PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebaaeu, 1u, 0x53ull, 0x0ull);
    {   /* 008ebaae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebaafu, 1u, 0x53ull, 0x0ull);
    {   /* 008ebaaf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebab0u, 1u, 0x53ull, 0x0ull);
    {   /* 008ebab0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebab1u, 1u, 0x53ull, 0x0ull);
    {   /* 008ebab1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebab2u, 1u, 0x53ull, 0x0ull);
    {   /* 008ebab2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebab3u, 1u, 0x53ull, 0x0ull);
    {   /* 008ebab3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebab4u, 1u, 0x53ull, 0x0ull);
    {   /* 008ebab4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebab5u, 1u, 0x53ull, 0x0ull);
    {   /* 008ebab5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebab6u, 1u, 0x53ull, 0x0ull);
    {   /* 008ebab6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebab7u, 1u, 0x53ull, 0x0ull);
    {   /* 008ebab7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebab8u, 1u, 0x53ull, 0x0ull);
    {   /* 008ebab8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebab9u, 3u, 0x1075ffull, 0x0ull);
    {   /* 008ebab9 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebabcu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008ebabc MOV ECX,EDI */
    s3_instruction(c, 0x008ebabeu, 1u, 0x53ull, 0x0ull);
    {   /* 008ebabe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebabfu, 1u, 0x53ull, 0x0ull);
    {   /* 008ebabf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebac0u, 5u, 0xffffc78de8ull, 0x0ull);
    {   /* 008ebac0 CALL 0x8e8252 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebac5u);
        recomp_call(c, 0x8e8252u);
    }
    s3_verify_return(c, 0x008ebac5u);
    s3_instruction(c, 0x008ebac5u, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 008ebac5 MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x008ebac7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008ebac7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008ebacau, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 008ebaca MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x008ebaccu, 5u, 0xffb29bf4e8ull, 0x0ull);
    {   /* 008ebacc CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebad1u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x008ebad1u);
    s3_instruction(c, 0x008ebad1u, 2u, 0x16aull, 0x0ull);
    {   /* 008ebad1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebad3u, 1u, 0x51ull, 0x0ull);
    {   /* 008ebad3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebad4u, 1u, 0x51ull, 0x0ull);
    {   /* 008ebad4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebad5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008ebad5 MOV ECX,ESP */
    s3_instruction(c, 0x008ebad7u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 008ebad7 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x008ebadau, 1u, 0x53ull, 0x0ull);
    {   /* 008ebada PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebadbu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 008ebadb MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x008ebadeu, 5u, 0xffec8f13e8ull, 0x0ull);
    {   /* 008ebade CALL 0x7b49f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebae3u);
        recomp_call(c, 0x7b49f6u);
    }
    s3_verify_return(c, 0x008ebae3u);
    s3_instruction(c, 0x008ebae3u, 1u, 0x53ull, 0x0ull);
    {   /* 008ebae3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebae4u, 1u, 0x53ull, 0x0ull);
    {   /* 008ebae4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebae5u, 1u, 0x53ull, 0x0ull);
    {   /* 008ebae5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebae6u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 008ebae6 MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008ebae9u, 1u, 0x53ull, 0x0ull);
    {   /* 008ebae9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebaeau, 3u, 0x1c75ffull, 0x0ull);
    {   /* 008ebaea PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebaedu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 008ebaed MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008ebaf0u, 1u, 0x53ull, 0x0ull);
    {   /* 008ebaf0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebaf1u, 1u, 0x53ull, 0x0ull);
    {   /* 008ebaf1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebaf2u, 1u, 0x53ull, 0x0ull);
    {   /* 008ebaf2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebaf3u, 1u, 0x53ull, 0x0ull);
    {   /* 008ebaf3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebaf4u, 1u, 0x53ull, 0x0ull);
    {   /* 008ebaf4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebaf5u, 1u, 0x53ull, 0x0ull);
    {   /* 008ebaf5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebaf6u, 1u, 0x53ull, 0x0ull);
    {   /* 008ebaf6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebaf7u, 3u, 0x1475ffull, 0x0ull);
    {   /* 008ebaf7 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebafau, 1u, 0x57ull, 0x0ull);
    {   /* 008ebafa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebafbu, 3u, 0x875ffull, 0x0ull);
    {   /* 008ebafb PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebafeu, 5u, 0xffffc74fe8ull, 0x0ull);
    {   /* 008ebafe CALL 0x8e8252 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebb03u);
        recomp_call(c, 0x8e8252u);
    }
    s3_verify_return(c, 0x008ebb03u);
    s3_instruction(c, 0x008ebb03u, 3u, 0x185d39ull, 0x0ull);
    {   /* 008ebb03 CMP dword ptr [EBP + 0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0x18u);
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
    s3_instruction(c, 0x008ebb06u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008ebb06 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008ebb09u, 3u, 0x1c4589ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[0]));  /* 008ebb09 MOV dword ptr [EBP + 0x1c],EAX */
    s3_instruction(c, 0x008ebb0cu, 3u, 0x107d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[7]));  /* 008ebb0c MOV dword ptr [EBP + 0x10],EDI */
    s3_instruction(c, 0x008ebb0fu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ebb1b; }  /* 008ebb0f JE 0x8ebb1b */
    s3_instruction(c, 0x008ebb11u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 008ebb11 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x008ebb14u, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 008ebb14 MOV EDI,0x80004003 */
    s3_instruction(c, 0x008ebb19u, 2u, 0x19ebull, 0x0ull);
    goto L_008ebb34;  /* 008ebb19 JMP 0x8ebb34 */
L_008ebb1b: ;
    s3_instruction(c, 0x008ebb1bu, 2u, 0x1e39ull, 0x0ull);
    {   /* 008ebb1b CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x008ebb1du, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 008ebb1d MOV EDI,0x80004003 */
    s3_instruction(c, 0x008ebb22u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ebb2a; }  /* 008ebb22 JNE 0x8ebb2a */
    s3_instruction(c, 0x008ebb24u, 1u, 0x57ull, 0x0ull);
    {   /* 008ebb24 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebb25u, 5u, 0x1742bae8ull, 0x0ull);
    {   /* 008ebb25 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebb2au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ebb2au);
L_008ebb2a: ;
    s3_instruction(c, 0x008ebb2au, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 008ebb2a MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x008ebb2cu, 5u, 0xffb550cfe8ull, 0x0ull);
    {   /* 008ebb2c CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebb31u);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x008ebb31u);
    s3_instruction(c, 0x008ebb31u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 008ebb31 MOV dword ptr [EBP + -0x20],EAX */
L_008ebb34: ;
    s3_instruction(c, 0x008ebb34u, 3u, 0x185d39ull, 0x0ull);
    {   /* 008ebb34 CMP dword ptr [EBP + 0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0x18u);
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
    s3_instruction(c, 0x008ebb37u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ebb4f; }  /* 008ebb37 JE 0x8ebb4f */
    s3_instruction(c, 0x008ebb39u, 2u, 0x1e39ull, 0x0ull);
    {   /* 008ebb39 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x008ebb3bu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ebb43; }  /* 008ebb3b JNE 0x8ebb43 */
    s3_instruction(c, 0x008ebb3du, 1u, 0x57ull, 0x0ull);
    {   /* 008ebb3d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebb3eu, 5u, 0x1742a1e8ull, 0x0ull);
    {   /* 008ebb3e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebb43u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ebb43u);
L_008ebb43: ;
    s3_instruction(c, 0x008ebb43u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 008ebb43 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x008ebb45u, 5u, 0xffb550e0e8ull, 0x0ull);
    {   /* 008ebb45 CALL 0x440c2a */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebb4au);
        recomp_call(c, 0x440c2au);
    }
    s3_verify_return(c, 0x008ebb4au);
    s3_instruction(c, 0x008ebb4au, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 008ebb4a MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x008ebb4du, 2u, 0x3ebull, 0x0ull);
    goto L_008ebb52;  /* 008ebb4d JMP 0x8ebb52 */
L_008ebb4f: ;
    s3_instruction(c, 0x008ebb4fu, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 008ebb4f MOV dword ptr [EBP + -0x1c],EBX */
L_008ebb52: ;
    s3_instruction(c, 0x008ebb52u, 3u, 0x185d39ull, 0x0ull);
    {   /* 008ebb52 CMP dword ptr [EBP + 0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0x18u);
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
    s3_instruction(c, 0x008ebb55u, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ebb91; }  /* 008ebb55 JE 0x8ebb91 */
    s3_instruction(c, 0x008ebb57u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 008ebb57 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x008ebb5au, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ebb62; }  /* 008ebb5a JNE 0x8ebb62 */
    s3_instruction(c, 0x008ebb5cu, 1u, 0x57ull, 0x0ull);
    {   /* 008ebb5c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebb5du, 5u, 0x174282e8ull, 0x0ull);
    {   /* 008ebb5d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebb62u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ebb62u);
L_008ebb62: ;
    s3_instruction(c, 0x008ebb62u, 2u, 0x1e39ull, 0x0ull);
    {   /* 008ebb62 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x008ebb64u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ebb6c; }  /* 008ebb64 JNE 0x8ebb6c */
    s3_instruction(c, 0x008ebb66u, 1u, 0x57ull, 0x0ull);
    {   /* 008ebb66 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebb67u, 5u, 0x174278e8ull, 0x0ull);
    {   /* 008ebb67 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebb6cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ebb6cu);
L_008ebb6c: ;
    s3_instruction(c, 0x008ebb6cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008ebb6c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008ebb6fu, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 008ebb6f MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x008ebb71u, 5u, 0xffb5508ae8ull, 0x0ull);
    {   /* 008ebb71 CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebb76u);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x008ebb76u);
    s3_instruction(c, 0x008ebb76u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008ebb76 MOV ECX,EDI */
    s3_instruction(c, 0x008ebb78u, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 008ebb78 MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x008ebb7bu, 5u, 0xffb55080e8ull, 0x0ull);
    {   /* 008ebb7b CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebb80u);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x008ebb80u);
    s3_instruction(c, 0x008ebb80u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 008ebb80 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x008ebb83u, 2u, 0xc83bull, 0x0ull);
    {   /* 008ebb83 CMP ECX,EAX */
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
    s3_instruction(c, 0x008ebb85u, 2u, 0x57dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ebb8c; }  /* 008ebb85 JGE 0x8ebb8c */
    s3_instruction(c, 0x008ebb87u, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 008ebb87 MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x008ebb8au, 2u, 0x36ebull, 0x0ull);
    goto L_008ebbc2;  /* 008ebb8a JMP 0x8ebbc2 */
L_008ebb8c: ;
    s3_instruction(c, 0x008ebb8cu, 3u, 0x144d89ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[1]));  /* 008ebb8c MOV dword ptr [EBP + 0x14],ECX */
    s3_instruction(c, 0x008ebb8fu, 2u, 0x31ebull, 0x0ull);
    goto L_008ebbc2;  /* 008ebb8f JMP 0x8ebbc2 */
L_008ebb91: ;
    s3_instruction(c, 0x008ebb91u, 2u, 0x1e39ull, 0x0ull);
    {   /* 008ebb91 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x008ebb93u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ebb9b; }  /* 008ebb93 JNE 0x8ebb9b */
    s3_instruction(c, 0x008ebb95u, 1u, 0x57ull, 0x0ull);
    {   /* 008ebb95 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebb96u, 5u, 0x174249e8ull, 0x0ull);
    {   /* 008ebb96 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebb9bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ebb9bu);
L_008ebb9b: ;
    s3_instruction(c, 0x008ebb9bu, 3u, 0xf05d39ull, 0x0ull);
    {   /* 008ebb9b CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x008ebb9eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008ebb9e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008ebba0u, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 008ebba0 MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x008ebba3u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ebbab; }  /* 008ebba3 JNE 0x8ebbab */
    s3_instruction(c, 0x008ebba5u, 1u, 0x57ull, 0x0ull);
    {   /* 008ebba5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebba6u, 5u, 0x174239e8ull, 0x0ull);
    {   /* 008ebba6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebbabu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ebbabu);
L_008ebbab: ;
    s3_instruction(c, 0x008ebbabu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008ebbab MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008ebbaeu, 5u, 0xffb5504de8ull, 0x0ull);
    {   /* 008ebbae CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebbb3u);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x008ebbb3u);
    s3_instruction(c, 0x008ebbb3u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 008ebbb3 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x008ebbb6u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 008ebbb6 MOV EDI,EAX */
    s3_instruction(c, 0x008ebbb8u, 5u, 0xffb55043e8ull, 0x0ull);
    {   /* 008ebbb8 CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebbbdu);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x008ebbbdu);
    s3_instruction(c, 0x008ebbbdu, 2u, 0xf803ull, 0x0ull);
    {   /* 008ebbbd ADD EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x008ebbbfu, 3u, 0x147d89ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[7]));  /* 008ebbbf MOV dword ptr [EBP + 0x14],EDI */
L_008ebbc2: ;
    s3_instruction(c, 0x008ebbc2u, 3u, 0x185d39ull, 0x0ull);
    {   /* 008ebbc2 CMP dword ptr [EBP + 0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0x18u);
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
    s3_instruction(c, 0x008ebbc5u, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_008ebbfb; }  /* 008ebbc5 JE 0x8ebbfb */
    s3_instruction(c, 0x008ebbc7u, 2u, 0x1e39ull, 0x0ull);
    {   /* 008ebbc7 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x008ebbc9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ebbd5; }  /* 008ebbc9 JNE 0x8ebbd5 */
    s3_instruction(c, 0x008ebbcbu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008ebbcb PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebbd0u, 5u, 0x17420fe8ull, 0x0ull);
    {   /* 008ebbd0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebbd5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ebbd5u);
L_008ebbd5: ;
    s3_instruction(c, 0x008ebbd5u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 008ebbd5 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x008ebbd8u, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 008ebbd8 MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x008ebbdau, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ebbe6; }  /* 008ebbda JNE 0x8ebbe6 */
    s3_instruction(c, 0x008ebbdcu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008ebbdc PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebbe1u, 5u, 0x1741fee8ull, 0x0ull);
    {   /* 008ebbe1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebbe6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ebbe6u);
L_008ebbe6: ;
    s3_instruction(c, 0x008ebbe6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008ebbe6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008ebbe9u, 5u, 0xffb5503ce8ull, 0x0ull);
    {   /* 008ebbe9 CALL 0x440c2a */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebbeeu);
        recomp_call(c, 0x440c2au);
    }
    s3_verify_return(c, 0x008ebbeeu);
    s3_instruction(c, 0x008ebbeeu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008ebbee MOV ECX,EDI */
    s3_instruction(c, 0x008ebbf0u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008ebbf0 MOV ESI,EAX */
    s3_instruction(c, 0x008ebbf2u, 5u, 0xffb55033e8ull, 0x0ull);
    {   /* 008ebbf2 CALL 0x440c2a */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebbf7u);
        recomp_call(c, 0x440c2au);
    }
    s3_verify_return(c, 0x008ebbf7u);
    s3_instruction(c, 0x008ebbf7u, 2u, 0xf003ull, 0x0ull);
    {   /* 008ebbf7 ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x008ebbf9u, 2u, 0x38ebull, 0x0ull);
    goto L_008ebc33;  /* 008ebbf9 JMP 0x8ebc33 */
L_008ebbfb: ;
    s3_instruction(c, 0x008ebbfbu, 3u, 0xf05d39ull, 0x0ull);
    {   /* 008ebbfb CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x008ebbfeu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ebc0a; }  /* 008ebbfe JNE 0x8ebc0a */
    s3_instruction(c, 0x008ebc00u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008ebc00 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebc05u, 5u, 0x1741dae8ull, 0x0ull);
    {   /* 008ebc05 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebc0au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ebc0au);
L_008ebc0a: ;
    s3_instruction(c, 0x008ebc0au, 2u, 0x1e39ull, 0x0ull);
    {   /* 008ebc0a CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x008ebc0cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ebc18; }  /* 008ebc0c JNE 0x8ebc18 */
    s3_instruction(c, 0x008ebc0eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008ebc0e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebc13u, 5u, 0x1741cce8ull, 0x0ull);
    {   /* 008ebc13 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebc18u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ebc18u);
L_008ebc18: ;
    s3_instruction(c, 0x008ebc18u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008ebc18 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008ebc1bu, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 008ebc1b MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x008ebc1du, 5u, 0xffb55008e8ull, 0x0ull);
    {   /* 008ebc1d CALL 0x440c2a */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebc22u);
        recomp_call(c, 0x440c2au);
    }
    s3_verify_return(c, 0x008ebc22u);
    s3_instruction(c, 0x008ebc22u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008ebc22 MOV ECX,ESI */
    s3_instruction(c, 0x008ebc24u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 008ebc24 MOV EDI,EAX */
    s3_instruction(c, 0x008ebc26u, 5u, 0xffb54fffe8ull, 0x0ull);
    {   /* 008ebc26 CALL 0x440c2a */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebc2bu);
        recomp_call(c, 0x440c2au);
    }
    s3_verify_return(c, 0x008ebc2bu);
    s3_instruction(c, 0x008ebc2bu, 2u, 0xf83bull, 0x0ull);
    {   /* 008ebc2b CMP EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008ebc2du, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008ebc2d MOV ESI,EAX */
    s3_instruction(c, 0x008ebc2fu, 2u, 0x27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008ebc33; }  /* 008ebc2f JL 0x8ebc33 */
    s3_instruction(c, 0x008ebc31u, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 008ebc31 MOV ESI,EDI */
L_008ebc33: ;
    s3_instruction(c, 0x008ebc33u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008ebc33 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008ebc36u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 008ebc36 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x008ebc39u, 3u, 0x1148dull, 0x0ull);
    c->r[2] = (c->r[1] + c->r[0]);  /* 008ebc39 LEA EDX,dword ptr [ECX + EAX*0x1] */
    s3_instruction(c, 0x008ebc3cu, 5u, 0x320b8ull, 0x0ull);
    c->r[0] = 0x320u;  /* 008ebc3c MOV EAX,0x320 */
    s3_instruction(c, 0x008ebc41u, 2u, 0xd03bull, 0x0ull);
    {   /* 008ebc41 CMP EDX,EAX */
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
    s3_instruction(c, 0x008ebc43u, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008ebc4a; }  /* 008ebc43 JLE 0x8ebc4a */
    s3_instruction(c, 0x008ebc45u, 2u, 0xc12bull, 0x0ull);
    {   /* 008ebc45 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x008ebc47u, 3u, 0x1c4589ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[0]));  /* 008ebc47 MOV dword ptr [EBP + 0x1c],EAX */
L_008ebc4a: ;
    s3_instruction(c, 0x008ebc4au, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 008ebc4a CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x008ebc4du, 2u, 0x37dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ebc52; }  /* 008ebc4d JGE 0x8ebc52 */
    s3_instruction(c, 0x008ebc4fu, 3u, 0x1c5d89ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[3]));  /* 008ebc4f MOV dword ptr [EBP + 0x1c],EBX */
L_008ebc52: ;
    s3_instruction(c, 0x008ebc52u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 008ebc52 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008ebc55u, 3u, 0x60c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[0]);  /* 008ebc55 LEA ECX,dword ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x008ebc58u, 5u, 0x258b8ull, 0x0ull);
    c->r[0] = 0x258u;  /* 008ebc58 MOV EAX,0x258 */
    s3_instruction(c, 0x008ebc5du, 2u, 0xc83bull, 0x0ull);
    {   /* 008ebc5d CMP ECX,EAX */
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
    s3_instruction(c, 0x008ebc5fu, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008ebc66; }  /* 008ebc5f JLE 0x8ebc66 */
    s3_instruction(c, 0x008ebc61u, 2u, 0xc62bull, 0x0ull);
    {   /* 008ebc61 SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x008ebc63u, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 008ebc63 MOV dword ptr [EBP + 0x10],EAX */
L_008ebc66: ;
    s3_instruction(c, 0x008ebc66u, 3u, 0x105d39ull, 0x0ull);
    {   /* 008ebc66 CMP dword ptr [EBP + 0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x008ebc69u, 2u, 0x37dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ebc6e; }  /* 008ebc69 JGE 0x8ebc6e */
    s3_instruction(c, 0x008ebc6bu, 3u, 0x105d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[3]));  /* 008ebc6b MOV dword ptr [EBP + 0x10],EBX */
L_008ebc6e: ;
    s3_instruction(c, 0x008ebc6eu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 008ebc6e MOV ESI,0xbf6300 */
    s3_instruction(c, 0x008ebc73u, 1u, 0x56ull, 0x0ull);
    {   /* 008ebc73 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebc74u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 008ebc74 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008ebc77u, 5u, 0xffb17309e8ull, 0x0ull);
    {   /* 008ebc77 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebc7cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008ebc7cu);
    s3_instruction(c, 0x008ebc7cu, 1u, 0x56ull, 0x0ull);
    {   /* 008ebc7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebc7du, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008ebc7d LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008ebc80u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008ebc80 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008ebc84u, 5u, 0xffb172fce8ull, 0x0ull);
    {   /* 008ebc84 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebc89u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008ebc89u);
    s3_instruction(c, 0x008ebc89u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008ebc89 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008ebc8cu, 2u, 0xc33bull, 0x0ull);
    {   /* 008ebc8c CMP EAX,EBX */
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
    s3_instruction(c, 0x008ebc8eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008ebc8e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008ebc92u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ebca1; }  /* 008ebc92 JNE 0x8ebca1 */
    s3_instruction(c, 0x008ebc94u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008ebc94 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebc99u, 5u, 0x174146e8ull, 0x0ull);
    {   /* 008ebc99 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebc9eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ebc9eu);
    s3_instruction(c, 0x008ebc9eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008ebc9e MOV EAX,dword ptr [EBP + -0x10] */
L_008ebca1: ;
    s3_instruction(c, 0x008ebca1u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008ebca1 SUB ESP,0x10 */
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
    s3_instruction(c, 0x008ebca4u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008ebca4 MOV EDI,ESP */
    s3_instruction(c, 0x008ebca6u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 008ebca6 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008ebca9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008ebca9 MOVSD */
    s3_instruction(c, 0x008ebcaau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008ebcaa MOVSD */
    s3_instruction(c, 0x008ebcabu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008ebcab MOVSD */
    s3_instruction(c, 0x008ebcacu, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 008ebcac MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008ebcafu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008ebcaf MOVSD */
    s3_instruction(c, 0x008ebcb0u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008ebcb0 SUB ESP,0x10 */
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
    s3_instruction(c, 0x008ebcb3u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008ebcb3 MOV EDI,ESP */
    s3_instruction(c, 0x008ebcb5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008ebcb5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008ebcb7u, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 008ebcb7 LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008ebcbau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008ebcba MOVSD */
    s3_instruction(c, 0x008ebcbbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008ebcbb MOVSD */
    s3_instruction(c, 0x008ebcbcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008ebcbc MOVSD */
    s3_instruction(c, 0x008ebcbdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008ebcbd MOVSD */
    s3_instruction(c, 0x008ebcbeu, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 008ebcbe MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x008ebcc1u, 2u, 0xd603ull, 0x0ull);
    {   /* 008ebcc1 ADD EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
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
    s3_instruction(c, 0x008ebcc3u, 3u, 0x1c758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x1cu));  /* 008ebcc3 MOV ESI,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x008ebcc6u, 1u, 0x52ull, 0x0ull);
    {   /* 008ebcc6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebcc7u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 008ebcc7 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008ebccau, 2u, 0xd603ull, 0x0ull);
    {   /* 008ebcca ADD EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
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
    s3_instruction(c, 0x008ebcccu, 1u, 0x52ull, 0x0ull);
    {   /* 008ebccc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebccdu, 1u, 0x50ull, 0x0ull);
    {   /* 008ebccd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebcceu, 3u, 0x184589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[0]));  /* 008ebcce MOV dword ptr [EBP + 0x18],EAX */
    s3_instruction(c, 0x008ebcd1u, 6u, 0x9091ffull, 0x0ull);
    {   /* 008ebcd1 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x8ebcd7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ebcd7u);
    s3_instruction(c, 0x008ebcd7u, 2u, 0xc33bull, 0x0ull);
    {   /* 008ebcd7 CMP EAX,EBX */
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
    s3_instruction(c, 0x008ebcd9u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ebce9; }  /* 008ebcd9 JGE 0x8ebce9 */
    s3_instruction(c, 0x008ebcdbu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 008ebcdb PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebce0u, 3u, 0x1875ffull, 0x0ull);
    {   /* 008ebce0 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebce3u, 1u, 0x50ull, 0x0ull);
    {   /* 008ebce3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebce4u, 5u, 0x174109e8ull, 0x0ull);
    {   /* 008ebce4 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebce9u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008ebce9u);
L_008ebce9: ;
    s3_instruction(c, 0x008ebce9u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008ebce9 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008ebcecu, 1u, 0x50ull, 0x0ull);
    {   /* 008ebcec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebcedu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008ebced MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008ebcf1u, 5u, 0xffb16c27e8ull, 0x0ull);
    {   /* 008ebcf1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebcf6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ebcf6u);
    s3_instruction(c, 0x008ebcf6u, 2u, 0xc33bull, 0x0ull);
    {   /* 008ebcf6 CMP EAX,EBX */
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
    s3_instruction(c, 0x008ebcf8u, 1u, 0x59ull, 0x0ull);
    {   /* 008ebcf8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ebcf9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ebd01; }  /* 008ebcf9 JGE 0x8ebd01 */
    s3_instruction(c, 0x008ebcfbu, 1u, 0x50ull, 0x0ull);
    {   /* 008ebcfb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebcfcu, 5u, 0x1740e3e8ull, 0x0ull);
    {   /* 008ebcfc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebd01u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ebd01u);
L_008ebd01: ;
    s3_instruction(c, 0x008ebd01u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 008ebd01 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008ebd04u, 1u, 0x50ull, 0x0ull);
    {   /* 008ebd04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebd05u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008ebd05 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008ebd08u, 5u, 0xffb16c10e8ull, 0x0ull);
    {   /* 008ebd08 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebd0du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ebd0du);
    s3_instruction(c, 0x008ebd0du, 2u, 0xc33bull, 0x0ull);
    {   /* 008ebd0d CMP EAX,EBX */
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
    s3_instruction(c, 0x008ebd0fu, 1u, 0x59ull, 0x0ull);
    {   /* 008ebd0f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ebd10u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ebd18; }  /* 008ebd10 JGE 0x8ebd18 */
    s3_instruction(c, 0x008ebd12u, 1u, 0x50ull, 0x0ull);
    {   /* 008ebd12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebd13u, 5u, 0x1740cce8ull, 0x0ull);
    {   /* 008ebd13 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebd18u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ebd18u);
L_008ebd18: ;
    s3_instruction(c, 0x008ebd18u, 2u, 0x16aull, 0x0ull);
    {   /* 008ebd18 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebd1au, 3u, 0xf075ffull, 0x0ull);
    {   /* 008ebd1a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebd1du, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 008ebd1d LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008ebd20u, 5u, 0xffb252bae8ull, 0x0ull);
    {   /* 008ebd20 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebd25u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x008ebd25u);
    s3_instruction(c, 0x008ebd25u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 008ebd25 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008ebd28u, 2u, 0x1e39ull, 0x0ull);
    {   /* 008ebd28 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x008ebd2au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008ebd2a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008ebd2eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008ebd3a; }  /* 008ebd2e JNE 0x8ebd3a */
    s3_instruction(c, 0x008ebd30u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008ebd30 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebd35u, 5u, 0x1740aae8ull, 0x0ull);
    {   /* 008ebd35 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebd3au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ebd3au);
L_008ebd3a: ;
    s3_instruction(c, 0x008ebd3au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008ebd3a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008ebd3cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008ebd3c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008ebd3eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008ebd3e SUB ESP,0x10 */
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
    s3_instruction(c, 0x008ebd41u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008ebd41 MOV EDI,ESP */
    s3_instruction(c, 0x008ebd43u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 008ebd43 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008ebd46u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008ebd46 MOVSD */
    s3_instruction(c, 0x008ebd47u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008ebd47 MOVSD */
    s3_instruction(c, 0x008ebd48u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008ebd48 MOVSD */
    s3_instruction(c, 0x008ebd49u, 1u, 0x50ull, 0x0ull);
    {   /* 008ebd49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebd4au, 3u, 0x184589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[0]));  /* 008ebd4a MOV dword ptr [EBP + 0x18],EAX */
    s3_instruction(c, 0x008ebd4du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008ebd4d MOVSD */
    s3_instruction(c, 0x008ebd4eu, 3u, 0x6451ffull, 0x0ull);
    {   /* 008ebd4e CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x8ebd51u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008ebd51u);
    s3_instruction(c, 0x008ebd51u, 2u, 0xc33bull, 0x0ull);
    {   /* 008ebd51 CMP EAX,EBX */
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
    s3_instruction(c, 0x008ebd53u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ebd63; }  /* 008ebd53 JGE 0x8ebd63 */
    s3_instruction(c, 0x008ebd55u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 008ebd55 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebd5au, 3u, 0x1875ffull, 0x0ull);
    {   /* 008ebd5a PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebd5du, 1u, 0x50ull, 0x0ull);
    {   /* 008ebd5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebd5eu, 5u, 0x17408fe8ull, 0x0ull);
    {   /* 008ebd5e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebd63u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008ebd63u);
L_008ebd63: ;
    s3_instruction(c, 0x008ebd63u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 008ebd63 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008ebd66u, 1u, 0x50ull, 0x0ull);
    {   /* 008ebd66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebd67u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008ebd67 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008ebd6au, 5u, 0xffb16baee8ull, 0x0ull);
    {   /* 008ebd6a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebd6fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ebd6fu);
    s3_instruction(c, 0x008ebd6fu, 2u, 0xc33bull, 0x0ull);
    {   /* 008ebd6f CMP EAX,EBX */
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
    s3_instruction(c, 0x008ebd71u, 1u, 0x59ull, 0x0ull);
    {   /* 008ebd71 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ebd72u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ebd7a; }  /* 008ebd72 JGE 0x8ebd7a */
    s3_instruction(c, 0x008ebd74u, 1u, 0x50ull, 0x0ull);
    {   /* 008ebd74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebd75u, 5u, 0x17406ae8ull, 0x0ull);
    {   /* 008ebd75 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebd7au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ebd7au);
L_008ebd7a: ;
    s3_instruction(c, 0x008ebd7au, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 008ebd7a MOV ESI,0xbf6300 */
    s3_instruction(c, 0x008ebd7fu, 1u, 0x56ull, 0x0ull);
    {   /* 008ebd7f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebd80u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008ebd80 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008ebd83u, 5u, 0xffb3adfde8ull, 0x0ull);
    {   /* 008ebd83 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebd88u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x008ebd88u);
    s3_instruction(c, 0x008ebd88u, 1u, 0x56ull, 0x0ull);
    {   /* 008ebd88 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebd89u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 008ebd89 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008ebd8cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008ebd8c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008ebd90u, 5u, 0xffb3adf0e8ull, 0x0ull);
    {   /* 008ebd90 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebd95u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x008ebd95u);
    s3_instruction(c, 0x008ebd95u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 008ebd95 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008ebd98u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008ebd98 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008ebd9bu, 1u, 0x50ull, 0x0ull);
    {   /* 008ebd9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebd9cu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 008ebd9c LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008ebd9fu, 1u, 0x50ull, 0x0ull);
    {   /* 008ebd9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebda0u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 008ebda0 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008ebda3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 008ebda3 NEG EAX */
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
    s3_instruction(c, 0x008ebda5u, 1u, 0x50ull, 0x0ull);
    {   /* 008ebda5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebda6u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 008ebda6 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008ebda9u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 008ebda9 NEG EAX */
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
    s3_instruction(c, 0x008ebdabu, 1u, 0x50ull, 0x0ull);
    {   /* 008ebdab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebdacu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008ebdac MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008ebdb0u, 5u, 0xffb3c446e8ull, 0x0ull);
    {   /* 008ebdb0 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebdb5u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x008ebdb5u);
    s3_instruction(c, 0x008ebdb5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008ebdb5 MOV ECX,EAX */
    s3_instruction(c, 0x008ebdb7u, 5u, 0xffb46e71e8ull, 0x0ull);
    {   /* 008ebdb7 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebdbcu);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x008ebdbcu);
    s3_instruction(c, 0x008ebdbcu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 008ebdbc LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008ebdbfu, 1u, 0x50ull, 0x0ull);
    {   /* 008ebdbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebdc0u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008ebdc0 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008ebdc4u, 5u, 0xffb16b54e8ull, 0x0ull);
    {   /* 008ebdc4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebdc9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ebdc9u);
    s3_instruction(c, 0x008ebdc9u, 2u, 0xc33bull, 0x0ull);
    {   /* 008ebdc9 CMP EAX,EBX */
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
    s3_instruction(c, 0x008ebdcbu, 1u, 0x59ull, 0x0ull);
    {   /* 008ebdcb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ebdccu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ebdd4; }  /* 008ebdcc JGE 0x8ebdd4 */
    s3_instruction(c, 0x008ebdceu, 1u, 0x50ull, 0x0ull);
    {   /* 008ebdce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebdcfu, 5u, 0x174010e8ull, 0x0ull);
    {   /* 008ebdcf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebdd4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ebdd4u);
L_008ebdd4: ;
    s3_instruction(c, 0x008ebdd4u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008ebdd4 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008ebdd7u, 1u, 0x50ull, 0x0ull);
    {   /* 008ebdd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebdd8u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008ebdd8 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008ebddbu, 5u, 0xffb16b3de8ull, 0x0ull);
    {   /* 008ebddb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebde0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008ebde0u);
    s3_instruction(c, 0x008ebde0u, 2u, 0xc33bull, 0x0ull);
    {   /* 008ebde0 CMP EAX,EBX */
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
    s3_instruction(c, 0x008ebde2u, 1u, 0x59ull, 0x0ull);
    {   /* 008ebde2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008ebde3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008ebdeb; }  /* 008ebde3 JGE 0x8ebdeb */
    s3_instruction(c, 0x008ebde5u, 1u, 0x50ull, 0x0ull);
    {   /* 008ebde5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008ebde6u, 5u, 0x173ff9e8ull, 0x0ull);
    {   /* 008ebde6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebdebu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008ebdebu);
L_008ebdeb: ;
    s3_instruction(c, 0x008ebdebu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008ebdeb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008ebdeeu, 5u, 0xffb298d2e8ull, 0x0ull);
    {   /* 008ebdee CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8ebdf3u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x008ebdf3u);
L_008ebdf3: ;
    s3_instruction(c, 0x008ebdf3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008ebdf3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008ebdf6u, 1u, 0x5full, 0x0ull);
    {   /* 008ebdf6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008ebdf7u, 1u, 0x5eull, 0x0ull);
    {   /* 008ebdf7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008ebdf8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008ebdf8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008ebdffu, 1u, 0x5bull, 0x0ull);
    {   /* 008ebdff POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008ebe00u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008ebe00 LEAVE */
    s3_instruction(c, 0x008ebe01u, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 008ebe01 RET 0x18 */
}
