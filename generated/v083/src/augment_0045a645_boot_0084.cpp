#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00840064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00840064u, 1u, 0x56ull, 0x0ull);
    {   /* 00840064 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840065u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00840065 MOV ESI,ECX */
    s3_instruction(c, 0x00840067u, 7u, 0xa4be83ull, 0x0ull);
    {   /* 00840067 CMP dword ptr [ESI + 0xa4],0x0 */
        uint32_t ad_ = (c->r[6] + 0xa4u);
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
    s3_instruction(c, 0x0084006eu, 1u, 0x57ull, 0x0ull);
    {   /* 0084006e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084006fu, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 0084006f MOV EDI,0x80004003 */
    s3_instruction(c, 0x00840074u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084007c; }  /* 00840074 JNE 0x84007c */
    s3_instruction(c, 0x00840076u, 1u, 0x57ull, 0x0ull);
    {   /* 00840076 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840077u, 5u, 0x21fd68e8ull, 0x0ull);
    {   /* 00840077 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84007cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084007cu);
L_0084007c: ;
    s3_instruction(c, 0x0084007cu, 6u, 0xa48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa4u));  /* 0084007c MOV ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x00840082u, 5u, 0xffc00b79e8ull, 0x0ull);
    {   /* 00840082 CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x840087u);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x00840087u);
    s3_instruction(c, 0x00840087u, 7u, 0xa4be83ull, 0x0ull);
    {   /* 00840087 CMP dword ptr [ESI + 0xa4],0x0 */
        uint32_t ad_ = (c->r[6] + 0xa4u);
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
    s3_instruction(c, 0x0084008eu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00840096; }  /* 0084008e JNE 0x840096 */
    s3_instruction(c, 0x00840090u, 1u, 0x57ull, 0x0ull);
    {   /* 00840090 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840091u, 5u, 0x21fd4ee8ull, 0x0ull);
    {   /* 00840091 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x840096u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00840096u);
L_00840096: ;
    s3_instruction(c, 0x00840096u, 6u, 0xa48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa4u));  /* 00840096 MOV ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x0084009cu, 5u, 0xffc00b89e8ull, 0x0ull);
    {   /* 0084009c CALL 0x440c2a */
        c->r[4] -= 4; wr32(c->r[4], 0x8400a1u);
        recomp_call(c, 0x440c2au);
    }
    s3_verify_return(c, 0x008400a1u);
    s3_instruction(c, 0x008400a1u, 7u, 0xa4be83ull, 0x0ull);
    {   /* 008400a1 CMP dword ptr [ESI + 0xa4],0x0 */
        uint32_t ad_ = (c->r[6] + 0xa4u);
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
    s3_instruction(c, 0x008400a8u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008400b0; }  /* 008400a8 JNE 0x8400b0 */
    s3_instruction(c, 0x008400aau, 1u, 0x57ull, 0x0ull);
    {   /* 008400aa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008400abu, 5u, 0x21fd34e8ull, 0x0ull);
    {   /* 008400ab CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8400b0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008400b0u);
L_008400b0: ;
    s3_instruction(c, 0x008400b0u, 6u, 0xa48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa4u));  /* 008400b0 MOV ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x008400b6u, 5u, 0xffc00b45e8ull, 0x0ull);
    {   /* 008400b6 CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x8400bbu);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x008400bbu);
    s3_instruction(c, 0x008400bbu, 1u, 0x5full, 0x0ull);
    {   /* 008400bb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008400bcu, 1u, 0x5eull, 0x0ull);
    {   /* 008400bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008400bdu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 008400bd RET 0x10 */
}
void fn_00849de2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00849de2u, 5u, 0xac58a5b8ull, 0x0ull);
    c->r[0] = 0xac58a5u;  /* 00849de2 MOV EAX,0xac58a5 */
    s3_instruction(c, 0x00849de7u, 5u, 0x216dace8ull, 0x0ull);
    {   /* 00849de7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x849decu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00849decu);
    s3_instruction(c, 0x00849decu, 1u, 0x51ull, 0x0ull);
    {   /* 00849dec PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849dedu, 1u, 0x51ull, 0x0ull);
    {   /* 00849ded PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849deeu, 1u, 0x56ull, 0x0ull);
    {   /* 00849dee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849defu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00849def MOV ESI,ECX */
    s3_instruction(c, 0x00849df1u, 1u, 0x57ull, 0x0ull);
    {   /* 00849df1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849df2u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00849df2 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00849df5u, 5u, 0xffcd5a8de8ull, 0x0ull);
    {   /* 00849df5 CALL 0x51f887 */
        c->r[4] -= 4; wr32(c->r[4], 0x849dfau);
        recomp_call(c, 0x51f887u);
    }
    s3_verify_return(c, 0x00849dfau);
    s3_instruction(c, 0x00849dfau, 6u, 0xd4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xd4u);  /* 00849dfa LEA EAX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x00849e00u, 2u, 0xff33ull, 0x0ull);
    {   /* 00849e00 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00849e02u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00849e02 MOV ECX,EAX */
    s3_instruction(c, 0x00849e04u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00849e04 NEG ECX */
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
    s3_instruction(c, 0x00849e06u, 6u, 0xffffff2c908dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xffffff2cu);  /* 00849e06 LEA EDX,dword ptr [EAX + -0xd4] */
    s3_instruction(c, 0x00849e0cu, 2u, 0xc91bull, 0x0ull);
    {   /* 00849e0c SBB ECX,ECX */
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
    s3_instruction(c, 0x00849e0eu, 2u, 0xca23ull, 0x0ull);
    {   /* 00849e0e AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00849e10u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00849e10 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00849e13u, 6u, 0xbf0f440d89ull, 0x0ull);
    wr32(0xbf0f44u, (uint32_t)(c->r[1]));  /* 00849e13 MOV dword ptr [0xbf0f44],ECX */
    s3_instruction(c, 0x00849e19u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00849e19 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849e1eu, 5u, 0x47391d68ull, 0x0ull);
    {   /* 00849e1e PUSH 0x47391d */
        uint32_t v_ = 0x47391du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849e23u, 2u, 0x46aull, 0x0ull);
    {   /* 00849e23 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849e25u, 2u, 0x86aull, 0x0ull);
    {   /* 00849e25 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849e27u, 1u, 0x50ull, 0x0ull);
    {   /* 00849e27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849e28u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00849e28 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00849e2cu, 5u, 0x217c0de8ull, 0x0ull);
    {   /* 00849e2c CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x849e31u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00849e31u);
    s3_instruction(c, 0x00849e31u, 5u, 0x1f4b8ull, 0x0ull);
    c->r[0] = 0x1f4u;  /* 00849e31 MOV EAX,0x1f4 */
    s3_instruction(c, 0x00849e36u, 1u, 0x50ull, 0x0ull);
    {   /* 00849e36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849e37u, 1u, 0x57ull, 0x0ull);
    {   /* 00849e37 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849e38u, 1u, 0x50ull, 0x0ull);
    {   /* 00849e38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849e39u, 5u, 0x1a7baull, 0x0ull);
    c->r[2] = 0x1a7u;  /* 00849e39 MOV EDX,0x1a7 */
    s3_instruction(c, 0x00849e3eu, 1u, 0x52ull, 0x0ull);
    {   /* 00849e3e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849e3fu, 5u, 0x29ab9ull, 0x0ull);
    c->r[1] = 0x29au;  /* 00849e3f MOV ECX,0x29a */
    s3_instruction(c, 0x00849e44u, 1u, 0x51ull, 0x0ull);
    {   /* 00849e44 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849e45u, 1u, 0x52ull, 0x0ull);
    {   /* 00849e45 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849e46u, 1u, 0x51ull, 0x0ull);
    {   /* 00849e46 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849e47u, 1u, 0x52ull, 0x0ull);
    {   /* 00849e47 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849e48u, 1u, 0x51ull, 0x0ull);
    {   /* 00849e48 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849e49u, 1u, 0x57ull, 0x0ull);
    {   /* 00849e49 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849e4au, 5u, 0xff68ull, 0x0ull);
    {   /* 00849e4a PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849e4fu, 1u, 0x57ull, 0x0ull);
    {   /* 00849e4f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849e50u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00849e50 MOV ECX,ESI */
    s3_instruction(c, 0x00849e52u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00849e52 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00849e56u, 6u, 0xb39b6006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb39b60u));  /* 00849e56 MOV dword ptr [ESI],0xb39b60 */
    s3_instruction(c, 0x00849e5cu, 7u, 0xb39b140446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb39b14u));  /* 00849e5c MOV dword ptr [ESI + 0x4],0xb39b14 */
    s3_instruction(c, 0x00849e63u, 7u, 0xb39b100846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb39b10u));  /* 00849e63 MOV dword ptr [ESI + 0x8],0xb39b10 */
    s3_instruction(c, 0x00849e6au, 5u, 0xffcd5acee8ull, 0x0ull);
    {   /* 00849e6a CALL 0x51f93d */
        c->r[4] -= 4; wr32(c->r[4], 0x849e6fu);
        recomp_call(c, 0x51f93du);
    }
    s3_verify_return(c, 0x00849e6fu);
    s3_instruction(c, 0x00849e6fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00849e6f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00849e72u, 5u, 0x8b068ull, 0x0ull);
    {   /* 00849e72 PUSH 0x8b0 */
        uint32_t v_ = 0x8b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849e77u, 1u, 0x50ull, 0x0ull);
    {   /* 00849e77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849e78u, 5u, 0xfff54988e8ull, 0x0ull);
    {   /* 00849e78 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x849e7du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00849e7du);
    s3_instruction(c, 0x00849e7du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00849e7d MOV ECX,EAX */
    s3_instruction(c, 0x00849e7fu, 5u, 0xffbbc3f2e8ull, 0x0ull);
    {   /* 00849e7f CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x849e84u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00849e84u);
    s3_instruction(c, 0x00849e84u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00849e84 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00849e86u, 1u, 0x57ull, 0x0ull);
    {   /* 00849e86 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849e87u, 2u, 0x16aull, 0x0ull);
    {   /* 00849e87 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849e89u, 2u, 0xa6aull, 0x0ull);
    {   /* 00849e89 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849e8bu, 1u, 0x50ull, 0x0ull);
    {   /* 00849e8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849e8cu, 5u, 0x8c68ull, 0x0ull);
    {   /* 00849e8c PUSH 0x8c */
        uint32_t v_ = 0x8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849e91u, 2u, 0x5d6aull, 0x0ull);
    {   /* 00849e91 PUSH 0x5d */
        uint32_t v_ = 0x5du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849e93u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00849e93 MOV ECX,ESI */
    s3_instruction(c, 0x00849e95u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00849e95 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00849e99u, 5u, 0xffcd5b0fe8ull, 0x0ull);
    {   /* 00849e99 CALL 0x51f9ad */
        c->r[4] -= 4; wr32(c->r[4], 0x849e9eu);
        recomp_call(c, 0x51f9adu);
    }
    s3_verify_return(c, 0x00849e9eu);
    s3_instruction(c, 0x00849e9eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00849e9e LEA ECX,dword ptr [EBP + -0x10] */
    TAIL_FN(00849ea1); return;
}
void fn_00849ea1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00849ea1u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00849ea1 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00849ea5u, 5u, 0xffbb87b4e8ull, 0x0ull);
    {   /* 00849ea5 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x849eaau);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00849eaau);
    s3_instruction(c, 0x00849eaau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00849eaa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00849eadu, 1u, 0x5full, 0x0ull);
    {   /* 00849ead POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00849eaeu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00849eae MOV EAX,ESI */
    s3_instruction(c, 0x00849eb0u, 1u, 0x5eull, 0x0ull);
    {   /* 00849eb0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00849eb1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00849eb1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00849eb8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00849eb8 LEAVE */
    s3_instruction(c, 0x00849eb9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00849eb9 RET */
}
void fn_0084a560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084a560u, 5u, 0xac59b9b8ull, 0x0ull);
    c->r[0] = 0xac59b9u;  /* 0084a560 MOV EAX,0xac59b9 */
    s3_instruction(c, 0x0084a565u, 5u, 0x21662ee8ull, 0x0ull);
    {   /* 0084a565 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a56au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0084a56au);
    s3_instruction(c, 0x0084a56au, 1u, 0x51ull, 0x0ull);
    {   /* 0084a56a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a56bu, 1u, 0x51ull, 0x0ull);
    {   /* 0084a56b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a56cu, 1u, 0x56ull, 0x0ull);
    {   /* 0084a56c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a56du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0084a56d MOV ESI,ECX */
    s3_instruction(c, 0x0084a56fu, 1u, 0x57ull, 0x0ull);
    {   /* 0084a56f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a570u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0084a570 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0084a573u, 5u, 0xffcd530fe8ull, 0x0ull);
    {   /* 0084a573 CALL 0x51f887 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a578u);
        recomp_call(c, 0x51f887u);
    }
    s3_verify_return(c, 0x0084a578u);
    s3_instruction(c, 0x0084a578u, 6u, 0xd4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xd4u);  /* 0084a578 LEA EAX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x0084a57eu, 2u, 0xff33ull, 0x0ull);
    {   /* 0084a57e XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a580u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084a580 MOV ECX,EAX */
    s3_instruction(c, 0x0084a582u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0084a582 NEG ECX */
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
    s3_instruction(c, 0x0084a584u, 6u, 0xffffff2c908dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xffffff2cu);  /* 0084a584 LEA EDX,dword ptr [EAX + -0xd4] */
    s3_instruction(c, 0x0084a58au, 2u, 0xc91bull, 0x0ull);
    {   /* 0084a58a SBB ECX,ECX */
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
    s3_instruction(c, 0x0084a58cu, 2u, 0xca23ull, 0x0ull);
    {   /* 0084a58c AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a58eu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0084a58e MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0084a591u, 6u, 0xbf0f480d89ull, 0x0ull);
    wr32(0xbf0f48u, (uint32_t)(c->r[1]));  /* 0084a591 MOV dword ptr [0xbf0f48],ECX */
    s3_instruction(c, 0x0084a597u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 0084a597 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a59cu, 5u, 0x47391d68ull, 0x0ull);
    {   /* 0084a59c PUSH 0x47391d */
        uint32_t v_ = 0x47391du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a5a1u, 2u, 0x86aull, 0x0ull);
    {   /* 0084a5a1 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a5a3u, 2u, 0x86aull, 0x0ull);
    {   /* 0084a5a3 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a5a5u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a5a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a5a6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0084a5a6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0084a5aau, 5u, 0x21748fe8ull, 0x0ull);
    {   /* 0084a5aa CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x84a5afu);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x0084a5afu);
    s3_instruction(c, 0x0084a5afu, 5u, 0x1f4b8ull, 0x0ull);
    c->r[0] = 0x1f4u;  /* 0084a5af MOV EAX,0x1f4 */
    s3_instruction(c, 0x0084a5b4u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a5b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a5b5u, 1u, 0x57ull, 0x0ull);
    {   /* 0084a5b5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a5b6u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a5b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a5b7u, 5u, 0x128baull, 0x0ull);
    c->r[2] = 0x128u;  /* 0084a5b7 MOV EDX,0x128 */
    s3_instruction(c, 0x0084a5bcu, 1u, 0x52ull, 0x0ull);
    {   /* 0084a5bc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a5bdu, 5u, 0x2c3b9ull, 0x0ull);
    c->r[1] = 0x2c3u;  /* 0084a5bd MOV ECX,0x2c3 */
    s3_instruction(c, 0x0084a5c2u, 1u, 0x51ull, 0x0ull);
    {   /* 0084a5c2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a5c3u, 1u, 0x52ull, 0x0ull);
    {   /* 0084a5c3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a5c4u, 1u, 0x51ull, 0x0ull);
    {   /* 0084a5c4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a5c5u, 1u, 0x52ull, 0x0ull);
    {   /* 0084a5c5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a5c6u, 1u, 0x51ull, 0x0ull);
    {   /* 0084a5c6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a5c7u, 1u, 0x57ull, 0x0ull);
    {   /* 0084a5c7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a5c8u, 5u, 0xff68ull, 0x0ull);
    {   /* 0084a5c8 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a5cdu, 1u, 0x57ull, 0x0ull);
    {   /* 0084a5cd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a5ceu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084a5ce MOV ECX,ESI */
    s3_instruction(c, 0x0084a5d0u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0084a5d0 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0084a5d4u, 6u, 0xb39bf806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb39bf8u));  /* 0084a5d4 MOV dword ptr [ESI],0xb39bf8 */
    s3_instruction(c, 0x0084a5dau, 7u, 0xb39bac0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb39bacu));  /* 0084a5da MOV dword ptr [ESI + 0x4],0xb39bac */
    s3_instruction(c, 0x0084a5e1u, 7u, 0xb39ba80846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb39ba8u));  /* 0084a5e1 MOV dword ptr [ESI + 0x8],0xb39ba8 */
    s3_instruction(c, 0x0084a5e8u, 5u, 0xffcd5350e8ull, 0x0ull);
    {   /* 0084a5e8 CALL 0x51f93d */
        c->r[4] -= 4; wr32(c->r[4], 0x84a5edu);
        recomp_call(c, 0x51f93du);
    }
    s3_verify_return(c, 0x0084a5edu);
    s3_instruction(c, 0x0084a5edu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0084a5ed LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084a5f0u, 5u, 0x8b368ull, 0x0ull);
    {   /* 0084a5f0 PUSH 0x8b3 */
        uint32_t v_ = 0x8b3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a5f5u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a5f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a5f6u, 5u, 0xfff5420ae8ull, 0x0ull);
    {   /* 0084a5f6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a5fbu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0084a5fbu);
    s3_instruction(c, 0x0084a5fbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084a5fb MOV ECX,EAX */
    s3_instruction(c, 0x0084a5fdu, 5u, 0xffbbbc74e8ull, 0x0ull);
    {   /* 0084a5fd CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a602u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0084a602u);
    s3_instruction(c, 0x0084a602u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0084a602 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0084a604u, 1u, 0x57ull, 0x0ull);
    {   /* 0084a604 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a605u, 2u, 0x16aull, 0x0ull);
    {   /* 0084a605 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a607u, 2u, 0xa6aull, 0x0ull);
    {   /* 0084a607 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a609u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a609 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a60au, 5u, 0x10f68ull, 0x0ull);
    {   /* 0084a60a PUSH 0x10f */
        uint32_t v_ = 0x10fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a60fu, 2u, 0x5d6aull, 0x0ull);
    {   /* 0084a60f PUSH 0x5d */
        uint32_t v_ = 0x5du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a611u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084a611 MOV ECX,ESI */
    s3_instruction(c, 0x0084a613u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0084a613 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0084a617u, 5u, 0xffcd5391e8ull, 0x0ull);
    {   /* 0084a617 CALL 0x51f9ad */
        c->r[4] -= 4; wr32(c->r[4], 0x84a61cu);
        recomp_call(c, 0x51f9adu);
    }
    s3_verify_return(c, 0x0084a61cu);
    s3_instruction(c, 0x0084a61cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0084a61c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084a61fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0084a61f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0084a623u, 5u, 0xffbb8036e8ull, 0x0ull);
    {   /* 0084a623 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x84a628u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0084a628u);
    s3_instruction(c, 0x0084a628u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0084a628 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0084a62bu, 1u, 0x5full, 0x0ull);
    {   /* 0084a62b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0084a62cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0084a62c MOV EAX,ESI */
    s3_instruction(c, 0x0084a62eu, 1u, 0x5eull, 0x0ull);
    {   /* 0084a62e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084a62fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0084a62f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0084a636u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0084a636 LEAVE */
    s3_instruction(c, 0x0084a637u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0084a637 RET */
}
void fn_0084d9ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084d9eau, 5u, 0xac5bc0b8ull, 0x0ull);
    c->r[0] = 0xac5bc0u;  /* 0084d9ea MOV EAX,0xac5bc0 */
    s3_instruction(c, 0x0084d9efu, 5u, 0x2131a4e8ull, 0x0ull);
    {   /* 0084d9ef CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x84d9f4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0084d9f4u);
    s3_instruction(c, 0x0084d9f4u, 3u, 0xcec83ull, 0x0ull);
    {   /* 0084d9f4 SUB ESP,0xc */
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
    s3_instruction(c, 0x0084d9f7u, 1u, 0x53ull, 0x0ull);
    {   /* 0084d9f7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084d9f8u, 1u, 0x56ull, 0x0ull);
    {   /* 0084d9f8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084d9f9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0084d9f9 MOV ESI,ECX */
    s3_instruction(c, 0x0084d9fbu, 1u, 0x57ull, 0x0ull);
    {   /* 0084d9fb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084d9fcu, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 0084d9fc MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x0084d9ffu, 5u, 0x19097fe8ull, 0x0ull);
    {   /* 0084d9ff CALL 0x9de383 */
        c->r[4] -= 4; wr32(c->r[4], 0x84da04u);
        recomp_call(c, 0x9de383u);
    }
    s3_verify_return(c, 0x0084da04u);
    s3_instruction(c, 0x0084da04u, 3u, 0x6c5e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x6cu);  /* 0084da04 LEA EBX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x0084da07u, 2u, 0xff33ull, 0x0ull);
    {   /* 0084da07 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084da09u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0084da09 MOV EAX,EBX */
    s3_instruction(c, 0x0084da0bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0084da0b NEG EAX */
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
    s3_instruction(c, 0x0084da0du, 3u, 0x944b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xffffff94u);  /* 0084da0d LEA ECX,dword ptr [EBX + -0x6c] */
    s3_instruction(c, 0x0084da10u, 2u, 0xc01bull, 0x0ull);
    {   /* 0084da10 SBB EAX,EAX */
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
    s3_instruction(c, 0x0084da12u, 2u, 0xc123ull, 0x0ull);
    {   /* 0084da12 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084da14u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0084da14 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0084da17u, 5u, 0xbf0f54a3ull, 0x0ull);
    wr32(0xbf0f54u, (uint32_t)(c->r[0]));  /* 0084da17 MOV dword ptr [0xbf0f54],EAX */
    s3_instruction(c, 0x0084da1cu, 3u, 0x7c7e89ull, 0x0ull);
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[7]));  /* 0084da1c MOV dword ptr [ESI + 0x7c],EDI */
    s3_instruction(c, 0x0084da1fu, 6u, 0x80be89ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[7]));  /* 0084da1f MOV dword ptr [ESI + 0x80],EDI */
    s3_instruction(c, 0x0084da25u, 6u, 0x84be89ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[7]));  /* 0084da25 MOV dword ptr [ESI + 0x84],EDI */
    s3_instruction(c, 0x0084da2bu, 6u, 0x88be89ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[7]));  /* 0084da2b MOV dword ptr [ESI + 0x88],EDI */
    s3_instruction(c, 0x0084da31u, 6u, 0x8cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[7]));  /* 0084da31 MOV dword ptr [ESI + 0x8c],EDI */
    s3_instruction(c, 0x0084da37u, 6u, 0x94be89ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[7]));  /* 0084da37 MOV dword ptr [ESI + 0x94],EDI */
    s3_instruction(c, 0x0084da3du, 6u, 0x9cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[7]));  /* 0084da3d MOV dword ptr [ESI + 0x9c],EDI */
    s3_instruction(c, 0x0084da43u, 6u, 0xa4be89ull, 0x0ull);
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[7]));  /* 0084da43 MOV dword ptr [ESI + 0xa4],EDI */
    s3_instruction(c, 0x0084da49u, 6u, 0xacbe89ull, 0x0ull);
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[7]));  /* 0084da49 MOV dword ptr [ESI + 0xac],EDI */
    s3_instruction(c, 0x0084da4fu, 6u, 0xb4be89ull, 0x0ull);
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[7]));  /* 0084da4f MOV dword ptr [ESI + 0xb4],EDI */
    s3_instruction(c, 0x0084da55u, 6u, 0xbcbe89ull, 0x0ull);
    wr32((c->r[6] + 0xbcu), (uint32_t)(c->r[7]));  /* 0084da55 MOV dword ptr [ESI + 0xbc],EDI */
    s3_instruction(c, 0x0084da5bu, 6u, 0xc4be89ull, 0x0ull);
    wr32((c->r[6] + 0xc4u), (uint32_t)(c->r[7]));  /* 0084da5b MOV dword ptr [ESI + 0xc4],EDI */
    s3_instruction(c, 0x0084da61u, 5u, 0x84db9068ull, 0x0ull);
    {   /* 0084da61 PUSH 0x84db90 */
        uint32_t v_ = 0x84db90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084da66u, 5u, 0x84db0668ull, 0x0ull);
    {   /* 0084da66 PUSH 0x84db06 */
        uint32_t v_ = 0x84db06u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084da6bu, 2u, 0x36aull, 0x0ull);
    {   /* 0084da6b PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084da6du, 2u, 0x206aull, 0x0ull);
    {   /* 0084da6d PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084da6fu, 6u, 0xc8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xc8u);  /* 0084da6f LEA EAX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x0084da75u, 1u, 0x50ull, 0x0ull);
    {   /* 0084da75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084da76u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0084da76 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0084da7au, 5u, 0x213fbfe8ull, 0x0ull);
    {   /* 0084da7a CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x84da7fu);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x0084da7fu);
    s3_instruction(c, 0x0084da7fu, 6u, 0x12c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x12cu);  /* 0084da7f LEA ECX,dword ptr [ESI + 0x12c] */
    s3_instruction(c, 0x0084da85u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0084da85 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0084da89u, 5u, 0xffc429d7e8ull, 0x0ull);
    {   /* 0084da89 CALL 0x490465 */
        c->r[4] -= 4; wr32(c->r[4], 0x84da8eu);
        recomp_call(c, 0x490465u);
    }
    s3_verify_return(c, 0x0084da8eu);
    s3_instruction(c, 0x0084da8eu, 6u, 0x1588e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x158u);  /* 0084da8e LEA ECX,dword ptr [ESI + 0x158] */
    s3_instruction(c, 0x0084da94u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0084da94 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0084da98u, 5u, 0x96f18e8ull, 0x0ull);
    {   /* 0084da98 CALL 0x8e49b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x84da9du);
        recomp_call(c, 0x8e49b5u);
    }
    s3_verify_return(c, 0x0084da9du);
    s3_instruction(c, 0x0084da9du, 1u, 0x53ull, 0x0ull);
    {   /* 0084da9d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084da9eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0084da9e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084daa1u, 1u, 0x50ull, 0x0ull);
    {   /* 0084daa1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084daa2u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0084daa2 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0084daa5u, 1u, 0x50ull, 0x0ull);
    {   /* 0084daa5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084daa6u, 6u, 0xb39c9806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb39c98u));  /* 0084daa6 MOV dword ptr [ESI],0xb39c98 */
    s3_instruction(c, 0x0084daacu, 7u, 0xb39c4c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb39c4cu));  /* 0084daac MOV dword ptr [ESI + 0x4],0xb39c4c */
    s3_instruction(c, 0x0084dab3u, 7u, 0xb39c480846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb39c48u));  /* 0084dab3 MOV dword ptr [ESI + 0x8],0xb39c48 */
    s3_instruction(c, 0x0084dabau, 6u, 0xbebf9c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf9cu);  /* 0084daba MOV ECX,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x0084dac0u, 2u, 0x86aull, 0x0ull);
    {   /* 0084dac0 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dac2u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0084dac2 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0084dac6u, 5u, 0xffc515eae8ull, 0x0ull);
    {   /* 0084dac6 CALL 0x49f0b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x84dacbu);
        recomp_call(c, 0x49f0b5u);
    }
    s3_verify_return(c, 0x0084dacbu);
    s3_instruction(c, 0x0084dacbu, 2u, 0x16aull, 0x0ull);
    {   /* 0084dacb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dacdu, 3u, 0x875ffull, 0x0ull);
    {   /* 0084dacd PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dad0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084dad0 MOV ECX,ESI */
    s3_instruction(c, 0x0084dad2u, 2u, 0x16aull, 0x0ull);
    {   /* 0084dad2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dad4u, 2u, 0xa6aull, 0x0ull);
    {   /* 0084dad4 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dad6u, 1u, 0x57ull, 0x0ull);
    {   /* 0084dad6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dad7u, 1u, 0x57ull, 0x0ull);
    {   /* 0084dad7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dad8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0084dad8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dadbu, 2u, 0x3b89ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[7]));  /* 0084dadb MOV dword ptr [EBX],EDI */
    s3_instruction(c, 0x0084daddu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0084dadd PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dae0u, 5u, 0x1909ede8ull, 0x0ull);
    {   /* 0084dae0 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x84dae5u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x0084dae5u);
    s3_instruction(c, 0x0084dae5u, 3u, 0x747e89ull, 0x0ull);
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[7]));  /* 0084dae5 MOV dword ptr [ESI + 0x74],EDI */
    s3_instruction(c, 0x0084dae8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0084dae8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0084daebu, 1u, 0x5full, 0x0ull);
    {   /* 0084daeb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0084daecu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0084daec MOV EAX,ESI */
    s3_instruction(c, 0x0084daeeu, 1u, 0x5eull, 0x0ull);
    {   /* 0084daee POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084daefu, 1u, 0x5bull, 0x0ull);
    {   /* 0084daef POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0084daf0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0084daf0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0084daf7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0084daf7 LEAVE */
    s3_instruction(c, 0x0084daf8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0084daf8 RET 0x4 */
}
void fn_0084dafb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084dafbu, 6u, 0x154c181ull, 0x0ull);
    {   /* 0084dafb ADD ECX,0x154 */
        uint32_t a_ = c->r[1], b_ = 0x154u;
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
    s3_instruction(c, 0x0084db01u, 5u, 0x9931de9ull, 0x0ull);
    c->eip = 0x84db01u; recomp_jump(c, 0x8e6e23u); return;  /* 0084db01 JMP 0x8e6e23 */
}
void fn_0084db06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084db06u, 5u, 0xac5bf5b8ull, 0x0ull);
    c->r[0] = 0xac5bf5u;  /* 0084db06 MOV EAX,0xac5bf5 */
    s3_instruction(c, 0x0084db0bu, 5u, 0x213088e8ull, 0x0ull);
    {   /* 0084db0b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x84db10u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0084db10u);
    s3_instruction(c, 0x0084db10u, 1u, 0x51ull, 0x0ull);
    {   /* 0084db10 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084db11u, 1u, 0x56ull, 0x0ull);
    {   /* 0084db11 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084db12u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0084db12 MOV ESI,ECX */
    s3_instruction(c, 0x0084db14u, 2u, 0xc033ull, 0x0ull);
    {   /* 0084db14 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084db16u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0084db16 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0084db19u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0084db19 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x0084db1cu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0084db1c MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0084db1fu, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0084db1f MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x0084db22u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0084db22 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x0084db25u, 3u, 0x1c4689ull, 0x0ull);
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 0084db25 MOV dword ptr [ESI + 0x1c],EAX */
    s3_instruction(c, 0x0084db28u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0084db28 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0084db2cu, 5u, 0xfe8ull, 0x0ull);
    {   /* 0084db2c CALL 0x84db40 */
        c->r[4] -= 4; wr32(c->r[4], 0x84db31u);
        CALL_FN(0084db40);
    }
    s3_verify_return(c, 0x0084db31u);
    s3_instruction(c, 0x0084db31u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0084db31 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0084db34u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0084db34 MOV EAX,ESI */
    s3_instruction(c, 0x0084db36u, 1u, 0x5eull, 0x0ull);
    {   /* 0084db36 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084db37u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0084db37 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0084db3eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0084db3e LEAVE */
    s3_instruction(c, 0x0084db3fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0084db3f RET */
}
void fn_0084db40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084db40u, 1u, 0x56ull, 0x0ull);
    {   /* 0084db40 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084db41u, 1u, 0x57ull, 0x0ull);
    {   /* 0084db41 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084db42u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0084db42 MOV ESI,ECX */
    s3_instruction(c, 0x0084db44u, 2u, 0xff33ull, 0x0ull);
    {   /* 0084db44 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084db46u, 3u, 0x47e39ull, 0x0ull);
    {   /* 0084db46 CMP dword ptr [ESI + 0x4],EDI */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0084db49u, 3u, 0x107e89ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[7]));  /* 0084db49 MOV dword ptr [ESI + 0x10],EDI */
    s3_instruction(c, 0x0084db4cu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084db57; }  /* 0084db4c JE 0x84db57 */
    s3_instruction(c, 0x0084db4eu, 1u, 0x57ull, 0x0ull);
    {   /* 0084db4e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084db4fu, 5u, 0xffbdb0c1e8ull, 0x0ull);
    {   /* 0084db4f CALL 0x428c15 */
        c->r[4] -= 4; wr32(c->r[4], 0x84db54u);
        recomp_call(c, 0x428c15u);
    }
    s3_verify_return(c, 0x0084db54u);
    s3_instruction(c, 0x0084db54u, 3u, 0x47e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[7]));  /* 0084db54 MOV dword ptr [ESI + 0x4],EDI */
L_0084db57: ;
    s3_instruction(c, 0x0084db57u, 1u, 0x57ull, 0x0ull);
    {   /* 0084db57 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084db58u, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 0084db58 LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0084db5bu, 5u, 0xffbdabb2e8ull, 0x0ull);
    {   /* 0084db5b CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x84db60u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0084db60u);
    s3_instruction(c, 0x0084db60u, 1u, 0x57ull, 0x0ull);
    {   /* 0084db60 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084db61u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0084db61 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0084db64u, 5u, 0xffbdaba9e8ull, 0x0ull);
    {   /* 0084db64 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x84db69u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0084db69u);
    s3_instruction(c, 0x0084db69u, 1u, 0x5full, 0x0ull);
    {   /* 0084db69 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0084db6au, 1u, 0x5eull, 0x0ull);
    {   /* 0084db6a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084db6bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0084db6b RET */
}
void fn_0084db6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084db6cu, 1u, 0x56ull, 0x0ull);
    {   /* 0084db6c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084db6du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0084db6d MOV ESI,ECX */
    s3_instruction(c, 0x0084db6fu, 5u, 0x85e8ull, 0x0ull);
    {   /* 0084db6f CALL 0x84dbf9 */
        c->r[4] -= 4; wr32(c->r[4], 0x84db74u);
        CALL_FN(0084dbf9);
    }
    s3_verify_return(c, 0x0084db74u);
    s3_instruction(c, 0x0084db74u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0084db74 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084db79u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084db89; }  /* 0084db79 JE 0x84db89 */
    s3_instruction(c, 0x0084db7bu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0084db7b LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0084db7eu, 1u, 0x50ull, 0x0ull);
    {   /* 0084db7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084db7fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0084db7f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0084db84u, 5u, 0xffbb5664e8ull, 0x0ull);
    {   /* 0084db84 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x84db89u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0084db89u);
L_0084db89: ;
    s3_instruction(c, 0x0084db89u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0084db89 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0084db8cu, 1u, 0x5eull, 0x0ull);
    {   /* 0084db8c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084db8du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0084db8d RET 0x4 */
}
void fn_0084db90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084db90u, 5u, 0xac5c13b8ull, 0x0ull);
    c->r[0] = 0xac5c13u;  /* 0084db90 MOV EAX,0xac5c13 */
    s3_instruction(c, 0x0084db95u, 5u, 0x212ffee8ull, 0x0ull);
    {   /* 0084db95 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x84db9au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0084db9au);
    s3_instruction(c, 0x0084db9au, 1u, 0x51ull, 0x0ull);
    {   /* 0084db9a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084db9bu, 1u, 0x53ull, 0x0ull);
    {   /* 0084db9b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084db9cu, 1u, 0x56ull, 0x0ull);
    {   /* 0084db9c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084db9du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0084db9d MOV ESI,ECX */
    s3_instruction(c, 0x0084db9fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0084db9f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0084dba2u, 3u, 0x1c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1cu));  /* 0084dba2 MOV ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0084dba5u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0084dba5 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084dba7u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0084dba7 CMP ECX,EBX */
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
    s3_instruction(c, 0x0084dba9u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0084dba9 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0084dbb0u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084dbba; }  /* 0084dbb0 JE 0x84dbba */
    s3_instruction(c, 0x0084dbb2u, 5u, 0xffbb52eee8ull, 0x0ull);
    {   /* 0084dbb2 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x84dbb7u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0084dbb7u);
    s3_instruction(c, 0x0084dbb7u, 3u, 0x1c5e89ull, 0x0ull);
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[3]));  /* 0084dbb7 MOV dword ptr [ESI + 0x1c],EBX */
L_0084dbba: ;
    s3_instruction(c, 0x0084dbbau, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0084dbba MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0084dbbdu, 2u, 0xc33bull, 0x0ull);
    {   /* 0084dbbd CMP EAX,EBX */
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
    s3_instruction(c, 0x0084dbbfu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084dbc7; }  /* 0084dbbf JE 0x84dbc7 */
    s3_instruction(c, 0x0084dbc1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0084dbc1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0084dbc3u, 1u, 0x50ull, 0x0ull);
    {   /* 0084dbc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dbc4u, 3u, 0x851ffull, 0x0ull);
    {   /* 0084dbc4 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x84dbc7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084dbc7u);
L_0084dbc7: ;
    s3_instruction(c, 0x0084dbc7u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0084dbc7 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0084dbcau, 2u, 0xc33bull, 0x0ull);
    {   /* 0084dbca CMP EAX,EBX */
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
    s3_instruction(c, 0x0084dbccu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0084dbcc MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0084dbcfu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084dbd7; }  /* 0084dbcf JE 0x84dbd7 */
    s3_instruction(c, 0x0084dbd1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0084dbd1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0084dbd3u, 1u, 0x50ull, 0x0ull);
    {   /* 0084dbd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dbd4u, 3u, 0x851ffull, 0x0ull);
    {   /* 0084dbd4 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x84dbd7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084dbd7u);
L_0084dbd7: ;
    s3_instruction(c, 0x0084dbd7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0084dbd7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084dbdbu, 3u, 0x45e39ull, 0x0ull);
    {   /* 0084dbdb CMP dword ptr [ESI + 0x4],EBX */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0084dbdeu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084dbeb; }  /* 0084dbde JE 0x84dbeb */
    s3_instruction(c, 0x0084dbe0u, 1u, 0x53ull, 0x0ull);
    {   /* 0084dbe0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dbe1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084dbe1 MOV ECX,ESI */
    s3_instruction(c, 0x0084dbe3u, 5u, 0xffbdb02de8ull, 0x0ull);
    {   /* 0084dbe3 CALL 0x428c15 */
        c->r[4] -= 4; wr32(c->r[4], 0x84dbe8u);
        recomp_call(c, 0x428c15u);
    }
    s3_verify_return(c, 0x0084dbe8u);
    s3_instruction(c, 0x0084dbe8u, 3u, 0x45e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 0084dbe8 MOV dword ptr [ESI + 0x4],EBX */
L_0084dbeb: ;
    s3_instruction(c, 0x0084dbebu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0084dbeb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0084dbeeu, 1u, 0x5eull, 0x0ull);
    {   /* 0084dbee POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084dbefu, 1u, 0x5bull, 0x0ull);
    {   /* 0084dbef POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0084dbf0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0084dbf0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0084dbf7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0084dbf7 LEAVE */
    s3_instruction(c, 0x0084dbf8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0084dbf8 RET */
}
void fn_0084dbf9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084dbf9u, 5u, 0xac5cf9b8ull, 0x0ull);
    c->r[0] = 0xac5cf9u;  /* 0084dbf9 MOV EAX,0xac5cf9 */
    s3_instruction(c, 0x0084dbfeu, 5u, 0x212f95e8ull, 0x0ull);
    {   /* 0084dbfe CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x84dc03u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0084dc03u);
    s3_instruction(c, 0x0084dc03u, 1u, 0x51ull, 0x0ull);
    {   /* 0084dc03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dc04u, 1u, 0x56ull, 0x0ull);
    {   /* 0084dc04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dc05u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0084dc05 MOV ESI,ECX */
    s3_instruction(c, 0x0084dc07u, 7u, 0xb39c98f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb39c98u));  /* 0084dc07 MOV dword ptr [ESI + -0x8],0xb39c98 */
    s3_instruction(c, 0x0084dc0eu, 7u, 0xb39c4cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb39c4cu));  /* 0084dc0e MOV dword ptr [ESI + -0x4],0xb39c4c */
    s3_instruction(c, 0x0084dc15u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0084dc15 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0084dc18u, 6u, 0xb39c4806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb39c48u));  /* 0084dc18 MOV dword ptr [ESI],0xb39c48 */
    s3_instruction(c, 0x0084dc1eu, 6u, 0x1508e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x150u);  /* 0084dc1e LEA ECX,dword ptr [ESI + 0x150] */
    s3_instruction(c, 0x0084dc24u, 7u, 0xefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xeu));  /* 0084dc24 MOV dword ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0084dc2bu, 5u, 0x98f73e8ull, 0x0ull);
    {   /* 0084dc2b CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x84dc30u);
        CALL_FN(008e6ba3);
    }
    s3_verify_return(c, 0x0084dc30u);
    s3_instruction(c, 0x0084dc30u, 6u, 0x1248e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x124u);  /* 0084dc30 LEA ECX,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x0084dc36u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0084dc36 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0084dc3au, 5u, 0xffc42849e8ull, 0x0ull);
    {   /* 0084dc3a CALL 0x490488 */
        c->r[4] -= 4; wr32(c->r[4], 0x84dc3fu);
        CALL_FN(00490488);
    }
    s3_verify_return(c, 0x0084dc3fu);
    s3_instruction(c, 0x0084dc3fu, 5u, 0x84db9068ull, 0x0ull);
    {   /* 0084dc3f PUSH 0x84db90 */
        uint32_t v_ = 0x84db90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dc44u, 2u, 0x36aull, 0x0ull);
    {   /* 0084dc44 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dc46u, 2u, 0x206aull, 0x0ull);
    {   /* 0084dc46 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dc48u, 6u, 0xc0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xc0u);  /* 0084dc48 LEA EAX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x0084dc4eu, 1u, 0x50ull, 0x0ull);
    {   /* 0084dc4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dc4fu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0084dc4f MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0084dc53u, 5u, 0x213440e8ull, 0x0ull);
    {   /* 0084dc53 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x84dc58u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0084dc58u);
    s3_instruction(c, 0x0084dc58u, 6u, 0xb88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb8u);  /* 0084dc58 LEA ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x0084dc5eu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0084dc5e MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0084dc62u, 5u, 0xffbdaceae8ull, 0x0ull);
    {   /* 0084dc62 CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x84dc67u);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x0084dc67u);
    s3_instruction(c, 0x0084dc67u, 6u, 0xb08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb0u);  /* 0084dc67 LEA ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x0084dc6du, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0084dc6d MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0084dc71u, 5u, 0xffc26179e8ull, 0x0ull);
    {   /* 0084dc71 CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x84dc76u);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x0084dc76u);
    s3_instruction(c, 0x0084dc76u, 6u, 0xa88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa8u);  /* 0084dc76 LEA ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x0084dc7cu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0084dc7c MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0084dc80u, 5u, 0xffbdaca0e8ull, 0x0ull);
    {   /* 0084dc80 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x84dc85u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0084dc85u);
    s3_instruction(c, 0x0084dc85u, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 0084dc85 LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x0084dc8bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0084dc8b MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0084dc8fu, 5u, 0xffbdac91e8ull, 0x0ull);
    {   /* 0084dc8f CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x84dc94u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0084dc94u);
    s3_instruction(c, 0x0084dc94u, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 0084dc94 LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x0084dc9au, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0084dc9a MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0084dc9eu, 5u, 0xffbdac82e8ull, 0x0ull);
    {   /* 0084dc9e CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x84dca3u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0084dca3u);
    s3_instruction(c, 0x0084dca3u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 0084dca3 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x0084dca9u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0084dca9 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0084dcadu, 5u, 0xffbdac73e8ull, 0x0ull);
    {   /* 0084dcad CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x84dcb2u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0084dcb2u);
    s3_instruction(c, 0x0084dcb2u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 0084dcb2 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0084dcb8u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0084dcb8 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0084dcbcu, 5u, 0xffbdac64e8ull, 0x0ull);
    {   /* 0084dcbc CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x84dcc1u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0084dcc1u);
    s3_instruction(c, 0x0084dcc1u, 6u, 0x84868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x84u));  /* 0084dcc1 MOV EAX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x0084dcc7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0084dcc7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084dcc9u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0084dcc9 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0084dccdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084dcd5; }  /* 0084dccd JE 0x84dcd5 */
    s3_instruction(c, 0x0084dccfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0084dccf MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0084dcd1u, 1u, 0x50ull, 0x0ull);
    {   /* 0084dcd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dcd2u, 3u, 0x851ffull, 0x0ull);
    {   /* 0084dcd2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x84dcd5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084dcd5u);
L_0084dcd5: ;
    s3_instruction(c, 0x0084dcd5u, 6u, 0x80868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x80u));  /* 0084dcd5 MOV EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0084dcdbu, 2u, 0xc085ull, 0x0ull);
    {   /* 0084dcdb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084dcddu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0084dcdd MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0084dce1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084dce9; }  /* 0084dce1 JE 0x84dce9 */
    s3_instruction(c, 0x0084dce3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0084dce3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0084dce5u, 1u, 0x50ull, 0x0ull);
    {   /* 0084dce5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dce6u, 3u, 0x851ffull, 0x0ull);
    {   /* 0084dce6 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x84dce9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084dce9u);
L_0084dce9: ;
    s3_instruction(c, 0x0084dce9u, 3u, 0x7c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x7cu));  /* 0084dce9 MOV EAX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x0084dcecu, 2u, 0xc085ull, 0x0ull);
    {   /* 0084dcec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084dceeu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0084dcee MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0084dcf2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084dcfa; }  /* 0084dcf2 JE 0x84dcfa */
    s3_instruction(c, 0x0084dcf4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0084dcf4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0084dcf6u, 1u, 0x50ull, 0x0ull);
    {   /* 0084dcf6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dcf7u, 3u, 0x851ffull, 0x0ull);
    {   /* 0084dcf7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x84dcfau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084dcfau);
L_0084dcfa: ;
    s3_instruction(c, 0x0084dcfau, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 0084dcfa LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x0084dcfdu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0084dcfd MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0084dd01u, 5u, 0x424ee8ull, 0x0ull);
    {   /* 0084dd01 CALL 0x851f54 */
        c->r[4] -= 4; wr32(c->r[4], 0x84dd06u);
        CALL_FN(00851f54);
    }
    s3_verify_return(c, 0x0084dd06u);
    s3_instruction(c, 0x0084dd06u, 7u, 0xbf0f542583ull, 0x0ull);
    {   /* 0084dd06 AND dword ptr [0xbf0f54],0x0 */
        uint32_t ad_ = 0xbf0f54u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084dd0du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0084dd0d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084dd11u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084dd11 MOV ECX,ESI */
    s3_instruction(c, 0x0084dd13u, 5u, 0x190720e8ull, 0x0ull);
    {   /* 0084dd13 CALL 0x9de438 */
        c->r[4] -= 4; wr32(c->r[4], 0x84dd18u);
        recomp_call(c, 0x9de438u);
    }
    s3_verify_return(c, 0x0084dd18u);
    s3_instruction(c, 0x0084dd18u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0084dd18 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0084dd1bu, 1u, 0x5eull, 0x0ull);
    {   /* 0084dd1b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084dd1cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0084dd1c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0084dd23u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0084dd23 LEAVE */
    s3_instruction(c, 0x0084dd24u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0084dd24 RET */
}
static void body_0084dd25(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x84dd77u: goto L_0084dd77;
    default: break;
    }
    s3_instruction(c, 0x0084dd25u, 5u, 0xac5d0eb8ull, 0x0ull);
    c->r[0] = 0xac5d0eu;  /* 0084dd25 MOV EAX,0xac5d0e */
    s3_instruction(c, 0x0084dd2au, 5u, 0x212e69e8ull, 0x0ull);
    {   /* 0084dd2a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x84dd2fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0084dd2fu);
    s3_instruction(c, 0x0084dd2fu, 1u, 0x51ull, 0x0ull);
    {   /* 0084dd2f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dd30u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0084dd30 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0084dd36u, 2u, 0x6aull, 0x0ull);
    {   /* 0084dd36 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dd38u, 2u, 0x6aull, 0x0ull);
    {   /* 0084dd38 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dd3au, 5u, 0xffc37eb8e8ull, 0x0ull);
    {   /* 0084dd3a CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x84dd3fu);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x0084dd3fu);
    s3_instruction(c, 0x0084dd3fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0084dd3f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084dd41u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084dd4c; }  /* 0084dd41 JE 0x84dd4c */
    s3_instruction(c, 0x0084dd43u, 7u, 0xbf0f543d83ull, 0x0ull);
    {   /* 0084dd43 CMP dword ptr [0xbf0f54],0x0 */
        uint32_t ad_ = 0xbf0f54u;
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
    s3_instruction(c, 0x0084dd4au, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084dd50; }  /* 0084dd4a JE 0x84dd50 */
L_0084dd4c: ;
    s3_instruction(c, 0x0084dd4cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0084dd4c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084dd4eu, 2u, 0x27ebull, 0x0ull);
    goto L_0084dd77;  /* 0084dd4e JMP 0x84dd77 */
L_0084dd50: ;
    s3_instruction(c, 0x0084dd50u, 5u, 0x66c68ull, 0x0ull);
    {   /* 0084dd50 PUSH 0x66c */
        uint32_t v_ = 0x66cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dd55u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0084dd55 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0084dd5au, 5u, 0xffbb5306e8ull, 0x0ull);
    {   /* 0084dd5a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x84dd5fu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0084dd5fu);
    TAIL_FN2(0084dd5f); return;
L_0084dd77: ;
    s3_instruction(c, 0x0084dd77u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0084dd77 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0084dd7au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0084dd7a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0084dd81u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0084dd81 LEAVE */
    s3_instruction(c, 0x0084dd82u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0084dd82 RET */
}
void fn_0084dd25(X86 *RECOMP_CTX c) { body_0084dd25(c, 0u); }
void fn_0084dd77(X86 *RECOMP_CTX c) { body_0084dd25(c, 0x84dd77u); }
void fn_0084dd5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084dd5fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084dd5f MOV ECX,EAX */
    s3_instruction(c, 0x0084dd61u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0084dd61 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0084dd64u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0084dd64 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084dd68u, 2u, 0xc985ull, 0x0ull);
    {   /* 0084dd68 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084dd6au, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084dd74; }  /* 0084dd6a JE 0x84dd74 */
    s3_instruction(c, 0x0084dd6cu, 3u, 0x875ffull, 0x0ull);
    {   /* 0084dd6c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dd6fu, 5u, 0xfffffc76e8ull, 0x0ull);
    {   /* 0084dd6f CALL 0x84d9ea */
        c->r[4] -= 4; wr32(c->r[4], 0x84dd74u);
        CALL_FN(0084d9ea);
    }
    s3_verify_return(c, 0x0084dd74u);
L_0084dd74: ;
    s3_instruction(c, 0x0084dd74u, 2u, 0x16aull, 0x0ull);
    {   /* 0084dd74 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dd76u, 1u, 0x58ull, 0x0ull);
    {   /* 0084dd76 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    TAIL_FN(0084dd77); return;
}
void fn_0084dd83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084dd83u, 1u, 0x56ull, 0x0ull);
    {   /* 0084dd83 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dd84u, 2u, 0x6aull, 0x0ull);
    {   /* 0084dd84 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dd86u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0084dd86 MOV ESI,ECX */
    s3_instruction(c, 0x0084dd88u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0084dd88 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0084dd8eu, 2u, 0x6aull, 0x0ull);
    {   /* 0084dd8e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dd90u, 5u, 0xffc37e62e8ull, 0x0ull);
    {   /* 0084dd90 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x84dd95u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x0084dd95u);
    s3_instruction(c, 0x0084dd95u, 2u, 0xc085ull, 0x0ull);
    {   /* 0084dd95 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084dd97u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084ddae; }  /* 0084dd97 JE 0x84ddae */
    s3_instruction(c, 0x0084dd99u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084dd99 MOV ECX,ESI */
    s3_instruction(c, 0x0084dd9bu, 5u, 0x19230fe8ull, 0x0ull);
    {   /* 0084dd9b CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x84dda0u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x0084dda0u);
    s3_instruction(c, 0x0084dda0u, 2u, 0xf685ull, 0x0ull);
    {   /* 0084dda0 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084dda2u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084ddae; }  /* 0084dda2 JE 0x84ddae */
    s3_instruction(c, 0x0084dda4u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0084dda4 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0084dda7u, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 0084dda7 LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0084ddaau, 2u, 0x16aull, 0x0ull);
    {   /* 0084ddaa PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ddacu, 2u, 0x10ffull, 0x0ull);
    {   /* 0084ddac CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x84ddaeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084ddaeu);
L_0084ddae: ;
    s3_instruction(c, 0x0084ddaeu, 1u, 0x5eull, 0x0ull);
    {   /* 0084ddae POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084ddafu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0084ddaf RET */
}
void fn_0084ddb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084ddb0u, 5u, 0xac5da0b8ull, 0x0ull);
    c->r[0] = 0xac5da0u;  /* 0084ddb0 MOV EAX,0xac5da0 */
    s3_instruction(c, 0x0084ddb5u, 5u, 0x212ddee8ull, 0x0ull);
    {   /* 0084ddb5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ddbau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0084ddbau);
    s3_instruction(c, 0x0084ddbau, 3u, 0x74ec83ull, 0x0ull);
    {   /* 0084ddba SUB ESP,0x74 */
        uint32_t a_ = c->r[4], b_ = 0x74u;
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
    s3_instruction(c, 0x0084ddbdu, 1u, 0x53ull, 0x0ull);
    {   /* 0084ddbd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ddbeu, 1u, 0x56ull, 0x0ull);
    {   /* 0084ddbe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ddbfu, 1u, 0x57ull, 0x0ull);
    {   /* 0084ddbf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ddc0u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0084ddc0 MOV EDI,ECX */
    s3_instruction(c, 0x0084ddc2u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0084ddc2 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0084ddc5u, 5u, 0x249ae8ull, 0x0ull);
    {   /* 0084ddc5 CALL 0x850264 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ddcau);
        CALL_FN(00850264);
    }
    s3_verify_return(c, 0x0084ddcau);
    s3_instruction(c, 0x0084ddcau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0084ddca MOV ECX,EDI */
    s3_instruction(c, 0x0084ddccu, 5u, 0x2811e8ull, 0x0ull);
    {   /* 0084ddcc CALL 0x8505e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ddd1u);
        CALL_FN(008505e2);
    }
    s3_verify_return(c, 0x0084ddd1u);
    s3_instruction(c, 0x0084ddd1u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0084ddd1 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0084ddd4u, 2u, 0x16aull, 0x0ull);
    {   /* 0084ddd4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ddd6u, 1u, 0x50ull, 0x0ull);
    {   /* 0084ddd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ddd7u, 5u, 0x13c92be8ull, 0x0ull);
    {   /* 0084ddd7 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x84dddcu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0084dddcu);
    s3_instruction(c, 0x0084dddcu, 1u, 0x59ull, 0x0ull);
    {   /* 0084dddc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0084ddddu, 1u, 0x59ull, 0x0ull);
    {   /* 0084dddd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0084dddeu, 2u, 0x30ffull, 0x0ull);
    {   /* 0084ddde PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dde0u, 6u, 0x848f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x84u);  /* 0084dde0 LEA ECX,dword ptr [EDI + 0x84] */
    s3_instruction(c, 0x0084dde6u, 5u, 0xffbdaaece8ull, 0x0ull);
    {   /* 0084dde6 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ddebu);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x0084ddebu);
    s3_instruction(c, 0x0084ddebu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0084ddeb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0084ddeeu, 5u, 0xffc0dcfbe8ull, 0x0ull);
    {   /* 0084ddee CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x84ddf3u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x0084ddf3u);
    s3_instruction(c, 0x0084ddf3u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0084ddf3 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0084ddf6u, 5u, 0x58268ull, 0x0ull);
    {   /* 0084ddf6 PUSH 0x582 */
        uint32_t v_ = 0x582u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ddfbu, 1u, 0x50ull, 0x0ull);
    {   /* 0084ddfb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ddfcu, 5u, 0xfff50a04e8ull, 0x0ull);
    {   /* 0084ddfc CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x84de01u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0084de01u);
    s3_instruction(c, 0x0084de01u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084de01 MOV ECX,EAX */
    s3_instruction(c, 0x0084de03u, 5u, 0xffbb846ee8ull, 0x0ull);
    {   /* 0084de03 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x84de08u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0084de08u);
    s3_instruction(c, 0x0084de08u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0084de08 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0084de0au, 2u, 0xdb33ull, 0x0ull);
    {   /* 0084de0a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084de0cu, 6u, 0x888f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x88u);  /* 0084de0c LEA ECX,dword ptr [EDI + 0x88] */
    s3_instruction(c, 0x0084de12u, 1u, 0x53ull, 0x0ull);
    {   /* 0084de12 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084de13u, 1u, 0x51ull, 0x0ull);
    {   /* 0084de13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084de14u, 1u, 0x50ull, 0x0ull);
    {   /* 0084de14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084de15u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0084de15 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0084de18u, 5u, 0xffc15853e8ull, 0x0ull);
    {   /* 0084de18 CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x84de1du);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x0084de1du);
    s3_instruction(c, 0x0084de1du, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0084de1d MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0084de20u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0084de20 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084de24u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0084de24 ADD ESP,0xc */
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
    s3_instruction(c, 0x0084de27u, 2u, 0xc33bull, 0x0ull);
    {   /* 0084de27 CMP EAX,EBX */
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
    s3_instruction(c, 0x0084de29u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084de35; }  /* 0084de29 JE 0x84de35 */
    s3_instruction(c, 0x0084de2bu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0084de2b ADD EAX,-0xc */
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
    s3_instruction(c, 0x0084de2eu, 1u, 0x50ull, 0x0ull);
    {   /* 0084de2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084de2fu, 5u, 0xffbb5573e8ull, 0x0ull);
    {   /* 0084de2f CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x84de34u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0084de34u);
    s3_instruction(c, 0x0084de34u, 1u, 0x59ull, 0x0ull);
    {   /* 0084de34 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0084de35: ;
    s3_instruction(c, 0x0084de35u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0084de35 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0084de3au, 1u, 0x56ull, 0x0ull);
    {   /* 0084de3a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084de3bu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0084de3b LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0084de3eu, 5u, 0xffbb5142e8ull, 0x0ull);
    {   /* 0084de3e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x84de43u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0084de43u);
    s3_instruction(c, 0x0084de43u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0084de43 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0084de46u, 1u, 0x50ull, 0x0ull);
    {   /* 0084de46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084de47u, 2u, 0xff6aull, 0x0ull);
    {   /* 0084de47 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084de49u, 2u, 0xc6aull, 0x0ull);
    {   /* 0084de49 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084de4bu, 1u, 0x51ull, 0x0ull);
    {   /* 0084de4b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084de4cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0084de4c MOV EAX,ESP */
    s3_instruction(c, 0x0084de4eu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0084de4e MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0084de51u, 5u, 0x159768ull, 0x0ull);
    {   /* 0084de51 PUSH 0x1597 */
        uint32_t v_ = 0x1597u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084de56u, 1u, 0x50ull, 0x0ull);
    {   /* 0084de56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084de57u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0084de57 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0084de5eu, 5u, 0xfff509a2e8ull, 0x0ull);
    {   /* 0084de5e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x84de63u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0084de63u);
    s3_instruction(c, 0x0084de63u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084de63 MOV ECX,EAX */
    s3_instruction(c, 0x0084de65u, 5u, 0xffbb8428e8ull, 0x0ull);
    {   /* 0084de65 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x84de6au);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0084de6au);
    s3_instruction(c, 0x0084de6au, 6u, 0x888f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x88u);  /* 0084de6a LEA ECX,dword ptr [EDI + 0x88] */
    s3_instruction(c, 0x0084de70u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0084de70 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0084de74u, 5u, 0xffbda62fe8ull, 0x0ull);
    {   /* 0084de74 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x84de79u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0084de79u);
    s3_instruction(c, 0x0084de79u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084de79 MOV ECX,EAX */
    s3_instruction(c, 0x0084de7bu, 5u, 0xffc1559ae8ull, 0x0ull);
    {   /* 0084de7b CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x84de80u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x0084de80u);
    s3_instruction(c, 0x0084de80u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0084de80 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084de84u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0084de84 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0084de87u, 1u, 0x50ull, 0x0ull);
    {   /* 0084de87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084de88u, 5u, 0xffbb4a90e8ull, 0x0ull);
    {   /* 0084de88 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x84de8du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0084de8du);
    s3_instruction(c, 0x0084de8du, 2u, 0xc33bull, 0x0ull);
    {   /* 0084de8d CMP EAX,EBX */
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
    s3_instruction(c, 0x0084de8fu, 1u, 0x59ull, 0x0ull);
    {   /* 0084de8f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0084de90u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084de98; }  /* 0084de90 JGE 0x84de98 */
    s3_instruction(c, 0x0084de92u, 1u, 0x50ull, 0x0ull);
    {   /* 0084de92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084de93u, 5u, 0x211f4ce8ull, 0x0ull);
    {   /* 0084de93 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84de98u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084de98u);
L_0084de98: ;
    s3_instruction(c, 0x0084de98u, 1u, 0x56ull, 0x0ull);
    {   /* 0084de98 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084de99u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0084de99 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0084de9cu, 5u, 0xffbb50e4e8ull, 0x0ull);
    {   /* 0084de9c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x84dea1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0084dea1u);
    s3_instruction(c, 0x0084dea1u, 1u, 0x56ull, 0x0ull);
    {   /* 0084dea1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dea2u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0084dea2 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0084dea5u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 0084dea5 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0084deacu, 5u, 0xffbb50d4e8ull, 0x0ull);
    {   /* 0084deac CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x84deb1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0084deb1u);
    s3_instruction(c, 0x0084deb1u, 1u, 0x53ull, 0x0ull);
    {   /* 0084deb1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084deb2u, 1u, 0x53ull, 0x0ull);
    {   /* 0084deb2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084deb3u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0084deb3 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0084deb6u, 1u, 0x50ull, 0x0ull);
    {   /* 0084deb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084deb7u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0084deb7 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0084debau, 1u, 0x50ull, 0x0ull);
    {   /* 0084deba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084debbu, 1u, 0x51ull, 0x0ull);
    {   /* 0084debb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084debcu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0084debc MOV EAX,ESP */
    s3_instruction(c, 0x0084debeu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0084debe MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0084dec1u, 5u, 0x74268ull, 0x0ull);
    {   /* 0084dec1 PUSH 0x742 */
        uint32_t v_ = 0x742u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dec6u, 1u, 0x50ull, 0x0ull);
    {   /* 0084dec6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dec7u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0084dec7 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0084decbu, 5u, 0xfff50935e8ull, 0x0ull);
    {   /* 0084decb CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ded0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0084ded0u);
    s3_instruction(c, 0x0084ded0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084ded0 MOV ECX,EAX */
    s3_instruction(c, 0x0084ded2u, 5u, 0xffbb83bbe8ull, 0x0ull);
    {   /* 0084ded2 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ded7u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0084ded7u);
    s3_instruction(c, 0x0084ded7u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 0084ded7 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0084dedau, 1u, 0x50ull, 0x0ull);
    {   /* 0084deda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dedbu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0084dedb MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0084dedfu, 5u, 0xffbb858ee8ull, 0x0ull);
    {   /* 0084dedf CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x84dee4u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0084dee4u);
    s3_instruction(c, 0x0084dee4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084dee4 MOV ECX,EAX */
    s3_instruction(c, 0x0084dee6u, 5u, 0xffbb4795e8ull, 0x0ull);
    {   /* 0084dee6 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x84deebu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0084deebu);
    s3_instruction(c, 0x0084deebu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084deeb MOV ECX,EAX */
    s3_instruction(c, 0x0084deedu, 5u, 0xffbb5ba1e8ull, 0x0ull);
    {   /* 0084deed CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x84def2u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0084def2u);
    s3_instruction(c, 0x0084def2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084def2 MOV ECX,EAX */
    s3_instruction(c, 0x0084def4u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0084def4 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0084def8u, 5u, 0xffbb53b5e8ull, 0x0ull);
    {   /* 0084def8 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x84defdu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0084defdu);
    s3_instruction(c, 0x0084defdu, 2u, 0xc33bull, 0x0ull);
    {   /* 0084defd CMP EAX,EBX */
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
    s3_instruction(c, 0x0084deffu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0084deff MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0084df02u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0084df02 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0084df05u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084df24; }  /* 0084df05 JE 0x84df24 */
    s3_instruction(c, 0x0084df07u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0084df07 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0084df0au, 1u, 0x50ull, 0x0ull);
    {   /* 0084df0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084df0bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0084df0b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084df0eu, 5u, 0xffbd0614e8ull, 0x0ull);
    {   /* 0084df0e CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x84df13u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0084df13u);
    s3_instruction(c, 0x0084df13u, 2u, 0xc33bull, 0x0ull);
    {   /* 0084df13 CMP EAX,EBX */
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
    s3_instruction(c, 0x0084df15u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084df24; }  /* 0084df15 JGE 0x84df24 */
    s3_instruction(c, 0x0084df17u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0084df17 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0084df1cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084df24; }  /* 0084df1c JE 0x84df24 */
    s3_instruction(c, 0x0084df1eu, 1u, 0x50ull, 0x0ull);
    {   /* 0084df1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084df1fu, 5u, 0x211ec0e8ull, 0x0ull);
    {   /* 0084df1f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84df24u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084df24u);
L_0084df24: ;
    s3_instruction(c, 0x0084df24u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 0084df24 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0084df27u, 1u, 0x50ull, 0x0ull);
    {   /* 0084df27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084df28u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0084df28 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0084df2cu, 5u, 0xffbb49ece8ull, 0x0ull);
    {   /* 0084df2c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x84df31u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0084df31u);
    s3_instruction(c, 0x0084df31u, 2u, 0xc33bull, 0x0ull);
    {   /* 0084df31 CMP EAX,EBX */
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
    s3_instruction(c, 0x0084df33u, 1u, 0x59ull, 0x0ull);
    {   /* 0084df33 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0084df34u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084df3c; }  /* 0084df34 JGE 0x84df3c */
    s3_instruction(c, 0x0084df36u, 1u, 0x50ull, 0x0ull);
    {   /* 0084df36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084df37u, 5u, 0x211ea8e8ull, 0x0ull);
    {   /* 0084df37 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84df3cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084df3cu);
L_0084df3c: ;
    s3_instruction(c, 0x0084df3cu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0084df3c LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0084df3fu, 1u, 0x50ull, 0x0ull);
    {   /* 0084df3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084df40u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0084df40 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0084df44u, 5u, 0xffbb49d4e8ull, 0x0ull);
    {   /* 0084df44 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x84df49u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0084df49u);
    s3_instruction(c, 0x0084df49u, 2u, 0xc33bull, 0x0ull);
    {   /* 0084df49 CMP EAX,EBX */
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
    s3_instruction(c, 0x0084df4bu, 1u, 0x59ull, 0x0ull);
    {   /* 0084df4b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0084df4cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084df54; }  /* 0084df4c JGE 0x84df54 */
    s3_instruction(c, 0x0084df4eu, 1u, 0x50ull, 0x0ull);
    {   /* 0084df4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084df4fu, 5u, 0x211e90e8ull, 0x0ull);
    {   /* 0084df4f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84df54u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084df54u);
L_0084df54: ;
    s3_instruction(c, 0x0084df54u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0084df54 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0084df57u, 1u, 0x50ull, 0x0ull);
    {   /* 0084df57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084df58u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0084df58 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0084df5cu, 5u, 0xffbb49bce8ull, 0x0ull);
    {   /* 0084df5c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x84df61u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0084df61u);
    s3_instruction(c, 0x0084df61u, 2u, 0xc33bull, 0x0ull);
    {   /* 0084df61 CMP EAX,EBX */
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
    s3_instruction(c, 0x0084df63u, 1u, 0x59ull, 0x0ull);
    {   /* 0084df63 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0084df64u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084df6c; }  /* 0084df64 JGE 0x84df6c */
    s3_instruction(c, 0x0084df66u, 1u, 0x50ull, 0x0ull);
    {   /* 0084df66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084df67u, 5u, 0x211e78e8ull, 0x0ull);
    {   /* 0084df67 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84df6cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084df6cu);
L_0084df6c: ;
    s3_instruction(c, 0x0084df6cu, 1u, 0x56ull, 0x0ull);
    {   /* 0084df6c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084df6du, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 0084df6d LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0084df70u, 5u, 0xffbb5010e8ull, 0x0ull);
    {   /* 0084df70 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x84df75u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0084df75u);
    s3_instruction(c, 0x0084df75u, 2u, 0x16aull, 0x0ull);
    {   /* 0084df75 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084df77u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0084df77 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084df7au, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0084df7a LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0084df7du, 5u, 0xffbc305de8ull, 0x0ull);
    {   /* 0084df7d CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x84df82u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0084df82u);
    s3_instruction(c, 0x0084df82u, 6u, 0xbf14ec1d39ull, 0x0ull);
    {   /* 0084df82 CMP dword ptr [0xbf14ec],EBX */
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
    s3_instruction(c, 0x0084df88u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0084df88 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0084df8cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084df98; }  /* 0084df8c JNE 0x84df98 */
    s3_instruction(c, 0x0084df8eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0084df8e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084df93u, 5u, 0x211e4ce8ull, 0x0ull);
    {   /* 0084df93 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84df98u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084df98u);
L_0084df98: ;
    s3_instruction(c, 0x0084df98u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 0084df98 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x0084df9eu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0084df9e LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0084dfa1u, 1u, 0x50ull, 0x0ull);
    {   /* 0084dfa1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dfa2u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0084dfa2 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0084dfa5u, 1u, 0x50ull, 0x0ull);
    {   /* 0084dfa5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dfa6u, 1u, 0x53ull, 0x0ull);
    {   /* 0084dfa6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dfa7u, 1u, 0x53ull, 0x0ull);
    {   /* 0084dfa7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dfa8u, 1u, 0x53ull, 0x0ull);
    {   /* 0084dfa8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dfa9u, 1u, 0x53ull, 0x0ull);
    {   /* 0084dfa9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dfaau, 1u, 0x53ull, 0x0ull);
    {   /* 0084dfaa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dfabu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0084dfab LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084dfaeu, 1u, 0x50ull, 0x0ull);
    {   /* 0084dfae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dfafu, 5u, 0xffbd8ccae8ull, 0x0ull);
    {   /* 0084dfaf CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x84dfb4u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x0084dfb4u);
    s3_instruction(c, 0x0084dfb4u, 2u, 0x30ffull, 0x0ull);
    {   /* 0084dfb4 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dfb6u, 6u, 0x8c9f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x8cu);  /* 0084dfb6 LEA EBX,dword ptr [EDI + 0x8c] */
    s3_instruction(c, 0x0084dfbcu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0084dfbc MOV ECX,EBX */
    s3_instruction(c, 0x0084dfbeu, 5u, 0xffbda74fe8ull, 0x0ull);
    {   /* 0084dfbe CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x84dfc3u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0084dfc3u);
    s3_instruction(c, 0x0084dfc3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0084dfc3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084dfc6u, 5u, 0xffbc76fae8ull, 0x0ull);
    {   /* 0084dfc6 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x84dfcbu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0084dfcbu);
    s3_instruction(c, 0x0084dfcbu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0084dfcb LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0084dfceu, 1u, 0x50ull, 0x0ull);
    {   /* 0084dfce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dfcfu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0084dfcf MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0084dfd3u, 5u, 0xffbb4945e8ull, 0x0ull);
    {   /* 0084dfd3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x84dfd8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0084dfd8u);
    s3_instruction(c, 0x0084dfd8u, 2u, 0xc085ull, 0x0ull);
    {   /* 0084dfd8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084dfdau, 1u, 0x59ull, 0x0ull);
    {   /* 0084dfda POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0084dfdbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084dfe3; }  /* 0084dfdb JGE 0x84dfe3 */
    s3_instruction(c, 0x0084dfddu, 1u, 0x50ull, 0x0ull);
    {   /* 0084dfdd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dfdeu, 5u, 0x211e01e8ull, 0x0ull);
    {   /* 0084dfde CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84dfe3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084dfe3u);
L_0084dfe3: ;
    s3_instruction(c, 0x0084dfe3u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0084dfe3 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0084dfe6u, 1u, 0x50ull, 0x0ull);
    {   /* 0084dfe6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dfe7u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0084dfe7 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0084dfebu, 5u, 0xffbb492de8ull, 0x0ull);
    {   /* 0084dfeb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x84dff0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0084dff0u);
    s3_instruction(c, 0x0084dff0u, 2u, 0xc085ull, 0x0ull);
    {   /* 0084dff0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084dff2u, 1u, 0x59ull, 0x0ull);
    {   /* 0084dff2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0084dff3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084dffb; }  /* 0084dff3 JGE 0x84dffb */
    s3_instruction(c, 0x0084dff5u, 1u, 0x50ull, 0x0ull);
    {   /* 0084dff5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dff6u, 5u, 0x211de9e8ull, 0x0ull);
    {   /* 0084dff6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84dffbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084dffbu);
L_0084dffb: ;
    s3_instruction(c, 0x0084dffbu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0084dffb LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0084dffeu, 1u, 0x50ull, 0x0ull);
    {   /* 0084dffe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084dfffu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0084dfff MOV ECX,EDI */
    s3_instruction(c, 0x0084e001u, 5u, 0xffbd85fee8ull, 0x0ull);
    {   /* 0084e001 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e006u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0084e006u);
    s3_instruction(c, 0x0084e006u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0084e006 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0084e008u, 2u, 0x16aull, 0x0ull);
    {   /* 0084e008 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e00au, 1u, 0x50ull, 0x0ull);
    {   /* 0084e00a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e00bu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 0084e00b LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0084e00eu, 5u, 0xffbc2fcce8ull, 0x0ull);
    {   /* 0084e00e CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x84e013u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0084e013u);
    s3_instruction(c, 0x0084e013u, 3u, 0x3b83ull, 0x0ull);
    {   /* 0084e013 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0084e016u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0084e016 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0084e01au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084e026; }  /* 0084e01a JNE 0x84e026 */
    s3_instruction(c, 0x0084e01cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0084e01c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e021u, 5u, 0x211dbee8ull, 0x0ull);
    {   /* 0084e021 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e026u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084e026u);
L_0084e026: ;
    s3_instruction(c, 0x0084e026u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0084e026 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0084e028u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0084e028 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0084e02au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0084e02a SUB ESP,0x10 */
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
    s3_instruction(c, 0x0084e02du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0084e02d MOV EDI,ESP */
    s3_instruction(c, 0x0084e02fu, 3u, 0x90758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff90u);  /* 0084e02f LEA ESI,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0084e032u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084e032 MOVSD */
    s3_instruction(c, 0x0084e033u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084e033 MOVSD */
    s3_instruction(c, 0x0084e034u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084e034 MOVSD */
    s3_instruction(c, 0x0084e035u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e035 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e036u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0084e036 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0084e039u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084e039 MOVSD */
    s3_instruction(c, 0x0084e03au, 3u, 0x6451ffull, 0x0ull);
    {   /* 0084e03a CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x84e03du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084e03du);
    s3_instruction(c, 0x0084e03du, 2u, 0xc085ull, 0x0ull);
    {   /* 0084e03d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e03fu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084e04f; }  /* 0084e03f JGE 0x84e04f */
    s3_instruction(c, 0x0084e041u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0084e041 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e046u, 3u, 0xe475ffull, 0x0ull);
    {   /* 0084e046 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e049u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e049 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e04au, 5u, 0x211da3e8ull, 0x0ull);
    {   /* 0084e04a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e04fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0084e04fu);
L_0084e04f: ;
    s3_instruction(c, 0x0084e04fu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0084e04f LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0084e052u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e052 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e053u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0084e053 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0084e057u, 5u, 0xffbb48c1e8ull, 0x0ull);
    {   /* 0084e057 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x84e05cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0084e05cu);
    s3_instruction(c, 0x0084e05cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0084e05c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e05eu, 1u, 0x59ull, 0x0ull);
    {   /* 0084e05e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0084e05fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084e067; }  /* 0084e05f JGE 0x84e067 */
    s3_instruction(c, 0x0084e061u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e061 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e062u, 5u, 0x211d7de8ull, 0x0ull);
    {   /* 0084e062 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e067u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084e067u);
L_0084e067: ;
    s3_instruction(c, 0x0084e067u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0084e067 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0084e06au, 2u, 0xc085ull, 0x0ull);
    {   /* 0084e06a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e06cu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0084e06c MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0084e070u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084e078; }  /* 0084e070 JE 0x84e078 */
    s3_instruction(c, 0x0084e072u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0084e072 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0084e074u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e074 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e075u, 3u, 0x851ffull, 0x0ull);
    {   /* 0084e075 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x84e078u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084e078u);
L_0084e078: ;
    s3_instruction(c, 0x0084e078u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0084e078 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0084e07bu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0084e07b LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084e07eu, 1u, 0x50ull, 0x0ull);
    {   /* 0084e07e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e07fu, 5u, 0xffbd8580e8ull, 0x0ull);
    {   /* 0084e07f CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e084u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0084e084u);
    s3_instruction(c, 0x0084e084u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0084e084 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0084e086u, 2u, 0x16aull, 0x0ull);
    {   /* 0084e086 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e088u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e088 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e089u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 0084e089 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0084e08cu, 5u, 0xffbc2f4ee8ull, 0x0ull);
    {   /* 0084e08c CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x84e091u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0084e091u);
    s3_instruction(c, 0x0084e091u, 3u, 0x3b83ull, 0x0ull);
    {   /* 0084e091 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0084e094u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0084e094 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0084e098u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084e0a4; }  /* 0084e098 JNE 0x84e0a4 */
    s3_instruction(c, 0x0084e09au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0084e09a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e09fu, 5u, 0x211d40e8ull, 0x0ull);
    {   /* 0084e09f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e0a4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084e0a4u);
L_0084e0a4: ;
    s3_instruction(c, 0x0084e0a4u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0084e0a4 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0084e0a6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0084e0a6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0084e0a8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0084e0a8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0084e0abu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0084e0ab MOV EDI,ESP */
    s3_instruction(c, 0x0084e0adu, 3u, 0x90758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff90u);  /* 0084e0ad LEA ESI,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0084e0b0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084e0b0 MOVSD */
    s3_instruction(c, 0x0084e0b1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084e0b1 MOVSD */
    s3_instruction(c, 0x0084e0b2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084e0b2 MOVSD */
    s3_instruction(c, 0x0084e0b3u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e0b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e0b4u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0084e0b4 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0084e0b7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084e0b7 MOVSD */
    s3_instruction(c, 0x0084e0b8u, 6u, 0xfc91ffull, 0x0ull);
    {   /* 0084e0b8 CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x84e0beu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084e0beu);
    s3_instruction(c, 0x0084e0beu, 2u, 0xc085ull, 0x0ull);
    {   /* 0084e0be TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e0c0u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084e0d0; }  /* 0084e0c0 JGE 0x84e0d0 */
    s3_instruction(c, 0x0084e0c2u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0084e0c2 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e0c7u, 3u, 0xe075ffull, 0x0ull);
    {   /* 0084e0c7 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e0cau, 1u, 0x50ull, 0x0ull);
    {   /* 0084e0ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e0cbu, 5u, 0x211d22e8ull, 0x0ull);
    {   /* 0084e0cb CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e0d0u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0084e0d0u);
L_0084e0d0: ;
    s3_instruction(c, 0x0084e0d0u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0084e0d0 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0084e0d3u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e0d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e0d4u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0084e0d4 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0084e0d8u, 5u, 0xffbb4840e8ull, 0x0ull);
    {   /* 0084e0d8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x84e0ddu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0084e0ddu);
    s3_instruction(c, 0x0084e0ddu, 2u, 0xc085ull, 0x0ull);
    {   /* 0084e0dd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e0dfu, 1u, 0x59ull, 0x0ull);
    {   /* 0084e0df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0084e0e0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084e0e8; }  /* 0084e0e0 JGE 0x84e0e8 */
    s3_instruction(c, 0x0084e0e2u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e0e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e0e3u, 5u, 0x211cfce8ull, 0x0ull);
    {   /* 0084e0e3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e0e8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084e0e8u);
L_0084e0e8: ;
    s3_instruction(c, 0x0084e0e8u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0084e0e8 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084e0ebu, 2u, 0xc085ull, 0x0ull);
    {   /* 0084e0eb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e0edu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0084e0ed MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0084e0f1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084e0f9; }  /* 0084e0f1 JE 0x84e0f9 */
    s3_instruction(c, 0x0084e0f3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0084e0f3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0084e0f5u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e0f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e0f6u, 3u, 0x851ffull, 0x0ull);
    {   /* 0084e0f6 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x84e0f9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084e0f9u);
L_0084e0f9: ;
    s3_instruction(c, 0x0084e0f9u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0084e0f9 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0084e0fcu, 1u, 0x50ull, 0x0ull);
    {   /* 0084e0fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e0fdu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0084e0fd CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x84e103u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084e103u);
    s3_instruction(c, 0x0084e103u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0084e103 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0084e108u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0084e108 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0084e10bu, 1u, 0x56ull, 0x0ull);
    {   /* 0084e10b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e10cu, 1u, 0x50ull, 0x0ull);
    {   /* 0084e10c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e10du, 5u, 0xffbb4a7ae8ull, 0x0ull);
    {   /* 0084e10d CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x84e112u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0084e112u);
    s3_instruction(c, 0x0084e112u, 2u, 0xc085ull, 0x0ull);
    {   /* 0084e112 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e114u, 1u, 0x59ull, 0x0ull);
    {   /* 0084e114 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0084e115u, 1u, 0x59ull, 0x0ull);
    {   /* 0084e115 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0084e116u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084e11e; }  /* 0084e116 JGE 0x84e11e */
    s3_instruction(c, 0x0084e118u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e118 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e119u, 5u, 0x211cc6e8ull, 0x0ull);
    {   /* 0084e119 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e11eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084e11eu);
L_0084e11e: ;
    s3_instruction(c, 0x0084e11eu, 1u, 0x56ull, 0x0ull);
    {   /* 0084e11e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e11fu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 0084e11f LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0084e122u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0084e122 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0084e126u, 5u, 0xffbb4e5ae8ull, 0x0ull);
    {   /* 0084e126 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e12bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0084e12bu);
    s3_instruction(c, 0x0084e12bu, 3u, 0x3b83ull, 0x0ull);
    {   /* 0084e12b CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0084e12eu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0084e12e MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0084e132u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084e13e; }  /* 0084e132 JNE 0x84e13e */
    s3_instruction(c, 0x0084e134u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0084e134 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e139u, 5u, 0x211ca6e8ull, 0x0ull);
    {   /* 0084e139 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e13eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084e13eu);
L_0084e13e: ;
    s3_instruction(c, 0x0084e13eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0084e13e SUB ESP,0x10 */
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
    s3_instruction(c, 0x0084e141u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0084e141 MOV EDI,ESP */
    s3_instruction(c, 0x0084e143u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0084e143 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0084e145u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 0084e145 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0084e148u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084e148 MOVSD */
    s3_instruction(c, 0x0084e149u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084e149 MOVSD */
    s3_instruction(c, 0x0084e14au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0084e14a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0084e14cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084e14c MOVSD */
    s3_instruction(c, 0x0084e14du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084e14d MOVSD */
    s3_instruction(c, 0x0084e14eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0084e14e SUB ESP,0x10 */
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
    s3_instruction(c, 0x0084e151u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0084e151 MOV EDI,ESP */
    s3_instruction(c, 0x0084e153u, 3u, 0x90758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff90u);  /* 0084e153 LEA ESI,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0084e156u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084e156 MOVSD */
    s3_instruction(c, 0x0084e157u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084e157 MOVSD */
    s3_instruction(c, 0x0084e158u, 2u, 0x66aull, 0x0ull);
    {   /* 0084e158 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e15au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084e15a MOVSD */
    s3_instruction(c, 0x0084e15bu, 2u, 0x6c6aull, 0x0ull);
    {   /* 0084e15b PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e15du, 1u, 0x50ull, 0x0ull);
    {   /* 0084e15d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e15eu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0084e15e MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0084e161u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0084e161 MOVSD */
    s3_instruction(c, 0x0084e162u, 6u, 0x9091ffull, 0x0ull);
    {   /* 0084e162 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x84e168u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084e168u);
    s3_instruction(c, 0x0084e168u, 2u, 0xc085ull, 0x0ull);
    {   /* 0084e168 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e16au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084e17a; }  /* 0084e16a JGE 0x84e17a */
    s3_instruction(c, 0x0084e16cu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0084e16c PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e171u, 3u, 0xe075ffull, 0x0ull);
    {   /* 0084e171 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e174u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e174 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e175u, 5u, 0x211c78e8ull, 0x0ull);
    {   /* 0084e175 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e17au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0084e17au);
L_0084e17a: ;
    s3_instruction(c, 0x0084e17au, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0084e17a LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0084e17du, 1u, 0x50ull, 0x0ull);
    {   /* 0084e17d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e17eu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0084e17e MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0084e182u, 5u, 0xffbb4796e8ull, 0x0ull);
    {   /* 0084e182 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x84e187u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0084e187u);
    s3_instruction(c, 0x0084e187u, 2u, 0xc085ull, 0x0ull);
    {   /* 0084e187 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e189u, 1u, 0x59ull, 0x0ull);
    {   /* 0084e189 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0084e18au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084e192; }  /* 0084e18a JGE 0x84e192 */
    s3_instruction(c, 0x0084e18cu, 1u, 0x50ull, 0x0ull);
    {   /* 0084e18c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e18du, 5u, 0x211c52e8ull, 0x0ull);
    {   /* 0084e18d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e192u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084e192u);
L_0084e192: ;
    s3_instruction(c, 0x0084e192u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0084e192 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0084e195u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e195 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e196u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0084e196 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0084e19au, 5u, 0xffbb477ee8ull, 0x0ull);
    {   /* 0084e19a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x84e19fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0084e19fu);
    s3_instruction(c, 0x0084e19fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0084e19f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e1a1u, 1u, 0x59ull, 0x0ull);
    {   /* 0084e1a1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0084e1a2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084e1aa; }  /* 0084e1a2 JGE 0x84e1aa */
    s3_instruction(c, 0x0084e1a4u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e1a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e1a5u, 5u, 0x211c3ae8ull, 0x0ull);
    {   /* 0084e1a5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e1aau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084e1aau);
L_0084e1aa: ;
    s3_instruction(c, 0x0084e1aau, 3u, 0x3b83ull, 0x0ull);
    {   /* 0084e1aa CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0084e1adu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084e1b9; }  /* 0084e1ad JNE 0x84e1b9 */
    s3_instruction(c, 0x0084e1afu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0084e1af PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e1b4u, 5u, 0x211c2be8ull, 0x0ull);
    {   /* 0084e1b4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e1b9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084e1b9u);
L_0084e1b9: ;
    s3_instruction(c, 0x0084e1b9u, 2u, 0x338bull, 0x0ull);
    c->r[6] = rd32(c->r[3]);  /* 0084e1b9 MOV ESI,dword ptr [EBX] */
    s3_instruction(c, 0x0084e1bbu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0084e1bb MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0084e1bdu, 2u, 0x16aull, 0x0ull);
    {   /* 0084e1bd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e1bfu, 1u, 0x56ull, 0x0ull);
    {   /* 0084e1bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e1c0u, 6u, 0xb490ffull, 0x0ull);
    {   /* 0084e1c0 CALL dword ptr [EAX + 0xb4] */
        uint32_t t_ = rd32((c->r[0] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], 0x84e1c6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084e1c6u);
    s3_instruction(c, 0x0084e1c6u, 2u, 0xc085ull, 0x0ull);
    {   /* 0084e1c6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e1c8u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084e1d6; }  /* 0084e1c8 JGE 0x84e1d6 */
    s3_instruction(c, 0x0084e1cau, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0084e1ca PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e1cfu, 1u, 0x56ull, 0x0ull);
    {   /* 0084e1cf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e1d0u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e1d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e1d1u, 5u, 0x211c1ce8ull, 0x0ull);
    {   /* 0084e1d1 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e1d6u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0084e1d6u);
L_0084e1d6: ;
    s3_instruction(c, 0x0084e1d6u, 3u, 0x3b83ull, 0x0ull);
    {   /* 0084e1d6 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0084e1d9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084e1e5; }  /* 0084e1d9 JNE 0x84e1e5 */
    s3_instruction(c, 0x0084e1dbu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0084e1db PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e1e0u, 5u, 0x211bffe8ull, 0x0ull);
    {   /* 0084e1e0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e1e5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084e1e5u);
L_0084e1e5: ;
    s3_instruction(c, 0x0084e1e5u, 2u, 0x1b8bull, 0x0ull);
    c->r[3] = rd32(c->r[3]);  /* 0084e1e5 MOV EBX,dword ptr [EBX] */
    s3_instruction(c, 0x0084e1e7u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0084e1e7 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0084e1e9u, 5u, 0xffffff68ull, 0x0ull);
    {   /* 0084e1e9 PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e1eeu, 1u, 0x53ull, 0x0ull);
    {   /* 0084e1ee PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e1efu, 6u, 0xe090ffull, 0x0ull);
    {   /* 0084e1ef CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x84e1f5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084e1f5u);
    s3_instruction(c, 0x0084e1f5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0084e1f5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e1f7u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084e205; }  /* 0084e1f7 JGE 0x84e205 */
    s3_instruction(c, 0x0084e1f9u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0084e1f9 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e1feu, 1u, 0x53ull, 0x0ull);
    {   /* 0084e1fe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e1ffu, 1u, 0x50ull, 0x0ull);
    {   /* 0084e1ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e200u, 5u, 0x211bede8ull, 0x0ull);
    {   /* 0084e200 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e205u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0084e205u);
L_0084e205: ;
    s3_instruction(c, 0x0084e205u, 3u, 0xffcf83ull, 0x0ull);
    {   /* 0084e205 OR EDI,0xffffffff */
        uint32_t r_ = (c->r[7] | 0xffffffffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e208u, 1u, 0x57ull, 0x0ull);
    {   /* 0084e208 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e209u, 1u, 0x51ull, 0x0ull);
    {   /* 0084e209 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e20au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0084e20a MOV EAX,ESP */
    s3_instruction(c, 0x0084e20cu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0084e20c MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0084e20fu, 5u, 0x32068ull, 0x0ull);
    {   /* 0084e20f PUSH 0x320 */
        uint32_t v_ = 0x320u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e214u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e214 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e215u, 5u, 0xfff505ebe8ull, 0x0ull);
    {   /* 0084e215 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e21au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0084e21au);
    s3_instruction(c, 0x0084e21au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084e21a MOV ECX,EAX */
    s3_instruction(c, 0x0084e21cu, 5u, 0xffbb8055e8ull, 0x0ull);
    {   /* 0084e21c CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e221u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0084e221u);
    s3_instruction(c, 0x0084e221u, 3u, 0xec5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffecu));  /* 0084e221 MOV EBX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0084e224u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0084e224 MOV ECX,EBX */
    s3_instruction(c, 0x0084e226u, 5u, 0xa28e8ull, 0x0ull);
    {   /* 0084e226 CALL 0x84ec53 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e22bu);
        CALL_FN(0084ec53);
    }
    s3_verify_return(c, 0x0084e22bu);
    s3_instruction(c, 0x0084e22bu, 1u, 0x57ull, 0x0ull);
    {   /* 0084e22b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e22cu, 1u, 0x51ull, 0x0ull);
    {   /* 0084e22c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e22du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0084e22d MOV EAX,ESP */
    s3_instruction(c, 0x0084e22fu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0084e22f MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0084e232u, 5u, 0x743beull, 0x0ull);
    c->r[6] = 0x743u;  /* 0084e232 MOV ESI,0x743 */
    s3_instruction(c, 0x0084e237u, 1u, 0x56ull, 0x0ull);
    {   /* 0084e237 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e238u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e238 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e239u, 5u, 0xfff505c7e8ull, 0x0ull);
    {   /* 0084e239 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e23eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0084e23eu);
    s3_instruction(c, 0x0084e23eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084e23e MOV ECX,EAX */
    s3_instruction(c, 0x0084e240u, 5u, 0xffbb8031e8ull, 0x0ull);
    {   /* 0084e240 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e245u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0084e245u);
    s3_instruction(c, 0x0084e245u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0084e245 MOV ECX,EBX */
    s3_instruction(c, 0x0084e247u, 5u, 0xa07e8ull, 0x0ull);
    {   /* 0084e247 CALL 0x84ec53 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e24cu);
        CALL_FN(0084ec53);
    }
    s3_verify_return(c, 0x0084e24cu);
    s3_instruction(c, 0x0084e24cu, 1u, 0x57ull, 0x0ull);
    {   /* 0084e24c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e24du, 1u, 0x51ull, 0x0ull);
    {   /* 0084e24d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e24eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0084e24e MOV EAX,ESP */
    s3_instruction(c, 0x0084e250u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0084e250 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0084e253u, 5u, 0x32168ull, 0x0ull);
    {   /* 0084e253 PUSH 0x321 */
        uint32_t v_ = 0x321u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e258u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e258 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e259u, 5u, 0xfff505a7e8ull, 0x0ull);
    {   /* 0084e259 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e25eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0084e25eu);
    s3_instruction(c, 0x0084e25eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084e25e MOV ECX,EAX */
    s3_instruction(c, 0x0084e260u, 5u, 0xffbb8011e8ull, 0x0ull);
    {   /* 0084e260 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e265u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0084e265u);
    s3_instruction(c, 0x0084e265u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0084e265 MOV ECX,EBX */
    s3_instruction(c, 0x0084e267u, 5u, 0x9e7e8ull, 0x0ull);
    {   /* 0084e267 CALL 0x84ec53 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e26cu);
        CALL_FN(0084ec53);
    }
    s3_verify_return(c, 0x0084e26cu);
    s3_instruction(c, 0x0084e26cu, 1u, 0x57ull, 0x0ull);
    {   /* 0084e26c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e26du, 1u, 0x51ull, 0x0ull);
    {   /* 0084e26d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e26eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0084e26e MOV EAX,ESP */
    s3_instruction(c, 0x0084e270u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0084e270 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0084e273u, 5u, 0x32268ull, 0x0ull);
    {   /* 0084e273 PUSH 0x322 */
        uint32_t v_ = 0x322u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e278u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e278 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e279u, 5u, 0xfff50587e8ull, 0x0ull);
    {   /* 0084e279 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e27eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0084e27eu);
    s3_instruction(c, 0x0084e27eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084e27e MOV ECX,EAX */
    s3_instruction(c, 0x0084e280u, 5u, 0xffbb7ff1e8ull, 0x0ull);
    {   /* 0084e280 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e285u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0084e285u);
    s3_instruction(c, 0x0084e285u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0084e285 MOV ECX,EBX */
    s3_instruction(c, 0x0084e287u, 5u, 0x9c7e8ull, 0x0ull);
    {   /* 0084e287 CALL 0x84ec53 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e28cu);
        CALL_FN(0084ec53);
    }
    s3_verify_return(c, 0x0084e28cu);
    s3_instruction(c, 0x0084e28cu, 1u, 0x57ull, 0x0ull);
    {   /* 0084e28c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e28du, 1u, 0x51ull, 0x0ull);
    {   /* 0084e28d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e28eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0084e28e MOV EAX,ESP */
    s3_instruction(c, 0x0084e290u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0084e290 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0084e293u, 1u, 0x56ull, 0x0ull);
    {   /* 0084e293 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e294u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e294 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e295u, 5u, 0xfff5056be8ull, 0x0ull);
    {   /* 0084e295 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e29au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0084e29au);
    s3_instruction(c, 0x0084e29au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084e29a MOV ECX,EAX */
    s3_instruction(c, 0x0084e29cu, 5u, 0xffbb7fd5e8ull, 0x0ull);
    {   /* 0084e29c CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e2a1u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0084e2a1u);
    s3_instruction(c, 0x0084e2a1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0084e2a1 MOV ECX,EBX */
    s3_instruction(c, 0x0084e2a3u, 5u, 0x9abe8ull, 0x0ull);
    {   /* 0084e2a3 CALL 0x84ec53 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e2a8u);
        CALL_FN(0084ec53);
    }
    s3_verify_return(c, 0x0084e2a8u);
    s3_instruction(c, 0x0084e2a8u, 2u, 0xf633ull, 0x0ull);
    {   /* 0084e2a8 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e2aau, 3u, 0x87539ull, 0x0ull);
    {   /* 0084e2aa CMP dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e2adu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084e2ba; }  /* 0084e2ad JNE 0x84e2ba */
    s3_instruction(c, 0x0084e2afu, 1u, 0x56ull, 0x0ull);
    {   /* 0084e2af PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e2b0u, 1u, 0x56ull, 0x0ull);
    {   /* 0084e2b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e2b1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0084e2b1 MOV ECX,EBX */
    s3_instruction(c, 0x0084e2b3u, 5u, 0xfc9e8ull, 0x0ull);
    {   /* 0084e2b3 CALL 0x84f281 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e2b8u);
        CALL_FN(0084f281);
    }
    s3_verify_return(c, 0x0084e2b8u);
    s3_instruction(c, 0x0084e2b8u, 2u, 0x6ebull, 0x0ull);
    goto L_0084e2c0;  /* 0084e2b8 JMP 0x84e2c0 */
L_0084e2ba: ;
    s3_instruction(c, 0x0084e2bau, 6u, 0x128bb89ull, 0x0ull);
    wr32((c->r[3] + 0x128u), (uint32_t)(c->r[7]));  /* 0084e2ba MOV dword ptr [EBX + 0x128],EDI */
L_0084e2c0: ;
    s3_instruction(c, 0x0084e2c0u, 2u, 0x7a6aull, 0x0ull);
    {   /* 0084e2c0 PUSH 0x7a */
        uint32_t v_ = 0x7au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e2c2u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0084e2c2 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0084e2c5u, 5u, 0xffe9e704e8ull, 0x0ull);
    {   /* 0084e2c5 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x84e2cau);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0084e2cau);
    s3_instruction(c, 0x0084e2cau, 1u, 0x56ull, 0x0ull);
    {   /* 0084e2ca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e2cbu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0084e2cb LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0084e2ceu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0084e2ce MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0084e2d2u, 5u, 0xffbb8272e8ull, 0x0ull);
    {   /* 0084e2d2 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e2d7u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0084e2d7u);
    s3_instruction(c, 0x0084e2d7u, 3u, 0x875ffull, 0x0ull);
    {   /* 0084e2d7 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e2dau, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0084e2da LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0084e2ddu, 5u, 0xffbb82c4e8ull, 0x0ull);
    {   /* 0084e2dd CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e2e2u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0084e2e2u);
    s3_instruction(c, 0x0084e2e2u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0084e2e2 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0084e2e8u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0084e2e8 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0084e2ebu, 1u, 0x50ull, 0x0ull);
    {   /* 0084e2eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e2ecu, 5u, 0xffc4808ae8ull, 0x0ull);
    {   /* 0084e2ec CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x84e2f1u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0084e2f1u);
    s3_instruction(c, 0x0084e2f1u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0084e2f1 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0084e2f4u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0084e2f4 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0084e2f8u, 5u, 0xffbda9f4e8ull, 0x0ull);
    {   /* 0084e2f8 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e2fdu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0084e2fdu);
    s3_instruction(c, 0x0084e2fdu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0084e2fd MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084e300u, 2u, 0xc63bull, 0x0ull);
    {   /* 0084e300 CMP EAX,ESI */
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
    s3_instruction(c, 0x0084e302u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0084e302 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0084e305u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084e30d; }  /* 0084e305 JE 0x84e30d */
    s3_instruction(c, 0x0084e307u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0084e307 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0084e309u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e309 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e30au, 3u, 0x851ffull, 0x0ull);
    {   /* 0084e30a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x84e30du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084e30du);
L_0084e30d: ;
    s3_instruction(c, 0x0084e30du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0084e30d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0084e310u, 1u, 0x5full, 0x0ull);
    {   /* 0084e310 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0084e311u, 1u, 0x5eull, 0x0ull);
    {   /* 0084e311 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084e312u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0084e312 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0084e319u, 1u, 0x5bull, 0x0ull);
    {   /* 0084e319 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0084e31au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0084e31a LEAVE */
    s3_instruction(c, 0x0084e31bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0084e31b RET 0x4 */
}
void fn_0084e31e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084e31eu, 5u, 0xac5db4b8ull, 0x0ull);
    c->r[0] = 0xac5db4u;  /* 0084e31e MOV EAX,0xac5db4 */
    s3_instruction(c, 0x0084e323u, 5u, 0x212870e8ull, 0x0ull);
    {   /* 0084e323 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e328u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0084e328u);
    s3_instruction(c, 0x0084e328u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0084e328 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0084e32bu, 7u, 0xbe79143d83ull, 0x0ull);
    {   /* 0084e32b CMP dword ptr [0xbe7914],0x0 */
        uint32_t ad_ = 0xbe7914u;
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
    s3_instruction(c, 0x0084e332u, 1u, 0x53ull, 0x0ull);
    {   /* 0084e332 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e333u, 1u, 0x56ull, 0x0ull);
    {   /* 0084e333 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e334u, 1u, 0x57ull, 0x0ull);
    {   /* 0084e334 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e335u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0084e335 MOV EDI,ECX */
    s3_instruction(c, 0x0084e337u, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084e36c; }  /* 0084e337 JE 0x84e36c */
    s3_instruction(c, 0x0084e339u, 2u, 0x7a6aull, 0x0ull);
    {   /* 0084e339 PUSH 0x7a */
        uint32_t v_ = 0x7au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e33bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0084e33b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084e33eu, 5u, 0xffe9e68be8ull, 0x0ull);
    {   /* 0084e33e CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x84e343u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0084e343u);
    s3_instruction(c, 0x0084e343u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0084e343 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e347u, 2u, 0x26aull, 0x0ull);
    {   /* 0084e347 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e349u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0084e349 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084e34cu, 5u, 0xffbb81f8e8ull, 0x0ull);
    {   /* 0084e34c CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e351u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0084e351u);
    s3_instruction(c, 0x0084e351u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0084e351 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0084e357u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0084e357 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084e35au, 1u, 0x50ull, 0x0ull);
    {   /* 0084e35a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e35bu, 5u, 0xffc4801be8ull, 0x0ull);
    {   /* 0084e35b CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x84e360u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0084e360u);
    s3_instruction(c, 0x0084e360u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0084e360 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e364u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0084e364 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0084e367u, 5u, 0xffbda985e8ull, 0x0ull);
    {   /* 0084e367 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e36cu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0084e36cu);
L_0084e36c: ;
    s3_instruction(c, 0x0084e36cu, 3u, 0x6c77ffull, 0x0ull);
    {   /* 0084e36c PUSH dword ptr [EDI + 0x6c] */
        uint32_t v_ = rd32((c->r[7] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e36fu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0084e36f MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0084e372u, 6u, 0xbebf9c1d8bull, 0x0ull);
    c->r[3] = rd32(0xbebf9cu);  /* 0084e372 MOV EBX,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x0084e378u, 3u, 0x4778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x4u);  /* 0084e378 LEA ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0084e37bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084e37b MOV ECX,ESI */
    s3_instruction(c, 0x0084e37du, 3u, 0x3050ffull, 0x0ull);
    {   /* 0084e37d CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x84e380u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084e380u);
    s3_instruction(c, 0x0084e380u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e380 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e381u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0084e381 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0084e383u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084e383 MOV ECX,ESI */
    s3_instruction(c, 0x0084e385u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0084e385 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x84e388u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084e388u);
    s3_instruction(c, 0x0084e388u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e388 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e389u, 2u, 0x86aull, 0x0ull);
    {   /* 0084e389 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e38bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0084e38b MOV ECX,EBX */
    s3_instruction(c, 0x0084e38du, 5u, 0xffc50d90e8ull, 0x0ull);
    {   /* 0084e38d CALL 0x49f122 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e392u);
        CALL_FN(0049f122);
    }
    s3_verify_return(c, 0x0084e392u);
    s3_instruction(c, 0x0084e392u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0084e392 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0084e395u, 1u, 0x5full, 0x0ull);
    {   /* 0084e395 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0084e396u, 1u, 0x5eull, 0x0ull);
    {   /* 0084e396 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084e397u, 1u, 0x5bull, 0x0ull);
    {   /* 0084e397 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0084e398u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0084e398 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0084e39fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0084e39f LEAVE */
    s3_instruction(c, 0x0084e3a0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0084e3a0 RET */
}
void fn_0084e3a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084e3a1u, 1u, 0x55ull, 0x0ull);
    {   /* 0084e3a1 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e3a2u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0084e3a2 MOV EBP,ESP */
    s3_instruction(c, 0x0084e3a4u, 1u, 0x56ull, 0x0ull);
    {   /* 0084e3a4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e3a5u, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 0084e3a5 MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0084e3a8u, 1u, 0x57ull, 0x0ull);
    {   /* 0084e3a8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e3a9u, 1u, 0x56ull, 0x0ull);
    {   /* 0084e3a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e3aau, 3u, 0xc75ffull, 0x0ull);
    {   /* 0084e3aa PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e3adu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0084e3ad MOV EDI,ECX */
    s3_instruction(c, 0x0084e3afu, 3u, 0x875ffull, 0x0ull);
    {   /* 0084e3af PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e3b2u, 5u, 0x191e30e8ull, 0x0ull);
    {   /* 0084e3b2 CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e3b7u);
        CALL_FN(009e01e7);
    }
    s3_verify_return(c, 0x0084e3b7u);
    s3_instruction(c, 0x0084e3b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0084e3b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e3b9u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084e3e4; }  /* 0084e3b9 JE 0x84e3e4 */
    s3_instruction(c, 0x0084e3bbu, 2u, 0xf685ull, 0x0ull);
    {   /* 0084e3bb TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e3bdu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084e3c4; }  /* 0084e3bd JE 0x84e3c4 */
    s3_instruction(c, 0x0084e3bfu, 3u, 0x3e83ull, 0x0ull);
    {   /* 0084e3bf CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x0084e3c2u, 2u, 0x2075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084e3e4; }  /* 0084e3c2 JNE 0x84e3e4 */
L_0084e3c4: ;
    s3_instruction(c, 0x0084e3c4u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 0084e3c4 CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x0084e3c8u, 2u, 0x26aull, 0x0ull);
    {   /* 0084e3c8 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e3cau, 1u, 0x58ull, 0x0ull);
    {   /* 0084e3ca POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0084e3cbu, 2u, 0x177cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0084e3e4; }  /* 0084e3cb JL 0x84e3e4 */
    s3_instruction(c, 0x0084e3cdu, 2u, 0xc933ull, 0x0ull);
    {   /* 0084e3cd XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e3cfu, 3u, 0x6c4739ull, 0x0ull);
    {   /* 0084e3cf CMP dword ptr [EDI + 0x6c],EAX */
        uint32_t ad_ = (c->r[7] + 0x6cu);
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
    s3_instruction(c, 0x0084e3d2u, 3u, 0xc1950full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0084e3d2 SETNE CL */
    s3_instruction(c, 0x0084e3d5u, 1u, 0x49ull, 0x0ull);
    {   /* 0084e3d5 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e3d6u, 3u, 0xdbe183ull, 0x0ull);
    {   /* 0084e3d6 AND ECX,0xffffffdb */
        uint32_t r_ = (c->r[1] & 0xffffffdbu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e3d9u, 3u, 0x32c183ull, 0x0ull);
    {   /* 0084e3d9 ADD ECX,0x32 */
        uint32_t a_ = c->r[1], b_ = 0x32u;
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
    s3_instruction(c, 0x0084e3dcu, 3u, 0xc4d39ull, 0x0ull);
    {   /* 0084e3dc CMP dword ptr [EBP + 0xc],ECX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x0084e3dfu, 2u, 0x37dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084e3e4; }  /* 0084e3df JGE 0x84e3e4 */
    s3_instruction(c, 0x0084e3e1u, 2u, 0x16aull, 0x0ull);
    {   /* 0084e3e1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e3e3u, 1u, 0x58ull, 0x0ull);
    {   /* 0084e3e3 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0084e3e4: ;
    s3_instruction(c, 0x0084e3e4u, 1u, 0x5full, 0x0ull);
    {   /* 0084e3e4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0084e3e5u, 1u, 0x5eull, 0x0ull);
    {   /* 0084e3e5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084e3e6u, 1u, 0x5dull, 0x0ull);
    {   /* 0084e3e6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0084e3e7u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0084e3e7 RET 0xc */
}
void fn_0084e3ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084e3eau, 5u, 0xac5de8b8ull, 0x0ull);
    c->r[0] = 0xac5de8u;  /* 0084e3ea MOV EAX,0xac5de8 */
    s3_instruction(c, 0x0084e3efu, 5u, 0x2127a4e8ull, 0x0ull);
    {   /* 0084e3ef CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e3f4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0084e3f4u);
    s3_instruction(c, 0x0084e3f4u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 0084e3f4 SUB ESP,0x24 */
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
    s3_instruction(c, 0x0084e3f7u, 1u, 0x53ull, 0x0ull);
    {   /* 0084e3f7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e3f8u, 1u, 0x56ull, 0x0ull);
    {   /* 0084e3f8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e3f9u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0084e3f9 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e3fbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0084e3fb MOV ESI,ECX */
    s3_instruction(c, 0x0084e3fdu, 3u, 0x685e39ull, 0x0ull);
    {   /* 0084e3fd CMP dword ptr [ESI + 0x68],EBX */
        uint32_t ad_ = (c->r[6] + 0x68u);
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
    s3_instruction(c, 0x0084e400u, 1u, 0x57ull, 0x0ull);
    {   /* 0084e400 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e401u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 0084e401 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x0084e404u, 6u, 0xe2850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0084e4ec; }  /* 0084e404 JNE 0x84e4ec */
    s3_instruction(c, 0x0084e40au, 6u, 0xc8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xc8u);  /* 0084e40a LEA EAX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x0084e410u, 2u, 0xff33ull, 0x0ull);
    {   /* 0084e410 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e412u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0084e412 MOV dword ptr [EBP + -0x10],EAX */
L_0084e415: ;
    s3_instruction(c, 0x0084e415u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0084e415 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084e418u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0084e418 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0084e41au, 2u, 0xcb3bull, 0x0ull);
    {   /* 0084e41a CMP ECX,EBX */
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
    s3_instruction(c, 0x0084e41cu, 6u, 0xb1840full, 0x0ull);
    if (c->eflags_zf) { goto L_0084e4d3; }  /* 0084e41c JE 0x84e4d3 */
    s3_instruction(c, 0x0084e422u, 2u, 0x16aull, 0x0ull);
    {   /* 0084e422 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e424u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0084e424 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0084e427u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e427 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e428u, 5u, 0xffc0340ee8ull, 0x0ull);
    {   /* 0084e428 CALL 0x45183b */
        c->r[4] -= 4; wr32(c->r[4], 0x84e42du);
        recomp_call(c, 0x45183bu);
    }
    s3_verify_return(c, 0x0084e42du);
    s3_instruction(c, 0x0084e42du, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0084e42d LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0084e430u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0084e430 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0084e433u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e433 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e434u, 5u, 0xffbd81cbe8ull, 0x0ull);
    {   /* 0084e434 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e439u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0084e439u);
    s3_instruction(c, 0x0084e439u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0084e439 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0084e43cu, 2u, 0x1839ull, 0x0ull);
    {   /* 0084e43c CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x0084e43eu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0084e43e MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0084e441u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084e450; }  /* 0084e441 JNE 0x84e450 */
    s3_instruction(c, 0x0084e443u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0084e443 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e448u, 5u, 0x211997e8ull, 0x0ull);
    {   /* 0084e448 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e44du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084e44du);
    s3_instruction(c, 0x0084e44du, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0084e44d MOV EAX,dword ptr [EBP + -0x18] */
L_0084e450: ;
    s3_instruction(c, 0x0084e450u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0084e450 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0084e452u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0084e452 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0084e455u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0084e455 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084e458u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e458 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e459u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0084e459 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0084e45cu, 5u, 0xffbd81a3e8ull, 0x0ull);
    {   /* 0084e45c CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e461u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0084e461u);
    s3_instruction(c, 0x0084e461u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0084e461 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0084e464u, 2u, 0x1839ull, 0x0ull);
    {   /* 0084e464 CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x0084e466u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0084e466 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0084e46au, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084e479; }  /* 0084e46a JNE 0x84e479 */
    s3_instruction(c, 0x0084e46cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0084e46c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e471u, 5u, 0x21196ee8ull, 0x0ull);
    {   /* 0084e471 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e476u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084e476u);
    s3_instruction(c, 0x0084e476u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0084e476 MOV EAX,dword ptr [EBP + -0x18] */
L_0084e479: ;
    s3_instruction(c, 0x0084e479u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0084e479 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0084e47bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0084e47b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0084e47eu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0084e47e MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0084e481u, 5u, 0xffbb5858e8ull, 0x0ull);
    {   /* 0084e481 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x84e486u);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x0084e486u);
    s3_instruction(c, 0x0084e486u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0084e486 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0084e489u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0084e489 NEG EAX */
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
    s3_instruction(c, 0x0084e48bu, 1u, 0x50ull, 0x0ull);
    {   /* 0084e48b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e48cu, 5u, 0xffbb5826e8ull, 0x0ull);
    {   /* 0084e48c CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e491u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x0084e491u);
    s3_instruction(c, 0x0084e491u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0084e491 NEG EAX */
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
    s3_instruction(c, 0x0084e493u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e493 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e494u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0084e494 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0084e497u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e497 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e498u, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 0084e498 CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x84e49eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084e49eu);
    s3_instruction(c, 0x0084e49eu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0084e49e MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084e4a1u, 2u, 0xc33bull, 0x0ull);
    {   /* 0084e4a1 CMP EAX,EBX */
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
    s3_instruction(c, 0x0084e4a3u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0084e4a3 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0084e4a6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084e4ae; }  /* 0084e4a6 JE 0x84e4ae */
    s3_instruction(c, 0x0084e4a8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0084e4a8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0084e4aau, 1u, 0x50ull, 0x0ull);
    {   /* 0084e4aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e4abu, 3u, 0x851ffull, 0x0ull);
    {   /* 0084e4ab CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x84e4aeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084e4aeu);
L_0084e4ae: ;
    s3_instruction(c, 0x0084e4aeu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0084e4ae MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0084e4b1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0084e4b1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e4b5u, 2u, 0xc33bull, 0x0ull);
    {   /* 0084e4b5 CMP EAX,EBX */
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
    s3_instruction(c, 0x0084e4b7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084e4bf; }  /* 0084e4b7 JE 0x84e4bf */
    s3_instruction(c, 0x0084e4b9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0084e4b9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0084e4bbu, 1u, 0x50ull, 0x0ull);
    {   /* 0084e4bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e4bcu, 3u, 0x851ffull, 0x0ull);
    {   /* 0084e4bc CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x84e4bfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084e4bfu);
L_0084e4bf: ;
    s3_instruction(c, 0x0084e4bfu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0084e4bf PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e4c2u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0084e4c2 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0084e4c5u, 3u, 0x875ffull, 0x0ull);
    {   /* 0084e4c5 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e4c8u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e4c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e4c9u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0084e4c9 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x84e4cfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084e4cfu);
    s3_instruction(c, 0x0084e4cfu, 2u, 0xc085ull, 0x0ull);
    {   /* 0084e4cf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e4d1u, 2u, 0x2c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084e4ff; }  /* 0084e4d1 JNE 0x84e4ff */
L_0084e4d3: ;
    s3_instruction(c, 0x0084e4d3u, 4u, 0x20f04583ull, 0x0ull);
    {   /* 0084e4d3 ADD dword ptr [EBP + -0x10],0x20 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x20u;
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
    s3_instruction(c, 0x0084e4d7u, 1u, 0x47ull, 0x0ull);
    {   /* 0084e4d7 INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e4d8u, 3u, 0x3ff83ull, 0x0ull);
    {   /* 0084e4d8 CMP EDI,0x3 */
        uint32_t a_ = c->r[7], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e4dbu, 6u, 0xffffff348c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0084e415; }  /* 0084e4db JL 0x84e415 */
    s3_instruction(c, 0x0084e4e1u, 6u, 0x1548e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x154u);  /* 0084e4e1 LEA ECX,dword ptr [ESI + 0x154] */
    s3_instruction(c, 0x0084e4e7u, 5u, 0x98937e8ull, 0x0ull);
    {   /* 0084e4e7 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e4ecu);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x0084e4ecu);
L_0084e4ec: ;
    s3_instruction(c, 0x0084e4ecu, 2u, 0xc033ull, 0x0ull);
    {   /* 0084e4ec XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0084e4ee: ;
    s3_instruction(c, 0x0084e4eeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0084e4ee MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0084e4f1u, 1u, 0x5full, 0x0ull);
    {   /* 0084e4f1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0084e4f2u, 1u, 0x5eull, 0x0ull);
    {   /* 0084e4f2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084e4f3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0084e4f3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0084e4fau, 1u, 0x5bull, 0x0ull);
    {   /* 0084e4fa POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0084e4fbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0084e4fb LEAVE */
    s3_instruction(c, 0x0084e4fcu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0084e4fc RET 0x8 */
L_0084e4ff: ;
    s3_instruction(c, 0x0084e4ffu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0084e4ff MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0084e502u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0084e502 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0084e509u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 0084e509 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x0084e50cu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0084e50c MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0084e50fu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0084e50f MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0084e515u, 3u, 0x5e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x5u);  /* 0084e515 SHL EDI,0x5 */
    s3_instruction(c, 0x0084e518u, 7u, 0xdc37b4ffull, 0x0ull);
    {   /* 0084e518 PUSH dword ptr [EDI + ESI*0x1 + 0xdc] */
        uint32_t v_ = rd32((c->r[7] + c->r[6] + 0xdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e51fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0084e51f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0084e523u, 5u, 0xffce4a4be8ull, 0x0ull);
    {   /* 0084e523 CALL 0x532f73 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e528u);
        recomp_call(c, 0x532f73u);
    }
    s3_verify_return(c, 0x0084e528u);
    s3_instruction(c, 0x0084e528u, 2u, 0xff6aull, 0x0ull);
    {   /* 0084e528 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e52au, 1u, 0x50ull, 0x0ull);
    {   /* 0084e52a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e52bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0084e52b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0084e52eu, 5u, 0xffbc60e4e8ull, 0x0ull);
    {   /* 0084e52e CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e533u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0084e533u);
    s3_instruction(c, 0x0084e533u, 2u, 0x16aull, 0x0ull);
    {   /* 0084e533 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e535u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0084e535 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084e538u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e538 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e539u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0084e539 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0084e53cu, 1u, 0x50ull, 0x0ull);
    {   /* 0084e53c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e53du, 1u, 0x51ull, 0x0ull);
    {   /* 0084e53d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e53eu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0084e53e LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0084e541u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0084e541 MOV ECX,ESP */
    s3_instruction(c, 0x0084e543u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0084e543 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0084e546u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e546 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e547u, 5u, 0xffbd9cc5e8ull, 0x0ull);
    {   /* 0084e547 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e54cu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0084e54cu);
    s3_instruction(c, 0x0084e54cu, 5u, 0x13a006e8ull, 0x0ull);
    {   /* 0084e54c CALL 0x988557 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e551u);
        recomp_call(c, 0x988557u);
    }
    s3_verify_return(c, 0x0084e551u);
    s3_instruction(c, 0x0084e551u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0084e551 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0084e553u, 3u, 0x10c483ull, 0x0ull);
    {   /* 0084e553 ADD ESP,0x10 */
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
    s3_instruction(c, 0x0084e556u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0084e556 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e559u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084e559 MOV ECX,ESI */
    s3_instruction(c, 0x0084e55bu, 3u, 0x3050ffull, 0x0ull);
    {   /* 0084e55b CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x84e55eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084e55eu);
    s3_instruction(c, 0x0084e55eu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0084e55e MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0084e561u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 0084e561 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x0084e565u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e565 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e566u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0084e566 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0084e568u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084e568 MOV ECX,ESI */
    s3_instruction(c, 0x0084e56au, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0084e56a CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x84e56du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084e56du);
    s3_instruction(c, 0x0084e56du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0084e56d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084e570u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 0084e570 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x0084e574u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e574 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e575u, 6u, 0x1548e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x154u);  /* 0084e575 LEA ECX,dword ptr [ESI + 0x154] */
    s3_instruction(c, 0x0084e57bu, 5u, 0x988fde8ull, 0x0ull);
    {   /* 0084e57b CALL 0x8e6e7d */
        c->r[4] -= 4; wr32(c->r[4], 0x84e580u);
        recomp_call(c, 0x8e6e7du);
    }
    s3_verify_return(c, 0x0084e580u);
    s3_instruction(c, 0x0084e580u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0084e580 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084e583u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0084e583 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0084e587u, 5u, 0xffbb7d53e8ull, 0x0ull);
    {   /* 0084e587 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x84e58cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0084e58cu);
    s3_instruction(c, 0x0084e58cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0084e58c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0084e58fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0084e58f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0084e593u, 5u, 0xffbb7d47e8ull, 0x0ull);
    {   /* 0084e593 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x84e598u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0084e598u);
    s3_instruction(c, 0x0084e598u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0084e598 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e59cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0084e59c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0084e59fu, 5u, 0xffbb7d3be8ull, 0x0ull);
    {   /* 0084e59f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x84e5a4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0084e5a4u);
    s3_instruction(c, 0x0084e5a4u, 2u, 0x16aull, 0x0ull);
    {   /* 0084e5a4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e5a6u, 1u, 0x58ull, 0x0ull);
    {   /* 0084e5a6 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0084e5a7u, 5u, 0xffffff42e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0084e4ee;  /* 0084e5a7 JMP 0x84e4ee */
}
void fn_0084e5ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084e5acu, 1u, 0x56ull, 0x0ull);
    {   /* 0084e5ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e5adu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0084e5ad PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e5b1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0084e5b1 MOV ESI,ECX */
    s3_instruction(c, 0x0084e5b3u, 5u, 0x191c10e8ull, 0x0ull);
    {   /* 0084e5b3 CALL 0x9e01c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e5b8u);
        CALL_FN(009e01c8);
    }
    s3_verify_return(c, 0x0084e5b8u);
    s3_instruction(c, 0x0084e5b8u, 5u, 0x8247c83ull, 0x0ull);
    {   /* 0084e5b8 CMP dword ptr [ESP + 0x8],0x0 */
        uint32_t ad_ = (c->r[4] + 0x8u);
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
    s3_instruction(c, 0x0084e5bdu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084e5ca; }  /* 0084e5bd JNE 0x84e5ca */
    s3_instruction(c, 0x0084e5bfu, 6u, 0x1548e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x154u);  /* 0084e5bf LEA ECX,dword ptr [ESI + 0x154] */
    s3_instruction(c, 0x0084e5c5u, 5u, 0x98859e8ull, 0x0ull);
    {   /* 0084e5c5 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e5cau);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x0084e5cau);
L_0084e5ca: ;
    s3_instruction(c, 0x0084e5cau, 1u, 0x5eull, 0x0ull);
    {   /* 0084e5ca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084e5cbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0084e5cb RET 0x4 */
}
void fn_0084e5ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084e5ceu, 1u, 0x55ull, 0x0ull);
    {   /* 0084e5ce PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e5cfu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0084e5cf MOV EBP,ESP */
    s3_instruction(c, 0x0084e5d1u, 7u, 0x3ee087d81ull, 0x0ull);
    {   /* 0084e5d1 CMP dword ptr [EBP + 0x8],0x3ee */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x3eeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e5d8u, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084e5f5; }  /* 0084e5d8 JNE 0x84e5f5 */
    s3_instruction(c, 0x0084e5dau, 7u, 0x12c0c7d81ull, 0x0ull);
    {   /* 0084e5da CMP dword ptr [EBP + 0xc],0x12c */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x12cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e5e1u, 2u, 0x1272ull, 0x0ull);
    if (c->eflags_cf) { goto L_0084e5f5; }  /* 0084e5e1 JB 0x84e5f5 */
    s3_instruction(c, 0x0084e5e3u, 7u, 0x1300c7d81ull, 0x0ull);
    {   /* 0084e5e3 CMP dword ptr [EBP + 0xc],0x130 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x130u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e5eau, 2u, 0x977ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0084e5f5; }  /* 0084e5ea JA 0x84e5f5 */
    s3_instruction(c, 0x0084e5ecu, 2u, 0x6aull, 0x0ull);
    {   /* 0084e5ec PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e5eeu, 5u, 0x191ed6e8ull, 0x0ull);
    {   /* 0084e5ee CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e5f3u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0084e5f3u);
    s3_instruction(c, 0x0084e5f3u, 2u, 0xeebull, 0x0ull);
    goto L_0084e603;  /* 0084e5f3 JMP 0x84e603 */
L_0084e5f5: ;
    s3_instruction(c, 0x0084e5f5u, 4u, 0x640c7d83ull, 0x0ull);
    {   /* 0084e5f5 CMP dword ptr [EBP + 0xc],0x64 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e5f9u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084e603; }  /* 0084e5f9 JNE 0x84e603 */
    s3_instruction(c, 0x0084e5fbu, 3u, 0x875ffull, 0x0ull);
    {   /* 0084e5fb PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e5feu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0084e5fe MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0084e600u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0084e600 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x84e603u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084e603u);
L_0084e603: ;
    s3_instruction(c, 0x0084e603u, 1u, 0x5dull, 0x0ull);
    {   /* 0084e603 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0084e604u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0084e604 RET 0xc */
}
void fn_0084e607(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084e607u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0084e607 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0084e60bu, 5u, 0x3e82dull, 0x0ull);
    {   /* 0084e60b SUB EAX,0x3e8 */
        uint32_t a_ = c->r[0], b_ = 0x3e8u;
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
    s3_instruction(c, 0x0084e610u, 1u, 0x56ull, 0x0ull);
    {   /* 0084e610 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e611u, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084e645; }  /* 0084e611 JE 0x84e645 */
    s3_instruction(c, 0x0084e613u, 1u, 0x48ull, 0x0ull);
    {   /* 0084e613 DEC EAX */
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
    s3_instruction(c, 0x0084e614u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084e63f; }  /* 0084e614 JE 0x84e63f */
    s3_instruction(c, 0x0084e616u, 1u, 0x48ull, 0x0ull);
    {   /* 0084e616 DEC EAX */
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
    s3_instruction(c, 0x0084e617u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084e62d; }  /* 0084e617 JE 0x84e62d */
    s3_instruction(c, 0x0084e619u, 1u, 0x48ull, 0x0ull);
    {   /* 0084e619 DEC EAX */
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
    s3_instruction(c, 0x0084e61au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084e626; }  /* 0084e61a JE 0x84e626 */
    s3_instruction(c, 0x0084e61cu, 1u, 0x48ull, 0x0ull);
    {   /* 0084e61c DEC EAX */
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
    s3_instruction(c, 0x0084e61du, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084e64a; }  /* 0084e61d JNE 0x84e64a */
    s3_instruction(c, 0x0084e61fu, 5u, 0x8ffe8ull, 0x0ull);
    {   /* 0084e61f CALL 0x84ef23 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e624u);
        CALL_FN(0084ef23);
    }
    s3_verify_return(c, 0x0084e624u);
    s3_instruction(c, 0x0084e624u, 2u, 0x24ebull, 0x0ull);
    goto L_0084e64a;  /* 0084e624 JMP 0x84e64a */
L_0084e626: ;
    s3_instruction(c, 0x0084e626u, 5u, 0x3710e8ull, 0x0ull);
    {   /* 0084e626 CALL 0x851d3b */
        c->r[4] -= 4; wr32(c->r[4], 0x84e62bu);
        CALL_FN(00851d3b);
    }
    s3_verify_return(c, 0x0084e62bu);
    s3_instruction(c, 0x0084e62bu, 2u, 0x1debull, 0x0ull);
    goto L_0084e64a;  /* 0084e62b JMP 0x84e64a */
L_0084e62d: ;
    s3_instruction(c, 0x0084e62du, 3u, 0x6c418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x6cu));  /* 0084e62d MOV EAX,dword ptr [ECX + 0x6c] */
    s3_instruction(c, 0x0084e630u, 1u, 0x48ull, 0x0ull);
    {   /* 0084e630 DEC EAX */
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
L_0084e631: ;
    s3_instruction(c, 0x0084e631u, 2u, 0x36aull, 0x0ull);
    {   /* 0084e631 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e633u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0084e633 CDQ */
    s3_instruction(c, 0x0084e634u, 1u, 0x5eull, 0x0ull);
    {   /* 0084e634 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084e635u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x84e635u);  /* 0084e635 IDIV ESI */
    s3_instruction(c, 0x0084e637u, 1u, 0x52ull, 0x0ull);
    {   /* 0084e637 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e638u, 5u, 0x52be8ull, 0x0ull);
    {   /* 0084e638 CALL 0x84eb68 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e63du);
        CALL_FN(0084eb68);
    }
    s3_verify_return(c, 0x0084e63du);
    s3_instruction(c, 0x0084e63du, 2u, 0xbebull, 0x0ull);
    goto L_0084e64a;  /* 0084e63d JMP 0x84e64a */
L_0084e63f: ;
    s3_instruction(c, 0x0084e63fu, 3u, 0x6c418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x6cu));  /* 0084e63f MOV EAX,dword ptr [ECX + 0x6c] */
    s3_instruction(c, 0x0084e642u, 1u, 0x40ull, 0x0ull);
    {   /* 0084e642 INC EAX */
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
    s3_instruction(c, 0x0084e643u, 2u, 0xecebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0084e631;  /* 0084e643 JMP 0x84e631 */
L_0084e645: ;
    s3_instruction(c, 0x0084e645u, 5u, 0xfffff739e8ull, 0x0ull);
    {   /* 0084e645 CALL 0x84dd83 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e64au);
        CALL_FN(0084dd83);
    }
    s3_verify_return(c, 0x0084e64au);
L_0084e64a: ;
    s3_instruction(c, 0x0084e64au, 1u, 0x5eull, 0x0ull);
    {   /* 0084e64a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084e64bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0084e64b RET 0x4 */
}
void fn_0084e64e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084e64eu, 5u, 0xac5e42b8ull, 0x0ull);
    c->r[0] = 0xac5e42u;  /* 0084e64e MOV EAX,0xac5e42 */
    s3_instruction(c, 0x0084e653u, 5u, 0x212540e8ull, 0x0ull);
    {   /* 0084e653 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e658u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0084e658u);
    s3_instruction(c, 0x0084e658u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 0084e658 SUB ESP,0x14 */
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
    s3_instruction(c, 0x0084e65bu, 5u, 0xbec20ca1ull, 0x0ull);
    c->r[0] = rd32(0xbec20cu);  /* 0084e65b MOV EAX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x0084e660u, 1u, 0x53ull, 0x0ull);
    {   /* 0084e660 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e661u, 1u, 0x56ull, 0x0ull);
    {   /* 0084e661 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e662u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0084e662 MOV ESI,ECX */
    s3_instruction(c, 0x0084e664u, 6u, 0xb88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb8u));  /* 0084e664 MOV ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x0084e66au, 1u, 0x57ull, 0x0ull);
    {   /* 0084e66a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e66bu, 6u, 0x88b88bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x88u));  /* 0084e66b MOV EDI,dword ptr [EAX + 0x88] */
    s3_instruction(c, 0x0084e671u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0084e671 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e673u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0084e673 MOV EAX,ECX */
    s3_instruction(c, 0x0084e675u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0084e675 NEG EAX */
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
    s3_instruction(c, 0x0084e677u, 2u, 0xc01bull, 0x0ull);
    {   /* 0084e677 SBB EAX,EAX */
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
    s3_instruction(c, 0x0084e679u, 3u, 0x4518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0x4u);  /* 0084e679 LEA EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0084e67cu, 2u, 0xc223ull, 0x0ull);
    {   /* 0084e67c AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e67eu, 2u, 0xd233ull, 0x0ull);
    {   /* 0084e67e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e680u, 2u, 0xf83bull, 0x0ull);
    {   /* 0084e680 CMP EDI,EAX */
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
    s3_instruction(c, 0x0084e682u, 3u, 0xc2940full, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0084e682 SETE DL */
    s3_instruction(c, 0x0084e685u, 4u, 0x800f45f6ull, 0x0ull);
    {   /* 0084e685 TEST byte ptr [EBP + 0xf],0x80 */
        uint32_t r_ = (rd8((c->r[5] + 0xfu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e689u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0084e689 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0084e68cu, 3u, 0xe45589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 0084e68c MOV dword ptr [EBP + -0x1c],EDX */
    s3_instruction(c, 0x0084e68fu, 6u, 0x1fb850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0084e890; }  /* 0084e68f JNE 0x84e890 */
    s3_instruction(c, 0x0084e695u, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 0084e695 MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x0084e698u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0084e698 CMP ECX,EBX */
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
    s3_instruction(c, 0x0084e69au, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0084e69a MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0084e69du, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084e6b8; }  /* 0084e69d JE 0x84e6b8 */
    s3_instruction(c, 0x0084e69fu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0084e69f LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0084e6a2u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e6a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e6a3u, 5u, 0xffc22cabe8ull, 0x0ull);
    {   /* 0084e6a3 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e6a8u);
        CALL_FN(00471353);
    }
    s3_verify_return(c, 0x0084e6a8u);
    s3_instruction(c, 0x0084e6a8u, 7u, 0x1ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x1u));  /* 0084e6a8 MOV dword ptr [EBP + -0x14],0x1 */
    s3_instruction(c, 0x0084e6afu, 2u, 0x26aull, 0x0ull);
    {   /* 0084e6af PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e6b1u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0084e6b1 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0084e6b5u, 1u, 0x5full, 0x0ull);
    {   /* 0084e6b5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0084e6b6u, 2u, 0x1eebull, 0x0ull);
    goto L_0084e6d6;  /* 0084e6b6 JMP 0x84e6d6 */
L_0084e6b8: ;
    s3_instruction(c, 0x0084e6b8u, 2u, 0xff6aull, 0x0ull);
    {   /* 0084e6b8 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e6bau, 5u, 0xaf173468ull, 0x0ull);
    {   /* 0084e6ba PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e6bfu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0084e6bf LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0084e6c2u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 0084e6c2 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x0084e6c5u, 5u, 0xffbc5f4de8ull, 0x0ull);
    {   /* 0084e6c5 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e6cau);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0084e6cau);
    s3_instruction(c, 0x0084e6cau, 2u, 0x26aull, 0x0ull);
    {   /* 0084e6ca PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e6ccu, 1u, 0x5full, 0x0ull);
    {   /* 0084e6cc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0084e6cdu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0084e6cd MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0084e6d0u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0084e6d0 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0084e6d3u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0084e6d3 MOV dword ptr [EBP + -0x4],EDI */
L_0084e6d6: ;
    s3_instruction(c, 0x0084e6d6u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e6d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e6d7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0084e6d7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084e6dau, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0084e6da MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0084e6ddu, 5u, 0xffbc9ae7e8ull, 0x0ull);
    {   /* 0084e6dd CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e6e2u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0084e6e2u);
    s3_instruction(c, 0x0084e6e2u, 4u, 0x2ec45f6ull, 0x0ull);
    {   /* 0084e6e2 TEST byte ptr [EBP + -0x14],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xffffffecu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e6e6u, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 0084e6e6 MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0084e6edu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084e704; }  /* 0084e6ed JE 0x84e704 */
    s3_instruction(c, 0x0084e6efu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0084e6ef MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0084e6f2u, 4u, 0xfdec6583ull, 0x0ull);
    {   /* 0084e6f2 AND dword ptr [EBP + -0x14],0xfffffffd */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0xfffffffdu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e6f6u, 2u, 0xc33bull, 0x0ull);
    {   /* 0084e6f6 CMP EAX,EBX */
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
    s3_instruction(c, 0x0084e6f8u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084e704; }  /* 0084e6f8 JE 0x84e704 */
    s3_instruction(c, 0x0084e6fau, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0084e6fa ADD EAX,-0xc */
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
    s3_instruction(c, 0x0084e6fdu, 1u, 0x50ull, 0x0ull);
    {   /* 0084e6fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e6feu, 5u, 0xffbda610e8ull, 0x0ull);
    {   /* 0084e6fe CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e703u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0084e703u);
    s3_instruction(c, 0x0084e703u, 1u, 0x59ull, 0x0ull);
    {   /* 0084e703 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0084e704: ;
    s3_instruction(c, 0x0084e704u, 4u, 0x1ec45f6ull, 0x0ull);
    {   /* 0084e704 TEST byte ptr [EBP + -0x14],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xffffffecu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e708u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 0084e708 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0084e70fu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084e722; }  /* 0084e70f JE 0x84e722 */
    s3_instruction(c, 0x0084e711u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0084e711 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0084e714u, 2u, 0xc33bull, 0x0ull);
    {   /* 0084e714 CMP EAX,EBX */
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
    s3_instruction(c, 0x0084e716u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084e722; }  /* 0084e716 JE 0x84e722 */
    s3_instruction(c, 0x0084e718u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0084e718 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0084e71bu, 1u, 0x50ull, 0x0ull);
    {   /* 0084e71b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e71cu, 5u, 0xffbda5f2e8ull, 0x0ull);
    {   /* 0084e71c CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e721u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0084e721u);
    s3_instruction(c, 0x0084e721u, 1u, 0x59ull, 0x0ull);
    {   /* 0084e721 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0084e722: ;
    s3_instruction(c, 0x0084e722u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0084e722 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084e725u, 3u, 0xde883ull, 0x0ull);
    {   /* 0084e725 SUB EAX,0xd */
        uint32_t a_ = c->r[0], b_ = 0xdu;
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
    s3_instruction(c, 0x0084e728u, 6u, 0xfa840full, 0x0ull);
    if (c->eflags_zf) { goto L_0084e828; }  /* 0084e728 JE 0x84e828 */
    s3_instruction(c, 0x0084e72eu, 3u, 0xee883ull, 0x0ull);
    {   /* 0084e72e SUB EAX,0xe */
        uint32_t a_ = c->r[0], b_ = 0xeu;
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
    s3_instruction(c, 0x0084e731u, 6u, 0xbb840full, 0x0ull);
    if (c->eflags_zf) { goto L_0084e7f2; }  /* 0084e731 JE 0x84e7f2 */
    s3_instruction(c, 0x0084e737u, 3u, 0xae883ull, 0x0ull);
    {   /* 0084e737 SUB EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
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
    s3_instruction(c, 0x0084e73au, 6u, 0x99840full, 0x0ull);
    if (c->eflags_zf) { goto L_0084e7d9; }  /* 0084e73a JE 0x84e7d9 */
    s3_instruction(c, 0x0084e740u, 1u, 0x48ull, 0x0ull);
    {   /* 0084e740 DEC EAX */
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
    s3_instruction(c, 0x0084e741u, 2u, 0x5074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084e793; }  /* 0084e741 JE 0x84e793 */
    s3_instruction(c, 0x0084e743u, 1u, 0x48ull, 0x0ull);
    {   /* 0084e743 DEC EAX */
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
    s3_instruction(c, 0x0084e744u, 6u, 0x8f840full, 0x0ull);
    if (c->eflags_zf) { goto L_0084e7d9; }  /* 0084e744 JE 0x84e7d9 */
    s3_instruction(c, 0x0084e74au, 1u, 0x48ull, 0x0ull);
    {   /* 0084e74a DEC EAX */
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
    s3_instruction(c, 0x0084e74bu, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084e798; }  /* 0084e74b JNE 0x84e798 */
    s3_instruction(c, 0x0084e74du, 3u, 0xe45d39ull, 0x0ull);
    {   /* 0084e74d CMP dword ptr [EBP + -0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x0084e750u, 2u, 0x4674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084e798; }  /* 0084e750 JE 0x84e798 */
    s3_instruction(c, 0x0084e752u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0084e752 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084e755u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e755 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e756u, 6u, 0x1288e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x128u);  /* 0084e756 LEA ECX,dword ptr [ESI + 0x128] */
    s3_instruction(c, 0x0084e75cu, 5u, 0xffc42143e8ull, 0x0ull);
    {   /* 0084e75c CALL 0x4908a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e761u);
        CALL_FN(004908a4);
    }
    s3_verify_return(c, 0x0084e761u);
    s3_instruction(c, 0x0084e761u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e761 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e762u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0084e762 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0084e765u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0084e765 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0084e769u, 5u, 0xffbc9a5be8ull, 0x0ull);
    {   /* 0084e769 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e76eu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0084e76eu);
    s3_instruction(c, 0x0084e76eu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0084e76e MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0084e772u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0084e772 LEA ECX,dword ptr [EBP + 0x8] */
L_0084e775: ;
    s3_instruction(c, 0x0084e775u, 5u, 0xffbb7b65e8ull, 0x0ull);
    {   /* 0084e775 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x84e77au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0084e77au);
    s3_instruction(c, 0x0084e77au, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0084e77a MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0084e77du, 2u, 0xc33bull, 0x0ull);
    {   /* 0084e77d CMP EAX,EBX */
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
    s3_instruction(c, 0x0084e77fu, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084e798; }  /* 0084e77f JE 0x84e798 */
    s3_instruction(c, 0x0084e781u, 2u, 0x1838ull, 0x0ull);
    {   /* 0084e781 CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e783u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084e798; }  /* 0084e783 JE 0x84e798 */
    s3_instruction(c, 0x0084e785u, 6u, 0xb88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb8u));  /* 0084e785 MOV ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x0084e78bu, 1u, 0x50ull, 0x0ull);
    {   /* 0084e78b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e78cu, 5u, 0xffc7dd81e8ull, 0x0ull);
    {   /* 0084e78c CALL 0x4cc512 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e791u);
        recomp_call(c, 0x4cc512u);
    }
    s3_verify_return(c, 0x0084e791u);
    s3_instruction(c, 0x0084e791u, 2u, 0x5ebull, 0x0ull);
    goto L_0084e798;  /* 0084e791 JMP 0x84e798 */
L_0084e793: ;
    s3_instruction(c, 0x0084e793u, 3u, 0xe45d39ull, 0x0ull);
    {   /* 0084e793 CMP dword ptr [EBP + -0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x0084e796u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084e7b4; }  /* 0084e796 JNE 0x84e7b4 */
L_0084e798: ;
    s3_instruction(c, 0x0084e798u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0084e798 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084e79bu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0084e79b MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0084e79eu, 5u, 0xffbb7b3ce8ull, 0x0ull);
    {   /* 0084e79e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x84e7a3u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0084e7a3u);
    s3_instruction(c, 0x0084e7a3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0084e7a3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e7a7u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0084e7a7 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0084e7aau, 5u, 0xffbb7b30e8ull, 0x0ull);
    {   /* 0084e7aa CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x84e7afu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0084e7afu);
    s3_instruction(c, 0x0084e7afu, 5u, 0xdce9ull, 0x0ull);
    goto L_0084e890;  /* 0084e7af JMP 0x84e890 */
L_0084e7b4: ;
    s3_instruction(c, 0x0084e7b4u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0084e7b4 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084e7b7u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e7b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e7b8u, 6u, 0x1288e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x128u);  /* 0084e7b8 LEA ECX,dword ptr [ESI + 0x128] */
    s3_instruction(c, 0x0084e7beu, 5u, 0xffc42058e8ull, 0x0ull);
    {   /* 0084e7be CALL 0x49081b */
        c->r[4] -= 4; wr32(c->r[4], 0x84e7c3u);
        CALL_FN(0049081b);
    }
    s3_verify_return(c, 0x0084e7c3u);
    s3_instruction(c, 0x0084e7c3u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e7c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e7c4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0084e7c4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0084e7c7u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0084e7c7 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0084e7cbu, 5u, 0xffbc99f9e8ull, 0x0ull);
    {   /* 0084e7cb CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e7d0u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0084e7d0u);
    s3_instruction(c, 0x0084e7d0u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0084e7d0 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0084e7d4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0084e7d4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0084e7d7u, 2u, 0x9cebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0084e775;  /* 0084e7d7 JMP 0x84e775 */
L_0084e7d9: ;
    s3_instruction(c, 0x0084e7d9u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0084e7d9 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084e7dcu, 2u, 0xc33bull, 0x0ull);
    {   /* 0084e7dc CMP EAX,EBX */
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
    s3_instruction(c, 0x0084e7deu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084e7e4; }  /* 0084e7de JE 0x84e7e4 */
    s3_instruction(c, 0x0084e7e0u, 2u, 0x1838ull, 0x0ull);
    {   /* 0084e7e0 CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e7e2u, 2u, 0xb475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0084e798; }  /* 0084e7e2 JNE 0x84e798 */
L_0084e7e4: ;
    s3_instruction(c, 0x0084e7e4u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 0084e7e4 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x0084e7eau, 1u, 0x53ull, 0x0ull);
    {   /* 0084e7ea PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e7ebu, 5u, 0x194a74e8ull, 0x0ull);
    {   /* 0084e7eb CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e7f0u);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x0084e7f0u);
    s3_instruction(c, 0x0084e7f0u, 2u, 0xa6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0084e798;  /* 0084e7f0 JMP 0x84e798 */
L_0084e7f2: ;
    s3_instruction(c, 0x0084e7f2u, 1u, 0x53ull, 0x0ull);
    {   /* 0084e7f2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e7f3u, 1u, 0x53ull, 0x0ull);
    {   /* 0084e7f3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e7f4u, 1u, 0x53ull, 0x0ull);
    {   /* 0084e7f4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e7f5u, 1u, 0x53ull, 0x0ull);
    {   /* 0084e7f5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e7f6u, 1u, 0x51ull, 0x0ull);
    {   /* 0084e7f6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e7f7u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0084e7f7 MOV EAX,ESP */
    s3_instruction(c, 0x0084e7f9u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0084e7f9 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0084e7fcu, 5u, 0xdfc68ull, 0x0ull);
    {   /* 0084e7fc PUSH 0xdfc */
        uint32_t v_ = 0xdfcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e801u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e801 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e802u, 5u, 0xfff4fffee8ull, 0x0ull);
    {   /* 0084e802 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e807u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0084e807u);
    s3_instruction(c, 0x0084e807u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084e807 MOV ECX,EAX */
    s3_instruction(c, 0x0084e809u, 5u, 0xffbb7c47e8ull, 0x0ull);
    {   /* 0084e809 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e80eu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0084e80eu);
    s3_instruction(c, 0x0084e80eu, 5u, 0x1443eae8ull, 0x0ull);
    {   /* 0084e80e CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x84e813u);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x0084e813u);
    s3_instruction(c, 0x0084e813u, 3u, 0x14c483ull, 0x0ull);
    {   /* 0084e813 ADD ESP,0x14 */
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
    s3_instruction(c, 0x0084e816u, 3u, 0x6f883ull, 0x0ull);
    {   /* 0084e816 CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e819u, 2u, 0xc975ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0084e7e4; }  /* 0084e819 JNE 0x84e7e4 */
    s3_instruction(c, 0x0084e81bu, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0084e81b LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0084e81eu, 5u, 0xfffff560e8ull, 0x0ull);
    {   /* 0084e81e CALL 0x84dd83 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e823u);
        CALL_FN(0084dd83);
    }
    s3_verify_return(c, 0x0084e823u);
    s3_instruction(c, 0x0084e823u, 5u, 0xffffff70e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0084e798;  /* 0084e823 JMP 0x84e798 */
L_0084e828: ;
    s3_instruction(c, 0x0084e828u, 3u, 0xe45d39ull, 0x0ull);
    {   /* 0084e828 CMP dword ptr [EBP + -0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x0084e82bu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084e837; }  /* 0084e82b JE 0x84e837 */
    s3_instruction(c, 0x0084e82du, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0084e82d LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0084e830u, 5u, 0x3506e8ull, 0x0ull);
    {   /* 0084e830 CALL 0x851d3b */
        c->r[4] -= 4; wr32(c->r[4], 0x84e835u);
        CALL_FN(00851d3b);
    }
    s3_verify_return(c, 0x0084e835u);
    s3_instruction(c, 0x0084e835u, 2u, 0x30ebull, 0x0ull);
    goto L_0084e867;  /* 0084e835 JMP 0x84e867 */
L_0084e837: ;
    s3_instruction(c, 0x0084e837u, 3u, 0x687e39ull, 0x0ull);
    {   /* 0084e837 CMP dword ptr [ESI + 0x68],EDI */
        uint32_t ad_ = (c->r[6] + 0x68u);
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
    s3_instruction(c, 0x0084e83au, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084e867; }  /* 0084e83a JE 0x84e867 */
    s3_instruction(c, 0x0084e83cu, 6u, 0xb8b6ffull, 0x0ull);
    {   /* 0084e83c PUSH dword ptr [ESI + 0xb8] */
        uint32_t v_ = rd32((c->r[6] + 0xb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e842u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0084e842 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0084e845u, 5u, 0x19239be8ull, 0x0ull);
    {   /* 0084e845 CALL 0x9e0be5 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e84au);
        recomp_call(c, 0x9e0be5u);
    }
    s3_verify_return(c, 0x0084e84au);
    s3_instruction(c, 0x0084e84au, 6u, 0xb8b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xb8u));  /* 0084e84a MOV ESI,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x0084e850u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 0084e850 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x0084e856u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0084e856 MOV EAX,ESI */
    s3_instruction(c, 0x0084e858u, 3u, 0x4c683ull, 0x0ull);
    {   /* 0084e858 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x0084e85bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0084e85b NEG EAX */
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
    s3_instruction(c, 0x0084e85du, 2u, 0xc01bull, 0x0ull);
    {   /* 0084e85d SBB EAX,EAX */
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
    s3_instruction(c, 0x0084e85fu, 2u, 0xc623ull, 0x0ull);
    {   /* 0084e85f AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e861u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e861 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e862u, 5u, 0x1949fde8ull, 0x0ull);
    {   /* 0084e862 CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e867u);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x0084e867u);
L_0084e867: ;
    s3_instruction(c, 0x0084e867u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0084e867 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084e86au, 2u, 0xc33bull, 0x0ull);
    {   /* 0084e86a CMP EAX,EBX */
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
    s3_instruction(c, 0x0084e86cu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0084e86c MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0084e86fu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084e87b; }  /* 0084e86f JE 0x84e87b */
    s3_instruction(c, 0x0084e871u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0084e871 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0084e874u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e874 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e875u, 5u, 0xffbda499e8ull, 0x0ull);
    {   /* 0084e875 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e87au);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0084e87au);
    s3_instruction(c, 0x0084e87au, 1u, 0x59ull, 0x0ull);
    {   /* 0084e87a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0084e87b: ;
    s3_instruction(c, 0x0084e87bu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0084e87b MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0084e87eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0084e87e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e882u, 2u, 0xc33bull, 0x0ull);
    {   /* 0084e882 CMP EAX,EBX */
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
    s3_instruction(c, 0x0084e884u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084e890; }  /* 0084e884 JE 0x84e890 */
    s3_instruction(c, 0x0084e886u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0084e886 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0084e889u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e889 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e88au, 5u, 0xffbda484e8ull, 0x0ull);
    {   /* 0084e88a CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e88fu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0084e88fu);
    s3_instruction(c, 0x0084e88fu, 1u, 0x59ull, 0x0ull);
    {   /* 0084e88f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0084e890: ;
    s3_instruction(c, 0x0084e890u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0084e890 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0084e893u, 1u, 0x5full, 0x0ull);
    {   /* 0084e893 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0084e894u, 1u, 0x5eull, 0x0ull);
    {   /* 0084e894 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084e895u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0084e895 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0084e89cu, 1u, 0x5bull, 0x0ull);
    {   /* 0084e89c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0084e89du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0084e89d LEAVE */
    s3_instruction(c, 0x0084e89eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0084e89e RET 0x8 */
}
void fn_0084e8a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084e8a1u, 5u, 0xac5e54b8ull, 0x0ull);
    c->r[0] = 0xac5e54u;  /* 0084e8a1 MOV EAX,0xac5e54 */
    s3_instruction(c, 0x0084e8a6u, 5u, 0x2122ede8ull, 0x0ull);
    {   /* 0084e8a6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e8abu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0084e8abu);
    s3_instruction(c, 0x0084e8abu, 1u, 0x51ull, 0x0ull);
    {   /* 0084e8ab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e8acu, 1u, 0x56ull, 0x0ull);
    {   /* 0084e8ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e8adu, 3u, 0x875ffull, 0x0ull);
    {   /* 0084e8ad PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e8b0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0084e8b0 MOV ESI,ECX */
    s3_instruction(c, 0x0084e8b2u, 5u, 0x191c4be8ull, 0x0ull);
    {   /* 0084e8b2 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e8b7u);
        CALL_FN(009e0502);
    }
    s3_verify_return(c, 0x0084e8b7u);
    s3_instruction(c, 0x0084e8b7u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0084e8b7 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084e8bau, 1u, 0x50ull, 0x0ull);
    {   /* 0084e8ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e8bbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084e8bb MOV ECX,ESI */
    s3_instruction(c, 0x0084e8bdu, 5u, 0xffbd738ae8ull, 0x0ull);
    {   /* 0084e8bd CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x84e8c2u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x0084e8c2u);
    s3_instruction(c, 0x0084e8c2u, 3u, 0x6c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6cu));  /* 0084e8c2 MOV EAX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x0084e8c5u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0084e8c5 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e8c9u, 2u, 0xc085ull, 0x0ull);
    {   /* 0084e8c9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e8cbu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084e8d2; }  /* 0084e8cb JE 0x84e8d2 */
    s3_instruction(c, 0x0084e8cdu, 3u, 0x1f883ull, 0x0ull);
    {   /* 0084e8cd CMP EAX,0x1 */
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
    s3_instruction(c, 0x0084e8d0u, 2u, 0x3e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084e910; }  /* 0084e8d0 JNE 0x84e910 */
L_0084e8d2: ;
    s3_instruction(c, 0x0084e8d2u, 1u, 0x51ull, 0x0ull);
    {   /* 0084e8d2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e8d3u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0084e8d3 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084e8d6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0084e8d6 MOV EAX,ESP */
    s3_instruction(c, 0x0084e8d8u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0084e8d8 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0084e8dau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0084e8da MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084e8ddu, 2u, 0xc085ull, 0x0ull);
    {   /* 0084e8dd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e8dfu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0084e8df MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0084e8e2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084e8ea; }  /* 0084e8e2 JE 0x84e8ea */
    s3_instruction(c, 0x0084e8e4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0084e8e4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0084e8e6u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e8e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e8e7u, 3u, 0x451ffull, 0x0ull);
    {   /* 0084e8e7 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x84e8eau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084e8eau);
L_0084e8ea: ;
    s3_instruction(c, 0x0084e8eau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084e8ea MOV ECX,ESI */
    s3_instruction(c, 0x0084e8ecu, 5u, 0x2451e8ull, 0x0ull);
    {   /* 0084e8ec CALL 0x850d42 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e8f1u);
        CALL_FN(00850d42);
    }
    s3_verify_return(c, 0x0084e8f1u);
    s3_instruction(c, 0x0084e8f1u, 1u, 0x51ull, 0x0ull);
    {   /* 0084e8f1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e8f2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0084e8f2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084e8f5u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0084e8f5 MOV EAX,ESP */
    s3_instruction(c, 0x0084e8f7u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0084e8f7 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0084e8f9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0084e8f9 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084e8fcu, 2u, 0xc085ull, 0x0ull);
    {   /* 0084e8fc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e8feu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0084e8fe MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0084e901u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084e909; }  /* 0084e901 JE 0x84e909 */
    s3_instruction(c, 0x0084e903u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0084e903 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0084e905u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e905 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e906u, 3u, 0x451ffull, 0x0ull);
    {   /* 0084e906 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x84e909u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084e909u);
L_0084e909: ;
    s3_instruction(c, 0x0084e909u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084e909 MOV ECX,ESI */
    s3_instruction(c, 0x0084e90bu, 5u, 0x25b9e8ull, 0x0ull);
    {   /* 0084e90b CALL 0x850ec9 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e910u);
        CALL_FN(00850ec9);
    }
    s3_verify_return(c, 0x0084e910u);
L_0084e910: ;
    s3_instruction(c, 0x0084e910u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0084e910 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084e913u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0084e913 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e917u, 2u, 0xc085ull, 0x0ull);
    {   /* 0084e917 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e919u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084e921; }  /* 0084e919 JE 0x84e921 */
    s3_instruction(c, 0x0084e91bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0084e91b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0084e91du, 1u, 0x50ull, 0x0ull);
    {   /* 0084e91d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e91eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0084e91e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x84e921u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084e921u);
L_0084e921: ;
    s3_instruction(c, 0x0084e921u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0084e921 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0084e924u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0084e924 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0084e92bu, 1u, 0x5eull, 0x0ull);
    {   /* 0084e92b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084e92cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0084e92c LEAVE */
    s3_instruction(c, 0x0084e92du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0084e92d RET 0x4 */
}
void fn_0084e930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084e930u, 5u, 0xac5e80b8ull, 0x0ull);
    c->r[0] = 0xac5e80u;  /* 0084e930 MOV EAX,0xac5e80 */
    s3_instruction(c, 0x0084e935u, 5u, 0x21225ee8ull, 0x0ull);
    {   /* 0084e935 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e93au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0084e93au);
    s3_instruction(c, 0x0084e93au, 3u, 0x30ec83ull, 0x0ull);
    {   /* 0084e93a SUB ESP,0x30 */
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
    s3_instruction(c, 0x0084e93du, 1u, 0x53ull, 0x0ull);
    {   /* 0084e93d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e93eu, 1u, 0x56ull, 0x0ull);
    {   /* 0084e93e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e93fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0084e93f MOV ESI,ECX */
    s3_instruction(c, 0x0084e941u, 1u, 0x57ull, 0x0ull);
    {   /* 0084e941 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e942u, 6u, 0xccbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xccu);  /* 0084e942 LEA EDI,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x0084e948u, 7u, 0x3ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x3u));  /* 0084e948 MOV dword ptr [EBP + -0x14],0x3 */
    s3_instruction(c, 0x0084e94fu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0084e94f XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0084e951: ;
    s3_instruction(c, 0x0084e951u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 0084e951 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x0084e953u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0084e953 CMP ECX,EBX */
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
    s3_instruction(c, 0x0084e955u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084e95c; }  /* 0084e955 JE 0x84e95c */
    s3_instruction(c, 0x0084e957u, 5u, 0xffc0394ae8ull, 0x0ull);
    {   /* 0084e957 CALL 0x4522a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e95cu);
        CALL_FN(004522a6);
    }
    s3_verify_return(c, 0x0084e95cu);
L_0084e95c: ;
    s3_instruction(c, 0x0084e95cu, 3u, 0x20c783ull, 0x0ull);
    {   /* 0084e95c ADD EDI,0x20 */
        uint32_t a_ = c->r[7], b_ = 0x20u;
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
    s3_instruction(c, 0x0084e95fu, 3u, 0xec4dffull, 0x0ull);
    {   /* 0084e95f DEC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0084e962u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0084e951; }  /* 0084e962 JNE 0x84e951 */
    s3_instruction(c, 0x0084e964u, 3u, 0x78468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x78u));  /* 0084e964 MOV EAX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x0084e967u, 2u, 0xc33bull, 0x0ull);
    {   /* 0084e967 CMP EAX,EBX */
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
    s3_instruction(c, 0x0084e969u, 2u, 0xb7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0084e976; }  /* 0084e969 JLE 0x84e976 */
    s3_instruction(c, 0x0084e96bu, 3u, 0xe2c083ull, 0x0ull);
    {   /* 0084e96b ADD EAX,-0x1e */
        uint32_t a_ = c->r[0], b_ = 0xffffffe2u;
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
    s3_instruction(c, 0x0084e96eu, 3u, 0x784689ull, 0x0ull);
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[0]));  /* 0084e96e MOV dword ptr [ESI + 0x78],EAX */
    s3_instruction(c, 0x0084e971u, 5u, 0x1dce9ull, 0x0ull);
    goto L_0084eb52;  /* 0084e971 JMP 0x84eb52 */
L_0084e976: ;
    s3_instruction(c, 0x0084e976u, 6u, 0xbc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xbcu));  /* 0084e976 MOV ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x0084e97cu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0084e97c CMP ECX,EBX */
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
    s3_instruction(c, 0x0084e97eu, 6u, 0x197840full, 0x0ull);
    if (c->eflags_zf) { goto L_0084eb1b; }  /* 0084e97e JE 0x84eb1b */
    s3_instruction(c, 0x0084e984u, 3u, 0x745e39ull, 0x0ull);
    {   /* 0084e984 CMP dword ptr [ESI + 0x74],EBX */
        uint32_t ad_ = (c->r[6] + 0x74u);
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
    s3_instruction(c, 0x0084e987u, 6u, 0xc1840full, 0x0ull);
    if (c->eflags_zf) { goto L_0084ea4e; }  /* 0084e987 JE 0x84ea4e */
    s3_instruction(c, 0x0084e98du, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0084e98d LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0084e990u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e990 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e991u, 5u, 0xffc229bde8ull, 0x0ull);
    {   /* 0084e991 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e996u);
        CALL_FN(00471353);
    }
    s3_verify_return(c, 0x0084e996u);
    s3_instruction(c, 0x0084e996u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0084e996 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0084e998u, 2u, 0xc33bull, 0x0ull);
    {   /* 0084e998 CMP EAX,EBX */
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
    s3_instruction(c, 0x0084e99au, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084e9a4; }  /* 0084e99a JE 0x84e9a4 */
    s3_instruction(c, 0x0084e99cu, 2u, 0x1838ull, 0x0ull);
    {   /* 0084e99c CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e99eu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084e9a4; }  /* 0084e99e JE 0x84e9a4 */
    s3_instruction(c, 0x0084e9a0u, 2u, 0xff33ull, 0x0ull);
    {   /* 0084e9a0 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084e9a2u, 2u, 0x3ebull, 0x0ull);
    goto L_0084e9a7;  /* 0084e9a2 JMP 0x84e9a7 */
L_0084e9a4: ;
    s3_instruction(c, 0x0084e9a4u, 2u, 0x16aull, 0x0ull);
    {   /* 0084e9a4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e9a6u, 1u, 0x5full, 0x0ull);
    {   /* 0084e9a6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0084e9a7: ;
    s3_instruction(c, 0x0084e9a7u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0084e9a7 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0084e9aau, 5u, 0xffbb7930e8ull, 0x0ull);
    {   /* 0084e9aa CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x84e9afu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0084e9afu);
    s3_instruction(c, 0x0084e9afu, 2u, 0xfb3bull, 0x0ull);
    {   /* 0084e9af CMP EDI,EBX */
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
    s3_instruction(c, 0x0084e9b1u, 6u, 0x8e840full, 0x0ull);
    if (c->eflags_zf) { goto L_0084ea45; }  /* 0084e9b1 JE 0x84ea45 */
    s3_instruction(c, 0x0084e9b7u, 2u, 0x7a6aull, 0x0ull);
    {   /* 0084e9b7 PUSH 0x7a */
        uint32_t v_ = 0x7au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e9b9u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0084e9b9 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0084e9bcu, 5u, 0xffe9e00de8ull, 0x0ull);
    {   /* 0084e9bc CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x84e9c1u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0084e9c1u);
    s3_instruction(c, 0x0084e9c1u, 2u, 0x66aull, 0x0ull);
    {   /* 0084e9c1 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e9c3u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0084e9c3 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0084e9c6u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0084e9c6 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0084e9c9u, 5u, 0xffbb7b7be8ull, 0x0ull);
    {   /* 0084e9c9 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e9ceu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0084e9ceu);
    s3_instruction(c, 0x0084e9ceu, 2u, 0xff6aull, 0x0ull);
    {   /* 0084e9ce PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e9d0u, 5u, 0xaf0d5068ull, 0x0ull);
    {   /* 0084e9d0 PUSH 0xaf0d50 */
        uint32_t v_ = 0xaf0d50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e9d5u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0084e9d5 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0084e9d8u, 5u, 0xffbda3d6e8ull, 0x0ull);
    {   /* 0084e9d8 CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e9ddu);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x0084e9ddu);
    s3_instruction(c, 0x0084e9ddu, 1u, 0x51ull, 0x0ull);
    {   /* 0084e9dd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e9deu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0084e9de MOV EDI,ESP */
    s3_instruction(c, 0x0084e9e0u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0084e9e0 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0084e9e3u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e9e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e9e4u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0084e9e4 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0084e9e8u, 5u, 0xffbd9c30e8ull, 0x0ull);
    {   /* 0084e9e8 CALL 0x42861d */
        c->r[4] -= 4; wr32(c->r[4], 0x84e9edu);
        recomp_call(c, 0x42861du);
    }
    s3_verify_return(c, 0x0084e9edu);
    s3_instruction(c, 0x0084e9edu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084e9ed MOV ECX,EAX */
    s3_instruction(c, 0x0084e9efu, 5u, 0xffc5d914e8ull, 0x0ull);
    {   /* 0084e9ef CALL 0x4ac308 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e9f4u);
        recomp_call(c, 0x4ac308u);
    }
    s3_verify_return(c, 0x0084e9f4u);
    s3_instruction(c, 0x0084e9f4u, 1u, 0x50ull, 0x0ull);
    {   /* 0084e9f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e9f5u, 1u, 0x57ull, 0x0ull);
    {   /* 0084e9f5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084e9f6u, 5u, 0xffc78f37e8ull, 0x0ull);
    {   /* 0084e9f6 CALL 0x4c7932 */
        c->r[4] -= 4; wr32(c->r[4], 0x84e9fbu);
        CALL_FN(004c7932);
    }
    s3_verify_return(c, 0x0084e9fbu);
    s3_instruction(c, 0x0084e9fbu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0084e9fb ADD ESP,0xc */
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
    s3_instruction(c, 0x0084e9feu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0084e9fe LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0084ea01u, 5u, 0xffc209c9e8ull, 0x0ull);
    {   /* 0084ea01 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x84ea06u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x0084ea06u);
    s3_instruction(c, 0x0084ea06u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0084ea06 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0084ea09u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0084ea09 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0084ea0cu, 5u, 0xffbb78cee8ull, 0x0ull);
    {   /* 0084ea0c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x84ea11u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0084ea11u);
    s3_instruction(c, 0x0084ea11u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0084ea11 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0084ea17u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0084ea17 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0084ea1au, 1u, 0x50ull, 0x0ull);
    {   /* 0084ea1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ea1bu, 5u, 0xffc4795be8ull, 0x0ull);
    {   /* 0084ea1b CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x84ea20u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0084ea20u);
    s3_instruction(c, 0x0084ea20u, 3u, 0x745e89ull, 0x0ull);
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[3]));  /* 0084ea20 MOV dword ptr [ESI + 0x74],EBX */
    s3_instruction(c, 0x0084ea23u, 6u, 0xac868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xacu));  /* 0084ea23 MOV EAX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x0084ea29u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0084ea29 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0084ea2cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0084ea2c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0084ea2eu, 1u, 0x53ull, 0x0ull);
    {   /* 0084ea2e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ea2fu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0084ea2f CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x84ea32u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084ea32u);
    s3_instruction(c, 0x0084ea32u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0084ea32 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ea36u, 7u, 0xbb87846c7ull, 0x0ull);
    wr32((c->r[6] + 0x78u), (uint32_t)(0xbb8u));  /* 0084ea36 MOV dword ptr [ESI + 0x78],0xbb8 */
    s3_instruction(c, 0x0084ea3du, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0084ea3d LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0084ea40u, 5u, 0xd1e9ull, 0x0ull);
    goto L_0084eb16;  /* 0084ea40 JMP 0x84eb16 */
L_0084ea45: ;
    s3_instruction(c, 0x0084ea45u, 3u, 0x745e39ull, 0x0ull);
    {   /* 0084ea45 CMP dword ptr [ESI + 0x74],EBX */
        uint32_t ad_ = (c->r[6] + 0x74u);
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
    s3_instruction(c, 0x0084ea48u, 6u, 0xcd850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0084eb1b; }  /* 0084ea48 JNE 0x84eb1b */
L_0084ea4e: ;
    s3_instruction(c, 0x0084ea4eu, 6u, 0xbc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xbcu));  /* 0084ea4e MOV ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x0084ea54u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0084ea54 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0084ea57u, 1u, 0x50ull, 0x0ull);
    {   /* 0084ea57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ea58u, 5u, 0xffc228f6e8ull, 0x0ull);
    {   /* 0084ea58 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ea5du);
        CALL_FN(00471353);
    }
    s3_verify_return(c, 0x0084ea5du);
    s3_instruction(c, 0x0084ea5du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0084ea5d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0084ea5fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0084ea5f CMP EAX,EBX */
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
    s3_instruction(c, 0x0084ea61u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084ea6b; }  /* 0084ea61 JE 0x84ea6b */
    s3_instruction(c, 0x0084ea63u, 2u, 0x1838ull, 0x0ull);
    {   /* 0084ea63 CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ea65u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084ea6b; }  /* 0084ea65 JE 0x84ea6b */
    s3_instruction(c, 0x0084ea67u, 2u, 0xc033ull, 0x0ull);
    {   /* 0084ea67 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ea69u, 2u, 0x3ebull, 0x0ull);
    goto L_0084ea6e;  /* 0084ea69 JMP 0x84ea6e */
L_0084ea6b: ;
    s3_instruction(c, 0x0084ea6bu, 2u, 0x16aull, 0x0ull);
    {   /* 0084ea6b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ea6du, 1u, 0x58ull, 0x0ull);
    {   /* 0084ea6d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0084ea6e: ;
    s3_instruction(c, 0x0084ea6eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0084ea6e CMP EAX,EBX */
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
    s3_instruction(c, 0x0084ea70u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0084ea70 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0084ea73u, 4u, 0xf345940full, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)((c->eflags_zf) ? 1u : 0u));  /* 0084ea73 SETE byte ptr [EBP + -0xd] */
    s3_instruction(c, 0x0084ea77u, 5u, 0xffbb7863e8ull, 0x0ull);
    {   /* 0084ea77 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x84ea7cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0084ea7cu);
    s3_instruction(c, 0x0084ea7cu, 3u, 0xf35d38ull, 0x0ull);
    {   /* 0084ea7c CMP byte ptr [EBP + -0xd],BL */
        uint32_t ad_ = (c->r[5] + 0xfffffff3u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ea7fu, 6u, 0x96840full, 0x0ull);
    if (c->eflags_zf) { goto L_0084eb1b; }  /* 0084ea7f JE 0x84eb1b */
    s3_instruction(c, 0x0084ea85u, 2u, 0x7a6aull, 0x0ull);
    {   /* 0084ea85 PUSH 0x7a */
        uint32_t v_ = 0x7au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ea87u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0084ea87 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0084ea8au, 5u, 0xffe9df3fe8ull, 0x0ull);
    {   /* 0084ea8a CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x84ea8fu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0084ea8fu);
    s3_instruction(c, 0x0084ea8fu, 2u, 0x66aull, 0x0ull);
    {   /* 0084ea8f PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ea91u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0084ea91 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0084ea94u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0084ea94 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0084ea9bu, 5u, 0xffbb7aa9e8ull, 0x0ull);
    {   /* 0084ea9b CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x84eaa0u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0084eaa0u);
    s3_instruction(c, 0x0084eaa0u, 2u, 0xff6aull, 0x0ull);
    {   /* 0084eaa0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084eaa2u, 5u, 0xaf46c468ull, 0x0ull);
    {   /* 0084eaa2 PUSH 0xaf46c4 */
        uint32_t v_ = 0xaf46c4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084eaa7u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0084eaa7 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0084eaaau, 5u, 0xffbda304e8ull, 0x0ull);
    {   /* 0084eaaa CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x84eaafu);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x0084eaafu);
    s3_instruction(c, 0x0084eaafu, 1u, 0x51ull, 0x0ull);
    {   /* 0084eaaf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084eab0u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0084eab0 MOV EDI,ESP */
    s3_instruction(c, 0x0084eab2u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0084eab2 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0084eab5u, 1u, 0x50ull, 0x0ull);
    {   /* 0084eab5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084eab6u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0084eab6 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0084eabau, 5u, 0xffbd9b5ee8ull, 0x0ull);
    {   /* 0084eaba CALL 0x42861d */
        c->r[4] -= 4; wr32(c->r[4], 0x84eabfu);
        recomp_call(c, 0x42861du);
    }
    s3_verify_return(c, 0x0084eabfu);
    s3_instruction(c, 0x0084eabfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084eabf MOV ECX,EAX */
    s3_instruction(c, 0x0084eac1u, 5u, 0xffc5d842e8ull, 0x0ull);
    {   /* 0084eac1 CALL 0x4ac308 */
        c->r[4] -= 4; wr32(c->r[4], 0x84eac6u);
        recomp_call(c, 0x4ac308u);
    }
    s3_verify_return(c, 0x0084eac6u);
    s3_instruction(c, 0x0084eac6u, 1u, 0x50ull, 0x0ull);
    {   /* 0084eac6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084eac7u, 1u, 0x57ull, 0x0ull);
    {   /* 0084eac7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084eac8u, 5u, 0xffc78e65e8ull, 0x0ull);
    {   /* 0084eac8 CALL 0x4c7932 */
        c->r[4] -= 4; wr32(c->r[4], 0x84eacdu);
        CALL_FN(004c7932);
    }
    s3_verify_return(c, 0x0084eacdu);
    s3_instruction(c, 0x0084eacdu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0084eacd ADD ESP,0xc */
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
    s3_instruction(c, 0x0084ead0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0084ead0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0084ead3u, 5u, 0xffc208f7e8ull, 0x0ull);
    {   /* 0084ead3 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x84ead8u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x0084ead8u);
    s3_instruction(c, 0x0084ead8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0084ead8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0084eadbu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0084eadb MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0084eadfu, 5u, 0xffbb77fbe8ull, 0x0ull);
    {   /* 0084eadf CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x84eae4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0084eae4u);
    s3_instruction(c, 0x0084eae4u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0084eae4 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0084eaeau, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0084eaea LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0084eaedu, 1u, 0x50ull, 0x0ull);
    {   /* 0084eaed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084eaeeu, 5u, 0xffc47888e8ull, 0x0ull);
    {   /* 0084eaee CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x84eaf3u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0084eaf3u);
    s3_instruction(c, 0x0084eaf3u, 2u, 0x16aull, 0x0ull);
    {   /* 0084eaf3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084eaf5u, 1u, 0x5aull, 0x0ull);
    {   /* 0084eaf5 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x0084eaf6u, 3u, 0x745689ull, 0x0ull);
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[2]));  /* 0084eaf6 MOV dword ptr [ESI + 0x74],EDX */
    s3_instruction(c, 0x0084eaf9u, 6u, 0xac868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xacu));  /* 0084eaf9 MOV EAX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x0084eaffu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0084eaff LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0084eb02u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0084eb02 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0084eb04u, 1u, 0x52ull, 0x0ull);
    {   /* 0084eb04 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084eb05u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0084eb05 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x84eb08u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084eb08u);
    s3_instruction(c, 0x0084eb08u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0084eb08 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084eb0cu, 7u, 0xbb87846c7ull, 0x0ull);
    wr32((c->r[6] + 0x78u), (uint32_t)(0xbb8u));  /* 0084eb0c MOV dword ptr [ESI + 0x78],0xbb8 */
    s3_instruction(c, 0x0084eb13u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0084eb13 LEA ECX,dword ptr [EBP + -0x38] */
L_0084eb16: ;
    s3_instruction(c, 0x0084eb16u, 5u, 0xffbda1d6e8ull, 0x0ull);
    {   /* 0084eb16 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x84eb1bu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0084eb1bu);
L_0084eb1b: ;
    s3_instruction(c, 0x0084eb1bu, 4u, 0x26c7e83ull, 0x0ull);
    {   /* 0084eb1b CMP dword ptr [ESI + 0x6c],0x2 */
        uint32_t ad_ = (c->r[6] + 0x6cu);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084eb1fu, 2u, 0x2175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084eb42; }  /* 0084eb1f JNE 0x84eb42 */
    s3_instruction(c, 0x0084eb21u, 3u, 0x7c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x7cu));  /* 0084eb21 MOV EAX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x0084eb24u, 2u, 0xc33bull, 0x0ull);
    {   /* 0084eb24 CMP EAX,EBX */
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
    s3_instruction(c, 0x0084eb26u, 2u, 0x1a7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0084eb42; }  /* 0084eb26 JLE 0x84eb42 */
    s3_instruction(c, 0x0084eb28u, 1u, 0x48ull, 0x0ull);
    {   /* 0084eb28 DEC EAX */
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
    s3_instruction(c, 0x0084eb29u, 2u, 0xc33bull, 0x0ull);
    {   /* 0084eb29 CMP EAX,EBX */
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
    s3_instruction(c, 0x0084eb2bu, 3u, 0x7c4689ull, 0x0ull);
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[0]));  /* 0084eb2b MOV dword ptr [ESI + 0x7c],EAX */
    s3_instruction(c, 0x0084eb2eu, 2u, 0xb7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0084eb3b; }  /* 0084eb2e JG 0x84eb3b */
    s3_instruction(c, 0x0084eb30u, 7u, 0x1e7c46c7ull, 0x0ull);
    wr32((c->r[6] + 0x7cu), (uint32_t)(0x1eu));  /* 0084eb30 MOV dword ptr [ESI + 0x7c],0x1e */
    s3_instruction(c, 0x0084eb37u, 2u, 0x16aull, 0x0ull);
    {   /* 0084eb37 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084eb39u, 2u, 0x10ebull, 0x0ull);
    goto L_0084eb4b;  /* 0084eb39 JMP 0x84eb4b */
L_0084eb3b: ;
    s3_instruction(c, 0x0084eb3bu, 3u, 0xff883ull, 0x0ull);
    {   /* 0084eb3b CMP EAX,0xf */
        uint32_t a_ = c->r[0], b_ = 0xfu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084eb3eu, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084eb52; }  /* 0084eb3e JNE 0x84eb52 */
    s3_instruction(c, 0x0084eb40u, 2u, 0x8ebull, 0x0ull);
    goto L_0084eb4a;  /* 0084eb40 JMP 0x84eb4a */
L_0084eb42: ;
    s3_instruction(c, 0x0084eb42u, 1u, 0x53ull, 0x0ull);
    {   /* 0084eb42 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084eb43u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084eb43 MOV ECX,ESI */
    s3_instruction(c, 0x0084eb45u, 5u, 0xe8e8ull, 0x0ull);
    {   /* 0084eb45 CALL 0x84ec32 */
        c->r[4] -= 4; wr32(c->r[4], 0x84eb4au);
        CALL_FN(0084ec32);
    }
    s3_verify_return(c, 0x0084eb4au);
L_0084eb4a: ;
    s3_instruction(c, 0x0084eb4au, 1u, 0x53ull, 0x0ull);
    {   /* 0084eb4a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0084eb4b: ;
    s3_instruction(c, 0x0084eb4bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084eb4b MOV ECX,ESI */
    s3_instruction(c, 0x0084eb4du, 5u, 0x3ee8ull, 0x0ull);
    {   /* 0084eb4d CALL 0x84eb90 */
        c->r[4] -= 4; wr32(c->r[4], 0x84eb52u);
        CALL_FN(0084eb90);
    }
    s3_verify_return(c, 0x0084eb52u);
L_0084eb52: ;
    s3_instruction(c, 0x0084eb52u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084eb52 MOV ECX,ESI */
    s3_instruction(c, 0x0084eb54u, 5u, 0x191b25e8ull, 0x0ull);
    {   /* 0084eb54 CALL 0x9e067e */
        c->r[4] -= 4; wr32(c->r[4], 0x84eb59u);
        CALL_FN(009e067e);
    }
    s3_verify_return(c, 0x0084eb59u);
    s3_instruction(c, 0x0084eb59u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0084eb59 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0084eb5cu, 1u, 0x5full, 0x0ull);
    {   /* 0084eb5c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0084eb5du, 1u, 0x5eull, 0x0ull);
    {   /* 0084eb5d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084eb5eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0084eb5e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0084eb65u, 1u, 0x5bull, 0x0ull);
    {   /* 0084eb65 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0084eb66u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0084eb66 LEAVE */
    s3_instruction(c, 0x0084eb67u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0084eb67 RET */
}
void fn_0084eb68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084eb68u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0084eb68 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0084eb6cu, 1u, 0x56ull, 0x0ull);
    {   /* 0084eb6c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084eb6du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0084eb6d MOV ESI,ECX */
    s3_instruction(c, 0x0084eb6fu, 3u, 0x6c463bull, 0x0ull);
    {   /* 0084eb6f CMP EAX,dword ptr [ESI + 0x6c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x6cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084eb72u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084eb8c; }  /* 0084eb72 JE 0x84eb8c */
    s3_instruction(c, 0x0084eb74u, 3u, 0x6c4689ull, 0x0ull);
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[0]));  /* 0084eb74 MOV dword ptr [ESI + 0x6c],EAX */
    s3_instruction(c, 0x0084eb77u, 5u, 0x16e8e8ull, 0x0ull);
    {   /* 0084eb77 CALL 0x850264 */
        c->r[4] -= 4; wr32(c->r[4], 0x84eb7cu);
        CALL_FN(00850264);
    }
    s3_verify_return(c, 0x0084eb7cu);
    s3_instruction(c, 0x0084eb7cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084eb7c MOV ECX,ESI */
    s3_instruction(c, 0x0084eb7eu, 5u, 0x1a5fe8ull, 0x0ull);
    {   /* 0084eb7e CALL 0x8505e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x84eb83u);
        CALL_FN(008505e2);
    }
    s3_verify_return(c, 0x0084eb83u);
    s3_instruction(c, 0x0084eb83u, 2u, 0x6aull, 0x0ull);
    {   /* 0084eb83 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084eb85u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084eb85 MOV ECX,ESI */
    s3_instruction(c, 0x0084eb87u, 5u, 0x19193de8ull, 0x0ull);
    {   /* 0084eb87 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x84eb8cu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0084eb8cu);
L_0084eb8c: ;
    s3_instruction(c, 0x0084eb8cu, 1u, 0x5eull, 0x0ull);
    {   /* 0084eb8c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084eb8du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0084eb8d RET 0x4 */
}
void fn_0084eb90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084eb90u, 1u, 0x53ull, 0x0ull);
    {   /* 0084eb90 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084eb91u, 1u, 0x55ull, 0x0ull);
    {   /* 0084eb91 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084eb92u, 1u, 0x56ull, 0x0ull);
    {   /* 0084eb92 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084eb93u, 2u, 0xed33ull, 0x0ull);
    {   /* 0084eb93 XOR EBP,EBP */
        uint32_t r_ = (c->r[5] ^ c->r[5]) & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084eb95u, 4u, 0x10246c39ull, 0x0ull);
    {   /* 0084eb95 CMP dword ptr [ESP + 0x10],EBP */
        uint32_t ad_ = (c->r[4] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084eb99u, 1u, 0x57ull, 0x0ull);
    {   /* 0084eb99 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084eb9au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0084eb9a MOV ESI,ECX */
    s3_instruction(c, 0x0084eb9cu, 5u, 0x80004003bbull, 0x0ull);
    c->r[3] = 0x80004003u;  /* 0084eb9c MOV EBX,0x80004003 */
    s3_instruction(c, 0x0084eba1u, 2u, 0x3874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084ebdb; }  /* 0084eba1 JE 0x84ebdb */
    s3_instruction(c, 0x0084eba3u, 6u, 0x8cae39ull, 0x0ull);
    {   /* 0084eba3 CMP dword ptr [ESI + 0x8c],EBP */
        uint32_t ad_ = (c->r[6] + 0x8cu);
        uint32_t a_ = rd32(ad_), b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084eba9u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084ebb1; }  /* 0084eba9 JNE 0x84ebb1 */
    s3_instruction(c, 0x0084ebabu, 1u, 0x53ull, 0x0ull);
    {   /* 0084ebab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ebacu, 5u, 0x211233e8ull, 0x0ull);
    {   /* 0084ebac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ebb1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084ebb1u);
L_0084ebb1: ;
    s3_instruction(c, 0x0084ebb1u, 6u, 0x8c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8cu));  /* 0084ebb1 MOV ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x0084ebb7u, 5u, 0xffbe4106e8ull, 0x0ull);
    {   /* 0084ebb7 CALL 0x432cc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ebbcu);
        recomp_call(c, 0x432cc2u);
    }
    s3_verify_return(c, 0x0084ebbcu);
    s3_instruction(c, 0x0084ebbcu, 3u, 0xfff883ull, 0x0ull);
    {   /* 0084ebbc CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ebbfu, 2u, 0x6a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084ec2b; }  /* 0084ebbf JE 0x84ec2b */
    s3_instruction(c, 0x0084ebc1u, 6u, 0x8cae39ull, 0x0ull);
    {   /* 0084ebc1 CMP dword ptr [ESI + 0x8c],EBP */
        uint32_t ad_ = (c->r[6] + 0x8cu);
        uint32_t a_ = rd32(ad_), b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ebc7u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084ebcf; }  /* 0084ebc7 JNE 0x84ebcf */
    s3_instruction(c, 0x0084ebc9u, 1u, 0x53ull, 0x0ull);
    {   /* 0084ebc9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ebcau, 5u, 0x211215e8ull, 0x0ull);
    {   /* 0084ebca CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ebcfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084ebcfu);
L_0084ebcf: ;
    s3_instruction(c, 0x0084ebcfu, 6u, 0x8cb68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x8cu));  /* 0084ebcf MOV ESI,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x0084ebd5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0084ebd5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0084ebd7u, 2u, 0xff6aull, 0x0ull);
    {   /* 0084ebd7 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ebd9u, 2u, 0x39ebull, 0x0ull);
    goto L_0084ec14;  /* 0084ebd9 JMP 0x84ec14 */
L_0084ebdb: ;
    s3_instruction(c, 0x0084ebdbu, 6u, 0x8cae39ull, 0x0ull);
    {   /* 0084ebdb CMP dword ptr [ESI + 0x8c],EBP */
        uint32_t ad_ = (c->r[6] + 0x8cu);
        uint32_t a_ = rd32(ad_), b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ebe1u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084ebe9; }  /* 0084ebe1 JNE 0x84ebe9 */
    s3_instruction(c, 0x0084ebe3u, 1u, 0x53ull, 0x0ull);
    {   /* 0084ebe3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ebe4u, 5u, 0x2111fbe8ull, 0x0ull);
    {   /* 0084ebe4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ebe9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084ebe9u);
L_0084ebe9: ;
    s3_instruction(c, 0x0084ebe9u, 6u, 0x8c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8cu));  /* 0084ebe9 MOV ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x0084ebefu, 5u, 0xffbe40cee8ull, 0x0ull);
    {   /* 0084ebef CALL 0x432cc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ebf4u);
        recomp_call(c, 0x432cc2u);
    }
    s3_verify_return(c, 0x0084ebf4u);
    s3_instruction(c, 0x0084ebf4u, 5u, 0xffffffbfull, 0x0ull);
    c->r[7] = 0xffffffu;  /* 0084ebf4 MOV EDI,0xffffff */
    s3_instruction(c, 0x0084ebf9u, 2u, 0xc73bull, 0x0ull);
    {   /* 0084ebf9 CMP EAX,EDI */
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
    s3_instruction(c, 0x0084ebfbu, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084ec2b; }  /* 0084ebfb JE 0x84ec2b */
    s3_instruction(c, 0x0084ebfdu, 6u, 0x8cae39ull, 0x0ull);
    {   /* 0084ebfd CMP dword ptr [ESI + 0x8c],EBP */
        uint32_t ad_ = (c->r[6] + 0x8cu);
        uint32_t a_ = rd32(ad_), b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ec03u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084ec0b; }  /* 0084ec03 JNE 0x84ec0b */
    s3_instruction(c, 0x0084ec05u, 1u, 0x53ull, 0x0ull);
    {   /* 0084ec05 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ec06u, 5u, 0x2111d9e8ull, 0x0ull);
    {   /* 0084ec06 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ec0bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084ec0bu);
L_0084ec0b: ;
    s3_instruction(c, 0x0084ec0bu, 6u, 0x8cb68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x8cu));  /* 0084ec0b MOV ESI,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x0084ec11u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0084ec11 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0084ec13u, 1u, 0x57ull, 0x0ull);
    {   /* 0084ec13 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0084ec14: ;
    s3_instruction(c, 0x0084ec14u, 1u, 0x56ull, 0x0ull);
    {   /* 0084ec14 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ec15u, 6u, 0xe090ffull, 0x0ull);
    {   /* 0084ec15 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x84ec1bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084ec1bu);
    s3_instruction(c, 0x0084ec1bu, 2u, 0xc53bull, 0x0ull);
    {   /* 0084ec1b CMP EAX,EBP */
        uint32_t a_ = c->r[0], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ec1du, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084ec2b; }  /* 0084ec1d JGE 0x84ec2b */
    s3_instruction(c, 0x0084ec1fu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0084ec1f PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ec24u, 1u, 0x56ull, 0x0ull);
    {   /* 0084ec24 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ec25u, 1u, 0x50ull, 0x0ull);
    {   /* 0084ec25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ec26u, 5u, 0x2111c7e8ull, 0x0ull);
    {   /* 0084ec26 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ec2bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0084ec2bu);
L_0084ec2b: ;
    s3_instruction(c, 0x0084ec2bu, 1u, 0x5full, 0x0ull);
    {   /* 0084ec2b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0084ec2cu, 1u, 0x5eull, 0x0ull);
    {   /* 0084ec2c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084ec2du, 1u, 0x5dull, 0x0ull);
    {   /* 0084ec2d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0084ec2eu, 1u, 0x5bull, 0x0ull);
    {   /* 0084ec2e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0084ec2fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0084ec2f RET 0x4 */
}
void fn_0084ec32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084ec32u, 2u, 0xc033ull, 0x0ull);
    {   /* 0084ec32 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ec34u, 4u, 0x4244439ull, 0x0ull);
    {   /* 0084ec34 CMP dword ptr [ESP + 0x4],EAX */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x0084ec38u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084ec48; }  /* 0084ec38 JE 0x84ec48 */
    s3_instruction(c, 0x0084ec3au, 3u, 0x7c4139ull, 0x0ull);
    {   /* 0084ec3a CMP dword ptr [ECX + 0x7c],EAX */
        uint32_t ad_ = (c->r[1] + 0x7cu);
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
    s3_instruction(c, 0x0084ec3du, 2u, 0x117full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0084ec50; }  /* 0084ec3d JG 0x84ec50 */
    s3_instruction(c, 0x0084ec3fu, 7u, 0x1e7c41c7ull, 0x0ull);
    wr32((c->r[1] + 0x7cu), (uint32_t)(0x1eu));  /* 0084ec3f MOV dword ptr [ECX + 0x7c],0x1e */
    s3_instruction(c, 0x0084ec46u, 2u, 0x8ebull, 0x0ull);
    goto L_0084ec50;  /* 0084ec46 JMP 0x84ec50 */
L_0084ec48: ;
    s3_instruction(c, 0x0084ec48u, 3u, 0x7c4139ull, 0x0ull);
    {   /* 0084ec48 CMP dword ptr [ECX + 0x7c],EAX */
        uint32_t ad_ = (c->r[1] + 0x7cu);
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
    s3_instruction(c, 0x0084ec4bu, 2u, 0x37eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0084ec50; }  /* 0084ec4b JLE 0x84ec50 */
    s3_instruction(c, 0x0084ec4du, 3u, 0x7c4189ull, 0x0ull);
    wr32((c->r[1] + 0x7cu), (uint32_t)(c->r[0]));  /* 0084ec4d MOV dword ptr [ECX + 0x7c],EAX */
L_0084ec50: ;
    s3_instruction(c, 0x0084ec50u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0084ec50 RET 0x4 */
}
void fn_0084ec53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084ec53u, 5u, 0xac5ed4b8ull, 0x0ull);
    c->r[0] = 0xac5ed4u;  /* 0084ec53 MOV EAX,0xac5ed4 */
    s3_instruction(c, 0x0084ec58u, 5u, 0x211f3be8ull, 0x0ull);
    {   /* 0084ec58 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ec5du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0084ec5du);
    s3_instruction(c, 0x0084ec5du, 3u, 0x30ec83ull, 0x0ull);
    {   /* 0084ec5d SUB ESP,0x30 */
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
    s3_instruction(c, 0x0084ec60u, 1u, 0x53ull, 0x0ull);
    {   /* 0084ec60 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ec61u, 1u, 0x56ull, 0x0ull);
    {   /* 0084ec61 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ec62u, 1u, 0x57ull, 0x0ull);
    {   /* 0084ec62 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ec63u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0084ec63 MOV EDI,ECX */
    s3_instruction(c, 0x0084ec65u, 6u, 0xc4878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xc4u));  /* 0084ec65 MOV EAX,dword ptr [EDI + 0xc4] */
    s3_instruction(c, 0x0084ec6bu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0084ec6b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ec6du, 2u, 0xc33bull, 0x0ull);
    {   /* 0084ec6d CMP EAX,EBX */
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
    s3_instruction(c, 0x0084ec6fu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0084ec6f MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0084ec72u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084ec97; }  /* 0084ec72 JE 0x84ec97 */
    s3_instruction(c, 0x0084ec74u, 6u, 0x808f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x80u));  /* 0084ec74 MOV ECX,dword ptr [EDI + 0x80] */
    s3_instruction(c, 0x0084ec7au, 2u, 0xcb3bull, 0x0ull);
    {   /* 0084ec7a CMP ECX,EBX */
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
    s3_instruction(c, 0x0084ec7cu, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 0084ec7c MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x0084ec7fu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084ec85; }  /* 0084ec7f JNE 0x84ec85 */
    s3_instruction(c, 0x0084ec81u, 2u, 0xc933ull, 0x0ull);
    {   /* 0084ec81 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ec83u, 2u, 0x3ebull, 0x0ull);
    goto L_0084ec88;  /* 0084ec83 JMP 0x84ec88 */
L_0084ec85: ;
    s3_instruction(c, 0x0084ec85u, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 0084ec85 MOV ECX,dword ptr [ECX + -0x4] */
L_0084ec88: ;
    s3_instruction(c, 0x0084ec88u, 3u, 0x704f2bull, 0x0ull);
    {   /* 0084ec88 SUB ECX,dword ptr [EDI + 0x70] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[7] + 0x70u));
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
    s3_instruction(c, 0x0084ec8bu, 2u, 0xc13bull, 0x0ull);
    {   /* 0084ec8b CMP EAX,ECX */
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
    s3_instruction(c, 0x0084ec8du, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_0084ec97; }  /* 0084ec8d JB 0x84ec97 */
    s3_instruction(c, 0x0084ec8fu, 2u, 0x16aull, 0x0ull);
    {   /* 0084ec8f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ec91u, 1u, 0x5eull, 0x0ull);
    {   /* 0084ec91 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084ec92u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 0084ec92 MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x0084ec95u, 2u, 0x6ebull, 0x0ull);
    goto L_0084ec9d;  /* 0084ec95 JMP 0x84ec9d */
L_0084ec97: ;
    s3_instruction(c, 0x0084ec97u, 2u, 0x16aull, 0x0ull);
    {   /* 0084ec97 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ec99u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 0084ec99 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x0084ec9cu, 1u, 0x5eull, 0x0ull);
    {   /* 0084ec9c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_0084ec9d: ;
    s3_instruction(c, 0x0084ec9du, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0084ec9d MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0084eca0u, 3u, 0xfff883ull, 0x0ull);
    {   /* 0084eca0 CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084eca3u, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084ecd3; }  /* 0084eca3 JE 0x84ecd3 */
    s3_instruction(c, 0x0084eca5u, 2u, 0xc33bull, 0x0ull);
    {   /* 0084eca5 CMP EAX,EBX */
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
    s3_instruction(c, 0x0084eca7u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084ecca; }  /* 0084eca7 JE 0x84ecca */
    s3_instruction(c, 0x0084eca9u, 2u, 0xc63bull, 0x0ull);
    {   /* 0084eca9 CMP EAX,ESI */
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
    s3_instruction(c, 0x0084ecabu, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084ecc1; }  /* 0084ecab JE 0x84ecc1 */
    s3_instruction(c, 0x0084ecadu, 2u, 0xc933ull, 0x0ull);
    {   /* 0084ecad XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ecafu, 3u, 0x2f883ull, 0x0ull);
    {   /* 0084ecaf CMP EAX,0x2 */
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
    s3_instruction(c, 0x0084ecb2u, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0084ecb2 SETE CL */
    s3_instruction(c, 0x0084ecb5u, 1u, 0x49ull, 0x0ull);
    {   /* 0084ecb5 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ecb6u, 3u, 0xf4e183ull, 0x0ull);
    {   /* 0084ecb6 AND ECX,0xfffffff4 */
        uint32_t r_ = (c->r[1] & 0xfffffff4u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ecb9u, 3u, 0xdc183ull, 0x0ull);
    {   /* 0084ecb9 ADD ECX,0xd */
        uint32_t a_ = c->r[1], b_ = 0xdu;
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
    s3_instruction(c, 0x0084ecbcu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0084ecbc MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0084ecbfu, 2u, 0x15ebull, 0x0ull);
    goto L_0084ecd6;  /* 0084ecbf JMP 0x84ecd6 */
L_0084ecc1: ;
    s3_instruction(c, 0x0084ecc1u, 7u, 0x6f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x6u));  /* 0084ecc1 MOV dword ptr [EBP + -0x10],0x6 */
    s3_instruction(c, 0x0084ecc8u, 2u, 0xcebull, 0x0ull);
    goto L_0084ecd6;  /* 0084ecc8 JMP 0x84ecd6 */
L_0084ecca: ;
    s3_instruction(c, 0x0084eccau, 7u, 0xbf045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0xbu));  /* 0084ecca MOV dword ptr [EBP + -0x10],0xb */
    s3_instruction(c, 0x0084ecd1u, 2u, 0x3ebull, 0x0ull);
    goto L_0084ecd6;  /* 0084ecd1 JMP 0x84ecd6 */
L_0084ecd3: ;
    s3_instruction(c, 0x0084ecd3u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0084ecd3 MOV dword ptr [EBP + -0x10],ESI */
L_0084ecd6: ;
    s3_instruction(c, 0x0084ecd6u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0084ecd6 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ecdbu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0084ecdb LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0084ecdeu, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0084ecde MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0084ece1u, 5u, 0xffbb429fe8ull, 0x0ull);
    {   /* 0084ece1 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ece6u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0084ece6u);
    s3_instruction(c, 0x0084ece6u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0084ece6 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0084ece9u, 1u, 0x50ull, 0x0ull);
    {   /* 0084ece9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084eceau, 1u, 0x51ull, 0x0ull);
    {   /* 0084ecea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ecebu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0084eceb MOV ECX,ESP */
    s3_instruction(c, 0x0084ecedu, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 0084eced MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x0084ecf0u, 5u, 0xaf822c68ull, 0x0ull);
    {   /* 0084ecf0 PUSH 0xaf822c */
        uint32_t v_ = 0xaf822cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ecf5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0084ecf5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0084ecf9u, 5u, 0xffbb4684e8ull, 0x0ull);
    {   /* 0084ecf9 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ecfeu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0084ecfeu);
    s3_instruction(c, 0x0084ecfeu, 6u, 0x848f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x84u);  /* 0084ecfe LEA ECX,dword ptr [EDI + 0x84] */
    s3_instruction(c, 0x0084ed04u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0084ed04 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0084ed08u, 5u, 0xffbd979be8ull, 0x0ull);
    {   /* 0084ed08 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ed0du);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0084ed0du);
    s3_instruction(c, 0x0084ed0du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084ed0d MOV ECX,EAX */
    s3_instruction(c, 0x0084ed0fu, 5u, 0xffbd8b1ae8ull, 0x0ull);
    {   /* 0084ed0f CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x84ed14u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x0084ed14u);
    s3_instruction(c, 0x0084ed14u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0084ed14 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0084ed17u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0084ed17 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0084ed1au, 1u, 0x50ull, 0x0ull);
    {   /* 0084ed1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ed1bu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0084ed1b MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0084ed1eu, 5u, 0xffbb3bfae8ull, 0x0ull);
    {   /* 0084ed1e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x84ed23u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0084ed23u);
    s3_instruction(c, 0x0084ed23u, 2u, 0xc33bull, 0x0ull);
    {   /* 0084ed23 CMP EAX,EBX */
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
    s3_instruction(c, 0x0084ed25u, 1u, 0x59ull, 0x0ull);
    {   /* 0084ed25 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0084ed26u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084ed2e; }  /* 0084ed26 JGE 0x84ed2e */
    s3_instruction(c, 0x0084ed28u, 1u, 0x50ull, 0x0ull);
    {   /* 0084ed28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ed29u, 5u, 0x2110b6e8ull, 0x0ull);
    {   /* 0084ed29 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ed2eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084ed2eu);
L_0084ed2e: ;
    s3_instruction(c, 0x0084ed2eu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0084ed2e PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ed33u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0084ed33 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0084ed36u, 5u, 0xffbb424ae8ull, 0x0ull);
    {   /* 0084ed36 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ed3bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0084ed3bu);
    s3_instruction(c, 0x0084ed3bu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0084ed3b LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0084ed3eu, 1u, 0x50ull, 0x0ull);
    {   /* 0084ed3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ed3fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0084ed3f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0084ed42u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0084ed42 NEG EAX */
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
    s3_instruction(c, 0x0084ed44u, 2u, 0xc01bull, 0x0ull);
    {   /* 0084ed44 SBB EAX,EAX */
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
    s3_instruction(c, 0x0084ed46u, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 0084ed46 NOT EAX */
    s3_instruction(c, 0x0084ed48u, 3u, 0xe04523ull, 0x0ull);
    {   /* 0084ed48 AND EAX,dword ptr [EBP + -0x20] */
        uint32_t r_ = (c->r[0] & rd32((c->r[5] + 0xffffffe0u))) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ed4bu, 5u, 0xf0b9ull, 0x0ull);
    c->r[1] = 0xf0u;  /* 0084ed4b MOV ECX,0xf0 */
    s3_instruction(c, 0x0084ed50u, 2u, 0xc82bull, 0x0ull);
    {   /* 0084ed50 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x0084ed52u, 1u, 0x51ull, 0x0ull);
    {   /* 0084ed52 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ed53u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0084ed53 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084ed56u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0084ed56 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0084ed5au, 5u, 0xffbc592de8ull, 0x0ull);
    {   /* 0084ed5a CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x84ed5fu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0084ed5fu);
    s3_instruction(c, 0x0084ed5fu, 1u, 0x51ull, 0x0ull);
    {   /* 0084ed5f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ed60u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0084ed60 MOV ECX,ESP */
    s3_instruction(c, 0x0084ed62u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 0084ed62 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x0084ed65u, 1u, 0x50ull, 0x0ull);
    {   /* 0084ed65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ed66u, 5u, 0xffbb4617e8ull, 0x0ull);
    {   /* 0084ed66 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ed6bu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0084ed6bu);
    s3_instruction(c, 0x0084ed6bu, 6u, 0x848f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x84u);  /* 0084ed6b LEA ECX,dword ptr [EDI + 0x84] */
    s3_instruction(c, 0x0084ed71u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0084ed71 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0084ed75u, 5u, 0xffbd972ee8ull, 0x0ull);
    {   /* 0084ed75 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ed7au);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0084ed7au);
    s3_instruction(c, 0x0084ed7au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084ed7a MOV ECX,EAX */
    s3_instruction(c, 0x0084ed7cu, 5u, 0xffc3ffd9e8ull, 0x0ull);
    {   /* 0084ed7c CALL 0x48ed5a */
        c->r[4] -= 4; wr32(c->r[4], 0x84ed81u);
        recomp_call(c, 0x48ed5au);
    }
    s3_verify_return(c, 0x0084ed81u);
    s3_instruction(c, 0x0084ed81u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0084ed81 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0084ed84u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0084ed84 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0084ed87u, 1u, 0x50ull, 0x0ull);
    {   /* 0084ed87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ed88u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0084ed88 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0084ed8bu, 5u, 0xffbb3b8de8ull, 0x0ull);
    {   /* 0084ed8b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x84ed90u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0084ed90u);
    s3_instruction(c, 0x0084ed90u, 2u, 0xc33bull, 0x0ull);
    {   /* 0084ed90 CMP EAX,EBX */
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
    s3_instruction(c, 0x0084ed92u, 1u, 0x59ull, 0x0ull);
    {   /* 0084ed92 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0084ed93u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084ed9b; }  /* 0084ed93 JGE 0x84ed9b */
    s3_instruction(c, 0x0084ed95u, 1u, 0x50ull, 0x0ull);
    {   /* 0084ed95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ed96u, 5u, 0x211049e8ull, 0x0ull);
    {   /* 0084ed96 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ed9bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0084ed9bu);
L_0084ed9b: ;
    s3_instruction(c, 0x0084ed9bu, 2u, 0xff6aull, 0x0ull);
    {   /* 0084ed9b PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ed9du, 6u, 0x808f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x80u);  /* 0084ed9d LEA ECX,dword ptr [EDI + 0x80] */
    s3_instruction(c, 0x0084eda3u, 5u, 0x31e6e8ull, 0x0ull);
    {   /* 0084eda3 CALL 0x851f8e */
        c->r[4] -= 4; wr32(c->r[4], 0x84eda8u);
        CALL_FN(00851f8e);
    }
    s3_verify_return(c, 0x0084eda8u);
    s3_instruction(c, 0x0084eda8u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 0084eda8 CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0084edabu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0084edab MOV ESI,EAX */
    s3_instruction(c, 0x0084edadu, 2u, 0x6275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084ee11; }  /* 0084edad JNE 0x84ee11 */
    s3_instruction(c, 0x0084edafu, 2u, 0xff6aull, 0x0ull);
    {   /* 0084edaf PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084edb1u, 5u, 0xaf822c68ull, 0x0ull);
    {   /* 0084edb1 PUSH 0xaf822c */
        uint32_t v_ = 0xaf822cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084edb6u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0084edb6 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0084edb9u, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 0084edb9 MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x0084edbcu, 5u, 0xffbcd2abe8ull, 0x0ull);
    {   /* 0084edbc CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x84edc1u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x0084edc1u);
    s3_instruction(c, 0x0084edc1u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0084edc1 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084edc4u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0084edc4 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0084edc7u, 1u, 0x50ull, 0x0ull);
    {   /* 0084edc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084edc8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0084edc8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084edcbu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0084edcb MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0084edcfu, 5u, 0xffc3fe67e8ull, 0x0ull);
    {   /* 0084edcf CALL 0x48ec3b */
        c->r[4] -= 4; wr32(c->r[4], 0x84edd4u);
        recomp_call(c, 0x48ec3bu);
    }
    s3_verify_return(c, 0x0084edd4u);
    s3_instruction(c, 0x0084edd4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0084edd4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0084edd6u, 2u, 0xc33bull, 0x0ull);
    {   /* 0084edd6 CMP EAX,EBX */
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
    s3_instruction(c, 0x0084edd8u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0084edd8 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0084eddcu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084ede5; }  /* 0084eddc JE 0x84ede5 */
    s3_instruction(c, 0x0084eddeu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 0084edde MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0084ede1u, 2u, 0xe9d1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x1u);  /* 0084ede1 SHR ECX,0x1 */
    s3_instruction(c, 0x0084ede3u, 2u, 0x2ebull, 0x0ull);
    goto L_0084ede7;  /* 0084ede3 JMP 0x84ede7 */
L_0084ede5: ;
    s3_instruction(c, 0x0084ede5u, 2u, 0xc933ull, 0x0ull);
    {   /* 0084ede5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0084ede7: ;
    s3_instruction(c, 0x0084ede7u, 1u, 0x51ull, 0x0ull);
    {   /* 0084ede7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ede8u, 1u, 0x50ull, 0x0ull);
    {   /* 0084ede8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ede9u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0084ede9 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0084edecu, 5u, 0xffc40160e8ull, 0x0ull);
    {   /* 0084edec CALL 0x48ef51 */
        c->r[4] -= 4; wr32(c->r[4], 0x84edf1u);
        recomp_call(c, 0x48ef51u);
    }
    s3_verify_return(c, 0x0084edf1u);
    s3_instruction(c, 0x0084edf1u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0084edf1 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0084edf4u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0084edf4 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0084edf8u, 5u, 0xffbb3861e8ull, 0x0ull);
    {   /* 0084edf8 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x84edfdu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0084edfdu);
    s3_instruction(c, 0x0084edfdu, 2u, 0xff6aull, 0x0ull);
    {   /* 0084edfd PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084edffu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0084edff PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ee02u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084ee02 MOV ECX,ESI */
    s3_instruction(c, 0x0084ee04u, 5u, 0xffbcd263e8ull, 0x0ull);
    {   /* 0084ee04 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x84ee09u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x0084ee09u);
    s3_instruction(c, 0x0084ee09u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0084ee09 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0084ee0cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0084ee0c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0084ee0fu, 2u, 0x25ebull, 0x0ull);
    goto L_0084ee36;  /* 0084ee0f JMP 0x84ee36 */
L_0084ee11: ;
    s3_instruction(c, 0x0084ee11u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0084ee11 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ee14u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0084ee14 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0084ee17u, 1u, 0x50ull, 0x0ull);
    {   /* 0084ee17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ee18u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0084ee18 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084ee1bu, 5u, 0xffc3fe1be8ull, 0x0ull);
    {   /* 0084ee1b CALL 0x48ec3b */
        c->r[4] -= 4; wr32(c->r[4], 0x84ee20u);
        recomp_call(c, 0x48ec3bu);
    }
    s3_verify_return(c, 0x0084ee20u);
    s3_instruction(c, 0x0084ee20u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0084ee20 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0084ee22u, 2u, 0xff6aull, 0x0ull);
    {   /* 0084ee22 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ee24u, 1u, 0x50ull, 0x0ull);
    {   /* 0084ee24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ee25u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084ee25 MOV ECX,ESI */
    s3_instruction(c, 0x0084ee27u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0084ee27 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0084ee2bu, 5u, 0xffbcd23ce8ull, 0x0ull);
    {   /* 0084ee2b CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x84ee30u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x0084ee30u);
    s3_instruction(c, 0x0084ee30u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0084ee30 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0084ee33u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0084ee33 LEA ECX,dword ptr [EBP + -0x28] */
L_0084ee36: ;
    s3_instruction(c, 0x0084ee36u, 5u, 0xffbb3823e8ull, 0x0ull);
    {   /* 0084ee36 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x84ee3bu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0084ee3bu);
    s3_instruction(c, 0x0084ee3bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0084ee3b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084ee3eu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0084ee3e MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x0084ee41u, 6u, 0x80878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x80u));  /* 0084ee41 MOV EAX,dword ptr [EDI + 0x80] */
    s3_instruction(c, 0x0084ee47u, 2u, 0xc33bull, 0x0ull);
    {   /* 0084ee47 CMP EAX,EBX */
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
    s3_instruction(c, 0x0084ee49u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084ee4f; }  /* 0084ee49 JNE 0x84ee4f */
    s3_instruction(c, 0x0084ee4bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0084ee4b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ee4du, 2u, 0x3ebull, 0x0ull);
    goto L_0084ee52;  /* 0084ee4d JMP 0x84ee52 */
L_0084ee4f: ;
    s3_instruction(c, 0x0084ee4fu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0084ee4f MOV EAX,dword ptr [EAX + -0x4] */
L_0084ee52: ;
    s3_instruction(c, 0x0084ee52u, 3u, 0x70473bull, 0x0ull);
    {   /* 0084ee52 CMP EAX,dword ptr [EDI + 0x70] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x70u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ee55u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084ee5e; }  /* 0084ee55 JNE 0x84ee5e */
    s3_instruction(c, 0x0084ee57u, 7u, 0x1e445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x1u));  /* 0084ee57 MOV dword ptr [EBP + -0x1c],0x1 */
L_0084ee5e: ;
    s3_instruction(c, 0x0084ee5eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0084ee5e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084ee61u, 2u, 0xc33bull, 0x0ull);
    {   /* 0084ee61 CMP EAX,EBX */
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
    s3_instruction(c, 0x0084ee63u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084ee6c; }  /* 0084ee63 JE 0x84ee6c */
    s3_instruction(c, 0x0084ee65u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0084ee65 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0084ee68u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 0084ee68 SHR EAX,0x1 */
    s3_instruction(c, 0x0084ee6au, 2u, 0x2ebull, 0x0ull);
    goto L_0084ee6e;  /* 0084ee6a JMP 0x84ee6e */
L_0084ee6c: ;
    s3_instruction(c, 0x0084ee6cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0084ee6c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0084ee6e: ;
    s3_instruction(c, 0x0084ee6eu, 3u, 0xe8452bull, 0x0ull);
    {   /* 0084ee6e SUB EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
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
    s3_instruction(c, 0x0084ee71u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0084ee71 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084ee74u, 1u, 0x50ull, 0x0ull);
    {   /* 0084ee74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ee75u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0084ee75 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0084ee78u, 1u, 0x50ull, 0x0ull);
    {   /* 0084ee78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ee79u, 5u, 0xffddd10ae8ull, 0x0ull);
    {   /* 0084ee79 CALL 0x62bf88 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ee7eu);
        recomp_call(c, 0x62bf88u);
    }
    s3_verify_return(c, 0x0084ee7eu);
    s3_instruction(c, 0x0084ee7eu, 1u, 0x50ull, 0x0ull);
    {   /* 0084ee7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ee7fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0084ee7f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084ee82u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0084ee82 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0084ee86u, 5u, 0xffbce108e8ull, 0x0ull);
    {   /* 0084ee86 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ee8bu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0084ee8bu);
    s3_instruction(c, 0x0084ee8bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0084ee8b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084ee8eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0084ee8e CMP EAX,EBX */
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
    s3_instruction(c, 0x0084ee90u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084ee9b; }  /* 0084ee90 JE 0x84ee9b */
    s3_instruction(c, 0x0084ee92u, 3u, 0x183966ull, 0x0ull);
    {   /* 0084ee92 CMP word ptr [EAX],BX */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ee95u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084ee9b; }  /* 0084ee95 JE 0x84ee9b */
    s3_instruction(c, 0x0084ee97u, 2u, 0xf633ull, 0x0ull);
    {   /* 0084ee97 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ee99u, 2u, 0x3ebull, 0x0ull);
    goto L_0084ee9e;  /* 0084ee99 JMP 0x84ee9e */
L_0084ee9b: ;
    s3_instruction(c, 0x0084ee9bu, 2u, 0x16aull, 0x0ull);
    {   /* 0084ee9b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ee9du, 1u, 0x5eull, 0x0ull);
    {   /* 0084ee9d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_0084ee9e: ;
    s3_instruction(c, 0x0084ee9eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0084ee9e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0084eea1u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0084eea1 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0084eea4u, 5u, 0xffbb37b5e8ull, 0x0ull);
    {   /* 0084eea4 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x84eea9u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0084eea9u);
    s3_instruction(c, 0x0084eea9u, 2u, 0xf33bull, 0x0ull);
    {   /* 0084eea9 CMP ESI,EBX */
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
    s3_instruction(c, 0x0084eeabu, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084eebe; }  /* 0084eeab JNE 0x84eebe */
    s3_instruction(c, 0x0084eeadu, 3u, 0xec5d39ull, 0x0ull);
    {   /* 0084eead CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0084eeb0u, 6u, 0xfffffe78840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0084ed2e; }  /* 0084eeb0 JE 0x84ed2e */
    s3_instruction(c, 0x0084eeb6u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0084eeb6 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0084eeb9u, 5u, 0xfffffe70e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0084ed2e;  /* 0084eeb9 JMP 0x84ed2e */
L_0084eebe: ;
    s3_instruction(c, 0x0084eebeu, 6u, 0xc48f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0xc4u));  /* 0084eebe MOV ECX,dword ptr [EDI + 0xc4] */
    s3_instruction(c, 0x0084eec4u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0084eec4 CMP ECX,EBX */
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
    s3_instruction(c, 0x0084eec6u, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084eefe; }  /* 0084eec6 JE 0x84eefe */
    s3_instruction(c, 0x0084eec8u, 6u, 0x80878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x80u));  /* 0084eec8 MOV EAX,dword ptr [EDI + 0x80] */
    s3_instruction(c, 0x0084eeceu, 2u, 0xc33bull, 0x0ull);
    {   /* 0084eece CMP EAX,EBX */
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
    s3_instruction(c, 0x0084eed0u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084eed6; }  /* 0084eed0 JNE 0x84eed6 */
    s3_instruction(c, 0x0084eed2u, 2u, 0xc033ull, 0x0ull);
    {   /* 0084eed2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084eed4u, 2u, 0x3ebull, 0x0ull);
    goto L_0084eed9;  /* 0084eed4 JMP 0x84eed9 */
L_0084eed6: ;
    s3_instruction(c, 0x0084eed6u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0084eed6 MOV EAX,dword ptr [EAX + -0x4] */
L_0084eed9: ;
    s3_instruction(c, 0x0084eed9u, 3u, 0x70472bull, 0x0ull);
    {   /* 0084eed9 SUB EAX,dword ptr [EDI + 0x70] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x70u));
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
    s3_instruction(c, 0x0084eedcu, 1u, 0x40ull, 0x0ull);
    {   /* 0084eedc INC EAX */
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
    s3_instruction(c, 0x0084eeddu, 1u, 0x50ull, 0x0ull);
    {   /* 0084eedd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084eedeu, 5u, 0xffc88ec9e8ull, 0x0ull);
    {   /* 0084eede CALL 0x4d7dac */
        c->r[4] -= 4; wr32(c->r[4], 0x84eee3u);
        recomp_call(c, 0x4d7dacu);
    }
    s3_verify_return(c, 0x0084eee3u);
    s3_instruction(c, 0x0084eee3u, 3u, 0xe45d39ull, 0x0ull);
    {   /* 0084eee3 CMP dword ptr [EBP + -0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x0084eee6u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084eefe; }  /* 0084eee6 JE 0x84eefe */
    s3_instruction(c, 0x0084eee8u, 6u, 0xc48f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0xc4u));  /* 0084eee8 MOV ECX,dword ptr [EDI + 0xc4] */
    s3_instruction(c, 0x0084eeeeu, 4u, 0x13c7983ull, 0x0ull);
    {   /* 0084eeee CMP dword ptr [ECX + 0x3c],0x1 */
        uint32_t ad_ = (c->r[1] + 0x3cu);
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
    s3_instruction(c, 0x0084eef2u, 2u, 0xa7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0084eefe; }  /* 0084eef2 JLE 0x84eefe */
    s3_instruction(c, 0x0084eef4u, 3u, 0x3c418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x3cu));  /* 0084eef4 MOV EAX,dword ptr [ECX + 0x3c] */
    s3_instruction(c, 0x0084eef7u, 1u, 0x48ull, 0x0ull);
    {   /* 0084eef7 DEC EAX */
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
    s3_instruction(c, 0x0084eef8u, 1u, 0x50ull, 0x0ull);
    {   /* 0084eef8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084eef9u, 5u, 0xffc88e94e8ull, 0x0ull);
    {   /* 0084eef9 CALL 0x4d7d92 */
        c->r[4] -= 4; wr32(c->r[4], 0x84eefeu);
        recomp_call(c, 0x4d7d92u);
    }
    s3_verify_return(c, 0x0084eefeu);
L_0084eefe: ;
    s3_instruction(c, 0x0084eefeu, 1u, 0x53ull, 0x0ull);
    {   /* 0084eefe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084eeffu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0084eeff MOV ECX,EDI */
    s3_instruction(c, 0x0084ef01u, 5u, 0x1915c3e8ull, 0x0ull);
    {   /* 0084ef01 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ef06u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0084ef06u);
    s3_instruction(c, 0x0084ef06u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0084ef06 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ef0au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0084ef0a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084ef0du, 5u, 0xffbb374ce8ull, 0x0ull);
    {   /* 0084ef0d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x84ef12u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0084ef12u);
    s3_instruction(c, 0x0084ef12u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0084ef12 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0084ef15u, 1u, 0x5full, 0x0ull);
    {   /* 0084ef15 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0084ef16u, 1u, 0x5eull, 0x0ull);
    {   /* 0084ef16 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084ef17u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0084ef17 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0084ef1eu, 1u, 0x5bull, 0x0ull);
    {   /* 0084ef1e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0084ef1fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0084ef1f LEAVE */
    s3_instruction(c, 0x0084ef20u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0084ef20 RET 0x8 */
}
void fn_0084ef23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084ef23u, 5u, 0xac5ef8b8ull, 0x0ull);
    c->r[0] = 0xac5ef8u;  /* 0084ef23 MOV EAX,0xac5ef8 */
    s3_instruction(c, 0x0084ef28u, 5u, 0x211c6be8ull, 0x0ull);
    {   /* 0084ef28 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ef2du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0084ef2du);
    s3_instruction(c, 0x0084ef2du, 3u, 0xcec83ull, 0x0ull);
    {   /* 0084ef2d SUB ESP,0xc */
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
    s3_instruction(c, 0x0084ef30u, 1u, 0x53ull, 0x0ull);
    {   /* 0084ef30 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ef31u, 1u, 0x56ull, 0x0ull);
    {   /* 0084ef31 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ef32u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0084ef32 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ef34u, 1u, 0x57ull, 0x0ull);
    {   /* 0084ef34 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ef35u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0084ef35 MOV ESI,ECX */
    s3_instruction(c, 0x0084ef37u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 0084ef37 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x0084ef3au, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0084ef3a MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0084ef3du, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0084ef3d MOV dword ptr [EBP + -0x10],EBX */
L_0084ef40: ;
    s3_instruction(c, 0x0084ef40u, 6u, 0x80868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x80u));  /* 0084ef40 MOV EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0084ef46u, 2u, 0xc33bull, 0x0ull);
    {   /* 0084ef46 CMP EAX,EBX */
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
    s3_instruction(c, 0x0084ef48u, 6u, 0x98840full, 0x0ull);
    if (c->eflags_zf) { goto L_0084efe6; }  /* 0084ef48 JE 0x84efe6 */
    s3_instruction(c, 0x0084ef4eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0084ef4e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084ef51u, 3u, 0xfc483bull, 0x0ull);
    {   /* 0084ef51 CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ef54u, 6u, 0x8c830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0084efe6; }  /* 0084ef54 JAE 0x84efe6 */
    s3_instruction(c, 0x0084ef5au, 3u, 0xc8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 8u);  /* 0084ef5a LEA EAX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x0084ef5du, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 0084ef5d MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0084ef60u, 3u, 0xbf983ull, 0x0ull);
    {   /* 0084ef60 CMP ECX,0xb */
        uint32_t a_ = c->r[1], b_ = 0xbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ef63u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084ef6f; }  /* 0084ef63 JE 0x84ef6f */
    s3_instruction(c, 0x0084ef65u, 3u, 0x6f983ull, 0x0ull);
    {   /* 0084ef65 CMP ECX,0x6 */
        uint32_t a_ = c->r[1], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ef68u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084ef6f; }  /* 0084ef68 JE 0x84ef6f */
    s3_instruction(c, 0x0084ef6au, 3u, 0xdf983ull, 0x0ull);
    {   /* 0084ef6a CMP ECX,0xd */
        uint32_t a_ = c->r[1], b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ef6du, 2u, 0x6f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084efde; }  /* 0084ef6d JNE 0x84efde */
L_0084ef6f: ;
    s3_instruction(c, 0x0084ef6fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0084ef6f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0084ef71u, 1u, 0x53ull, 0x0ull);
    {   /* 0084ef71 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ef72u, 1u, 0x53ull, 0x0ull);
    {   /* 0084ef72 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ef73u, 1u, 0x53ull, 0x0ull);
    {   /* 0084ef73 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ef74u, 1u, 0x53ull, 0x0ull);
    {   /* 0084ef74 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ef75u, 2u, 0xff6aull, 0x0ull);
    {   /* 0084ef75 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ef77u, 1u, 0x50ull, 0x0ull);
    {   /* 0084ef77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ef78u, 1u, 0x53ull, 0x0ull);
    {   /* 0084ef78 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ef79u, 1u, 0x53ull, 0x0ull);
    {   /* 0084ef79 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ef7au, 6u, 0xbf03d415ffull, 0x0ull);
    {   /* 0084ef7a CALL dword ptr [0xbf03d4] */
        uint32_t t_ = rd32(0xbf03d4u);
        c->r[4] -= 4; wr32(c->r[4], 0x84ef80u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084ef80u);
    s3_instruction(c, 0x0084ef80u, 3u, 0x3c083ull, 0x0ull);
    {   /* 0084ef80 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x0084ef83u, 3u, 0xfce083ull, 0x0ull);
    {   /* 0084ef83 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084ef86u, 5u, 0x212205e8ull, 0x0ull);
    {   /* 0084ef86 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x84ef8bu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0084ef8bu);
    s3_instruction(c, 0x0084ef8bu, 6u, 0x80868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x80u));  /* 0084ef8b MOV EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0084ef91u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0084ef91 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084ef94u, 3u, 0xc8048bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[1] * 8u));  /* 0084ef94 MOV EAX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x0084ef97u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0084ef97 MOV EDI,ESP */
    s3_instruction(c, 0x0084ef99u, 1u, 0x53ull, 0x0ull);
    {   /* 0084ef99 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ef9au, 1u, 0x53ull, 0x0ull);
    {   /* 0084ef9a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084ef9bu, 5u, 0x3fffffff68ull, 0x0ull);
    {   /* 0084ef9b PUSH 0x3fffffff */
        uint32_t v_ = 0x3fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084efa0u, 1u, 0x57ull, 0x0ull);
    {   /* 0084efa0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084efa1u, 2u, 0xff6aull, 0x0ull);
    {   /* 0084efa1 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084efa3u, 1u, 0x50ull, 0x0ull);
    {   /* 0084efa3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084efa4u, 1u, 0x53ull, 0x0ull);
    {   /* 0084efa4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084efa5u, 1u, 0x53ull, 0x0ull);
    {   /* 0084efa5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084efa6u, 6u, 0xbf03d415ffull, 0x0ull);
    {   /* 0084efa6 CALL dword ptr [0xbf03d4] */
        uint32_t t_ = rd32(0xbf03d4u);
        c->r[4] -= 4; wr32(c->r[4], 0x84efacu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084efacu);
    s3_instruction(c, 0x0084efacu, 2u, 0xff6aull, 0x0ull);
    {   /* 0084efac PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084efaeu, 1u, 0x57ull, 0x0ull);
    {   /* 0084efae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084efafu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0084efaf LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0084efb2u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0084efb2 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0084efb5u, 5u, 0xffbc565de8ull, 0x0ull);
    {   /* 0084efb5 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x84efbau);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0084efbau);
    s3_instruction(c, 0x0084efbau, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0084efba LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0084efbdu, 1u, 0x50ull, 0x0ull);
    {   /* 0084efbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084efbeu, 2u, 0xff6aull, 0x0ull);
    {   /* 0084efbe PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084efc0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0084efc0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0084efc3u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0084efc3 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0084efc7u, 5u, 0xffc2db61e8ull, 0x0ull);
    {   /* 0084efc7 CALL 0x47cb2d */
        c->r[4] -= 4; wr32(c->r[4], 0x84efccu);
        recomp_call(c, 0x47cb2du);
    }
    s3_verify_return(c, 0x0084efccu);
    s3_instruction(c, 0x0084efccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084efcc MOV ECX,EAX */
    s3_instruction(c, 0x0084efceu, 5u, 0xffbc91f6e8ull, 0x0ull);
    {   /* 0084efce CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x84efd3u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0084efd3u);
    s3_instruction(c, 0x0084efd3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0084efd3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0084efd6u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0084efd6 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0084efd9u, 5u, 0xffbb7301e8ull, 0x0ull);
    {   /* 0084efd9 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x84efdeu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0084efdeu);
L_0084efde: ;
    s3_instruction(c, 0x0084efdeu, 3u, 0xf045ffull, 0x0ull);
    {   /* 0084efde INC dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x0084efe1u, 5u, 0xffffff5ae9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0084ef40;  /* 0084efe1 JMP 0x84ef40 */
L_0084efe6: ;
    s3_instruction(c, 0x0084efe6u, 1u, 0x51ull, 0x0ull);
    {   /* 0084efe6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084efe7u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0084efe7 MOV EAX,ESP */
    s3_instruction(c, 0x0084efe9u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0084efe9 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0084efecu, 2u, 0x1889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 0084efec MOV dword ptr [EAX],EBX */
    s3_instruction(c, 0x0084efeeu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0084efee LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0084eff1u, 1u, 0x50ull, 0x0ull);
    {   /* 0084eff1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084eff2u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0084eff2 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0084eff5u, 5u, 0xffbd9623e8ull, 0x0ull);
    {   /* 0084eff5 CALL 0x42861d */
        c->r[4] -= 4; wr32(c->r[4], 0x84effau);
        recomp_call(c, 0x42861du);
    }
    s3_verify_return(c, 0x0084effau);
    s3_instruction(c, 0x0084effau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084effa MOV ECX,EAX */
    s3_instruction(c, 0x0084effcu, 5u, 0x1d819be8ull, 0x0ull);
    {   /* 0084effc CALL 0xa2719c */
        c->r[4] -= 4; wr32(c->r[4], 0x84f001u);
        CALL_FN(00a2719c);
    }
    s3_verify_return(c, 0x0084f001u);
    s3_instruction(c, 0x0084f001u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0084f001 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084f005u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0084f005 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0084f008u, 5u, 0xffc2573fe8ull, 0x0ull);
    {   /* 0084f008 CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x84f00du);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x0084f00du);
    s3_instruction(c, 0x0084f00du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0084f00d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0084f010u, 3u, 0xdc658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffdcu);  /* 0084f010 LEA ESP,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0084f013u, 1u, 0x5full, 0x0ull);
    {   /* 0084f013 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0084f014u, 1u, 0x5eull, 0x0ull);
    {   /* 0084f014 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084f015u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0084f015 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0084f01cu, 1u, 0x5bull, 0x0ull);
    {   /* 0084f01c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0084f01du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0084f01d LEAVE */
    s3_instruction(c, 0x0084f01eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0084f01e RET */
}
void fn_0084f01f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084f01fu, 5u, 0xac5f22b8ull, 0x0ull);
    c->r[0] = 0xac5f22u;  /* 0084f01f MOV EAX,0xac5f22 */
    s3_instruction(c, 0x0084f024u, 5u, 0x211b6fe8ull, 0x0ull);
    {   /* 0084f024 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f029u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0084f029u);
    s3_instruction(c, 0x0084f029u, 6u, 0x1ccec81ull, 0x0ull);
    {   /* 0084f029 SUB ESP,0x1cc */
        uint32_t a_ = c->r[4], b_ = 0x1ccu;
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
    s3_instruction(c, 0x0084f02fu, 1u, 0x53ull, 0x0ull);
    {   /* 0084f02f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f030u, 1u, 0x56ull, 0x0ull);
    {   /* 0084f030 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f031u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0084f031 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084f034u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0084f034 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0084f037u, 1u, 0x57ull, 0x0ull);
    {   /* 0084f037 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f038u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084f038 MOV ECX,ESI */
    s3_instruction(c, 0x0084f03au, 5u, 0xffbb75b4e8ull, 0x0ull);
    {   /* 0084f03a CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f03fu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0084f03fu);
    s3_instruction(c, 0x0084f03fu, 2u, 0xc6aull, 0x0ull);
    {   /* 0084f03f PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f041u, 3u, 0xf8b60full, 0x0ull);
    c->r[7] = (uint32_t)((uint8_t)c->r[0]);  /* 0084f041 MOVZX EDI,AL */
    s3_instruction(c, 0x0084f044u, 6u, 0xfffffe28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe28u);  /* 0084f044 LEA EAX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x0084f04au, 2u, 0x6aull, 0x0ull);
    {   /* 0084f04a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f04cu, 1u, 0x50ull, 0x0ull);
    {   /* 0084f04c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f04du, 10u, 0x440fffffe2885c7ull, 0xafull);
    wr32((c->r[5] + 0xfffffe28u), (uint32_t)(0xaf0440u));  /* 0084f04d MOV dword ptr [EBP + -0x1d8],0xaf0440 */
    s3_instruction(c, 0x0084f057u, 5u, 0x211fe4e8ull, 0x0ull);
    {   /* 0084f057 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f05cu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0084f05cu);
    s3_instruction(c, 0x0084f05cu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0084f05c ADD ESP,0xc */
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
    s3_instruction(c, 0x0084f05fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0084f05f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084f063u, 1u, 0x56ull, 0x0ull);
    {   /* 0084f063 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f064u, 6u, 0xfffffe288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe28u);  /* 0084f064 LEA ECX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x0084f06au, 10u, 0xc34fffffe2885c7ull, 0xafull);
    wr32((c->r[5] + 0xfffffe28u), (uint32_t)(0xaf0c34u));  /* 0084f06a MOV dword ptr [EBP + -0x1d8],0xaf0c34 */
    s3_instruction(c, 0x0084f074u, 5u, 0xffc98421e8ull, 0x0ull);
    {   /* 0084f074 CALL 0x4e749a */
        c->r[4] -= 4; wr32(c->r[4], 0x84f079u);
        recomp_call(c, 0x4e749au);
    }
    s3_verify_return(c, 0x0084f079u);
    s3_instruction(c, 0x0084f079u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0084f079 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084f07cu, 1u, 0x50ull, 0x0ull);
    {   /* 0084f07c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f07du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084f07d MOV ECX,ESI */
    s3_instruction(c, 0x0084f07fu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0084f07f MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0084f086u, 5u, 0xffc20281e8ull, 0x0ull);
    {   /* 0084f086 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x84f08bu);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x0084f08bu);
    s3_instruction(c, 0x0084f08bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084f08b MOV ECX,ESI */
    s3_instruction(c, 0x0084f08du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0084f08d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0084f091u, 5u, 0xffbb755de8ull, 0x0ull);
    {   /* 0084f091 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f096u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0084f096u);
    s3_instruction(c, 0x0084f096u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0084f096 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084f098u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084f098 MOV ECX,ESI */
    s3_instruction(c, 0x0084f09au, 2u, 0xd88aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 0084f09a MOV BL,AL */
    s3_instruction(c, 0x0084f09cu, 5u, 0xffbb7552e8ull, 0x0ull);
    {   /* 0084f09c CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f0a1u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0084f0a1u);
    s3_instruction(c, 0x0084f0a1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0084f0a1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084f0a4u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 0084f0a4 MOVZX EAX,AL */
    s3_instruction(c, 0x0084f0a7u, 1u, 0x50ull, 0x0ull);
    {   /* 0084f0a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f0a8u, 1u, 0x53ull, 0x0ull);
    {   /* 0084f0a8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f0a9u, 3u, 0x875ffull, 0x0ull);
    {   /* 0084f0a9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f0acu, 6u, 0xfffffe28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe28u);  /* 0084f0ac LEA EAX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x0084f0b2u, 1u, 0x50ull, 0x0ull);
    {   /* 0084f0b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f0b3u, 1u, 0x57ull, 0x0ull);
    {   /* 0084f0b3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f0b4u, 5u, 0x1de8ull, 0x0ull);
    {   /* 0084f0b4 CALL 0x84f0d6 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f0b9u);
        CALL_FN(0084f0d6);
    }
    s3_verify_return(c, 0x0084f0b9u);
    s3_instruction(c, 0x0084f0b9u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0084f0b9 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084f0bcu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0084f0bc MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0084f0c0u, 5u, 0xffbb721ae8ull, 0x0ull);
    {   /* 0084f0c0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x84f0c5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0084f0c5u);
    s3_instruction(c, 0x0084f0c5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0084f0c5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0084f0c8u, 1u, 0x5full, 0x0ull);
    {   /* 0084f0c8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0084f0c9u, 1u, 0x5eull, 0x0ull);
    {   /* 0084f0c9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084f0cau, 1u, 0x5bull, 0x0ull);
    {   /* 0084f0ca POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0084f0cbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0084f0cb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0084f0d2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0084f0d2 LEAVE */
    s3_instruction(c, 0x0084f0d3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0084f0d3 RET 0x4 */
}
void fn_0084f0d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084f0d6u, 5u, 0xac5f4cb8ull, 0x0ull);
    c->r[0] = 0xac5f4cu;  /* 0084f0d6 MOV EAX,0xac5f4c */
    s3_instruction(c, 0x0084f0dbu, 5u, 0x211ab8e8ull, 0x0ull);
    {   /* 0084f0db CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f0e0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0084f0e0u);
    s3_instruction(c, 0x0084f0e0u, 1u, 0x51ull, 0x0ull);
    {   /* 0084f0e0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f0e1u, 1u, 0x51ull, 0x0ull);
    {   /* 0084f0e1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f0e2u, 1u, 0x53ull, 0x0ull);
    {   /* 0084f0e2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f0e3u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0084f0e3 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084f0e5u, 3u, 0x85d39ull, 0x0ull);
    {   /* 0084f0e5 CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x0084f0e8u, 1u, 0x56ull, 0x0ull);
    {   /* 0084f0e8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f0e9u, 1u, 0x57ull, 0x0ull);
    {   /* 0084f0e9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f0eau, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0084f0ea MOV EDI,ECX */
    s3_instruction(c, 0x0084f0ecu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0084f0ec MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0084f0efu, 6u, 0x15e8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0084f253; }  /* 0084f0ef JL 0x84f253 */
    s3_instruction(c, 0x0084f0f5u, 4u, 0x3087d83ull, 0x0ull);
    {   /* 0084f0f5 CMP dword ptr [EBP + 0x8],0x3 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084f0f9u, 6u, 0x1548d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084f253; }  /* 0084f0f9 JGE 0x84f253 */
    s3_instruction(c, 0x0084f0ffu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0084f0ff MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084f102u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0084f102 SHL EAX,0x5 */
    s3_instruction(c, 0x0084f105u, 7u, 0xc838b48dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[7] + 0xc8u);  /* 0084f105 LEA ESI,dword ptr [EAX + EDI*0x1 + 0xc8] */
    s3_instruction(c, 0x0084f10cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084f10c MOV ECX,ESI */
    s3_instruction(c, 0x0084f10eu, 5u, 0xffffea2de8ull, 0x0ull);
    {   /* 0084f10e CALL 0x84db40 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f113u);
        CALL_FN(0084db40);
    }
    s3_verify_return(c, 0x0084f113u);
    s3_instruction(c, 0x0084f113u, 3u, 0x1075ffull, 0x0ull);
    {   /* 0084f113 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f116u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0084f116 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084f119u, 7u, 0x11046c7ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(0x1u));  /* 0084f119 MOV dword ptr [ESI + 0x10],0x1 */
    s3_instruction(c, 0x0084f120u, 5u, 0xffbb71dce8ull, 0x0ull);
    {   /* 0084f120 CALL 0x406301 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f125u);
        recomp_call(c, 0x406301u);
    }
    s3_verify_return(c, 0x0084f125u);
    s3_instruction(c, 0x0084f125u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0084f125 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084f128u, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 0084f128 LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0084f12bu, 1u, 0x50ull, 0x0ull);
    {   /* 0084f12b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f12cu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 0084f12c MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x0084f12fu, 5u, 0xffbb3b67e8ull, 0x0ull);
    {   /* 0084f12f CALL 0x402c9b */
        c->r[4] -= 4; wr32(c->r[4], 0x84f134u);
        recomp_call(c, 0x402c9bu);
    }
    s3_verify_return(c, 0x0084f134u);
    s3_instruction(c, 0x0084f134u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0084f134 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084f137u, 5u, 0xffbb3c5ee8ull, 0x0ull);
    {   /* 0084f137 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x84f13cu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x0084f13cu);
    s3_instruction(c, 0x0084f13cu, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0084f13c MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0084f13fu, 3u, 0x184689ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 0084f13f MOV dword ptr [ESI + 0x18],EAX */
    s3_instruction(c, 0x0084f142u, 3u, 0x145e89ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[3]));  /* 0084f142 MOV dword ptr [ESI + 0x14],EBX */
    s3_instruction(c, 0x0084f145u, 4u, 0x26c7f83ull, 0x0ull);
    {   /* 0084f145 CMP dword ptr [EDI + 0x6c],0x2 */
        uint32_t ad_ = (c->r[7] + 0x6cu);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084f149u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084f154; }  /* 0084f149 JNE 0x84f154 */
    s3_instruction(c, 0x0084f14bu, 2u, 0x16aull, 0x0ull);
    {   /* 0084f14b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f14du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0084f14d MOV ECX,EDI */
    s3_instruction(c, 0x0084f14fu, 5u, 0xfffffadee8ull, 0x0ull);
    {   /* 0084f14f CALL 0x84ec32 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f154u);
        CALL_FN(0084ec32);
    }
    s3_verify_return(c, 0x0084f154u);
L_0084f154: ;
    s3_instruction(c, 0x0084f154u, 1u, 0x53ull, 0x0ull);
    {   /* 0084f154 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f155u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0084f155 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f158u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0084f158 MOV ECX,EDI */
    s3_instruction(c, 0x0084f15au, 3u, 0x875ffull, 0x0ull);
    {   /* 0084f15a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f15du, 5u, 0x2e9e8ull, 0x0ull);
    {   /* 0084f15d CALL 0x84f44b */
        c->r[4] -= 4; wr32(c->r[4], 0x84f162u);
        recomp_call(c, 0x84f44bu);
    }
    s3_verify_return(c, 0x0084f162u);
    s3_instruction(c, 0x0084f162u, 3u, 0x185d39ull, 0x0ull);
    {   /* 0084f162 CMP dword ptr [EBP + 0x18],EBX */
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
    s3_instruction(c, 0x0084f165u, 6u, 0xe8840full, 0x0ull);
    if (c->eflags_zf) { goto L_0084f253; }  /* 0084f165 JE 0x84f253 */
    s3_instruction(c, 0x0084f16bu, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 0084f16b MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x0084f16eu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0084f16e MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0084f171u, 3u, 0x145d89ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[3]));  /* 0084f171 MOV dword ptr [EBP + 0x14],EBX */
    s3_instruction(c, 0x0084f174u, 3u, 0x105d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[3]));  /* 0084f174 MOV dword ptr [EBP + 0x10],EBX */
    s3_instruction(c, 0x0084f177u, 3u, 0x1876ffull, 0x0ull);
    {   /* 0084f177 PUSH dword ptr [ESI + 0x18] */
        uint32_t v_ = rd32((c->r[6] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f17au, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0084f17a MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0084f180u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0084f180 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0084f184u, 5u, 0xffce3deae8ull, 0x0ull);
    {   /* 0084f184 CALL 0x532f73 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f189u);
        recomp_call(c, 0x532f73u);
    }
    s3_verify_return(c, 0x0084f189u);
    s3_instruction(c, 0x0084f189u, 2u, 0xff6aull, 0x0ull);
    {   /* 0084f189 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f18bu, 1u, 0x50ull, 0x0ull);
    {   /* 0084f18b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f18cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0084f18c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084f18fu, 5u, 0xffbc5483e8ull, 0x0ull);
    {   /* 0084f18f CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f194u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0084f194u);
    s3_instruction(c, 0x0084f194u, 2u, 0x16aull, 0x0ull);
    {   /* 0084f194 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f196u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 0084f196 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0084f199u, 1u, 0x50ull, 0x0ull);
    {   /* 0084f199 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f19au, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 0084f19a LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0084f19du, 1u, 0x50ull, 0x0ull);
    {   /* 0084f19d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f19eu, 1u, 0x51ull, 0x0ull);
    {   /* 0084f19e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f19fu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0084f19f LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084f1a2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0084f1a2 MOV ECX,ESP */
    s3_instruction(c, 0x0084f1a4u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 0084f1a4 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x0084f1a7u, 1u, 0x50ull, 0x0ull);
    {   /* 0084f1a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f1a8u, 5u, 0xffbd9064e8ull, 0x0ull);
    {   /* 0084f1a8 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f1adu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0084f1adu);
    s3_instruction(c, 0x0084f1adu, 5u, 0x1393a5e8ull, 0x0ull);
    {   /* 0084f1ad CALL 0x988557 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f1b2u);
        recomp_call(c, 0x988557u);
    }
    s3_verify_return(c, 0x0084f1b2u);
    s3_instruction(c, 0x0084f1b2u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0084f1b2 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0084f1b5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0084f1b5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0084f1b7u, 3u, 0x10c483ull, 0x0ull);
    {   /* 0084f1b7 ADD ESP,0x10 */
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
    s3_instruction(c, 0x0084f1bau, 2u, 0xcb3bull, 0x0ull);
    {   /* 0084f1ba CMP ECX,EBX */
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
    s3_instruction(c, 0x0084f1bcu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084f1c7; }  /* 0084f1bc JE 0x84f1c7 */
    s3_instruction(c, 0x0084f1beu, 5u, 0xffbbc168e8ull, 0x0ull);
    {   /* 0084f1be CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x84f1c3u);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x0084f1c3u);
    s3_instruction(c, 0x0084f1c3u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0084f1c3 MOV ESI,EAX */
    s3_instruction(c, 0x0084f1c5u, 2u, 0x2ebull, 0x0ull);
    goto L_0084f1c9;  /* 0084f1c5 JMP 0x84f1c9 */
L_0084f1c7: ;
    s3_instruction(c, 0x0084f1c7u, 2u, 0xf633ull, 0x0ull);
    {   /* 0084f1c7 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0084f1c9: ;
    s3_instruction(c, 0x0084f1c9u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0084f1c9 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0084f1ccu, 5u, 0x32368ull, 0x0ull);
    {   /* 0084f1cc PUSH 0x323 */
        uint32_t v_ = 0x323u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f1d1u, 1u, 0x50ull, 0x0ull);
    {   /* 0084f1d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f1d2u, 5u, 0xfff4f62ee8ull, 0x0ull);
    {   /* 0084f1d2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f1d7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0084f1d7u);
    s3_instruction(c, 0x0084f1d7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084f1d7 MOV ECX,EAX */
    s3_instruction(c, 0x0084f1d9u, 5u, 0xffbb7277e8ull, 0x0ull);
    {   /* 0084f1d9 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f1deu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0084f1deu);
    s3_instruction(c, 0x0084f1deu, 3u, 0x1075ffull, 0x0ull);
    {   /* 0084f1de PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f1e1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0084f1e1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0084f1e3u, 1u, 0x56ull, 0x0ull);
    {   /* 0084f1e3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f1e4u, 1u, 0x50ull, 0x0ull);
    {   /* 0084f1e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f1e5u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0084f1e5 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084f1e8u, 1u, 0x50ull, 0x0ull);
    {   /* 0084f1e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f1e9u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0084f1e9 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0084f1edu, 5u, 0xffbf6959e8ull, 0x0ull);
    {   /* 0084f1ed CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x84f1f2u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0084f1f2u);
    s3_instruction(c, 0x0084f1f2u, 3u, 0x10c483ull, 0x0ull);
    {   /* 0084f1f2 ADD ESP,0x10 */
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
    s3_instruction(c, 0x0084f1f5u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0084f1f5 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0084f1f8u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0084f1f8 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0084f1fcu, 5u, 0xffbb70dee8ull, 0x0ull);
    {   /* 0084f1fc CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x84f201u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0084f201u);
    s3_instruction(c, 0x0084f201u, 2u, 0xff6aull, 0x0ull);
    {   /* 0084f201 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f203u, 1u, 0x51ull, 0x0ull);
    {   /* 0084f203 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f204u, 2u, 0xf48bull, 0x0ull);
    c->r[6] = c->r[4];  /* 0084f204 MOV ESI,ESP */
    s3_instruction(c, 0x0084f206u, 3u, 0x186589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[4]));  /* 0084f206 MOV dword ptr [EBP + 0x18],ESP */
    s3_instruction(c, 0x0084f209u, 2u, 0xff6aull, 0x0ull);
    {   /* 0084f209 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f20bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0084f20b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084f20eu, 5u, 0xffbd9013e8ull, 0x0ull);
    {   /* 0084f20e CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f213u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0084f213u);
    s3_instruction(c, 0x0084f213u, 1u, 0x50ull, 0x0ull);
    {   /* 0084f213 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f214u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084f214 MOV ECX,ESI */
    s3_instruction(c, 0x0084f216u, 5u, 0xffccbe8ee8ull, 0x0ull);
    {   /* 0084f216 CALL 0x51b0a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f21bu);
        recomp_call(c, 0x51b0a9u);
    }
    s3_verify_return(c, 0x0084f21bu);
    s3_instruction(c, 0x0084f21bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0084f21b MOV ECX,EDI */
    s3_instruction(c, 0x0084f21du, 5u, 0xfffffa31e8ull, 0x0ull);
    {   /* 0084f21d CALL 0x84ec53 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f222u);
        CALL_FN(0084ec53);
    }
    s3_verify_return(c, 0x0084f222u);
    s3_instruction(c, 0x0084f222u, 2u, 0xc033ull, 0x0ull);
    {   /* 0084f222 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084f224u, 3u, 0x745f39ull, 0x0ull);
    {   /* 0084f224 CMP dword ptr [EDI + 0x74],EBX */
        uint32_t ad_ = (c->r[7] + 0x74u);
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
    s3_instruction(c, 0x0084f227u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 0084f227 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0084f22au, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0084f22a SETE AL */
    s3_instruction(c, 0x0084f22du, 3u, 0x785f89ull, 0x0ull);
    wr32((c->r[7] + 0x78u), (uint32_t)(c->r[3]));  /* 0084f22d MOV dword ptr [EDI + 0x78],EBX */
    s3_instruction(c, 0x0084f230u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0084f230 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0084f234u, 3u, 0x744789ull, 0x0ull);
    wr32((c->r[7] + 0x74u), (uint32_t)(c->r[0]));  /* 0084f234 MOV dword ptr [EDI + 0x74],EAX */
    s3_instruction(c, 0x0084f237u, 5u, 0xffbb70a3e8ull, 0x0ull);
    {   /* 0084f237 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x84f23cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0084f23cu);
    s3_instruction(c, 0x0084f23cu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 0084f23c LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0084f23fu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0084f23f MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0084f242u, 5u, 0xffbb7098e8ull, 0x0ull);
    {   /* 0084f242 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x84f247u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0084f247u);
    s3_instruction(c, 0x0084f247u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0084f247 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084f24bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0084f24b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084f24eu, 5u, 0xffbb708ce8ull, 0x0ull);
    {   /* 0084f24e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x84f253u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0084f253u);
L_0084f253: ;
    s3_instruction(c, 0x0084f253u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0084f253 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0084f256u, 1u, 0x5full, 0x0ull);
    {   /* 0084f256 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0084f257u, 1u, 0x5eull, 0x0ull);
    {   /* 0084f257 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084f258u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0084f258 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0084f25fu, 1u, 0x5bull, 0x0ull);
    {   /* 0084f25f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0084f260u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0084f260 LEAVE */
    s3_instruction(c, 0x0084f261u, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 0084f261 RET 0x14 */
}
void fn_0084f264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084f264u, 1u, 0x56ull, 0x0ull);
    {   /* 0084f264 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f265u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0084f265 MOV ESI,ECX */
    s3_instruction(c, 0x0084f267u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 0084f267 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0084f26bu, 5u, 0xffbb7383e8ull, 0x0ull);
    {   /* 0084f26b CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f270u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0084f270u);
    s3_instruction(c, 0x0084f270u, 3u, 0xc0be0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[0]);  /* 0084f270 MOVSX EAX,AL */
    s3_instruction(c, 0x0084f273u, 2u, 0x16aull, 0x0ull);
    {   /* 0084f273 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f275u, 1u, 0x50ull, 0x0ull);
    {   /* 0084f275 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f276u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084f276 MOV ECX,ESI */
    s3_instruction(c, 0x0084f278u, 5u, 0x4e8ull, 0x0ull);
    {   /* 0084f278 CALL 0x84f281 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f27du);
        CALL_FN(0084f281);
    }
    s3_verify_return(c, 0x0084f27du);
    s3_instruction(c, 0x0084f27du, 1u, 0x5eull, 0x0ull);
    {   /* 0084f27d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084f27eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0084f27e RET 0x4 */
}
void fn_0084f281(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084f281u, 5u, 0xac5f6bb8ull, 0x0ull);
    c->r[0] = 0xac5f6bu;  /* 0084f281 MOV EAX,0xac5f6b */
    s3_instruction(c, 0x0084f286u, 5u, 0x21190de8ull, 0x0ull);
    {   /* 0084f286 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f28bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0084f28bu);
    s3_instruction(c, 0x0084f28bu, 6u, 0x1d0ec81ull, 0x0ull);
    {   /* 0084f28b SUB ESP,0x1d0 */
        uint32_t a_ = c->r[4], b_ = 0x1d0u;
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
    s3_instruction(c, 0x0084f291u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0084f291 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084f294u, 1u, 0x53ull, 0x0ull);
    {   /* 0084f294 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f295u, 1u, 0x56ull, 0x0ull);
    {   /* 0084f295 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f296u, 1u, 0x57ull, 0x0ull);
    {   /* 0084f296 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f297u, 2u, 0xff33ull, 0x0ull);
    {   /* 0084f297 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084f299u, 2u, 0xc73bull, 0x0ull);
    {   /* 0084f299 CMP EAX,EDI */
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
    s3_instruction(c, 0x0084f29bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0084f29b MOV ESI,ECX */
    s3_instruction(c, 0x0084f29du, 2u, 0x2c7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084f2cb; }  /* 0084f29d JGE 0x84f2cb */
    s3_instruction(c, 0x0084f29fu, 2u, 0xff6aull, 0x0ull);
    {   /* 0084f29f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f2a1u, 1u, 0x51ull, 0x0ull);
    {   /* 0084f2a1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f2a2u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0084f2a2 MOV EAX,ESP */
    s3_instruction(c, 0x0084f2a4u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0084f2a4 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0084f2a7u, 5u, 0x32468ull, 0x0ull);
    {   /* 0084f2a7 PUSH 0x324 */
        uint32_t v_ = 0x324u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f2acu, 1u, 0x50ull, 0x0ull);
    {   /* 0084f2ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f2adu, 6u, 0x128be89ull, 0x0ull);
    wr32((c->r[6] + 0x128u), (uint32_t)(c->r[7]));  /* 0084f2ad MOV dword ptr [ESI + 0x128],EDI */
    s3_instruction(c, 0x0084f2b3u, 3u, 0xc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 0084f2b3 MOV dword ptr [EBP + 0xc],EDI */
    s3_instruction(c, 0x0084f2b6u, 5u, 0xfff4f54ae8ull, 0x0ull);
    {   /* 0084f2b6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f2bbu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0084f2bbu);
    s3_instruction(c, 0x0084f2bbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084f2bb MOV ECX,EAX */
    s3_instruction(c, 0x0084f2bdu, 5u, 0xffbb6fb4e8ull, 0x0ull);
    {   /* 0084f2bd CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f2c2u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0084f2c2u);
    s3_instruction(c, 0x0084f2c2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084f2c2 MOV ECX,ESI */
    s3_instruction(c, 0x0084f2c4u, 5u, 0xfffff98ae8ull, 0x0ull);
    {   /* 0084f2c4 CALL 0x84ec53 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f2c9u);
        CALL_FN(0084ec53);
    }
    s3_verify_return(c, 0x0084f2c9u);
    s3_instruction(c, 0x0084f2c9u, 2u, 0x6ebull, 0x0ull);
    goto L_0084f2d1;  /* 0084f2c9 JMP 0x84f2d1 */
L_0084f2cb: ;
    s3_instruction(c, 0x0084f2cbu, 6u, 0x1288689ull, 0x0ull);
    wr32((c->r[6] + 0x128u), (uint32_t)(c->r[0]));  /* 0084f2cb MOV dword ptr [ESI + 0x128],EAX */
L_0084f2d1: ;
    s3_instruction(c, 0x0084f2d1u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0084f2d1 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0084f2d7u, 6u, 0x2058818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x2058u));  /* 0084f2d7 MOV EAX,dword ptr [ECX + 0x2058] */
    s3_instruction(c, 0x0084f2ddu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0084f2dd MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0084f2e0u, 6u, 0x20b8818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20b8u));  /* 0084f2e0 MOV EAX,dword ptr [ECX + 0x20b8] */
    s3_instruction(c, 0x0084f2e6u, 2u, 0xc73bull, 0x0ull);
    {   /* 0084f2e6 CMP EAX,EDI */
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
    s3_instruction(c, 0x0084f2e8u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084f2ef; }  /* 0084f2e8 JE 0x84f2ef */
    s3_instruction(c, 0x0084f2eau, 3u, 0x4588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x4u);  /* 0084f2ea LEA EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0084f2edu, 2u, 0x2ebull, 0x0ull);
    goto L_0084f2f1;  /* 0084f2ed JMP 0x84f2f1 */
L_0084f2ef: ;
    s3_instruction(c, 0x0084f2efu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0084f2ef XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0084f2f1: ;
    s3_instruction(c, 0x0084f2f1u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0084f2f1 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0084f2f4u, 1u, 0x50ull, 0x0ull);
    {   /* 0084f2f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f2f5u, 5u, 0xffbd6a11e8ull, 0x0ull);
    {   /* 0084f2f5 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x84f2fau);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0084f2fau);
    s3_instruction(c, 0x0084f2fau, 3u, 0x470ffull, 0x0ull);
    {   /* 0084f2fa PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f2fdu, 6u, 0xfffffe248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe24u);  /* 0084f2fd LEA ECX,dword ptr [EBP + -0x1dc] */
    s3_instruction(c, 0x0084f303u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0084f303 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0084f306u, 5u, 0xffbd90f3e8ull, 0x0ull);
    {   /* 0084f306 CALL 0x4283fe */
        c->r[4] -= 4; wr32(c->r[4], 0x84f30bu);
        recomp_call(c, 0x4283feu);
    }
    s3_verify_return(c, 0x0084f30bu);
    s3_instruction(c, 0x0084f30bu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0084f30b PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f30eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084f30e MOV ECX,ESI */
    s3_instruction(c, 0x0084f310u, 3u, 0x875ffull, 0x0ull);
    {   /* 0084f310 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f313u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0084f313 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0084f317u, 1u, 0x53ull, 0x0ull);
    {   /* 0084f317 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f318u, 1u, 0x50ull, 0x0ull);
    {   /* 0084f318 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f319u, 6u, 0x128b6ffull, 0x0ull);
    {   /* 0084f319 PUSH dword ptr [ESI + 0x128] */
        uint32_t v_ = rd32((c->r[6] + 0x128u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f31fu, 5u, 0xfffffdb2e8ull, 0x0ull);
    {   /* 0084f31f CALL 0x84f0d6 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f324u);
        CALL_FN(0084f0d6);
    }
    s3_verify_return(c, 0x0084f324u);
    s3_instruction(c, 0x0084f324u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0084f324 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084f328u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 0084f328 CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0084f32bu, 10u, 0x440fffffe2485c7ull, 0xafull);
    wr32((c->r[5] + 0xfffffe24u), (uint32_t)(0xaf0440u));  /* 0084f32b MOV dword ptr [EBP + -0x1dc],0xaf0440 */
    s3_instruction(c, 0x0084f335u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084f340; }  /* 0084f335 JE 0x84f340 */
    s3_instruction(c, 0x0084f337u, 1u, 0x57ull, 0x0ull);
    {   /* 0084f337 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f338u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0084f338 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0084f33bu, 5u, 0xffbd9904e8ull, 0x0ull);
    {   /* 0084f33b CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f340u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0084f340u);
L_0084f340: ;
    s3_instruction(c, 0x0084f340u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0084f340 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0084f343u, 1u, 0x5full, 0x0ull);
    {   /* 0084f343 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0084f344u, 1u, 0x5eull, 0x0ull);
    {   /* 0084f344 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084f345u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0084f345 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0084f34cu, 1u, 0x5bull, 0x0ull);
    {   /* 0084f34c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0084f34du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0084f34d LEAVE */
    s3_instruction(c, 0x0084f34eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0084f34e RET 0x8 */
}
void fn_0084f351(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084f351u, 1u, 0x56ull, 0x0ull);
    {   /* 0084f351 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f352u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0084f352 MOV ESI,ECX */
    s3_instruction(c, 0x0084f354u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 0084f354 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0084f358u, 5u, 0xffbb7296e8ull, 0x0ull);
    {   /* 0084f358 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f35du);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0084f35du);
    s3_instruction(c, 0x0084f35du, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 0084f35d MOVZX EAX,AL */
    s3_instruction(c, 0x0084f360u, 1u, 0x50ull, 0x0ull);
    {   /* 0084f360 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f361u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084f361 MOV ECX,ESI */
    s3_instruction(c, 0x0084f363u, 5u, 0x4e8ull, 0x0ull);
    {   /* 0084f363 CALL 0x84f36c */
        c->r[4] -= 4; wr32(c->r[4], 0x84f368u);
        CALL_FN(0084f36c);
    }
    s3_verify_return(c, 0x0084f368u);
    s3_instruction(c, 0x0084f368u, 1u, 0x5eull, 0x0ull);
    {   /* 0084f368 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084f369u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0084f369 RET 0x4 */
}
void fn_0084f36c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084f36cu, 5u, 0xac5f88b8ull, 0x0ull);
    c->r[0] = 0xac5f88u;  /* 0084f36c MOV EAX,0xac5f88 */
    s3_instruction(c, 0x0084f371u, 5u, 0x211822e8ull, 0x0ull);
    {   /* 0084f371 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f376u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0084f376u);
    s3_instruction(c, 0x0084f376u, 1u, 0x51ull, 0x0ull);
    {   /* 0084f376 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f377u, 1u, 0x51ull, 0x0ull);
    {   /* 0084f377 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f378u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0084f378 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084f37bu, 1u, 0x53ull, 0x0ull);
    {   /* 0084f37b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f37cu, 1u, 0x56ull, 0x0ull);
    {   /* 0084f37c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f37du, 2u, 0xdb33ull, 0x0ull);
    {   /* 0084f37d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084f37fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0084f37f CMP EAX,EBX */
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
    s3_instruction(c, 0x0084f381u, 1u, 0x57ull, 0x0ull);
    {   /* 0084f381 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f382u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0084f382 MOV ESI,ECX */
    s3_instruction(c, 0x0084f384u, 6u, 0x918c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0084f41b; }  /* 0084f384 JL 0x84f41b */
    s3_instruction(c, 0x0084f38au, 3u, 0x3f883ull, 0x0ull);
    {   /* 0084f38a CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084f38du, 6u, 0x888d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0084f41b; }  /* 0084f38d JGE 0x84f41b */
    s3_instruction(c, 0x0084f393u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0084f393 SHL EAX,0x5 */
    s3_instruction(c, 0x0084f396u, 7u, 0xc830bc8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[6] + 0xc8u);  /* 0084f396 LEA EDI,dword ptr [EAX + ESI*0x1 + 0xc8] */
    s3_instruction(c, 0x0084f39du, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 0084f39d MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x0084f3a0u, 3u, 0x1c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x1cu));  /* 0084f3a0 MOV EAX,dword ptr [EDI + 0x1c] */
    s3_instruction(c, 0x0084f3a3u, 2u, 0xc33bull, 0x0ull);
    {   /* 0084f3a3 CMP EAX,EBX */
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
    s3_instruction(c, 0x0084f3a5u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0084f3a5 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0084f3a8u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084f3ac; }  /* 0084f3a8 JE 0x84f3ac */
    s3_instruction(c, 0x0084f3aau, 2u, 0x188bull, 0x0ull);
    c->r[3] = rd32(c->r[0]);  /* 0084f3aa MOV EBX,dword ptr [EAX] */
L_0084f3ac: ;
    s3_instruction(c, 0x0084f3acu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0084f3ac LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084f3afu, 5u, 0x32568ull, 0x0ull);
    {   /* 0084f3af PUSH 0x325 */
        uint32_t v_ = 0x325u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f3b4u, 1u, 0x50ull, 0x0ull);
    {   /* 0084f3b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f3b5u, 5u, 0xfff4f44be8ull, 0x0ull);
    {   /* 0084f3b5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f3bau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0084f3bau);
    s3_instruction(c, 0x0084f3bau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0084f3ba MOV ECX,EAX */
    s3_instruction(c, 0x0084f3bcu, 5u, 0xffbb6eb5e8ull, 0x0ull);
    {   /* 0084f3bc CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f3c1u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0084f3c1u);
    s3_instruction(c, 0x0084f3c1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0084f3c1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0084f3c3u, 1u, 0x53ull, 0x0ull);
    {   /* 0084f3c3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f3c4u, 1u, 0x50ull, 0x0ull);
    {   /* 0084f3c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f3c5u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0084f3c5 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084f3c8u, 1u, 0x50ull, 0x0ull);
    {   /* 0084f3c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f3c9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0084f3c9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0084f3cdu, 5u, 0xffbc744fe8ull, 0x0ull);
    {   /* 0084f3cd CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f3d2u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0084f3d2u);
    s3_instruction(c, 0x0084f3d2u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0084f3d2 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084f3d6u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0084f3d6 ADD ESP,0xc */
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
    s3_instruction(c, 0x0084f3d9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0084f3d9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0084f3dcu, 5u, 0xffbb327de8ull, 0x0ull);
    {   /* 0084f3dc CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x84f3e1u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0084f3e1u);
    s3_instruction(c, 0x0084f3e1u, 2u, 0xff6aull, 0x0ull);
    {   /* 0084f3e1 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f3e3u, 1u, 0x51ull, 0x0ull);
    {   /* 0084f3e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f3e4u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0084f3e4 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084f3e7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0084f3e7 MOV ECX,ESP */
    s3_instruction(c, 0x0084f3e9u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0084f3e9 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0084f3ecu, 1u, 0x50ull, 0x0ull);
    {   /* 0084f3ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f3edu, 5u, 0xffbf5bafe8ull, 0x0ull);
    {   /* 0084f3ed CALL 0x444fa1 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f3f2u);
        recomp_call(c, 0x444fa1u);
    }
    s3_verify_return(c, 0x0084f3f2u);
    s3_instruction(c, 0x0084f3f2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084f3f2 MOV ECX,ESI */
    s3_instruction(c, 0x0084f3f4u, 5u, 0xfffff85ae8ull, 0x0ull);
    {   /* 0084f3f4 CALL 0x84ec53 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f3f9u);
        CALL_FN(0084ec53);
    }
    s3_verify_return(c, 0x0084f3f9u);
    s3_instruction(c, 0x0084f3f9u, 4u, 0x26c7e83ull, 0x0ull);
    {   /* 0084f3f9 CMP dword ptr [ESI + 0x6c],0x2 */
        uint32_t ad_ = (c->r[6] + 0x6cu);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084f3fdu, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0084f408; }  /* 0084f3fd JNE 0x84f408 */
    s3_instruction(c, 0x0084f3ffu, 2u, 0x16aull, 0x0ull);
    {   /* 0084f3ff PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084f401u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084f401 MOV ECX,ESI */
    s3_instruction(c, 0x0084f403u, 5u, 0xfffff82ae8ull, 0x0ull);
    {   /* 0084f403 CALL 0x84ec32 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f408u);
        CALL_FN(0084ec32);
    }
    s3_verify_return(c, 0x0084f408u);
L_0084f408: ;
    s3_instruction(c, 0x0084f408u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0084f408 MOV ECX,EDI */
    s3_instruction(c, 0x0084f40au, 5u, 0xffffe731e8ull, 0x0ull);
    {   /* 0084f40a CALL 0x84db40 */
        c->r[4] -= 4; wr32(c->r[4], 0x84f40fu);
        CALL_FN(0084db40);
    }
    s3_verify_return(c, 0x0084f40fu);
    s3_instruction(c, 0x0084f40fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0084f40f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084f413u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0084f413 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0084f416u, 5u, 0xffbb3243e8ull, 0x0ull);
    {   /* 0084f416 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x84f41bu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0084f41bu);
L_0084f41b: ;
    s3_instruction(c, 0x0084f41bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0084f41b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0084f41eu, 1u, 0x5full, 0x0ull);
    {   /* 0084f41e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0084f41fu, 1u, 0x5eull, 0x0ull);
    {   /* 0084f41f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084f420u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0084f420 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0084f427u, 1u, 0x5bull, 0x0ull);
    {   /* 0084f427 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0084f428u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0084f428 LEAVE */
    s3_instruction(c, 0x0084f429u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0084f429 RET 0x4 */
}
