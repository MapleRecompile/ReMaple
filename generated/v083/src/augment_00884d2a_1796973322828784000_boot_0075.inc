#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007543ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007543adu, 1u, 0x56ull, 0x0ull);
    {   /* 007543ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007543aeu, 4u, 0x82474ffull, 0x0ull);
    {   /* 007543ae PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007543b2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007543b2 MOV ESI,ECX */
    s3_instruction(c, 0x007543b4u, 5u, 0x28be0fe8ull, 0x0ull);
    {   /* 007543b4 CALL 0x9e01c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7543b9u);
        recomp_call(c, 0x9e01c8u);
    }
    s3_verify_return(c, 0x007543b9u);
    s3_instruction(c, 0x007543b9u, 6u, 0x1188e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x118u);  /* 007543b9 LEA ECX,dword ptr [ESI + 0x118] */
    s3_instruction(c, 0x007543bfu, 5u, 0x192a5fe8ull, 0x0ull);
    {   /* 007543bf CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x7543c4u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x007543c4u);
    s3_instruction(c, 0x007543c4u, 1u, 0x5eull, 0x0ull);
    {   /* 007543c4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007543c5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007543c5 RET 0x4 */
}
void fn_00757233(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00757233u, 6u, 0x118c181ull, 0x0ull);
    {   /* 00757233 ADD ECX,0x118 */
        uint32_t a_ = c->r[1], b_ = 0x118u;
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
    s3_instruction(c, 0x00757239u, 5u, 0x18fbe5e9ull, 0x0ull);
    c->eip = 0x757239u; recomp_jump(c, 0x8e6e23u); return;  /* 00757239 JMP 0x8e6e23 */
}
void fn_0075723e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0075723eu, 5u, 0xbede00b8ull, 0x0ull);
    c->r[0] = 0xbede00u;  /* 0075723e MOV EAX,0xbede00 */
    s3_instruction(c, 0x00757243u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00757243 RET */
}
void fn_00757244(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00757244u, 5u, 0xbede00b8ull, 0x0ull);
    c->r[0] = 0xbede00u;  /* 00757244 MOV EAX,0xbede00 */
    s3_instruction(c, 0x00757249u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00757249 MOV ECX,EAX */
    s3_instruction(c, 0x0075724bu, 2u, 0xc985ull, 0x0ull);
    {   /* 0075724b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075724du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0075725b; }  /* 0075724d JE 0x75725b */
L_0075724f: ;
    s3_instruction(c, 0x0075724fu, 4u, 0x424443bull, 0x0ull);
    {   /* 0075724f CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x00757253u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00757260; }  /* 00757253 JE 0x757260 */
    s3_instruction(c, 0x00757255u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00757255 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00757257u, 2u, 0xc085ull, 0x0ull);
    {   /* 00757257 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00757259u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0075724f; }  /* 00757259 JNE 0x75724f */
L_0075725b: ;
    s3_instruction(c, 0x0075725bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0075725b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0075725d: ;
    s3_instruction(c, 0x0075725du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0075725d RET 0x4 */
L_00757260: ;
    s3_instruction(c, 0x00757260u, 2u, 0x16aull, 0x0ull);
    {   /* 00757260 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00757262u, 1u, 0x58ull, 0x0ull);
    {   /* 00757262 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00757263u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0075725d;  /* 00757263 JMP 0x75725d */
}
