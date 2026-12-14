#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009f002b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f002bu, 5u, 0xae7b64b8ull, 0x0ull);
    c->r[0] = 0xae7b64u;  /* 009f002b MOV EAX,0xae7b64 */
    s3_instruction(c, 0x009f0030u, 5u, 0x70b63e8ull, 0x0ull);
    {   /* 009f0030 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f0035u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009f0035u);
    s3_instruction(c, 0x009f0035u, 1u, 0x51ull, 0x0ull);
    {   /* 009f0035 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f0036u, 1u, 0x51ull, 0x0ull);
    {   /* 009f0036 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f0037u, 1u, 0x56ull, 0x0ull);
    {   /* 009f0037 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f0038u, 1u, 0x57ull, 0x0ull);
    {   /* 009f0038 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f0039u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009f0039 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009f003bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009f003b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f003fu, 2u, 0xc085ull, 0x0ull);
    {   /* 009f003f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f0041u, 5u, 0xbdb5a0beull, 0x0ull);
    c->r[6] = 0xbdb5a0u;  /* 009f0041 MOV ESI,0xbdb5a0 */
    s3_instruction(c, 0x009f0046u, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009f0067; }  /* 009f0046 JE 0x9f0067 */
    s3_instruction(c, 0x009f0048u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009f0048 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009f004au, 3u, 0xf0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffff0u);  /* 009f004a LEA EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009f004du, 1u, 0x52ull, 0x0ull);
    {   /* 009f004d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f004eu, 1u, 0x56ull, 0x0ull);
    {   /* 009f004e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f004fu, 1u, 0x50ull, 0x0ull);
    {   /* 009f004f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f0050u, 2u, 0x11ffull, 0x0ull);
    {   /* 009f0050 CALL dword ptr [ECX] */
        uint32_t t_ = rd32(c->r[1]);
        c->r[4] -= 4; wr32(c->r[4], 0x9f0052u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f0052u);
    s3_instruction(c, 0x009f0052u, 2u, 0xc085ull, 0x0ull);
    {   /* 009f0052 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f0054u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009f005c; }  /* 009f0054 JGE 0x9f005c */
    s3_instruction(c, 0x009f0056u, 1u, 0x50ull, 0x0ull);
    {   /* 009f0056 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f0057u, 5u, 0x6fd88e8ull, 0x0ull);
    {   /* 009f0057 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f005cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009f005cu);
L_009f005c: ;
    s3_instruction(c, 0x009f005cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009f005c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009f005fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009f005f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009f0061u, 1u, 0x50ull, 0x0ull);
    {   /* 009f0061 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f0062u, 3u, 0x851ffull, 0x0ull);
    {   /* 009f0062 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9f0065u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f0065u);
    s3_instruction(c, 0x009f0065u, 2u, 0x4ebull, 0x0ull);
    goto L_009f006b;  /* 009f0065 JMP 0x9f006b */
L_009f0067: ;
    s3_instruction(c, 0x009f0067u, 4u, 0xf06583ull, 0x0ull);
    {   /* 009f0067 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009f006b: ;
    s3_instruction(c, 0x009f006bu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 009f006b MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009f006eu, 2u, 0xff85ull, 0x0ull);
    {   /* 009f006e TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f0070u, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009f0091; }  /* 009f0070 JE 0x9f0091 */
    s3_instruction(c, 0x009f0072u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009f0072 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009f0074u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009f0074 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009f0077u, 1u, 0x51ull, 0x0ull);
    {   /* 009f0077 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f0078u, 1u, 0x56ull, 0x0ull);
    {   /* 009f0078 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f0079u, 1u, 0x57ull, 0x0ull);
    {   /* 009f0079 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f007au, 2u, 0x10ffull, 0x0ull);
    {   /* 009f007a CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9f007cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f007cu);
    s3_instruction(c, 0x009f007cu, 2u, 0xc085ull, 0x0ull);
    {   /* 009f007c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f007eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009f0086; }  /* 009f007e JGE 0x9f0086 */
    s3_instruction(c, 0x009f0080u, 1u, 0x50ull, 0x0ull);
    {   /* 009f0080 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f0081u, 5u, 0x6fd5ee8ull, 0x0ull);
    {   /* 009f0081 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f0086u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009f0086u);
L_009f0086: ;
    s3_instruction(c, 0x009f0086u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009f0086 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009f0089u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009f0089 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009f008bu, 1u, 0x50ull, 0x0ull);
    {   /* 009f008b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f008cu, 3u, 0x851ffull, 0x0ull);
    {   /* 009f008c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9f008fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f008fu);
    s3_instruction(c, 0x009f008fu, 2u, 0x4ebull, 0x0ull);
    goto L_009f0095;  /* 009f008f JMP 0x9f0095 */
L_009f0091: ;
    s3_instruction(c, 0x009f0091u, 4u, 0xec6583ull, 0x0ull);
    {   /* 009f0091 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009f0095: ;
    s3_instruction(c, 0x009f0095u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 009f0095 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009f0098u, 3u, 0xec752bull, 0x0ull);
    {   /* 009f0098 SUB ESI,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xffffffecu));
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
    s3_instruction(c, 0x009f009bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009f009b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f009fu, 3u, 0x2fec1ull, 0x0ull);
    c->r[6] = sar32_f(c, c->r[6], 0x2u);  /* 009f009f SAR ESI,0x2 */
    s3_instruction(c, 0x009f00a2u, 2u, 0xff85ull, 0x0ull);
    {   /* 009f00a2 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f00a4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009f00ac; }  /* 009f00a4 JE 0x9f00ac */
    s3_instruction(c, 0x009f00a6u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009f00a6 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009f00a8u, 1u, 0x57ull, 0x0ull);
    {   /* 009f00a8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f00a9u, 3u, 0x850ffull, 0x0ull);
    {   /* 009f00a9 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9f00acu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f00acu);
L_009f00ac: ;
    s3_instruction(c, 0x009f00acu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009f00ac MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009f00afu, 1u, 0x5full, 0x0ull);
    {   /* 009f00af POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009f00b0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009f00b0 MOV EAX,ESI */
    s3_instruction(c, 0x009f00b2u, 1u, 0x5eull, 0x0ull);
    {   /* 009f00b2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009f00b3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009f00b3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009f00bau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009f00ba LEAVE */
    s3_instruction(c, 0x009f00bbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009f00bb RET 0x4 */
}
void fn_009f00be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f00beu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 009f00be MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x009f00c2u, 2u, 0xc085ull, 0x0ull);
    {   /* 009f00c2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f00c4u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009f00cb; }  /* 009f00c4 JE 0x9f00cb */
    s3_instruction(c, 0x009f00c6u, 4u, 0x46083ull, 0x0ull);
    {   /* 009f00c6 AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f00cau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f00ca RET */
L_009f00cb: ;
    s3_instruction(c, 0x009f00cbu, 2u, 0xc033ull, 0x0ull);
    {   /* 009f00cb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f00cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f00cd RET */
}
void fn_009f00ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f00ceu, 5u, 0xae7b7eb8ull, 0x0ull);
    c->r[0] = 0xae7b7eu;  /* 009f00ce MOV EAX,0xae7b7e */
    s3_instruction(c, 0x009f00d3u, 5u, 0x70ac0e8ull, 0x0ull);
    {   /* 009f00d3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f00d8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009f00d8u);
    s3_instruction(c, 0x009f00d8u, 1u, 0x51ull, 0x0ull);
    {   /* 009f00d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f00d9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 009f00d9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009f00dcu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 009f00dc MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x009f00dfu, 2u, 0xc033ull, 0x0ull);
    {   /* 009f00df XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f00e1u, 2u, 0xc83bull, 0x0ull);
    {   /* 009f00e1 CMP ECX,EAX */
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
    s3_instruction(c, 0x009f00e3u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009f00e3 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x009f00e6u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009f00ed; }  /* 009f00e6 JE 0x9f00ed */
    s3_instruction(c, 0x009f00e8u, 5u, 0x1656e8ull, 0x0ull);
    {   /* 009f00e8 CALL 0x9f1743 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f00edu);
        recomp_call(c, 0x9f1743u);
    }
    s3_verify_return(c, 0x009f00edu);
L_009f00ed: ;
    s3_instruction(c, 0x009f00edu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009f00ed MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009f00f0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009f00f0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009f00f7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009f00f7 LEAVE */
    s3_instruction(c, 0x009f00f8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f00f8 RET */
}
void fn_009f00f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f00f9u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 009f00f9 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x009f00fdu, 2u, 0xc933ull, 0x0ull);
    {   /* 009f00fd XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f00ffu, 2u, 0xc13bull, 0x0ull);
    {   /* 009f00ff CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f0101u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009f010c; }  /* 009f0101 JE 0x9f010c */
    s3_instruction(c, 0x009f0103u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 009f0103 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x009f0105u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 009f0105 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x009f0108u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 009f0108 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x009f010bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f010b RET */
L_009f010c: ;
    s3_instruction(c, 0x009f010cu, 2u, 0xc033ull, 0x0ull);
    {   /* 009f010c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f010eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f010e RET */
}
void fn_009f176d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f176du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009f176d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009f176fu, 2u, 0xc085ull, 0x0ull);
    {   /* 009f176f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f1771u, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009f1774; }  /* 009f1771 JNE 0x9f1774 */
    s3_instruction(c, 0x009f1773u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f1773 RET */
L_009f1774: ;
    s3_instruction(c, 0x009f1774u, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 009f1774 MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x009f1777u, 2u, 0xc085ull, 0x0ull);
    {   /* 009f1777 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f1779u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009f177d; }  /* 009f1779 JGE 0x9f177d */
    s3_instruction(c, 0x009f177bu, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 009f177b NOT EAX */
L_009f177d: ;
    s3_instruction(c, 0x009f177du, 2u, 0xc6aull, 0x0ull);
    {   /* 009f177d PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f177fu, 3u, 0xfcc083ull, 0x0ull);
    {   /* 009f177f ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x009f1782u, 2u, 0xd233ull, 0x0ull);
    {   /* 009f1782 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f1784u, 1u, 0x59ull, 0x0ull);
    {   /* 009f1784 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009f1785u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9f1785u);  /* 009f1785 DIV ECX */
    s3_instruction(c, 0x009f1787u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f1787 RET */
}
void fn_009f967a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f967au, 1u, 0x55ull, 0x0ull);
    {   /* 009f967a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f967bu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009f967b MOV EBP,ESP */
    s3_instruction(c, 0x009f967du, 1u, 0x51ull, 0x0ull);
    {   /* 009f967d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f967eu, 1u, 0x53ull, 0x0ull);
    {   /* 009f967e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f967fu, 1u, 0x56ull, 0x0ull);
    {   /* 009f967f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f9680u, 1u, 0x57ull, 0x0ull);
    {   /* 009f9680 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f9681u, 3u, 0x875ffull, 0x0ull);
    {   /* 009f9681 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f9684u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 009f9684 MOV EBX,ECX */
    s3_instruction(c, 0x009f9686u, 6u, 0xbf03c815ffull, 0x0ull);
    {   /* 009f9686 CALL dword ptr [0xbf03c8] */
        uint32_t t_ = rd32(0xbf03c8u);
        c->r[4] -= 4; wr32(c->r[4], 0x9f968cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f968cu);
    s3_instruction(c, 0x009f968cu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009f968c MOV ESI,EAX */
    s3_instruction(c, 0x009f968eu, 3u, 0x1468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1u);  /* 009f968e LEA EAX,dword ptr [ESI + 0x1] */
    s3_instruction(c, 0x009f9691u, 1u, 0x50ull, 0x0ull);
    {   /* 009f9691 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f9692u, 2u, 0x426aull, 0x0ull);
    {   /* 009f9692 PUSH 0x42 */
        uint32_t v_ = 0x42u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f9694u, 6u, 0xbf030415ffull, 0x0ull);
    {   /* 009f9694 CALL dword ptr [0xbf0304] */
        uint32_t t_ = rd32(0xbf0304u);
        c->r[4] -= 4; wr32(c->r[4], 0x9f969au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f969au);
    s3_instruction(c, 0x009f969au, 2u, 0xc085ull, 0x0ull);
    {   /* 009f969a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f969cu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009f969c MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x009f969fu, 2u, 0x5374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009f96f4; }  /* 009f969f JE 0x9f96f4 */
    s3_instruction(c, 0x009f96a1u, 1u, 0x50ull, 0x0ull);
    {   /* 009f96a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f96a2u, 6u, 0xbf030c15ffull, 0x0ull);
    {   /* 009f96a2 CALL dword ptr [0xbf030c] */
        uint32_t t_ = rd32(0xbf030cu);
        c->r[4] -= 4; wr32(c->r[4], 0x9f96a8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f96a8u);
    s3_instruction(c, 0x009f96a8u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009f96a8 MOV EDI,EAX */
    s3_instruction(c, 0x009f96aau, 2u, 0xff85ull, 0x0ull);
    {   /* 009f96aa TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f96acu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009f96b9; }  /* 009f96ac JNE 0x9f96b9 */
    s3_instruction(c, 0x009f96aeu, 3u, 0xfc75ffull, 0x0ull);
    {   /* 009f96ae PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f96b1u, 6u, 0xbf030815ffull, 0x0ull);
    {   /* 009f96b1 CALL dword ptr [0xbf0308] */
        uint32_t t_ = rd32(0xbf0308u);
        c->r[4] -= 4; wr32(c->r[4], 0x9f96b7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f96b7u);
    s3_instruction(c, 0x009f96b7u, 2u, 0x3bebull, 0x0ull);
    goto L_009f96f4;  /* 009f96b7 JMP 0x9f96f4 */
L_009f96b9: ;
    s3_instruction(c, 0x009f96b9u, 3u, 0x875ffull, 0x0ull);
    {   /* 009f96b9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f96bcu, 1u, 0x57ull, 0x0ull);
    {   /* 009f96bc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f96bdu, 6u, 0xbf03c015ffull, 0x0ull);
    {   /* 009f96bd CALL dword ptr [0xbf03c0] */
        uint32_t t_ = rd32(0xbf03c0u);
        c->r[4] -= 4; wr32(c->r[4], 0x9f96c3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f96c3u);
    s3_instruction(c, 0x009f96c3u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 009f96c3 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f96c6u, 4u, 0x3e2480ull, 0x0ull);
    {   /* 009f96c6 AND byte ptr [ESI + EDI*0x1],0x0 */
        uint32_t ad_ = (c->r[6] + c->r[7]);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f96cau, 6u, 0xbf031015ffull, 0x0ull);
    {   /* 009f96ca CALL dword ptr [0xbf0310] */
        uint32_t t_ = rd32(0xbf0310u);
        c->r[4] -= 4; wr32(c->r[4], 0x9f96d0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f96d0u);
    s3_instruction(c, 0x009f96d0u, 3u, 0x473ffull, 0x0ull);
    {   /* 009f96d0 PUSH dword ptr [EBX + 0x4] */
        uint32_t v_ = rd32((c->r[3] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f96d3u, 6u, 0xbf050415ffull, 0x0ull);
    {   /* 009f96d3 CALL dword ptr [0xbf0504] */
        uint32_t t_ = rd32(0xbf0504u);
        c->r[4] -= 4; wr32(c->r[4], 0x9f96d9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f96d9u);
    s3_instruction(c, 0x009f96d9u, 2u, 0xc085ull, 0x0ull);
    {   /* 009f96d9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f96dbu, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009f96f4; }  /* 009f96db JE 0x9f96f4 */
    s3_instruction(c, 0x009f96ddu, 6u, 0xbf050015ffull, 0x0ull);
    {   /* 009f96dd CALL dword ptr [0xbf0500] */
        uint32_t t_ = rd32(0xbf0500u);
        c->r[4] -= 4; wr32(c->r[4], 0x9f96e3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f96e3u);
    s3_instruction(c, 0x009f96e3u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 009f96e3 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f96e6u, 2u, 0x16aull, 0x0ull);
    {   /* 009f96e6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f96e8u, 6u, 0xbf04fc15ffull, 0x0ull);
    {   /* 009f96e8 CALL dword ptr [0xbf04fc] */
        uint32_t t_ = rd32(0xbf04fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x9f96eeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f96eeu);
    s3_instruction(c, 0x009f96eeu, 6u, 0xbf04f815ffull, 0x0ull);
    {   /* 009f96ee CALL dword ptr [0xbf04f8] */
        uint32_t t_ = rd32(0xbf04f8u);
        c->r[4] -= 4; wr32(c->r[4], 0x9f96f4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f96f4u);
L_009f96f4: ;
    s3_instruction(c, 0x009f96f4u, 1u, 0x5full, 0x0ull);
    {   /* 009f96f4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009f96f5u, 1u, 0x5eull, 0x0ull);
    {   /* 009f96f5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009f96f6u, 1u, 0x5bull, 0x0ull);
    {   /* 009f96f6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009f96f7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009f96f7 LEAVE */
    s3_instruction(c, 0x009f96f8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009f96f8 RET 0x4 */
}
void fn_009f96fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f96fbu, 5u, 0xae85bfb8ull, 0x0ull);
    c->r[0] = 0xae85bfu;  /* 009f96fb MOV EAX,0xae85bf */
    s3_instruction(c, 0x009f9700u, 5u, 0x67493e8ull, 0x0ull);
    {   /* 009f9700 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f9705u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009f9705u);
    s3_instruction(c, 0x009f9705u, 1u, 0x51ull, 0x0ull);
    {   /* 009f9705 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f9706u, 1u, 0x51ull, 0x0ull);
    {   /* 009f9706 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f9707u, 1u, 0x53ull, 0x0ull);
    {   /* 009f9707 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f9708u, 1u, 0x56ull, 0x0ull);
    {   /* 009f9708 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f9709u, 1u, 0x57ull, 0x0ull);
    {   /* 009f9709 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f970au, 2u, 0xff6aull, 0x0ull);
    {   /* 009f970a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f970cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009f970c MOV EDI,ECX */
    s3_instruction(c, 0x009f970eu, 2u, 0xdb33ull, 0x0ull);
    {   /* 009f970e XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f9710u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 009f9710 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f9715u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009f9715 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009f9718u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 009f9718 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x009f971bu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 009f971b MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x009f971eu, 5u, 0xffa1aef4e8ull, 0x0ull);
    {   /* 009f971e CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f9723u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x009f9723u);
    s3_instruction(c, 0x009f9723u, 2u, 0x16aull, 0x0ull);
    {   /* 009f9723 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f9725u, 1u, 0x5eull, 0x0ull);
    {   /* 009f9725 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009f9726u, 1u, 0x56ull, 0x0ull);
    {   /* 009f9726 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f9727u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 009f9727 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x009f972au, 6u, 0xbf050c15ffull, 0x0ull);
    {   /* 009f972a CALL dword ptr [0xbf050c] */
        uint32_t t_ = rd32(0xbf050cu);
        c->r[4] -= 4; wr32(c->r[4], 0x9f9730u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f9730u);
    s3_instruction(c, 0x009f9730u, 2u, 0xc085ull, 0x0ull);
    {   /* 009f9730 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f9732u, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009f9749; }  /* 009f9732 JNE 0x9f9749 */
    s3_instruction(c, 0x009f9734u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 009f9734 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009f9737u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009f9737 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009f973au, 1u, 0x50ull, 0x0ull);
    {   /* 009f973a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f973bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009f973b MOV ECX,EDI */
    s3_instruction(c, 0x009f973du, 2u, 0x1f89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[3]));  /* 009f973d MOV dword ptr [EDI],EBX */
    s3_instruction(c, 0x009f973fu, 5u, 0xffa1ea85e8ull, 0x0ull);
    {   /* 009f973f CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f9744u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009f9744u);
    s3_instruction(c, 0x009f9744u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 009f9744 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x009f9747u, 2u, 0x50ebull, 0x0ull);
    goto L_009f9799;  /* 009f9747 JMP 0x9f9799 */
L_009f9749: ;
    s3_instruction(c, 0x009f9749u, 3u, 0x477ffull, 0x0ull);
    {   /* 009f9749 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f974cu, 6u, 0xbf050415ffull, 0x0ull);
    {   /* 009f974c CALL dword ptr [0xbf0504] */
        uint32_t t_ = rd32(0xbf0504u);
        c->r[4] -= 4; wr32(c->r[4], 0x9f9752u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f9752u);
    s3_instruction(c, 0x009f9752u, 2u, 0xc085ull, 0x0ull);
    {   /* 009f9752 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f9754u, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_009f9786; }  /* 009f9754 JE 0x9f9786 */
    s3_instruction(c, 0x009f9756u, 1u, 0x56ull, 0x0ull);
    {   /* 009f9756 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f9757u, 6u, 0xbf050815ffull, 0x0ull);
    {   /* 009f9757 CALL dword ptr [0xbf0508] */
        uint32_t t_ = rd32(0xbf0508u);
        c->r[4] -= 4; wr32(c->r[4], 0x9f975du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f975du);
    s3_instruction(c, 0x009f975du, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009f975d MOV EDI,EAX */
    s3_instruction(c, 0x009f975fu, 2u, 0xfb3bull, 0x0ull);
    {   /* 009f975f CMP EDI,EBX */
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
    s3_instruction(c, 0x009f9761u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009f9780; }  /* 009f9761 JE 0x9f9780 */
    s3_instruction(c, 0x009f9763u, 1u, 0x57ull, 0x0ull);
    {   /* 009f9763 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f9764u, 6u, 0xbf030c15ffull, 0x0ull);
    {   /* 009f9764 CALL dword ptr [0xbf030c] */
        uint32_t t_ = rd32(0xbf030cu);
        c->r[4] -= 4; wr32(c->r[4], 0x9f976au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f976au);
    s3_instruction(c, 0x009f976au, 2u, 0xc33bull, 0x0ull);
    {   /* 009f976a CMP EAX,EBX */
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
    s3_instruction(c, 0x009f976cu, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_009f9780; }  /* 009f976c JE 0x9f9780 */
    s3_instruction(c, 0x009f976eu, 2u, 0xff6aull, 0x0ull);
    {   /* 009f976e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f9770u, 1u, 0x50ull, 0x0ull);
    {   /* 009f9770 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f9771u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009f9771 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009f9774u, 5u, 0xffa1ae9ee8ull, 0x0ull);
    {   /* 009f9774 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f9779u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x009f9779u);
    s3_instruction(c, 0x009f9779u, 1u, 0x57ull, 0x0ull);
    {   /* 009f9779 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f977au, 6u, 0xbf031015ffull, 0x0ull);
    {   /* 009f977a CALL dword ptr [0xbf0310] */
        uint32_t t_ = rd32(0xbf0310u);
        c->r[4] -= 4; wr32(c->r[4], 0x9f9780u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f9780u);
L_009f9780: ;
    s3_instruction(c, 0x009f9780u, 6u, 0xbf04f815ffull, 0x0ull);
    {   /* 009f9780 CALL dword ptr [0xbf04f8] */
        uint32_t t_ = rd32(0xbf04f8u);
        c->r[4] -= 4; wr32(c->r[4], 0x9f9786u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f9786u);
L_009f9786: ;
    s3_instruction(c, 0x009f9786u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 009f9786 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009f9789u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009f9789 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009f978cu, 1u, 0x50ull, 0x0ull);
    {   /* 009f978c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f978du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009f978d MOV ECX,EDI */
    s3_instruction(c, 0x009f978fu, 2u, 0x1f89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[3]));  /* 009f978f MOV dword ptr [EDI],EBX */
    s3_instruction(c, 0x009f9791u, 5u, 0xffa1ea33e8ull, 0x0ull);
    {   /* 009f9791 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f9796u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009f9796u);
    s3_instruction(c, 0x009f9796u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 009f9796 MOV dword ptr [EBP + -0x14],ESI */
L_009f9799: ;
    s3_instruction(c, 0x009f9799u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009f9799 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009f979cu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009f979c MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009f979fu, 5u, 0xffa0cb3be8ull, 0x0ull);
    {   /* 009f979f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9f97a4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009f97a4u);
    s3_instruction(c, 0x009f97a4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009f97a4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009f97a7u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 009f97a7 MOV EAX,EDI */
    s3_instruction(c, 0x009f97a9u, 1u, 0x5full, 0x0ull);
    {   /* 009f97a9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009f97aau, 1u, 0x5eull, 0x0ull);
    {   /* 009f97aa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009f97abu, 1u, 0x5bull, 0x0ull);
    {   /* 009f97ab POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009f97acu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009f97ac MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009f97b3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009f97b3 LEAVE */
    s3_instruction(c, 0x009f97b4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009f97b4 RET 0x4 */
}
