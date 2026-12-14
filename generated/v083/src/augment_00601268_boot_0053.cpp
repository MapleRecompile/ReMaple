#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00538d65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00538d65u, 1u, 0x56ull, 0x0ull);
    {   /* 00538d65 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00538d66u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00538d66 MOV ESI,ECX */
    s3_instruction(c, 0x00538d68u, 6u, 0xaf45fc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf45fcu));  /* 00538d68 MOV dword ptr [ESI],0xaf45fc */
    s3_instruction(c, 0x00538d6eu, 5u, 0xaebe8ull, 0x0ull);
    {   /* 00538d6e CALL 0x53985e */
        c->r[4] -= 4; wr32(c->r[4], 0x538d73u);
        recomp_call(c, 0x53985eu);
    }
    s3_verify_return(c, 0x00538d73u);
    s3_instruction(c, 0x00538d73u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00538d73 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00538d78u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00538d85; }  /* 00538d78 JE 0x538d85 */
    s3_instruction(c, 0x00538d7au, 1u, 0x56ull, 0x0ull);
    {   /* 00538d7a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00538d7bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00538d7b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00538d80u, 5u, 0xffeca468e8ull, 0x0ull);
    {   /* 00538d80 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x538d85u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00538d85u);
L_00538d85: ;
    s3_instruction(c, 0x00538d85u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00538d85 MOV EAX,ESI */
    s3_instruction(c, 0x00538d87u, 1u, 0x5eull, 0x0ull);
    {   /* 00538d87 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00538d88u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00538d88 RET 0x4 */
}
void fn_0053900e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0053900eu, 1u, 0x56ull, 0x0ull);
    {   /* 0053900e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053900fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0053900f MOV ESI,ECX */
    s3_instruction(c, 0x00539011u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00539011 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00539015u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00539022; }  /* 00539015 JE 0x539022 */
    s3_instruction(c, 0x00539017u, 2u, 0x6aull, 0x0ull);
    {   /* 00539017 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00539019u, 5u, 0x148e8ull, 0x0ull);
    {   /* 00539019 CALL 0x539166 */
        c->r[4] -= 4; wr32(c->r[4], 0x53901eu);
        CALL_FN(00539166);
    }
    s3_verify_return(c, 0x0053901eu);
    s3_instruction(c, 0x0053901eu, 4u, 0x46683ull, 0x0ull);
    {   /* 0053901e AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00539022: ;
    s3_instruction(c, 0x00539022u, 1u, 0x5eull, 0x0ull);
    {   /* 00539022 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00539023u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00539023 RET */
}
void fn_00539166(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00539166u, 1u, 0x56ull, 0x0ull);
    {   /* 00539166 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00539167u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00539167 MOV ESI,ECX */
    s3_instruction(c, 0x00539169u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00539169 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0053916cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0053916c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0053916eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00539175; }  /* 0053916e JE 0x539175 */
    s3_instruction(c, 0x00539170u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00539170 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00539173u, 2u, 0x2ebull, 0x0ull);
    goto L_00539177;  /* 00539173 JMP 0x539177 */
L_00539175: ;
    s3_instruction(c, 0x00539175u, 2u, 0xc033ull, 0x0ull);
    {   /* 00539175 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00539177: ;
    s3_instruction(c, 0x00539177u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00539177 ADD EAX,0x4 */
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
    s3_instruction(c, 0x0053917au, 1u, 0x50ull, 0x0ull);
    {   /* 0053917a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053917bu, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 0053917b CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x539181u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00539181u);
    s3_instruction(c, 0x00539181u, 2u, 0xc085ull, 0x0ull);
    {   /* 00539181 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00539183u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005391b2; }  /* 00539183 JNE 0x5391b2 */
    s3_instruction(c, 0x00539185u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00539185 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00539188u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00539188 MOV ECX,EAX */
    s3_instruction(c, 0x0053918au, 3u, 0x8c083ull, 0x0ull);
    {   /* 0053918a ADD EAX,0x8 */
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
    s3_instruction(c, 0x0053918du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0053918d NEG ECX */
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
    s3_instruction(c, 0x0053918fu, 2u, 0xc91bull, 0x0ull);
    {   /* 0053918f SBB ECX,ECX */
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
    s3_instruction(c, 0x00539191u, 2u, 0xc823ull, 0x0ull);
    {   /* 00539191 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00539193u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00539193 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00539196u, 1u, 0x51ull, 0x0ull);
    {   /* 00539196 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00539197u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00539197 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x53919du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0053919du);
    s3_instruction(c, 0x0053919du, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0053919d MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005391a0u, 2u, 0xf685ull, 0x0ull);
    {   /* 005391a0 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005391a2u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005391a9; }  /* 005391a2 JE 0x5391a9 */
    s3_instruction(c, 0x005391a4u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 005391a4 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x005391a7u, 2u, 0x2ebull, 0x0ull);
    goto L_005391ab;  /* 005391a7 JMP 0x5391ab */
L_005391a9: ;
    s3_instruction(c, 0x005391a9u, 2u, 0xc033ull, 0x0ull);
    {   /* 005391a9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005391ab: ;
    s3_instruction(c, 0x005391abu, 1u, 0x50ull, 0x0ull);
    {   /* 005391ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005391acu, 5u, 0xffec9b7de8ull, 0x0ull);
    {   /* 005391ac CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x5391b1u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x005391b1u);
    s3_instruction(c, 0x005391b1u, 1u, 0x59ull, 0x0ull);
    {   /* 005391b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005391b2: ;
    s3_instruction(c, 0x005391b2u, 1u, 0x5eull, 0x0ull);
    {   /* 005391b2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005391b3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005391b3 RET 0x4 */
}
void fn_0053dff9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0053dff9u, 1u, 0x56ull, 0x0ull);
    {   /* 0053dff9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053dffau, 1u, 0x57ull, 0x0ull);
    {   /* 0053dffa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053dffbu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0053dffb MOV EDI,ECX */
    s3_instruction(c, 0x0053dffdu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0053dffd LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0053e000u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0053e000 MOV ECX,ESI */
    s3_instruction(c, 0x0053e002u, 5u, 0xffec515fe8ull, 0x0ull);
    {   /* 0053e002 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x53e007u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0053e007u);
    s3_instruction(c, 0x0053e007u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0053e007 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0053e00au, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0053e00a MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0053e00eu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0053e00e MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0053e010u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0053e010 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0053e013u, 3u, 0x44effull, 0x0ull);
    {   /* 0053e013 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0053e016u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0053e01b; }  /* 0053e016 JNE 0x53e01b */
    s3_instruction(c, 0x0053e018u, 3u, 0x2683ull, 0x0ull);
    {   /* 0053e018 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0053e01b: ;
    s3_instruction(c, 0x0053e01bu, 1u, 0x5full, 0x0ull);
    {   /* 0053e01b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0053e01cu, 1u, 0x5eull, 0x0ull);
    {   /* 0053e01c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0053e01du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0053e01d RET 0x4 */
}
void fn_0053e065(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0053e065u, 1u, 0x56ull, 0x0ull);
    {   /* 0053e065 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053e066u, 1u, 0x57ull, 0x0ull);
    {   /* 0053e066 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053e067u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0053e067 MOV EDI,ECX */
    s3_instruction(c, 0x0053e069u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0053e069 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0053e06cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0053e06c MOV ECX,ESI */
    s3_instruction(c, 0x0053e06eu, 5u, 0xffec50f3e8ull, 0x0ull);
    {   /* 0053e06e CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x53e073u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0053e073u);
    s3_instruction(c, 0x0053e073u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0053e073 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0053e076u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0053e076 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0053e07au, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0053e07a MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0053e07cu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0053e07c MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0053e07fu, 3u, 0x44effull, 0x0ull);
    {   /* 0053e07f DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0053e082u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0053e087; }  /* 0053e082 JNE 0x53e087 */
    s3_instruction(c, 0x0053e084u, 3u, 0x2683ull, 0x0ull);
    {   /* 0053e084 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0053e087: ;
    s3_instruction(c, 0x0053e087u, 1u, 0x5full, 0x0ull);
    {   /* 0053e087 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0053e088u, 1u, 0x5eull, 0x0ull);
    {   /* 0053e088 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0053e089u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0053e089 RET 0x4 */
}
void fn_0053e0d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0053e0d1u, 1u, 0x56ull, 0x0ull);
    {   /* 0053e0d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053e0d2u, 1u, 0x57ull, 0x0ull);
    {   /* 0053e0d2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053e0d3u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0053e0d3 MOV EDI,ECX */
    s3_instruction(c, 0x0053e0d5u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0053e0d5 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0053e0d8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0053e0d8 MOV ECX,ESI */
    s3_instruction(c, 0x0053e0dau, 5u, 0xffec5087e8ull, 0x0ull);
    {   /* 0053e0da CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x53e0dfu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0053e0dfu);
    s3_instruction(c, 0x0053e0dfu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0053e0df MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0053e0e2u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0053e0e2 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0053e0e6u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0053e0e6 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0053e0e8u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0053e0e8 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0053e0ebu, 3u, 0x44effull, 0x0ull);
    {   /* 0053e0eb DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0053e0eeu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0053e0f3; }  /* 0053e0ee JNE 0x53e0f3 */
    s3_instruction(c, 0x0053e0f0u, 3u, 0x2683ull, 0x0ull);
    {   /* 0053e0f0 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0053e0f3: ;
    s3_instruction(c, 0x0053e0f3u, 1u, 0x5full, 0x0ull);
    {   /* 0053e0f3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0053e0f4u, 1u, 0x5eull, 0x0ull);
    {   /* 0053e0f4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0053e0f5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0053e0f5 RET 0x4 */
}
void fn_0053e265(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0053e265u, 1u, 0x56ull, 0x0ull);
    {   /* 0053e265 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053e266u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0053e266 MOV ESI,ECX */
    s3_instruction(c, 0x0053e268u, 5u, 0x73e8ull, 0x0ull);
    {   /* 0053e268 CALL 0x53e2e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x53e26du);
        CALL_FN(0053e2e0);
    }
    s3_verify_return(c, 0x0053e26du);
    s3_instruction(c, 0x0053e26du, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0053e26d TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0053e272u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0053e280; }  /* 0053e272 JE 0x53e280 */
    s3_instruction(c, 0x0053e274u, 6u, 0xbf69b00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69b0u);  /* 0053e274 MOV ECX,dword ptr [0xbf69b0] */
    s3_instruction(c, 0x0053e27au, 1u, 0x56ull, 0x0ull);
    {   /* 0053e27a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053e27bu, 5u, 0xfffffd79e8ull, 0x0ull);
    {   /* 0053e27b CALL 0x53dff9 */
        c->r[4] -= 4; wr32(c->r[4], 0x53e280u);
        CALL_FN(0053dff9);
    }
    s3_verify_return(c, 0x0053e280u);
L_0053e280: ;
    s3_instruction(c, 0x0053e280u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0053e280 MOV EAX,ESI */
    s3_instruction(c, 0x0053e282u, 1u, 0x5eull, 0x0ull);
    {   /* 0053e282 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0053e283u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0053e283 RET 0x4 */
}
void fn_0053e286(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0053e286u, 1u, 0x56ull, 0x0ull);
    {   /* 0053e286 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053e287u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0053e287 MOV ESI,ECX */
    s3_instruction(c, 0x0053e289u, 5u, 0x9de8ull, 0x0ull);
    {   /* 0053e289 CALL 0x53e32b */
        c->r[4] -= 4; wr32(c->r[4], 0x53e28eu);
        CALL_FN(0053e32b);
    }
    s3_verify_return(c, 0x0053e28eu);
    s3_instruction(c, 0x0053e28eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0053e28e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0053e293u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0053e2a1; }  /* 0053e293 JE 0x53e2a1 */
    s3_instruction(c, 0x0053e295u, 6u, 0xbf69ac0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69acu);  /* 0053e295 MOV ECX,dword ptr [0xbf69ac] */
    s3_instruction(c, 0x0053e29bu, 1u, 0x56ull, 0x0ull);
    {   /* 0053e29b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053e29cu, 5u, 0xfffffdc4e8ull, 0x0ull);
    {   /* 0053e29c CALL 0x53e065 */
        c->r[4] -= 4; wr32(c->r[4], 0x53e2a1u);
        CALL_FN(0053e065);
    }
    s3_verify_return(c, 0x0053e2a1u);
L_0053e2a1: ;
    s3_instruction(c, 0x0053e2a1u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0053e2a1 MOV EAX,ESI */
    s3_instruction(c, 0x0053e2a3u, 1u, 0x5eull, 0x0ull);
    {   /* 0053e2a3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0053e2a4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0053e2a4 RET 0x4 */
}
void fn_0053e2a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0053e2a7u, 1u, 0x56ull, 0x0ull);
    {   /* 0053e2a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053e2a8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0053e2a8 MOV ESI,ECX */
    s3_instruction(c, 0x0053e2aau, 5u, 0xd7e8ull, 0x0ull);
    {   /* 0053e2aa CALL 0x53e386 */
        c->r[4] -= 4; wr32(c->r[4], 0x53e2afu);
        CALL_FN(0053e386);
    }
    s3_verify_return(c, 0x0053e2afu);
    s3_instruction(c, 0x0053e2afu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0053e2af TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0053e2b4u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0053e2c2; }  /* 0053e2b4 JE 0x53e2c2 */
    s3_instruction(c, 0x0053e2b6u, 6u, 0xbf69a80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69a8u);  /* 0053e2b6 MOV ECX,dword ptr [0xbf69a8] */
    s3_instruction(c, 0x0053e2bcu, 1u, 0x56ull, 0x0ull);
    {   /* 0053e2bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053e2bdu, 5u, 0xfffffe0fe8ull, 0x0ull);
    {   /* 0053e2bd CALL 0x53e0d1 */
        c->r[4] -= 4; wr32(c->r[4], 0x53e2c2u);
        CALL_FN(0053e0d1);
    }
    s3_verify_return(c, 0x0053e2c2u);
L_0053e2c2: ;
    s3_instruction(c, 0x0053e2c2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0053e2c2 MOV EAX,ESI */
    s3_instruction(c, 0x0053e2c4u, 1u, 0x5eull, 0x0ull);
    {   /* 0053e2c4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0053e2c5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0053e2c5 RET 0x4 */
}
void fn_0053e2e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0053e2e0u, 5u, 0xa8c5b4b8ull, 0x0ull);
    c->r[0] = 0xa8c5b4u;  /* 0053e2e0 MOV EAX,0xa8c5b4 */
    s3_instruction(c, 0x0053e2e5u, 5u, 0x5228aee8ull, 0x0ull);
    {   /* 0053e2e5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x53e2eau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0053e2eau);
    s3_instruction(c, 0x0053e2eau, 1u, 0x51ull, 0x0ull);
    {   /* 0053e2ea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053e2ebu, 1u, 0x56ull, 0x0ull);
    {   /* 0053e2eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053e2ecu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0053e2ec MOV ESI,ECX */
    s3_instruction(c, 0x0053e2eeu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0053e2ee MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0053e2f1u, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 0053e2f1 LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0053e2f4u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0053e2f4 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0053e2fbu, 5u, 0xffec7fdfe8ull, 0x0ull);
    {   /* 0053e2fb CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x53e300u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0053e300u);
    s3_instruction(c, 0x0053e300u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0053e300 MOV EAX,ESI */
    s3_instruction(c, 0x0053e302u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0053e302 NEG EAX */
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
    s3_instruction(c, 0x0053e304u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0053e304 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0053e307u, 2u, 0xc01bull, 0x0ull);
    {   /* 0053e307 SBB EAX,EAX */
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
    s3_instruction(c, 0x0053e309u, 2u, 0xc123ull, 0x0ull);
    {   /* 0053e309 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0053e30bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0053e30b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0053e30eu, 6u, 0xaf475000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf4750u));  /* 0053e30e MOV dword ptr [EAX],0xaf4750 */
    s3_instruction(c, 0x0053e314u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0053e314 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0053e31au, 1u, 0x5eull, 0x0ull);
    {   /* 0053e31a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0053e31bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0053e31b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0053e322u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0053e322 LEAVE */
    s3_instruction(c, 0x0053e323u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0053e323 RET */
}
void fn_0053e32b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0053e32bu, 5u, 0xa8c5dcb8ull, 0x0ull);
    c->r[0] = 0xa8c5dcu;  /* 0053e32b MOV EAX,0xa8c5dc */
    s3_instruction(c, 0x0053e330u, 5u, 0x522863e8ull, 0x0ull);
    {   /* 0053e330 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x53e335u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0053e335u);
    s3_instruction(c, 0x0053e335u, 1u, 0x51ull, 0x0ull);
    {   /* 0053e335 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053e336u, 1u, 0x56ull, 0x0ull);
    {   /* 0053e336 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053e337u, 1u, 0x57ull, 0x0ull);
    {   /* 0053e337 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053e338u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0053e338 MOV EDI,ECX */
    s3_instruction(c, 0x0053e33au, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0053e33a MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0053e33du, 4u, 0x147f83ull, 0x0ull);
    {   /* 0053e33d CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x0053e341u, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 0053e341 LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x0053e344u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0053e344 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0053e34bu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0053e35a; }  /* 0053e34b JE 0x53e35a */
    s3_instruction(c, 0x0053e34du, 2u, 0x6aull, 0x0ull);
    {   /* 0053e34d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053e34fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0053e34f MOV ECX,ESI */
    s3_instruction(c, 0x0053e351u, 5u, 0xffffaf17e8ull, 0x0ull);
    {   /* 0053e351 CALL 0x53926d */
        c->r[4] -= 4; wr32(c->r[4], 0x53e356u);
        recomp_call(c, 0x53926du);
    }
    s3_verify_return(c, 0x0053e356u);
    s3_instruction(c, 0x0053e356u, 4u, 0x46683ull, 0x0ull);
    {   /* 0053e356 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0053e35a: ;
    s3_instruction(c, 0x0053e35au, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0053e35a MOV EAX,EDI */
    s3_instruction(c, 0x0053e35cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0053e35c NEG EAX */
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
    s3_instruction(c, 0x0053e35eu, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 0053e35e LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0053e361u, 2u, 0xc01bull, 0x0ull);
    {   /* 0053e361 SBB EAX,EAX */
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
    s3_instruction(c, 0x0053e363u, 2u, 0xc123ull, 0x0ull);
    {   /* 0053e363 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0053e365u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0053e365 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0053e368u, 6u, 0xaf475c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf475cu));  /* 0053e368 MOV dword ptr [EAX],0xaf475c */
    s3_instruction(c, 0x0053e36eu, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 0053e36e MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x0053e374u, 1u, 0x5full, 0x0ull);
    {   /* 0053e374 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0053e375u, 1u, 0x5eull, 0x0ull);
    {   /* 0053e375 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0053e376u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0053e376 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0053e37du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0053e37d LEAVE */
    s3_instruction(c, 0x0053e37eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0053e37e RET */
}
void fn_0053e386(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0053e386u, 5u, 0xa8c604b8ull, 0x0ull);
    c->r[0] = 0xa8c604u;  /* 0053e386 MOV EAX,0xa8c604 */
    s3_instruction(c, 0x0053e38bu, 5u, 0x522808e8ull, 0x0ull);
    {   /* 0053e38b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x53e390u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0053e390u);
    s3_instruction(c, 0x0053e390u, 1u, 0x51ull, 0x0ull);
    {   /* 0053e390 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053e391u, 1u, 0x56ull, 0x0ull);
    {   /* 0053e391 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053e392u, 1u, 0x57ull, 0x0ull);
    {   /* 0053e392 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053e393u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0053e393 MOV EDI,ECX */
    s3_instruction(c, 0x0053e395u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0053e395 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0053e398u, 4u, 0x147f83ull, 0x0ull);
    {   /* 0053e398 CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x0053e39cu, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 0053e39c LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x0053e39fu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0053e39f MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0053e3a6u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0053e3b5; }  /* 0053e3a6 JE 0x53e3b5 */
    s3_instruction(c, 0x0053e3a8u, 2u, 0x6aull, 0x0ull);
    {   /* 0053e3a8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053e3aau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0053e3aa MOV ECX,ESI */
    s3_instruction(c, 0x0053e3acu, 5u, 0xffffae3ee8ull, 0x0ull);
    {   /* 0053e3ac CALL 0x5391ef */
        c->r[4] -= 4; wr32(c->r[4], 0x53e3b1u);
        recomp_call(c, 0x5391efu);
    }
    s3_verify_return(c, 0x0053e3b1u);
    s3_instruction(c, 0x0053e3b1u, 4u, 0x46683ull, 0x0ull);
    {   /* 0053e3b1 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0053e3b5: ;
    s3_instruction(c, 0x0053e3b5u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0053e3b5 MOV EAX,EDI */
    s3_instruction(c, 0x0053e3b7u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0053e3b7 NEG EAX */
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
    s3_instruction(c, 0x0053e3b9u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 0053e3b9 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0053e3bcu, 2u, 0xc01bull, 0x0ull);
    {   /* 0053e3bc SBB EAX,EAX */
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
    s3_instruction(c, 0x0053e3beu, 2u, 0xc123ull, 0x0ull);
    {   /* 0053e3be AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0053e3c0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0053e3c0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0053e3c3u, 6u, 0xaf476800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf4768u));  /* 0053e3c3 MOV dword ptr [EAX],0xaf4768 */
    s3_instruction(c, 0x0053e3c9u, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 0053e3c9 MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x0053e3cfu, 1u, 0x5full, 0x0ull);
    {   /* 0053e3cf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0053e3d0u, 1u, 0x5eull, 0x0ull);
    {   /* 0053e3d0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0053e3d1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0053e3d1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0053e3d8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0053e3d8 LEAVE */
    s3_instruction(c, 0x0053e3d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0053e3d9 RET */
}
