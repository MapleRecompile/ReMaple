#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00550fc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00550fc3u, 1u, 0x56ull, 0x0ull);
    {   /* 00550fc3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00550fc4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00550fc4 MOV ESI,ECX */
    s3_instruction(c, 0x00550fc6u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00550fc6 CALL 0x550fe3 */
        c->r[4] -= 4; wr32(c->r[4], 0x550fcbu);
        CALL_FN(00550fe3);
    }
    s3_verify_return(c, 0x00550fcbu);
    s3_instruction(c, 0x00550fcbu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00550fcb TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00550fd0u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00550fdd; }  /* 00550fd0 JE 0x550fdd */
    s3_instruction(c, 0x00550fd2u, 1u, 0x56ull, 0x0ull);
    {   /* 00550fd2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00550fd3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00550fd3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00550fd8u, 5u, 0xffeb2210e8ull, 0x0ull);
    {   /* 00550fd8 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x550fddu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00550fddu);
L_00550fdd: ;
    s3_instruction(c, 0x00550fddu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00550fdd MOV EAX,ESI */
    s3_instruction(c, 0x00550fdfu, 1u, 0x5eull, 0x0ull);
    {   /* 00550fdf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00550fe0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00550fe0 RET 0x4 */
}
void fn_00550fe3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00550fe3u, 5u, 0xa8cfcdb8ull, 0x0ull);
    c->r[0] = 0xa8cfcdu;  /* 00550fe3 MOV EAX,0xa8cfcd */
    s3_instruction(c, 0x00550fe8u, 5u, 0x50fbabe8ull, 0x0ull);
    {   /* 00550fe8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x550fedu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00550fedu);
    s3_instruction(c, 0x00550fedu, 1u, 0x51ull, 0x0ull);
    {   /* 00550fed PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00550feeu, 1u, 0x56ull, 0x0ull);
    {   /* 00550fee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00550fefu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00550fef MOV ESI,ECX */
    s3_instruction(c, 0x00550ff1u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00550ff1 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00550ff4u, 3u, 0x38468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x38u));  /* 00550ff4 MOV EAX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x00550ff7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00550ff7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00550ff9u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00550ff9 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00551000u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00551008; }  /* 00551000 JE 0x551008 */
    s3_instruction(c, 0x00551002u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00551002 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00551004u, 1u, 0x50ull, 0x0ull);
    {   /* 00551004 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00551005u, 3u, 0x851ffull, 0x0ull);
    {   /* 00551005 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x551008u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00551008u);
L_00551008: ;
    s3_instruction(c, 0x00551008u, 3u, 0x34468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x34u));  /* 00551008 MOV EAX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x0055100bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0055100b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0055100du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0055100d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00551011u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00551019; }  /* 00551011 JE 0x551019 */
    s3_instruction(c, 0x00551013u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00551013 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00551015u, 1u, 0x50ull, 0x0ull);
    {   /* 00551015 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00551016u, 3u, 0x851ffull, 0x0ull);
    {   /* 00551016 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x551019u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00551019u);
L_00551019: ;
    s3_instruction(c, 0x00551019u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00551019 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0055101du, 5u, 0x41456968ull, 0x0ull);
    {   /* 0055101d PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00551022u, 2u, 0xa6aull, 0x0ull);
    {   /* 00551022 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00551024u, 2u, 0x46aull, 0x0ull);
    {   /* 00551024 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00551026u, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 00551026 LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00551029u, 1u, 0x50ull, 0x0ull);
    {   /* 00551029 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055102au, 5u, 0x510069e8ull, 0x0ull);
    {   /* 0055102a CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x55102fu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0055102fu);
    s3_instruction(c, 0x0055102fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0055102f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00551032u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00551032 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00551038u, 1u, 0x5eull, 0x0ull);
    {   /* 00551038 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00551039u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00551039 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00551040u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00551040 LEAVE */
    s3_instruction(c, 0x00551041u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00551041 RET */
}
void fn_005586b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005586b1u, 5u, 0xa8d4b4b8ull, 0x0ull);
    c->r[0] = 0xa8d4b4u;  /* 005586b1 MOV EAX,0xa8d4b4 */
    s3_instruction(c, 0x005586b6u, 5u, 0x5084dde8ull, 0x0ull);
    {   /* 005586b6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5586bbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005586bbu);
    s3_instruction(c, 0x005586bbu, 3u, 0x20ec83ull, 0x0ull);
    {   /* 005586bb SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x005586beu, 1u, 0x53ull, 0x0ull);
    {   /* 005586be PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005586bfu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 005586bf MOV EBX,ECX */
    s3_instruction(c, 0x005586c1u, 4u, 0x207b83ull, 0x0ull);
    {   /* 005586c1 CMP dword ptr [EBX + 0x20],0x0 */
        uint32_t ad_ = (c->r[3] + 0x20u);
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
    s3_instruction(c, 0x005586c5u, 1u, 0x56ull, 0x0ull);
    {   /* 005586c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005586c6u, 1u, 0x57ull, 0x0ull);
    {   /* 005586c6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005586c7u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005586d3; }  /* 005586c7 JNE 0x5586d3 */
    s3_instruction(c, 0x005586c9u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005586c9 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005586ceu, 5u, 0x507711e8ull, 0x0ull);
    {   /* 005586ce CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5586d3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005586d3u);
L_005586d3: ;
    s3_instruction(c, 0x005586d3u, 3u, 0x204b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x20u));  /* 005586d3 MOV ECX,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x005586d6u, 5u, 0xffeeb75be8ull, 0x0ull);
    {   /* 005586d6 CALL 0x443e36 */
        c->r[4] -= 4; wr32(c->r[4], 0x5586dbu);
        recomp_call(c, 0x443e36u);
    }
    s3_verify_return(c, 0x005586dbu);
    s3_instruction(c, 0x005586dbu, 2u, 0xc085ull, 0x0ull);
    {   /* 005586db TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005586ddu, 6u, 0xc1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_005587a4; }  /* 005586dd JNE 0x5587a4 */
    s3_instruction(c, 0x005586e3u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 005586e3 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x005586e9u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005586e9 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005586ecu, 1u, 0x50ull, 0x0ull);
    {   /* 005586ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005586edu, 2u, 0xd6ffull, 0x0ull);
    {   /* 005586ed CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x5586efu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005586efu);
    s3_instruction(c, 0x005586efu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 005586ef MOV EDI,0xbf6300 */
    s3_instruction(c, 0x005586f4u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 005586f4 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005586f7u, 1u, 0x57ull, 0x0ull);
    {   /* 005586f7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005586f8u, 1u, 0x50ull, 0x0ull);
    {   /* 005586f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005586f9u, 5u, 0xffeaa48ee8ull, 0x0ull);
    {   /* 005586f9 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x5586feu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x005586feu);
    s3_instruction(c, 0x005586feu, 2u, 0xc085ull, 0x0ull);
    {   /* 005586fe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00558700u, 1u, 0x59ull, 0x0ull);
    {   /* 00558700 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00558701u, 1u, 0x59ull, 0x0ull);
    {   /* 00558701 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00558702u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0055870a; }  /* 00558702 JGE 0x55870a */
    s3_instruction(c, 0x00558704u, 1u, 0x50ull, 0x0ull);
    {   /* 00558704 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00558705u, 5u, 0x5076dae8ull, 0x0ull);
    {   /* 00558705 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x55870au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0055870au);
L_0055870a: ;
    s3_instruction(c, 0x0055870au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0055870a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0055870eu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0055870e LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00558711u, 1u, 0x50ull, 0x0ull);
    {   /* 00558711 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00558712u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00558712 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x558714u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00558714u);
    s3_instruction(c, 0x00558714u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00558714 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00558717u, 1u, 0x57ull, 0x0ull);
    {   /* 00558717 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00558718u, 1u, 0x50ull, 0x0ull);
    {   /* 00558718 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00558719u, 5u, 0xffeaa46ee8ull, 0x0ull);
    {   /* 00558719 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x55871eu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0055871eu);
    s3_instruction(c, 0x0055871eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0055871e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00558720u, 1u, 0x59ull, 0x0ull);
    {   /* 00558720 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00558721u, 1u, 0x59ull, 0x0ull);
    {   /* 00558721 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00558722u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0055872a; }  /* 00558722 JGE 0x55872a */
    s3_instruction(c, 0x00558724u, 1u, 0x50ull, 0x0ull);
    {   /* 00558724 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00558725u, 5u, 0x5076bae8ull, 0x0ull);
    {   /* 00558725 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x55872au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0055872au);
L_0055872a: ;
    s3_instruction(c, 0x0055872au, 4u, 0x207b83ull, 0x0ull);
    {   /* 0055872a CMP dword ptr [EBX + 0x20],0x0 */
        uint32_t ad_ = (c->r[3] + 0x20u);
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
    s3_instruction(c, 0x0055872eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0055872e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00558732u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0055873e; }  /* 00558732 JNE 0x55873e */
    s3_instruction(c, 0x00558734u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00558734 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00558739u, 5u, 0x5076a6e8ull, 0x0ull);
    {   /* 00558739 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x55873eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0055873eu);
L_0055873e: ;
    s3_instruction(c, 0x0055873eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0055873e SUB ESP,0x10 */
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
    s3_instruction(c, 0x00558741u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00558741 MOV EDI,ESP */
    s3_instruction(c, 0x00558743u, 3u, 0x205b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0x20u));  /* 00558743 MOV EBX,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x00558746u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 00558746 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00558749u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00558749 MOVSD */
    s3_instruction(c, 0x0055874au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0055874a MOVSD */
    s3_instruction(c, 0x0055874bu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0055874b MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0055874du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0055874d MOVSD */
    s3_instruction(c, 0x0055874eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0055874e MOVSD */
    s3_instruction(c, 0x0055874fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0055874f SUB ESP,0x10 */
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
    s3_instruction(c, 0x00558752u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00558752 MOV EDI,ESP */
    s3_instruction(c, 0x00558754u, 3u, 0xe4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffe4u);  /* 00558754 LEA ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00558757u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00558757 MOVSD */
    s3_instruction(c, 0x00558758u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00558758 MOVSD */
    s3_instruction(c, 0x00558759u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00558759 MOVSD */
    s3_instruction(c, 0x0055875au, 2u, 0x106aull, 0x0ull);
    {   /* 0055875a PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055875cu, 1u, 0x53ull, 0x0ull);
    {   /* 0055875c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055875du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0055875d MOVSD */
    s3_instruction(c, 0x0055875eu, 6u, 0x11090ffull, 0x0ull);
    {   /* 0055875e CALL dword ptr [EAX + 0x110] */
        uint32_t t_ = rd32((c->r[0] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x558764u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00558764u);
    s3_instruction(c, 0x00558764u, 2u, 0xc085ull, 0x0ull);
    {   /* 00558764 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00558766u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00558774; }  /* 00558766 JGE 0x558774 */
    s3_instruction(c, 0x00558768u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00558768 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055876du, 1u, 0x53ull, 0x0ull);
    {   /* 0055876d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055876eu, 1u, 0x50ull, 0x0ull);
    {   /* 0055876e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055876fu, 5u, 0x50767ee8ull, 0x0ull);
    {   /* 0055876f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x558774u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00558774u);
L_00558774: ;
    s3_instruction(c, 0x00558774u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00558774 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00558778u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00558778 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0055877bu, 1u, 0x50ull, 0x0ull);
    {   /* 0055877b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055877cu, 5u, 0xffeaa19ce8ull, 0x0ull);
    {   /* 0055877c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x558781u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00558781u);
    s3_instruction(c, 0x00558781u, 2u, 0xc085ull, 0x0ull);
    {   /* 00558781 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00558783u, 1u, 0x59ull, 0x0ull);
    {   /* 00558783 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00558784u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0055878c; }  /* 00558784 JGE 0x55878c */
    s3_instruction(c, 0x00558786u, 1u, 0x50ull, 0x0ull);
    {   /* 00558786 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00558787u, 5u, 0x507658e8ull, 0x0ull);
    {   /* 00558787 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x55878cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0055878cu);
L_0055878c: ;
    s3_instruction(c, 0x0055878cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0055878c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00558790u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00558790 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00558793u, 1u, 0x50ull, 0x0ull);
    {   /* 00558793 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00558794u, 5u, 0xffeaa184e8ull, 0x0ull);
    {   /* 00558794 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x558799u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00558799u);
    s3_instruction(c, 0x00558799u, 2u, 0xc085ull, 0x0ull);
    {   /* 00558799 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0055879bu, 1u, 0x59ull, 0x0ull);
    {   /* 0055879b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0055879cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005587a4; }  /* 0055879c JGE 0x5587a4 */
    s3_instruction(c, 0x0055879eu, 1u, 0x50ull, 0x0ull);
    {   /* 0055879e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055879fu, 5u, 0x507640e8ull, 0x0ull);
    {   /* 0055879f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5587a4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005587a4u);
L_005587a4: ;
    s3_instruction(c, 0x005587a4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005587a4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005587a7u, 1u, 0x5full, 0x0ull);
    {   /* 005587a7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005587a8u, 1u, 0x5eull, 0x0ull);
    {   /* 005587a8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005587a9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005587a9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005587b0u, 1u, 0x5bull, 0x0ull);
    {   /* 005587b0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005587b1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005587b1 LEAVE */
    s3_instruction(c, 0x005587b2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005587b2 RET */
}
void fn_00558b45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00558b45u, 5u, 0xa8d56cb8ull, 0x0ull);
    c->r[0] = 0xa8d56cu;  /* 00558b45 MOV EAX,0xa8d56c */
    s3_instruction(c, 0x00558b4au, 5u, 0x508049e8ull, 0x0ull);
    {   /* 00558b4a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x558b4fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00558b4fu);
    s3_instruction(c, 0x00558b4fu, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00558b4f SUB ESP,0x18 */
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
    s3_instruction(c, 0x00558b52u, 1u, 0x53ull, 0x0ull);
    {   /* 00558b52 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00558b53u, 2u, 0xc033ull, 0x0ull);
    {   /* 00558b53 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00558b55u, 6u, 0xbebf980539ull, 0x0ull);
    {   /* 00558b55 CMP dword ptr [0xbebf98],EAX */
        uint32_t ad_ = 0xbebf98u;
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
    s3_instruction(c, 0x00558b5bu, 1u, 0x56ull, 0x0ull);
    {   /* 00558b5b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00558b5cu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00558b5c MOV EBX,ECX */
    s3_instruction(c, 0x00558b5eu, 6u, 0x9a840full, 0x0ull);
    if (c->eflags_zf) { goto L_00558bfe; }  /* 00558b5e JE 0x558bfe */
    s3_instruction(c, 0x00558b64u, 1u, 0x57ull, 0x0ull);
    {   /* 00558b64 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00558b65u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00558b65 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00558b68u, 2u, 0xff6aull, 0x0ull);
    {   /* 00558b68 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00558b6au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00558b6a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00558b6du, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00558b6d MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00558b70u, 5u, 0xfffe08dae8ull, 0x0ull);
    {   /* 00558b70 CALL 0x53944f */
        c->r[4] -= 4; wr32(c->r[4], 0x558b75u);
        recomp_call(c, 0x53944fu);
    }
    s3_verify_return(c, 0x00558b75u);
    s3_instruction(c, 0x00558b75u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00558b75 MOV EDI,EAX */
    s3_instruction(c, 0x00558b77u, 6u, 0x814b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x814u);  /* 00558b77 LEA ESI,dword ptr [EBX + 0x814] */
    s3_instruction(c, 0x00558b7du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00558b7d MOVSD */
    s3_instruction(c, 0x00558b7eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00558b7e MOVSD */
    s3_instruction(c, 0x00558b7fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00558b7f MOVSD */
    s3_instruction(c, 0x00558b80u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00558b80 MOVSD */
    s3_instruction(c, 0x00558b81u, 6u, 0xbed7740d8bull, 0x0ull);
    c->r[1] = rd32(0xbed774u);  /* 00558b81 MOV ECX,dword ptr [0xbed774] */
    s3_instruction(c, 0x00558b87u, 5u, 0x1dcb3be8ull, 0x0ull);
    {   /* 00558b87 CALL 0x7356c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x558b8cu);
        recomp_call(c, 0x7356c7u);
    }
    s3_verify_return(c, 0x00558b8cu);
    s3_instruction(c, 0x00558b8cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00558b8c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00558b8eu, 1u, 0x5full, 0x0ull);
    {   /* 00558b8e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00558b8fu, 2u, 0x16aull, 0x0ull);
    {   /* 00558b8f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00558b91u, 1u, 0x5eull, 0x0ull);
    {   /* 00558b91 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00558b92u, 2u, 0x5c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00558bf0; }  /* 00558b92 JNE 0x558bf0 */
    s3_instruction(c, 0x00558b94u, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 00558b94 MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x00558b9au, 1u, 0x56ull, 0x0ull);
    {   /* 00558b9a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00558b9bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00558b9b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00558b9eu, 1u, 0x50ull, 0x0ull);
    {   /* 00558b9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00558b9fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00558b9f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00558ba2u, 1u, 0x50ull, 0x0ull);
    {   /* 00558ba2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00558ba3u, 5u, 0x3fe5f3e8ull, 0x0ull);
    {   /* 00558ba3 CALL 0x95719b */
        c->r[4] -= 4; wr32(c->r[4], 0x558ba8u);
        recomp_call(c, 0x95719bu);
    }
    s3_verify_return(c, 0x00558ba8u);
    s3_instruction(c, 0x00558ba8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00558ba8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00558baau, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00558bb0; }  /* 00558baa JGE 0x558bb0 */
    s3_instruction(c, 0x00558bacu, 2u, 0xf633ull, 0x0ull);
    {   /* 00558bac XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00558baeu, 2u, 0x40ebull, 0x0ull);
    goto L_00558bf0;  /* 00558bae JMP 0x558bf0 */
L_00558bb0: ;
    s3_instruction(c, 0x00558bb0u, 6u, 0x8048b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x804u);  /* 00558bb0 LEA ECX,dword ptr [EBX + 0x804] */
    s3_instruction(c, 0x00558bb6u, 5u, 0xfffffaf6e8ull, 0x0ull);
    {   /* 00558bb6 CALL 0x5586b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x558bbbu);
        CALL_FN(005586b1);
    }
    s3_verify_return(c, 0x00558bbbu);
    s3_instruction(c, 0x00558bbbu, 7u, 0x7ecbb83ull, 0x0ull);
    {   /* 00558bbb CMP dword ptr [EBX + 0x7ec],0x0 */
        uint32_t ad_ = (c->r[3] + 0x7ecu);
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
    s3_instruction(c, 0x00558bc2u, 2u, 0x2c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00558bf0; }  /* 00558bc2 JNE 0x558bf0 */
    s3_instruction(c, 0x00558bc4u, 5u, 0xd768ull, 0x0ull);
    {   /* 00558bc4 PUSH 0xd7 */
        uint32_t v_ = 0xd7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00558bc9u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00558bc9 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00558bccu, 5u, 0x193dfde8ull, 0x0ull);
    {   /* 00558bcc CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x558bd1u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00558bd1u);
    s3_instruction(c, 0x00558bd1u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00558bd1 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00558bd7u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00558bd7 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00558bdau, 1u, 0x50ull, 0x0ull);
    {   /* 00558bda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00558bdbu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00558bdb MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00558bdfu, 5u, 0xfff3d797e8ull, 0x0ull);
    {   /* 00558bdf CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x558be4u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00558be4u);
    s3_instruction(c, 0x00558be4u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00558be4 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00558be8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00558be8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00558bebu, 5u, 0xffed0101e8ull, 0x0ull);
    {   /* 00558beb CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x558bf0u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00558bf0u);
L_00558bf0: ;
    s3_instruction(c, 0x00558bf0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00558bf0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00558bf4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00558bf4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00558bf7u, 5u, 0xfffe0831e8ull, 0x0ull);
    {   /* 00558bf7 CALL 0x53942d */
        c->r[4] -= 4; wr32(c->r[4], 0x558bfcu);
        recomp_call(c, 0x53942du);
    }
    s3_verify_return(c, 0x00558bfcu);
    s3_instruction(c, 0x00558bfcu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00558bfc MOV EAX,ESI */
L_00558bfe: ;
    s3_instruction(c, 0x00558bfeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00558bfe MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00558c01u, 1u, 0x5eull, 0x0ull);
    {   /* 00558c01 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00558c02u, 1u, 0x5bull, 0x0ull);
    {   /* 00558c02 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00558c03u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00558c03 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00558c0au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00558c0a LEAVE */
    s3_instruction(c, 0x00558c0bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00558c0b RET */
}
void fn_0055f1a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0055f1a5u, 1u, 0x56ull, 0x0ull);
    {   /* 0055f1a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055f1a6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0055f1a6 MOV ESI,ECX */
    s3_instruction(c, 0x0055f1a8u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0055f1a8 CALL 0x55f1c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x55f1adu);
        CALL_FN(0055f1c9);
    }
    s3_verify_return(c, 0x0055f1adu);
    s3_instruction(c, 0x0055f1adu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0055f1ad TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0055f1b2u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0055f1c2; }  /* 0055f1b2 JE 0x55f1c2 */
    s3_instruction(c, 0x0055f1b4u, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 0055f1b4 LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x0055f1b7u, 1u, 0x50ull, 0x0ull);
    {   /* 0055f1b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055f1b8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0055f1b8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0055f1bdu, 5u, 0xffea402be8ull, 0x0ull);
    {   /* 0055f1bd CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x55f1c2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0055f1c2u);
L_0055f1c2: ;
    s3_instruction(c, 0x0055f1c2u, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 0055f1c2 LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x0055f1c5u, 1u, 0x5eull, 0x0ull);
    {   /* 0055f1c5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0055f1c6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0055f1c6 RET 0x4 */
}
void fn_0055f1c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0055f1c9u, 5u, 0xa8d798b8ull, 0x0ull);
    c->r[0] = 0xa8d798u;  /* 0055f1c9 MOV EAX,0xa8d798 */
    s3_instruction(c, 0x0055f1ceu, 5u, 0x5019c5e8ull, 0x0ull);
    {   /* 0055f1ce CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x55f1d3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0055f1d3u);
    s3_instruction(c, 0x0055f1d3u, 1u, 0x51ull, 0x0ull);
    {   /* 0055f1d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055f1d4u, 1u, 0x53ull, 0x0ull);
    {   /* 0055f1d4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055f1d5u, 1u, 0x56ull, 0x0ull);
    {   /* 0055f1d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055f1d6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0055f1d6 MOV ESI,ECX */
    s3_instruction(c, 0x0055f1d8u, 7u, 0xaf4ad4f446c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff4u), (uint32_t)(0xaf4ad4u));  /* 0055f1d8 MOV dword ptr [ESI + -0xc],0xaf4ad4 */
    s3_instruction(c, 0x0055f1dfu, 7u, 0xaf4a88f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf4a88u));  /* 0055f1df MOV dword ptr [ESI + -0x8],0xaf4a88 */
    s3_instruction(c, 0x0055f1e6u, 7u, 0xaf4a84fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf4a84u));  /* 0055f1e6 MOV dword ptr [ESI + -0x4],0xaf4a84 */
    s3_instruction(c, 0x0055f1edu, 1u, 0x57ull, 0x0ull);
    {   /* 0055f1ed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055f1eeu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0055f1ee MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0055f1f1u, 6u, 0xaf4a8006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf4a80u));  /* 0055f1f1 MOV dword ptr [ESI],0xaf4a80 */
    s3_instruction(c, 0x0055f1f7u, 6u, 0x84c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84cu);  /* 0055f1f7 LEA ECX,dword ptr [ESI + 0x84c] */
    s3_instruction(c, 0x0055f1fdu, 7u, 0xdfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xdu));  /* 0055f1fd MOV dword ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0055f204u, 5u, 0x2e34e8ull, 0x0ull);
    {   /* 0055f204 CALL 0x56203d */
        c->r[4] -= 4; wr32(c->r[4], 0x55f209u);
        recomp_call(c, 0x56203du);
    }
    s3_verify_return(c, 0x0055f209u);
    s3_instruction(c, 0x0055f209u, 6u, 0x820868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x820u));  /* 0055f209 MOV EAX,dword ptr [ESI + 0x820] */
    s3_instruction(c, 0x0055f20fu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0055f20f XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0055f211u, 2u, 0xc33bull, 0x0ull);
    {   /* 0055f211 CMP EAX,EBX */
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
    s3_instruction(c, 0x0055f213u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0055f213 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0055f217u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0055f21f; }  /* 0055f217 JE 0x55f21f */
    s3_instruction(c, 0x0055f219u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0055f219 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0055f21bu, 1u, 0x50ull, 0x0ull);
    {   /* 0055f21b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055f21cu, 3u, 0x851ffull, 0x0ull);
    {   /* 0055f21c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x55f21fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0055f21fu);
L_0055f21f: ;
    s3_instruction(c, 0x0055f21fu, 6u, 0x81c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x81cu));  /* 0055f21f MOV EAX,dword ptr [ESI + 0x81c] */
    s3_instruction(c, 0x0055f225u, 2u, 0xc33bull, 0x0ull);
    {   /* 0055f225 CMP EAX,EBX */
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
    s3_instruction(c, 0x0055f227u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0055f227 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0055f22bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0055f233; }  /* 0055f22b JE 0x55f233 */
    s3_instruction(c, 0x0055f22du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0055f22d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0055f22fu, 1u, 0x50ull, 0x0ull);
    {   /* 0055f22f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055f230u, 3u, 0x851ffull, 0x0ull);
    {   /* 0055f230 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x55f233u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0055f233u);
L_0055f233: ;
    s3_instruction(c, 0x0055f233u, 6u, 0x818868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x818u));  /* 0055f233 MOV EAX,dword ptr [ESI + 0x818] */
    s3_instruction(c, 0x0055f239u, 2u, 0xc33bull, 0x0ull);
    {   /* 0055f239 CMP EAX,EBX */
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
    s3_instruction(c, 0x0055f23bu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0055f23b MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0055f23fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0055f247; }  /* 0055f23f JE 0x55f247 */
    s3_instruction(c, 0x0055f241u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0055f241 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0055f243u, 1u, 0x50ull, 0x0ull);
    {   /* 0055f243 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055f244u, 3u, 0x851ffull, 0x0ull);
    {   /* 0055f244 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x55f247u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0055f247u);
L_0055f247: ;
    s3_instruction(c, 0x0055f247u, 6u, 0x814868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x814u));  /* 0055f247 MOV EAX,dword ptr [ESI + 0x814] */
    s3_instruction(c, 0x0055f24du, 2u, 0xc33bull, 0x0ull);
    {   /* 0055f24d CMP EAX,EBX */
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
    s3_instruction(c, 0x0055f24fu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0055f24f MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0055f253u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0055f25b; }  /* 0055f253 JE 0x55f25b */
    s3_instruction(c, 0x0055f255u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0055f255 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0055f257u, 1u, 0x50ull, 0x0ull);
    {   /* 0055f257 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055f258u, 3u, 0x851ffull, 0x0ull);
    {   /* 0055f258 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x55f25bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0055f25bu);
L_0055f25b: ;
    s3_instruction(c, 0x0055f25bu, 6u, 0x810868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x810u));  /* 0055f25b MOV EAX,dword ptr [ESI + 0x810] */
    s3_instruction(c, 0x0055f261u, 2u, 0xc33bull, 0x0ull);
    {   /* 0055f261 CMP EAX,EBX */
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
    s3_instruction(c, 0x0055f263u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0055f263 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0055f267u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0055f26f; }  /* 0055f267 JE 0x55f26f */
    s3_instruction(c, 0x0055f269u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0055f269 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0055f26bu, 1u, 0x50ull, 0x0ull);
    {   /* 0055f26b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055f26cu, 3u, 0x851ffull, 0x0ull);
    {   /* 0055f26c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x55f26fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0055f26fu);
L_0055f26f: ;
    s3_instruction(c, 0x0055f26fu, 6u, 0x80c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x80cu));  /* 0055f26f MOV EAX,dword ptr [ESI + 0x80c] */
    s3_instruction(c, 0x0055f275u, 2u, 0xc33bull, 0x0ull);
    {   /* 0055f275 CMP EAX,EBX */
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
    s3_instruction(c, 0x0055f277u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0055f277 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0055f27bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0055f283; }  /* 0055f27b JE 0x55f283 */
    s3_instruction(c, 0x0055f27du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0055f27d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0055f27fu, 1u, 0x50ull, 0x0ull);
    {   /* 0055f27f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055f280u, 3u, 0x851ffull, 0x0ull);
    {   /* 0055f280 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x55f283u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0055f283u);
L_0055f283: ;
    s3_instruction(c, 0x0055f283u, 6u, 0x808868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x808u));  /* 0055f283 MOV EAX,dword ptr [ESI + 0x808] */
    s3_instruction(c, 0x0055f289u, 2u, 0xc33bull, 0x0ull);
    {   /* 0055f289 CMP EAX,EBX */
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
    s3_instruction(c, 0x0055f28bu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0055f28b MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0055f28fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0055f297; }  /* 0055f28f JE 0x55f297 */
    s3_instruction(c, 0x0055f291u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0055f291 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0055f293u, 1u, 0x50ull, 0x0ull);
    {   /* 0055f293 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055f294u, 3u, 0x851ffull, 0x0ull);
    {   /* 0055f294 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x55f297u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0055f297u);
L_0055f297: ;
    s3_instruction(c, 0x0055f297u, 5u, 0x4145c668ull, 0x0ull);
    {   /* 0055f297 PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055f29cu, 2u, 0x36aull, 0x0ull);
    {   /* 0055f29c PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055f29eu, 2u, 0x46aull, 0x0ull);
    {   /* 0055f29e PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055f2a0u, 6u, 0x7f8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x7f8u);  /* 0055f2a0 LEA EAX,dword ptr [ESI + 0x7f8] */
    s3_instruction(c, 0x0055f2a6u, 1u, 0x50ull, 0x0ull);
    {   /* 0055f2a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055f2a7u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0055f2a7 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0055f2abu, 5u, 0x501de8e8ull, 0x0ull);
    {   /* 0055f2ab CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x55f2b0u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0055f2b0u);
    s3_instruction(c, 0x0055f2b0u, 6u, 0x7f4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x7f4u));  /* 0055f2b0 MOV EAX,dword ptr [ESI + 0x7f4] */
    s3_instruction(c, 0x0055f2b6u, 2u, 0xc33bull, 0x0ull);
    {   /* 0055f2b6 CMP EAX,EBX */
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
    s3_instruction(c, 0x0055f2b8u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0055f2b8 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0055f2bcu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0055f2c4; }  /* 0055f2bc JE 0x55f2c4 */
    s3_instruction(c, 0x0055f2beu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0055f2be MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0055f2c0u, 1u, 0x50ull, 0x0ull);
    {   /* 0055f2c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055f2c1u, 3u, 0x851ffull, 0x0ull);
    {   /* 0055f2c1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x55f2c4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0055f2c4u);
L_0055f2c4: ;
    s3_instruction(c, 0x0055f2c4u, 6u, 0x7f0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x7f0u));  /* 0055f2c4 MOV EAX,dword ptr [ESI + 0x7f0] */
    s3_instruction(c, 0x0055f2cau, 2u, 0xc33bull, 0x0ull);
    {   /* 0055f2ca CMP EAX,EBX */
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
    s3_instruction(c, 0x0055f2ccu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0055f2cc MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0055f2d0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0055f2d8; }  /* 0055f2d0 JE 0x55f2d8 */
    s3_instruction(c, 0x0055f2d2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0055f2d2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0055f2d4u, 1u, 0x50ull, 0x0ull);
    {   /* 0055f2d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055f2d5u, 3u, 0x851ffull, 0x0ull);
    {   /* 0055f2d5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x55f2d8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0055f2d8u);
L_0055f2d8: ;
    s3_instruction(c, 0x0055f2d8u, 6u, 0x7ec868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x7ecu));  /* 0055f2d8 MOV EAX,dword ptr [ESI + 0x7ec] */
    s3_instruction(c, 0x0055f2deu, 2u, 0xc33bull, 0x0ull);
    {   /* 0055f2de CMP EAX,EBX */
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
    s3_instruction(c, 0x0055f2e0u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0055f2e0 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0055f2e4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0055f2ec; }  /* 0055f2e4 JE 0x55f2ec */
    s3_instruction(c, 0x0055f2e6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0055f2e6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0055f2e8u, 1u, 0x50ull, 0x0ull);
    {   /* 0055f2e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055f2e9u, 3u, 0x851ffull, 0x0ull);
    {   /* 0055f2e9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x55f2ecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0055f2ecu);
L_0055f2ec: ;
    s3_instruction(c, 0x0055f2ecu, 6u, 0x7e89e39ull, 0x0ull);
    {   /* 0055f2ec CMP dword ptr [ESI + 0x7e8],EBX */
        uint32_t ad_ = (c->r[6] + 0x7e8u);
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
    s3_instruction(c, 0x0055f2f2u, 6u, 0x7e4be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x7e4u);  /* 0055f2f2 LEA EDI,dword ptr [ESI + 0x7e4] */
    s3_instruction(c, 0x0055f2f8u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0055f2f8 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0055f2fcu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0055f309; }  /* 0055f2fc JE 0x55f309 */
    s3_instruction(c, 0x0055f2feu, 1u, 0x53ull, 0x0ull);
    {   /* 0055f2fe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055f2ffu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0055f2ff MOV ECX,EDI */
    s3_instruction(c, 0x0055f301u, 5u, 0xffff21e9e8ull, 0x0ull);
    {   /* 0055f301 CALL 0x5514ef */
        c->r[4] -= 4; wr32(c->r[4], 0x55f306u);
        recomp_call(c, 0x5514efu);
    }
    s3_verify_return(c, 0x0055f306u);
    s3_instruction(c, 0x0055f306u, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 0055f306 MOV dword ptr [EDI + 0x4],EBX */
L_0055f309: ;
    s3_instruction(c, 0x0055f309u, 6u, 0x7e09e39ull, 0x0ull);
    {   /* 0055f309 CMP dword ptr [ESI + 0x7e0],EBX */
        uint32_t ad_ = (c->r[6] + 0x7e0u);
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
    s3_instruction(c, 0x0055f30fu, 6u, 0x7dcbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x7dcu);  /* 0055f30f LEA EDI,dword ptr [ESI + 0x7dc] */
    s3_instruction(c, 0x0055f315u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0055f315 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0055f318u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0055f325; }  /* 0055f318 JE 0x55f325 */
    s3_instruction(c, 0x0055f31au, 1u, 0x53ull, 0x0ull);
    {   /* 0055f31a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055f31bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0055f31b MOV ECX,EDI */
    s3_instruction(c, 0x0055f31du, 5u, 0xffff21cde8ull, 0x0ull);
    {   /* 0055f31d CALL 0x5514ef */
        c->r[4] -= 4; wr32(c->r[4], 0x55f322u);
        recomp_call(c, 0x5514efu);
    }
    s3_verify_return(c, 0x0055f322u);
    s3_instruction(c, 0x0055f322u, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 0055f322 MOV dword ptr [EDI + 0x4],EBX */
L_0055f325: ;
    s3_instruction(c, 0x0055f325u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0055f325 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0055f329u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0055f329 MOV ECX,ESI */
    s3_instruction(c, 0x0055f32bu, 5u, 0xfffc9d05e8ull, 0x0ull);
    {   /* 0055f32b CALL 0x529035 */
        c->r[4] -= 4; wr32(c->r[4], 0x55f330u);
        recomp_call(c, 0x529035u);
    }
    s3_verify_return(c, 0x0055f330u);
    s3_instruction(c, 0x0055f330u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0055f330 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0055f333u, 1u, 0x5full, 0x0ull);
    {   /* 0055f333 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0055f334u, 1u, 0x5eull, 0x0ull);
    {   /* 0055f334 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0055f335u, 1u, 0x5bull, 0x0ull);
    {   /* 0055f335 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0055f336u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0055f336 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0055f33du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0055f33d LEAVE */
    s3_instruction(c, 0x0055f33eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055f33e RET */
}
