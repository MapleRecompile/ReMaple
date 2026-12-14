#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0092e007(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092e007u, 1u, 0x55ull, 0x0ull);
    {   /* 0092e007 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e008u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0092e008 MOV EBP,ESP */
    s3_instruction(c, 0x0092e00au, 1u, 0x51ull, 0x0ull);
    {   /* 0092e00a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e00bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0092e00b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0092e00eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0092e00e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e012u, 4u, 0x46083ull, 0x0ull);
    {   /* 0092e012 AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e016u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0092e016 LEAVE */
    s3_instruction(c, 0x0092e017u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0092e017 RET 0x4 */
}
void fn_0092e065(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092e065u, 5u, 0xbf1270b8ull, 0x0ull);
    c->r[0] = 0xbf1270u;  /* 0092e065 MOV EAX,0xbf1270 */
    s3_instruction(c, 0x0092e06au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0092e06a RET */
}
void fn_0092e06b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092e06bu, 5u, 0xbf1270b8ull, 0x0ull);
    c->r[0] = 0xbf1270u;  /* 0092e06b MOV EAX,0xbf1270 */
    s3_instruction(c, 0x0092e070u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0092e070 MOV ECX,EAX */
    s3_instruction(c, 0x0092e072u, 2u, 0xc985ull, 0x0ull);
    {   /* 0092e072 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e074u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092e082; }  /* 0092e074 JE 0x92e082 */
L_0092e076: ;
    s3_instruction(c, 0x0092e076u, 4u, 0x424443bull, 0x0ull);
    {   /* 0092e076 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x0092e07au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092e087; }  /* 0092e07a JE 0x92e087 */
    s3_instruction(c, 0x0092e07cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0092e07c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0092e07eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0092e07e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e080u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0092e076; }  /* 0092e080 JNE 0x92e076 */
L_0092e082: ;
    s3_instruction(c, 0x0092e082u, 2u, 0xc033ull, 0x0ull);
    {   /* 0092e082 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0092e084: ;
    s3_instruction(c, 0x0092e084u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0092e084 RET 0x4 */
L_0092e087: ;
    s3_instruction(c, 0x0092e087u, 2u, 0x16aull, 0x0ull);
    {   /* 0092e087 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e089u, 1u, 0x58ull, 0x0ull);
    {   /* 0092e089 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0092e08au, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0092e084;  /* 0092e08a JMP 0x92e084 */
}
void fn_0092e09a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092e09au, 1u, 0x56ull, 0x0ull);
    {   /* 0092e09a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e09bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0092e09b MOV ESI,ECX */
    s3_instruction(c, 0x0092e09du, 5u, 0x111e8ull, 0x0ull);
    {   /* 0092e09d CALL 0x92e1b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x92e0a2u);
        recomp_call(c, 0x92e1b3u);
    }
    s3_verify_return(c, 0x0092e0a2u);
    s3_instruction(c, 0x0092e0a2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0092e0a2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092e0a7u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092e0b7; }  /* 0092e0a7 JE 0x92e0b7 */
    s3_instruction(c, 0x0092e0a9u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0092e0a9 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0092e0acu, 1u, 0x50ull, 0x0ull);
    {   /* 0092e0ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092e0adu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0092e0ad MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0092e0b2u, 5u, 0xffad5136e8ull, 0x0ull);
    {   /* 0092e0b2 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x92e0b7u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0092e0b7u);
L_0092e0b7: ;
    s3_instruction(c, 0x0092e0b7u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0092e0b7 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0092e0bau, 1u, 0x5eull, 0x0ull);
    {   /* 0092e0ba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092e0bbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0092e0bb RET 0x4 */
}
