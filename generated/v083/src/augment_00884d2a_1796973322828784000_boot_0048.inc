#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00483169(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00483169u, 6u, 0x1e8c181ull, 0x0ull);
    {   /* 00483169 ADD ECX,0x1e8 */
        uint32_t a_ = c->r[1], b_ = 0x1e8u;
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
    s3_instruction(c, 0x0048316fu, 5u, 0x463cafe9ull, 0x0ull);
    c->eip = 0x48316fu; recomp_jump(c, 0x8e6e23u); return;  /* 0048316f JMP 0x8e6e23 */
}
void fn_00483174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00483174u, 5u, 0xbec370b8ull, 0x0ull);
    c->r[0] = 0xbec370u;  /* 00483174 MOV EAX,0xbec370 */
    s3_instruction(c, 0x00483179u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00483179 RET */
}
void fn_0048317a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0048317au, 5u, 0xbec370b8ull, 0x0ull);
    c->r[0] = 0xbec370u;  /* 0048317a MOV EAX,0xbec370 */
    s3_instruction(c, 0x0048317fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0048317f MOV ECX,EAX */
    s3_instruction(c, 0x00483181u, 2u, 0xc985ull, 0x0ull);
    {   /* 00483181 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00483183u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00483191; }  /* 00483183 JE 0x483191 */
L_00483185: ;
    s3_instruction(c, 0x00483185u, 4u, 0x424443bull, 0x0ull);
    {   /* 00483185 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x00483189u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00483196; }  /* 00483189 JE 0x483196 */
    s3_instruction(c, 0x0048318bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0048318b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0048318du, 2u, 0xc085ull, 0x0ull);
    {   /* 0048318d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048318fu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00483185; }  /* 0048318f JNE 0x483185 */
L_00483191: ;
    s3_instruction(c, 0x00483191u, 2u, 0xc033ull, 0x0ull);
    {   /* 00483191 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00483193: ;
    s3_instruction(c, 0x00483193u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00483193 RET 0x4 */
L_00483196: ;
    s3_instruction(c, 0x00483196u, 2u, 0x16aull, 0x0ull);
    {   /* 00483196 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483198u, 1u, 0x58ull, 0x0ull);
    {   /* 00483198 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00483199u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00483193;  /* 00483199 JMP 0x483193 */
}
void fn_00483f31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00483f31u, 1u, 0x56ull, 0x0ull);
    {   /* 00483f31 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483f32u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00483f32 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00483f36u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00483f36 MOV ESI,ECX */
    s3_instruction(c, 0x00483f38u, 5u, 0x55c28be8ull, 0x0ull);
    {   /* 00483f38 CALL 0x9e01c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x483f3du);
        recomp_call(c, 0x9e01c8u);
    }
    s3_verify_return(c, 0x00483f3du);
    s3_instruction(c, 0x00483f3du, 6u, 0x1e88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1e8u);  /* 00483f3d LEA ECX,dword ptr [ESI + 0x1e8] */
    s3_instruction(c, 0x00483f43u, 5u, 0x462edbe8ull, 0x0ull);
    {   /* 00483f43 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x483f48u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x00483f48u);
    s3_instruction(c, 0x00483f48u, 1u, 0x5eull, 0x0ull);
    {   /* 00483f48 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00483f49u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00483f49 RET 0x4 */
}
