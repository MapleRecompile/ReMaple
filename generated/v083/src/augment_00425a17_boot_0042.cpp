#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00420069(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420069u, 2u, 0xb00ull, 0x0ull);
    {   /* 00420069 ADD byte ptr [EBX],CL */
        uint32_t ad_ = c->r[3];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042006bu, 5u, 0x317be800bfull, 0x0ull);
    c->r[7] = 0x317be800u;  /* 0042006b MOV EDI,0x317be800 */
    c->eip = 0x42006bu; recomp_jump(c, 0x420070u); return;
}
void fn_004244b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004244b0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004244b0 RET */
}
void fn_004244ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004244ecu, 5u, 0xbed618b8ull, 0x0ull);
    c->r[0] = 0xbed618u;  /* 004244ec MOV EAX,0xbed618 */
    s3_instruction(c, 0x004244f1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004244f1 RET */
}
void fn_004244f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004244f2u, 5u, 0xbed618b8ull, 0x0ull);
    c->r[0] = 0xbed618u;  /* 004244f2 MOV EAX,0xbed618 */
    s3_instruction(c, 0x004244f7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004244f7 MOV ECX,EAX */
    s3_instruction(c, 0x004244f9u, 2u, 0xc985ull, 0x0ull);
    {   /* 004244f9 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004244fbu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00424509; }  /* 004244fb JE 0x424509 */
L_004244fd: ;
    s3_instruction(c, 0x004244fdu, 4u, 0x424443bull, 0x0ull);
    {   /* 004244fd CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x00424501u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042450e; }  /* 00424501 JE 0x42450e */
    s3_instruction(c, 0x00424503u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00424503 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00424505u, 2u, 0xc085ull, 0x0ull);
    {   /* 00424505 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00424507u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004244fd; }  /* 00424507 JNE 0x4244fd */
L_00424509: ;
    s3_instruction(c, 0x00424509u, 2u, 0xc033ull, 0x0ull);
    {   /* 00424509 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0042450b: ;
    s3_instruction(c, 0x0042450bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0042450b RET 0x4 */
L_0042450e: ;
    s3_instruction(c, 0x0042450eu, 2u, 0x16aull, 0x0ull);
    {   /* 0042450e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00424510u, 1u, 0x58ull, 0x0ull);
    {   /* 00424510 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00424511u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0042450b;  /* 00424511 JMP 0x42450b */
}
void fn_00425a17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00425a17u, 1u, 0x56ull, 0x0ull);
    {   /* 00425a17 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425a18u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00425a18 MOV ESI,ECX */
    s3_instruction(c, 0x00425a1au, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00425a1a CALL 0x425a3b */
        c->r[4] -= 4; wr32(c->r[4], 0x425a1fu);
        recomp_call(c, 0x425a3bu);
    }
    s3_verify_return(c, 0x00425a1fu);
    s3_instruction(c, 0x00425a1fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00425a1f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00425a24u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00425a34; }  /* 00425a24 JE 0x425a34 */
    s3_instruction(c, 0x00425a26u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00425a26 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00425a29u, 1u, 0x50ull, 0x0ull);
    {   /* 00425a29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00425a2au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00425a2a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00425a2fu, 5u, 0xfffdd7b9e8ull, 0x0ull);
    {   /* 00425a2f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x425a34u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00425a34u);
L_00425a34: ;
    s3_instruction(c, 0x00425a34u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00425a34 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00425a37u, 1u, 0x5eull, 0x0ull);
    {   /* 00425a37 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00425a38u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00425a38 RET 0x4 */
}
