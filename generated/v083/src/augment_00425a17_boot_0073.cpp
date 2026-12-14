#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_00730049(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x730076u: goto L_00730076;
    default: break;
    }
    s3_instruction(c, 0x00730049u, 3u, 0xab0full, 0x0ull);
    {   /* 00730049 BTS dword ptr [EAX],EAX */
        uint32_t bi_ = c->r[0];
        uint32_t ad_ = c->r[0] + 4u * (bi_ >> 5);
        uint32_t v_ = rd32(ad_);
        c->eflags_cf = (v_ >> (bi_ & 31u)) & 1u;
        wr32(ad_, (uint32_t)(v_ | (1u << (bi_ & 31u))));
    }
    s3_instruction(c, 0x0073004cu, 5u, 0x330b47e8ull, 0x0ull);
    {   /* 0073004c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x730051u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00730051u);
    s3_instruction(c, 0x00730051u, 1u, 0x51ull, 0x0ull);
    {   /* 00730051 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00730052u, 1u, 0x53ull, 0x0ull);
    {   /* 00730052 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00730053u, 1u, 0x56ull, 0x0ull);
    {   /* 00730053 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00730054u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00730054 MOV ESI,ECX */
    s3_instruction(c, 0x00730056u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00730056 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00730059u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00730059 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073005bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0073005b CMP EAX,EBX */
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
    s3_instruction(c, 0x0073005du, 1u, 0x57ull, 0x0ull);
    {   /* 0073005d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073005eu, 6u, 0xa3840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x73005eu; recomp_jump(c, 0x730107u); return; }  /* 0073005e JE 0x730107 */
    s3_instruction(c, 0x00730064u, 3u, 0x185e39ull, 0x0ull);
    {   /* 00730064 CMP dword ptr [ESI + 0x18],EBX */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x00730067u, 3u, 0x187e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x18u);  /* 00730067 LEA EDI,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0073006au, 6u, 0x97840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x73006au; recomp_jump(c, 0x730107u); return; }  /* 0073006a JE 0x730107 */
    s3_instruction(c, 0x00730070u, 5u, 0x425e8ull, 0x0ull);
    {   /* 00730070 CALL 0x73049a */
        c->r[4] -= 4; wr32(c->r[4], 0x730075u);
        recomp_call(c, 0x73049au);
    }
    s3_verify_return(c, 0x00730075u);
    s3_instruction(c, 0x00730075u, 1u, 0x53ull, 0x0ull);
    {   /* 00730075 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00730076: ;
    s3_instruction(c, 0x00730076u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00730076 MOV ECX,ESI */
    s3_instruction(c, 0x00730078u, 5u, 0x128e8ull, 0x0ull);
    {   /* 00730078 CALL 0x7301a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x73007du);
        recomp_call(c, 0x7301a5u);
    }
    s3_verify_return(c, 0x0073007du);
    s3_instruction(c, 0x0073007du, 2u, 0x16aull, 0x0ull);
    {   /* 0073007d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073007fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073007f MOV ECX,ESI */
    s3_instruction(c, 0x00730081u, 5u, 0x92e8ull, 0x0ull);
    {   /* 00730081 CALL 0x730118 */
        c->r[4] -= 4; wr32(c->r[4], 0x730086u);
        recomp_call(c, 0x730118u);
    }
    s3_verify_return(c, 0x00730086u);
    s3_instruction(c, 0x00730086u, 1u, 0x53ull, 0x0ull);
    {   /* 00730086 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00730087u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00730087 MOV ECX,EDI */
    s3_instruction(c, 0x00730089u, 5u, 0x2054e8ull, 0x0ull);
    {   /* 00730089 CALL 0x7320e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73008eu);
        recomp_call(c, 0x7320e2u);
    }
    s3_verify_return(c, 0x0073008eu);
    s3_instruction(c, 0x0073008eu, 3u, 0x85d39ull, 0x0ull);
    {   /* 0073008e CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00730091u, 3u, 0x85e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 00730091 MOV dword ptr [ESI + 0x8],EBX */
    s3_instruction(c, 0x00730094u, 2u, 0x6974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007300ff; }  /* 00730094 JE 0x7300ff */
    s3_instruction(c, 0x00730096u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00730096 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00730099u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00730099 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073009cu, 5u, 0x14bc68ull, 0x0ull);
    {   /* 0073009c PUSH 0x14bc */
        uint32_t v_ = 0x14bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300a1u, 1u, 0x50ull, 0x0ull);
    {   /* 007300a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300a2u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007300a2 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007300a5u, 5u, 0x6e75be8ull, 0x0ull);
    {   /* 007300a5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300aau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007300aau);
    s3_instruction(c, 0x007300aau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007300aa MOV ECX,EAX */
    s3_instruction(c, 0x007300acu, 5u, 0xffcd61e1e8ull, 0x0ull);
    {   /* 007300ac CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300b1u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007300b1u);
    s3_instruction(c, 0x007300b1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007300b1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007300b3u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007300b3 CMP ECX,EBX */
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
    s3_instruction(c, 0x007300b5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007300b5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007300b9u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007300c2; }  /* 007300b9 JE 0x7300c2 */
    s3_instruction(c, 0x007300bbu, 5u, 0xffcdb26be8ull, 0x0ull);
    {   /* 007300bb CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x7300c0u);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x007300c0u);
    s3_instruction(c, 0x007300c0u, 2u, 0x2ebull, 0x0ull);
    goto L_007300c4;  /* 007300c0 JMP 0x7300c4 */
L_007300c2: ;
    s3_instruction(c, 0x007300c2u, 2u, 0xc033ull, 0x0ull);
    {   /* 007300c2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007300c4: ;
    s3_instruction(c, 0x007300c4u, 3u, 0x1476ffull, 0x0ull);
    {   /* 007300c4 PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300c7u, 1u, 0x50ull, 0x0ull);
    {   /* 007300c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300c8u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007300c8 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007300cbu, 1u, 0x50ull, 0x0ull);
    {   /* 007300cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300ccu, 5u, 0xffd15a7ae8ull, 0x0ull);
    {   /* 007300cc CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7300d1u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x007300d1u);
    s3_instruction(c, 0x007300d1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007300d1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007300d4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007300d4 ADD ESP,0xc */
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
    s3_instruction(c, 0x007300d7u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007300d7 CMP ECX,EBX */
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
    s3_instruction(c, 0x007300d9u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007300d9 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007300dcu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007300e6; }  /* 007300dc JE 0x7300e6 */
    s3_instruction(c, 0x007300deu, 5u, 0xffcd2dc2e8ull, 0x0ull);
    {   /* 007300de CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300e3u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x007300e3u);
    s3_instruction(c, 0x007300e3u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007300e3 MOV dword ptr [EBP + -0x10],EBX */
L_007300e6: ;
    s3_instruction(c, 0x007300e6u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007300e6 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007300e9u, 2u, 0xc6aull, 0x0ull);
    {   /* 007300e9 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300ebu, 1u, 0x50ull, 0x0ull);
    {   /* 007300eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300ecu, 5u, 0xffd605c4e8ull, 0x0ull);
    {   /* 007300ec CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300f1u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x007300f1u);
    s3_instruction(c, 0x007300f1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007300f1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007300f5u, 1u, 0x59ull, 0x0ull);
    {   /* 007300f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007300f6u, 1u, 0x59ull, 0x0ull);
    {   /* 007300f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007300f7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007300f7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007300fau, 5u, 0xffcd61e0e8ull, 0x0ull);
    {   /* 007300fa CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7300ffu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007300ffu);
L_007300ff: ;
    s3_instruction(c, 0x007300ffu, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 007300ff LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00730102u, 5u, 0xffce455ce8ull, 0x0ull);
    {   /* 00730102 CALL 0x414663 */
        c->r[4] -= 4; wr32(c->r[4], 0x730107u);
        recomp_call(c, 0x414663u);
    }
    s3_verify_return(c, 0x00730107u);
    c->eip = 0x730102u; recomp_jump(c, 0x730107u); return;
}
void fn_00730049(X86 *RECOMP_CTX c) { body_00730049(c, 0u); }
void fn_00730076(X86 *RECOMP_CTX c) { body_00730049(c, 0x730076u); }
static void body_00730061(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x730065u: goto L_00730065;
    default: break;
    }
    s3_instruction(c, 0x00730061u, 2u, 0x0ull, 0x0ull);
    {   /* 00730061 ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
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
    s3_instruction(c, 0x00730063u, 2u, 0x3900ull, 0x0ull);
    {   /* 00730063 ADD byte ptr [ECX],BH */
        uint32_t ad_ = c->r[1];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[3] >> 8);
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
L_00730065: ;
    s3_instruction(c, 0x00730065u, 1u, 0x5eull, 0x0ull);
    {   /* 00730065 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00730066u, 6u, 0x840f187e8d18ull, 0x0ull);
    {   /* 00730066 SBB byte ptr [EBP + -0x7bf0e782],CL */
        uint32_t ad_ = (c->r[5] + 0x840f187eu);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073006cu, 1u, 0x97ull, 0x0ull);
    {   /* 0073006c XCHG EDI,EAX */
        uint32_t t_ = c->r[7];
        c->r[7] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x0073006du, 2u, 0x0ull, 0x0ull);
    {   /* 0073006d ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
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
    s3_instruction(c, 0x0073006fu, 2u, 0xe800ull, 0x0ull);
    {   /* 0073006f ADD AL,CH */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)(c->r[1] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00730071u, 5u, 0x5300000425ull, 0x0ull);
    {   /* 00730071 AND EAX,0x53000004 */
        uint32_t r_ = (c->r[0] & 0x53000004u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN2(00730076); return;
}
void fn_00730061(X86 *RECOMP_CTX c) { body_00730061(c, 0u); }
void fn_00730065(X86 *RECOMP_CTX c) { body_00730061(c, 0x730065u); }
