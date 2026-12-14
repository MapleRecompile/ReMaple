#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00560487(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00560487u, 5u, 0xa8dab8b8ull, 0x0ull);
    c->r[0] = 0xa8dab8u;  /* 00560487 MOV EAX,0xa8dab8 */
    s3_instruction(c, 0x0056048cu, 5u, 0x500707e8ull, 0x0ull);
    {   /* 0056048c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x560491u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00560491u);
    s3_instruction(c, 0x00560491u, 3u, 0x68ec83ull, 0x0ull);
    {   /* 00560491 SUB ESP,0x68 */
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
    s3_instruction(c, 0x00560494u, 1u, 0x53ull, 0x0ull);
    {   /* 00560494 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560495u, 1u, 0x56ull, 0x0ull);
    {   /* 00560495 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560496u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00560496 MOV EBX,ECX */
    s3_instruction(c, 0x00560498u, 1u, 0x57ull, 0x0ull);
    {   /* 00560498 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560499u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00560499 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0056049cu, 5u, 0xfffcbaa1e8ull, 0x0ull);
    {   /* 0056049c CALL 0x52bf42 */
        c->r[4] -= 4; wr32(c->r[4], 0x5604a1u);
        CALL_FN(0052bf42);
    }
    s3_verify_return(c, 0x005604a1u);
    s3_instruction(c, 0x005604a1u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005604a1 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005604a5u, 1u, 0x50ull, 0x0ull);
    {   /* 005604a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005604a6u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005604a6 MOV ECX,EBX */
    s3_instruction(c, 0x005604a8u, 5u, 0xfff39bc9e8ull, 0x0ull);
    {   /* 005604a8 CALL 0x49a076 */
        c->r[4] -= 4; wr32(c->r[4], 0x5604adu);
        CALL_FN(0049a076);
    }
    s3_verify_return(c, 0x005604adu);
    s3_instruction(c, 0x005604adu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005604ad OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005604b1u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 005604b1 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x005604b4u, 5u, 0xfffcbd69e8ull, 0x0ull);
    {   /* 005604b4 CALL 0x52c222 */
        c->r[4] -= 4; wr32(c->r[4], 0x5604b9u);
        CALL_FN(0052c222);
    }
    s3_verify_return(c, 0x005604b9u);
    s3_instruction(c, 0x005604b9u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 005604b9 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x005604bfu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 005604bf LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005604c2u, 1u, 0x50ull, 0x0ull);
    {   /* 005604c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005604c3u, 2u, 0xd6ffull, 0x0ull);
    {   /* 005604c3 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x5604c5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005604c5u);
    s3_instruction(c, 0x005604c5u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 005604c5 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x005604cau, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 005604ca LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005604cdu, 1u, 0x57ull, 0x0ull);
    {   /* 005604cd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005604ceu, 1u, 0x50ull, 0x0ull);
    {   /* 005604ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005604cfu, 5u, 0xffea26b8e8ull, 0x0ull);
    {   /* 005604cf CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x5604d4u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x005604d4u);
    s3_instruction(c, 0x005604d4u, 2u, 0xc085ull, 0x0ull);
    {   /* 005604d4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005604d6u, 1u, 0x59ull, 0x0ull);
    {   /* 005604d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005604d7u, 1u, 0x59ull, 0x0ull);
    {   /* 005604d7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005604d8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005604e0; }  /* 005604d8 JGE 0x5604e0 */
    s3_instruction(c, 0x005604dau, 1u, 0x50ull, 0x0ull);
    {   /* 005604da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005604dbu, 5u, 0x4ff904e8ull, 0x0ull);
    {   /* 005604db CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5604e0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005604e0u);
L_005604e0: ;
    s3_instruction(c, 0x005604e0u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005604e0 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005604e3u, 1u, 0x50ull, 0x0ull);
    {   /* 005604e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005604e4u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 005604e4 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005604ebu, 2u, 0xd6ffull, 0x0ull);
    {   /* 005604eb CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x5604edu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005604edu);
    s3_instruction(c, 0x005604edu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005604ed LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005604f0u, 1u, 0x57ull, 0x0ull);
    {   /* 005604f0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005604f1u, 1u, 0x50ull, 0x0ull);
    {   /* 005604f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005604f2u, 5u, 0xffea2695e8ull, 0x0ull);
    {   /* 005604f2 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x5604f7u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x005604f7u);
    s3_instruction(c, 0x005604f7u, 2u, 0xc085ull, 0x0ull);
    {   /* 005604f7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005604f9u, 1u, 0x59ull, 0x0ull);
    {   /* 005604f9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005604fau, 1u, 0x59ull, 0x0ull);
    {   /* 005604fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005604fbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00560503; }  /* 005604fb JGE 0x560503 */
    s3_instruction(c, 0x005604fdu, 1u, 0x50ull, 0x0ull);
    {   /* 005604fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005604feu, 5u, 0x4ff8e1e8ull, 0x0ull);
    {   /* 005604fe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x560503u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00560503u);
L_00560503: ;
    s3_instruction(c, 0x00560503u, 2u, 0x6aull, 0x0ull);
    {   /* 00560503 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560505u, 2u, 0x6aull, 0x0ull);
    {   /* 00560505 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560507u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00560507 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0056050au, 1u, 0x50ull, 0x0ull);
    {   /* 0056050a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056050bu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0056050b LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0056050eu, 1u, 0x50ull, 0x0ull);
    {   /* 0056050e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056050fu, 1u, 0x51ull, 0x0ull);
    {   /* 0056050f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560510u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00560510 MOV EAX,ESP */
    s3_instruction(c, 0x00560512u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00560512 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00560515u, 5u, 0x14da68ull, 0x0ull);
    {   /* 00560515 PUSH 0x14da */
        uint32_t v_ = 0x14dau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056051au, 1u, 0x50ull, 0x0ull);
    {   /* 0056051a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056051bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0056051b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0056051fu, 5u, 0x23e2e1e8ull, 0x0ull);
    {   /* 0056051f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x560524u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00560524u);
    s3_instruction(c, 0x00560524u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00560524 MOV ECX,EAX */
    s3_instruction(c, 0x00560526u, 5u, 0xffea5d67e8ull, 0x0ull);
    {   /* 00560526 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x56052bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0056052bu);
    s3_instruction(c, 0x0056052bu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0056052b LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0056052eu, 1u, 0x50ull, 0x0ull);
    {   /* 0056052e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056052fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0056052f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00560533u, 5u, 0xffea5f3ae8ull, 0x0ull);
    {   /* 00560533 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x560538u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00560538u);
    s3_instruction(c, 0x00560538u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00560538 MOV ECX,EAX */
    s3_instruction(c, 0x0056053au, 5u, 0xffea2141e8ull, 0x0ull);
    {   /* 0056053a CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x56053fu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0056053fu);
    s3_instruction(c, 0x0056053fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0056053f MOV ECX,EAX */
    s3_instruction(c, 0x00560541u, 5u, 0xffea354de8ull, 0x0ull);
    {   /* 00560541 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x560546u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00560546u);
    s3_instruction(c, 0x00560546u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00560546 MOV ECX,EAX */
    s3_instruction(c, 0x00560548u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00560548 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0056054cu, 5u, 0xffea2d61e8ull, 0x0ull);
    {   /* 0056054c CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x560551u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00560551u);
    s3_instruction(c, 0x00560551u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00560551 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00560554u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00560554 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00560557u, 6u, 0xc88b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xc8u);  /* 00560557 LEA ECX,dword ptr [EBX + 0xc8] */
    s3_instruction(c, 0x0056055du, 1u, 0x50ull, 0x0ull);
    {   /* 0056055d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056055eu, 5u, 0xffebdfc4e8ull, 0x0ull);
    {   /* 0056055e CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x560563u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00560563u);
    s3_instruction(c, 0x00560563u, 2u, 0xc085ull, 0x0ull);
    {   /* 00560563 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00560565u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00560574; }  /* 00560565 JGE 0x560574 */
    s3_instruction(c, 0x00560567u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00560567 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0056056cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00560574; }  /* 0056056c JE 0x560574 */
    s3_instruction(c, 0x0056056eu, 1u, 0x50ull, 0x0ull);
    {   /* 0056056e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056056fu, 5u, 0x4ff870e8ull, 0x0ull);
    {   /* 0056056f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x560574u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00560574u);
L_00560574: ;
    s3_instruction(c, 0x00560574u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00560574 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00560577u, 1u, 0x50ull, 0x0ull);
    {   /* 00560577 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560578u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00560578 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0056057cu, 5u, 0xffea239ce8ull, 0x0ull);
    {   /* 0056057c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x560581u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00560581u);
    s3_instruction(c, 0x00560581u, 2u, 0xc085ull, 0x0ull);
    {   /* 00560581 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00560583u, 1u, 0x59ull, 0x0ull);
    {   /* 00560583 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00560584u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0056058c; }  /* 00560584 JGE 0x56058c */
    s3_instruction(c, 0x00560586u, 1u, 0x50ull, 0x0ull);
    {   /* 00560586 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560587u, 5u, 0x4ff858e8ull, 0x0ull);
    {   /* 00560587 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x56058cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0056058cu);
L_0056058c: ;
    s3_instruction(c, 0x0056058cu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0056058c LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0056058fu, 1u, 0x50ull, 0x0ull);
    {   /* 0056058f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560590u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00560590 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00560594u, 5u, 0xffea2384e8ull, 0x0ull);
    {   /* 00560594 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x560599u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00560599u);
    s3_instruction(c, 0x00560599u, 2u, 0xc085ull, 0x0ull);
    {   /* 00560599 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0056059bu, 1u, 0x59ull, 0x0ull);
    {   /* 0056059b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0056059cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005605a4; }  /* 0056059c JGE 0x5605a4 */
    s3_instruction(c, 0x0056059eu, 1u, 0x50ull, 0x0ull);
    {   /* 0056059e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056059fu, 5u, 0x4ff840e8ull, 0x0ull);
    {   /* 0056059f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5605a4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005605a4u);
L_005605a4: ;
    s3_instruction(c, 0x005605a4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005605a4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005605a8u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 005605a8 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005605abu, 1u, 0x50ull, 0x0ull);
    {   /* 005605ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005605acu, 5u, 0xffea236ce8ull, 0x0ull);
    {   /* 005605ac CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5605b1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005605b1u);
    s3_instruction(c, 0x005605b1u, 2u, 0xc085ull, 0x0ull);
    {   /* 005605b1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005605b3u, 1u, 0x59ull, 0x0ull);
    {   /* 005605b3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005605b4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005605bc; }  /* 005605b4 JGE 0x5605bc */
    s3_instruction(c, 0x005605b6u, 1u, 0x50ull, 0x0ull);
    {   /* 005605b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005605b7u, 5u, 0x4ff828e8ull, 0x0ull);
    {   /* 005605b7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5605bcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005605bcu);
L_005605bc: ;
    s3_instruction(c, 0x005605bcu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 005605bc MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x005605beu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005605be LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005605c1u, 1u, 0x51ull, 0x0ull);
    {   /* 005605c1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005605c2u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005605c2 MOV ECX,EBX */
    s3_instruction(c, 0x005605c4u, 3u, 0x3450ffull, 0x0ull);
    {   /* 005605c4 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x5605c7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005605c7u);
    s3_instruction(c, 0x005605c7u, 2u, 0x30ffull, 0x0ull);
    {   /* 005605c7 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005605c9u, 6u, 0xcc8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xccu);  /* 005605c9 LEA ECX,dword ptr [EBX + 0xcc] */
    s3_instruction(c, 0x005605cfu, 5u, 0xffea21eae8ull, 0x0ull);
    {   /* 005605cf CALL 0x4027be */
        c->r[4] -= 4; wr32(c->r[4], 0x5605d4u);
        recomp_call(c, 0x4027beu);
    }
    s3_verify_return(c, 0x005605d4u);
    s3_instruction(c, 0x005605d4u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005605d4 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005605d7u, 2u, 0xc085ull, 0x0ull);
    {   /* 005605d7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005605d9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005605e1; }  /* 005605d9 JE 0x5605e1 */
    s3_instruction(c, 0x005605dbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005605db MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005605ddu, 1u, 0x50ull, 0x0ull);
    {   /* 005605dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005605deu, 3u, 0x851ffull, 0x0ull);
    {   /* 005605de CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5605e1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005605e1u);
L_005605e1: ;
    s3_instruction(c, 0x005605e1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005605e1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005605e4u, 1u, 0x5full, 0x0ull);
    {   /* 005605e4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005605e5u, 1u, 0x5eull, 0x0ull);
    {   /* 005605e5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005605e6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005605e6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005605edu, 1u, 0x5bull, 0x0ull);
    {   /* 005605ed POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005605eeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005605ee LEAVE */
    s3_instruction(c, 0x005605efu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005605ef RET 0x4 */
}
void fn_005605f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005605f2u, 5u, 0xa8daecb8ull, 0x0ull);
    c->r[0] = 0xa8daecu;  /* 005605f2 MOV EAX,0xa8daec */
    s3_instruction(c, 0x005605f7u, 5u, 0x50059ce8ull, 0x0ull);
    {   /* 005605f7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5605fcu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005605fcu);
    s3_instruction(c, 0x005605fcu, 3u, 0x24ec83ull, 0x0ull);
    {   /* 005605fc SUB ESP,0x24 */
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
    s3_instruction(c, 0x005605ffu, 1u, 0x53ull, 0x0ull);
    {   /* 005605ff PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560600u, 1u, 0x56ull, 0x0ull);
    {   /* 00560600 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560601u, 2u, 0xf633ull, 0x0ull);
    {   /* 00560601 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00560603u, 1u, 0x57ull, 0x0ull);
    {   /* 00560603 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560604u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00560604 MOV EBX,ECX */
    s3_instruction(c, 0x00560606u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00560606 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00560609u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00560609 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0056060cu, 1u, 0x50ull, 0x0ull);
    {   /* 0056060c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056060du, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0056060d MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00560610u, 5u, 0xffec5637e8ull, 0x0ull);
    {   /* 00560610 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x560615u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x00560615u);
    s3_instruction(c, 0x00560615u, 3u, 0xf07539ull, 0x0ull);
    {   /* 00560615 CMP dword ptr [EBP + -0x10],ESI */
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
    s3_instruction(c, 0x00560618u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00560618 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0056061cu, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 0056061c MOV EDI,0x80004003 */
    s3_instruction(c, 0x00560621u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00560634; }  /* 00560621 JNE 0x560634 */
    s3_instruction(c, 0x00560623u, 1u, 0x57ull, 0x0ull);
    {   /* 00560623 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560624u, 5u, 0x4ff7bbe8ull, 0x0ull);
    {   /* 00560624 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x560629u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00560629u);
    s3_instruction(c, 0x00560629u, 3u, 0xf07539ull, 0x0ull);
    {   /* 00560629 CMP dword ptr [EBP + -0x10],ESI */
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
    s3_instruction(c, 0x0056062cu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00560634; }  /* 0056062c JNE 0x560634 */
    s3_instruction(c, 0x0056062eu, 1u, 0x57ull, 0x0ull);
    {   /* 0056062e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056062fu, 5u, 0x4ff7b0e8ull, 0x0ull);
    {   /* 0056062f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x560634u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00560634u);
L_00560634: ;
    s3_instruction(c, 0x00560634u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00560634 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00560637u, 2u, 0xc63bull, 0x0ull);
    {   /* 00560637 CMP EAX,ESI */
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
    s3_instruction(c, 0x00560639u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00560639 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0056063cu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00560644; }  /* 0056063c JNE 0x560644 */
    s3_instruction(c, 0x0056063eu, 1u, 0x57ull, 0x0ull);
    {   /* 0056063e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056063fu, 5u, 0x4ff7a0e8ull, 0x0ull);
    {   /* 0056063f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x560644u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00560644u);
L_00560644: ;
    s3_instruction(c, 0x00560644u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00560644 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00560647u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00560647 MOV ESI,ECX */
    s3_instruction(c, 0x00560649u, 5u, 0xffeab2f9e8ull, 0x0ull);
    {   /* 00560649 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x56064eu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0056064eu);
    s3_instruction(c, 0x0056064eu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0056064e MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00560651u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00560651 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00560654u, 5u, 0xffeab2c7e8ull, 0x0ull);
    {   /* 00560654 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x560659u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x00560659u);
    s3_instruction(c, 0x00560659u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00560659 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0056065bu, 5u, 0xffffff68ull, 0x0ull);
    {   /* 0056065b PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560660u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00560660 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560663u, 1u, 0x50ull, 0x0ull);
    {   /* 00560663 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560664u, 2u, 0x6aull, 0x0ull);
    {   /* 00560664 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560666u, 2u, 0x6aull, 0x0ull);
    {   /* 00560666 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560668u, 1u, 0x56ull, 0x0ull);
    {   /* 00560668 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560669u, 6u, 0x8c91ffull, 0x0ull);
    {   /* 00560669 CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x56066fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0056066fu);
    s3_instruction(c, 0x0056066fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0056066f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00560671u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0056067f; }  /* 00560671 JGE 0x56067f */
    s3_instruction(c, 0x00560673u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00560673 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560678u, 1u, 0x56ull, 0x0ull);
    {   /* 00560678 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560679u, 1u, 0x50ull, 0x0ull);
    {   /* 00560679 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056067au, 5u, 0x4ff773e8ull, 0x0ull);
    {   /* 0056067a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x56067fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0056067fu);
L_0056067f: ;
    s3_instruction(c, 0x0056067fu, 2u, 0x36aull, 0x0ull);
    {   /* 0056067f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560681u, 5u, 0xff68ull, 0x0ull);
    {   /* 00560681 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560686u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00560686 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00560689u, 5u, 0xffea291de8ull, 0x0ull);
    {   /* 00560689 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x56068eu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0056068eu);
    s3_instruction(c, 0x0056068eu, 6u, 0xc8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xc8u));  /* 0056068e MOV EAX,dword ptr [EBX + 0xc8] */
    s3_instruction(c, 0x00560694u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00560694 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00560697u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00560697 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0056069au, 2u, 0xc085ull, 0x0ull);
    {   /* 0056069a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0056069cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0056069c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005606a0u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005606ab; }  /* 005606a0 JNE 0x5606ab */
    s3_instruction(c, 0x005606a2u, 1u, 0x57ull, 0x0ull);
    {   /* 005606a2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005606a3u, 5u, 0x4ff73ce8ull, 0x0ull);
    {   /* 005606a3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5606a8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005606a8u);
    s3_instruction(c, 0x005606a8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005606a8 MOV EAX,dword ptr [EBP + -0x10] */
L_005606ab: ;
    s3_instruction(c, 0x005606abu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005606ab MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005606adu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005606ad SUB ESP,0x10 */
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
    s3_instruction(c, 0x005606b0u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005606b0 MOV EDI,ESP */
    s3_instruction(c, 0x005606b2u, 3u, 0xe475ffull, 0x0ull);
    {   /* 005606b2 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005606b5u, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 005606b5 LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005606b8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005606b8 MOVSD */
    s3_instruction(c, 0x005606b9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005606b9 MOVSD */
    s3_instruction(c, 0x005606bau, 2u, 0x6aull, 0x0ull);
    {   /* 005606ba PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005606bcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005606bc MOVSD */
    s3_instruction(c, 0x005606bdu, 2u, 0x6aull, 0x0ull);
    {   /* 005606bd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005606bfu, 1u, 0x50ull, 0x0ull);
    {   /* 005606bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005606c0u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 005606c0 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x005606c3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005606c3 MOVSD */
    s3_instruction(c, 0x005606c4u, 6u, 0x8091ffull, 0x0ull);
    {   /* 005606c4 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x5606cau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005606cau);
    s3_instruction(c, 0x005606cau, 2u, 0xc085ull, 0x0ull);
    {   /* 005606ca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005606ccu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005606dc; }  /* 005606cc JGE 0x5606dc */
    s3_instruction(c, 0x005606ceu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 005606ce PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005606d3u, 3u, 0xe875ffull, 0x0ull);
    {   /* 005606d3 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005606d6u, 1u, 0x50ull, 0x0ull);
    {   /* 005606d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005606d7u, 5u, 0x4ff716e8ull, 0x0ull);
    {   /* 005606d7 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5606dcu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005606dcu);
L_005606dc: ;
    s3_instruction(c, 0x005606dcu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 005606dc LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005606dfu, 1u, 0x50ull, 0x0ull);
    {   /* 005606df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005606e0u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005606e0 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005606e4u, 5u, 0xffea2234e8ull, 0x0ull);
    {   /* 005606e4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5606e9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005606e9u);
    s3_instruction(c, 0x005606e9u, 2u, 0xc085ull, 0x0ull);
    {   /* 005606e9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005606ebu, 1u, 0x59ull, 0x0ull);
    {   /* 005606eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005606ecu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005606f4; }  /* 005606ec JGE 0x5606f4 */
    s3_instruction(c, 0x005606eeu, 1u, 0x50ull, 0x0ull);
    {   /* 005606ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005606efu, 5u, 0x4ff6f0e8ull, 0x0ull);
    {   /* 005606ef CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5606f4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005606f4u);
L_005606f4: ;
    s3_instruction(c, 0x005606f4u, 6u, 0x80838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x80u));  /* 005606f4 MOV EAX,dword ptr [EBX + 0x80] */
    s3_instruction(c, 0x005606fau, 2u, 0xc933ull, 0x0ull);
    {   /* 005606fa XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005606fcu, 2u, 0xc085ull, 0x0ull);
    {   /* 005606fc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005606feu, 2u, 0x27eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00560702; }  /* 005606fe JLE 0x560702 */
    s3_instruction(c, 0x00560700u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00560700 MOV ECX,EAX */
L_00560702: ;
    s3_instruction(c, 0x00560702u, 2u, 0x3c6aull, 0x0ull);
    {   /* 00560702 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560704u, 1u, 0x5eull, 0x0ull);
    {   /* 00560704 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00560705u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00560705 MOV EAX,ECX */
    s3_instruction(c, 0x00560707u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00560707 CDQ */
    s3_instruction(c, 0x00560708u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x560708u);  /* 00560708 IDIV ESI */
    s3_instruction(c, 0x0056070au, 2u, 0x3c6aull, 0x0ull);
    {   /* 0056070a PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056070cu, 6u, 0xccbb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0xccu);  /* 0056070c LEA EDI,dword ptr [EBX + 0xcc] */
    s3_instruction(c, 0x00560712u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00560712 MOV ESI,EAX */
    s3_instruction(c, 0x00560714u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00560714 MOV EAX,ECX */
    s3_instruction(c, 0x00560716u, 1u, 0x59ull, 0x0ull);
    {   /* 00560716 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00560717u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00560717 CDQ */
    s3_instruction(c, 0x00560718u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x560718u);  /* 00560718 IDIV ECX */
    s3_instruction(c, 0x0056071au, 2u, 0x56aull, 0x0ull);
    {   /* 0056071a PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056071cu, 1u, 0x51ull, 0x0ull);
    {   /* 0056071c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056071du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0056071d MOV ECX,ESP */
    s3_instruction(c, 0x0056071fu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0056071f MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00560722u, 1u, 0x57ull, 0x0ull);
    {   /* 00560722 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560723u, 3u, 0xe45589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 00560723 MOV dword ptr [EBP + -0x1c],EDX */
    s3_instruction(c, 0x00560726u, 5u, 0xffec7a97e8ull, 0x0ull);
    {   /* 00560726 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x56072bu);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x0056072bu);
    s3_instruction(c, 0x0056072bu, 1u, 0x56ull, 0x0ull);
    {   /* 0056072b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056072cu, 5u, 0xaf4bf8beull, 0x0ull);
    c->r[6] = 0xaf4bf8u;  /* 0056072c MOV ESI,0xaf4bf8 */
    s3_instruction(c, 0x00560731u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00560731 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00560734u, 1u, 0x56ull, 0x0ull);
    {   /* 00560734 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560735u, 1u, 0x50ull, 0x0ull);
    {   /* 00560735 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560736u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00560736 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0056073au, 5u, 0xffee540ce8ull, 0x0ull);
    {   /* 0056073a CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x56073fu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0056073fu);
    s3_instruction(c, 0x0056073fu, 1u, 0x59ull, 0x0ull);
    {   /* 0056073f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00560740u, 1u, 0x59ull, 0x0ull);
    {   /* 00560740 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00560741u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00560741 MOV ECX,ESP */
    s3_instruction(c, 0x00560743u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00560743 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00560746u, 1u, 0x50ull, 0x0ull);
    {   /* 00560746 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560747u, 5u, 0xffec7ac5e8ull, 0x0ull);
    {   /* 00560747 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x56074cu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0056074cu);
    s3_instruction(c, 0x0056074cu, 2u, 0xd6aull, 0x0ull);
    {   /* 0056074c PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056074eu, 2u, 0x146aull, 0x0ull);
    {   /* 0056074e PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560750u, 1u, 0x51ull, 0x0ull);
    {   /* 00560750 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560751u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00560751 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00560754u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00560754 MOV ECX,ESP */
    s3_instruction(c, 0x00560756u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00560756 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00560759u, 1u, 0x50ull, 0x0ull);
    {   /* 00560759 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056075au, 5u, 0xffec7a7ee8ull, 0x0ull);
    {   /* 0056075a CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x56075fu);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x0056075fu);
    s3_instruction(c, 0x0056075fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0056075f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00560763u, 5u, 0x4279c4e8ull, 0x0ull);
    {   /* 00560763 CALL 0x98812c */
        c->r[4] -= 4; wr32(c->r[4], 0x560768u);
        CALL_FN(0098812c);
    }
    s3_verify_return(c, 0x00560768u);
    s3_instruction(c, 0x00560768u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00560768 ADD ESP,0x18 */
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
    s3_instruction(c, 0x0056076bu, 2u, 0x56aull, 0x0ull);
    {   /* 0056076b PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056076du, 1u, 0x51ull, 0x0ull);
    {   /* 0056076d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056076eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0056076e MOV ECX,ESP */
    s3_instruction(c, 0x00560770u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00560770 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00560773u, 1u, 0x57ull, 0x0ull);
    {   /* 00560773 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560774u, 5u, 0xffec7a49e8ull, 0x0ull);
    {   /* 00560774 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x560779u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x00560779u);
    s3_instruction(c, 0x00560779u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00560779 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056077cu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0056077c LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0056077fu, 1u, 0x56ull, 0x0ull);
    {   /* 0056077f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560780u, 1u, 0x50ull, 0x0ull);
    {   /* 00560780 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560781u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00560781 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00560785u, 5u, 0xffee53c1e8ull, 0x0ull);
    {   /* 00560785 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x56078au);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0056078au);
    s3_instruction(c, 0x0056078au, 1u, 0x59ull, 0x0ull);
    {   /* 0056078a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0056078bu, 1u, 0x59ull, 0x0ull);
    {   /* 0056078b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0056078cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0056078c MOV ECX,ESP */
    s3_instruction(c, 0x0056078eu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0056078e MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00560791u, 1u, 0x50ull, 0x0ull);
    {   /* 00560791 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560792u, 5u, 0xffec7a7ae8ull, 0x0ull);
    {   /* 00560792 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x560797u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00560797u);
    s3_instruction(c, 0x00560797u, 2u, 0xd6aull, 0x0ull);
    {   /* 00560797 PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560799u, 2u, 0x696aull, 0x0ull);
    {   /* 00560799 PUSH 0x69 */
        uint32_t v_ = 0x69u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056079bu, 1u, 0x51ull, 0x0ull);
    {   /* 0056079b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056079cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0056079c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0056079fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0056079f MOV ECX,ESP */
    s3_instruction(c, 0x005607a1u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 005607a1 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x005607a4u, 1u, 0x50ull, 0x0ull);
    {   /* 005607a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005607a5u, 5u, 0xffec7a33e8ull, 0x0ull);
    {   /* 005607a5 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5607aau);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x005607aau);
    s3_instruction(c, 0x005607aau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005607aa MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005607aeu, 5u, 0x427979e8ull, 0x0ull);
    {   /* 005607ae CALL 0x98812c */
        c->r[4] -= 4; wr32(c->r[4], 0x5607b3u);
        CALL_FN(0098812c);
    }
    s3_verify_return(c, 0x005607b3u);
    s3_instruction(c, 0x005607b3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005607b3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005607b6u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005607b6 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005607bau, 3u, 0x18c483ull, 0x0ull);
    {   /* 005607ba ADD ESP,0x18 */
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
    s3_instruction(c, 0x005607bdu, 2u, 0xc085ull, 0x0ull);
    {   /* 005607bd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005607bfu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005607c7; }  /* 005607bf JE 0x5607c7 */
    s3_instruction(c, 0x005607c1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005607c1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005607c3u, 1u, 0x50ull, 0x0ull);
    {   /* 005607c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005607c4u, 3u, 0x851ffull, 0x0ull);
    {   /* 005607c4 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5607c7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005607c7u);
L_005607c7: ;
    s3_instruction(c, 0x005607c7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005607c7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005607cbu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005607cb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005607ceu, 5u, 0xffea5b0ce8ull, 0x0ull);
    {   /* 005607ce CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5607d3u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005607d3u);
    s3_instruction(c, 0x005607d3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005607d3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005607d6u, 1u, 0x5full, 0x0ull);
    {   /* 005607d6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005607d7u, 1u, 0x5eull, 0x0ull);
    {   /* 005607d7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005607d8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005607d8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005607dfu, 1u, 0x5bull, 0x0ull);
    {   /* 005607df POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005607e0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005607e0 LEAVE */
    s3_instruction(c, 0x005607e1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005607e1 RET 0x4 */
}
void fn_005607e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005607e4u, 5u, 0xa8db2fb8ull, 0x0ull);
    c->r[0] = 0xa8db2fu;  /* 005607e4 MOV EAX,0xa8db2f */
    s3_instruction(c, 0x005607e9u, 5u, 0x5003aae8ull, 0x0ull);
    {   /* 005607e9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5607eeu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005607eeu);
    s3_instruction(c, 0x005607eeu, 3u, 0x3cec83ull, 0x0ull);
    {   /* 005607ee SUB ESP,0x3c */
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
    s3_instruction(c, 0x005607f1u, 4u, 0xec6583ull, 0x0ull);
    {   /* 005607f1 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005607f5u, 1u, 0x53ull, 0x0ull);
    {   /* 005607f5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005607f6u, 1u, 0x56ull, 0x0ull);
    {   /* 005607f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005607f7u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 005607f7 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x005607fdu, 1u, 0x57ull, 0x0ull);
    {   /* 005607fd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005607feu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 005607fe LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00560801u, 1u, 0x50ull, 0x0ull);
    {   /* 00560801 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560802u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00560802 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x560804u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00560804u);
    s3_instruction(c, 0x00560804u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 00560804 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x00560809u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00560809 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0056080cu, 1u, 0x57ull, 0x0ull);
    {   /* 0056080c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056080du, 1u, 0x50ull, 0x0ull);
    {   /* 0056080d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056080eu, 5u, 0xffea2379e8ull, 0x0ull);
    {   /* 0056080e CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x560813u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00560813u);
    s3_instruction(c, 0x00560813u, 2u, 0xc085ull, 0x0ull);
    {   /* 00560813 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00560815u, 1u, 0x59ull, 0x0ull);
    {   /* 00560815 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00560816u, 1u, 0x59ull, 0x0ull);
    {   /* 00560816 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00560817u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0056081f; }  /* 00560817 JGE 0x56081f */
    s3_instruction(c, 0x00560819u, 1u, 0x50ull, 0x0ull);
    {   /* 00560819 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056081au, 5u, 0x4ff5c5e8ull, 0x0ull);
    {   /* 0056081a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x56081fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0056081fu);
L_0056081f: ;
    s3_instruction(c, 0x0056081fu, 2u, 0x16aull, 0x0ull);
    {   /* 0056081f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560821u, 1u, 0x5bull, 0x0ull);
    {   /* 00560821 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00560822u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00560822 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00560825u, 1u, 0x50ull, 0x0ull);
    {   /* 00560825 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560826u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00560826 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00560829u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00560829 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x56082bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0056082bu);
    s3_instruction(c, 0x0056082bu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0056082b LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0056082eu, 1u, 0x57ull, 0x0ull);
    {   /* 0056082e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056082fu, 1u, 0x50ull, 0x0ull);
    {   /* 0056082f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560830u, 5u, 0xffea2357e8ull, 0x0ull);
    {   /* 00560830 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x560835u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00560835u);
    s3_instruction(c, 0x00560835u, 2u, 0xf633ull, 0x0ull);
    {   /* 00560835 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00560837u, 2u, 0xc63bull, 0x0ull);
    {   /* 00560837 CMP EAX,ESI */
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
    s3_instruction(c, 0x00560839u, 1u, 0x59ull, 0x0ull);
    {   /* 00560839 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0056083au, 1u, 0x59ull, 0x0ull);
    {   /* 0056083a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0056083bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00560843; }  /* 0056083b JGE 0x560843 */
    s3_instruction(c, 0x0056083du, 1u, 0x50ull, 0x0ull);
    {   /* 0056083d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056083eu, 5u, 0x4ff5a1e8ull, 0x0ull);
    {   /* 0056083e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x560843u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00560843u);
L_00560843: ;
    s3_instruction(c, 0x00560843u, 1u, 0x56ull, 0x0ull);
    {   /* 00560843 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560844u, 1u, 0x56ull, 0x0ull);
    {   /* 00560844 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560845u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00560845 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00560848u, 1u, 0x50ull, 0x0ull);
    {   /* 00560848 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560849u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00560849 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0056084cu, 1u, 0x50ull, 0x0ull);
    {   /* 0056084c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056084du, 1u, 0x51ull, 0x0ull);
    {   /* 0056084d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056084eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0056084e MOV EAX,ESP */
    s3_instruction(c, 0x00560850u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00560850 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00560853u, 5u, 0x14db68ull, 0x0ull);
    {   /* 00560853 PUSH 0x14db */
        uint32_t v_ = 0x14dbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560858u, 1u, 0x50ull, 0x0ull);
    {   /* 00560858 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560859u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00560859 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0056085du, 5u, 0x23dfa3e8ull, 0x0ull);
    {   /* 0056085d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x560862u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00560862u);
    s3_instruction(c, 0x00560862u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00560862 MOV ECX,EAX */
    s3_instruction(c, 0x00560864u, 5u, 0xffea5a29e8ull, 0x0ull);
    {   /* 00560864 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x560869u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00560869u);
    s3_instruction(c, 0x00560869u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00560869 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0056086cu, 1u, 0x50ull, 0x0ull);
    {   /* 0056086c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056086du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0056086d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00560871u, 5u, 0xffea5bfce8ull, 0x0ull);
    {   /* 00560871 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x560876u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00560876u);
    s3_instruction(c, 0x00560876u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00560876 MOV ECX,EAX */
    s3_instruction(c, 0x00560878u, 5u, 0xffea1e03e8ull, 0x0ull);
    {   /* 00560878 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x56087du);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0056087du);
    s3_instruction(c, 0x0056087du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0056087d MOV ECX,EAX */
    s3_instruction(c, 0x0056087fu, 5u, 0xffea320fe8ull, 0x0ull);
    {   /* 0056087f CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x560884u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00560884u);
    s3_instruction(c, 0x00560884u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00560884 MOV ECX,EAX */
    s3_instruction(c, 0x00560886u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00560886 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0056088au, 5u, 0xffea2a23e8ull, 0x0ull);
    {   /* 0056088a CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x56088fu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0056088fu);
    s3_instruction(c, 0x0056088fu, 2u, 0xc63bull, 0x0ull);
    {   /* 0056088f CMP EAX,ESI */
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
    s3_instruction(c, 0x00560891u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00560891 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00560894u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00560894 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00560897u, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00560897 MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00560899u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005608b7; }  /* 00560899 JE 0x5608b7 */
    s3_instruction(c, 0x0056089bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0056089b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0056089eu, 1u, 0x50ull, 0x0ull);
    {   /* 0056089e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056089fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0056089f MOV ECX,EDI */
    s3_instruction(c, 0x005608a1u, 5u, 0xffea4a07e8ull, 0x0ull);
    {   /* 005608a1 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x5608a6u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x005608a6u);
    s3_instruction(c, 0x005608a6u, 2u, 0xc63bull, 0x0ull);
    {   /* 005608a6 CMP EAX,ESI */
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
    s3_instruction(c, 0x005608a8u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005608b7; }  /* 005608a8 JGE 0x5608b7 */
    s3_instruction(c, 0x005608aau, 5u, 0x800040023dull, 0x0ull);
    {   /* 005608aa CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x005608afu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005608b7; }  /* 005608af JE 0x5608b7 */
    s3_instruction(c, 0x005608b1u, 1u, 0x50ull, 0x0ull);
    {   /* 005608b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005608b2u, 5u, 0x4ff52de8ull, 0x0ull);
    {   /* 005608b2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5608b7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005608b7u);
L_005608b7: ;
    s3_instruction(c, 0x005608b7u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 005608b7 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x005608bau, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 005608ba LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x005608bdu, 1u, 0x50ull, 0x0ull);
    {   /* 005608bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005608beu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005608be MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005608c2u, 5u, 0xffea2056e8ull, 0x0ull);
    {   /* 005608c2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5608c7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005608c7u);
    s3_instruction(c, 0x005608c7u, 2u, 0xc63bull, 0x0ull);
    {   /* 005608c7 CMP EAX,ESI */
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
    s3_instruction(c, 0x005608c9u, 1u, 0x59ull, 0x0ull);
    {   /* 005608c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005608cau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005608d2; }  /* 005608ca JGE 0x5608d2 */
    s3_instruction(c, 0x005608ccu, 1u, 0x50ull, 0x0ull);
    {   /* 005608cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005608cdu, 5u, 0x4ff512e8ull, 0x0ull);
    {   /* 005608cd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5608d2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005608d2u);
L_005608d2: ;
    s3_instruction(c, 0x005608d2u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 005608d2 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005608d5u, 1u, 0x50ull, 0x0ull);
    {   /* 005608d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005608d6u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005608d6 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005608d9u, 5u, 0xffea203fe8ull, 0x0ull);
    {   /* 005608d9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5608deu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005608deu);
    s3_instruction(c, 0x005608deu, 2u, 0xc63bull, 0x0ull);
    {   /* 005608de CMP EAX,ESI */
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
    s3_instruction(c, 0x005608e0u, 1u, 0x59ull, 0x0ull);
    {   /* 005608e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005608e1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005608e9; }  /* 005608e1 JGE 0x5608e9 */
    s3_instruction(c, 0x005608e3u, 1u, 0x50ull, 0x0ull);
    {   /* 005608e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005608e4u, 5u, 0x4ff4fbe8ull, 0x0ull);
    {   /* 005608e4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5608e9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005608e9u);
L_005608e9: ;
    s3_instruction(c, 0x005608e9u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005608e9 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005608edu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 005608ed LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005608f0u, 1u, 0x50ull, 0x0ull);
    {   /* 005608f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005608f1u, 5u, 0xffea2027e8ull, 0x0ull);
    {   /* 005608f1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5608f6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005608f6u);
    s3_instruction(c, 0x005608f6u, 2u, 0xc63bull, 0x0ull);
    {   /* 005608f6 CMP EAX,ESI */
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
    s3_instruction(c, 0x005608f8u, 1u, 0x59ull, 0x0ull);
    {   /* 005608f8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005608f9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00560901; }  /* 005608f9 JGE 0x560901 */
    s3_instruction(c, 0x005608fbu, 1u, 0x50ull, 0x0ull);
    {   /* 005608fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005608fcu, 5u, 0x4ff4e3e8ull, 0x0ull);
    {   /* 005608fc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x560901u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00560901u);
L_00560901: ;
    s3_instruction(c, 0x00560901u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00560901 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00560904u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00560904 MOV EAX,EDI */
    s3_instruction(c, 0x00560906u, 1u, 0x5full, 0x0ull);
    {   /* 00560906 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00560907u, 1u, 0x5eull, 0x0ull);
    {   /* 00560907 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00560908u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00560908 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0056090fu, 1u, 0x5bull, 0x0ull);
    {   /* 0056090f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00560910u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00560910 LEAVE */
    s3_instruction(c, 0x00560911u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00560911 RET 0x4 */
}
void fn_00560914(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00560914u, 5u, 0xa8db54b8ull, 0x0ull);
    c->r[0] = 0xa8db54u;  /* 00560914 MOV EAX,0xa8db54 */
    s3_instruction(c, 0x00560919u, 5u, 0x50027ae8ull, 0x0ull);
    {   /* 00560919 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x56091eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0056091eu);
    s3_instruction(c, 0x0056091eu, 3u, 0x18ec83ull, 0x0ull);
    {   /* 0056091e SUB ESP,0x18 */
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
    s3_instruction(c, 0x00560921u, 1u, 0x53ull, 0x0ull);
    {   /* 00560921 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560922u, 1u, 0x56ull, 0x0ull);
    {   /* 00560922 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560923u, 1u, 0x57ull, 0x0ull);
    {   /* 00560923 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560924u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00560924 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00560926u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 00560926 CMP dword ptr [EBP + 0xc],EBX */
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
    s3_instruction(c, 0x00560929u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00560929 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0056092cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00560938; }  /* 0056092c JNE 0x560938 */
    s3_instruction(c, 0x0056092eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0056092e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560933u, 5u, 0x4ff4ace8ull, 0x0ull);
    {   /* 00560933 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x560938u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00560938u);
L_00560938: ;
    s3_instruction(c, 0x00560938u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00560938 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0056093bu, 5u, 0xffea95afe8ull, 0x0ull);
    {   /* 0056093b CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x560940u);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x00560940u);
    s3_instruction(c, 0x00560940u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00560940 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00560943u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 00560943 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x00560946u, 1u, 0x51ull, 0x0ull);
    {   /* 00560946 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560947u, 1u, 0x50ull, 0x0ull);
    {   /* 00560947 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560948u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00560948 MOV ECX,EDI */
    s3_instruction(c, 0x0056094au, 5u, 0xffeb9eaae8ull, 0x0ull);
    {   /* 0056094a CALL 0x41a7f9 */
        c->r[4] -= 4; wr32(c->r[4], 0x56094fu);
        recomp_call(c, 0x41a7f9u);
    }
    s3_verify_return(c, 0x0056094fu);
    s3_instruction(c, 0x0056094fu, 2u, 0xf633ull, 0x0ull);
    {   /* 0056094f XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00560951: ;
    s3_instruction(c, 0x00560951u, 2u, 0x206aull, 0x0ull);
    {   /* 00560951 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560953u, 1u, 0x58ull, 0x0ull);
    {   /* 00560953 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00560954u, 5u, 0x500837e8ull, 0x0ull);
    {   /* 00560954 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x560959u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00560959u);
    s3_instruction(c, 0x00560959u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00560959 MOV EAX,ESP */
    s3_instruction(c, 0x0056095bu, 1u, 0x53ull, 0x0ull);
    {   /* 0056095b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056095cu, 1u, 0x53ull, 0x0ull);
    {   /* 0056095c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056095du, 1u, 0x50ull, 0x0ull);
    {   /* 0056095d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056095eu, 1u, 0x56ull, 0x0ull);
    {   /* 0056095e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056095fu, 5u, 0xffeb4158e8ull, 0x0ull);
    {   /* 0056095f CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x560964u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x00560964u);
    s3_instruction(c, 0x00560964u, 1u, 0x59ull, 0x0ull);
    {   /* 00560964 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00560965u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00560965 MOV ECX,ESP */
    s3_instruction(c, 0x00560967u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00560967 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0056096au, 1u, 0x50ull, 0x0ull);
    {   /* 0056096a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056096bu, 5u, 0xffea2a12e8ull, 0x0ull);
    {   /* 0056096b CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x560970u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00560970u);
    s3_instruction(c, 0x00560970u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00560970 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00560973u, 1u, 0x50ull, 0x0ull);
    {   /* 00560973 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560974u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00560974 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00560977u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00560977 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0056097au, 5u, 0xffea1cbce8ull, 0x0ull);
    {   /* 0056097a CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x56097fu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0056097fu);
    s3_instruction(c, 0x0056097fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0056097f MOV ECX,EAX */
    s3_instruction(c, 0x00560981u, 5u, 0xffea2fafe8ull, 0x0ull);
    {   /* 00560981 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x560986u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00560986u);
    s3_instruction(c, 0x00560986u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00560986 MOV ECX,EAX */
    s3_instruction(c, 0x00560988u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00560988 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0056098cu, 5u, 0xffea2921e8ull, 0x0ull);
    {   /* 0056098c CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x560991u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00560991u);
    s3_instruction(c, 0x00560991u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00560991 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00560994u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00560994 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00560996u, 3u, 0xb00c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[6] * 4u);  /* 00560996 LEA ECX,dword ptr [EAX + ESI*0x4] */
    s3_instruction(c, 0x00560999u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00560999 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0056099cu, 1u, 0x50ull, 0x0ull);
    {   /* 0056099c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056099du, 5u, 0xffebdb85e8ull, 0x0ull);
    {   /* 0056099d CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x5609a2u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x005609a2u);
    s3_instruction(c, 0x005609a2u, 2u, 0xc33bull, 0x0ull);
    {   /* 005609a2 CMP EAX,EBX */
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
    s3_instruction(c, 0x005609a4u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005609b3; }  /* 005609a4 JGE 0x5609b3 */
    s3_instruction(c, 0x005609a6u, 5u, 0x800040023dull, 0x0ull);
    {   /* 005609a6 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x005609abu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005609b3; }  /* 005609ab JE 0x5609b3 */
    s3_instruction(c, 0x005609adu, 1u, 0x50ull, 0x0ull);
    {   /* 005609ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005609aeu, 5u, 0x4ff431e8ull, 0x0ull);
    {   /* 005609ae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5609b3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005609b3u);
L_005609b3: ;
    s3_instruction(c, 0x005609b3u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005609b3 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005609b6u, 1u, 0x50ull, 0x0ull);
    {   /* 005609b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005609b7u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005609b7 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005609bau, 5u, 0xffea1f5ee8ull, 0x0ull);
    {   /* 005609ba CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5609bfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005609bfu);
    s3_instruction(c, 0x005609bfu, 2u, 0xc33bull, 0x0ull);
    {   /* 005609bf CMP EAX,EBX */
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
    s3_instruction(c, 0x005609c1u, 1u, 0x59ull, 0x0ull);
    {   /* 005609c1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005609c2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005609ca; }  /* 005609c2 JGE 0x5609ca */
    s3_instruction(c, 0x005609c4u, 1u, 0x50ull, 0x0ull);
    {   /* 005609c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005609c5u, 5u, 0x4ff41ae8ull, 0x0ull);
    {   /* 005609c5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5609cau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005609cau);
L_005609ca: ;
    s3_instruction(c, 0x005609cau, 1u, 0x46ull, 0x0ull);
    {   /* 005609ca INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005609cbu, 3u, 0xafe83ull, 0x0ull);
    {   /* 005609cb CMP ESI,0xa */
        uint32_t a_ = c->r[6], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005609ceu, 2u, 0x817cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00560951; }  /* 005609ce JL 0x560951 */
    s3_instruction(c, 0x005609d0u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005609d0 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005609d3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005609d3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005609d7u, 2u, 0xc33bull, 0x0ull);
    {   /* 005609d7 CMP EAX,EBX */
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
    s3_instruction(c, 0x005609d9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005609e1; }  /* 005609d9 JE 0x5609e1 */
    s3_instruction(c, 0x005609dbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005609db MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005609ddu, 1u, 0x50ull, 0x0ull);
    {   /* 005609dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005609deu, 3u, 0x851ffull, 0x0ull);
    {   /* 005609de CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5609e1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005609e1u);
L_005609e1: ;
    s3_instruction(c, 0x005609e1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005609e1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005609e4u, 3u, 0xd0658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffd0u);  /* 005609e4 LEA ESP,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005609e7u, 1u, 0x5full, 0x0ull);
    {   /* 005609e7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005609e8u, 1u, 0x5eull, 0x0ull);
    {   /* 005609e8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005609e9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005609e9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005609f0u, 1u, 0x5bull, 0x0ull);
    {   /* 005609f0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005609f1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005609f1 LEAVE */
    s3_instruction(c, 0x005609f2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005609f2 RET 0x8 */
}
void fn_005609f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005609f5u, 1u, 0x56ull, 0x0ull);
    {   /* 005609f5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005609f6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005609f6 MOV ESI,ECX */
    s3_instruction(c, 0x005609f8u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 005609f8 CALL 0x560a19 */
        c->r[4] -= 4; wr32(c->r[4], 0x5609fdu);
        CALL_FN(00560a19);
    }
    s3_verify_return(c, 0x005609fdu);
    s3_instruction(c, 0x005609fdu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005609fd TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00560a02u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00560a12; }  /* 00560a02 JE 0x560a12 */
    s3_instruction(c, 0x00560a04u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00560a04 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00560a07u, 1u, 0x50ull, 0x0ull);
    {   /* 00560a07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560a08u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00560a08 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00560a0du, 5u, 0xffea27dbe8ull, 0x0ull);
    {   /* 00560a0d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x560a12u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00560a12u);
L_00560a12: ;
    s3_instruction(c, 0x00560a12u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00560a12 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00560a15u, 1u, 0x5eull, 0x0ull);
    {   /* 00560a15 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00560a16u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00560a16 RET 0x4 */
}
void fn_00560a19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00560a19u, 5u, 0xa8db76b8ull, 0x0ull);
    c->r[0] = 0xa8db76u;  /* 00560a19 MOV EAX,0xa8db76 */
    s3_instruction(c, 0x00560a1eu, 5u, 0x500175e8ull, 0x0ull);
    {   /* 00560a1e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x560a23u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00560a23u);
    s3_instruction(c, 0x00560a23u, 1u, 0x51ull, 0x0ull);
    {   /* 00560a23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560a24u, 1u, 0x56ull, 0x0ull);
    {   /* 00560a24 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560a25u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00560a25 MOV ESI,ECX */
    s3_instruction(c, 0x00560a27u, 7u, 0xaf4bbcf846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf4bbcu));  /* 00560a27 MOV dword ptr [ESI + -0x8],0xaf4bbc */
    s3_instruction(c, 0x00560a2eu, 7u, 0xaf4b70fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf4b70u));  /* 00560a2e MOV dword ptr [ESI + -0x4],0xaf4b70 */
    s3_instruction(c, 0x00560a35u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00560a35 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00560a38u, 6u, 0xaf4b6c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf4b6cu));  /* 00560a38 MOV dword ptr [ESI],0xaf4b6c */
    s3_instruction(c, 0x00560a3eu, 6u, 0xc4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc4u));  /* 00560a3e MOV EAX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x00560a44u, 2u, 0xc085ull, 0x0ull);
    {   /* 00560a44 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00560a46u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00560a46 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00560a4du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00560a55; }  /* 00560a4d JE 0x560a55 */
    s3_instruction(c, 0x00560a4fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00560a4f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00560a51u, 1u, 0x50ull, 0x0ull);
    {   /* 00560a51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560a52u, 3u, 0x851ffull, 0x0ull);
    {   /* 00560a52 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x560a55u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00560a55u);
L_00560a55: ;
    s3_instruction(c, 0x00560a55u, 6u, 0xc0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc0u));  /* 00560a55 MOV EAX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x00560a5bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00560a5b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00560a5fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00560a5f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00560a61u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00560a69; }  /* 00560a61 JE 0x560a69 */
    s3_instruction(c, 0x00560a63u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00560a63 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00560a65u, 1u, 0x50ull, 0x0ull);
    {   /* 00560a65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560a66u, 3u, 0x851ffull, 0x0ull);
    {   /* 00560a66 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x560a69u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00560a69u);
L_00560a69: ;
    s3_instruction(c, 0x00560a69u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00560a69 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00560a6du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00560a6d MOV ECX,ESI */
    s3_instruction(c, 0x00560a6fu, 5u, 0xfffcb733e8ull, 0x0ull);
    {   /* 00560a6f CALL 0x52c1a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x560a74u);
        CALL_FN(0052c1a7);
    }
    s3_verify_return(c, 0x00560a74u);
    s3_instruction(c, 0x00560a74u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00560a74 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00560a77u, 1u, 0x5eull, 0x0ull);
    {   /* 00560a77 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00560a78u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00560a78 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00560a7fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00560a7f LEAVE */
    s3_instruction(c, 0x00560a80u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00560a80 RET */
}
void fn_005613f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005613f6u, 1u, 0x56ull, 0x0ull);
    {   /* 005613f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005613f7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005613f7 MOV ESI,ECX */
    s3_instruction(c, 0x005613f9u, 5u, 0xfffc79bee8ull, 0x0ull);
    {   /* 005613f9 CALL 0x528dbc */
        c->r[4] -= 4; wr32(c->r[4], 0x5613feu);
        CALL_FN(00528dbc);
    }
    s3_verify_return(c, 0x005613feu);
    s3_instruction(c, 0x005613feu, 7u, 0x7eca683ull, 0x0ull);
    {   /* 005613fe AND dword ptr [ESI + 0x7ec],0x0 */
        uint32_t ad_ = (c->r[6] + 0x7ecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00561405u, 7u, 0x7f4a683ull, 0x0ull);
    {   /* 00561405 AND dword ptr [ESI + 0x7f4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x7f4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0056140cu, 6u, 0xaf4c5406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf4c54u));  /* 0056140c MOV dword ptr [ESI],0xaf4c54 */
    s3_instruction(c, 0x00561412u, 7u, 0xaf4c080446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf4c08u));  /* 00561412 MOV dword ptr [ESI + 0x4],0xaf4c08 */
    s3_instruction(c, 0x00561419u, 7u, 0xaf4c040846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf4c04u));  /* 00561419 MOV dword ptr [ESI + 0x8],0xaf4c04 */
    s3_instruction(c, 0x00561420u, 7u, 0xaf4c000c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf4c00u));  /* 00561420 MOV dword ptr [ESI + 0xc],0xaf4c00 */
    s3_instruction(c, 0x00561427u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00561427 MOV EAX,ESI */
    s3_instruction(c, 0x00561429u, 1u, 0x5eull, 0x0ull);
    {   /* 00561429 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0056142au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0056142a RET */
}
void fn_0056142f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0056142fu, 1u, 0x56ull, 0x0ull);
    {   /* 0056142f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561430u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00561430 MOV ESI,ECX */
    s3_instruction(c, 0x00561432u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00561432 CALL 0x561453 */
        c->r[4] -= 4; wr32(c->r[4], 0x561437u);
        CALL_FN(00561453);
    }
    s3_verify_return(c, 0x00561437u);
    s3_instruction(c, 0x00561437u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00561437 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0056143cu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0056144c; }  /* 0056143c JE 0x56144c */
    s3_instruction(c, 0x0056143eu, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 0056143e LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x00561441u, 1u, 0x50ull, 0x0ull);
    {   /* 00561441 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561442u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00561442 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00561447u, 5u, 0xffea1da1e8ull, 0x0ull);
    {   /* 00561447 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x56144cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0056144cu);
L_0056144c: ;
    s3_instruction(c, 0x0056144cu, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 0056144c LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x0056144fu, 1u, 0x5eull, 0x0ull);
    {   /* 0056144f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00561450u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00561450 RET 0x4 */
}
void fn_00561453(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00561453u, 5u, 0xa8dc62b8ull, 0x0ull);
    c->r[0] = 0xa8dc62u;  /* 00561453 MOV EAX,0xa8dc62 */
    s3_instruction(c, 0x00561458u, 5u, 0x4ff73be8ull, 0x0ull);
    {   /* 00561458 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x56145du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0056145du);
    s3_instruction(c, 0x0056145du, 1u, 0x51ull, 0x0ull);
    {   /* 0056145d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056145eu, 1u, 0x53ull, 0x0ull);
    {   /* 0056145e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056145fu, 1u, 0x56ull, 0x0ull);
    {   /* 0056145f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561460u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00561460 MOV ESI,ECX */
    s3_instruction(c, 0x00561462u, 7u, 0xaf4c54f446c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff4u), (uint32_t)(0xaf4c54u));  /* 00561462 MOV dword ptr [ESI + -0xc],0xaf4c54 */
    s3_instruction(c, 0x00561469u, 7u, 0xaf4c08f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf4c08u));  /* 00561469 MOV dword ptr [ESI + -0x8],0xaf4c08 */
    s3_instruction(c, 0x00561470u, 7u, 0xaf4c04fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf4c04u));  /* 00561470 MOV dword ptr [ESI + -0x4],0xaf4c04 */
    s3_instruction(c, 0x00561477u, 1u, 0x57ull, 0x0ull);
    {   /* 00561477 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561478u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00561478 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0056147bu, 6u, 0xaf4c0006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf4c00u));  /* 0056147b MOV dword ptr [ESI],0xaf4c00 */
    s3_instruction(c, 0x00561481u, 6u, 0x7e4be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x7e4u);  /* 00561481 LEA EDI,dword ptr [ESI + 0x7e4] */
    s3_instruction(c, 0x00561487u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00561487 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00561489u, 3u, 0x45f39ull, 0x0ull);
    {   /* 00561489 CMP dword ptr [EDI + 0x4],EBX */
        uint32_t ad_ = (c->r[7] + 0x4u);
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
    s3_instruction(c, 0x0056148cu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0056148c MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00561493u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005614a0; }  /* 00561493 JE 0x5614a0 */
    s3_instruction(c, 0x00561495u, 1u, 0x53ull, 0x0ull);
    {   /* 00561495 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561496u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00561496 MOV ECX,EDI */
    s3_instruction(c, 0x00561498u, 5u, 0xffff0052e8ull, 0x0ull);
    {   /* 00561498 CALL 0x5514ef */
        c->r[4] -= 4; wr32(c->r[4], 0x56149du);
        CALL_FN(005514ef);
    }
    s3_verify_return(c, 0x0056149du);
    s3_instruction(c, 0x0056149du, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 0056149d MOV dword ptr [EDI + 0x4],EBX */
L_005614a0: ;
    s3_instruction(c, 0x005614a0u, 6u, 0x7e09e39ull, 0x0ull);
    {   /* 005614a0 CMP dword ptr [ESI + 0x7e0],EBX */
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
    s3_instruction(c, 0x005614a6u, 6u, 0x7dcbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x7dcu);  /* 005614a6 LEA EDI,dword ptr [ESI + 0x7dc] */
    s3_instruction(c, 0x005614acu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005614ac MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005614afu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005614bc; }  /* 005614af JE 0x5614bc */
    s3_instruction(c, 0x005614b1u, 1u, 0x53ull, 0x0ull);
    {   /* 005614b1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005614b2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005614b2 MOV ECX,EDI */
    s3_instruction(c, 0x005614b4u, 5u, 0xffff0036e8ull, 0x0ull);
    {   /* 005614b4 CALL 0x5514ef */
        c->r[4] -= 4; wr32(c->r[4], 0x5614b9u);
        CALL_FN(005514ef);
    }
    s3_verify_return(c, 0x005614b9u);
    s3_instruction(c, 0x005614b9u, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 005614b9 MOV dword ptr [EDI + 0x4],EBX */
L_005614bc: ;
    s3_instruction(c, 0x005614bcu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005614bc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005614c0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005614c0 MOV ECX,ESI */
    s3_instruction(c, 0x005614c2u, 5u, 0xfffc7b6ee8ull, 0x0ull);
    {   /* 005614c2 CALL 0x529035 */
        c->r[4] -= 4; wr32(c->r[4], 0x5614c7u);
        CALL_FN(00529035);
    }
    s3_verify_return(c, 0x005614c7u);
    s3_instruction(c, 0x005614c7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005614c7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005614cau, 1u, 0x5full, 0x0ull);
    {   /* 005614ca POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005614cbu, 1u, 0x5eull, 0x0ull);
    {   /* 005614cb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005614ccu, 1u, 0x5bull, 0x0ull);
    {   /* 005614cc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005614cdu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005614cd MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005614d4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005614d4 LEAVE */
    s3_instruction(c, 0x005614d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005614d5 RET */
}
void fn_005617a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005617a1u, 8u, 0x9e04247c81ull, 0x0ull);
    {   /* 005617a1 CMP dword ptr [ESP + 0x4],0x9e */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x9eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005617a9u, 4u, 0x82474ffull, 0x0ull);
    {   /* 005617a9 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005617adu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005617ba; }  /* 005617ad JE 0x5617ba */
    s3_instruction(c, 0x005617afu, 4u, 0x82474ffull, 0x0ull);
    {   /* 005617af PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005617b3u, 5u, 0xfffcfb6de8ull, 0x0ull);
    {   /* 005617b3 CALL 0x531325 */
        c->r[4] -= 4; wr32(c->r[4], 0x5617b8u);
        CALL_FN(00531325);
    }
    s3_verify_return(c, 0x005617b8u);
    s3_instruction(c, 0x005617b8u, 2u, 0x8ebull, 0x0ull);
    goto L_005617c2;  /* 005617b8 JMP 0x5617c2 */
L_005617ba: ;
    s3_instruction(c, 0x005617bau, 3u, 0xf8c183ull, 0x0ull);
    {   /* 005617ba ADD ECX,-0x8 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x005617bdu, 5u, 0x3e8ull, 0x0ull);
    {   /* 005617bd CALL 0x5617c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x5617c2u);
        CALL_FN(005617c5);
    }
    s3_verify_return(c, 0x005617c2u);
L_005617c2: ;
    s3_instruction(c, 0x005617c2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005617c2 RET 0x8 */
}
void fn_005617c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005617c5u, 5u, 0xa8de65b8ull, 0x0ull);
    c->r[0] = 0xa8de65u;  /* 005617c5 MOV EAX,0xa8de65 */
    s3_instruction(c, 0x005617cau, 5u, 0x4ff3c9e8ull, 0x0ull);
    {   /* 005617ca CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5617cfu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005617cfu);
    s3_instruction(c, 0x005617cfu, 6u, 0xa0ec81ull, 0x0ull);
    {   /* 005617cf SUB ESP,0xa0 */
        uint32_t a_ = c->r[4], b_ = 0xa0u;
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
    s3_instruction(c, 0x005617d5u, 1u, 0x53ull, 0x0ull);
    {   /* 005617d5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005617d6u, 1u, 0x56ull, 0x0ull);
    {   /* 005617d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005617d7u, 3u, 0xd04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 005617d7 MOV dword ptr [EBP + -0x30],ECX */
    s3_instruction(c, 0x005617dau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005617da MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005617ddu, 1u, 0x57ull, 0x0ull);
    {   /* 005617dd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005617deu, 5u, 0xffea4e10e8ull, 0x0ull);
    {   /* 005617de CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5617e3u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x005617e3u);
    s3_instruction(c, 0x005617e3u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005617e3 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005617e6u, 3u, 0xe34588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffe3u), (uint8_t)((uint8_t)c->r[0]));  /* 005617e6 MOV byte ptr [EBP + -0x1d],AL */
    s3_instruction(c, 0x005617e9u, 5u, 0xffea4e3be8ull, 0x0ull);
    {   /* 005617e9 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5617eeu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005617eeu);
    s3_instruction(c, 0x005617eeu, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 005617ee MOV EBX,0xbf6300 */
    s3_instruction(c, 0x005617f3u, 1u, 0x53ull, 0x0ull);
    {   /* 005617f3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005617f4u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 005617f4 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005617f7u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 005617f7 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x005617fau, 5u, 0xffea1786e8ull, 0x0ull);
    {   /* 005617fa CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5617ffu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005617ffu);
    s3_instruction(c, 0x005617ffu, 2u, 0xff33ull, 0x0ull);
    {   /* 005617ff XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00561801u, 1u, 0x53ull, 0x0ull);
    {   /* 00561801 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561802u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00561802 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00561805u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00561805 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00561808u, 5u, 0xffea1778e8ull, 0x0ull);
    {   /* 00561808 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x56180du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0056180du);
    s3_instruction(c, 0x0056180du, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0056180d LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00561810u, 1u, 0x50ull, 0x0ull);
    {   /* 00561810 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561811u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00561811 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00561814u, 1u, 0x50ull, 0x0ull);
    {   /* 00561814 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561815u, 1u, 0x51ull, 0x0ull);
    {   /* 00561815 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561816u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00561816 MOV EAX,ESP */
    s3_instruction(c, 0x00561818u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00561818 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0056181bu, 5u, 0x150968ull, 0x0ull);
    {   /* 0056181b PUSH 0x1509 */
        uint32_t v_ = 0x1509u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561820u, 1u, 0x50ull, 0x0ull);
    {   /* 00561820 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561821u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00561821 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00561825u, 5u, 0x23cfdbe8ull, 0x0ull);
    {   /* 00561825 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x56182au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0056182au);
    s3_instruction(c, 0x0056182au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0056182a MOV ECX,EAX */
    s3_instruction(c, 0x0056182cu, 5u, 0xffea4a61e8ull, 0x0ull);
    {   /* 0056182c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x561831u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00561831u);
    s3_instruction(c, 0x00561831u, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 00561831 LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00561837u, 1u, 0x50ull, 0x0ull);
    {   /* 00561837 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561838u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00561838 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0056183cu, 5u, 0xffea4c31e8ull, 0x0ull);
    {   /* 0056183c CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x561841u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00561841u);
    s3_instruction(c, 0x00561841u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00561841 MOV ECX,EAX */
    s3_instruction(c, 0x00561843u, 5u, 0xffea0e38e8ull, 0x0ull);
    {   /* 00561843 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x561848u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00561848u);
    s3_instruction(c, 0x00561848u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00561848 MOV ECX,EAX */
    s3_instruction(c, 0x0056184au, 5u, 0xffea2244e8ull, 0x0ull);
    {   /* 0056184a CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x56184fu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0056184fu);
    s3_instruction(c, 0x0056184fu, 1u, 0x50ull, 0x0ull);
    {   /* 0056184f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561850u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00561850 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00561853u, 1u, 0x50ull, 0x0ull);
    {   /* 00561853 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561854u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00561854 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00561858u, 5u, 0xffeb327de8ull, 0x0ull);
    {   /* 00561858 CALL 0x414ada */
        c->r[4] -= 4; wr32(c->r[4], 0x56185du);
        recomp_call(c, 0x414adau);
    }
    s3_verify_return(c, 0x0056185du);
    s3_instruction(c, 0x0056185du, 1u, 0x59ull, 0x0ull);
    {   /* 0056185d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0056185eu, 1u, 0x59ull, 0x0ull);
    {   /* 0056185e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0056185fu, 1u, 0x50ull, 0x0ull);
    {   /* 0056185f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561860u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00561860 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00561863u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00561863 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00561867u, 5u, 0xffeb8fe6e8ull, 0x0ull);
    {   /* 00561867 CALL 0x41a852 */
        c->r[4] -= 4; wr32(c->r[4], 0x56186cu);
        recomp_call(c, 0x41a852u);
    }
    s3_verify_return(c, 0x0056186cu);
    s3_instruction(c, 0x0056186cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0056186c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0056186fu, 5u, 0xffea0f3de8ull, 0x0ull);
    {   /* 0056186f CALL 0x4027b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x561874u);
        recomp_call(c, 0x4027b1u);
    }
    s3_verify_return(c, 0x00561874u);
    s3_instruction(c, 0x00561874u, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 00561874 LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x0056187au, 1u, 0x50ull, 0x0ull);
    {   /* 0056187a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056187bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0056187b MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0056187fu, 5u, 0xffea1099e8ull, 0x0ull);
    {   /* 0056187f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x561884u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00561884u);
    s3_instruction(c, 0x00561884u, 2u, 0xc73bull, 0x0ull);
    {   /* 00561884 CMP EAX,EDI */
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
    s3_instruction(c, 0x00561886u, 1u, 0x59ull, 0x0ull);
    {   /* 00561886 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00561887u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0056188f; }  /* 00561887 JGE 0x56188f */
    s3_instruction(c, 0x00561889u, 1u, 0x50ull, 0x0ull);
    {   /* 00561889 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056188au, 5u, 0x4fe555e8ull, 0x0ull);
    {   /* 0056188a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x56188fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0056188fu);
L_0056188f: ;
    s3_instruction(c, 0x0056188fu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0056188f LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00561892u, 1u, 0x50ull, 0x0ull);
    {   /* 00561892 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561893u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00561893 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00561897u, 5u, 0xffea1081e8ull, 0x0ull);
    {   /* 00561897 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x56189cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0056189cu);
    s3_instruction(c, 0x0056189cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0056189c CMP EAX,EDI */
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
    s3_instruction(c, 0x0056189eu, 1u, 0x59ull, 0x0ull);
    {   /* 0056189e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0056189fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005618a7; }  /* 0056189f JGE 0x5618a7 */
    s3_instruction(c, 0x005618a1u, 1u, 0x50ull, 0x0ull);
    {   /* 005618a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005618a2u, 5u, 0x4fe53de8ull, 0x0ull);
    {   /* 005618a2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5618a7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005618a7u);
L_005618a7: ;
    s3_instruction(c, 0x005618a7u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 005618a7 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005618aau, 1u, 0x50ull, 0x0ull);
    {   /* 005618aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005618abu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 005618ab MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x005618afu, 5u, 0xffea1069e8ull, 0x0ull);
    {   /* 005618af CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5618b4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005618b4u);
    s3_instruction(c, 0x005618b4u, 2u, 0xc73bull, 0x0ull);
    {   /* 005618b4 CMP EAX,EDI */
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
    s3_instruction(c, 0x005618b6u, 1u, 0x59ull, 0x0ull);
    {   /* 005618b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005618b7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005618bf; }  /* 005618b7 JGE 0x5618bf */
    s3_instruction(c, 0x005618b9u, 1u, 0x50ull, 0x0ull);
    {   /* 005618b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005618bau, 5u, 0x4fe525e8ull, 0x0ull);
    {   /* 005618ba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5618bfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005618bfu);
L_005618bf: ;
    s3_instruction(c, 0x005618bfu, 1u, 0x57ull, 0x0ull);
    {   /* 005618bf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005618c0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005618c0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005618c3u, 5u, 0xffeb2cc4e8ull, 0x0ull);
    {   /* 005618c3 CALL 0x41458c */
        c->r[4] -= 4; wr32(c->r[4], 0x5618c8u);
        recomp_call(c, 0x41458cu);
    }
    s3_verify_return(c, 0x005618c8u);
    s3_instruction(c, 0x005618c8u, 2u, 0xc084ull, 0x0ull);
    {   /* 005618c8 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005618cau, 6u, 0x3cb850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00561c9b; }  /* 005618ca JNE 0x561c9b */
    s3_instruction(c, 0x005618d0u, 1u, 0x53ull, 0x0ull);
    {   /* 005618d0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005618d1u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 005618d1 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x005618d7u, 5u, 0xffea16a9e8ull, 0x0ull);
    {   /* 005618d7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5618dcu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005618dcu);
    s3_instruction(c, 0x005618dcu, 1u, 0x53ull, 0x0ull);
    {   /* 005618dc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005618ddu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 005618dd LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005618e0u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 005618e0 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x005618e4u, 5u, 0xffea169ce8ull, 0x0ull);
    {   /* 005618e4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5618e9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005618e9u);
    s3_instruction(c, 0x005618e9u, 3u, 0xe47d39ull, 0x0ull);
    {   /* 005618e9 CMP dword ptr [EBP + -0x1c],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x005618ecu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 005618ec MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x005618f0u, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 005618f0 MOV ESI,0x80004003 */
    s3_instruction(c, 0x005618f5u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00561908; }  /* 005618f5 JNE 0x561908 */
    s3_instruction(c, 0x005618f7u, 1u, 0x56ull, 0x0ull);
    {   /* 005618f7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005618f8u, 5u, 0x4fe4e7e8ull, 0x0ull);
    {   /* 005618f8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5618fdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005618fdu);
    s3_instruction(c, 0x005618fdu, 3u, 0xe47d39ull, 0x0ull);
    {   /* 005618fd CMP dword ptr [EBP + -0x1c],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x00561900u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00561908; }  /* 00561900 JNE 0x561908 */
    s3_instruction(c, 0x00561902u, 1u, 0x56ull, 0x0ull);
    {   /* 00561902 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561903u, 5u, 0x4fe4dce8ull, 0x0ull);
    {   /* 00561903 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x561908u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00561908u);
L_00561908: ;
    s3_instruction(c, 0x00561908u, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 00561908 CMP dword ptr [0xbf14ec],EDI */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x0056190eu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0056190e MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00561911u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00561911 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00561914u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0056191c; }  /* 00561914 JNE 0x56191c */
    s3_instruction(c, 0x00561916u, 1u, 0x56ull, 0x0ull);
    {   /* 00561916 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561917u, 5u, 0x4fe4c8e8ull, 0x0ull);
    {   /* 00561917 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x56191cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0056191cu);
L_0056191c: ;
    s3_instruction(c, 0x0056191cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 0056191c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0056191fu, 6u, 0xbf14ec3d8bull, 0x0ull);
    c->r[7] = rd32(0xbf14ecu);  /* 0056191f MOV EDI,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x00561925u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 00561925 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x0056192bu, 1u, 0x50ull, 0x0ull);
    {   /* 0056192b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056192cu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0056192c LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0056192fu, 1u, 0x50ull, 0x0ull);
    {   /* 0056192f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561930u, 5u, 0xc00614a468ull, 0x0ull);
    {   /* 00561930 PUSH 0xc00614a4 */
        uint32_t v_ = 0xc00614a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561935u, 5u, 0xffeaa00de8ull, 0x0ull);
    {   /* 00561935 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x56193au);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0056193au);
    s3_instruction(c, 0x0056193au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0056193a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0056193du, 1u, 0x50ull, 0x0ull);
    {   /* 0056193d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056193eu, 5u, 0xffea9fdde8ull, 0x0ull);
    {   /* 0056193e CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x561943u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x00561943u);
    s3_instruction(c, 0x00561943u, 1u, 0x50ull, 0x0ull);
    {   /* 00561943 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561944u, 5u, 0x9e68ull, 0x0ull);
    {   /* 00561944 PUSH 0x9e */
        uint32_t v_ = 0x9eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561949u, 5u, 0xcf68ull, 0x0ull);
    {   /* 00561949 PUSH 0xcf */
        uint32_t v_ = 0xcfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056194eu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0056194e LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00561951u, 1u, 0x50ull, 0x0ull);
    {   /* 00561951 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561952u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00561952 MOV ECX,EDI */
    s3_instruction(c, 0x00561954u, 5u, 0xffec5325e8ull, 0x0ull);
    {   /* 00561954 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x561959u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x00561959u);
    s3_instruction(c, 0x00561959u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00561959 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0056195cu, 1u, 0x50ull, 0x0ull);
    {   /* 0056195c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056195du, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0056195d MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00561961u, 5u, 0xffea0fb7e8ull, 0x0ull);
    {   /* 00561961 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x561966u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00561966u);
    s3_instruction(c, 0x00561966u, 2u, 0xc085ull, 0x0ull);
    {   /* 00561966 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00561968u, 1u, 0x59ull, 0x0ull);
    {   /* 00561968 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00561969u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00561971; }  /* 00561969 JGE 0x561971 */
    s3_instruction(c, 0x0056196bu, 1u, 0x50ull, 0x0ull);
    {   /* 0056196b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056196cu, 5u, 0x4fe473e8ull, 0x0ull);
    {   /* 0056196c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x561971u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00561971u);
L_00561971: ;
    s3_instruction(c, 0x00561971u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 00561971 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00561977u, 1u, 0x50ull, 0x0ull);
    {   /* 00561977 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561978u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00561978 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0056197cu, 5u, 0xffea0f9ce8ull, 0x0ull);
    {   /* 0056197c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x561981u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00561981u);
    s3_instruction(c, 0x00561981u, 2u, 0xc085ull, 0x0ull);
    {   /* 00561981 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00561983u, 1u, 0x59ull, 0x0ull);
    {   /* 00561983 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00561984u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0056198c; }  /* 00561984 JGE 0x56198c */
    s3_instruction(c, 0x00561986u, 1u, 0x50ull, 0x0ull);
    {   /* 00561986 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561987u, 5u, 0x4fe458e8ull, 0x0ull);
    {   /* 00561987 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x56198cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0056198cu);
L_0056198c: ;
    s3_instruction(c, 0x0056198cu, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 0056198c MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x00561992u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00561992 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00561995u, 1u, 0x50ull, 0x0ull);
    {   /* 00561995 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561996u, 5u, 0xfff2a20ae8ull, 0x0ull);
    {   /* 00561996 CALL 0x48bba5 */
        c->r[4] -= 4; wr32(c->r[4], 0x56199bu);
        recomp_call(c, 0x48bba5u);
    }
    s3_verify_return(c, 0x0056199bu);
    s3_instruction(c, 0x0056199bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0056199b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0056199du, 2u, 0x16aull, 0x0ull);
    {   /* 0056199d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056199fu, 1u, 0x50ull, 0x0ull);
    {   /* 0056199f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005619a0u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 005619a0 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x005619a3u, 5u, 0xffeaf637e8ull, 0x0ull);
    {   /* 005619a3 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x5619a8u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x005619a8u);
    s3_instruction(c, 0x005619a8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005619a8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005619abu, 2u, 0xc085ull, 0x0ull);
    {   /* 005619ab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005619adu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 005619ad MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x005619b1u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005619bc; }  /* 005619b1 JNE 0x5619bc */
    s3_instruction(c, 0x005619b3u, 1u, 0x56ull, 0x0ull);
    {   /* 005619b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005619b4u, 5u, 0x4fe42be8ull, 0x0ull);
    {   /* 005619b4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5619b9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005619b9u);
    s3_instruction(c, 0x005619b9u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005619b9 MOV EAX,dword ptr [EBP + -0x14] */
L_005619bc: ;
    s3_instruction(c, 0x005619bcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005619bc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005619beu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005619be SUB ESP,0x10 */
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
    s3_instruction(c, 0x005619c1u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005619c1 MOV EDI,ESP */
    s3_instruction(c, 0x005619c3u, 3u, 0x94758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff94u);  /* 005619c3 LEA ESI,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x005619c6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005619c6 MOVSD */
    s3_instruction(c, 0x005619c7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005619c7 MOVSD */
    s3_instruction(c, 0x005619c8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005619c8 MOVSD */
    s3_instruction(c, 0x005619c9u, 1u, 0x50ull, 0x0ull);
    {   /* 005619c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005619cau, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005619ca MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005619cdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005619cd MOVSD */
    s3_instruction(c, 0x005619ceu, 3u, 0x6451ffull, 0x0ull);
    {   /* 005619ce CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x5619d1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005619d1u);
    s3_instruction(c, 0x005619d1u, 2u, 0xc085ull, 0x0ull);
    {   /* 005619d1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005619d3u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005619e3; }  /* 005619d3 JGE 0x5619e3 */
    s3_instruction(c, 0x005619d5u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 005619d5 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005619dau, 3u, 0xf075ffull, 0x0ull);
    {   /* 005619da PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005619ddu, 1u, 0x50ull, 0x0ull);
    {   /* 005619dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005619deu, 5u, 0x4fe40fe8ull, 0x0ull);
    {   /* 005619de CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5619e3u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005619e3u);
L_005619e3: ;
    s3_instruction(c, 0x005619e3u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 005619e3 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x005619e6u, 1u, 0x50ull, 0x0ull);
    {   /* 005619e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005619e7u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 005619e7 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x005619ebu, 5u, 0xffea0f2de8ull, 0x0ull);
    {   /* 005619eb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5619f0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005619f0u);
    s3_instruction(c, 0x005619f0u, 2u, 0xc085ull, 0x0ull);
    {   /* 005619f0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005619f2u, 1u, 0x59ull, 0x0ull);
    {   /* 005619f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005619f3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005619fb; }  /* 005619f3 JGE 0x5619fb */
    s3_instruction(c, 0x005619f5u, 1u, 0x50ull, 0x0ull);
    {   /* 005619f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005619f6u, 5u, 0x4fe3e9e8ull, 0x0ull);
    {   /* 005619f6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5619fbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005619fbu);
L_005619fb: ;
    s3_instruction(c, 0x005619fbu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 005619fb LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x005619feu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 005619fe MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00561a02u, 5u, 0xffeb3c97e8ull, 0x0ull);
    {   /* 00561a02 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x561a07u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00561a07u);
    s3_instruction(c, 0x00561a07u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 00561a07 CMP dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00561a0bu, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 00561a0b MOV ESI,0x80004003 */
    s3_instruction(c, 0x00561a10u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00561a18; }  /* 00561a10 JNE 0x561a18 */
    s3_instruction(c, 0x00561a12u, 1u, 0x56ull, 0x0ull);
    {   /* 00561a12 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561a13u, 5u, 0x4fe3cce8ull, 0x0ull);
    {   /* 00561a13 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x561a18u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00561a18u);
L_00561a18: ;
    s3_instruction(c, 0x00561a18u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 00561a18 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00561a1bu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00561a1b MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00561a1du, 2u, 0xff6aull, 0x0ull);
    {   /* 00561a1d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561a1fu, 1u, 0x57ull, 0x0ull);
    {   /* 00561a1f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561a20u, 6u, 0xe090ffull, 0x0ull);
    {   /* 00561a20 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x561a26u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00561a26u);
    s3_instruction(c, 0x00561a26u, 2u, 0xc085ull, 0x0ull);
    {   /* 00561a26 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00561a28u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00561a36; }  /* 00561a28 JGE 0x561a36 */
    s3_instruction(c, 0x00561a2au, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00561a2a PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561a2fu, 1u, 0x57ull, 0x0ull);
    {   /* 00561a2f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561a30u, 1u, 0x50ull, 0x0ull);
    {   /* 00561a30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561a31u, 5u, 0x4fe3bce8ull, 0x0ull);
    {   /* 00561a31 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x561a36u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00561a36u);
L_00561a36: ;
    s3_instruction(c, 0x00561a36u, 2u, 0x36aull, 0x0ull);
    {   /* 00561a36 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561a38u, 2u, 0x6aull, 0x0ull);
    {   /* 00561a38 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561a3au, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00561a3a LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00561a3du, 5u, 0xffea1569e8ull, 0x0ull);
    {   /* 00561a3d CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x561a42u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00561a42u);
    s3_instruction(c, 0x00561a42u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 00561a42 CMP dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00561a46u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00561a46 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00561a4au, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00561a52; }  /* 00561a4a JNE 0x561a52 */
    s3_instruction(c, 0x00561a4cu, 1u, 0x56ull, 0x0ull);
    {   /* 00561a4c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561a4du, 5u, 0x4fe392e8ull, 0x0ull);
    {   /* 00561a4d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x561a52u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00561a52u);
L_00561a52: ;
    s3_instruction(c, 0x00561a52u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00561a52 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00561a55u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00561a55 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00561a58u, 1u, 0x50ull, 0x0ull);
    {   /* 00561a58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561a59u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00561a59 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00561a5cu, 1u, 0x50ull, 0x0ull);
    {   /* 00561a5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561a5du, 5u, 0xffec42cce8ull, 0x0ull);
    {   /* 00561a5d CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x561a62u);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x00561a62u);
    s3_instruction(c, 0x00561a62u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00561a62 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00561a65u, 1u, 0x50ull, 0x0ull);
    {   /* 00561a65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561a66u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00561a66 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00561a6au, 5u, 0xffea0eaee8ull, 0x0ull);
    {   /* 00561a6a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x561a6fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00561a6fu);
    s3_instruction(c, 0x00561a6fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00561a6f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00561a71u, 1u, 0x59ull, 0x0ull);
    {   /* 00561a71 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00561a72u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00561a7a; }  /* 00561a72 JGE 0x561a7a */
    s3_instruction(c, 0x00561a74u, 1u, 0x50ull, 0x0ull);
    {   /* 00561a74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561a75u, 5u, 0x4fe36ae8ull, 0x0ull);
    {   /* 00561a75 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x561a7au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00561a7au);
L_00561a7a: ;
    s3_instruction(c, 0x00561a7au, 1u, 0x53ull, 0x0ull);
    {   /* 00561a7a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561a7bu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00561a7b LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00561a81u, 5u, 0xffea14ffe8ull, 0x0ull);
    {   /* 00561a81 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x561a86u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00561a86u);
    s3_instruction(c, 0x00561a86u, 4u, 0x87d83ull, 0x0ull);
    {   /* 00561a86 CMP dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00561a8au, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00561a8a MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00561a8eu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00561a96; }  /* 00561a8e JNE 0x561a96 */
    s3_instruction(c, 0x00561a90u, 1u, 0x56ull, 0x0ull);
    {   /* 00561a90 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561a91u, 5u, 0x4fe34ee8ull, 0x0ull);
    {   /* 00561a91 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x561a96u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00561a96u);
L_00561a96: ;
    s3_instruction(c, 0x00561a96u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00561a96 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00561a99u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00561a99 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00561a9bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00561a9b SUB ESP,0x10 */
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
    s3_instruction(c, 0x00561a9eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00561a9e MOV EDI,ESP */
    s3_instruction(c, 0x00561aa0u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00561aa0 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561aa3u, 6u, 0xffffff74b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff74u);  /* 00561aa3 LEA ESI,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00561aa9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00561aa9 MOVSD */
    s3_instruction(c, 0x00561aaau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00561aaa MOVSD */
    s3_instruction(c, 0x00561aabu, 2u, 0x6aull, 0x0ull);
    {   /* 00561aab PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561aadu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00561aad MOVSD */
    s3_instruction(c, 0x00561aaeu, 2u, 0x6aull, 0x0ull);
    {   /* 00561aae PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561ab0u, 1u, 0x53ull, 0x0ull);
    {   /* 00561ab0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561ab1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00561ab1 MOVSD */
    s3_instruction(c, 0x00561ab2u, 6u, 0x8090ffull, 0x0ull);
    {   /* 00561ab2 CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x561ab8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00561ab8u);
    s3_instruction(c, 0x00561ab8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00561ab8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00561abau, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00561ac8; }  /* 00561aba JGE 0x561ac8 */
    s3_instruction(c, 0x00561abcu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00561abc PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561ac1u, 1u, 0x53ull, 0x0ull);
    {   /* 00561ac1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561ac2u, 1u, 0x50ull, 0x0ull);
    {   /* 00561ac2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561ac3u, 5u, 0x4fe32ae8ull, 0x0ull);
    {   /* 00561ac3 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x561ac8u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00561ac8u);
L_00561ac8: ;
    s3_instruction(c, 0x00561ac8u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00561ac8 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00561aceu, 1u, 0x50ull, 0x0ull);
    {   /* 00561ace PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561acfu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00561acf MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00561ad3u, 5u, 0xffea0e45e8ull, 0x0ull);
    {   /* 00561ad3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x561ad8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00561ad8u);
    s3_instruction(c, 0x00561ad8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00561ad8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00561adau, 1u, 0x59ull, 0x0ull);
    {   /* 00561ada POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00561adbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00561ae3; }  /* 00561adb JGE 0x561ae3 */
    s3_instruction(c, 0x00561addu, 1u, 0x50ull, 0x0ull);
    {   /* 00561add PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561adeu, 5u, 0x4fe301e8ull, 0x0ull);
    {   /* 00561ade CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x561ae3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00561ae3u);
L_00561ae3: ;
    s3_instruction(c, 0x00561ae3u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00561ae3 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00561ae8u, 6u, 0x38a4888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x38a4u));  /* 00561ae8 MOV ECX,dword ptr [EAX + 0x38a4] */
    s3_instruction(c, 0x00561aeeu, 6u, 0x38a4b08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x38a4u);  /* 00561aee LEA ESI,dword ptr [EAX + 0x38a4] */
    s3_instruction(c, 0x00561af4u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00561af4 MOV EAX,ECX */
    s3_instruction(c, 0x00561af6u, 3u, 0x44603ull, 0x0ull);
    {   /* 00561af6 ADD EAX,dword ptr [ESI + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x4u));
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
    s3_instruction(c, 0x00561af9u, 2u, 0x16aull, 0x0ull);
    {   /* 00561af9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561afbu, 3u, 0x84603ull, 0x0ull);
    {   /* 00561afb ADD EAX,dword ptr [ESI + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x8u));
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
    s3_instruction(c, 0x00561afeu, 1u, 0x5aull, 0x0ull);
    {   /* 00561afe POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x00561affu, 2u, 0xc23bull, 0x0ull);
    {   /* 00561aff CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00561b01u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00561b01 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00561b04u, 2u, 0x37full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00561b09; }  /* 00561b04 JG 0x561b09 */
    s3_instruction(c, 0x00561b06u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 00561b06 MOV dword ptr [EBP + -0x10],EDX */
L_00561b09: ;
    s3_instruction(c, 0x00561b09u, 1u, 0x51ull, 0x0ull);
    {   /* 00561b09 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561b0au, 2u, 0x3f6aull, 0x0ull);
    {   /* 00561b0a PUSH 0x3f */
        uint32_t v_ = 0x3fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561b0cu, 5u, 0xdabfull, 0x0ull);
    c->r[7] = 0xdau;  /* 00561b0c MOV EDI,0xda */
    s3_instruction(c, 0x00561b11u, 1u, 0x57ull, 0x0ull);
    {   /* 00561b11 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561b12u, 1u, 0x51ull, 0x0ull);
    {   /* 00561b12 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561b13u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00561b13 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00561b16u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00561b16 MOV ECX,ESP */
    s3_instruction(c, 0x00561b18u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00561b18 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00561b1bu, 1u, 0x50ull, 0x0ull);
    {   /* 00561b1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561b1cu, 5u, 0xffec66bce8ull, 0x0ull);
    {   /* 00561b1c CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x561b21u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x00561b21u);
    s3_instruction(c, 0x00561b21u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00561b21 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00561b24u, 6u, 0x7e8988dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x7e8u);  /* 00561b24 LEA EBX,dword ptr [EAX + 0x7e8] */
    s3_instruction(c, 0x00561b2au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00561b2a MOV ECX,EBX */
    s3_instruction(c, 0x00561b2cu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00561b2c MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00561b30u, 5u, 0xfffef940e8ull, 0x0ull);
    {   /* 00561b30 CALL 0x551475 */
        c->r[4] -= 4; wr32(c->r[4], 0x561b35u);
        CALL_FN(00551475);
    }
    s3_verify_return(c, 0x00561b35u);
    s3_instruction(c, 0x00561b35u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00561b35 MOV ECX,EAX */
    s3_instruction(c, 0x00561b37u, 5u, 0xfffef6c3e8ull, 0x0ull);
    {   /* 00561b37 CALL 0x5511ff */
        c->r[4] -= 4; wr32(c->r[4], 0x561b3cu);
        CALL_FN(005511ff);
    }
    s3_verify_return(c, 0x00561b3cu);
    s3_instruction(c, 0x00561b3cu, 3u, 0x876ffull, 0x0ull);
    {   /* 00561b3c PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561b3fu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00561b3f LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00561b42u, 2u, 0x576aull, 0x0ull);
    {   /* 00561b42 PUSH 0x57 */
        uint32_t v_ = 0x57u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561b44u, 1u, 0x57ull, 0x0ull);
    {   /* 00561b44 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561b45u, 1u, 0x51ull, 0x0ull);
    {   /* 00561b45 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561b46u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00561b46 MOV ECX,ESP */
    s3_instruction(c, 0x00561b48u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00561b48 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00561b4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00561b4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561b4cu, 5u, 0xffec668ce8ull, 0x0ull);
    {   /* 00561b4c CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x561b51u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x00561b51u);
    s3_instruction(c, 0x00561b51u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00561b51 MOV ECX,EBX */
    s3_instruction(c, 0x00561b53u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00561b53 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00561b57u, 5u, 0xfffef919e8ull, 0x0ull);
    {   /* 00561b57 CALL 0x551475 */
        c->r[4] -= 4; wr32(c->r[4], 0x561b5cu);
        CALL_FN(00551475);
    }
    s3_verify_return(c, 0x00561b5cu);
    s3_instruction(c, 0x00561b5cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00561b5c MOV ECX,EAX */
    s3_instruction(c, 0x00561b5eu, 5u, 0xfffef69ce8ull, 0x0ull);
    {   /* 00561b5e CALL 0x5511ff */
        c->r[4] -= 4; wr32(c->r[4], 0x561b63u);
        CALL_FN(005511ff);
    }
    s3_verify_return(c, 0x00561b63u);
    s3_instruction(c, 0x00561b63u, 3u, 0x476ffull, 0x0ull);
    {   /* 00561b63 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561b66u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00561b66 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00561b69u, 2u, 0x6f6aull, 0x0ull);
    {   /* 00561b69 PUSH 0x6f */
        uint32_t v_ = 0x6fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561b6bu, 1u, 0x57ull, 0x0ull);
    {   /* 00561b6b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561b6cu, 1u, 0x51ull, 0x0ull);
    {   /* 00561b6c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561b6du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00561b6d MOV ECX,ESP */
    s3_instruction(c, 0x00561b6fu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00561b6f MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00561b72u, 1u, 0x50ull, 0x0ull);
    {   /* 00561b72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561b73u, 5u, 0xffec6665e8ull, 0x0ull);
    {   /* 00561b73 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x561b78u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x00561b78u);
    s3_instruction(c, 0x00561b78u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00561b78 MOV ECX,EBX */
    s3_instruction(c, 0x00561b7au, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00561b7a MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00561b7eu, 5u, 0xfffef8f2e8ull, 0x0ull);
    {   /* 00561b7e CALL 0x551475 */
        c->r[4] -= 4; wr32(c->r[4], 0x561b83u);
        CALL_FN(00551475);
    }
    s3_verify_return(c, 0x00561b83u);
    s3_instruction(c, 0x00561b83u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00561b83 MOV ECX,EAX */
    s3_instruction(c, 0x00561b85u, 5u, 0xfffef675e8ull, 0x0ull);
    {   /* 00561b85 CALL 0x5511ff */
        c->r[4] -= 4; wr32(c->r[4], 0x561b8au);
        CALL_FN(005511ff);
    }
    s3_verify_return(c, 0x00561b8au);
    s3_instruction(c, 0x00561b8au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00561b8a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00561b8cu, 3u, 0x64c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x64u);  /* 00561b8c IMUL EAX,EAX,0x64 */
    s3_instruction(c, 0x00561b8fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00561b8f CDQ */
    s3_instruction(c, 0x00561b90u, 3u, 0xf07df7ull, 0x0ull);
    idiv32(c, (uint32_t)(rd32((c->r[5] + 0xfffffff0u))), 0x561b90u);  /* 00561b90 IDIV dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00561b93u, 3u, 0x2fc783ull, 0x0ull);
    {   /* 00561b93 ADD EDI,0x2f */
        uint32_t a_ = c->r[7], b_ = 0x2fu;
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
    s3_instruction(c, 0x00561b96u, 1u, 0x50ull, 0x0ull);
    {   /* 00561b96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561b97u, 2u, 0x3f6aull, 0x0ull);
    {   /* 00561b97 PUSH 0x3f */
        uint32_t v_ = 0x3fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561b99u, 1u, 0x57ull, 0x0ull);
    {   /* 00561b99 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561b9au, 1u, 0x51ull, 0x0ull);
    {   /* 00561b9a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561b9bu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00561b9b LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00561b9eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00561b9e MOV ECX,ESP */
    s3_instruction(c, 0x00561ba0u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00561ba0 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00561ba3u, 1u, 0x50ull, 0x0ull);
    {   /* 00561ba3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561ba4u, 5u, 0xffec6634e8ull, 0x0ull);
    {   /* 00561ba4 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x561ba9u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x00561ba9u);
    s3_instruction(c, 0x00561ba9u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00561ba9 MOV ECX,EBX */
    s3_instruction(c, 0x00561babu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00561bab MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00561bafu, 5u, 0xfffef8c1e8ull, 0x0ull);
    {   /* 00561baf CALL 0x551475 */
        c->r[4] -= 4; wr32(c->r[4], 0x561bb4u);
        CALL_FN(00551475);
    }
    s3_verify_return(c, 0x00561bb4u);
    s3_instruction(c, 0x00561bb4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00561bb4 MOV ECX,EAX */
    s3_instruction(c, 0x00561bb6u, 5u, 0xfffef644e8ull, 0x0ull);
    {   /* 00561bb6 CALL 0x5511ff */
        c->r[4] -= 4; wr32(c->r[4], 0x561bbbu);
        CALL_FN(005511ff);
    }
    s3_verify_return(c, 0x00561bbbu);
    s3_instruction(c, 0x00561bbbu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00561bbb MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00561bbeu, 3u, 0x64c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x64u);  /* 00561bbe IMUL EAX,EAX,0x64 */
    s3_instruction(c, 0x00561bc1u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00561bc1 CDQ */
    s3_instruction(c, 0x00561bc2u, 3u, 0xf07df7ull, 0x0ull);
    idiv32(c, (uint32_t)(rd32((c->r[5] + 0xfffffff0u))), 0x561bc2u);  /* 00561bc2 IDIV dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00561bc5u, 1u, 0x50ull, 0x0ull);
    {   /* 00561bc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561bc6u, 2u, 0x576aull, 0x0ull);
    {   /* 00561bc6 PUSH 0x57 */
        uint32_t v_ = 0x57u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561bc8u, 1u, 0x57ull, 0x0ull);
    {   /* 00561bc8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561bc9u, 1u, 0x51ull, 0x0ull);
    {   /* 00561bc9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561bcau, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00561bca LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00561bcdu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00561bcd MOV ECX,ESP */
    s3_instruction(c, 0x00561bcfu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00561bcf MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00561bd2u, 1u, 0x50ull, 0x0ull);
    {   /* 00561bd2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561bd3u, 5u, 0xffec6605e8ull, 0x0ull);
    {   /* 00561bd3 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x561bd8u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x00561bd8u);
    s3_instruction(c, 0x00561bd8u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00561bd8 MOV ECX,EBX */
    s3_instruction(c, 0x00561bdau, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00561bda MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00561bdeu, 5u, 0xfffef892e8ull, 0x0ull);
    {   /* 00561bde CALL 0x551475 */
        c->r[4] -= 4; wr32(c->r[4], 0x561be3u);
        CALL_FN(00551475);
    }
    s3_verify_return(c, 0x00561be3u);
    s3_instruction(c, 0x00561be3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00561be3 MOV ECX,EAX */
    s3_instruction(c, 0x00561be5u, 5u, 0xfffef615e8ull, 0x0ull);
    {   /* 00561be5 CALL 0x5511ff */
        c->r[4] -= 4; wr32(c->r[4], 0x561beau);
        CALL_FN(005511ff);
    }
    s3_verify_return(c, 0x00561beau);
    s3_instruction(c, 0x00561beau, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00561bea MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00561bedu, 3u, 0x64c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x64u);  /* 00561bed IMUL EAX,EAX,0x64 */
    s3_instruction(c, 0x00561bf0u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00561bf0 CDQ */
    s3_instruction(c, 0x00561bf1u, 3u, 0xf07df7ull, 0x0ull);
    idiv32(c, (uint32_t)(rd32((c->r[5] + 0xfffffff0u))), 0x561bf1u);  /* 00561bf1 IDIV dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00561bf4u, 1u, 0x50ull, 0x0ull);
    {   /* 00561bf4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561bf5u, 2u, 0x6f6aull, 0x0ull);
    {   /* 00561bf5 PUSH 0x6f */
        uint32_t v_ = 0x6fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561bf7u, 1u, 0x57ull, 0x0ull);
    {   /* 00561bf7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561bf8u, 1u, 0x51ull, 0x0ull);
    {   /* 00561bf8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561bf9u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00561bf9 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00561bfcu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00561bfc MOV ECX,ESP */
    s3_instruction(c, 0x00561bfeu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00561bfe MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00561c01u, 1u, 0x50ull, 0x0ull);
    {   /* 00561c01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561c02u, 5u, 0xffec65d6e8ull, 0x0ull);
    {   /* 00561c02 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x561c07u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x00561c07u);
    s3_instruction(c, 0x00561c07u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00561c07 MOV ECX,EBX */
    s3_instruction(c, 0x00561c09u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00561c09 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00561c0du, 5u, 0xfffef863e8ull, 0x0ull);
    {   /* 00561c0d CALL 0x551475 */
        c->r[4] -= 4; wr32(c->r[4], 0x561c12u);
        CALL_FN(00551475);
    }
    s3_verify_return(c, 0x00561c12u);
    s3_instruction(c, 0x00561c12u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00561c12 MOV ECX,EAX */
    s3_instruction(c, 0x00561c14u, 5u, 0xfffef5e6e8ull, 0x0ull);
    {   /* 00561c14 CALL 0x5511ff */
        c->r[4] -= 4; wr32(c->r[4], 0x561c19u);
        CALL_FN(005511ff);
    }
    s3_verify_return(c, 0x00561c19u);
    s3_instruction(c, 0x00561c19u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00561c19 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561c1cu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00561c1c LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00561c1fu, 5u, 0xa868ull, 0x0ull);
    {   /* 00561c1f PUSH 0xa8 */
        uint32_t v_ = 0xa8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561c24u, 5u, 0x10268ull, 0x0ull);
    {   /* 00561c24 PUSH 0x102 */
        uint32_t v_ = 0x102u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561c29u, 1u, 0x51ull, 0x0ull);
    {   /* 00561c29 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561c2au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00561c2a MOV ECX,ESP */
    s3_instruction(c, 0x00561c2cu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00561c2c MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00561c2fu, 1u, 0x50ull, 0x0ull);
    {   /* 00561c2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561c30u, 5u, 0xffec65a8e8ull, 0x0ull);
    {   /* 00561c30 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x561c35u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x00561c35u);
    s3_instruction(c, 0x00561c35u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00561c35 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00561c38u, 6u, 0x7f0888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x7f0u);  /* 00561c38 LEA ECX,dword ptr [EAX + 0x7f0] */
    s3_instruction(c, 0x00561c3eu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00561c3e MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00561c42u, 5u, 0xfffef82ee8ull, 0x0ull);
    {   /* 00561c42 CALL 0x551475 */
        c->r[4] -= 4; wr32(c->r[4], 0x561c47u);
        CALL_FN(00551475);
    }
    s3_verify_return(c, 0x00561c47u);
    s3_instruction(c, 0x00561c47u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00561c47 MOV ECX,EAX */
    s3_instruction(c, 0x00561c49u, 5u, 0xfffef5b1e8ull, 0x0ull);
    {   /* 00561c49 CALL 0x5511ff */
        c->r[4] -= 4; wr32(c->r[4], 0x561c4eu);
        CALL_FN(005511ff);
    }
    s3_verify_return(c, 0x00561c4eu);
    s3_instruction(c, 0x00561c4eu, 5u, 0x138868ull, 0x0ull);
    {   /* 00561c4e PUSH 0x1388 */
        uint32_t v_ = 0x1388u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561c53u, 1u, 0x51ull, 0x0ull);
    {   /* 00561c53 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561c54u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00561c54 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00561c57u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00561c57 MOV ECX,ESP */
    s3_instruction(c, 0x00561c59u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00561c59 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00561c5cu, 1u, 0x50ull, 0x0ull);
    {   /* 00561c5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561c5du, 5u, 0xffeb2949e8ull, 0x0ull);
    {   /* 00561c5d CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x561c62u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x00561c62u);
    s3_instruction(c, 0x00561c62u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00561c62 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00561c66u, 5u, 0xffed1051e8ull, 0x0ull);
    {   /* 00561c66 CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x561c6bu);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x00561c6bu);
    s3_instruction(c, 0x00561c6bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00561c6b MOV ECX,EAX */
    s3_instruction(c, 0x00561c6du, 5u, 0xffed413ce8ull, 0x0ull);
    {   /* 00561c6d CALL 0x435dae */
        c->r[4] -= 4; wr32(c->r[4], 0x561c72u);
        recomp_call(c, 0x435daeu);
    }
    s3_verify_return(c, 0x00561c72u);
    s3_instruction(c, 0x00561c72u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00561c72 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00561c75u, 2u, 0xc085ull, 0x0ull);
    {   /* 00561c75 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00561c77u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00561c77 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00561c7bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00561c83; }  /* 00561c7b JE 0x561c83 */
    s3_instruction(c, 0x00561c7du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00561c7d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00561c7fu, 1u, 0x50ull, 0x0ull);
    {   /* 00561c7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561c80u, 3u, 0x851ffull, 0x0ull);
    {   /* 00561c80 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x561c83u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00561c83u);
L_00561c83: ;
    s3_instruction(c, 0x00561c83u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00561c83 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00561c86u, 2u, 0xc085ull, 0x0ull);
    {   /* 00561c86 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00561c88u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00561c88 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00561c8cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00561c94; }  /* 00561c8c JE 0x561c94 */
    s3_instruction(c, 0x00561c8eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00561c8e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00561c90u, 1u, 0x50ull, 0x0ull);
    {   /* 00561c90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561c91u, 3u, 0x851ffull, 0x0ull);
    {   /* 00561c91 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x561c94u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00561c94u);
L_00561c94: ;
    s3_instruction(c, 0x00561c94u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 00561c94 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x00561c99u, 2u, 0xff33ull, 0x0ull);
    {   /* 00561c99 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00561c9b: ;
    s3_instruction(c, 0x00561c9bu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00561c9b MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00561c9eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00561c9e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00561ca2u, 2u, 0xc73bull, 0x0ull);
    {   /* 00561ca2 CMP EAX,EDI */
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
    s3_instruction(c, 0x00561ca4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00561cac; }  /* 00561ca4 JE 0x561cac */
    s3_instruction(c, 0x00561ca6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00561ca6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00561ca8u, 1u, 0x50ull, 0x0ull);
    {   /* 00561ca8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561ca9u, 3u, 0x851ffull, 0x0ull);
    {   /* 00561ca9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x561cacu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00561cacu);
L_00561cac: ;
    s3_instruction(c, 0x00561cacu, 1u, 0x57ull, 0x0ull);
    {   /* 00561cac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561cadu, 5u, 0xff68ull, 0x0ull);
    {   /* 00561cad PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561cb2u, 5u, 0xc00614a468ull, 0x0ull);
    {   /* 00561cb2 PUSH 0xc00614a4 */
        uint32_t v_ = 0xc00614a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561cb7u, 1u, 0x51ull, 0x0ull);
    {   /* 00561cb7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561cb8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00561cb8 MOV ECX,ESP */
    s3_instruction(c, 0x00561cbau, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00561cba MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00561cbdu, 1u, 0x57ull, 0x0ull);
    {   /* 00561cbd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561cbeu, 5u, 0xffed0f4de8ull, 0x0ull);
    {   /* 00561cbe CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x561cc3u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x00561cc3u);
    s3_instruction(c, 0x00561cc3u, 5u, 0xf768ull, 0x0ull);
    {   /* 00561cc3 PUSH 0xf7 */
        uint32_t v_ = 0xf7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561cc8u, 5u, 0xe968ull, 0x0ull);
    {   /* 00561cc8 PUSH 0xe9 */
        uint32_t v_ = 0xe9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561ccdu, 1u, 0x51ull, 0x0ull);
    {   /* 00561ccd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561cceu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00561cce MOV EAX,ESP */
    s3_instruction(c, 0x00561cd0u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00561cd0 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00561cd3u, 1u, 0x50ull, 0x0ull);
    {   /* 00561cd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561cd4u, 7u, 0x1dfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1du));  /* 00561cd4 MOV dword ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00561cdbu, 5u, 0xfffd6fcae8ull, 0x0ull);
    {   /* 00561cdb CALL 0x538caa */
        c->r[4] -= 4; wr32(c->r[4], 0x561ce0u);
        CALL_FN(00538caa);
    }
    s3_verify_return(c, 0x00561ce0u);
    s3_instruction(c, 0x00561ce0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00561ce0 MOV ECX,EAX */
    s3_instruction(c, 0x00561ce2u, 5u, 0xfff29ebee8ull, 0x0ull);
    {   /* 00561ce2 CALL 0x48bba5 */
        c->r[4] -= 4; wr32(c->r[4], 0x561ce7u);
        recomp_call(c, 0x48bba5u);
    }
    s3_verify_return(c, 0x00561ce7u);
    s3_instruction(c, 0x00561ce7u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00561ce7 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00561ceau, 5u, 0x150a68ull, 0x0ull);
    {   /* 00561cea PUSH 0x150a */
        uint32_t v_ = 0x150au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561cefu, 1u, 0x50ull, 0x0ull);
    {   /* 00561cef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561cf0u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00561cf0 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00561cf4u, 5u, 0x23cb0ce8ull, 0x0ull);
    {   /* 00561cf4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x561cf9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00561cf9u);
    s3_instruction(c, 0x00561cf9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00561cf9 MOV ECX,EAX */
    s3_instruction(c, 0x00561cfbu, 5u, 0xffea4576e8ull, 0x0ull);
    {   /* 00561cfb CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x561d00u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00561d00u);
    s3_instruction(c, 0x00561d00u, 1u, 0x57ull, 0x0ull);
    {   /* 00561d00 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561d01u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00561d01 MOV ECX,EAX */
    s3_instruction(c, 0x00561d03u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00561d03 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00561d07u, 5u, 0xffeb2980e8ull, 0x0ull);
    {   /* 00561d07 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x561d0cu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00561d0cu);
    s3_instruction(c, 0x00561d0cu, 1u, 0x50ull, 0x0ull);
    {   /* 00561d0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561d0du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00561d0d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00561d10u, 1u, 0x50ull, 0x0ull);
    {   /* 00561d10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561d11u, 5u, 0xffedcb59e8ull, 0x0ull);
    {   /* 00561d11 CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x561d16u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x00561d16u);
    s3_instruction(c, 0x00561d16u, 3u, 0x28c483ull, 0x0ull);
    {   /* 00561d16 ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x00561d19u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00561d19 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00561d1cu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00561d1c MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00561d20u, 5u, 0xffea0939e8ull, 0x0ull);
    {   /* 00561d20 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x561d25u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00561d25u);
    s3_instruction(c, 0x00561d25u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 00561d25 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00561d2bu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00561d2b LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00561d2eu, 1u, 0x50ull, 0x0ull);
    {   /* 00561d2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561d2fu, 2u, 0xd6ffull, 0x0ull);
    {   /* 00561d2f CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x561d31u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00561d31u);
    s3_instruction(c, 0x00561d31u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00561d31 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00561d34u, 1u, 0x53ull, 0x0ull);
    {   /* 00561d34 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561d35u, 1u, 0x50ull, 0x0ull);
    {   /* 00561d35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561d36u, 5u, 0xffea0e51e8ull, 0x0ull);
    {   /* 00561d36 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x561d3bu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00561d3bu);
    s3_instruction(c, 0x00561d3bu, 2u, 0xc73bull, 0x0ull);
    {   /* 00561d3b CMP EAX,EDI */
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
    s3_instruction(c, 0x00561d3du, 1u, 0x59ull, 0x0ull);
    {   /* 00561d3d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00561d3eu, 1u, 0x59ull, 0x0ull);
    {   /* 00561d3e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00561d3fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00561d47; }  /* 00561d3f JGE 0x561d47 */
    s3_instruction(c, 0x00561d41u, 1u, 0x50ull, 0x0ull);
    {   /* 00561d41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561d42u, 5u, 0x4fe09de8ull, 0x0ull);
    {   /* 00561d42 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x561d47u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00561d47u);
L_00561d47: ;
    s3_instruction(c, 0x00561d47u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00561d47 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00561d4au, 1u, 0x50ull, 0x0ull);
    {   /* 00561d4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561d4bu, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 00561d4b MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00561d4fu, 2u, 0xd6ffull, 0x0ull);
    {   /* 00561d4f CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x561d51u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00561d51u);
    s3_instruction(c, 0x00561d51u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00561d51 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00561d54u, 1u, 0x53ull, 0x0ull);
    {   /* 00561d54 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561d55u, 1u, 0x50ull, 0x0ull);
    {   /* 00561d55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561d56u, 5u, 0xffea0e31e8ull, 0x0ull);
    {   /* 00561d56 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x561d5bu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00561d5bu);
    s3_instruction(c, 0x00561d5bu, 2u, 0xc73bull, 0x0ull);
    {   /* 00561d5b CMP EAX,EDI */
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
    s3_instruction(c, 0x00561d5du, 1u, 0x59ull, 0x0ull);
    {   /* 00561d5d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00561d5eu, 1u, 0x59ull, 0x0ull);
    {   /* 00561d5e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00561d5fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00561d67; }  /* 00561d5f JGE 0x561d67 */
    s3_instruction(c, 0x00561d61u, 1u, 0x50ull, 0x0ull);
    {   /* 00561d61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561d62u, 5u, 0x4fe07de8ull, 0x0ull);
    {   /* 00561d62 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x561d67u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00561d67u);
L_00561d67: ;
    s3_instruction(c, 0x00561d67u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 00561d67 CMP dword ptr [EBP + -0x10],EDI */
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
    s3_instruction(c, 0x00561d6au, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00561d6a MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00561d6eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00561d7a; }  /* 00561d6e JNE 0x561d7a */
    s3_instruction(c, 0x00561d70u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00561d70 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561d75u, 5u, 0x4fe06ae8ull, 0x0ull);
    {   /* 00561d75 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x561d7au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00561d7au);
L_00561d7a: ;
    s3_instruction(c, 0x00561d7au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00561d7a SUB ESP,0x10 */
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
    s3_instruction(c, 0x00561d7du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00561d7d MOV EDI,ESP */
    s3_instruction(c, 0x00561d7fu, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 00561d7f MOV EBX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00561d82u, 3u, 0xa4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa4u);  /* 00561d82 LEA ESI,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00561d85u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00561d85 MOVSD */
    s3_instruction(c, 0x00561d86u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00561d86 MOVSD */
    s3_instruction(c, 0x00561d87u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00561d87 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00561d89u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00561d89 MOVSD */
    s3_instruction(c, 0x00561d8au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00561d8a MOVSD */
    s3_instruction(c, 0x00561d8bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00561d8b SUB ESP,0x10 */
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
    s3_instruction(c, 0x00561d8eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00561d8e MOV EDI,ESP */
    s3_instruction(c, 0x00561d90u, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 00561d90 LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00561d93u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00561d93 MOVSD */
    s3_instruction(c, 0x00561d94u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00561d94 MOVSD */
    s3_instruction(c, 0x00561d95u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00561d95 MOVSD */
    s3_instruction(c, 0x00561d96u, 2u, 0x206aull, 0x0ull);
    {   /* 00561d96 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561d98u, 1u, 0x53ull, 0x0ull);
    {   /* 00561d98 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561d99u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00561d99 MOVSD */
    s3_instruction(c, 0x00561d9au, 6u, 0x11090ffull, 0x0ull);
    {   /* 00561d9a CALL dword ptr [EAX + 0x110] */
        uint32_t t_ = rd32((c->r[0] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x561da0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00561da0u);
    s3_instruction(c, 0x00561da0u, 2u, 0xff33ull, 0x0ull);
    {   /* 00561da0 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00561da2u, 2u, 0xc73bull, 0x0ull);
    {   /* 00561da2 CMP EAX,EDI */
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
    s3_instruction(c, 0x00561da4u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00561db2; }  /* 00561da4 JGE 0x561db2 */
    s3_instruction(c, 0x00561da6u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00561da6 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561dabu, 1u, 0x53ull, 0x0ull);
    {   /* 00561dab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561dacu, 1u, 0x50ull, 0x0ull);
    {   /* 00561dac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561dadu, 5u, 0x4fe040e8ull, 0x0ull);
    {   /* 00561dad CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x561db2u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00561db2u);
L_00561db2: ;
    s3_instruction(c, 0x00561db2u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00561db2 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00561db5u, 1u, 0x50ull, 0x0ull);
    {   /* 00561db5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561db6u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 00561db6 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00561dbau, 5u, 0xffea0b5ee8ull, 0x0ull);
    {   /* 00561dba CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x561dbfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00561dbfu);
    s3_instruction(c, 0x00561dbfu, 2u, 0xc73bull, 0x0ull);
    {   /* 00561dbf CMP EAX,EDI */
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
    s3_instruction(c, 0x00561dc1u, 1u, 0x59ull, 0x0ull);
    {   /* 00561dc1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00561dc2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00561dca; }  /* 00561dc2 JGE 0x561dca */
    s3_instruction(c, 0x00561dc4u, 1u, 0x50ull, 0x0ull);
    {   /* 00561dc4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561dc5u, 5u, 0x4fe01ae8ull, 0x0ull);
    {   /* 00561dc5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x561dcau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00561dcau);
L_00561dca: ;
    s3_instruction(c, 0x00561dcau, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00561dca LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00561dcdu, 1u, 0x50ull, 0x0ull);
    {   /* 00561dcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561dceu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00561dce MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00561dd2u, 5u, 0xffea0b46e8ull, 0x0ull);
    {   /* 00561dd2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x561dd7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00561dd7u);
    s3_instruction(c, 0x00561dd7u, 2u, 0xc73bull, 0x0ull);
    {   /* 00561dd7 CMP EAX,EDI */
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
    s3_instruction(c, 0x00561dd9u, 1u, 0x59ull, 0x0ull);
    {   /* 00561dd9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00561ddau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00561de2; }  /* 00561dda JGE 0x561de2 */
    s3_instruction(c, 0x00561ddcu, 1u, 0x50ull, 0x0ull);
    {   /* 00561ddc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561dddu, 5u, 0x4fe002e8ull, 0x0ull);
    {   /* 00561ddd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x561de2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00561de2u);
L_00561de2: ;
    s3_instruction(c, 0x00561de2u, 5u, 0x1388beull, 0x0ull);
    c->r[6] = 0x1388u;  /* 00561de2 MOV ESI,0x1388 */
    s3_instruction(c, 0x00561de7u, 1u, 0x56ull, 0x0ull);
    {   /* 00561de7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561de8u, 1u, 0x51ull, 0x0ull);
    {   /* 00561de8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561de9u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00561de9 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00561decu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00561dec MOV ECX,ESP */
    s3_instruction(c, 0x00561deeu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00561dee MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00561df1u, 1u, 0x50ull, 0x0ull);
    {   /* 00561df1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561df2u, 5u, 0xffeb27b4e8ull, 0x0ull);
    {   /* 00561df2 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x561df7u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x00561df7u);
    s3_instruction(c, 0x00561df7u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00561df7 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00561dfbu, 5u, 0xffed0ebce8ull, 0x0ull);
    {   /* 00561dfb CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x561e00u);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x00561e00u);
    s3_instruction(c, 0x00561e00u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00561e00 MOV ECX,EAX */
    s3_instruction(c, 0x00561e02u, 5u, 0xffed3fa7e8ull, 0x0ull);
    {   /* 00561e02 CALL 0x435dae */
        c->r[4] -= 4; wr32(c->r[4], 0x561e07u);
        recomp_call(c, 0x435daeu);
    }
    s3_verify_return(c, 0x00561e07u);
    s3_instruction(c, 0x00561e07u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00561e07 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00561e0au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00561e0a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00561e0eu, 2u, 0xc73bull, 0x0ull);
    {   /* 00561e0e CMP EAX,EDI */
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
    s3_instruction(c, 0x00561e10u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00561e18; }  /* 00561e10 JE 0x561e18 */
    s3_instruction(c, 0x00561e12u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00561e12 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00561e14u, 1u, 0x50ull, 0x0ull);
    {   /* 00561e14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561e15u, 3u, 0x851ffull, 0x0ull);
    {   /* 00561e15 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x561e18u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00561e18u);
L_00561e18: ;
    s3_instruction(c, 0x00561e18u, 3u, 0x87d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 00561e18 MOV dword ptr [EBP + 0x8],EDI */
    s3_instruction(c, 0x00561e1bu, 4u, 0xe345b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xffffffe3u)));  /* 00561e1b MOVZX EAX,byte ptr [EBP + -0x1d] */
    s3_instruction(c, 0x00561e1fu, 2u, 0xc72bull, 0x0ull);
    {   /* 00561e1f SUB EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x00561e21u, 7u, 0x26fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x26u));  /* 00561e21 MOV dword ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00561e28u, 6u, 0xc3840full, 0x0ull);
    if (c->eflags_zf) { goto L_00561ef1; }  /* 00561e28 JE 0x561ef1 */
    s3_instruction(c, 0x00561e2eu, 1u, 0x48ull, 0x0ull);
    {   /* 00561e2e DEC EAX */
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
    s3_instruction(c, 0x00561e2fu, 6u, 0x91840full, 0x0ull);
    if (c->eflags_zf) { goto L_00561ec6; }  /* 00561e2f JE 0x561ec6 */
    s3_instruction(c, 0x00561e35u, 1u, 0x48ull, 0x0ull);
    {   /* 00561e35 DEC EAX */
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
    s3_instruction(c, 0x00561e36u, 2u, 0x6374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00561e9b; }  /* 00561e36 JE 0x561e9b */
    s3_instruction(c, 0x00561e38u, 1u, 0x48ull, 0x0ull);
    {   /* 00561e38 DEC EAX */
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
    s3_instruction(c, 0x00561e39u, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00561e70; }  /* 00561e39 JE 0x561e70 */
    s3_instruction(c, 0x00561e3bu, 1u, 0x48ull, 0x0ull);
    {   /* 00561e3b DEC EAX */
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
    s3_instruction(c, 0x00561e3cu, 6u, 0xdd850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00561f1f; }  /* 00561e3c JNE 0x561f1f */
    s3_instruction(c, 0x00561e42u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00561e42 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00561e45u, 5u, 0x151068ull, 0x0ull);
    {   /* 00561e45 PUSH 0x1510 */
        uint32_t v_ = 0x1510u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561e4au, 1u, 0x50ull, 0x0ull);
    {   /* 00561e4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561e4bu, 5u, 0x23c9b5e8ull, 0x0ull);
    {   /* 00561e4b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x561e50u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00561e50u);
    s3_instruction(c, 0x00561e50u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00561e50 MOV ECX,EAX */
    s3_instruction(c, 0x00561e52u, 5u, 0xffea441fe8ull, 0x0ull);
    {   /* 00561e52 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x561e57u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00561e57u);
    s3_instruction(c, 0x00561e57u, 1u, 0x50ull, 0x0ull);
    {   /* 00561e57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561e58u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00561e58 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00561e5bu, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00561e5b MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00561e5fu, 5u, 0xffebb12fe8ull, 0x0ull);
    {   /* 00561e5f CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x561e64u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00561e64u);
    s3_instruction(c, 0x00561e64u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00561e64 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00561e68u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00561e68 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00561e6bu, 5u, 0xaae9ull, 0x0ull);
    goto L_00561f1a;  /* 00561e6b JMP 0x561f1a */
L_00561e70: ;
    s3_instruction(c, 0x00561e70u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00561e70 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00561e73u, 5u, 0x150f68ull, 0x0ull);
    {   /* 00561e73 PUSH 0x150f */
        uint32_t v_ = 0x150fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561e78u, 1u, 0x50ull, 0x0ull);
    {   /* 00561e78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561e79u, 5u, 0x23c987e8ull, 0x0ull);
    {   /* 00561e79 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x561e7eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00561e7eu);
    s3_instruction(c, 0x00561e7eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00561e7e MOV ECX,EAX */
    s3_instruction(c, 0x00561e80u, 5u, 0xffea43f1e8ull, 0x0ull);
    {   /* 00561e80 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x561e85u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00561e85u);
    s3_instruction(c, 0x00561e85u, 1u, 0x50ull, 0x0ull);
    {   /* 00561e85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561e86u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00561e86 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00561e89u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 00561e89 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x00561e8du, 5u, 0xffebb101e8ull, 0x0ull);
    {   /* 00561e8d CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x561e92u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00561e92u);
    s3_instruction(c, 0x00561e92u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00561e92 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00561e96u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00561e96 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00561e99u, 2u, 0x7febull, 0x0ull);
    goto L_00561f1a;  /* 00561e99 JMP 0x561f1a */
L_00561e9b: ;
    s3_instruction(c, 0x00561e9bu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00561e9b LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00561e9eu, 5u, 0x150e68ull, 0x0ull);
    {   /* 00561e9e PUSH 0x150e */
        uint32_t v_ = 0x150eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561ea3u, 1u, 0x50ull, 0x0ull);
    {   /* 00561ea3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561ea4u, 5u, 0x23c95ce8ull, 0x0ull);
    {   /* 00561ea4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x561ea9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00561ea9u);
    s3_instruction(c, 0x00561ea9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00561ea9 MOV ECX,EAX */
    s3_instruction(c, 0x00561eabu, 5u, 0xffea43c6e8ull, 0x0ull);
    {   /* 00561eab CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x561eb0u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00561eb0u);
    s3_instruction(c, 0x00561eb0u, 1u, 0x50ull, 0x0ull);
    {   /* 00561eb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561eb1u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00561eb1 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00561eb4u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 00561eb4 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x00561eb8u, 5u, 0xffebb0d6e8ull, 0x0ull);
    {   /* 00561eb8 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x561ebdu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00561ebdu);
    s3_instruction(c, 0x00561ebdu, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00561ebd MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00561ec1u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00561ec1 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00561ec4u, 2u, 0x54ebull, 0x0ull);
    goto L_00561f1a;  /* 00561ec4 JMP 0x561f1a */
L_00561ec6: ;
    s3_instruction(c, 0x00561ec6u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00561ec6 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00561ec9u, 5u, 0x150d68ull, 0x0ull);
    {   /* 00561ec9 PUSH 0x150d */
        uint32_t v_ = 0x150du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561eceu, 1u, 0x50ull, 0x0ull);
    {   /* 00561ece PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561ecfu, 5u, 0x23c931e8ull, 0x0ull);
    {   /* 00561ecf CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x561ed4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00561ed4u);
    s3_instruction(c, 0x00561ed4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00561ed4 MOV ECX,EAX */
    s3_instruction(c, 0x00561ed6u, 5u, 0xffea439be8ull, 0x0ull);
    {   /* 00561ed6 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x561edbu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00561edbu);
    s3_instruction(c, 0x00561edbu, 1u, 0x50ull, 0x0ull);
    {   /* 00561edb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561edcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00561edc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00561edfu, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 00561edf MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x00561ee3u, 5u, 0xffebb0abe8ull, 0x0ull);
    {   /* 00561ee3 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x561ee8u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00561ee8u);
    s3_instruction(c, 0x00561ee8u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00561ee8 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00561eecu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00561eec LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00561eefu, 2u, 0x29ebull, 0x0ull);
    goto L_00561f1a;  /* 00561eef JMP 0x561f1a */
L_00561ef1: ;
    s3_instruction(c, 0x00561ef1u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00561ef1 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00561ef4u, 5u, 0x151168ull, 0x0ull);
    {   /* 00561ef4 PUSH 0x1511 */
        uint32_t v_ = 0x1511u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561ef9u, 1u, 0x50ull, 0x0ull);
    {   /* 00561ef9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561efau, 5u, 0x23c906e8ull, 0x0ull);
    {   /* 00561efa CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x561effu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00561effu);
    s3_instruction(c, 0x00561effu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00561eff MOV ECX,EAX */
    s3_instruction(c, 0x00561f01u, 5u, 0xffea4370e8ull, 0x0ull);
    {   /* 00561f01 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x561f06u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00561f06u);
    s3_instruction(c, 0x00561f06u, 1u, 0x50ull, 0x0ull);
    {   /* 00561f06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561f07u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00561f07 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00561f0au, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 00561f0a MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x00561f0eu, 5u, 0xffebb080e8ull, 0x0ull);
    {   /* 00561f0e CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x561f13u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00561f13u);
    s3_instruction(c, 0x00561f13u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00561f13 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00561f17u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00561f17 LEA ECX,dword ptr [EBP + -0x18] */
L_00561f1a: ;
    s3_instruction(c, 0x00561f1au, 5u, 0xffea073fe8ull, 0x0ull);
    {   /* 00561f1a CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x561f1fu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00561f1fu);
L_00561f1f: ;
    s3_instruction(c, 0x00561f1fu, 1u, 0x57ull, 0x0ull);
    {   /* 00561f1f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561f20u, 5u, 0xff68ull, 0x0ull);
    {   /* 00561f20 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561f25u, 5u, 0xc00614a468ull, 0x0ull);
    {   /* 00561f25 PUSH 0xc00614a4 */
        uint32_t v_ = 0xc00614a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561f2au, 1u, 0x51ull, 0x0ull);
    {   /* 00561f2a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561f2bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00561f2b MOV ECX,ESP */
    s3_instruction(c, 0x00561f2du, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00561f2d MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00561f30u, 1u, 0x57ull, 0x0ull);
    {   /* 00561f30 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561f31u, 5u, 0xffed0cdae8ull, 0x0ull);
    {   /* 00561f31 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x561f36u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x00561f36u);
    s3_instruction(c, 0x00561f36u, 5u, 0xf768ull, 0x0ull);
    {   /* 00561f36 PUSH 0xf7 */
        uint32_t v_ = 0xf7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561f3bu, 5u, 0xe968ull, 0x0ull);
    {   /* 00561f3b PUSH 0xe9 */
        uint32_t v_ = 0xe9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561f40u, 1u, 0x51ull, 0x0ull);
    {   /* 00561f40 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561f41u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00561f41 MOV EAX,ESP */
    s3_instruction(c, 0x00561f43u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00561f43 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00561f46u, 1u, 0x50ull, 0x0ull);
    {   /* 00561f46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561f47u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 00561f47 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x00561f4bu, 5u, 0xfffd6d5ae8ull, 0x0ull);
    {   /* 00561f4b CALL 0x538caa */
        c->r[4] -= 4; wr32(c->r[4], 0x561f50u);
        CALL_FN(00538caa);
    }
    s3_verify_return(c, 0x00561f50u);
    s3_instruction(c, 0x00561f50u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00561f50 MOV ECX,EAX */
    s3_instruction(c, 0x00561f52u, 5u, 0xfff29c4ee8ull, 0x0ull);
    {   /* 00561f52 CALL 0x48bba5 */
        c->r[4] -= 4; wr32(c->r[4], 0x561f57u);
        recomp_call(c, 0x48bba5u);
    }
    s3_verify_return(c, 0x00561f57u);
    s3_instruction(c, 0x00561f57u, 1u, 0x57ull, 0x0ull);
    {   /* 00561f57 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561f58u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00561f58 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00561f5bu, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00561f5b MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00561f5fu, 5u, 0xffeb2728e8ull, 0x0ull);
    {   /* 00561f5f CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x561f64u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00561f64u);
    s3_instruction(c, 0x00561f64u, 1u, 0x50ull, 0x0ull);
    {   /* 00561f64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561f65u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00561f65 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00561f68u, 1u, 0x50ull, 0x0ull);
    {   /* 00561f68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561f69u, 5u, 0xffedcf8ee8ull, 0x0ull);
    {   /* 00561f69 CALL 0x43eefc */
        c->r[4] -= 4; wr32(c->r[4], 0x561f6eu);
        CALL_FN(0043eefc);
    }
    s3_verify_return(c, 0x00561f6eu);
    s3_instruction(c, 0x00561f6eu, 3u, 0x28c483ull, 0x0ull);
    {   /* 00561f6e ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x00561f71u, 1u, 0x56ull, 0x0ull);
    {   /* 00561f71 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561f72u, 1u, 0x51ull, 0x0ull);
    {   /* 00561f72 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561f73u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00561f73 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00561f76u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00561f76 MOV ECX,ESP */
    s3_instruction(c, 0x00561f78u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00561f78 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00561f7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00561f7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561f7cu, 5u, 0xffeb262ae8ull, 0x0ull);
    {   /* 00561f7c CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x561f81u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x00561f81u);
    s3_instruction(c, 0x00561f81u, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 00561f81 MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x00561f85u, 5u, 0xffed0d32e8ull, 0x0ull);
    {   /* 00561f85 CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x561f8au);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x00561f8au);
    s3_instruction(c, 0x00561f8au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00561f8a MOV ECX,EAX */
    s3_instruction(c, 0x00561f8cu, 5u, 0xffed3e1de8ull, 0x0ull);
    {   /* 00561f8c CALL 0x435dae */
        c->r[4] -= 4; wr32(c->r[4], 0x561f91u);
        recomp_call(c, 0x435daeu);
    }
    s3_verify_return(c, 0x00561f91u);
    s3_instruction(c, 0x00561f91u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00561f91 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00561f94u, 2u, 0xc73bull, 0x0ull);
    {   /* 00561f94 CMP EAX,EDI */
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
    s3_instruction(c, 0x00561f96u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00561f96 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00561f9au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00561fa2; }  /* 00561f9a JE 0x561fa2 */
    s3_instruction(c, 0x00561f9cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00561f9c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00561f9eu, 1u, 0x50ull, 0x0ull);
    {   /* 00561f9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561f9fu, 3u, 0x851ffull, 0x0ull);
    {   /* 00561f9f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x561fa2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00561fa2u);
L_00561fa2: ;
    s3_instruction(c, 0x00561fa2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00561fa2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00561fa6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00561fa6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00561fa9u, 5u, 0xffea06b0e8ull, 0x0ull);
    {   /* 00561fa9 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x561faeu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00561faeu);
    s3_instruction(c, 0x00561faeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00561fae MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00561fb1u, 1u, 0x5full, 0x0ull);
    {   /* 00561fb1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00561fb2u, 1u, 0x5eull, 0x0ull);
    {   /* 00561fb2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00561fb3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00561fb3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00561fbau, 1u, 0x5bull, 0x0ull);
    {   /* 00561fba POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00561fbbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00561fbb LEAVE */
    s3_instruction(c, 0x00561fbcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00561fbc RET 0x4 */
}
void fn_0056bbc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0056bbc5u, 1u, 0x56ull, 0x0ull);
    {   /* 0056bbc5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056bbc6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0056bbc6 MOV ESI,ECX */
    s3_instruction(c, 0x0056bbc8u, 5u, 0xfffbd1efe8ull, 0x0ull);
    {   /* 0056bbc8 CALL 0x528dbc */
        c->r[4] -= 4; wr32(c->r[4], 0x56bbcdu);
        CALL_FN(00528dbc);
    }
    s3_verify_return(c, 0x0056bbcdu);
    s3_instruction(c, 0x0056bbcdu, 2u, 0xc033ull, 0x0ull);
    {   /* 0056bbcd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0056bbcfu, 6u, 0x7e88689ull, 0x0ull);
    wr32((c->r[6] + 0x7e8u), (uint32_t)(c->r[0]));  /* 0056bbcf MOV dword ptr [ESI + 0x7e8],EAX */
    s3_instruction(c, 0x0056bbd5u, 6u, 0x7ec8689ull, 0x0ull);
    wr32((c->r[6] + 0x7ecu), (uint32_t)(c->r[0]));  /* 0056bbd5 MOV dword ptr [ESI + 0x7ec],EAX */
    s3_instruction(c, 0x0056bbdbu, 6u, 0x7f08689ull, 0x0ull);
    wr32((c->r[6] + 0x7f0u), (uint32_t)(c->r[0]));  /* 0056bbdb MOV dword ptr [ESI + 0x7f0],EAX */
    s3_instruction(c, 0x0056bbe1u, 6u, 0x7f48689ull, 0x0ull);
    wr32((c->r[6] + 0x7f4u), (uint32_t)(c->r[0]));  /* 0056bbe1 MOV dword ptr [ESI + 0x7f4],EAX */
    s3_instruction(c, 0x0056bbe7u, 6u, 0x7f88689ull, 0x0ull);
    wr32((c->r[6] + 0x7f8u), (uint32_t)(c->r[0]));  /* 0056bbe7 MOV dword ptr [ESI + 0x7f8],EAX */
    s3_instruction(c, 0x0056bbedu, 6u, 0x8008689ull, 0x0ull);
    wr32((c->r[6] + 0x800u), (uint32_t)(c->r[0]));  /* 0056bbed MOV dword ptr [ESI + 0x800],EAX */
    s3_instruction(c, 0x0056bbf3u, 6u, 0x8088689ull, 0x0ull);
    wr32((c->r[6] + 0x808u), (uint32_t)(c->r[0]));  /* 0056bbf3 MOV dword ptr [ESI + 0x808],EAX */
    s3_instruction(c, 0x0056bbf9u, 2u, 0x16aull, 0x0ull);
    {   /* 0056bbf9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056bbfbu, 1u, 0x59ull, 0x0ull);
    {   /* 0056bbfb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0056bbfcu, 6u, 0x8148689ull, 0x0ull);
    wr32((c->r[6] + 0x814u), (uint32_t)(c->r[0]));  /* 0056bbfc MOV dword ptr [ESI + 0x814],EAX */
    s3_instruction(c, 0x0056bc02u, 6u, 0x80c8e89ull, 0x0ull);
    wr32((c->r[6] + 0x80cu), (uint32_t)(c->r[1]));  /* 0056bc02 MOV dword ptr [ESI + 0x80c],ECX */
    s3_instruction(c, 0x0056bc08u, 6u, 0x8108e89ull, 0x0ull);
    wr32((c->r[6] + 0x810u), (uint32_t)(c->r[1]));  /* 0056bc08 MOV dword ptr [ESI + 0x810],ECX */
    s3_instruction(c, 0x0056bc0eu, 6u, 0xaf4d6c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf4d6cu));  /* 0056bc0e MOV dword ptr [ESI],0xaf4d6c */
    s3_instruction(c, 0x0056bc14u, 7u, 0xaf4d200446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf4d20u));  /* 0056bc14 MOV dword ptr [ESI + 0x4],0xaf4d20 */
    s3_instruction(c, 0x0056bc1bu, 7u, 0xaf4d1c0846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf4d1cu));  /* 0056bc1b MOV dword ptr [ESI + 0x8],0xaf4d1c */
    s3_instruction(c, 0x0056bc22u, 7u, 0xaf4d180c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf4d18u));  /* 0056bc22 MOV dword ptr [ESI + 0xc],0xaf4d18 */
    s3_instruction(c, 0x0056bc29u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0056bc29 MOV EAX,ESI */
    s3_instruction(c, 0x0056bc2bu, 1u, 0x5eull, 0x0ull);
    {   /* 0056bc2b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0056bc2cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0056bc2c RET */
}
void fn_0056c835(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0056c835u, 1u, 0x56ull, 0x0ull);
    {   /* 0056c835 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056c836u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0056c836 MOV ESI,ECX */
    s3_instruction(c, 0x0056c838u, 5u, 0xfffbc57fe8ull, 0x0ull);
    {   /* 0056c838 CALL 0x528dbc */
        c->r[4] -= 4; wr32(c->r[4], 0x56c83du);
        CALL_FN(00528dbc);
    }
    s3_verify_return(c, 0x0056c83du);
    s3_instruction(c, 0x0056c83du, 2u, 0xc033ull, 0x0ull);
    {   /* 0056c83d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0056c83fu, 6u, 0x7e88689ull, 0x0ull);
    wr32((c->r[6] + 0x7e8u), (uint32_t)(c->r[0]));  /* 0056c83f MOV dword ptr [ESI + 0x7e8],EAX */
    s3_instruction(c, 0x0056c845u, 6u, 0x7ec8689ull, 0x0ull);
    wr32((c->r[6] + 0x7ecu), (uint32_t)(c->r[0]));  /* 0056c845 MOV dword ptr [ESI + 0x7ec],EAX */
    s3_instruction(c, 0x0056c84bu, 6u, 0x7f08689ull, 0x0ull);
    wr32((c->r[6] + 0x7f0u), (uint32_t)(c->r[0]));  /* 0056c84b MOV dword ptr [ESI + 0x7f0],EAX */
    s3_instruction(c, 0x0056c851u, 6u, 0x7f48689ull, 0x0ull);
    wr32((c->r[6] + 0x7f4u), (uint32_t)(c->r[0]));  /* 0056c851 MOV dword ptr [ESI + 0x7f4],EAX */
    s3_instruction(c, 0x0056c857u, 6u, 0x7f88689ull, 0x0ull);
    wr32((c->r[6] + 0x7f8u), (uint32_t)(c->r[0]));  /* 0056c857 MOV dword ptr [ESI + 0x7f8],EAX */
    s3_instruction(c, 0x0056c85du, 6u, 0x7fc8689ull, 0x0ull);
    wr32((c->r[6] + 0x7fcu), (uint32_t)(c->r[0]));  /* 0056c85d MOV dword ptr [ESI + 0x7fc],EAX */
    s3_instruction(c, 0x0056c863u, 6u, 0x8008689ull, 0x0ull);
    wr32((c->r[6] + 0x800u), (uint32_t)(c->r[0]));  /* 0056c863 MOV dword ptr [ESI + 0x800],EAX */
    s3_instruction(c, 0x0056c869u, 6u, 0x8048689ull, 0x0ull);
    wr32((c->r[6] + 0x804u), (uint32_t)(c->r[0]));  /* 0056c869 MOV dword ptr [ESI + 0x804],EAX */
    s3_instruction(c, 0x0056c86fu, 6u, 0x8088689ull, 0x0ull);
    wr32((c->r[6] + 0x808u), (uint32_t)(c->r[0]));  /* 0056c86f MOV dword ptr [ESI + 0x808],EAX */
    s3_instruction(c, 0x0056c875u, 6u, 0x8108689ull, 0x0ull);
    wr32((c->r[6] + 0x810u), (uint32_t)(c->r[0]));  /* 0056c875 MOV dword ptr [ESI + 0x810],EAX */
    s3_instruction(c, 0x0056c87bu, 6u, 0xaf4f8406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf4f84u));  /* 0056c87b MOV dword ptr [ESI],0xaf4f84 */
    s3_instruction(c, 0x0056c881u, 7u, 0xaf4f380446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf4f38u));  /* 0056c881 MOV dword ptr [ESI + 0x4],0xaf4f38 */
    s3_instruction(c, 0x0056c888u, 7u, 0xaf4f340846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf4f34u));  /* 0056c888 MOV dword ptr [ESI + 0x8],0xaf4f34 */
    s3_instruction(c, 0x0056c88fu, 7u, 0xaf4f300c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf4f30u));  /* 0056c88f MOV dword ptr [ESI + 0xc],0xaf4f30 */
    s3_instruction(c, 0x0056c896u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0056c896 MOV EAX,ESI */
    s3_instruction(c, 0x0056c898u, 1u, 0x5eull, 0x0ull);
    {   /* 0056c898 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0056c899u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0056c899 RET */
}
void fn_0056d8f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0056d8f4u, 1u, 0x56ull, 0x0ull);
    {   /* 0056d8f4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056d8f5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0056d8f5 MOV ESI,ECX */
    s3_instruction(c, 0x0056d8f7u, 5u, 0xfffbb4c0e8ull, 0x0ull);
    {   /* 0056d8f7 CALL 0x528dbc */
        c->r[4] -= 4; wr32(c->r[4], 0x56d8fcu);
        CALL_FN(00528dbc);
    }
    s3_verify_return(c, 0x0056d8fcu);
    s3_instruction(c, 0x0056d8fcu, 7u, 0xff000007e88e83ull, 0x0ull);
    {   /* 0056d8fc OR dword ptr [ESI + 0x7e8],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x7e8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0056d903u, 7u, 0xff000007ec8e83ull, 0x0ull);
    {   /* 0056d903 OR dword ptr [ESI + 0x7ec],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x7ecu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0056d90au, 7u, 0xff000007f08e83ull, 0x0ull);
    {   /* 0056d90a OR dword ptr [ESI + 0x7f0],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x7f0u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0056d911u, 7u, 0x7f8a683ull, 0x0ull);
    {   /* 0056d911 AND dword ptr [ESI + 0x7f8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x7f8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0056d918u, 7u, 0x800a683ull, 0x0ull);
    {   /* 0056d918 AND dword ptr [ESI + 0x800],0x0 */
        uint32_t ad_ = (c->r[6] + 0x800u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0056d91fu, 6u, 0xaf50ac06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf50acu));  /* 0056d91f MOV dword ptr [ESI],0xaf50ac */
    s3_instruction(c, 0x0056d925u, 7u, 0xaf50600446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf5060u));  /* 0056d925 MOV dword ptr [ESI + 0x4],0xaf5060 */
    s3_instruction(c, 0x0056d92cu, 7u, 0xaf505c0846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf505cu));  /* 0056d92c MOV dword ptr [ESI + 0x8],0xaf505c */
    s3_instruction(c, 0x0056d933u, 7u, 0xaf50580c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf5058u));  /* 0056d933 MOV dword ptr [ESI + 0xc],0xaf5058 */
    s3_instruction(c, 0x0056d93au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0056d93a MOV EAX,ESI */
    s3_instruction(c, 0x0056d93cu, 1u, 0x5eull, 0x0ull);
    {   /* 0056d93c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0056d93du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0056d93d RET */
}
