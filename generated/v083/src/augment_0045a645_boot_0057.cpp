#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00570049(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00570049u, 5u, 0xbf6a5ca3ull, 0x0ull);
    wr32(0xbf6a5cu, (uint32_t)(c->r[0]));  /* 00570049 MOV dword ptr [0xbf6a5c],EAX */
    s3_instruction(c, 0x0057004eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0057004e RET */
}
void fn_00570e91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00570e91u, 1u, 0x56ull, 0x0ull);
    {   /* 00570e91 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00570e92u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00570e92 MOV ESI,ECX */
    s3_instruction(c, 0x00570e94u, 5u, 0xfffb7f23e8ull, 0x0ull);
    {   /* 00570e94 CALL 0x528dbc */
        c->r[4] -= 4; wr32(c->r[4], 0x570e99u);
        CALL_FN(00528dbc);
    }
    s3_verify_return(c, 0x00570e99u);
    s3_instruction(c, 0x00570e99u, 6u, 0xaf521406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf5214u));  /* 00570e99 MOV dword ptr [ESI],0xaf5214 */
    s3_instruction(c, 0x00570e9fu, 7u, 0xaf51c80446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf51c8u));  /* 00570e9f MOV dword ptr [ESI + 0x4],0xaf51c8 */
    s3_instruction(c, 0x00570ea6u, 7u, 0xaf51c40846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf51c4u));  /* 00570ea6 MOV dword ptr [ESI + 0x8],0xaf51c4 */
    s3_instruction(c, 0x00570eadu, 7u, 0xaf51c00c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf51c0u));  /* 00570ead MOV dword ptr [ESI + 0xc],0xaf51c0 */
    s3_instruction(c, 0x00570eb4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00570eb4 MOV EAX,ESI */
    s3_instruction(c, 0x00570eb6u, 1u, 0x5eull, 0x0ull);
    {   /* 00570eb6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00570eb7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00570eb7 RET */
}
void fn_005782fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005782feu, 5u, 0xa8eb57b8ull, 0x0ull);
    c->r[0] = 0xa8eb57u;  /* 005782fe MOV EAX,0xa8eb57 */
    s3_instruction(c, 0x00578303u, 5u, 0x4e8890e8ull, 0x0ull);
    {   /* 00578303 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x578308u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00578308u);
    s3_instruction(c, 0x00578308u, 3u, 0x3cec83ull, 0x0ull);
    {   /* 00578308 SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    s3_instruction(c, 0x0057830bu, 4u, 0xec6583ull, 0x0ull);
    {   /* 0057830b AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057830fu, 1u, 0x53ull, 0x0ull);
    {   /* 0057830f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578310u, 1u, 0x56ull, 0x0ull);
    {   /* 00578310 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578311u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 00578311 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00578317u, 1u, 0x57ull, 0x0ull);
    {   /* 00578317 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578318u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00578318 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0057831bu, 1u, 0x50ull, 0x0ull);
    {   /* 0057831b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057831cu, 2u, 0xd6ffull, 0x0ull);
    {   /* 0057831c CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x57831eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0057831eu);
    s3_instruction(c, 0x0057831eu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0057831e MOV EDI,0xbf6300 */
    s3_instruction(c, 0x00578323u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00578323 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00578326u, 1u, 0x57ull, 0x0ull);
    {   /* 00578326 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578327u, 1u, 0x50ull, 0x0ull);
    {   /* 00578327 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578328u, 5u, 0xffe8a85fe8ull, 0x0ull);
    {   /* 00578328 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x57832du);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0057832du);
    s3_instruction(c, 0x0057832du, 2u, 0xc085ull, 0x0ull);
    {   /* 0057832d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057832fu, 1u, 0x59ull, 0x0ull);
    {   /* 0057832f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00578330u, 1u, 0x59ull, 0x0ull);
    {   /* 00578330 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00578331u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00578339; }  /* 00578331 JGE 0x578339 */
    s3_instruction(c, 0x00578333u, 1u, 0x50ull, 0x0ull);
    {   /* 00578333 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578334u, 5u, 0x4e7aabe8ull, 0x0ull);
    {   /* 00578334 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x578339u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00578339u);
L_00578339: ;
    s3_instruction(c, 0x00578339u, 2u, 0x16aull, 0x0ull);
    {   /* 00578339 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057833bu, 1u, 0x5bull, 0x0ull);
    {   /* 0057833b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0057833cu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0057833c LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0057833fu, 1u, 0x50ull, 0x0ull);
    {   /* 0057833f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578340u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00578340 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00578343u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00578343 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x578345u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00578345u);
    s3_instruction(c, 0x00578345u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00578345 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00578348u, 1u, 0x57ull, 0x0ull);
    {   /* 00578348 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578349u, 1u, 0x50ull, 0x0ull);
    {   /* 00578349 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057834au, 5u, 0xffe8a83de8ull, 0x0ull);
    {   /* 0057834a CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x57834fu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0057834fu);
    s3_instruction(c, 0x0057834fu, 2u, 0xf633ull, 0x0ull);
    {   /* 0057834f XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00578351u, 2u, 0xc63bull, 0x0ull);
    {   /* 00578351 CMP EAX,ESI */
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
    s3_instruction(c, 0x00578353u, 1u, 0x59ull, 0x0ull);
    {   /* 00578353 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00578354u, 1u, 0x59ull, 0x0ull);
    {   /* 00578354 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00578355u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0057835d; }  /* 00578355 JGE 0x57835d */
    s3_instruction(c, 0x00578357u, 1u, 0x50ull, 0x0ull);
    {   /* 00578357 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578358u, 5u, 0x4e7a87e8ull, 0x0ull);
    {   /* 00578358 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x57835du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0057835du);
L_0057835d: ;
    s3_instruction(c, 0x0057835du, 1u, 0x56ull, 0x0ull);
    {   /* 0057835d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057835eu, 1u, 0x56ull, 0x0ull);
    {   /* 0057835e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057835fu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0057835f LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00578362u, 1u, 0x50ull, 0x0ull);
    {   /* 00578362 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578363u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00578363 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00578366u, 1u, 0x50ull, 0x0ull);
    {   /* 00578366 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578367u, 1u, 0x51ull, 0x0ull);
    {   /* 00578367 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578368u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00578368 MOV EAX,ESP */
    s3_instruction(c, 0x0057836au, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0057836a MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0057836du, 5u, 0x13fb68ull, 0x0ull);
    {   /* 0057836d PUSH 0x13fb */
        uint32_t v_ = 0x13fbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578372u, 1u, 0x50ull, 0x0ull);
    {   /* 00578372 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578373u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00578373 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00578377u, 5u, 0x226489e8ull, 0x0ull);
    {   /* 00578377 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x57837cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0057837cu);
    s3_instruction(c, 0x0057837cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0057837c MOV ECX,EAX */
    s3_instruction(c, 0x0057837eu, 5u, 0xffe8df0fe8ull, 0x0ull);
    {   /* 0057837e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x578383u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00578383u);
    s3_instruction(c, 0x00578383u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00578383 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00578386u, 1u, 0x50ull, 0x0ull);
    {   /* 00578386 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578387u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00578387 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0057838bu, 5u, 0xffe8e0e2e8ull, 0x0ull);
    {   /* 0057838b CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x578390u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00578390u);
    s3_instruction(c, 0x00578390u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00578390 MOV ECX,EAX */
    s3_instruction(c, 0x00578392u, 5u, 0xffe8a2e9e8ull, 0x0ull);
    {   /* 00578392 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x578397u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00578397u);
    s3_instruction(c, 0x00578397u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00578397 MOV ECX,EAX */
    s3_instruction(c, 0x00578399u, 5u, 0xffe8b6f5e8ull, 0x0ull);
    {   /* 00578399 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x57839eu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0057839eu);
    s3_instruction(c, 0x0057839eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0057839e MOV ECX,EAX */
    s3_instruction(c, 0x005783a0u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005783a0 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005783a4u, 5u, 0xffe8af09e8ull, 0x0ull);
    {   /* 005783a4 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5783a9u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x005783a9u);
    s3_instruction(c, 0x005783a9u, 2u, 0xc63bull, 0x0ull);
    {   /* 005783a9 CMP EAX,ESI */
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
    s3_instruction(c, 0x005783abu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 005783ab MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005783aeu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005783ae MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005783b1u, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 005783b1 MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x005783b3u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005783d1; }  /* 005783b3 JE 0x5783d1 */
    s3_instruction(c, 0x005783b5u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005783b5 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005783b8u, 1u, 0x50ull, 0x0ull);
    {   /* 005783b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005783b9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005783b9 MOV ECX,EDI */
    s3_instruction(c, 0x005783bbu, 5u, 0xffe8ceede8ull, 0x0ull);
    {   /* 005783bb CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x5783c0u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x005783c0u);
    s3_instruction(c, 0x005783c0u, 2u, 0xc63bull, 0x0ull);
    {   /* 005783c0 CMP EAX,ESI */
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
    s3_instruction(c, 0x005783c2u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005783d1; }  /* 005783c2 JGE 0x5783d1 */
    s3_instruction(c, 0x005783c4u, 5u, 0x800040023dull, 0x0ull);
    {   /* 005783c4 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x005783c9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005783d1; }  /* 005783c9 JE 0x5783d1 */
    s3_instruction(c, 0x005783cbu, 1u, 0x50ull, 0x0ull);
    {   /* 005783cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005783ccu, 5u, 0x4e7a13e8ull, 0x0ull);
    {   /* 005783cc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5783d1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005783d1u);
L_005783d1: ;
    s3_instruction(c, 0x005783d1u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 005783d1 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x005783d4u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 005783d4 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x005783d7u, 1u, 0x50ull, 0x0ull);
    {   /* 005783d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005783d8u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005783d8 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005783dcu, 5u, 0xffe8a53ce8ull, 0x0ull);
    {   /* 005783dc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5783e1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005783e1u);
    s3_instruction(c, 0x005783e1u, 2u, 0xc63bull, 0x0ull);
    {   /* 005783e1 CMP EAX,ESI */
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
    s3_instruction(c, 0x005783e3u, 1u, 0x59ull, 0x0ull);
    {   /* 005783e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005783e4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005783ec; }  /* 005783e4 JGE 0x5783ec */
    s3_instruction(c, 0x005783e6u, 1u, 0x50ull, 0x0ull);
    {   /* 005783e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005783e7u, 5u, 0x4e79f8e8ull, 0x0ull);
    {   /* 005783e7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5783ecu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005783ecu);
L_005783ec: ;
    s3_instruction(c, 0x005783ecu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 005783ec LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005783efu, 1u, 0x50ull, 0x0ull);
    {   /* 005783ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005783f0u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005783f0 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005783f3u, 5u, 0xffe8a525e8ull, 0x0ull);
    {   /* 005783f3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5783f8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005783f8u);
    s3_instruction(c, 0x005783f8u, 2u, 0xc63bull, 0x0ull);
    {   /* 005783f8 CMP EAX,ESI */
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
    s3_instruction(c, 0x005783fau, 1u, 0x59ull, 0x0ull);
    {   /* 005783fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005783fbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00578403; }  /* 005783fb JGE 0x578403 */
    s3_instruction(c, 0x005783fdu, 1u, 0x50ull, 0x0ull);
    {   /* 005783fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005783feu, 5u, 0x4e79e1e8ull, 0x0ull);
    {   /* 005783fe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x578403u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00578403u);
L_00578403: ;
    s3_instruction(c, 0x00578403u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00578403 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00578407u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00578407 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0057840au, 1u, 0x50ull, 0x0ull);
    {   /* 0057840a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057840bu, 5u, 0xffe8a50de8ull, 0x0ull);
    {   /* 0057840b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x578410u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00578410u);
    s3_instruction(c, 0x00578410u, 2u, 0xc63bull, 0x0ull);
    {   /* 00578410 CMP EAX,ESI */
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
    s3_instruction(c, 0x00578412u, 1u, 0x59ull, 0x0ull);
    {   /* 00578412 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00578413u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0057841b; }  /* 00578413 JGE 0x57841b */
    s3_instruction(c, 0x00578415u, 1u, 0x50ull, 0x0ull);
    {   /* 00578415 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578416u, 5u, 0x4e79c9e8ull, 0x0ull);
    {   /* 00578416 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x57841bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0057841bu);
L_0057841b: ;
    s3_instruction(c, 0x0057841bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0057841b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0057841eu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0057841e MOV EAX,EDI */
    s3_instruction(c, 0x00578420u, 1u, 0x5full, 0x0ull);
    {   /* 00578420 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00578421u, 1u, 0x5eull, 0x0ull);
    {   /* 00578421 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00578422u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00578422 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00578429u, 1u, 0x5bull, 0x0ull);
    {   /* 00578429 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0057842au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0057842a LEAVE */
    s3_instruction(c, 0x0057842bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0057842b RET 0x4 */
}
void fn_0057842e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0057842eu, 1u, 0x56ull, 0x0ull);
    {   /* 0057842e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057842fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0057842f MOV ESI,ECX */
    s3_instruction(c, 0x00578431u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00578431 CALL 0x578452 */
        c->r[4] -= 4; wr32(c->r[4], 0x578436u);
        CALL_FN(00578452);
    }
    s3_verify_return(c, 0x00578436u);
    s3_instruction(c, 0x00578436u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00578436 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057843bu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0057844b; }  /* 0057843b JE 0x57844b */
    s3_instruction(c, 0x0057843du, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0057843d LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00578440u, 1u, 0x50ull, 0x0ull);
    {   /* 00578440 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578441u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00578441 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00578446u, 5u, 0xffe8ada2e8ull, 0x0ull);
    {   /* 00578446 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x57844bu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0057844bu);
L_0057844b: ;
    s3_instruction(c, 0x0057844bu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0057844b LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0057844eu, 1u, 0x5eull, 0x0ull);
    {   /* 0057844e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0057844fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0057844f RET 0x4 */
}
void fn_00578452(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00578452u, 5u, 0xa8eb7ab8ull, 0x0ull);
    c->r[0] = 0xa8eb7au;  /* 00578452 MOV EAX,0xa8eb7a */
    s3_instruction(c, 0x00578457u, 5u, 0x4e873ce8ull, 0x0ull);
    {   /* 00578457 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x57845cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0057845cu);
    s3_instruction(c, 0x0057845cu, 1u, 0x51ull, 0x0ull);
    {   /* 0057845c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057845du, 1u, 0x56ull, 0x0ull);
    {   /* 0057845d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057845eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0057845e MOV ESI,ECX */
    s3_instruction(c, 0x00578460u, 7u, 0xaf52d0f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf52d0u));  /* 00578460 MOV dword ptr [ESI + -0x8],0xaf52d0 */
    s3_instruction(c, 0x00578467u, 7u, 0xaf5284fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf5284u));  /* 00578467 MOV dword ptr [ESI + -0x4],0xaf5284 */
    s3_instruction(c, 0x0057846eu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0057846e MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00578471u, 6u, 0xaf528006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf5280u));  /* 00578471 MOV dword ptr [ESI],0xaf5280 */
    s3_instruction(c, 0x00578477u, 6u, 0xc4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc4u));  /* 00578477 MOV EAX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x0057847du, 2u, 0xc085ull, 0x0ull);
    {   /* 0057847d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057847fu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0057847f MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00578486u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0057848e; }  /* 00578486 JE 0x57848e */
    s3_instruction(c, 0x00578488u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00578488 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0057848au, 1u, 0x50ull, 0x0ull);
    {   /* 0057848a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057848bu, 3u, 0x851ffull, 0x0ull);
    {   /* 0057848b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x57848eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0057848eu);
L_0057848e: ;
    s3_instruction(c, 0x0057848eu, 6u, 0xc0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc0u));  /* 0057848e MOV EAX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x00578494u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00578494 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00578498u, 2u, 0xc085ull, 0x0ull);
    {   /* 00578498 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057849au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005784a2; }  /* 0057849a JE 0x5784a2 */
    s3_instruction(c, 0x0057849cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0057849c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0057849eu, 1u, 0x50ull, 0x0ull);
    {   /* 0057849e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057849fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0057849f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5784a2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005784a2u);
L_005784a2: ;
    s3_instruction(c, 0x005784a2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005784a2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005784a6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005784a6 MOV ECX,ESI */
    s3_instruction(c, 0x005784a8u, 5u, 0xfffb3cfae8ull, 0x0ull);
    {   /* 005784a8 CALL 0x52c1a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5784adu);
        CALL_FN(0052c1a7);
    }
    s3_verify_return(c, 0x005784adu);
    s3_instruction(c, 0x005784adu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005784ad MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005784b0u, 1u, 0x5eull, 0x0ull);
    {   /* 005784b0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005784b1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005784b1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005784b8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005784b8 LEAVE */
    s3_instruction(c, 0x005784b9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005784b9 RET */
}
void fn_005784ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005784bau, 5u, 0xa8ebacb8ull, 0x0ull);
    c->r[0] = 0xa8ebacu;  /* 005784ba MOV EAX,0xa8ebac */
    s3_instruction(c, 0x005784bfu, 5u, 0x4e86d4e8ull, 0x0ull);
    {   /* 005784bf CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5784c4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005784c4u);
    s3_instruction(c, 0x005784c4u, 3u, 0x68ec83ull, 0x0ull);
    {   /* 005784c4 SUB ESP,0x68 */
        uint32_t a_ = c->r[4], b_ = 0x68u;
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
    s3_instruction(c, 0x005784c7u, 1u, 0x53ull, 0x0ull);
    {   /* 005784c7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005784c8u, 1u, 0x56ull, 0x0ull);
    {   /* 005784c8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005784c9u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 005784c9 MOV EBX,ECX */
    s3_instruction(c, 0x005784cbu, 1u, 0x57ull, 0x0ull);
    {   /* 005784cb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005784ccu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 005784cc LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x005784cfu, 5u, 0xfffb3a6ee8ull, 0x0ull);
    {   /* 005784cf CALL 0x52bf42 */
        c->r[4] -= 4; wr32(c->r[4], 0x5784d4u);
        CALL_FN(0052bf42);
    }
    s3_verify_return(c, 0x005784d4u);
    s3_instruction(c, 0x005784d4u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005784d4 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005784d8u, 1u, 0x50ull, 0x0ull);
    {   /* 005784d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005784d9u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005784d9 MOV ECX,EBX */
    s3_instruction(c, 0x005784dbu, 5u, 0xfff21b96e8ull, 0x0ull);
    {   /* 005784db CALL 0x49a076 */
        c->r[4] -= 4; wr32(c->r[4], 0x5784e0u);
        CALL_FN(0049a076);
    }
    s3_verify_return(c, 0x005784e0u);
    s3_instruction(c, 0x005784e0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005784e0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005784e4u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 005784e4 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x005784e7u, 5u, 0xfffb3d36e8ull, 0x0ull);
    {   /* 005784e7 CALL 0x52c222 */
        c->r[4] -= 4; wr32(c->r[4], 0x5784ecu);
        CALL_FN(0052c222);
    }
    s3_verify_return(c, 0x005784ecu);
    s3_instruction(c, 0x005784ecu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 005784ec MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x005784f2u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 005784f2 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005784f5u, 1u, 0x50ull, 0x0ull);
    {   /* 005784f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005784f6u, 2u, 0xd6ffull, 0x0ull);
    {   /* 005784f6 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x5784f8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005784f8u);
    s3_instruction(c, 0x005784f8u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 005784f8 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x005784fdu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 005784fd LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00578500u, 1u, 0x57ull, 0x0ull);
    {   /* 00578500 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578501u, 1u, 0x50ull, 0x0ull);
    {   /* 00578501 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578502u, 5u, 0xffe8a685e8ull, 0x0ull);
    {   /* 00578502 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x578507u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00578507u);
    s3_instruction(c, 0x00578507u, 2u, 0xc085ull, 0x0ull);
    {   /* 00578507 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00578509u, 1u, 0x59ull, 0x0ull);
    {   /* 00578509 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0057850au, 1u, 0x59ull, 0x0ull);
    {   /* 0057850a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0057850bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00578513; }  /* 0057850b JGE 0x578513 */
    s3_instruction(c, 0x0057850du, 1u, 0x50ull, 0x0ull);
    {   /* 0057850d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057850eu, 5u, 0x4e78d1e8ull, 0x0ull);
    {   /* 0057850e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x578513u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00578513u);
L_00578513: ;
    s3_instruction(c, 0x00578513u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00578513 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00578516u, 1u, 0x50ull, 0x0ull);
    {   /* 00578516 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578517u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00578517 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0057851eu, 2u, 0xd6ffull, 0x0ull);
    {   /* 0057851e CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x578520u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00578520u);
    s3_instruction(c, 0x00578520u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00578520 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00578523u, 1u, 0x57ull, 0x0ull);
    {   /* 00578523 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578524u, 1u, 0x50ull, 0x0ull);
    {   /* 00578524 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578525u, 5u, 0xffe8a662e8ull, 0x0ull);
    {   /* 00578525 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x57852au);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0057852au);
    s3_instruction(c, 0x0057852au, 2u, 0xc085ull, 0x0ull);
    {   /* 0057852a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057852cu, 1u, 0x59ull, 0x0ull);
    {   /* 0057852c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0057852du, 1u, 0x59ull, 0x0ull);
    {   /* 0057852d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0057852eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00578536; }  /* 0057852e JGE 0x578536 */
    s3_instruction(c, 0x00578530u, 1u, 0x50ull, 0x0ull);
    {   /* 00578530 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578531u, 5u, 0x4e78aee8ull, 0x0ull);
    {   /* 00578531 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x578536u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00578536u);
L_00578536: ;
    s3_instruction(c, 0x00578536u, 2u, 0x6aull, 0x0ull);
    {   /* 00578536 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578538u, 2u, 0x6aull, 0x0ull);
    {   /* 00578538 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057853au, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0057853a LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0057853du, 1u, 0x50ull, 0x0ull);
    {   /* 0057853d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057853eu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0057853e LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00578541u, 1u, 0x50ull, 0x0ull);
    {   /* 00578541 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578542u, 1u, 0x51ull, 0x0ull);
    {   /* 00578542 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578543u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00578543 MOV EAX,ESP */
    s3_instruction(c, 0x00578545u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00578545 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00578548u, 5u, 0x13fa68ull, 0x0ull);
    {   /* 00578548 PUSH 0x13fa */
        uint32_t v_ = 0x13fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057854du, 1u, 0x50ull, 0x0ull);
    {   /* 0057854d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057854eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0057854e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00578552u, 5u, 0x2262aee8ull, 0x0ull);
    {   /* 00578552 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x578557u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00578557u);
    s3_instruction(c, 0x00578557u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00578557 MOV ECX,EAX */
    s3_instruction(c, 0x00578559u, 5u, 0xffe8dd34e8ull, 0x0ull);
    {   /* 00578559 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x57855eu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0057855eu);
    s3_instruction(c, 0x0057855eu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0057855e LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00578561u, 1u, 0x50ull, 0x0ull);
    {   /* 00578561 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578562u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00578562 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00578566u, 5u, 0xffe8df07e8ull, 0x0ull);
    {   /* 00578566 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x57856bu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0057856bu);
    s3_instruction(c, 0x0057856bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0057856b MOV ECX,EAX */
    s3_instruction(c, 0x0057856du, 5u, 0xffe8a10ee8ull, 0x0ull);
    {   /* 0057856d CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x578572u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00578572u);
    s3_instruction(c, 0x00578572u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00578572 MOV ECX,EAX */
    s3_instruction(c, 0x00578574u, 5u, 0xffe8b51ae8ull, 0x0ull);
    {   /* 00578574 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x578579u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00578579u);
    s3_instruction(c, 0x00578579u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00578579 MOV ECX,EAX */
    s3_instruction(c, 0x0057857bu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0057857b MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0057857fu, 5u, 0xffe8ad2ee8ull, 0x0ull);
    {   /* 0057857f CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x578584u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00578584u);
    s3_instruction(c, 0x00578584u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00578584 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00578587u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00578587 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0057858au, 6u, 0xc88b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xc8u);  /* 0057858a LEA ECX,dword ptr [EBX + 0xc8] */
    s3_instruction(c, 0x00578590u, 1u, 0x50ull, 0x0ull);
    {   /* 00578590 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578591u, 5u, 0xffea5f91e8ull, 0x0ull);
    {   /* 00578591 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x578596u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00578596u);
    s3_instruction(c, 0x00578596u, 2u, 0xc085ull, 0x0ull);
    {   /* 00578596 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00578598u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005785a7; }  /* 00578598 JGE 0x5785a7 */
    s3_instruction(c, 0x0057859au, 5u, 0x800040023dull, 0x0ull);
    {   /* 0057859a CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0057859fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005785a7; }  /* 0057859f JE 0x5785a7 */
    s3_instruction(c, 0x005785a1u, 1u, 0x50ull, 0x0ull);
    {   /* 005785a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005785a2u, 5u, 0x4e783de8ull, 0x0ull);
    {   /* 005785a2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5785a7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005785a7u);
L_005785a7: ;
    s3_instruction(c, 0x005785a7u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 005785a7 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x005785aau, 1u, 0x50ull, 0x0ull);
    {   /* 005785aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005785abu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005785ab MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005785afu, 5u, 0xffe8a369e8ull, 0x0ull);
    {   /* 005785af CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5785b4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005785b4u);
    s3_instruction(c, 0x005785b4u, 2u, 0xc085ull, 0x0ull);
    {   /* 005785b4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005785b6u, 1u, 0x59ull, 0x0ull);
    {   /* 005785b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005785b7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005785bf; }  /* 005785b7 JGE 0x5785bf */
    s3_instruction(c, 0x005785b9u, 1u, 0x50ull, 0x0ull);
    {   /* 005785b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005785bau, 5u, 0x4e7825e8ull, 0x0ull);
    {   /* 005785ba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5785bfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005785bfu);
L_005785bf: ;
    s3_instruction(c, 0x005785bfu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005785bf LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005785c2u, 1u, 0x50ull, 0x0ull);
    {   /* 005785c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005785c3u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005785c3 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005785c7u, 5u, 0xffe8a351e8ull, 0x0ull);
    {   /* 005785c7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5785ccu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005785ccu);
    s3_instruction(c, 0x005785ccu, 2u, 0xc085ull, 0x0ull);
    {   /* 005785cc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005785ceu, 1u, 0x59ull, 0x0ull);
    {   /* 005785ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005785cfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005785d7; }  /* 005785cf JGE 0x5785d7 */
    s3_instruction(c, 0x005785d1u, 1u, 0x50ull, 0x0ull);
    {   /* 005785d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005785d2u, 5u, 0x4e780de8ull, 0x0ull);
    {   /* 005785d2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5785d7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005785d7u);
L_005785d7: ;
    s3_instruction(c, 0x005785d7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005785d7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005785dbu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 005785db LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005785deu, 1u, 0x50ull, 0x0ull);
    {   /* 005785de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005785dfu, 5u, 0xffe8a339e8ull, 0x0ull);
    {   /* 005785df CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5785e4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005785e4u);
    s3_instruction(c, 0x005785e4u, 2u, 0xc085ull, 0x0ull);
    {   /* 005785e4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005785e6u, 1u, 0x59ull, 0x0ull);
    {   /* 005785e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005785e7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005785ef; }  /* 005785e7 JGE 0x5785ef */
    s3_instruction(c, 0x005785e9u, 1u, 0x50ull, 0x0ull);
    {   /* 005785e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005785eau, 5u, 0x4e77f5e8ull, 0x0ull);
    {   /* 005785ea CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5785efu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005785efu);
L_005785ef: ;
    s3_instruction(c, 0x005785efu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 005785ef MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x005785f1u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005785f1 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005785f4u, 1u, 0x51ull, 0x0ull);
    {   /* 005785f4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005785f5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005785f5 MOV ECX,EBX */
    s3_instruction(c, 0x005785f7u, 3u, 0x3450ffull, 0x0ull);
    {   /* 005785f7 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x5785fau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005785fau);
    s3_instruction(c, 0x005785fau, 2u, 0x30ffull, 0x0ull);
    {   /* 005785fa PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005785fcu, 6u, 0xcc8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xccu);  /* 005785fc LEA ECX,dword ptr [EBX + 0xcc] */
    s3_instruction(c, 0x00578602u, 5u, 0xffe8a1b7e8ull, 0x0ull);
    {   /* 00578602 CALL 0x4027be */
        c->r[4] -= 4; wr32(c->r[4], 0x578607u);
        recomp_call(c, 0x4027beu);
    }
    s3_verify_return(c, 0x00578607u);
    s3_instruction(c, 0x00578607u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00578607 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0057860au, 2u, 0xc085ull, 0x0ull);
    {   /* 0057860a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057860cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00578614; }  /* 0057860c JE 0x578614 */
    s3_instruction(c, 0x0057860eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0057860e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00578610u, 1u, 0x50ull, 0x0ull);
    {   /* 00578610 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578611u, 3u, 0x851ffull, 0x0ull);
    {   /* 00578611 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x578614u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00578614u);
L_00578614: ;
    s3_instruction(c, 0x00578614u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00578614 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00578617u, 1u, 0x5full, 0x0ull);
    {   /* 00578617 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00578618u, 1u, 0x5eull, 0x0ull);
    {   /* 00578618 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00578619u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00578619 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00578620u, 1u, 0x5bull, 0x0ull);
    {   /* 00578620 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00578621u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00578621 LEAVE */
    s3_instruction(c, 0x00578622u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00578622 RET 0x4 */
}
void fn_00578625(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00578625u, 5u, 0xa8ebe8b8ull, 0x0ull);
    c->r[0] = 0xa8ebe8u;  /* 00578625 MOV EAX,0xa8ebe8 */
    s3_instruction(c, 0x0057862au, 5u, 0x4e8569e8ull, 0x0ull);
    {   /* 0057862a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x57862fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0057862fu);
    s3_instruction(c, 0x0057862fu, 3u, 0x28ec83ull, 0x0ull);
    {   /* 0057862f SUB ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x00578632u, 1u, 0x53ull, 0x0ull);
    {   /* 00578632 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578633u, 1u, 0x56ull, 0x0ull);
    {   /* 00578633 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578634u, 2u, 0xf633ull, 0x0ull);
    {   /* 00578634 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00578636u, 1u, 0x57ull, 0x0ull);
    {   /* 00578636 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578637u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00578637 MOV EBX,ECX */
    s3_instruction(c, 0x00578639u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00578639 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0057863cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0057863c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0057863fu, 1u, 0x50ull, 0x0ull);
    {   /* 0057863f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578640u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00578640 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00578643u, 5u, 0xffead604e8ull, 0x0ull);
    {   /* 00578643 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x578648u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x00578648u);
    s3_instruction(c, 0x00578648u, 3u, 0xf07539ull, 0x0ull);
    {   /* 00578648 CMP dword ptr [EBP + -0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0057864bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0057864b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0057864fu, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 0057864f MOV EDI,0x80004003 */
    s3_instruction(c, 0x00578654u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00578667; }  /* 00578654 JNE 0x578667 */
    s3_instruction(c, 0x00578656u, 1u, 0x57ull, 0x0ull);
    {   /* 00578656 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578657u, 5u, 0x4e7788e8ull, 0x0ull);
    {   /* 00578657 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x57865cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0057865cu);
    s3_instruction(c, 0x0057865cu, 3u, 0xf07539ull, 0x0ull);
    {   /* 0057865c CMP dword ptr [EBP + -0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0057865fu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00578667; }  /* 0057865f JNE 0x578667 */
    s3_instruction(c, 0x00578661u, 1u, 0x57ull, 0x0ull);
    {   /* 00578661 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578662u, 5u, 0x4e777de8ull, 0x0ull);
    {   /* 00578662 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x578667u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00578667u);
L_00578667: ;
    s3_instruction(c, 0x00578667u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00578667 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0057866au, 2u, 0xc63bull, 0x0ull);
    {   /* 0057866a CMP EAX,ESI */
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
    s3_instruction(c, 0x0057866cu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0057866c MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0057866fu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00578677; }  /* 0057866f JNE 0x578677 */
    s3_instruction(c, 0x00578671u, 1u, 0x57ull, 0x0ull);
    {   /* 00578671 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578672u, 5u, 0x4e776de8ull, 0x0ull);
    {   /* 00578672 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x578677u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00578677u);
L_00578677: ;
    s3_instruction(c, 0x00578677u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00578677 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0057867au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0057867a MOV ESI,ECX */
    s3_instruction(c, 0x0057867cu, 5u, 0xffe932c6e8ull, 0x0ull);
    {   /* 0057867c CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x578681u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00578681u);
    s3_instruction(c, 0x00578681u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00578681 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00578684u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00578684 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00578687u, 5u, 0xffe93294e8ull, 0x0ull);
    {   /* 00578687 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x57868cu);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0057868cu);
    s3_instruction(c, 0x0057868cu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0057868c MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0057868eu, 5u, 0xffffff68ull, 0x0ull);
    {   /* 0057868e PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578693u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00578693 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578696u, 1u, 0x50ull, 0x0ull);
    {   /* 00578696 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578697u, 2u, 0x6aull, 0x0ull);
    {   /* 00578697 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578699u, 2u, 0x6aull, 0x0ull);
    {   /* 00578699 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057869bu, 1u, 0x56ull, 0x0ull);
    {   /* 0057869b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057869cu, 6u, 0x8c91ffull, 0x0ull);
    {   /* 0057869c CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x5786a2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005786a2u);
    s3_instruction(c, 0x005786a2u, 2u, 0xc085ull, 0x0ull);
    {   /* 005786a2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005786a4u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005786b2; }  /* 005786a4 JGE 0x5786b2 */
    s3_instruction(c, 0x005786a6u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 005786a6 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005786abu, 1u, 0x56ull, 0x0ull);
    {   /* 005786ab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005786acu, 1u, 0x50ull, 0x0ull);
    {   /* 005786ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005786adu, 5u, 0x4e7740e8ull, 0x0ull);
    {   /* 005786ad CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5786b2u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005786b2u);
L_005786b2: ;
    s3_instruction(c, 0x005786b2u, 2u, 0x36aull, 0x0ull);
    {   /* 005786b2 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005786b4u, 5u, 0xff68ull, 0x0ull);
    {   /* 005786b4 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005786b9u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 005786b9 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005786bcu, 5u, 0xffe8a8eae8ull, 0x0ull);
    {   /* 005786bc CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x5786c1u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x005786c1u);
    s3_instruction(c, 0x005786c1u, 6u, 0xc8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xc8u));  /* 005786c1 MOV EAX,dword ptr [EBX + 0xc8] */
    s3_instruction(c, 0x005786c7u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 005786c7 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x005786cau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005786ca MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005786cdu, 2u, 0xc085ull, 0x0ull);
    {   /* 005786cd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005786cfu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005786cf MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005786d3u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005786de; }  /* 005786d3 JNE 0x5786de */
    s3_instruction(c, 0x005786d5u, 1u, 0x57ull, 0x0ull);
    {   /* 005786d5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005786d6u, 5u, 0x4e7709e8ull, 0x0ull);
    {   /* 005786d6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5786dbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005786dbu);
    s3_instruction(c, 0x005786dbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005786db MOV EAX,dword ptr [EBP + -0x10] */
L_005786de: ;
    s3_instruction(c, 0x005786deu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005786de MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005786e0u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005786e0 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005786e3u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005786e3 MOV EDI,ESP */
    s3_instruction(c, 0x005786e5u, 3u, 0xe475ffull, 0x0ull);
    {   /* 005786e5 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005786e8u, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 005786e8 LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005786ebu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005786eb MOVSD */
    s3_instruction(c, 0x005786ecu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005786ec MOVSD */
    s3_instruction(c, 0x005786edu, 2u, 0x6aull, 0x0ull);
    {   /* 005786ed PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005786efu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005786ef MOVSD */
    s3_instruction(c, 0x005786f0u, 2u, 0x6aull, 0x0ull);
    {   /* 005786f0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005786f2u, 1u, 0x50ull, 0x0ull);
    {   /* 005786f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005786f3u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 005786f3 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x005786f6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005786f6 MOVSD */
    s3_instruction(c, 0x005786f7u, 6u, 0x8091ffull, 0x0ull);
    {   /* 005786f7 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x5786fdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005786fdu);
    s3_instruction(c, 0x005786fdu, 2u, 0xc085ull, 0x0ull);
    {   /* 005786fd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005786ffu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0057870f; }  /* 005786ff JGE 0x57870f */
    s3_instruction(c, 0x00578701u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00578701 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578706u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00578706 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578709u, 1u, 0x50ull, 0x0ull);
    {   /* 00578709 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057870au, 5u, 0x4e76e3e8ull, 0x0ull);
    {   /* 0057870a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x57870fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0057870fu);
L_0057870f: ;
    s3_instruction(c, 0x0057870fu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0057870f LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00578712u, 1u, 0x50ull, 0x0ull);
    {   /* 00578712 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578713u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00578713 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00578717u, 5u, 0xffe8a201e8ull, 0x0ull);
    {   /* 00578717 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x57871cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0057871cu);
    s3_instruction(c, 0x0057871cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0057871c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057871eu, 1u, 0x59ull, 0x0ull);
    {   /* 0057871e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0057871fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00578727; }  /* 0057871f JGE 0x578727 */
    s3_instruction(c, 0x00578721u, 1u, 0x50ull, 0x0ull);
    {   /* 00578721 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578722u, 5u, 0x4e76bde8ull, 0x0ull);
    {   /* 00578722 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x578727u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00578727u);
L_00578727: ;
    s3_instruction(c, 0x00578727u, 6u, 0x80838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x80u));  /* 00578727 MOV EAX,dword ptr [EBX + 0x80] */
    s3_instruction(c, 0x0057872du, 2u, 0xc933ull, 0x0ull);
    {   /* 0057872d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057872fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0057872f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00578731u, 2u, 0x27eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00578735; }  /* 00578731 JLE 0x578735 */
    s3_instruction(c, 0x00578733u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00578733 MOV ECX,EAX */
L_00578735: ;
    s3_instruction(c, 0x00578735u, 2u, 0x3c6aull, 0x0ull);
    {   /* 00578735 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578737u, 1u, 0x5eull, 0x0ull);
    {   /* 00578737 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00578738u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00578738 MOV EAX,ECX */
    s3_instruction(c, 0x0057873au, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0057873a CDQ */
    s3_instruction(c, 0x0057873bu, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x57873bu);  /* 0057873b IDIV ESI */
    s3_instruction(c, 0x0057873du, 2u, 0x3c6aull, 0x0ull);
    {   /* 0057873d PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057873fu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0057873f MOV ESI,EAX */
    s3_instruction(c, 0x00578741u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00578741 MOV EAX,ECX */
    s3_instruction(c, 0x00578743u, 1u, 0x59ull, 0x0ull);
    {   /* 00578743 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00578744u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00578744 CDQ */
    s3_instruction(c, 0x00578745u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x578745u);  /* 00578745 IDIV ECX */
    s3_instruction(c, 0x00578747u, 2u, 0x56aull, 0x0ull);
    {   /* 00578747 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578749u, 1u, 0x51ull, 0x0ull);
    {   /* 00578749 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057874au, 6u, 0xcc838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xccu);  /* 0057874a LEA EAX,dword ptr [EBX + 0xcc] */
    s3_instruction(c, 0x00578750u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00578750 MOV ECX,ESP */
    s3_instruction(c, 0x00578752u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00578752 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00578755u, 1u, 0x50ull, 0x0ull);
    {   /* 00578755 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578756u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00578756 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00578759u, 3u, 0xe05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[2]));  /* 00578759 MOV dword ptr [EBP + -0x20],EDX */
    s3_instruction(c, 0x0057875cu, 5u, 0xffeafa61e8ull, 0x0ull);
    {   /* 0057875c CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x578761u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x00578761u);
    s3_instruction(c, 0x00578761u, 1u, 0x56ull, 0x0ull);
    {   /* 00578761 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578762u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00578762 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00578765u, 5u, 0xaf4bf868ull, 0x0ull);
    {   /* 00578765 PUSH 0xaf4bf8 */
        uint32_t v_ = 0xaf4bf8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057876au, 1u, 0x50ull, 0x0ull);
    {   /* 0057876a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057876bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0057876b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0057876fu, 5u, 0xffecd3d7e8ull, 0x0ull);
    {   /* 0057876f CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x578774u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00578774u);
    s3_instruction(c, 0x00578774u, 1u, 0x59ull, 0x0ull);
    {   /* 00578774 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00578775u, 1u, 0x59ull, 0x0ull);
    {   /* 00578775 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00578776u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00578776 MOV ECX,ESP */
    s3_instruction(c, 0x00578778u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00578778 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x0057877bu, 1u, 0x50ull, 0x0ull);
    {   /* 0057877b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057877cu, 5u, 0xffeafa90e8ull, 0x0ull);
    {   /* 0057877c CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x578781u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00578781u);
    s3_instruction(c, 0x00578781u, 2u, 0x176aull, 0x0ull);
    {   /* 00578781 PUSH 0x17 */
        uint32_t v_ = 0x17u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578783u, 2u, 0x2c6aull, 0x0ull);
    {   /* 00578783 PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578785u, 1u, 0x51ull, 0x0ull);
    {   /* 00578785 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578786u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00578786 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00578789u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00578789 MOV ECX,ESP */
    s3_instruction(c, 0x0057878bu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 0057878b MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x0057878eu, 1u, 0x50ull, 0x0ull);
    {   /* 0057878e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057878fu, 5u, 0xffeafa49e8ull, 0x0ull);
    {   /* 0057878f CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x578794u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x00578794u);
    s3_instruction(c, 0x00578794u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00578794 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00578798u, 5u, 0x40f98fe8ull, 0x0ull);
    {   /* 00578798 CALL 0x98812c */
        c->r[4] -= 4; wr32(c->r[4], 0x57879du);
        CALL_FN(0098812c);
    }
    s3_verify_return(c, 0x0057879du);
    s3_instruction(c, 0x0057879du, 3u, 0x18c483ull, 0x0ull);
    {   /* 0057879d ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x005787a0u, 2u, 0x36aull, 0x0ull);
    {   /* 005787a0 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005787a2u, 5u, 0xff68ull, 0x0ull);
    {   /* 005787a2 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005787a7u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 005787a7 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005787aau, 5u, 0xffe8a7fce8ull, 0x0ull);
    {   /* 005787aa CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x5787afu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x005787afu);
    s3_instruction(c, 0x005787afu, 6u, 0xc4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xc4u));  /* 005787af MOV EAX,dword ptr [EBX + 0xc4] */
    s3_instruction(c, 0x005787b5u, 3u, 0x28588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x28u));  /* 005787b5 MOV EBX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x005787b8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005787b8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005787bbu, 2u, 0xc085ull, 0x0ull);
    {   /* 005787bb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005787bdu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005787bd MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005787c1u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005787d0; }  /* 005787c1 JNE 0x5787d0 */
    s3_instruction(c, 0x005787c3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005787c3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005787c8u, 5u, 0x4e7617e8ull, 0x0ull);
    {   /* 005787c8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5787cdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005787cdu);
    s3_instruction(c, 0x005787cdu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005787cd MOV EAX,dword ptr [EBP + -0x10] */
L_005787d0: ;
    s3_instruction(c, 0x005787d0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005787d0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005787d2u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005787d2 SUB ESP,0x10 */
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
    s3_instruction(c, 0x005787d5u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005787d5 MOV EDI,ESP */
    s3_instruction(c, 0x005787d7u, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 005787d7 LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005787dau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005787da MOVSD */
    s3_instruction(c, 0x005787dbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005787db MOVSD */
    s3_instruction(c, 0x005787dcu, 1u, 0x53ull, 0x0ull);
    {   /* 005787dc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005787ddu, 2u, 0x1e6aull, 0x0ull);
    {   /* 005787dd PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005787dfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005787df MOVSD */
    s3_instruction(c, 0x005787e0u, 2u, 0x6e6aull, 0x0ull);
    {   /* 005787e0 PUSH 0x6e */
        uint32_t v_ = 0x6eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005787e2u, 1u, 0x50ull, 0x0ull);
    {   /* 005787e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005787e3u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 005787e3 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x005787e6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005787e6 MOVSD */
    s3_instruction(c, 0x005787e7u, 6u, 0x8091ffull, 0x0ull);
    {   /* 005787e7 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x5787edu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005787edu);
    s3_instruction(c, 0x005787edu, 2u, 0xc085ull, 0x0ull);
    {   /* 005787ed TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005787efu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005787ff; }  /* 005787ef JGE 0x5787ff */
    s3_instruction(c, 0x005787f1u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 005787f1 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005787f6u, 3u, 0xe475ffull, 0x0ull);
    {   /* 005787f6 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005787f9u, 1u, 0x50ull, 0x0ull);
    {   /* 005787f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005787fau, 5u, 0x4e75f3e8ull, 0x0ull);
    {   /* 005787fa CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5787ffu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005787ffu);
L_005787ff: ;
    s3_instruction(c, 0x005787ffu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 005787ff LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00578802u, 1u, 0x50ull, 0x0ull);
    {   /* 00578802 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578803u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00578803 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00578807u, 5u, 0xffe8a111e8ull, 0x0ull);
    {   /* 00578807 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x57880cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0057880cu);
    s3_instruction(c, 0x0057880cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0057880c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057880eu, 1u, 0x59ull, 0x0ull);
    {   /* 0057880e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0057880fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00578817; }  /* 0057880f JGE 0x578817 */
    s3_instruction(c, 0x00578811u, 1u, 0x50ull, 0x0ull);
    {   /* 00578811 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578812u, 5u, 0x4e75cde8ull, 0x0ull);
    {   /* 00578812 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x578817u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00578817u);
L_00578817: ;
    s3_instruction(c, 0x00578817u, 2u, 0x56aull, 0x0ull);
    {   /* 00578817 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578819u, 1u, 0x51ull, 0x0ull);
    {   /* 00578819 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057881au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0057881a MOV ECX,ESP */
    s3_instruction(c, 0x0057881cu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 0057881c MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x0057881fu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0057881f PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578822u, 5u, 0xffeaf99be8ull, 0x0ull);
    {   /* 00578822 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x578827u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x00578827u);
    s3_instruction(c, 0x00578827u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00578827 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057882au, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0057882a LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0057882du, 5u, 0xaf4bf868ull, 0x0ull);
    {   /* 0057882d PUSH 0xaf4bf8 */
        uint32_t v_ = 0xaf4bf8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578832u, 1u, 0x50ull, 0x0ull);
    {   /* 00578832 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578833u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00578833 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00578837u, 5u, 0xffecd30fe8ull, 0x0ull);
    {   /* 00578837 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x57883cu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0057883cu);
    s3_instruction(c, 0x0057883cu, 1u, 0x59ull, 0x0ull);
    {   /* 0057883c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0057883du, 1u, 0x59ull, 0x0ull);
    {   /* 0057883d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0057883eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0057883e MOV ECX,ESP */
    s3_instruction(c, 0x00578840u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00578840 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00578843u, 1u, 0x50ull, 0x0ull);
    {   /* 00578843 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578844u, 5u, 0xffeaf9c8e8ull, 0x0ull);
    {   /* 00578844 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x578849u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00578849u);
    s3_instruction(c, 0x00578849u, 2u, 0x176aull, 0x0ull);
    {   /* 00578849 PUSH 0x17 */
        uint32_t v_ = 0x17u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057884bu, 5u, 0x8368ull, 0x0ull);
    {   /* 0057884b PUSH 0x83 */
        uint32_t v_ = 0x83u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578850u, 1u, 0x51ull, 0x0ull);
    {   /* 00578850 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578851u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00578851 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00578854u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00578854 MOV ECX,ESP */
    s3_instruction(c, 0x00578856u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00578856 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00578859u, 1u, 0x50ull, 0x0ull);
    {   /* 00578859 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057885au, 5u, 0xffeaf97ee8ull, 0x0ull);
    {   /* 0057885a CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x57885fu);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x0057885fu);
    s3_instruction(c, 0x0057885fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0057885f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00578863u, 5u, 0x40f8c4e8ull, 0x0ull);
    {   /* 00578863 CALL 0x98812c */
        c->r[4] -= 4; wr32(c->r[4], 0x578868u);
        CALL_FN(0098812c);
    }
    s3_verify_return(c, 0x00578868u);
    s3_instruction(c, 0x00578868u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00578868 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0057886bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0057886b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057886fu, 3u, 0x18c483ull, 0x0ull);
    {   /* 0057886f ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00578872u, 2u, 0xc085ull, 0x0ull);
    {   /* 00578872 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00578874u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0057887c; }  /* 00578874 JE 0x57887c */
    s3_instruction(c, 0x00578876u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00578876 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00578878u, 1u, 0x50ull, 0x0ull);
    {   /* 00578878 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578879u, 3u, 0x851ffull, 0x0ull);
    {   /* 00578879 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x57887cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0057887cu);
L_0057887c: ;
    s3_instruction(c, 0x0057887cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0057887c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00578880u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00578880 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00578883u, 5u, 0xffe8da57e8ull, 0x0ull);
    {   /* 00578883 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x578888u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00578888u);
    s3_instruction(c, 0x00578888u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00578888 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0057888bu, 1u, 0x5full, 0x0ull);
    {   /* 0057888b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0057888cu, 1u, 0x5eull, 0x0ull);
    {   /* 0057888c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0057888du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0057888d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00578894u, 1u, 0x5bull, 0x0ull);
    {   /* 00578894 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00578895u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00578895 LEAVE */
    s3_instruction(c, 0x00578896u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00578896 RET 0x4 */
}
void fn_00578899(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00578899u, 5u, 0xa8ec1cb8ull, 0x0ull);
    c->r[0] = 0xa8ec1cu;  /* 00578899 MOV EAX,0xa8ec1c */
    s3_instruction(c, 0x0057889eu, 5u, 0x4e82f5e8ull, 0x0ull);
    {   /* 0057889e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5788a3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005788a3u);
    s3_instruction(c, 0x005788a3u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 005788a3 SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x005788a6u, 1u, 0x53ull, 0x0ull);
    {   /* 005788a6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005788a7u, 1u, 0x56ull, 0x0ull);
    {   /* 005788a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005788a8u, 1u, 0x57ull, 0x0ull);
    {   /* 005788a8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005788a9u, 2u, 0xdb33ull, 0x0ull);
    {   /* 005788a9 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005788abu, 3u, 0xc5d39ull, 0x0ull);
    {   /* 005788ab CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x005788aeu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005788ae MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005788b1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005788bd; }  /* 005788b1 JNE 0x5788bd */
    s3_instruction(c, 0x005788b3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005788b3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005788b8u, 5u, 0x4e7527e8ull, 0x0ull);
    {   /* 005788b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5788bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005788bdu);
L_005788bd: ;
    s3_instruction(c, 0x005788bdu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 005788bd MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005788c0u, 5u, 0xffe9162ae8ull, 0x0ull);
    {   /* 005788c0 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x5788c5u);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x005788c5u);
    s3_instruction(c, 0x005788c5u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 005788c5 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005788c8u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 005788c8 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x005788cbu, 1u, 0x51ull, 0x0ull);
    {   /* 005788cb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005788ccu, 1u, 0x50ull, 0x0ull);
    {   /* 005788cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005788cdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005788cd MOV ECX,ESI */
    s3_instruction(c, 0x005788cfu, 5u, 0xffea1f25e8ull, 0x0ull);
    {   /* 005788cf CALL 0x41a7f9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5788d4u);
        recomp_call(c, 0x41a7f9u);
    }
    s3_verify_return(c, 0x005788d4u);
    s3_instruction(c, 0x005788d4u, 2u, 0xff33ull, 0x0ull);
    {   /* 005788d4 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005788d6: ;
    s3_instruction(c, 0x005788d6u, 2u, 0x206aull, 0x0ull);
    {   /* 005788d6 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005788d8u, 1u, 0x58ull, 0x0ull);
    {   /* 005788d8 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005788d9u, 5u, 0x4e88b2e8ull, 0x0ull);
    {   /* 005788d9 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x5788deu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x005788deu);
    s3_instruction(c, 0x005788deu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005788de MOV EAX,ESP */
    s3_instruction(c, 0x005788e0u, 1u, 0x53ull, 0x0ull);
    {   /* 005788e0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005788e1u, 1u, 0x53ull, 0x0ull);
    {   /* 005788e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005788e2u, 1u, 0x50ull, 0x0ull);
    {   /* 005788e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005788e3u, 1u, 0x57ull, 0x0ull);
    {   /* 005788e3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005788e4u, 5u, 0xffe9c1d3e8ull, 0x0ull);
    {   /* 005788e4 CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x5788e9u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x005788e9u);
    s3_instruction(c, 0x005788e9u, 1u, 0x59ull, 0x0ull);
    {   /* 005788e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005788eau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005788ea MOV ECX,ESP */
    s3_instruction(c, 0x005788ecu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 005788ec MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x005788efu, 1u, 0x50ull, 0x0ull);
    {   /* 005788ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005788f0u, 5u, 0xffe8aa8de8ull, 0x0ull);
    {   /* 005788f0 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x5788f5u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x005788f5u);
    s3_instruction(c, 0x005788f5u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005788f5 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005788f8u, 1u, 0x50ull, 0x0ull);
    {   /* 005788f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005788f9u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 005788f9 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005788fcu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005788fc MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005788ffu, 5u, 0xffe89d37e8ull, 0x0ull);
    {   /* 005788ff CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x578904u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00578904u);
    s3_instruction(c, 0x00578904u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00578904 MOV ECX,EAX */
    s3_instruction(c, 0x00578906u, 5u, 0xffe8b02ae8ull, 0x0ull);
    {   /* 00578906 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x57890bu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0057890bu);
    s3_instruction(c, 0x0057890bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0057890b MOV ECX,EAX */
    s3_instruction(c, 0x0057890du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0057890d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00578911u, 5u, 0xffe8a99ce8ull, 0x0ull);
    {   /* 00578911 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x578916u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00578916u);
    s3_instruction(c, 0x00578916u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00578916 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00578919u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00578919 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0057891bu, 3u, 0xb80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[7] * 4u);  /* 0057891b LEA ECX,dword ptr [EAX + EDI*0x4] */
    s3_instruction(c, 0x0057891eu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0057891e LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00578921u, 1u, 0x50ull, 0x0ull);
    {   /* 00578921 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578922u, 5u, 0xffea5c00e8ull, 0x0ull);
    {   /* 00578922 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x578927u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00578927u);
    s3_instruction(c, 0x00578927u, 2u, 0xc33bull, 0x0ull);
    {   /* 00578927 CMP EAX,EBX */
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
    s3_instruction(c, 0x00578929u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00578938; }  /* 00578929 JGE 0x578938 */
    s3_instruction(c, 0x0057892bu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0057892b CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00578930u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00578938; }  /* 00578930 JE 0x578938 */
    s3_instruction(c, 0x00578932u, 1u, 0x50ull, 0x0ull);
    {   /* 00578932 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578933u, 5u, 0x4e74ace8ull, 0x0ull);
    {   /* 00578933 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x578938u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00578938u);
L_00578938: ;
    s3_instruction(c, 0x00578938u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00578938 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0057893bu, 1u, 0x50ull, 0x0ull);
    {   /* 0057893b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057893cu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0057893c MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0057893fu, 5u, 0xffe89fd9e8ull, 0x0ull);
    {   /* 0057893f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x578944u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00578944u);
    s3_instruction(c, 0x00578944u, 2u, 0xc33bull, 0x0ull);
    {   /* 00578944 CMP EAX,EBX */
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
    s3_instruction(c, 0x00578946u, 1u, 0x59ull, 0x0ull);
    {   /* 00578946 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00578947u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0057894f; }  /* 00578947 JGE 0x57894f */
    s3_instruction(c, 0x00578949u, 1u, 0x50ull, 0x0ull);
    {   /* 00578949 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057894au, 5u, 0x4e7495e8ull, 0x0ull);
    {   /* 0057894a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x57894fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0057894fu);
L_0057894f: ;
    s3_instruction(c, 0x0057894fu, 1u, 0x47ull, 0x0ull);
    {   /* 0057894f INC EDI */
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
    s3_instruction(c, 0x00578950u, 3u, 0xaff83ull, 0x0ull);
    {   /* 00578950 CMP EDI,0xa */
        uint32_t a_ = c->r[7], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00578953u, 2u, 0x817cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_005788d6; }  /* 00578953 JL 0x5788d6 */
    s3_instruction(c, 0x00578955u, 1u, 0x53ull, 0x0ull);
    {   /* 00578955 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578956u, 1u, 0x53ull, 0x0ull);
    {   /* 00578956 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578957u, 1u, 0x51ull, 0x0ull);
    {   /* 00578957 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578958u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00578958 MOV EAX,ESP */
    s3_instruction(c, 0x0057895au, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0057895a MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0057895du, 5u, 0x59668ull, 0x0ull);
    {   /* 0057895d PUSH 0x596 */
        uint32_t v_ = 0x596u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578962u, 1u, 0x50ull, 0x0ull);
    {   /* 00578962 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578963u, 5u, 0x225e9de8ull, 0x0ull);
    {   /* 00578963 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x578968u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00578968u);
    s3_instruction(c, 0x00578968u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00578968 MOV ECX,EAX */
    s3_instruction(c, 0x0057896au, 5u, 0xffe8d923e8ull, 0x0ull);
    {   /* 0057896a CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x57896fu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0057896fu);
    s3_instruction(c, 0x0057896fu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0057896f LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00578972u, 1u, 0x50ull, 0x0ull);
    {   /* 00578972 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578973u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00578973 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00578976u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00578976 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00578979u, 5u, 0xffe89cbde8ull, 0x0ull);
    {   /* 00578979 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x57897eu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0057897eu);
    s3_instruction(c, 0x0057897eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0057897e MOV ECX,EAX */
    s3_instruction(c, 0x00578980u, 5u, 0xffe8afb0e8ull, 0x0ull);
    {   /* 00578980 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x578985u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00578985u);
    s3_instruction(c, 0x00578985u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00578985 MOV ECX,EAX */
    s3_instruction(c, 0x00578987u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00578987 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0057898bu, 5u, 0xffe8a922e8ull, 0x0ull);
    {   /* 0057898b CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x578990u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00578990u);
    s3_instruction(c, 0x00578990u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00578990 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00578992u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00578992 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00578995u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00578995 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00578998u, 3u, 0x28c183ull, 0x0ull);
    {   /* 00578998 ADD ECX,0x28 */
        uint32_t a_ = c->r[1], b_ = 0x28u;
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
    s3_instruction(c, 0x0057899bu, 1u, 0x50ull, 0x0ull);
    {   /* 0057899b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057899cu, 5u, 0xffea5b86e8ull, 0x0ull);
    {   /* 0057899c CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x5789a1u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x005789a1u);
    s3_instruction(c, 0x005789a1u, 2u, 0xc33bull, 0x0ull);
    {   /* 005789a1 CMP EAX,EBX */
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
    s3_instruction(c, 0x005789a3u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005789b2; }  /* 005789a3 JGE 0x5789b2 */
    s3_instruction(c, 0x005789a5u, 5u, 0x800040023dull, 0x0ull);
    {   /* 005789a5 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x005789aau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005789b2; }  /* 005789aa JE 0x5789b2 */
    s3_instruction(c, 0x005789acu, 1u, 0x50ull, 0x0ull);
    {   /* 005789ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005789adu, 5u, 0x4e7432e8ull, 0x0ull);
    {   /* 005789ad CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5789b2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005789b2u);
L_005789b2: ;
    s3_instruction(c, 0x005789b2u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005789b2 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005789b5u, 1u, 0x50ull, 0x0ull);
    {   /* 005789b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005789b6u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005789b6 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005789b9u, 5u, 0xffe89f5fe8ull, 0x0ull);
    {   /* 005789b9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5789beu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005789beu);
    s3_instruction(c, 0x005789beu, 2u, 0xc33bull, 0x0ull);
    {   /* 005789be CMP EAX,EBX */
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
    s3_instruction(c, 0x005789c0u, 1u, 0x59ull, 0x0ull);
    {   /* 005789c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005789c1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005789c9; }  /* 005789c1 JGE 0x5789c9 */
    s3_instruction(c, 0x005789c3u, 1u, 0x50ull, 0x0ull);
    {   /* 005789c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005789c4u, 5u, 0x4e741be8ull, 0x0ull);
    {   /* 005789c4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5789c9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005789c9u);
L_005789c9: ;
    s3_instruction(c, 0x005789c9u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005789c9 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005789ccu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005789cc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005789d0u, 2u, 0xc33bull, 0x0ull);
    {   /* 005789d0 CMP EAX,EBX */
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
    s3_instruction(c, 0x005789d2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005789da; }  /* 005789d2 JE 0x5789da */
    s3_instruction(c, 0x005789d4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005789d4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005789d6u, 1u, 0x50ull, 0x0ull);
    {   /* 005789d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005789d7u, 3u, 0x851ffull, 0x0ull);
    {   /* 005789d7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5789dau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005789dau);
L_005789da: ;
    s3_instruction(c, 0x005789dau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005789da MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005789ddu, 3u, 0xd0658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffd0u);  /* 005789dd LEA ESP,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005789e0u, 1u, 0x5full, 0x0ull);
    {   /* 005789e0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005789e1u, 1u, 0x5eull, 0x0ull);
    {   /* 005789e1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005789e2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005789e2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005789e9u, 1u, 0x5bull, 0x0ull);
    {   /* 005789e9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005789eau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005789ea LEAVE */
    s3_instruction(c, 0x005789ebu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005789eb RET 0x8 */
}
void fn_005789ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005789eeu, 1u, 0x56ull, 0x0ull);
    {   /* 005789ee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005789efu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005789ef MOV ESI,ECX */
    s3_instruction(c, 0x005789f1u, 5u, 0xfffb03c6e8ull, 0x0ull);
    {   /* 005789f1 CALL 0x528dbc */
        c->r[4] -= 4; wr32(c->r[4], 0x5789f6u);
        CALL_FN(00528dbc);
    }
    s3_verify_return(c, 0x005789f6u);
    s3_instruction(c, 0x005789f6u, 7u, 0x7eca683ull, 0x0ull);
    {   /* 005789f6 AND dword ptr [ESI + 0x7ec],0x0 */
        uint32_t ad_ = (c->r[6] + 0x7ecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005789fdu, 6u, 0xaf536006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf5360u));  /* 005789fd MOV dword ptr [ESI],0xaf5360 */
    s3_instruction(c, 0x00578a03u, 7u, 0xaf53140446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf5314u));  /* 00578a03 MOV dword ptr [ESI + 0x4],0xaf5314 */
    s3_instruction(c, 0x00578a0au, 7u, 0xaf53100846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf5310u));  /* 00578a0a MOV dword ptr [ESI + 0x8],0xaf5310 */
    s3_instruction(c, 0x00578a11u, 7u, 0xaf530c0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf530cu));  /* 00578a11 MOV dword ptr [ESI + 0xc],0xaf530c */
    s3_instruction(c, 0x00578a18u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00578a18 MOV EAX,ESI */
    s3_instruction(c, 0x00578a1au, 1u, 0x5eull, 0x0ull);
    {   /* 00578a1a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00578a1bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00578a1b RET */
}
void fn_00578a20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00578a20u, 1u, 0x56ull, 0x0ull);
    {   /* 00578a20 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578a21u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00578a21 MOV ESI,ECX */
    s3_instruction(c, 0x00578a23u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00578a23 CALL 0x578a44 */
        c->r[4] -= 4; wr32(c->r[4], 0x578a28u);
        CALL_FN(00578a44);
    }
    s3_verify_return(c, 0x00578a28u);
    s3_instruction(c, 0x00578a28u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00578a28 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00578a2du, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00578a3d; }  /* 00578a2d JE 0x578a3d */
    s3_instruction(c, 0x00578a2fu, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 00578a2f LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x00578a32u, 1u, 0x50ull, 0x0ull);
    {   /* 00578a32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578a33u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00578a33 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00578a38u, 5u, 0xffe8a7b0e8ull, 0x0ull);
    {   /* 00578a38 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x578a3du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00578a3du);
L_00578a3d: ;
    s3_instruction(c, 0x00578a3du, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 00578a3d LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x00578a40u, 1u, 0x5eull, 0x0ull);
    {   /* 00578a40 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00578a41u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00578a41 RET 0x4 */
}
void fn_00578a44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00578a44u, 5u, 0xa8ec30b8ull, 0x0ull);
    c->r[0] = 0xa8ec30u;  /* 00578a44 MOV EAX,0xa8ec30 */
    s3_instruction(c, 0x00578a49u, 5u, 0x4e814ae8ull, 0x0ull);
    {   /* 00578a49 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x578a4eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00578a4eu);
    s3_instruction(c, 0x00578a4eu, 1u, 0x51ull, 0x0ull);
    {   /* 00578a4e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578a4fu, 1u, 0x56ull, 0x0ull);
    {   /* 00578a4f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578a50u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00578a50 MOV ESI,ECX */
    s3_instruction(c, 0x00578a52u, 7u, 0xaf5360f446c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff4u), (uint32_t)(0xaf5360u));  /* 00578a52 MOV dword ptr [ESI + -0xc],0xaf5360 */
    s3_instruction(c, 0x00578a59u, 7u, 0xaf5314f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf5314u));  /* 00578a59 MOV dword ptr [ESI + -0x8],0xaf5314 */
    s3_instruction(c, 0x00578a60u, 7u, 0xaf5310fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf5310u));  /* 00578a60 MOV dword ptr [ESI + -0x4],0xaf5310 */
    s3_instruction(c, 0x00578a67u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00578a67 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00578a6au, 6u, 0xaf530c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf530cu));  /* 00578a6a MOV dword ptr [ESI],0xaf530c */
    s3_instruction(c, 0x00578a70u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00578a70 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00578a74u, 6u, 0x7dc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7dcu);  /* 00578a74 LEA ECX,dword ptr [ESI + 0x7dc] */
    s3_instruction(c, 0x00578a7au, 5u, 0x160e8ull, 0x0ull);
    {   /* 00578a7a CALL 0x578bdf */
        c->r[4] -= 4; wr32(c->r[4], 0x578a7fu);
        CALL_FN(00578bdf);
    }
    s3_verify_return(c, 0x00578a7fu);
    s3_instruction(c, 0x00578a7fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00578a7f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00578a83u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00578a83 MOV ECX,ESI */
    s3_instruction(c, 0x00578a85u, 5u, 0xfffb05abe8ull, 0x0ull);
    {   /* 00578a85 CALL 0x529035 */
        c->r[4] -= 4; wr32(c->r[4], 0x578a8au);
        CALL_FN(00529035);
    }
    s3_verify_return(c, 0x00578a8au);
    s3_instruction(c, 0x00578a8au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00578a8a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00578a8du, 1u, 0x5eull, 0x0ull);
    {   /* 00578a8d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00578a8eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00578a8e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00578a95u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00578a95 LEAVE */
    s3_instruction(c, 0x00578a96u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00578a96 RET */
}
void fn_00578bdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00578bdfu, 1u, 0x56ull, 0x0ull);
    {   /* 00578bdf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578be0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00578be0 MOV ESI,ECX */
    s3_instruction(c, 0x00578be2u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00578be2 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00578be6u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00578bf3; }  /* 00578be6 JE 0x578bf3 */
    s3_instruction(c, 0x00578be8u, 2u, 0x6aull, 0x0ull);
    {   /* 00578be8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578beau, 5u, 0x23e8ull, 0x0ull);
    {   /* 00578bea CALL 0x578c12 */
        c->r[4] -= 4; wr32(c->r[4], 0x578befu);
        CALL_FN(00578c12);
    }
    s3_verify_return(c, 0x00578befu);
    s3_instruction(c, 0x00578befu, 4u, 0x46683ull, 0x0ull);
    {   /* 00578bef AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00578bf3: ;
    s3_instruction(c, 0x00578bf3u, 1u, 0x5eull, 0x0ull);
    {   /* 00578bf3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00578bf4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00578bf4 RET */
}
void fn_00578c12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00578c12u, 1u, 0x56ull, 0x0ull);
    {   /* 00578c12 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578c13u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00578c13 MOV ESI,ECX */
    s3_instruction(c, 0x00578c15u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00578c15 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00578c18u, 2u, 0xc085ull, 0x0ull);
    {   /* 00578c18 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00578c1au, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00578c21; }  /* 00578c1a JE 0x578c21 */
    s3_instruction(c, 0x00578c1cu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00578c1c ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x00578c1fu, 2u, 0x2ebull, 0x0ull);
    goto L_00578c23;  /* 00578c1f JMP 0x578c23 */
L_00578c21: ;
    s3_instruction(c, 0x00578c21u, 2u, 0xc033ull, 0x0ull);
    {   /* 00578c21 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00578c23: ;
    s3_instruction(c, 0x00578c23u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00578c23 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00578c26u, 1u, 0x50ull, 0x0ull);
    {   /* 00578c26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578c27u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00578c27 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x578c2du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00578c2du);
    s3_instruction(c, 0x00578c2du, 2u, 0xc085ull, 0x0ull);
    {   /* 00578c2d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00578c2fu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00578c5e; }  /* 00578c2f JNE 0x578c5e */
    s3_instruction(c, 0x00578c31u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00578c31 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00578c34u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00578c34 MOV ECX,EAX */
    s3_instruction(c, 0x00578c36u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00578c36 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x00578c39u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00578c39 NEG ECX */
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
    s3_instruction(c, 0x00578c3bu, 2u, 0xc91bull, 0x0ull);
    {   /* 00578c3b SBB ECX,ECX */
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
    s3_instruction(c, 0x00578c3du, 2u, 0xc823ull, 0x0ull);
    {   /* 00578c3d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00578c3fu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00578c3f ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x00578c42u, 1u, 0x51ull, 0x0ull);
    {   /* 00578c42 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578c43u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00578c43 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x578c49u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00578c49u);
    s3_instruction(c, 0x00578c49u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00578c49 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00578c4cu, 2u, 0xf685ull, 0x0ull);
    {   /* 00578c4c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00578c4eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00578c55; }  /* 00578c4e JE 0x578c55 */
    s3_instruction(c, 0x00578c50u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00578c50 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00578c53u, 2u, 0x2ebull, 0x0ull);
    goto L_00578c57;  /* 00578c53 JMP 0x578c57 */
L_00578c55: ;
    s3_instruction(c, 0x00578c55u, 2u, 0xc033ull, 0x0ull);
    {   /* 00578c55 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00578c57: ;
    s3_instruction(c, 0x00578c57u, 1u, 0x50ull, 0x0ull);
    {   /* 00578c57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578c58u, 5u, 0xffe8a0d1e8ull, 0x0ull);
    {   /* 00578c58 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x578c5du);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00578c5du);
    s3_instruction(c, 0x00578c5du, 1u, 0x59ull, 0x0ull);
    {   /* 00578c5d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00578c5e: ;
    s3_instruction(c, 0x00578c5eu, 1u, 0x5eull, 0x0ull);
    {   /* 00578c5e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00578c5fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00578c5f RET 0x4 */
}
void fn_0057e95a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0057e95au, 1u, 0x56ull, 0x0ull);
    {   /* 0057e95a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057e95bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0057e95b MOV ESI,ECX */
    s3_instruction(c, 0x0057e95du, 5u, 0xfffaa45ae8ull, 0x0ull);
    {   /* 0057e95d CALL 0x528dbc */
        c->r[4] -= 4; wr32(c->r[4], 0x57e962u);
        CALL_FN(00528dbc);
    }
    s3_verify_return(c, 0x0057e962u);
    s3_instruction(c, 0x0057e962u, 6u, 0xaf53fc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf53fcu));  /* 0057e962 MOV dword ptr [ESI],0xaf53fc */
    s3_instruction(c, 0x0057e968u, 7u, 0xaf53b00446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf53b0u));  /* 0057e968 MOV dword ptr [ESI + 0x4],0xaf53b0 */
    s3_instruction(c, 0x0057e96fu, 7u, 0xaf53ac0846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf53acu));  /* 0057e96f MOV dword ptr [ESI + 0x8],0xaf53ac */
    s3_instruction(c, 0x0057e976u, 7u, 0xaf53a80c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf53a8u));  /* 0057e976 MOV dword ptr [ESI + 0xc],0xaf53a8 */
    s3_instruction(c, 0x0057e97du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0057e97d MOV EAX,ESI */
    s3_instruction(c, 0x0057e97fu, 1u, 0x5eull, 0x0ull);
    {   /* 0057e97f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0057e980u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0057e980 RET */
}
