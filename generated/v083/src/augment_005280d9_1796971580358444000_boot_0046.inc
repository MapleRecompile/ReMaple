#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00468ce5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00468ce5u, 6u, 0x550c181ull, 0x0ull);
    {   /* 00468ce5 ADD ECX,0x550 */
        uint32_t a_ = c->r[1], b_ = 0x550u;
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
    s3_instruction(c, 0x00468cebu, 5u, 0x44364e8ull, 0x0ull);
    {   /* 00468ceb CALL 0x4ad054 */
        c->r[4] -= 4; wr32(c->r[4], 0x468cf0u);
        recomp_call(c, 0x4ad054u);
    }
    s3_verify_return(c, 0x00468cf0u);
    s3_instruction(c, 0x00468cf0u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00468cf0 RET 0x10 */
}
void fn_00468cf3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00468cf3u, 2u, 0x16aull, 0x0ull);
    {   /* 00468cf3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00468cf5u, 1u, 0x58ull, 0x0ull);
    {   /* 00468cf5 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00468cf6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00468cf6 RET 0x4 */
}
void fn_00468cf9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00468cf9u, 6u, 0x1de0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x1de0u));  /* 00468cf9 MOV EAX,dword ptr [ECX + 0x1de0] */
    s3_instruction(c, 0x00468cffu, 6u, 0x1de0c181ull, 0x0ull);
    {   /* 00468cff ADD ECX,0x1de0 */
        uint32_t a_ = c->r[1], b_ = 0x1de0u;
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
    s3_instruction(c, 0x00468d05u, 3u, 0x3450ffull, 0x0ull);
    {   /* 00468d05 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x468d08u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00468d08u);
    s3_instruction(c, 0x00468d08u, 2u, 0xc033ull, 0x0ull);
    {   /* 00468d08 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00468d0au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00468d0a RET 0x8 */
}
void fn_00468d0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00468d0du, 5u, 0xbec310b8ull, 0x0ull);
    c->r[0] = 0xbec310u;  /* 00468d0d MOV EAX,0xbec310 */
    s3_instruction(c, 0x00468d12u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00468d12 RET */
}
void fn_00468d13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00468d13u, 5u, 0xbec310b8ull, 0x0ull);
    c->r[0] = 0xbec310u;  /* 00468d13 MOV EAX,0xbec310 */
    s3_instruction(c, 0x00468d18u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00468d18 MOV ECX,EAX */
    s3_instruction(c, 0x00468d1au, 2u, 0xc985ull, 0x0ull);
    {   /* 00468d1a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00468d1cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00468d2a; }  /* 00468d1c JE 0x468d2a */
L_00468d1e: ;
    s3_instruction(c, 0x00468d1eu, 4u, 0x424443bull, 0x0ull);
    {   /* 00468d1e CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00468d22u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00468d2f; }  /* 00468d22 JE 0x468d2f */
    s3_instruction(c, 0x00468d24u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00468d24 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00468d26u, 2u, 0xc085ull, 0x0ull);
    {   /* 00468d26 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00468d28u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00468d1e; }  /* 00468d28 JNE 0x468d1e */
L_00468d2a: ;
    s3_instruction(c, 0x00468d2au, 2u, 0xc033ull, 0x0ull);
    {   /* 00468d2a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00468d2c: ;
    s3_instruction(c, 0x00468d2cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00468d2c RET 0x4 */
L_00468d2f: ;
    s3_instruction(c, 0x00468d2fu, 2u, 0x16aull, 0x0ull);
    {   /* 00468d2f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00468d31u, 1u, 0x58ull, 0x0ull);
    {   /* 00468d31 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00468d32u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00468d2c;  /* 00468d32 JMP 0x468d2c */
}
void fn_0046959a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046959au, 1u, 0x56ull, 0x0ull);
    {   /* 0046959a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046959bu, 2u, 0x6aull, 0x0ull);
    {   /* 0046959b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046959du, 5u, 0x3e868ull, 0x0ull);
    {   /* 0046959d PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004695a2u, 5u, 0x25868ull, 0x0ull);
    {   /* 004695a2 PUSH 0x258 */
        uint32_t v_ = 0x258u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004695a7u, 2u, 0x6aull, 0x0ull);
    {   /* 004695a7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004695a9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004695a9 MOV ESI,ECX */
    s3_instruction(c, 0x004695abu, 6u, 0xbebf940d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf94u);  /* 004695ab MOV ECX,dword ptr [0xbebf94] */
    s3_instruction(c, 0x004695b1u, 2u, 0x6aull, 0x0ull);
    {   /* 004695b1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004695b3u, 5u, 0xfffd5d49e8ull, 0x0ull);
    {   /* 004695b3 CALL 0x43f301 */
        c->r[4] -= 4; wr32(c->r[4], 0x4695b8u);
        recomp_call(c, 0x43f301u);
    }
    s3_verify_return(c, 0x004695b8u);
    s3_instruction(c, 0x004695b8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004695b8 MOV ECX,ESI */
    s3_instruction(c, 0x004695bau, 5u, 0x30d8a6e8ull, 0x0ull);
    {   /* 004695ba CALL 0x776e65 */
        c->r[4] -= 4; wr32(c->r[4], 0x4695bfu);
        recomp_call(c, 0x776e65u);
    }
    s3_verify_return(c, 0x004695bfu);
    s3_instruction(c, 0x004695bfu, 2u, 0x6aull, 0x0ull);
    {   /* 004695bf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004695c1u, 6u, 0x53c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x53cu);  /* 004695c1 LEA ECX,dword ptr [ESI + 0x53c] */
    s3_instruction(c, 0x004695c7u, 5u, 0xfffbf146e8ull, 0x0ull);
    {   /* 004695c7 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x4695ccu);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x004695ccu);
    s3_instruction(c, 0x004695ccu, 6u, 0x5548e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x554u);  /* 004695cc LEA ECX,dword ptr [ESI + 0x554] */
    s3_instruction(c, 0x004695d2u, 5u, 0x576ad8e8ull, 0x0ull);
    {   /* 004695d2 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x4695d7u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x004695d7u);
    s3_instruction(c, 0x004695d7u, 6u, 0x9a48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9a4u);  /* 004695d7 LEA ECX,dword ptr [ESI + 0x9a4] */
    s3_instruction(c, 0x004695ddu, 5u, 0x576acde8ull, 0x0ull);
    {   /* 004695dd CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x4695e2u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x004695e2u);
    s3_instruction(c, 0x004695e2u, 6u, 0xf408e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf40u);  /* 004695e2 LEA ECX,dword ptr [ESI + 0xf40] */
    s3_instruction(c, 0x004695e8u, 5u, 0x576ac2e8ull, 0x0ull);
    {   /* 004695e8 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x4695edu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x004695edu);
    s3_instruction(c, 0x004695edu, 6u, 0x150c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x150cu);  /* 004695ed LEA ECX,dword ptr [ESI + 0x150c] */
    s3_instruction(c, 0x004695f3u, 5u, 0x576ab7e8ull, 0x0ull);
    {   /* 004695f3 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x4695f8u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x004695f8u);
    s3_instruction(c, 0x004695f8u, 6u, 0x15bc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x15bcu);  /* 004695f8 LEA ECX,dword ptr [ESI + 0x15bc] */
    s3_instruction(c, 0x004695feu, 5u, 0x576aace8ull, 0x0ull);
    {   /* 004695fe CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x469603u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00469603u);
    s3_instruction(c, 0x00469603u, 6u, 0x1d5c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1d5cu);  /* 00469603 LEA ECX,dword ptr [ESI + 0x1d5c] */
    s3_instruction(c, 0x00469609u, 5u, 0x576aa1e8ull, 0x0ull);
    {   /* 00469609 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x46960eu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x0046960eu);
    s3_instruction(c, 0x0046960eu, 6u, 0x1de08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1de0u);  /* 0046960e LEA ECX,dword ptr [ESI + 0x1de0] */
    s3_instruction(c, 0x00469614u, 5u, 0x576a96e8ull, 0x0ull);
    {   /* 00469614 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x469619u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00469619u);
    s3_instruction(c, 0x00469619u, 6u, 0x1e708e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1e70u);  /* 00469619 LEA ECX,dword ptr [ESI + 0x1e70] */
    s3_instruction(c, 0x0046961fu, 5u, 0x576a8be8ull, 0x0ull);
    {   /* 0046961f CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x469624u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00469624u);
    s3_instruction(c, 0x00469624u, 1u, 0x5eull, 0x0ull);
    {   /* 00469624 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00469625u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00469625 RET */
}
