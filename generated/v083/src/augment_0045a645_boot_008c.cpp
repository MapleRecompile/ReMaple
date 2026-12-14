#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008c0622(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008c0622u, 5u, 0xacff3fb8ull, 0x0ull);
    c->r[0] = 0xacff3fu;  /* 008c0622 MOV EAX,0xacff3f */
    s3_instruction(c, 0x008c0627u, 5u, 0x1a056ce8ull, 0x0ull);
    {   /* 008c0627 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c062cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008c062cu);
    s3_instruction(c, 0x008c062cu, 1u, 0x51ull, 0x0ull);
    {   /* 008c062c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c062du, 1u, 0x56ull, 0x0ull);
    {   /* 008c062d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c062eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008c062e MOV ESI,ECX */
    s3_instruction(c, 0x008c0630u, 1u, 0x57ull, 0x0ull);
    {   /* 008c0630 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c0631u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 008c0631 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x008c0634u, 5u, 0xffc2d3c3e8ull, 0x0ull);
    {   /* 008c0634 CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x8c0639u);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x008c0639u);
    s3_instruction(c, 0x008c0639u, 2u, 0xff33ull, 0x0ull);
    {   /* 008c0639 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c063bu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 008c063b MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x008c063eu, 6u, 0x80be89ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[7]));  /* 008c063e MOV dword ptr [ESI + 0x80],EDI */
    s3_instruction(c, 0x008c0644u, 6u, 0x88be89ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[7]));  /* 008c0644 MOV dword ptr [ESI + 0x88],EDI */
    s3_instruction(c, 0x008c064au, 6u, 0x90be89ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[7]));  /* 008c064a MOV dword ptr [ESI + 0x90],EDI */
    s3_instruction(c, 0x008c0650u, 6u, 0x98be89ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[7]));  /* 008c0650 MOV dword ptr [ESI + 0x98],EDI */
    s3_instruction(c, 0x008c0656u, 7u, 0xff0000009c8e83ull, 0x0ull);
    {   /* 008c0656 OR dword ptr [ESI + 0x9c],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x9cu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c065du, 7u, 0xff000000a88e83ull, 0x0ull);
    {   /* 008c065d OR dword ptr [ESI + 0xa8],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0xa8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c0664u, 6u, 0xacbe89ull, 0x0ull);
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[7]));  /* 008c0664 MOV dword ptr [ESI + 0xac],EDI */
    s3_instruction(c, 0x008c066au, 5u, 0x41456968ull, 0x0ull);
    {   /* 008c066a PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c066fu, 5u, 0x46341468ull, 0x0ull);
    {   /* 008c066f PUSH 0x463414 */
        uint32_t v_ = 0x463414u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c0674u, 5u, 0x9068ull, 0x0ull);
    {   /* 008c0674 PUSH 0x90 */
        uint32_t v_ = 0x90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c0679u, 2u, 0x46aull, 0x0ull);
    {   /* 008c0679 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c067bu, 6u, 0xb0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xb0u);  /* 008c067b LEA EAX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x008c0681u, 1u, 0x50ull, 0x0ull);
    {   /* 008c0681 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c0682u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008c0682 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008c0686u, 5u, 0x1a13b3e8ull, 0x0ull);
    {   /* 008c0686 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x8c068bu);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x008c068bu);
    s3_instruction(c, 0x008c068bu, 6u, 0x2f0be89ull, 0x0ull);
    wr32((c->r[6] + 0x2f0u), (uint32_t)(c->r[7]));  /* 008c068b MOV dword ptr [ESI + 0x2f0],EDI */
    s3_instruction(c, 0x008c0691u, 2u, 0x16aull, 0x0ull);
    {   /* 008c0691 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c0693u, 1u, 0x57ull, 0x0ull);
    {   /* 008c0693 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c0694u, 2u, 0x16aull, 0x0ull);
    {   /* 008c0694 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c0696u, 2u, 0xa6aull, 0x0ull);
    {   /* 008c0696 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c0698u, 2u, 0x7f6aull, 0x0ull);
    {   /* 008c0698 PUSH 0x7f */
        uint32_t v_ = 0x7fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c069au, 5u, 0x13b68ull, 0x0ull);
    {   /* 008c069a PUSH 0x13b */
        uint32_t v_ = 0x13bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c069fu, 5u, 0x11e68ull, 0x0ull);
    {   /* 008c069f PUSH 0x11e */
        uint32_t v_ = 0x11eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c06a4u, 5u, 0xf268ull, 0x0ull);
    {   /* 008c06a4 PUSH 0xf2 */
        uint32_t v_ = 0xf2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c06a9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008c06a9 MOV ECX,ESI */
    s3_instruction(c, 0x008c06abu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008c06ab MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008c06afu, 6u, 0xb3b86006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3b860u));  /* 008c06af MOV dword ptr [ESI],0xb3b860 */
    s3_instruction(c, 0x008c06b5u, 7u, 0xb3b8140446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb3b814u));  /* 008c06b5 MOV dword ptr [ESI + 0x4],0xb3b814 */
    s3_instruction(c, 0x008c06bcu, 7u, 0xb3b8100846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb3b810u));  /* 008c06bc MOV dword ptr [ESI + 0x8],0xb3b810 */
    s3_instruction(c, 0x008c06c3u, 5u, 0x11de0ae8ull, 0x0ull);
    {   /* 008c06c3 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c06c8u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x008c06c8u);
    s3_instruction(c, 0x008c06c8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008c06c8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008c06cbu, 1u, 0x5full, 0x0ull);
    {   /* 008c06cb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008c06ccu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008c06cc MOV EAX,ESI */
    s3_instruction(c, 0x008c06ceu, 1u, 0x5eull, 0x0ull);
    {   /* 008c06ce POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008c06cfu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008c06cf MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008c06d6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008c06d6 LEAVE */
    s3_instruction(c, 0x008c06d7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008c06d7 RET */
}
void fn_008c104d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008c104du, 5u, 0xad00ccb8ull, 0x0ull);
    c->r[0] = 0xad00ccu;  /* 008c104d MOV EAX,0xad00cc */
    s3_instruction(c, 0x008c1052u, 5u, 0x19fb41e8ull, 0x0ull);
    {   /* 008c1052 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c1057u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008c1057u);
    s3_instruction(c, 0x008c1057u, 1u, 0x56ull, 0x0ull);
    {   /* 008c1057 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c1058u, 1u, 0x57ull, 0x0ull);
    {   /* 008c1058 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c1059u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 008c1059 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008c105cu, 2u, 0xff85ull, 0x0ull);
    {   /* 008c105c TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c105eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008c105e MOV ESI,ECX */
    s3_instruction(c, 0x008c1060u, 2u, 0x7c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c10de; }  /* 008c1060 JE 0x8c10de */
    s3_instruction(c, 0x008c1062u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 008c1062 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x008c1065u, 3u, 0x44f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4u);  /* 008c1065 LEA ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x008c1068u, 5u, 0xbed5ec68ull, 0x0ull);
    {   /* 008c1068 PUSH 0xbed5ec */
        uint32_t v_ = 0xbed5ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c106du, 3u, 0x4850ffull, 0x0ull);
    {   /* 008c106d CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x8c1070u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c1070u);
    s3_instruction(c, 0x008c1070u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 008c1070 NEG EAX */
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
    s3_instruction(c, 0x008c1072u, 2u, 0xc01bull, 0x0ull);
    {   /* 008c1072 SBB EAX,EAX */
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
    s3_instruction(c, 0x008c1074u, 2u, 0xc723ull, 0x0ull);
    {   /* 008c1074 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c1076u, 1u, 0x50ull, 0x0ull);
    {   /* 008c1076 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c1077u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 008c1077 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x008c107du, 5u, 0xffbb28d4e8ull, 0x0ull);
    {   /* 008c107d CALL 0x473956 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c1082u);
        recomp_call(c, 0x473956u);
    }
    s3_verify_return(c, 0x008c1082u);
    s3_instruction(c, 0x008c1082u, 7u, 0x98be83ull, 0x0ull);
    {   /* 008c1082 CMP dword ptr [ESI + 0x98],0x0 */
        uint32_t ad_ = (c->r[6] + 0x98u);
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
    s3_instruction(c, 0x008c1089u, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 008c1089 LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x008c108fu, 2u, 0x4d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c10de; }  /* 008c108f JE 0x8c10de */
    s3_instruction(c, 0x008c1091u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 008c1091 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008c1094u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 008c1094 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x008c1096u, 6u, 0xa09689ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[2]));  /* 008c1096 MOV dword ptr [ESI + 0xa0],EDX */
    s3_instruction(c, 0x008c109cu, 3u, 0x4508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 008c109c MOV EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008c109fu, 6u, 0xa49689ull, 0x0ull);
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[2]));  /* 008c109f MOV dword ptr [ESI + 0xa4],EDX */
    s3_instruction(c, 0x008c10a5u, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 008c10a5 MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x008c10a8u, 6u, 0xa88689ull, 0x0ull);
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[0]));  /* 008c10a8 MOV dword ptr [ESI + 0xa8],EAX */
    s3_instruction(c, 0x008c10aeu, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 008c10ae MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x008c10b0u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008c10b0 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008c10b3u, 1u, 0x50ull, 0x0ull);
    {   /* 008c10b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c10b4u, 5u, 0xffbb029ae8ull, 0x0ull);
    {   /* 008c10b4 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c10b9u);
        CALL_FN(00471353);
    }
    s3_verify_return(c, 0x008c10b9u);
    s3_instruction(c, 0x008c10b9u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008c10b9 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008c10bbu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008c10bb AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c10bfu, 2u, 0xc085ull, 0x0ull);
    {   /* 008c10bf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c10c1u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c10c8; }  /* 008c10c1 JE 0x8c10c8 */
    s3_instruction(c, 0x008c10c3u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 008c10c3 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x008c10c6u, 2u, 0x2ebull, 0x0ull);
    goto L_008c10ca;  /* 008c10c6 JMP 0x8c10ca */
L_008c10c8: ;
    s3_instruction(c, 0x008c10c8u, 2u, 0xc033ull, 0x0ull);
    {   /* 008c10c8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008c10ca: ;
    s3_instruction(c, 0x008c10cau, 1u, 0x50ull, 0x0ull);
    {   /* 008c10ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c10cbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008c10cb MOV ECX,ESI */
    s3_instruction(c, 0x008c10cdu, 5u, 0x251e8ull, 0x0ull);
    {   /* 008c10cd CALL 0x8c1323 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c10d2u);
        CALL_FN(008c1323);
    }
    s3_verify_return(c, 0x008c10d2u);
    s3_instruction(c, 0x008c10d2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008c10d2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c10d6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008c10d6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008c10d9u, 5u, 0xffb45201e8ull, 0x0ull);
    {   /* 008c10d9 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8c10deu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008c10deu);
L_008c10de: ;
    s3_instruction(c, 0x008c10deu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008c10de MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008c10e1u, 1u, 0x5full, 0x0ull);
    {   /* 008c10e1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008c10e2u, 1u, 0x5eull, 0x0ull);
    {   /* 008c10e2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008c10e3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008c10e3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008c10eau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008c10ea LEAVE */
    s3_instruction(c, 0x008c10ebu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008c10eb RET 0x8 */
}
void fn_008c11fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008c11fbu, 1u, 0x56ull, 0x0ull);
    {   /* 008c11fb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c11fcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008c11fc MOV ESI,ECX */
    s3_instruction(c, 0x008c11feu, 2u, 0xd233ull, 0x0ull);
    {   /* 008c11fe XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008c1200: ;
    s3_instruction(c, 0x008c1200u, 6u, 0xac868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xacu));  /* 008c1200 MOV EAX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x008c1206u, 4u, 0x8244c8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[4] + 0x8u))) & 0xffu);  /* 008c1206 MOV CL,byte ptr [ESP + 0x8] */
    s3_instruction(c, 0x008c120au, 2u, 0xc203ull, 0x0ull);
    {   /* 008c120a ADD EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x008c120cu, 3u, 0xa3880ull, 0x0ull);
    {   /* 008c120c CMP byte ptr [EAX],0xa */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c120fu, 2u, 0x773ull, 0x0ull);
    if (!c->eflags_cf) { goto L_008c1218; }  /* 008c120f JAE 0x8c1218 */
    s3_instruction(c, 0x008c1211u, 3u, 0x1e180ull, 0x0ull);
    {   /* 008c1211 AND CL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[1] & 0x1u) & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c1214u, 2u, 0xe1d0ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((shl8_f(c, (uint8_t)c->r[1], 0x1u)) & 0xffu);  /* 008c1214 SHL CL,0x1 */
    s3_instruction(c, 0x008c1216u, 2u, 0x3ebull, 0x0ull);
    goto L_008c121b;  /* 008c1216 JMP 0x8c121b */
L_008c1218: ;
    s3_instruction(c, 0x008c1218u, 3u, 0x2e180ull, 0x0ull);
    {   /* 008c1218 AND CL,0x2 */
        uint32_t r_ = ((uint8_t)c->r[1] & 0x2u) & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008c121b: ;
    s3_instruction(c, 0x008c121bu, 1u, 0x42ull, 0x0ull);
    {   /* 008c121b INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c121cu, 1u, 0x42ull, 0x0ull);
    {   /* 008c121c INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c121du, 3u, 0x48fa83ull, 0x0ull);
    {   /* 008c121d CMP EDX,0x48 */
        uint32_t a_ = c->r[2], b_ = 0x48u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c1220u, 3u, 0x14888ull, 0x0ull);
    wr8((c->r[0] + 0x1u), (uint8_t)((uint8_t)c->r[1]));  /* 008c1220 MOV byte ptr [EAX + 0x1],CL */
    s3_instruction(c, 0x008c1223u, 2u, 0xdb7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_008c1200; }  /* 008c1223 JL 0x8c1200 */
    s3_instruction(c, 0x008c1225u, 2u, 0x6aull, 0x0ull);
    {   /* 008c1225 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c1227u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008c1227 MOV ECX,ESI */
    s3_instruction(c, 0x008c1229u, 5u, 0x11f29be8ull, 0x0ull);
    {   /* 008c1229 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c122eu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x008c122eu);
    s3_instruction(c, 0x008c122eu, 1u, 0x5eull, 0x0ull);
    {   /* 008c122e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008c122fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008c122f RET 0x4 */
}
void fn_008c1323(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008c1323u, 6u, 0xa8818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xa8u));  /* 008c1323 MOV EAX,dword ptr [ECX + 0xa8] */
    s3_instruction(c, 0x008c1329u, 3u, 0xe883ull, 0x0ull);
    {   /* 008c1329 SUB EAX,0x0 */
        uint32_t a_ = c->r[0], b_ = 0x0u;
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
    s3_instruction(c, 0x008c132cu, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c1368; }  /* 008c132c JE 0x8c1368 */
    s3_instruction(c, 0x008c132eu, 1u, 0x48ull, 0x0ull);
    {   /* 008c132e DEC EAX */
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
    s3_instruction(c, 0x008c132fu, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c1345; }  /* 008c132f JE 0x8c1345 */
    s3_instruction(c, 0x008c1331u, 1u, 0x48ull, 0x0ull);
    {   /* 008c1331 DEC EAX */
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
    s3_instruction(c, 0x008c1332u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c1337; }  /* 008c1332 JE 0x8c1337 */
    s3_instruction(c, 0x008c1334u, 1u, 0x48ull, 0x0ull);
    {   /* 008c1334 DEC EAX */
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
    s3_instruction(c, 0x008c1335u, 2u, 0x4475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008c137b; }  /* 008c1335 JNE 0x8c137b */
L_008c1337: ;
    s3_instruction(c, 0x008c1337u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 008c1337 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x008c133bu, 6u, 0xa4813bull, 0x0ull);
    {   /* 008c133b CMP EAX,dword ptr [ECX + 0xa4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0xa4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c1341u, 2u, 0x317dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c1374; }  /* 008c1341 JGE 0x8c1374 */
    s3_instruction(c, 0x008c1343u, 2u, 0x13ebull, 0x0ull);
    goto L_008c1358;  /* 008c1343 JMP 0x8c1358 */
L_008c1345: ;
    s3_instruction(c, 0x008c1345u, 4u, 0x424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x4u));  /* 008c1345 MOV EDX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x008c1349u, 2u, 0xd285ull, 0x0ull);
    {   /* 008c1349 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c134bu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c135e; }  /* 008c134b JE 0x8c135e */
    s3_instruction(c, 0x008c134du, 6u, 0xa4818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xa4u));  /* 008c134d MOV EAX,dword ptr [ECX + 0xa4] */
    s3_instruction(c, 0x008c1353u, 1u, 0x48ull, 0x0ull);
    {   /* 008c1353 DEC EAX */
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
    s3_instruction(c, 0x008c1354u, 2u, 0xd03bull, 0x0ull);
    {   /* 008c1354 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c1356u, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c135c; }  /* 008c1356 JGE 0x8c135c */
L_008c1358: ;
    s3_instruction(c, 0x008c1358u, 2u, 0x26aull, 0x0ull);
    {   /* 008c1358 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c135au, 2u, 0x1aebull, 0x0ull);
    goto L_008c1376;  /* 008c135a JMP 0x8c1376 */
L_008c135c: ;
    s3_instruction(c, 0x008c135cu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008c1362; }  /* 008c135c JNE 0x8c1362 */
L_008c135e: ;
    s3_instruction(c, 0x008c135eu, 2u, 0x16aull, 0x0ull);
    {   /* 008c135e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c1360u, 2u, 0x14ebull, 0x0ull);
    goto L_008c1376;  /* 008c1360 JMP 0x8c1376 */
L_008c1362: ;
    s3_instruction(c, 0x008c1362u, 2u, 0xd03bull, 0x0ull);
    {   /* 008c1362 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c1364u, 2u, 0x157eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008c137b; }  /* 008c1364 JLE 0x8c137b */
    s3_instruction(c, 0x008c1366u, 2u, 0xcebull, 0x0ull);
    goto L_008c1374;  /* 008c1366 JMP 0x8c1374 */
L_008c1368: ;
    s3_instruction(c, 0x008c1368u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 008c1368 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x008c136cu, 6u, 0xa4813bull, 0x0ull);
    {   /* 008c136c CMP EAX,dword ptr [ECX + 0xa4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0xa4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c1372u, 2u, 0x77cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008c137b; }  /* 008c1372 JL 0x8c137b */
L_008c1374: ;
    s3_instruction(c, 0x008c1374u, 2u, 0x36aull, 0x0ull);
    {   /* 008c1374 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008c1376: ;
    s3_instruction(c, 0x008c1376u, 5u, 0xfffffe80e8ull, 0x0ull);
    {   /* 008c1376 CALL 0x8c11fb */
        c->r[4] -= 4; wr32(c->r[4], 0x8c137bu);
        CALL_FN(008c11fb);
    }
    s3_verify_return(c, 0x008c137bu);
L_008c137b: ;
    s3_instruction(c, 0x008c137bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008c137b RET 0x4 */
}
void fn_008c265b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008c265bu, 5u, 0xad017eb8ull, 0x0ull);
    c->r[0] = 0xad017eu;  /* 008c265b MOV EAX,0xad017e */
    s3_instruction(c, 0x008c2660u, 5u, 0x19e533e8ull, 0x0ull);
    {   /* 008c2660 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2665u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008c2665u);
    s3_instruction(c, 0x008c2665u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 008c2665 SUB ESP,0x2c */
        uint32_t a_ = c->r[4], b_ = 0x2cu;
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
    s3_instruction(c, 0x008c2668u, 1u, 0x53ull, 0x0ull);
    {   /* 008c2668 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2669u, 1u, 0x56ull, 0x0ull);
    {   /* 008c2669 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c266au, 1u, 0x57ull, 0x0ull);
    {   /* 008c266a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c266bu, 2u, 0xff33ull, 0x0ull);
    {   /* 008c266b XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c266du, 1u, 0x57ull, 0x0ull);
    {   /* 008c266d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c266eu, 1u, 0x57ull, 0x0ull);
    {   /* 008c266e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c266fu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 008c266f MOV EBX,ECX */
    s3_instruction(c, 0x008c2671u, 1u, 0x51ull, 0x0ull);
    {   /* 008c2671 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2672u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008c2672 MOV EAX,ESP */
    s3_instruction(c, 0x008c2674u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 008c2674 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x008c2677u, 5u, 0x79168ull, 0x0ull);
    {   /* 008c2677 PUSH 0x791 */
        uint32_t v_ = 0x791u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c267cu, 1u, 0x50ull, 0x0ull);
    {   /* 008c267c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c267du, 5u, 0xffedc183e8ull, 0x0ull);
    {   /* 008c267d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2682u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008c2682u);
    s3_instruction(c, 0x008c2682u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c2682 MOV ECX,EAX */
    s3_instruction(c, 0x008c2684u, 5u, 0xffb43c09e8ull, 0x0ull);
    {   /* 008c2684 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2689u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x008c2689u);
    s3_instruction(c, 0x008c2689u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008c2689 MOV ECX,EBX */
    s3_instruction(c, 0x008c268bu, 5u, 0x11e422e8ull, 0x0ull);
    {   /* 008c268b CALL 0x9e0ab2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2690u);
        recomp_call(c, 0x9e0ab2u);
    }
    s3_verify_return(c, 0x008c2690u);
    s3_instruction(c, 0x008c2690u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008c2690 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008c2693u, 5u, 0x79268ull, 0x0ull);
    {   /* 008c2693 PUSH 0x792 */
        uint32_t v_ = 0x792u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2698u, 1u, 0x50ull, 0x0ull);
    {   /* 008c2698 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2699u, 5u, 0xffedc167e8ull, 0x0ull);
    {   /* 008c2699 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c269eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008c269eu);
    s3_instruction(c, 0x008c269eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c269e MOV ECX,EAX */
    s3_instruction(c, 0x008c26a0u, 5u, 0xffb43bd1e8ull, 0x0ull);
    {   /* 008c26a0 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c26a5u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008c26a5u);
    s3_instruction(c, 0x008c26a5u, 2u, 0x30ffull, 0x0ull);
    {   /* 008c26a5 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c26a7u, 6u, 0x5888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x588u);  /* 008c26a7 LEA ECX,dword ptr [EBX + 0x588] */
    s3_instruction(c, 0x008c26adu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 008c26ad MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x008c26b0u, 5u, 0x336f4e8ull, 0x0ull);
    {   /* 008c26b0 CALL 0x8f5da9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c26b5u);
        CALL_FN(008f5da9);
    }
    s3_verify_return(c, 0x008c26b5u);
    s3_instruction(c, 0x008c26b5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008c26b5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008c26b8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008c26b8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c26bcu, 2u, 0xc73bull, 0x0ull);
    {   /* 008c26bc CMP EAX,EDI */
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
    s3_instruction(c, 0x008c26beu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c26ca; }  /* 008c26be JE 0x8c26ca */
    s3_instruction(c, 0x008c26c0u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008c26c0 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008c26c3u, 1u, 0x50ull, 0x0ull);
    {   /* 008c26c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c26c4u, 5u, 0xffb40cdee8ull, 0x0ull);
    {   /* 008c26c4 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c26c9u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x008c26c9u);
    s3_instruction(c, 0x008c26c9u, 1u, 0x59ull, 0x0ull);
    {   /* 008c26c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008c26ca: ;
    s3_instruction(c, 0x008c26cau, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 008c26ca MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x008c26cdu, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 008c26cd MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x008c26d0u, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 008c26d0 MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x008c26d3u, 2u, 0x16aull, 0x0ull);
    {   /* 008c26d3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c26d5u, 1u, 0x5eull, 0x0ull);
    {   /* 008c26d5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008c26d6u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008c26d6 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008c26d9u, 5u, 0xa0168ull, 0x0ull);
    {   /* 008c26d9 PUSH 0xa01 */
        uint32_t v_ = 0xa01u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c26deu, 1u, 0x50ull, 0x0ull);
    {   /* 008c26de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c26dfu, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 008c26df MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x008c26e2u, 3u, 0xd87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[7]));  /* 008c26e2 MOV dword ptr [EBP + -0x28],EDI */
    s3_instruction(c, 0x008c26e5u, 5u, 0xffedc11be8ull, 0x0ull);
    {   /* 008c26e5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c26eau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008c26eau);
    s3_instruction(c, 0x008c26eau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c26ea MOV ECX,EAX */
    s3_instruction(c, 0x008c26ecu, 5u, 0xffb43b85e8ull, 0x0ull);
    {   /* 008c26ec CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c26f1u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008c26f1u);
    s3_instruction(c, 0x008c26f1u, 1u, 0x50ull, 0x0ull);
    {   /* 008c26f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c26f2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008c26f2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008c26f5u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008c26f5 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008c26f9u, 5u, 0xffb5a895e8ull, 0x0ull);
    {   /* 008c26f9 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c26feu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x008c26feu);
    s3_instruction(c, 0x008c26feu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008c26fe MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008c2701u, 2u, 0xc73bull, 0x0ull);
    {   /* 008c2701 CMP EAX,EDI */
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
    s3_instruction(c, 0x008c2703u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008c2703 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008c2707u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c2713; }  /* 008c2707 JE 0x8c2713 */
    s3_instruction(c, 0x008c2709u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008c2709 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008c270cu, 1u, 0x50ull, 0x0ull);
    {   /* 008c270c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c270du, 5u, 0xffb40c95e8ull, 0x0ull);
    {   /* 008c270d CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2712u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x008c2712u);
    s3_instruction(c, 0x008c2712u, 1u, 0x59ull, 0x0ull);
    {   /* 008c2712 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008c2713: ;
    s3_instruction(c, 0x008c2713u, 5u, 0x5a468ull, 0x0ull);
    {   /* 008c2713 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2718u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008c2718 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008c271du, 5u, 0xffb40943e8ull, 0x0ull);
    {   /* 008c271d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2722u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008c2722u);
    TAIL_FN(008c2722); return;
}
void fn_008c2722(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008c2722u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008c2722 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008c2725u, 2u, 0xc73bull, 0x0ull);
    {   /* 008c2725 CMP EAX,EDI */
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
    s3_instruction(c, 0x008c2727u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008c2727 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008c272bu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c2736; }  /* 008c272b JE 0x8c2736 */
    s3_instruction(c, 0x008c272du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c272d MOV ECX,EAX */
    s3_instruction(c, 0x008c272fu, 5u, 0xffb631b0e8ull, 0x0ull);
    {   /* 008c272f CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2734u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x008c2734u);
    s3_instruction(c, 0x008c2734u, 2u, 0x2ebull, 0x0ull);
    goto L_008c2738;  /* 008c2734 JMP 0x8c2738 */
L_008c2736: ;
    s3_instruction(c, 0x008c2736u, 2u, 0xc033ull, 0x0ull);
    {   /* 008c2736 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008c2738: ;
    s3_instruction(c, 0x008c2738u, 1u, 0x50ull, 0x0ull);
    {   /* 008c2738 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2739u, 3u, 0x6c4b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x6cu);  /* 008c2739 LEA ECX,dword ptr [EBX + 0x6c] */
    s3_instruction(c, 0x008c273cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008c273c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008c2740u, 5u, 0xffb65dbae8ull, 0x0ull);
    {   /* 008c2740 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2745u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x008c2745u);
    s3_instruction(c, 0x008c2745u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008c2745 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008c2748u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 008c2748 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x008c274au, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 008c274a LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008c274du, 1u, 0x51ull, 0x0ull);
    {   /* 008c274d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c274eu, 1u, 0x56ull, 0x0ull);
    {   /* 008c274e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c274fu, 5u, 0xb668ull, 0x0ull);
    {   /* 008c274f PUSH 0xb6 */
        uint32_t v_ = 0xb6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2754u, 5u, 0x9b68ull, 0x0ull);
    {   /* 008c2754 PUSH 0x9b */
        uint32_t v_ = 0x9bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2759u, 5u, 0x3e868ull, 0x0ull);
    {   /* 008c2759 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c275eu, 1u, 0x53ull, 0x0ull);
    {   /* 008c275e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c275fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c275f MOV ECX,EAX */
    s3_instruction(c, 0x008c2761u, 3u, 0x2052ffull, 0x0ull);
    {   /* 008c2761 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8c2764u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c2764u);
    s3_instruction(c, 0x008c2764u, 6u, 0xbf10c40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf10c4u);  /* 008c2764 MOV ECX,dword ptr [0xbf10c4] */
    s3_instruction(c, 0x008c276au, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008c276a LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008c276du, 1u, 0x50ull, 0x0ull);
    {   /* 008c276d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c276eu, 5u, 0xffb63e91e8ull, 0x0ull);
    {   /* 008c276e CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2773u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x008c2773u);
    s3_instruction(c, 0x008c2773u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008c2773 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008c2775u, 1u, 0x56ull, 0x0ull);
    {   /* 008c2775 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2776u, 1u, 0x50ull, 0x0ull);
    {   /* 008c2776 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2777u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 008c2777 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008c277au, 5u, 0xffb4e860e8ull, 0x0ull);
    {   /* 008c277a CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x8c277fu);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x008c277fu);
    s3_instruction(c, 0x008c277fu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008c277f LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008c2782u, 1u, 0x50ull, 0x0ull);
    {   /* 008c2782 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2783u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008c2783 MOV ECX,EBX */
    s3_instruction(c, 0x008c2785u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008c2785 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008c2789u, 5u, 0xffb63e76e8ull, 0x0ull);
    {   /* 008c2789 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c278eu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x008c278eu);
    s3_instruction(c, 0x008c278eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008c278e MOV ESI,EAX */
    s3_instruction(c, 0x008c2790u, 2u, 0x3e39ull, 0x0ull);
    {   /* 008c2790 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x008c2792u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008c2792 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008c2796u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008c27a2; }  /* 008c2796 JNE 0x8c27a2 */
    s3_instruction(c, 0x008c2798u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008c2798 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c279du, 5u, 0x19d642e8ull, 0x0ull);
    {   /* 008c279d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c27a2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c27a2u);
L_008c27a2: ;
    s3_instruction(c, 0x008c27a2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008c27a2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008c27a4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008c27a4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008c27a6u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008c27a6 SUB ESP,0x10 */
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
    s3_instruction(c, 0x008c27a9u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008c27a9 MOV EDI,ESP */
    s3_instruction(c, 0x008c27abu, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 008c27ab LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008c27aeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008c27ae MOVSD */
    s3_instruction(c, 0x008c27afu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008c27af MOVSD */
    s3_instruction(c, 0x008c27b0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008c27b0 MOVSD */
    s3_instruction(c, 0x008c27b1u, 1u, 0x50ull, 0x0ull);
    {   /* 008c27b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c27b2u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 008c27b2 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x008c27b5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008c27b5 MOVSD */
    s3_instruction(c, 0x008c27b6u, 6u, 0xfc91ffull, 0x0ull);
    {   /* 008c27b6 CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x8c27bcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c27bcu);
    s3_instruction(c, 0x008c27bcu, 2u, 0xc085ull, 0x0ull);
    {   /* 008c27bc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c27beu, 5u, 0xbd8358bfull, 0x0ull);
    c->r[7] = 0xbd8358u;  /* 008c27be MOV EDI,0xbd8358 */
    s3_instruction(c, 0x008c27c3u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c27cf; }  /* 008c27c3 JGE 0x8c27cf */
    s3_instruction(c, 0x008c27c5u, 1u, 0x57ull, 0x0ull);
    {   /* 008c27c5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c27c6u, 3u, 0xf075ffull, 0x0ull);
    {   /* 008c27c6 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c27c9u, 1u, 0x50ull, 0x0ull);
    {   /* 008c27c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c27cau, 5u, 0x19d623e8ull, 0x0ull);
    {   /* 008c27ca CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c27cfu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008c27cfu);
L_008c27cf: ;
    s3_instruction(c, 0x008c27cfu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008c27cf MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008c27d2u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c27d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c27d4u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008c27d4 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008c27d8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(008c27e0); return; }  /* 008c27d8 JE 0x8c27e0 */
    s3_instruction(c, 0x008c27dau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008c27da MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008c27dcu, 1u, 0x50ull, 0x0ull);
    {   /* 008c27dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c27ddu, 3u, 0x851ffull, 0x0ull);
    {   /* 008c27dd CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8c27e0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c27e0u);
    TAIL_FN(008c27e0); return;
}
void fn_008c27e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008c27e0u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 008c27e0 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008c27e3u, 1u, 0x50ull, 0x0ull);
    {   /* 008c27e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c27e4u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008c27e4 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008c27e8u, 5u, 0xffb40130e8ull, 0x0ull);
    {   /* 008c27e8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c27edu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008c27edu);
    s3_instruction(c, 0x008c27edu, 2u, 0xc085ull, 0x0ull);
    {   /* 008c27ed TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c27efu, 1u, 0x59ull, 0x0ull);
    {   /* 008c27ef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c27f0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c27f8; }  /* 008c27f0 JGE 0x8c27f8 */
    s3_instruction(c, 0x008c27f2u, 1u, 0x50ull, 0x0ull);
    {   /* 008c27f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c27f3u, 5u, 0x19d5ece8ull, 0x0ull);
    {   /* 008c27f3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c27f8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c27f8u);
L_008c27f8: ;
    s3_instruction(c, 0x008c27f8u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 008c27f8 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008c27fbu, 2u, 0xc085ull, 0x0ull);
    {   /* 008c27fb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c27fdu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008c27fd MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008c2801u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c2809; }  /* 008c2801 JE 0x8c2809 */
    s3_instruction(c, 0x008c2803u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008c2803 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008c2805u, 1u, 0x50ull, 0x0ull);
    {   /* 008c2805 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2806u, 3u, 0x851ffull, 0x0ull);
    {   /* 008c2806 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8c2809u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c2809u);
L_008c2809: ;
    s3_instruction(c, 0x008c2809u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008c2809 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008c280cu, 1u, 0x50ull, 0x0ull);
    {   /* 008c280c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c280du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008c280d MOV ECX,EBX */
    s3_instruction(c, 0x008c280fu, 5u, 0xffb63df0e8ull, 0x0ull);
    {   /* 008c280f CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2814u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x008c2814u);
    s3_instruction(c, 0x008c2814u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008c2814 MOV ESI,EAX */
    s3_instruction(c, 0x008c2816u, 3u, 0x3e83ull, 0x0ull);
    {   /* 008c2816 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x008c2819u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008c2819 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008c281du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008c2829; }  /* 008c281d JNE 0x8c2829 */
    s3_instruction(c, 0x008c281fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008c281f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2824u, 5u, 0x19d5bbe8ull, 0x0ull);
    {   /* 008c2824 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2829u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c2829u);
L_008c2829: ;
    s3_instruction(c, 0x008c2829u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 008c2829 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x008c282bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008c282b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008c282du, 2u, 0xff6aull, 0x0ull);
    {   /* 008c282d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c282fu, 1u, 0x56ull, 0x0ull);
    {   /* 008c282f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2830u, 6u, 0xb490ffull, 0x0ull);
    {   /* 008c2830 CALL dword ptr [EAX + 0xb4] */
        uint32_t t_ = rd32((c->r[0] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], 0x8c2836u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c2836u);
    s3_instruction(c, 0x008c2836u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c2836 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c2838u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c2842; }  /* 008c2838 JGE 0x8c2842 */
    s3_instruction(c, 0x008c283au, 1u, 0x57ull, 0x0ull);
    {   /* 008c283a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c283bu, 1u, 0x56ull, 0x0ull);
    {   /* 008c283b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c283cu, 1u, 0x50ull, 0x0ull);
    {   /* 008c283c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c283du, 5u, 0x19d5b0e8ull, 0x0ull);
    {   /* 008c283d CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2842u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008c2842u);
L_008c2842: ;
    s3_instruction(c, 0x008c2842u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 008c2842 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008c2845u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c2845 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c2847u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008c2847 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008c284bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c2853; }  /* 008c284b JE 0x8c2853 */
    s3_instruction(c, 0x008c284du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008c284d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008c284fu, 1u, 0x50ull, 0x0ull);
    {   /* 008c284f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2850u, 3u, 0x851ffull, 0x0ull);
    {   /* 008c2850 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8c2853u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c2853u);
L_008c2853: ;
    s3_instruction(c, 0x008c2853u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008c2853 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c2857u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008c2857 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008c285au, 5u, 0xffb3fdffe8ull, 0x0ull);
    {   /* 008c285a CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8c285fu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008c285fu);
    s3_instruction(c, 0x008c285fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008c285f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008c2862u, 1u, 0x5full, 0x0ull);
    {   /* 008c2862 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008c2863u, 1u, 0x5eull, 0x0ull);
    {   /* 008c2863 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008c2864u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008c2864 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008c286bu, 1u, 0x5bull, 0x0ull);
    {   /* 008c286b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008c286cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008c286c LEAVE */
    s3_instruction(c, 0x008c286du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008c286d RET 0x4 */
}
void fn_008c2870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008c2870u, 5u, 0xad02e8b8ull, 0x0ull);
    c->r[0] = 0xad02e8u;  /* 008c2870 MOV EAX,0xad02e8 */
    s3_instruction(c, 0x008c2875u, 5u, 0x19e31ee8ull, 0x0ull);
    {   /* 008c2875 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c287au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008c287au);
    s3_instruction(c, 0x008c287au, 3u, 0x6cec83ull, 0x0ull);
    {   /* 008c287a SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    s3_instruction(c, 0x008c287du, 1u, 0x53ull, 0x0ull);
    {   /* 008c287d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c287eu, 1u, 0x56ull, 0x0ull);
    {   /* 008c287e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c287fu, 1u, 0x57ull, 0x0ull);
    {   /* 008c287f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2880u, 3u, 0x875ffull, 0x0ull);
    {   /* 008c2880 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2883u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008c2883 MOV ESI,ECX */
    s3_instruction(c, 0x008c2885u, 5u, 0x11dc78e8ull, 0x0ull);
    {   /* 008c2885 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c288au);
        CALL_FN(009e0502);
    }
    s3_verify_return(c, 0x008c288au);
    s3_instruction(c, 0x008c288au, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 008c288a LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008c288du, 1u, 0x50ull, 0x0ull);
    {   /* 008c288d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c288eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008c288e MOV ECX,ESI */
    s3_instruction(c, 0x008c2890u, 5u, 0xffb633b7e8ull, 0x0ull);
    {   /* 008c2890 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2895u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x008c2895u);
    s3_instruction(c, 0x008c2895u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 008c2895 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008c2898u, 2u, 0x196aull, 0x0ull);
    {   /* 008c2898 PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c289au, 2u, 0xdb33ull, 0x0ull);
    {   /* 008c289a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c289cu, 1u, 0x50ull, 0x0ull);
    {   /* 008c289c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c289du, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008c289d MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008c28a0u, 5u, 0xc7e62e8ull, 0x0ull);
    {   /* 008c28a0 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c28a5u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008c28a5u);
    s3_instruction(c, 0x008c28a5u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 008c28a5 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008c28a8u, 2u, 0x1b6aull, 0x0ull);
    {   /* 008c28a8 PUSH 0x1b */
        uint32_t v_ = 0x1bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c28aau, 1u, 0x50ull, 0x0ull);
    {   /* 008c28aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c28abu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008c28ab MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008c28afu, 5u, 0xc7e53e8ull, 0x0ull);
    {   /* 008c28af CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c28b4u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008c28b4u);
    s3_instruction(c, 0x008c28b4u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 008c28b4 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008c28b7u, 2u, 0x1e6aull, 0x0ull);
    {   /* 008c28b7 PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c28b9u, 1u, 0x50ull, 0x0ull);
    {   /* 008c28b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c28bau, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008c28ba MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008c28beu, 5u, 0xc7e44e8ull, 0x0ull);
    {   /* 008c28be CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c28c3u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008c28c3u);
    s3_instruction(c, 0x008c28c3u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 008c28c3 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008c28c6u, 2u, 0x1f6aull, 0x0ull);
    {   /* 008c28c6 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c28c8u, 1u, 0x50ull, 0x0ull);
    {   /* 008c28c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c28c9u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008c28c9 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008c28cdu, 5u, 0xc7e35e8ull, 0x0ull);
    {   /* 008c28cd CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c28d2u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008c28d2u);
    s3_instruction(c, 0x008c28d2u, 3u, 0x20c483ull, 0x0ull);
    {   /* 008c28d2 ADD ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x008c28d5u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 008c28d5 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x008c28d8u, 6u, 0xbe7918358bull, 0x0ull);
    c->r[6] = rd32(0xbe7918u);  /* 008c28d8 MOV ESI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008c28deu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 008c28de LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x008c28e1u, 1u, 0x50ull, 0x0ull);
    {   /* 008c28e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c28e2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008c28e2 MOV ECX,ESI */
    s3_instruction(c, 0x008c28e4u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008c28e4 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008c28e8u, 5u, 0xffb6341ee8ull, 0x0ull);
    {   /* 008c28e8 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x8c28edu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x008c28edu);
    s3_instruction(c, 0x008c28edu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008c28ed MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008c28f0u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 008c28f0 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x008c28f3u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 008c28f3 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x008c28f6u, 5u, 0xffb660bce8ull, 0x0ull);
    {   /* 008c28f6 CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c28fbu);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x008c28fbu);
    s3_instruction(c, 0x008c28fbu, 6u, 0x2134be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x2134u);  /* 008c28fb LEA EDI,dword ptr [ESI + 0x2134] */
    s3_instruction(c, 0x008c2901u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 008c2901 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x008c2904u, 6u, 0x312c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x312cu));  /* 008c2904 MOV EAX,dword ptr [ESI + 0x312c] */
    s3_instruction(c, 0x008c290au, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 008c290a LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x008c290du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008c290d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008c2911u, 3u, 0xcc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 008c2911 MOV dword ptr [EBP + -0x34],EBX */
    s3_instruction(c, 0x008c2914u, 3u, 0xc85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[3]));  /* 008c2914 MOV dword ptr [EBP + -0x38],EBX */
    s3_instruction(c, 0x008c2917u, 3u, 0x9c4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[0]));  /* 008c2917 MOV dword ptr [EBP + -0x64],EAX */
    s3_instruction(c, 0x008c291au, 5u, 0xffb65f90e8ull, 0x0ull);
    {   /* 008c291a CALL 0x4288af */
        c->r[4] -= 4; wr32(c->r[4], 0x8c291fu);
        recomp_call(c, 0x4288afu);
    }
    s3_verify_return(c, 0x008c291fu);
    s3_instruction(c, 0x008c291fu, 3u, 0x9c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff9cu));  /* 008c291f MOV EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x008c2922u, 2u, 0xc33bull, 0x0ull);
    {   /* 008c2922 CMP EAX,EBX */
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
    s3_instruction(c, 0x008c2924u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008c2924 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008c2928u, 6u, 0x107840full, 0x0ull);
    if (c->eflags_zf) { goto L_008c2a35; }  /* 008c2928 JE 0x8c2a35 */
    s3_instruction(c, 0x008c292eu, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 008c292e LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x008c2931u, 5u, 0xffb65e07e8ull, 0x0ull);
    {   /* 008c2931 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2936u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x008c2936u);
    s3_instruction(c, 0x008c2936u, 1u, 0x50ull, 0x0ull);
    {   /* 008c2936 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2937u, 5u, 0x1dd1e8ull, 0x0ull);
    {   /* 008c2937 CALL 0x8c470d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c293cu);
        recomp_call(c, 0x8c470du);
    }
    s3_verify_return(c, 0x008c293cu);
    s3_instruction(c, 0x008c293cu, 2u, 0xc085ull, 0x0ull);
    {   /* 008c293c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c293eu, 1u, 0x59ull, 0x0ull);
    {   /* 008c293e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c293fu, 6u, 0xf0840full, 0x0ull);
    if (c->eflags_zf) { goto L_008c2a35; }  /* 008c293f JE 0x8c2a35 */
    s3_instruction(c, 0x008c2945u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008c2945 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008c2948u, 6u, 0x44f808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x44fu));  /* 008c2948 MOV EAX,dword ptr [EAX + 0x44f] */
    s3_instruction(c, 0x008c294eu, 2u, 0xc33bull, 0x0ull);
    {   /* 008c294e CMP EAX,EBX */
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
    s3_instruction(c, 0x008c2950u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008c2956; }  /* 008c2950 JNE 0x8c2956 */
    s3_instruction(c, 0x008c2952u, 2u, 0xc033ull, 0x0ull);
    {   /* 008c2952 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c2954u, 2u, 0x3ebull, 0x0ull);
    goto L_008c2959;  /* 008c2954 JMP 0x8c2959 */
L_008c2956: ;
    s3_instruction(c, 0x008c2956u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 008c2956 MOV EAX,dword ptr [EAX + -0x4] */
L_008c2959: ;
    s3_instruction(c, 0x008c2959u, 2u, 0x16aull, 0x0ull);
    {   /* 008c2959 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c295bu, 1u, 0x48ull, 0x0ull);
    {   /* 008c295b DEC EAX */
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
    s3_instruction(c, 0x008c295cu, 1u, 0x59ull, 0x0ull);
    {   /* 008c295c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c295du, 2u, 0xc13bull, 0x0ull);
    {   /* 008c295d CMP EAX,ECX */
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
    s3_instruction(c, 0x008c295fu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008c295f MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008c2962u, 3u, 0xd04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 008c2962 MOV dword ptr [EBP + -0x30],ECX */
    s3_instruction(c, 0x008c2965u, 6u, 0xca8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008c2a35; }  /* 008c2965 JL 0x8c2a35 */
L_008c296b: ;
    s3_instruction(c, 0x008c296bu, 3u, 0xd075ffull, 0x0ull);
    {   /* 008c296b PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c296eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008c296e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008c2971u, 2u, 0x26aull, 0x0ull);
    {   /* 008c2971 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2973u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 008c2973 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x008c2976u, 1u, 0x50ull, 0x0ull);
    {   /* 008c2976 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2977u, 5u, 0xffb6597be8ull, 0x0ull);
    {   /* 008c2977 CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c297cu);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x008c297cu);
    s3_instruction(c, 0x008c297cu, 3u, 0x4588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 008c297c MOV EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008c297fu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 008c297f LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x008c2982u, 5u, 0xffb65f3ae8ull, 0x0ull);
    {   /* 008c2982 CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2987u);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x008c2987u);
    s3_instruction(c, 0x008c2987u, 2u, 0xdb85ull, 0x0ull);
    {   /* 008c2987 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c2989u, 2u, 0x7d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c2a08; }  /* 008c2989 JE 0x8c2a08 */
    s3_instruction(c, 0x008c298bu, 3u, 0x9c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff9cu));  /* 008c298b MOV EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x008c298eu, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 008c298e LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x008c2991u, 5u, 0xffb65da7e8ull, 0x0ull);
    {   /* 008c2991 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2996u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x008c2996u);
    s3_instruction(c, 0x008c2996u, 3u, 0xc4b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xcu);  /* 008c2996 LEA ECX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x008c2999u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 008c2999 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x008c299cu, 5u, 0xffb65d9ce8ull, 0x0ull);
    {   /* 008c299c CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c29a1u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x008c29a1u);
    s3_instruction(c, 0x008c29a1u, 1u, 0x50ull, 0x0ull);
    {   /* 008c29a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c29a2u, 3u, 0xe475ffull, 0x0ull);
    {   /* 008c29a2 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c29a5u, 5u, 0x5592e8ull, 0x0ull);
    {   /* 008c29a5 CALL 0x8c7f3c */
        c->r[4] -= 4; wr32(c->r[4], 0x8c29aau);
        recomp_call(c, 0x8c7f3cu);
    }
    s3_verify_return(c, 0x008c29aau);
    s3_instruction(c, 0x008c29aau, 2u, 0xc085ull, 0x0ull);
    {   /* 008c29aa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c29acu, 1u, 0x59ull, 0x0ull);
    {   /* 008c29ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c29adu, 1u, 0x59ull, 0x0ull);
    {   /* 008c29ad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c29aeu, 2u, 0x5874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c2a08; }  /* 008c29ae JE 0x8c2a08 */
    s3_instruction(c, 0x008c29b0u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 008c29b0 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x008c29b2u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008c29b2 MOV ECX,EBX */
    s3_instruction(c, 0x008c29b4u, 3u, 0x2050ffull, 0x0ull);
    {   /* 008c29b4 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8c29b7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c29b7u);
    s3_instruction(c, 0x008c29b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c29b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c29b9u, 2u, 0x4d7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008c2a08; }  /* 008c29b9 JLE 0x8c2a08 */
    s3_instruction(c, 0x008c29bbu, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 008c29bb MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008c29c0u, 2u, 0x6aull, 0x0ull);
    {   /* 008c29c0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c29c2u, 3u, 0xc4b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xcu);  /* 008c29c2 LEA ECX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x008c29c5u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 008c29c5 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x008c29c8u, 5u, 0xffb65d70e8ull, 0x0ull);
    {   /* 008c29c8 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c29cdu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x008c29cdu);
    s3_instruction(c, 0x008c29cdu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 008c29cd MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008c29d0u, 1u, 0x50ull, 0x0ull);
    {   /* 008c29d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c29d1u, 5u, 0x14dba3e8ull, 0x0ull);
    {   /* 008c29d1 CALL 0xa10579 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c29d6u);
        recomp_call(c, 0xa10579u);
    }
    s3_verify_return(c, 0x008c29d6u);
    s3_instruction(c, 0x008c29d6u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c29d6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c29d8u, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c2a08; }  /* 008c29d8 JE 0x8c2a08 */
    s3_instruction(c, 0x008c29dau, 3u, 0xc4b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xcu);  /* 008c29da LEA ECX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x008c29ddu, 5u, 0xffb65d5be8ull, 0x0ull);
    {   /* 008c29dd CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c29e2u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x008c29e2u);
    s3_instruction(c, 0x008c29e2u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008c29e2 CDQ */
    s3_instruction(c, 0x008c29e3u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 008c29e3 MOV ECX,0x3e8 */
    s3_instruction(c, 0x008c29e8u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8c29e8u);  /* 008c29e8 IDIV ECX */
    s3_instruction(c, 0x008c29eau, 5u, 0x91b3dull, 0x0ull);
    {   /* 008c29ea CMP EAX,0x91b */
        uint32_t a_ = c->r[0], b_ = 0x91bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c29efu, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c2a08; }  /* 008c29ef JE 0x8c2a08 */
    s3_instruction(c, 0x008c29f1u, 3u, 0xc4b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xcu);  /* 008c29f1 LEA ECX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x008c29f4u, 5u, 0xffb65d44e8ull, 0x0ull);
    {   /* 008c29f4 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c29f9u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x008c29f9u);
    s3_instruction(c, 0x008c29f9u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008c29f9 CDQ */
    s3_instruction(c, 0x008c29fau, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 008c29fa MOV ECX,0x3e8 */
    s3_instruction(c, 0x008c29ffu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8c29ffu);  /* 008c29ff IDIV ECX */
    s3_instruction(c, 0x008c2a01u, 5u, 0x91c3dull, 0x0ull);
    {   /* 008c2a01 CMP EAX,0x91c */
        uint32_t a_ = c->r[0], b_ = 0x91cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c2a06u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008c2a19; }  /* 008c2a06 JNE 0x8c2a19 */
L_008c2a08: ;
    s3_instruction(c, 0x008c2a08u, 3u, 0xd045ffull, 0x0ull);
    {   /* 008c2a08 INC dword ptr [EBP + -0x30] */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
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
    s3_instruction(c, 0x008c2a0bu, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 008c2a0b MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008c2a0eu, 3u, 0xe8453bull, 0x0ull);
    {   /* 008c2a0e CMP EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c2a11u, 6u, 0xffffff548e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_008c296b; }  /* 008c2a11 JLE 0x8c296b */
    s3_instruction(c, 0x008c2a17u, 2u, 0x1aebull, 0x0ull);
    goto L_008c2a33;  /* 008c2a17 JMP 0x8c2a33 */
L_008c2a19: ;
    s3_instruction(c, 0x008c2a19u, 3u, 0xc4b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xcu);  /* 008c2a19 LEA ECX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x008c2a1cu, 5u, 0xffb65d1ce8ull, 0x0ull);
    {   /* 008c2a1c CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2a21u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x008c2a21u);
    s3_instruction(c, 0x008c2a21u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 008c2a21 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x008c2a27u, 1u, 0x50ull, 0x0ull);
    {   /* 008c2a27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2a28u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c2a28 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x008c2a2bu, 5u, 0xffd12fa6e8ull, 0x0ull);
    {   /* 008c2a2b CALL 0x5d59d6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2a30u);
        recomp_call(c, 0x5d59d6u);
    }
    s3_verify_return(c, 0x008c2a30u);
    s3_instruction(c, 0x008c2a30u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 008c2a30 MOV dword ptr [EBP + -0x38],EAX */
L_008c2a33: ;
    s3_instruction(c, 0x008c2a33u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008c2a33 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008c2a35: ;
    s3_instruction(c, 0x008c2a35u, 3u, 0xcc75ffull, 0x0ull);
    {   /* 008c2a35 PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2a38u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008c2a38 MOV ECX,EDI */
    s3_instruction(c, 0x008c2a3au, 3u, 0xf075ffull, 0x0ull);
    {   /* 008c2a3a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2a3du, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 008c2a3d MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x008c2a40u, 5u, 0xffebb503e8ull, 0x0ull);
    {   /* 008c2a40 CALL 0x77df48 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2a45u);
        recomp_call(c, 0x77df48u);
    }
    s3_verify_return(c, 0x008c2a45u);
    s3_instruction(c, 0x008c2a45u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 008c2a45 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x008c2a48u, 3u, 0x9c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff9cu));  /* 008c2a48 MOV EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x008c2a4bu, 2u, 0xc33bull, 0x0ull);
    {   /* 008c2a4b CMP EAX,EBX */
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
    s3_instruction(c, 0x008c2a4du, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c2a66; }  /* 008c2a4d JE 0x8c2a66 */
    s3_instruction(c, 0x008c2a4fu, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 008c2a4f LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x008c2a52u, 5u, 0xffb65ce6e8ull, 0x0ull);
    {   /* 008c2a52 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2a57u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x008c2a57u);
    s3_instruction(c, 0x008c2a57u, 1u, 0x50ull, 0x0ull);
    {   /* 008c2a57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2a58u, 5u, 0xffb9e043e8ull, 0x0ull);
    {   /* 008c2a58 CALL 0x460aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2a5du);
        recomp_call(c, 0x460aa0u);
    }
    s3_verify_return(c, 0x008c2a5du);
    s3_instruction(c, 0x008c2a5du, 1u, 0x59ull, 0x0ull);
    {   /* 008c2a5d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c2a5eu, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 008c2a5e MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x008c2a61u, 5u, 0xe0e9ull, 0x0ull);
    goto L_008c2b46;  /* 008c2a61 JMP 0x8c2b46 */
L_008c2a66: ;
    s3_instruction(c, 0x008c2a66u, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 008c2a66 MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x008c2a6bu, 6u, 0x88888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x88u);  /* 008c2a6b LEA ECX,dword ptr [EAX + 0x88] */
    s3_instruction(c, 0x008c2a71u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008c2a71 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008c2a73u, 3u, 0x450ffull, 0x0ull);
    {   /* 008c2a73 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x8c2a76u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c2a76u);
    s3_instruction(c, 0x008c2a76u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c2a76 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c2a78u, 6u, 0xc5840full, 0x0ull);
    if (c->eflags_zf) { goto L_008c2b43; }  /* 008c2a78 JE 0x8c2b43 */
    s3_instruction(c, 0x008c2a7eu, 7u, 0x27d045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x27u));  /* 008c2a7e MOV dword ptr [EBP + -0x30],0x27 */
L_008c2a85: ;
    s3_instruction(c, 0x008c2a85u, 3u, 0xcc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 008c2a85 MOV dword ptr [EBP + -0x34],EBX */
L_008c2a88: ;
    s3_instruction(c, 0x008c2a88u, 3u, 0xcc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffccu)));  /* 008c2a88 FILD dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008c2a8bu, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 008c2a8b MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008c2a8eu, 3u, 0xe2c083ull, 0x0ull);
    {   /* 008c2a8e ADD EAX,-0x1e */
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
    s3_instruction(c, 0x008c2a91u, 3u, 0x13f883ull, 0x0ull);
    {   /* 008c2a91 CMP EAX,0x13 */
        uint32_t a_ = c->r[0], b_ = 0x13u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c2a94u, 6u, 0xaf82980ddcull, 0x0ull);
    {   /* 008c2a94 FMUL double ptr [0xaf8298] */
        double v_ = rdf64(0xaf8298u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2a9au, 6u, 0xaf82a005dcull, 0x0ull);
    {   /* 008c2a9a FADD double ptr [0xaf82a0] */
        double v_ = rdf64(0xaf82a0u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x008c2aa0u, 6u, 0xafe8b80ddcull, 0x0ull);
    {   /* 008c2aa0 FMUL double ptr [0xafe8b8] */
        double v_ = rdf64(0xafe8b8u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2aa6u, 3u, 0xa85dddull, 0x0ull);
    {   /* 008c2aa6 FSTP double ptr [EBP + -0x58] */
        wrf64((c->r[5] + 0xffffffa8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x008c2aa9u, 6u, 0x852870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_008c3301; }  /* 008c2aa9 JA 0x8c3301 */
    s3_instruction(c, 0x008c2aafu, 7u, 0x8c452c8524ffull, 0x0ull);
    {   /* 008c2aaf JMP dword ptr [EAX*0x4 + 0x8c452c] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0x8c452cu));
        switch (t_) {
        case 0x8c2ab6u: goto L_008c2ab6;
        case 0x8c2b93u: goto L_008c2b93;
        case 0x8c2c20u: goto L_008c2c20;
        case 0x8c2cadu: goto L_008c2cad;
        case 0x8c2d3au: goto L_008c2d3a;
        case 0x8c2dc7u: goto L_008c2dc7;
        case 0x8c2e54u: goto L_008c2e54;
        case 0x8c2fddu: goto L_008c2fdd;
        case 0x8c30aau: goto L_008c30aa;
        case 0x8c31d6u: goto L_008c31d6;
        case 0x8c3263u: goto L_008c3263;
        case 0x8c3301u: goto L_008c3301;
        default: c->eip = 0x8c2aafu; recomp_jump(c, t_); return;
        }
    }
L_008c2ab6: ;
    s3_instruction(c, 0x008c2ab6u, 6u, 0x20e8b6ffull, 0x0ull);
    {   /* 008c2ab6 PUSH dword ptr [ESI + 0x20e8] */
        uint32_t v_ = rd32((c->r[6] + 0x20e8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2abcu, 6u, 0x20e0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20e0u);  /* 008c2abc LEA EAX,dword ptr [ESI + 0x20e0] */
    s3_instruction(c, 0x008c2ac2u, 1u, 0x50ull, 0x0ull);
    {   /* 008c2ac2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2ac3u, 5u, 0xffb53a9be8ull, 0x0ull);
    {   /* 008c2ac3 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2ac8u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2ac8u);
    s3_instruction(c, 0x008c2ac8u, 6u, 0x20f4b6ffull, 0x0ull);
    {   /* 008c2ac8 PUSH dword ptr [ESI + 0x20f4] */
        uint32_t v_ = rd32((c->r[6] + 0x20f4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2aceu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008c2ace MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008c2ad1u, 6u, 0x20ec868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20ecu);  /* 008c2ad1 LEA EAX,dword ptr [ESI + 0x20ec] */
    s3_instruction(c, 0x008c2ad7u, 1u, 0x50ull, 0x0ull);
    {   /* 008c2ad7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2ad8u, 5u, 0xffb53a86e8ull, 0x0ull);
    {   /* 008c2ad8 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2addu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2addu);
    s3_instruction(c, 0x008c2addu, 3u, 0xe445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffe4u)));  /* 008c2add FILD dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008c2ae0u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c2ae0 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x008c2ae3u, 3u, 0xb85dddull, 0x0ull);
    {   /* 008c2ae3 FSTP double ptr [EBP + -0x48] */
        wrf64((c->r[5] + 0xffffffb8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x008c2ae6u, 3u, 0xcc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffccu)));  /* 008c2ae6 FILD dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008c2ae9u, 3u, 0xa84ddcull, 0x0ull);
    {   /* 008c2ae9 FMUL double ptr [EBP + -0x58] */
        double v_ = rdf64((c->r[5] + 0xffffffa8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2aecu, 6u, 0xafe8800ddcull, 0x0ull);
    {   /* 008c2aec FMUL double ptr [0xafe880] */
        double v_ = rdf64(0xafe880u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2af2u, 3u, 0xe845daull, 0x0ull);
    {   /* 008c2af2 FIADD dword ptr [EBP + -0x18] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0xffffffe8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x008c2af5u, 3u, 0xb84ddcull, 0x0ull);
    {   /* 008c2af5 FMUL double ptr [EBP + -0x48] */
        double v_ = rdf64((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2af8u, 6u, 0xaf14f00ddcull, 0x0ull);
    {   /* 008c2af8 FMUL double ptr [0xaf14f0] */
        double v_ = rdf64(0xaf14f0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2afeu, 5u, 0x19f515e8ull, 0x0ull);
    {   /* 008c2afe CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2b03u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x008c2b03u);
    s3_instruction(c, 0x008c2b03u, 6u, 0x20e8b6ffull, 0x0ull);
    {   /* 008c2b03 PUSH dword ptr [ESI + 0x20e8] */
        uint32_t v_ = rd32((c->r[6] + 0x20e8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2b09u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 008c2b09 MOV EBX,EAX */
    s3_instruction(c, 0x008c2b0bu, 6u, 0x20e0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20e0u);  /* 008c2b0b LEA EAX,dword ptr [ESI + 0x20e0] */
    s3_instruction(c, 0x008c2b11u, 1u, 0x50ull, 0x0ull);
    {   /* 008c2b11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2b12u, 5u, 0xffb53a4ce8ull, 0x0ull);
    {   /* 008c2b12 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2b17u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2b17u);
    s3_instruction(c, 0x008c2b17u, 6u, 0x20f4b6ffull, 0x0ull);
    {   /* 008c2b17 PUSH dword ptr [ESI + 0x20f4] */
        uint32_t v_ = rd32((c->r[6] + 0x20f4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2b1du, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008c2b1d MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008c2b20u, 6u, 0x20ec868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20ecu);  /* 008c2b20 LEA EAX,dword ptr [ESI + 0x20ec] */
    s3_instruction(c, 0x008c2b26u, 1u, 0x50ull, 0x0ull);
    {   /* 008c2b26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2b27u, 5u, 0xffb53a37e8ull, 0x0ull);
    {   /* 008c2b27 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2b2cu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2b2cu);
    s3_instruction(c, 0x008c2b2cu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c2b2c MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x008c2b2fu, 3u, 0xcc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffccu)));  /* 008c2b2f FILD dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008c2b32u, 3u, 0x20c483ull, 0x0ull);
    {   /* 008c2b32 ADD ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x008c2b35u, 6u, 0xafe8800ddcull, 0x0ull);
    {   /* 008c2b35 FMUL double ptr [0xafe880] */
        double v_ = rdf64(0xafe880u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2b3bu, 3u, 0xe845daull, 0x0ull);
    {   /* 008c2b3b FIADD dword ptr [EBP + -0x18] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0xffffffe8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x008c2b3eu, 5u, 0x7a8e9ull, 0x0ull);
    goto L_008c32eb;  /* 008c2b3e JMP 0x8c32eb */
L_008c2b43: ;
    s3_instruction(c, 0x008c2b43u, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 008c2b43 MOV dword ptr [EBP + -0x30],EBX */
L_008c2b46: ;
    s3_instruction(c, 0x008c2b46u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 008c2b46 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008c2b49u, 2u, 0xc33bull, 0x0ull);
    {   /* 008c2b49 CMP EAX,EBX */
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
    s3_instruction(c, 0x008c2b4bu, 6u, 0xffffff34840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_008c2a85; }  /* 008c2b4b JE 0x8c2a85 */
    s3_instruction(c, 0x008c2b51u, 3u, 0x27f883ull, 0x0ull);
    {   /* 008c2b51 CMP EAX,0x27 */
        uint32_t a_ = c->r[0], b_ = 0x27u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c2b54u, 6u, 0xffffff2b840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_008c2a85; }  /* 008c2b54 JE 0x8c2a85 */
    s3_instruction(c, 0x008c2b5au, 3u, 0x2cf883ull, 0x0ull);
    {   /* 008c2b5a CMP EAX,0x2c */
        uint32_t a_ = c->r[0], b_ = 0x2cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c2b5du, 2u, 0x117eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008c2b70; }  /* 008c2b5d JLE 0x8c2b70 */
    s3_instruction(c, 0x008c2b5fu, 3u, 0x2ff883ull, 0x0ull);
    {   /* 008c2b5f CMP EAX,0x2f */
        uint32_t a_ = c->r[0], b_ = 0x2fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c2b62u, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008c2b69; }  /* 008c2b62 JLE 0x8c2b69 */
    s3_instruction(c, 0x008c2b64u, 3u, 0x31f883ull, 0x0ull);
    {   /* 008c2b64 CMP EAX,0x31 */
        uint32_t a_ = c->r[0], b_ = 0x31u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c2b67u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008c2b70; }  /* 008c2b67 JNE 0x8c2b70 */
L_008c2b69: ;
    s3_instruction(c, 0x008c2b69u, 1u, 0x53ull, 0x0ull);
    {   /* 008c2b69 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2b6au, 1u, 0x53ull, 0x0ull);
    {   /* 008c2b6a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2b6bu, 1u, 0x53ull, 0x0ull);
    {   /* 008c2b6b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2b6cu, 2u, 0x16aull, 0x0ull);
    {   /* 008c2b6c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2b6eu, 2u, 0x4ebull, 0x0ull);
    goto L_008c2b74;  /* 008c2b6e JMP 0x8c2b74 */
L_008c2b70: ;
    s3_instruction(c, 0x008c2b70u, 1u, 0x53ull, 0x0ull);
    {   /* 008c2b70 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2b71u, 1u, 0x53ull, 0x0ull);
    {   /* 008c2b71 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2b72u, 1u, 0x53ull, 0x0ull);
    {   /* 008c2b72 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2b73u, 1u, 0x53ull, 0x0ull);
    {   /* 008c2b73 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008c2b74: ;
    s3_instruction(c, 0x008c2b74u, 3u, 0x9c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff9cu));  /* 008c2b74 MOV EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x008c2b77u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 008c2b77 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x008c2b7au, 5u, 0xffb65bbee8ull, 0x0ull);
    {   /* 008c2b7a CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2b7fu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x008c2b7fu);
    s3_instruction(c, 0x008c2b7fu, 1u, 0x50ull, 0x0ull);
    {   /* 008c2b7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2b80u, 3u, 0xf075ffull, 0x0ull);
    {   /* 008c2b80 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2b83u, 5u, 0xffea1c0de8ull, 0x0ull);
    {   /* 008c2b83 CALL 0x764795 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2b88u);
        recomp_call(c, 0x764795u);
    }
    s3_verify_return(c, 0x008c2b88u);
    s3_instruction(c, 0x008c2b88u, 3u, 0x18c483ull, 0x0ull);
    {   /* 008c2b88 ADD ESP,0x18 */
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
    s3_instruction(c, 0x008c2b8bu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c2b8b MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x008c2b8eu, 5u, 0xfffffef5e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008c2a88;  /* 008c2b8e JMP 0x8c2a88 */
L_008c2b93: ;
    s3_instruction(c, 0x008c2b93u, 6u, 0x20e8b6ffull, 0x0ull);
    {   /* 008c2b93 PUSH dword ptr [ESI + 0x20e8] */
        uint32_t v_ = rd32((c->r[6] + 0x20e8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2b99u, 6u, 0x20e0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20e0u);  /* 008c2b99 LEA EAX,dword ptr [ESI + 0x20e0] */
    s3_instruction(c, 0x008c2b9fu, 1u, 0x50ull, 0x0ull);
    {   /* 008c2b9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2ba0u, 5u, 0xffb539bee8ull, 0x0ull);
    {   /* 008c2ba0 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2ba5u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2ba5u);
    s3_instruction(c, 0x008c2ba5u, 6u, 0x20f4b6ffull, 0x0ull);
    {   /* 008c2ba5 PUSH dword ptr [ESI + 0x20f4] */
        uint32_t v_ = rd32((c->r[6] + 0x20f4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2babu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008c2bab MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008c2baeu, 6u, 0x20ec868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20ecu);  /* 008c2bae LEA EAX,dword ptr [ESI + 0x20ec] */
    s3_instruction(c, 0x008c2bb4u, 1u, 0x50ull, 0x0ull);
    {   /* 008c2bb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2bb5u, 5u, 0xffb539a9e8ull, 0x0ull);
    {   /* 008c2bb5 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2bbau);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2bbau);
    s3_instruction(c, 0x008c2bbau, 3u, 0xe445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffe4u)));  /* 008c2bba FILD dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008c2bbdu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c2bbd MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x008c2bc0u, 3u, 0xb85dddull, 0x0ull);
    {   /* 008c2bc0 FSTP double ptr [EBP + -0x48] */
        wrf64((c->r[5] + 0xffffffb8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x008c2bc3u, 3u, 0xcc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffccu)));  /* 008c2bc3 FILD dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008c2bc6u, 3u, 0xa84ddcull, 0x0ull);
    {   /* 008c2bc6 FMUL double ptr [EBP + -0x58] */
        double v_ = rdf64((c->r[5] + 0xffffffa8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2bc9u, 6u, 0xafe8680ddcull, 0x0ull);
    {   /* 008c2bc9 FMUL double ptr [0xafe868] */
        double v_ = rdf64(0xafe868u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2bcfu, 3u, 0xe845daull, 0x0ull);
    {   /* 008c2bcf FIADD dword ptr [EBP + -0x18] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0xffffffe8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x008c2bd2u, 3u, 0xb84ddcull, 0x0ull);
    {   /* 008c2bd2 FMUL double ptr [EBP + -0x48] */
        double v_ = rdf64((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2bd5u, 6u, 0xaf14f00ddcull, 0x0ull);
    {   /* 008c2bd5 FMUL double ptr [0xaf14f0] */
        double v_ = rdf64(0xaf14f0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2bdbu, 5u, 0x19f438e8ull, 0x0ull);
    {   /* 008c2bdb CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2be0u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x008c2be0u);
    s3_instruction(c, 0x008c2be0u, 6u, 0x20e8b6ffull, 0x0ull);
    {   /* 008c2be0 PUSH dword ptr [ESI + 0x20e8] */
        uint32_t v_ = rd32((c->r[6] + 0x20e8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2be6u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 008c2be6 MOV EBX,EAX */
    s3_instruction(c, 0x008c2be8u, 6u, 0x20e0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20e0u);  /* 008c2be8 LEA EAX,dword ptr [ESI + 0x20e0] */
    s3_instruction(c, 0x008c2beeu, 1u, 0x50ull, 0x0ull);
    {   /* 008c2bee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2befu, 5u, 0xffb5396fe8ull, 0x0ull);
    {   /* 008c2bef CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2bf4u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2bf4u);
    s3_instruction(c, 0x008c2bf4u, 6u, 0x20f4b6ffull, 0x0ull);
    {   /* 008c2bf4 PUSH dword ptr [ESI + 0x20f4] */
        uint32_t v_ = rd32((c->r[6] + 0x20f4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2bfau, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008c2bfa MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008c2bfdu, 6u, 0x20ec868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20ecu);  /* 008c2bfd LEA EAX,dword ptr [ESI + 0x20ec] */
    s3_instruction(c, 0x008c2c03u, 1u, 0x50ull, 0x0ull);
    {   /* 008c2c03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2c04u, 5u, 0xffb5395ae8ull, 0x0ull);
    {   /* 008c2c04 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2c09u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2c09u);
    s3_instruction(c, 0x008c2c09u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c2c09 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x008c2c0cu, 3u, 0xcc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffccu)));  /* 008c2c0c FILD dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008c2c0fu, 3u, 0x20c483ull, 0x0ull);
    {   /* 008c2c0f ADD ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x008c2c12u, 6u, 0xafe8680ddcull, 0x0ull);
    {   /* 008c2c12 FMUL double ptr [0xafe868] */
        double v_ = rdf64(0xafe868u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2c18u, 3u, 0xe845daull, 0x0ull);
    {   /* 008c2c18 FIADD dword ptr [EBP + -0x18] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0xffffffe8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x008c2c1bu, 5u, 0x6cbe9ull, 0x0ull);
    goto L_008c32eb;  /* 008c2c1b JMP 0x8c32eb */
L_008c2c20: ;
    s3_instruction(c, 0x008c2c20u, 6u, 0x20f4b6ffull, 0x0ull);
    {   /* 008c2c20 PUSH dword ptr [ESI + 0x20f4] */
        uint32_t v_ = rd32((c->r[6] + 0x20f4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2c26u, 6u, 0x20ec868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20ecu);  /* 008c2c26 LEA EAX,dword ptr [ESI + 0x20ec] */
    s3_instruction(c, 0x008c2c2cu, 1u, 0x50ull, 0x0ull);
    {   /* 008c2c2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2c2du, 5u, 0xffb53931e8ull, 0x0ull);
    {   /* 008c2c2d CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2c32u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2c32u);
    s3_instruction(c, 0x008c2c32u, 6u, 0x20e8b6ffull, 0x0ull);
    {   /* 008c2c32 PUSH dword ptr [ESI + 0x20e8] */
        uint32_t v_ = rd32((c->r[6] + 0x20e8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2c38u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008c2c38 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008c2c3bu, 6u, 0x20e0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20e0u);  /* 008c2c3b LEA EAX,dword ptr [ESI + 0x20e0] */
    s3_instruction(c, 0x008c2c41u, 1u, 0x50ull, 0x0ull);
    {   /* 008c2c41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2c42u, 5u, 0xffb5391ce8ull, 0x0ull);
    {   /* 008c2c42 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2c47u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2c47u);
    s3_instruction(c, 0x008c2c47u, 3u, 0xe445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffe4u)));  /* 008c2c47 FILD dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008c2c4au, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c2c4a MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x008c2c4du, 3u, 0xb85dddull, 0x0ull);
    {   /* 008c2c4d FSTP double ptr [EBP + -0x48] */
        wrf64((c->r[5] + 0xffffffb8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x008c2c50u, 3u, 0xcc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffccu)));  /* 008c2c50 FILD dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008c2c53u, 3u, 0xa84ddcull, 0x0ull);
    {   /* 008c2c53 FMUL double ptr [EBP + -0x58] */
        double v_ = rdf64((c->r[5] + 0xffffffa8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2c56u, 6u, 0xafe8800ddcull, 0x0ull);
    {   /* 008c2c56 FMUL double ptr [0xafe880] */
        double v_ = rdf64(0xafe880u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2c5cu, 3u, 0xe845daull, 0x0ull);
    {   /* 008c2c5c FIADD dword ptr [EBP + -0x18] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0xffffffe8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x008c2c5fu, 3u, 0xb84ddcull, 0x0ull);
    {   /* 008c2c5f FMUL double ptr [EBP + -0x48] */
        double v_ = rdf64((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2c62u, 6u, 0xaf14f00ddcull, 0x0ull);
    {   /* 008c2c62 FMUL double ptr [0xaf14f0] */
        double v_ = rdf64(0xaf14f0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2c68u, 5u, 0x19f3abe8ull, 0x0ull);
    {   /* 008c2c68 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2c6du);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x008c2c6du);
    s3_instruction(c, 0x008c2c6du, 6u, 0x20f4b6ffull, 0x0ull);
    {   /* 008c2c6d PUSH dword ptr [ESI + 0x20f4] */
        uint32_t v_ = rd32((c->r[6] + 0x20f4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2c73u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 008c2c73 MOV EBX,EAX */
    s3_instruction(c, 0x008c2c75u, 6u, 0x20ec868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20ecu);  /* 008c2c75 LEA EAX,dword ptr [ESI + 0x20ec] */
    s3_instruction(c, 0x008c2c7bu, 1u, 0x50ull, 0x0ull);
    {   /* 008c2c7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2c7cu, 5u, 0xffb538e2e8ull, 0x0ull);
    {   /* 008c2c7c CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2c81u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2c81u);
    s3_instruction(c, 0x008c2c81u, 6u, 0x20e8b6ffull, 0x0ull);
    {   /* 008c2c81 PUSH dword ptr [ESI + 0x20e8] */
        uint32_t v_ = rd32((c->r[6] + 0x20e8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2c87u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008c2c87 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008c2c8au, 6u, 0x20e0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20e0u);  /* 008c2c8a LEA EAX,dword ptr [ESI + 0x20e0] */
    s3_instruction(c, 0x008c2c90u, 1u, 0x50ull, 0x0ull);
    {   /* 008c2c90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2c91u, 5u, 0xffb538cde8ull, 0x0ull);
    {   /* 008c2c91 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2c96u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2c96u);
    s3_instruction(c, 0x008c2c96u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c2c96 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x008c2c99u, 3u, 0xcc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffccu)));  /* 008c2c99 FILD dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008c2c9cu, 3u, 0x20c483ull, 0x0ull);
    {   /* 008c2c9c ADD ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x008c2c9fu, 6u, 0xafe8600ddcull, 0x0ull);
    {   /* 008c2c9f FMUL double ptr [0xafe860] */
        double v_ = rdf64(0xafe860u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2ca5u, 3u, 0xe845daull, 0x0ull);
    {   /* 008c2ca5 FIADD dword ptr [EBP + -0x18] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0xffffffe8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x008c2ca8u, 5u, 0x63ee9ull, 0x0ull);
    goto L_008c32eb;  /* 008c2ca8 JMP 0x8c32eb */
L_008c2cad: ;
    s3_instruction(c, 0x008c2cadu, 6u, 0x20f4b6ffull, 0x0ull);
    {   /* 008c2cad PUSH dword ptr [ESI + 0x20f4] */
        uint32_t v_ = rd32((c->r[6] + 0x20f4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2cb3u, 6u, 0x20ec868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20ecu);  /* 008c2cb3 LEA EAX,dword ptr [ESI + 0x20ec] */
    s3_instruction(c, 0x008c2cb9u, 1u, 0x50ull, 0x0ull);
    {   /* 008c2cb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2cbau, 5u, 0xffb538a4e8ull, 0x0ull);
    {   /* 008c2cba CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2cbfu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2cbfu);
    s3_instruction(c, 0x008c2cbfu, 6u, 0x20e8b6ffull, 0x0ull);
    {   /* 008c2cbf PUSH dword ptr [ESI + 0x20e8] */
        uint32_t v_ = rd32((c->r[6] + 0x20e8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2cc5u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008c2cc5 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008c2cc8u, 6u, 0x20e0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20e0u);  /* 008c2cc8 LEA EAX,dword ptr [ESI + 0x20e0] */
    s3_instruction(c, 0x008c2cceu, 1u, 0x50ull, 0x0ull);
    {   /* 008c2cce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2ccfu, 5u, 0xffb5388fe8ull, 0x0ull);
    {   /* 008c2ccf CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2cd4u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2cd4u);
    s3_instruction(c, 0x008c2cd4u, 3u, 0xe445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffe4u)));  /* 008c2cd4 FILD dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008c2cd7u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c2cd7 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x008c2cdau, 3u, 0xb85dddull, 0x0ull);
    {   /* 008c2cda FSTP double ptr [EBP + -0x48] */
        wrf64((c->r[5] + 0xffffffb8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x008c2cddu, 3u, 0xcc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffccu)));  /* 008c2cdd FILD dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008c2ce0u, 3u, 0xa84ddcull, 0x0ull);
    {   /* 008c2ce0 FMUL double ptr [EBP + -0x58] */
        double v_ = rdf64((c->r[5] + 0xffffffa8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2ce3u, 6u, 0xaf37280ddcull, 0x0ull);
    {   /* 008c2ce3 FMUL double ptr [0xaf3728] */
        double v_ = rdf64(0xaf3728u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2ce9u, 3u, 0xe845daull, 0x0ull);
    {   /* 008c2ce9 FIADD dword ptr [EBP + -0x18] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0xffffffe8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x008c2cecu, 3u, 0xb84ddcull, 0x0ull);
    {   /* 008c2cec FMUL double ptr [EBP + -0x48] */
        double v_ = rdf64((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2cefu, 6u, 0xaf14f00ddcull, 0x0ull);
    {   /* 008c2cef FMUL double ptr [0xaf14f0] */
        double v_ = rdf64(0xaf14f0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2cf5u, 5u, 0x19f31ee8ull, 0x0ull);
    {   /* 008c2cf5 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2cfau);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x008c2cfau);
    s3_instruction(c, 0x008c2cfau, 6u, 0x20f4b6ffull, 0x0ull);
    {   /* 008c2cfa PUSH dword ptr [ESI + 0x20f4] */
        uint32_t v_ = rd32((c->r[6] + 0x20f4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2d00u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 008c2d00 MOV EBX,EAX */
    s3_instruction(c, 0x008c2d02u, 6u, 0x20ec868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20ecu);  /* 008c2d02 LEA EAX,dword ptr [ESI + 0x20ec] */
    s3_instruction(c, 0x008c2d08u, 1u, 0x50ull, 0x0ull);
    {   /* 008c2d08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2d09u, 5u, 0xffb53855e8ull, 0x0ull);
    {   /* 008c2d09 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2d0eu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2d0eu);
    s3_instruction(c, 0x008c2d0eu, 6u, 0x20e8b6ffull, 0x0ull);
    {   /* 008c2d0e PUSH dword ptr [ESI + 0x20e8] */
        uint32_t v_ = rd32((c->r[6] + 0x20e8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2d14u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008c2d14 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008c2d17u, 6u, 0x20e0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20e0u);  /* 008c2d17 LEA EAX,dword ptr [ESI + 0x20e0] */
    s3_instruction(c, 0x008c2d1du, 1u, 0x50ull, 0x0ull);
    {   /* 008c2d1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2d1eu, 5u, 0xffb53840e8ull, 0x0ull);
    {   /* 008c2d1e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2d23u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2d23u);
    s3_instruction(c, 0x008c2d23u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c2d23 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x008c2d26u, 3u, 0xcc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffccu)));  /* 008c2d26 FILD dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008c2d29u, 3u, 0x20c483ull, 0x0ull);
    {   /* 008c2d29 ADD ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x008c2d2cu, 6u, 0xaf82980ddcull, 0x0ull);
    {   /* 008c2d2c FMUL double ptr [0xaf8298] */
        double v_ = rdf64(0xaf8298u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2d32u, 3u, 0xe845daull, 0x0ull);
    {   /* 008c2d32 FIADD dword ptr [EBP + -0x18] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0xffffffe8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x008c2d35u, 5u, 0x5b1e9ull, 0x0ull);
    goto L_008c32eb;  /* 008c2d35 JMP 0x8c32eb */
L_008c2d3a: ;
    s3_instruction(c, 0x008c2d3au, 6u, 0x20f4b6ffull, 0x0ull);
    {   /* 008c2d3a PUSH dword ptr [ESI + 0x20f4] */
        uint32_t v_ = rd32((c->r[6] + 0x20f4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2d40u, 6u, 0x20ec868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20ecu);  /* 008c2d40 LEA EAX,dword ptr [ESI + 0x20ec] */
    s3_instruction(c, 0x008c2d46u, 1u, 0x50ull, 0x0ull);
    {   /* 008c2d46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2d47u, 5u, 0xffb53817e8ull, 0x0ull);
    {   /* 008c2d47 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2d4cu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2d4cu);
    s3_instruction(c, 0x008c2d4cu, 6u, 0x20e8b6ffull, 0x0ull);
    {   /* 008c2d4c PUSH dword ptr [ESI + 0x20e8] */
        uint32_t v_ = rd32((c->r[6] + 0x20e8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2d52u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008c2d52 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008c2d55u, 6u, 0x20e0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20e0u);  /* 008c2d55 LEA EAX,dword ptr [ESI + 0x20e0] */
    s3_instruction(c, 0x008c2d5bu, 1u, 0x50ull, 0x0ull);
    {   /* 008c2d5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2d5cu, 5u, 0xffb53802e8ull, 0x0ull);
    {   /* 008c2d5c CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2d61u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2d61u);
    s3_instruction(c, 0x008c2d61u, 3u, 0xe445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffe4u)));  /* 008c2d61 FILD dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008c2d64u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c2d64 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x008c2d67u, 3u, 0xb85dddull, 0x0ull);
    {   /* 008c2d67 FSTP double ptr [EBP + -0x48] */
        wrf64((c->r[5] + 0xffffffb8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x008c2d6au, 3u, 0xcc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffccu)));  /* 008c2d6a FILD dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008c2d6du, 3u, 0xa84ddcull, 0x0ull);
    {   /* 008c2d6d FMUL double ptr [EBP + -0x58] */
        double v_ = rdf64((c->r[5] + 0xffffffa8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2d70u, 6u, 0xafe8500ddcull, 0x0ull);
    {   /* 008c2d70 FMUL double ptr [0xafe850] */
        double v_ = rdf64(0xafe850u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2d76u, 3u, 0xe845daull, 0x0ull);
    {   /* 008c2d76 FIADD dword ptr [EBP + -0x18] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0xffffffe8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x008c2d79u, 3u, 0xb84ddcull, 0x0ull);
    {   /* 008c2d79 FMUL double ptr [EBP + -0x48] */
        double v_ = rdf64((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2d7cu, 6u, 0xaf14f00ddcull, 0x0ull);
    {   /* 008c2d7c FMUL double ptr [0xaf14f0] */
        double v_ = rdf64(0xaf14f0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2d82u, 5u, 0x19f291e8ull, 0x0ull);
    {   /* 008c2d82 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2d87u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x008c2d87u);
    s3_instruction(c, 0x008c2d87u, 6u, 0x20f4b6ffull, 0x0ull);
    {   /* 008c2d87 PUSH dword ptr [ESI + 0x20f4] */
        uint32_t v_ = rd32((c->r[6] + 0x20f4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2d8du, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 008c2d8d MOV EBX,EAX */
    s3_instruction(c, 0x008c2d8fu, 6u, 0x20ec868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20ecu);  /* 008c2d8f LEA EAX,dword ptr [ESI + 0x20ec] */
    s3_instruction(c, 0x008c2d95u, 1u, 0x50ull, 0x0ull);
    {   /* 008c2d95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2d96u, 5u, 0xffb537c8e8ull, 0x0ull);
    {   /* 008c2d96 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2d9bu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2d9bu);
    s3_instruction(c, 0x008c2d9bu, 6u, 0x20e8b6ffull, 0x0ull);
    {   /* 008c2d9b PUSH dword ptr [ESI + 0x20e8] */
        uint32_t v_ = rd32((c->r[6] + 0x20e8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2da1u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008c2da1 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008c2da4u, 6u, 0x20e0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20e0u);  /* 008c2da4 LEA EAX,dword ptr [ESI + 0x20e0] */
    s3_instruction(c, 0x008c2daau, 1u, 0x50ull, 0x0ull);
    {   /* 008c2daa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2dabu, 5u, 0xffb537b3e8ull, 0x0ull);
    {   /* 008c2dab CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2db0u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2db0u);
    s3_instruction(c, 0x008c2db0u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c2db0 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x008c2db3u, 3u, 0xcc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffccu)));  /* 008c2db3 FILD dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008c2db6u, 3u, 0x20c483ull, 0x0ull);
    {   /* 008c2db6 ADD ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x008c2db9u, 6u, 0xafe8500ddcull, 0x0ull);
    {   /* 008c2db9 FMUL double ptr [0xafe850] */
        double v_ = rdf64(0xafe850u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2dbfu, 3u, 0xe845daull, 0x0ull);
    {   /* 008c2dbf FIADD dword ptr [EBP + -0x18] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0xffffffe8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x008c2dc2u, 5u, 0x524e9ull, 0x0ull);
    goto L_008c32eb;  /* 008c2dc2 JMP 0x8c32eb */
L_008c2dc7: ;
    s3_instruction(c, 0x008c2dc7u, 6u, 0x20f4b6ffull, 0x0ull);
    {   /* 008c2dc7 PUSH dword ptr [ESI + 0x20f4] */
        uint32_t v_ = rd32((c->r[6] + 0x20f4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2dcdu, 6u, 0x20ec868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20ecu);  /* 008c2dcd LEA EAX,dword ptr [ESI + 0x20ec] */
    s3_instruction(c, 0x008c2dd3u, 1u, 0x50ull, 0x0ull);
    {   /* 008c2dd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2dd4u, 5u, 0xffb5378ae8ull, 0x0ull);
    {   /* 008c2dd4 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2dd9u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2dd9u);
    s3_instruction(c, 0x008c2dd9u, 6u, 0x20e8b6ffull, 0x0ull);
    {   /* 008c2dd9 PUSH dword ptr [ESI + 0x20e8] */
        uint32_t v_ = rd32((c->r[6] + 0x20e8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2ddfu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008c2ddf MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008c2de2u, 6u, 0x20e0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20e0u);  /* 008c2de2 LEA EAX,dword ptr [ESI + 0x20e0] */
    s3_instruction(c, 0x008c2de8u, 1u, 0x50ull, 0x0ull);
    {   /* 008c2de8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2de9u, 5u, 0xffb53775e8ull, 0x0ull);
    {   /* 008c2de9 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2deeu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2deeu);
    s3_instruction(c, 0x008c2deeu, 3u, 0xe445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffe4u)));  /* 008c2dee FILD dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008c2df1u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c2df1 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x008c2df4u, 3u, 0xb85dddull, 0x0ull);
    {   /* 008c2df4 FSTP double ptr [EBP + -0x48] */
        wrf64((c->r[5] + 0xffffffb8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x008c2df7u, 3u, 0xcc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffccu)));  /* 008c2df7 FILD dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008c2dfau, 3u, 0xa84ddcull, 0x0ull);
    {   /* 008c2dfa FMUL double ptr [EBP + -0x58] */
        double v_ = rdf64((c->r[5] + 0xffffffa8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2dfdu, 6u, 0xafe8400ddcull, 0x0ull);
    {   /* 008c2dfd FMUL double ptr [0xafe840] */
        double v_ = rdf64(0xafe840u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2e03u, 3u, 0xe845daull, 0x0ull);
    {   /* 008c2e03 FIADD dword ptr [EBP + -0x18] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0xffffffe8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x008c2e06u, 3u, 0xb84ddcull, 0x0ull);
    {   /* 008c2e06 FMUL double ptr [EBP + -0x48] */
        double v_ = rdf64((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2e09u, 6u, 0xaf14f00ddcull, 0x0ull);
    {   /* 008c2e09 FMUL double ptr [0xaf14f0] */
        double v_ = rdf64(0xaf14f0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2e0fu, 5u, 0x19f204e8ull, 0x0ull);
    {   /* 008c2e0f CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2e14u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x008c2e14u);
    s3_instruction(c, 0x008c2e14u, 6u, 0x20f4b6ffull, 0x0ull);
    {   /* 008c2e14 PUSH dword ptr [ESI + 0x20f4] */
        uint32_t v_ = rd32((c->r[6] + 0x20f4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2e1au, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 008c2e1a MOV EBX,EAX */
    s3_instruction(c, 0x008c2e1cu, 6u, 0x20ec868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20ecu);  /* 008c2e1c LEA EAX,dword ptr [ESI + 0x20ec] */
    s3_instruction(c, 0x008c2e22u, 1u, 0x50ull, 0x0ull);
    {   /* 008c2e22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2e23u, 5u, 0xffb5373be8ull, 0x0ull);
    {   /* 008c2e23 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2e28u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2e28u);
    s3_instruction(c, 0x008c2e28u, 6u, 0x20e8b6ffull, 0x0ull);
    {   /* 008c2e28 PUSH dword ptr [ESI + 0x20e8] */
        uint32_t v_ = rd32((c->r[6] + 0x20e8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2e2eu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008c2e2e MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008c2e31u, 6u, 0x20e0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20e0u);  /* 008c2e31 LEA EAX,dword ptr [ESI + 0x20e0] */
    s3_instruction(c, 0x008c2e37u, 1u, 0x50ull, 0x0ull);
    {   /* 008c2e37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2e38u, 5u, 0xffb53726e8ull, 0x0ull);
    {   /* 008c2e38 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2e3du);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2e3du);
    s3_instruction(c, 0x008c2e3du, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c2e3d MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x008c2e40u, 3u, 0xcc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffccu)));  /* 008c2e40 FILD dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008c2e43u, 3u, 0x20c483ull, 0x0ull);
    {   /* 008c2e43 ADD ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x008c2e46u, 6u, 0xafe8480ddcull, 0x0ull);
    {   /* 008c2e46 FMUL double ptr [0xafe848] */
        double v_ = rdf64(0xafe848u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2e4cu, 3u, 0xe845daull, 0x0ull);
    {   /* 008c2e4c FIADD dword ptr [EBP + -0x18] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0xffffffe8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x008c2e4fu, 5u, 0x497e9ull, 0x0ull);
    goto L_008c32eb;  /* 008c2e4f JMP 0x8c32eb */
L_008c2e54: ;
    s3_instruction(c, 0x008c2e54u, 6u, 0x20dcb6ffull, 0x0ull);
    {   /* 008c2e54 PUSH dword ptr [ESI + 0x20dc] */
        uint32_t v_ = rd32((c->r[6] + 0x20dcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2e5au, 6u, 0x20d4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20d4u);  /* 008c2e5a LEA EAX,dword ptr [ESI + 0x20d4] */
    s3_instruction(c, 0x008c2e60u, 1u, 0x50ull, 0x0ull);
    {   /* 008c2e60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2e61u, 5u, 0xffb536fde8ull, 0x0ull);
    {   /* 008c2e61 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2e66u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2e66u);
    s3_instruction(c, 0x008c2e66u, 1u, 0x59ull, 0x0ull);
    {   /* 008c2e66 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c2e67u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008c2e67 CDQ */
    s3_instruction(c, 0x008c2e68u, 1u, 0x59ull, 0x0ull);
    {   /* 008c2e68 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c2e69u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 008c2e69 MOV ECX,0x3e8 */
    s3_instruction(c, 0x008c2e6eu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8c2e6eu);  /* 008c2e6e IDIV ECX */
    s3_instruction(c, 0x008c2e70u, 2u, 0x646aull, 0x0ull);
    {   /* 008c2e70 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2e72u, 1u, 0x59ull, 0x0ull);
    {   /* 008c2e72 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c2e73u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 008c2e73 MOV EAX,EDX */
    s3_instruction(c, 0x008c2e75u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008c2e75 CDQ */
    s3_instruction(c, 0x008c2e76u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8c2e76u);  /* 008c2e76 IDIV ECX */
    s3_instruction(c, 0x008c2e78u, 3u, 0x4f883ull, 0x0ull);
    {   /* 008c2e78 CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c2e7bu, 6u, 0xcf850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008c2f50; }  /* 008c2e7b JNE 0x8c2f50 */
    s3_instruction(c, 0x008c2e81u, 4u, 0x21d07d83ull, 0x0ull);
    {   /* 008c2e81 CMP dword ptr [EBP + -0x30],0x21 */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
        uint32_t a_ = rd32(ad_), b_ = 0x21u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c2e85u, 6u, 0xc5850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008c2f50; }  /* 008c2e85 JNE 0x8c2f50 */
    s3_instruction(c, 0x008c2e8bu, 6u, 0x20f4b6ffull, 0x0ull);
    {   /* 008c2e8b PUSH dword ptr [ESI + 0x20f4] */
        uint32_t v_ = rd32((c->r[6] + 0x20f4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2e91u, 6u, 0x20ec868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20ecu);  /* 008c2e91 LEA EAX,dword ptr [ESI + 0x20ec] */
    s3_instruction(c, 0x008c2e97u, 1u, 0x50ull, 0x0ull);
    {   /* 008c2e97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2e98u, 5u, 0xffb536c6e8ull, 0x0ull);
    {   /* 008c2e98 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2e9du);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2e9du);
    s3_instruction(c, 0x008c2e9du, 6u, 0x20e8b6ffull, 0x0ull);
    {   /* 008c2e9d PUSH dword ptr [ESI + 0x20e8] */
        uint32_t v_ = rd32((c->r[6] + 0x20e8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2ea3u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 008c2ea3 MOV EBX,EAX */
    s3_instruction(c, 0x008c2ea5u, 6u, 0x20e0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20e0u);  /* 008c2ea5 LEA EAX,dword ptr [ESI + 0x20e0] */
    s3_instruction(c, 0x008c2eabu, 1u, 0x50ull, 0x0ull);
    {   /* 008c2eab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2eacu, 5u, 0xffb536b2e8ull, 0x0ull);
    {   /* 008c2eac CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2eb1u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2eb1u);
    s3_instruction(c, 0x008c2eb1u, 6u, 0x210cb6ffull, 0x0ull);
    {   /* 008c2eb1 PUSH dword ptr [ESI + 0x210c] */
        uint32_t v_ = rd32((c->r[6] + 0x210cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2eb7u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c2eb7 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x008c2ebau, 6u, 0x2104868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2104u);  /* 008c2eba LEA EAX,dword ptr [ESI + 0x2104] */
    s3_instruction(c, 0x008c2ec0u, 1u, 0x50ull, 0x0ull);
    {   /* 008c2ec0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2ec1u, 5u, 0xffb5369de8ull, 0x0ull);
    {   /* 008c2ec1 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2ec6u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2ec6u);
    s3_instruction(c, 0x008c2ec6u, 3u, 0xe445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffe4u)));  /* 008c2ec6 FILD dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008c2ec9u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008c2ec9 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008c2eccu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 008c2ecc MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008c2ecfu, 3u, 0xb85dddull, 0x0ull);
    {   /* 008c2ecf FSTP double ptr [EBP + -0x48] */
        wrf64((c->r[5] + 0xffffffb8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x008c2ed2u, 2u, 0xc303ull, 0x0ull);
    {   /* 008c2ed2 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x008c2ed4u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c2ed4 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x008c2ed7u, 3u, 0xcc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffccu)));  /* 008c2ed7 FILD dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008c2edau, 3u, 0xe845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffe8u)));  /* 008c2eda FILD dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008c2eddu, 3u, 0xa84ddcull, 0x0ull);
    {   /* 008c2edd FMUL double ptr [EBP + -0x58] */
        double v_ = rdf64((c->r[5] + 0xffffffa8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2ee0u, 6u, 0xafe8680ddcull, 0x0ull);
    {   /* 008c2ee0 FMUL double ptr [0xafe868] */
        double v_ = rdf64(0xafe868u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2ee6u, 2u, 0xc1deull, 0x0ull);
    {   /* 008c2ee6 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    s3_instruction(c, 0x008c2ee8u, 3u, 0xb84ddcull, 0x0ull);
    {   /* 008c2ee8 FMUL double ptr [EBP + -0x48] */
        double v_ = rdf64((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2eebu, 6u, 0xaf14f00ddcull, 0x0ull);
    {   /* 008c2eeb FMUL double ptr [0xaf14f0] */
        double v_ = rdf64(0xaf14f0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2ef1u, 5u, 0x19f122e8ull, 0x0ull);
    {   /* 008c2ef1 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2ef6u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x008c2ef6u);
    s3_instruction(c, 0x008c2ef6u, 6u, 0x20f4b6ffull, 0x0ull);
    {   /* 008c2ef6 PUSH dword ptr [ESI + 0x20f4] */
        uint32_t v_ = rd32((c->r[6] + 0x20f4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2efcu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 008c2efc MOV EBX,EAX */
    s3_instruction(c, 0x008c2efeu, 6u, 0x20ec868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20ecu);  /* 008c2efe LEA EAX,dword ptr [ESI + 0x20ec] */
    s3_instruction(c, 0x008c2f04u, 1u, 0x50ull, 0x0ull);
    {   /* 008c2f04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2f05u, 5u, 0xffb53659e8ull, 0x0ull);
    {   /* 008c2f05 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2f0au);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2f0au);
    s3_instruction(c, 0x008c2f0au, 6u, 0x20e8b6ffull, 0x0ull);
    {   /* 008c2f0a PUSH dword ptr [ESI + 0x20e8] */
        uint32_t v_ = rd32((c->r[6] + 0x20e8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2f10u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008c2f10 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008c2f13u, 6u, 0x20e0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20e0u);  /* 008c2f13 LEA EAX,dword ptr [ESI + 0x20e0] */
    s3_instruction(c, 0x008c2f19u, 1u, 0x50ull, 0x0ull);
    {   /* 008c2f19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2f1au, 5u, 0xffb53644e8ull, 0x0ull);
    {   /* 008c2f1a CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2f1fu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2f1fu);
    s3_instruction(c, 0x008c2f1fu, 6u, 0x210cb6ffull, 0x0ull);
    {   /* 008c2f1f PUSH dword ptr [ESI + 0x210c] */
        uint32_t v_ = rd32((c->r[6] + 0x210cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2f25u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c2f25 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x008c2f28u, 6u, 0x2104868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2104u);  /* 008c2f28 LEA EAX,dword ptr [ESI + 0x2104] */
    s3_instruction(c, 0x008c2f2eu, 1u, 0x50ull, 0x0ull);
    {   /* 008c2f2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2f2fu, 5u, 0xffb5362fe8ull, 0x0ull);
    {   /* 008c2f2f CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2f34u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2f34u);
    s3_instruction(c, 0x008c2f34u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 008c2f34 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008c2f37u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008c2f37 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008c2f3au, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 008c2f3a MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008c2f3du, 3u, 0x30c483ull, 0x0ull);
    {   /* 008c2f3d ADD ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    s3_instruction(c, 0x008c2f40u, 2u, 0xc103ull, 0x0ull);
    {   /* 008c2f40 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x008c2f42u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c2f42 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x008c2f45u, 3u, 0xcc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffccu)));  /* 008c2f45 FILD dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008c2f48u, 3u, 0xc445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffc4u)));  /* 008c2f48 FILD dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008c2f4bu, 5u, 0x14de9ull, 0x0ull);
    goto L_008c309d;  /* 008c2f4b JMP 0x8c309d */
L_008c2f50: ;
    s3_instruction(c, 0x008c2f50u, 6u, 0x20f4b6ffull, 0x0ull);
    {   /* 008c2f50 PUSH dword ptr [ESI + 0x20f4] */
        uint32_t v_ = rd32((c->r[6] + 0x20f4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2f56u, 6u, 0x20ec868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20ecu);  /* 008c2f56 LEA EAX,dword ptr [ESI + 0x20ec] */
    s3_instruction(c, 0x008c2f5cu, 1u, 0x50ull, 0x0ull);
    {   /* 008c2f5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2f5du, 5u, 0xffb53601e8ull, 0x0ull);
    {   /* 008c2f5d CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2f62u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2f62u);
    s3_instruction(c, 0x008c2f62u, 6u, 0x20e8b6ffull, 0x0ull);
    {   /* 008c2f62 PUSH dword ptr [ESI + 0x20e8] */
        uint32_t v_ = rd32((c->r[6] + 0x20e8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2f68u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c2f68 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x008c2f6bu, 6u, 0x20e0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20e0u);  /* 008c2f6b LEA EAX,dword ptr [ESI + 0x20e0] */
    s3_instruction(c, 0x008c2f71u, 1u, 0x50ull, 0x0ull);
    {   /* 008c2f71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2f72u, 5u, 0xffb535ece8ull, 0x0ull);
    {   /* 008c2f72 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2f77u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2f77u);
    s3_instruction(c, 0x008c2f77u, 3u, 0xe445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffe4u)));  /* 008c2f77 FILD dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008c2f7au, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008c2f7a MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008c2f7du, 3u, 0xb85dddull, 0x0ull);
    {   /* 008c2f7d FSTP double ptr [EBP + -0x48] */
        wrf64((c->r[5] + 0xffffffb8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x008c2f80u, 3u, 0xc445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffc4u)));  /* 008c2f80 FILD dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008c2f83u, 3u, 0xa84ddcull, 0x0ull);
    {   /* 008c2f83 FMUL double ptr [EBP + -0x58] */
        double v_ = rdf64((c->r[5] + 0xffffffa8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2f86u, 6u, 0xafe8580ddcull, 0x0ull);
    {   /* 008c2f86 FMUL double ptr [0xafe858] */
        double v_ = rdf64(0xafe858u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2f8cu, 3u, 0xcc45daull, 0x0ull);
    {   /* 008c2f8c FIADD dword ptr [EBP + -0x34] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0xffffffccu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x008c2f8fu, 3u, 0xb84ddcull, 0x0ull);
    {   /* 008c2f8f FMUL double ptr [EBP + -0x48] */
        double v_ = rdf64((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2f92u, 6u, 0xaf14f00ddcull, 0x0ull);
    {   /* 008c2f92 FMUL double ptr [0xaf14f0] */
        double v_ = rdf64(0xaf14f0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2f98u, 5u, 0x19f07be8ull, 0x0ull);
    {   /* 008c2f98 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2f9du);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x008c2f9du);
    s3_instruction(c, 0x008c2f9du, 6u, 0x20f4b6ffull, 0x0ull);
    {   /* 008c2f9d PUSH dword ptr [ESI + 0x20f4] */
        uint32_t v_ = rd32((c->r[6] + 0x20f4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2fa3u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 008c2fa3 MOV EBX,EAX */
    s3_instruction(c, 0x008c2fa5u, 6u, 0x20ec868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20ecu);  /* 008c2fa5 LEA EAX,dword ptr [ESI + 0x20ec] */
    s3_instruction(c, 0x008c2fabu, 1u, 0x50ull, 0x0ull);
    {   /* 008c2fab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2facu, 5u, 0xffb535b2e8ull, 0x0ull);
    {   /* 008c2fac CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2fb1u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2fb1u);
    s3_instruction(c, 0x008c2fb1u, 6u, 0x20e8b6ffull, 0x0ull);
    {   /* 008c2fb1 PUSH dword ptr [ESI + 0x20e8] */
        uint32_t v_ = rd32((c->r[6] + 0x20e8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2fb7u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c2fb7 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x008c2fbau, 6u, 0x20e0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20e0u);  /* 008c2fba LEA EAX,dword ptr [ESI + 0x20e0] */
    s3_instruction(c, 0x008c2fc0u, 1u, 0x50ull, 0x0ull);
    {   /* 008c2fc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2fc1u, 5u, 0xffb5359de8ull, 0x0ull);
    {   /* 008c2fc1 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2fc6u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2fc6u);
    s3_instruction(c, 0x008c2fc6u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008c2fc6 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008c2fc9u, 3u, 0xc445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffc4u)));  /* 008c2fc9 FILD dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008c2fccu, 3u, 0x20c483ull, 0x0ull);
    {   /* 008c2fcc ADD ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x008c2fcfu, 6u, 0xafe8580ddcull, 0x0ull);
    {   /* 008c2fcf FMUL double ptr [0xafe858] */
        double v_ = rdf64(0xafe858u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c2fd5u, 3u, 0xcc45daull, 0x0ull);
    {   /* 008c2fd5 FIADD dword ptr [EBP + -0x34] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0xffffffccu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x008c2fd8u, 5u, 0x30ee9ull, 0x0ull);
    goto L_008c32eb;  /* 008c2fd8 JMP 0x8c32eb */
L_008c2fdd: ;
    s3_instruction(c, 0x008c2fddu, 6u, 0x20f4b6ffull, 0x0ull);
    {   /* 008c2fdd PUSH dword ptr [ESI + 0x20f4] */
        uint32_t v_ = rd32((c->r[6] + 0x20f4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2fe3u, 6u, 0x20ec868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20ecu);  /* 008c2fe3 LEA EAX,dword ptr [ESI + 0x20ec] */
    s3_instruction(c, 0x008c2fe9u, 1u, 0x50ull, 0x0ull);
    {   /* 008c2fe9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2feau, 5u, 0xffb53574e8ull, 0x0ull);
    {   /* 008c2fea CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c2fefu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c2fefu);
    s3_instruction(c, 0x008c2fefu, 6u, 0x20e8b6ffull, 0x0ull);
    {   /* 008c2fef PUSH dword ptr [ESI + 0x20e8] */
        uint32_t v_ = rd32((c->r[6] + 0x20e8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2ff5u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 008c2ff5 MOV EBX,EAX */
    s3_instruction(c, 0x008c2ff7u, 6u, 0x20e0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20e0u);  /* 008c2ff7 LEA EAX,dword ptr [ESI + 0x20e0] */
    s3_instruction(c, 0x008c2ffdu, 1u, 0x50ull, 0x0ull);
    {   /* 008c2ffd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c2ffeu, 5u, 0xffb53560e8ull, 0x0ull);
    {   /* 008c2ffe CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3003u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c3003u);
    s3_instruction(c, 0x008c3003u, 6u, 0x210cb6ffull, 0x0ull);
    {   /* 008c3003 PUSH dword ptr [ESI + 0x210c] */
        uint32_t v_ = rd32((c->r[6] + 0x210cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3009u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008c3009 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008c300cu, 6u, 0x2104868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2104u);  /* 008c300c LEA EAX,dword ptr [ESI + 0x2104] */
    s3_instruction(c, 0x008c3012u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3012 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3013u, 5u, 0xffb5354be8ull, 0x0ull);
    {   /* 008c3013 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3018u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c3018u);
    s3_instruction(c, 0x008c3018u, 3u, 0xe445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffe4u)));  /* 008c3018 FILD dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008c301bu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c301b MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x008c301eu, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 008c301e MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008c3021u, 3u, 0xb85dddull, 0x0ull);
    {   /* 008c3021 FSTP double ptr [EBP + -0x48] */
        wrf64((c->r[5] + 0xffffffb8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x008c3024u, 2u, 0xc303ull, 0x0ull);
    {   /* 008c3024 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x008c3026u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008c3026 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008c3029u, 3u, 0xc445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffc4u)));  /* 008c3029 FILD dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008c302cu, 3u, 0xcc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffccu)));  /* 008c302c FILD dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008c302fu, 3u, 0xa84ddcull, 0x0ull);
    {   /* 008c302f FMUL double ptr [EBP + -0x58] */
        double v_ = rdf64((c->r[5] + 0xffffffa8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c3032u, 6u, 0xafe8680ddcull, 0x0ull);
    {   /* 008c3032 FMUL double ptr [0xafe868] */
        double v_ = rdf64(0xafe868u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c3038u, 2u, 0xc1deull, 0x0ull);
    {   /* 008c3038 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    s3_instruction(c, 0x008c303au, 3u, 0xb84ddcull, 0x0ull);
    {   /* 008c303a FMUL double ptr [EBP + -0x48] */
        double v_ = rdf64((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c303du, 6u, 0xaf14f00ddcull, 0x0ull);
    {   /* 008c303d FMUL double ptr [0xaf14f0] */
        double v_ = rdf64(0xaf14f0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c3043u, 5u, 0x19efd0e8ull, 0x0ull);
    {   /* 008c3043 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3048u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x008c3048u);
    s3_instruction(c, 0x008c3048u, 6u, 0x20f4b6ffull, 0x0ull);
    {   /* 008c3048 PUSH dword ptr [ESI + 0x20f4] */
        uint32_t v_ = rd32((c->r[6] + 0x20f4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c304eu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 008c304e MOV EBX,EAX */
    s3_instruction(c, 0x008c3050u, 6u, 0x20ec868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20ecu);  /* 008c3050 LEA EAX,dword ptr [ESI + 0x20ec] */
    s3_instruction(c, 0x008c3056u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3056 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3057u, 5u, 0xffb53507e8ull, 0x0ull);
    {   /* 008c3057 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c305cu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c305cu);
    s3_instruction(c, 0x008c305cu, 6u, 0x20e8b6ffull, 0x0ull);
    {   /* 008c305c PUSH dword ptr [ESI + 0x20e8] */
        uint32_t v_ = rd32((c->r[6] + 0x20e8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3062u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c3062 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x008c3065u, 6u, 0x20e0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20e0u);  /* 008c3065 LEA EAX,dword ptr [ESI + 0x20e0] */
    s3_instruction(c, 0x008c306bu, 1u, 0x50ull, 0x0ull);
    {   /* 008c306b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c306cu, 5u, 0xffb534f2e8ull, 0x0ull);
    {   /* 008c306c CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3071u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c3071u);
    s3_instruction(c, 0x008c3071u, 6u, 0x210cb6ffull, 0x0ull);
    {   /* 008c3071 PUSH dword ptr [ESI + 0x210c] */
        uint32_t v_ = rd32((c->r[6] + 0x210cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3077u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008c3077 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008c307au, 6u, 0x2104868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2104u);  /* 008c307a LEA EAX,dword ptr [ESI + 0x2104] */
    s3_instruction(c, 0x008c3080u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3080 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3081u, 5u, 0xffb534dde8ull, 0x0ull);
    {   /* 008c3081 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3086u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c3086u);
    s3_instruction(c, 0x008c3086u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 008c3086 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008c3089u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008c3089 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008c308cu, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 008c308c MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008c308fu, 3u, 0x30c483ull, 0x0ull);
    {   /* 008c308f ADD ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    s3_instruction(c, 0x008c3092u, 2u, 0xc103ull, 0x0ull);
    {   /* 008c3092 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x008c3094u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008c3094 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008c3097u, 3u, 0xc445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffc4u)));  /* 008c3097 FILD dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008c309au, 3u, 0xe845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffe8u)));  /* 008c309a FILD dword ptr [EBP + -0x18] */
L_008c309d: ;
    s3_instruction(c, 0x008c309du, 6u, 0xafe8680ddcull, 0x0ull);
    {   /* 008c309d FMUL double ptr [0xafe868] */
        double v_ = rdf64(0xafe868u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c30a3u, 2u, 0xc1deull, 0x0ull);
    {   /* 008c30a3 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    s3_instruction(c, 0x008c30a5u, 5u, 0x241e9ull, 0x0ull);
    goto L_008c32eb;  /* 008c30a5 JMP 0x8c32eb */
L_008c30aa: ;
    s3_instruction(c, 0x008c30aau, 6u, 0x20dcb6ffull, 0x0ull);
    {   /* 008c30aa PUSH dword ptr [ESI + 0x20dc] */
        uint32_t v_ = rd32((c->r[6] + 0x20dcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c30b0u, 6u, 0x20d4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20d4u);  /* 008c30b0 LEA EAX,dword ptr [ESI + 0x20d4] */
    s3_instruction(c, 0x008c30b6u, 1u, 0x50ull, 0x0ull);
    {   /* 008c30b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c30b7u, 5u, 0xffb534a7e8ull, 0x0ull);
    {   /* 008c30b7 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c30bcu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c30bcu);
    s3_instruction(c, 0x008c30bcu, 1u, 0x59ull, 0x0ull);
    {   /* 008c30bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c30bdu, 1u, 0x59ull, 0x0ull);
    {   /* 008c30bd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c30beu, 6u, 0x20f4b6ffull, 0x0ull);
    {   /* 008c30be PUSH dword ptr [ESI + 0x20f4] */
        uint32_t v_ = rd32((c->r[6] + 0x20f4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c30c4u, 5u, 0x1f43dull, 0x0ull);
    {   /* 008c30c4 CMP EAX,0x1f4 */
        uint32_t a_ = c->r[0], b_ = 0x1f4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c30c9u, 6u, 0x20ec868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20ecu);  /* 008c30c9 LEA EAX,dword ptr [ESI + 0x20ec] */
    s3_instruction(c, 0x008c30cfu, 1u, 0x50ull, 0x0ull);
    {   /* 008c30cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c30d0u, 6u, 0x80850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008c3156; }  /* 008c30d0 JNE 0x8c3156 */
    s3_instruction(c, 0x008c30d6u, 5u, 0xffb53488e8ull, 0x0ull);
    {   /* 008c30d6 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c30dbu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c30dbu);
    s3_instruction(c, 0x008c30dbu, 6u, 0x20e8b6ffull, 0x0ull);
    {   /* 008c30db PUSH dword ptr [ESI + 0x20e8] */
        uint32_t v_ = rd32((c->r[6] + 0x20e8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c30e1u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c30e1 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x008c30e4u, 6u, 0x20e0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20e0u);  /* 008c30e4 LEA EAX,dword ptr [ESI + 0x20e0] */
    s3_instruction(c, 0x008c30eau, 1u, 0x50ull, 0x0ull);
    {   /* 008c30ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c30ebu, 5u, 0xffb53473e8ull, 0x0ull);
    {   /* 008c30eb CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c30f0u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c30f0u);
    s3_instruction(c, 0x008c30f0u, 3u, 0xe445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffe4u)));  /* 008c30f0 FILD dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008c30f3u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008c30f3 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008c30f6u, 3u, 0xb85dddull, 0x0ull);
    {   /* 008c30f6 FSTP double ptr [EBP + -0x48] */
        wrf64((c->r[5] + 0xffffffb8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x008c30f9u, 3u, 0xc445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffc4u)));  /* 008c30f9 FILD dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008c30fcu, 3u, 0xa84ddcull, 0x0ull);
    {   /* 008c30fc FMUL double ptr [EBP + -0x58] */
        double v_ = rdf64((c->r[5] + 0xffffffa8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c30ffu, 6u, 0xaf37280ddcull, 0x0ull);
    {   /* 008c30ff FMUL double ptr [0xaf3728] */
        double v_ = rdf64(0xaf3728u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c3105u, 3u, 0xcc45daull, 0x0ull);
    {   /* 008c3105 FIADD dword ptr [EBP + -0x34] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0xffffffccu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x008c3108u, 3u, 0xb84ddcull, 0x0ull);
    {   /* 008c3108 FMUL double ptr [EBP + -0x48] */
        double v_ = rdf64((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c310bu, 6u, 0xaf14f00ddcull, 0x0ull);
    {   /* 008c310b FMUL double ptr [0xaf14f0] */
        double v_ = rdf64(0xaf14f0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c3111u, 5u, 0x19ef02e8ull, 0x0ull);
    {   /* 008c3111 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3116u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x008c3116u);
    s3_instruction(c, 0x008c3116u, 6u, 0x20f4b6ffull, 0x0ull);
    {   /* 008c3116 PUSH dword ptr [ESI + 0x20f4] */
        uint32_t v_ = rd32((c->r[6] + 0x20f4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c311cu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 008c311c MOV EBX,EAX */
    s3_instruction(c, 0x008c311eu, 6u, 0x20ec868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20ecu);  /* 008c311e LEA EAX,dword ptr [ESI + 0x20ec] */
    s3_instruction(c, 0x008c3124u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3124 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3125u, 5u, 0xffb53439e8ull, 0x0ull);
    {   /* 008c3125 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c312au);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c312au);
    s3_instruction(c, 0x008c312au, 6u, 0x20e8b6ffull, 0x0ull);
    {   /* 008c312a PUSH dword ptr [ESI + 0x20e8] */
        uint32_t v_ = rd32((c->r[6] + 0x20e8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3130u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c3130 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x008c3133u, 6u, 0x20e0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20e0u);  /* 008c3133 LEA EAX,dword ptr [ESI + 0x20e0] */
    s3_instruction(c, 0x008c3139u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3139 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c313au, 5u, 0xffb53424e8ull, 0x0ull);
    {   /* 008c313a CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c313fu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c313fu);
    s3_instruction(c, 0x008c313fu, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008c313f MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008c3142u, 3u, 0xc445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffc4u)));  /* 008c3142 FILD dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008c3145u, 3u, 0x20c483ull, 0x0ull);
    {   /* 008c3145 ADD ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x008c3148u, 6u, 0xaf37280ddcull, 0x0ull);
    {   /* 008c3148 FMUL double ptr [0xaf3728] */
        double v_ = rdf64(0xaf3728u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c314eu, 3u, 0xcc45daull, 0x0ull);
    {   /* 008c314e FIADD dword ptr [EBP + -0x34] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0xffffffccu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x008c3151u, 5u, 0x195e9ull, 0x0ull);
    goto L_008c32eb;  /* 008c3151 JMP 0x8c32eb */
L_008c3156: ;
    s3_instruction(c, 0x008c3156u, 5u, 0xffb53408e8ull, 0x0ull);
    {   /* 008c3156 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c315bu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c315bu);
    s3_instruction(c, 0x008c315bu, 6u, 0x20e8b6ffull, 0x0ull);
    {   /* 008c315b PUSH dword ptr [ESI + 0x20e8] */
        uint32_t v_ = rd32((c->r[6] + 0x20e8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3161u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c3161 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x008c3164u, 6u, 0x20e0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20e0u);  /* 008c3164 LEA EAX,dword ptr [ESI + 0x20e0] */
    s3_instruction(c, 0x008c316au, 1u, 0x50ull, 0x0ull);
    {   /* 008c316a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c316bu, 5u, 0xffb533f3e8ull, 0x0ull);
    {   /* 008c316b CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3170u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c3170u);
    s3_instruction(c, 0x008c3170u, 3u, 0xe445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffe4u)));  /* 008c3170 FILD dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008c3173u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008c3173 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008c3176u, 3u, 0xb85dddull, 0x0ull);
    {   /* 008c3176 FSTP double ptr [EBP + -0x48] */
        wrf64((c->r[5] + 0xffffffb8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x008c3179u, 3u, 0xc445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffc4u)));  /* 008c3179 FILD dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008c317cu, 3u, 0xa84ddcull, 0x0ull);
    {   /* 008c317c FMUL double ptr [EBP + -0x58] */
        double v_ = rdf64((c->r[5] + 0xffffffa8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c317fu, 6u, 0xafe8300ddcull, 0x0ull);
    {   /* 008c317f FMUL double ptr [0xafe830] */
        double v_ = rdf64(0xafe830u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c3185u, 3u, 0xcc45daull, 0x0ull);
    {   /* 008c3185 FIADD dword ptr [EBP + -0x34] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0xffffffccu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x008c3188u, 3u, 0xb84ddcull, 0x0ull);
    {   /* 008c3188 FMUL double ptr [EBP + -0x48] */
        double v_ = rdf64((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c318bu, 6u, 0xaf14f00ddcull, 0x0ull);
    {   /* 008c318b FMUL double ptr [0xaf14f0] */
        double v_ = rdf64(0xaf14f0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c3191u, 5u, 0x19ee82e8ull, 0x0ull);
    {   /* 008c3191 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3196u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x008c3196u);
    s3_instruction(c, 0x008c3196u, 6u, 0x20f4b6ffull, 0x0ull);
    {   /* 008c3196 PUSH dword ptr [ESI + 0x20f4] */
        uint32_t v_ = rd32((c->r[6] + 0x20f4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c319cu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 008c319c MOV EBX,EAX */
    s3_instruction(c, 0x008c319eu, 6u, 0x20ec868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20ecu);  /* 008c319e LEA EAX,dword ptr [ESI + 0x20ec] */
    s3_instruction(c, 0x008c31a4u, 1u, 0x50ull, 0x0ull);
    {   /* 008c31a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c31a5u, 5u, 0xffb533b9e8ull, 0x0ull);
    {   /* 008c31a5 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c31aau);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c31aau);
    s3_instruction(c, 0x008c31aau, 6u, 0x20e8b6ffull, 0x0ull);
    {   /* 008c31aa PUSH dword ptr [ESI + 0x20e8] */
        uint32_t v_ = rd32((c->r[6] + 0x20e8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c31b0u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c31b0 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x008c31b3u, 6u, 0x20e0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20e0u);  /* 008c31b3 LEA EAX,dword ptr [ESI + 0x20e0] */
    s3_instruction(c, 0x008c31b9u, 1u, 0x50ull, 0x0ull);
    {   /* 008c31b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c31bau, 5u, 0xffb533a4e8ull, 0x0ull);
    {   /* 008c31ba CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c31bfu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c31bfu);
    s3_instruction(c, 0x008c31bfu, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008c31bf MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008c31c2u, 3u, 0xc445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffc4u)));  /* 008c31c2 FILD dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008c31c5u, 3u, 0x20c483ull, 0x0ull);
    {   /* 008c31c5 ADD ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x008c31c8u, 6u, 0xafe8300ddcull, 0x0ull);
    {   /* 008c31c8 FMUL double ptr [0xafe830] */
        double v_ = rdf64(0xafe830u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c31ceu, 3u, 0xcc45daull, 0x0ull);
    {   /* 008c31ce FIADD dword ptr [EBP + -0x34] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0xffffffccu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x008c31d1u, 5u, 0x115e9ull, 0x0ull);
    goto L_008c32eb;  /* 008c31d1 JMP 0x8c32eb */
L_008c31d6: ;
    s3_instruction(c, 0x008c31d6u, 6u, 0x20f4b6ffull, 0x0ull);
    {   /* 008c31d6 PUSH dword ptr [ESI + 0x20f4] */
        uint32_t v_ = rd32((c->r[6] + 0x20f4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c31dcu, 6u, 0x20ec868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20ecu);  /* 008c31dc LEA EAX,dword ptr [ESI + 0x20ec] */
    s3_instruction(c, 0x008c31e2u, 1u, 0x50ull, 0x0ull);
    {   /* 008c31e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c31e3u, 5u, 0xffb5337be8ull, 0x0ull);
    {   /* 008c31e3 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c31e8u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c31e8u);
    s3_instruction(c, 0x008c31e8u, 6u, 0x20e8b6ffull, 0x0ull);
    {   /* 008c31e8 PUSH dword ptr [ESI + 0x20e8] */
        uint32_t v_ = rd32((c->r[6] + 0x20e8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c31eeu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c31ee MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x008c31f1u, 6u, 0x20e0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20e0u);  /* 008c31f1 LEA EAX,dword ptr [ESI + 0x20e0] */
    s3_instruction(c, 0x008c31f7u, 1u, 0x50ull, 0x0ull);
    {   /* 008c31f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c31f8u, 5u, 0xffb53366e8ull, 0x0ull);
    {   /* 008c31f8 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c31fdu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c31fdu);
    s3_instruction(c, 0x008c31fdu, 3u, 0xe445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffe4u)));  /* 008c31fd FILD dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008c3200u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008c3200 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008c3203u, 3u, 0xb85dddull, 0x0ull);
    {   /* 008c3203 FSTP double ptr [EBP + -0x48] */
        wrf64((c->r[5] + 0xffffffb8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x008c3206u, 3u, 0xc445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffc4u)));  /* 008c3206 FILD dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008c3209u, 3u, 0xa84ddcull, 0x0ull);
    {   /* 008c3209 FMUL double ptr [EBP + -0x58] */
        double v_ = rdf64((c->r[5] + 0xffffffa8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c320cu, 6u, 0xafe8600ddcull, 0x0ull);
    {   /* 008c320c FMUL double ptr [0xafe860] */
        double v_ = rdf64(0xafe860u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c3212u, 3u, 0xcc45daull, 0x0ull);
    {   /* 008c3212 FIADD dword ptr [EBP + -0x34] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0xffffffccu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x008c3215u, 3u, 0xb84ddcull, 0x0ull);
    {   /* 008c3215 FMUL double ptr [EBP + -0x48] */
        double v_ = rdf64((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c3218u, 6u, 0xaf14f00ddcull, 0x0ull);
    {   /* 008c3218 FMUL double ptr [0xaf14f0] */
        double v_ = rdf64(0xaf14f0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c321eu, 5u, 0x19edf5e8ull, 0x0ull);
    {   /* 008c321e CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3223u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x008c3223u);
    s3_instruction(c, 0x008c3223u, 6u, 0x20f4b6ffull, 0x0ull);
    {   /* 008c3223 PUSH dword ptr [ESI + 0x20f4] */
        uint32_t v_ = rd32((c->r[6] + 0x20f4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3229u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 008c3229 MOV EBX,EAX */
    s3_instruction(c, 0x008c322bu, 6u, 0x20ec868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20ecu);  /* 008c322b LEA EAX,dword ptr [ESI + 0x20ec] */
    s3_instruction(c, 0x008c3231u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3231 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3232u, 5u, 0xffb5332ce8ull, 0x0ull);
    {   /* 008c3232 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3237u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c3237u);
    s3_instruction(c, 0x008c3237u, 6u, 0x20e8b6ffull, 0x0ull);
    {   /* 008c3237 PUSH dword ptr [ESI + 0x20e8] */
        uint32_t v_ = rd32((c->r[6] + 0x20e8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c323du, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c323d MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x008c3240u, 6u, 0x20e0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20e0u);  /* 008c3240 LEA EAX,dword ptr [ESI + 0x20e0] */
    s3_instruction(c, 0x008c3246u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3246 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3247u, 5u, 0xffb53317e8ull, 0x0ull);
    {   /* 008c3247 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c324cu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c324cu);
    s3_instruction(c, 0x008c324cu, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008c324c MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008c324fu, 3u, 0xc445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffc4u)));  /* 008c324f FILD dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008c3252u, 3u, 0x20c483ull, 0x0ull);
    {   /* 008c3252 ADD ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x008c3255u, 6u, 0xafe8600ddcull, 0x0ull);
    {   /* 008c3255 FMUL double ptr [0xafe860] */
        double v_ = rdf64(0xafe860u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c325bu, 3u, 0xcc45daull, 0x0ull);
    {   /* 008c325b FIADD dword ptr [EBP + -0x34] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0xffffffccu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x008c325eu, 5u, 0x88e9ull, 0x0ull);
    goto L_008c32eb;  /* 008c325e JMP 0x8c32eb */
L_008c3263: ;
    s3_instruction(c, 0x008c3263u, 6u, 0x20e8b6ffull, 0x0ull);
    {   /* 008c3263 PUSH dword ptr [ESI + 0x20e8] */
        uint32_t v_ = rd32((c->r[6] + 0x20e8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3269u, 6u, 0x20e0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20e0u);  /* 008c3269 LEA EAX,dword ptr [ESI + 0x20e0] */
    s3_instruction(c, 0x008c326fu, 1u, 0x50ull, 0x0ull);
    {   /* 008c326f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3270u, 5u, 0xffb532eee8ull, 0x0ull);
    {   /* 008c3270 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3275u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c3275u);
    s3_instruction(c, 0x008c3275u, 6u, 0x20f4b6ffull, 0x0ull);
    {   /* 008c3275 PUSH dword ptr [ESI + 0x20f4] */
        uint32_t v_ = rd32((c->r[6] + 0x20f4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c327bu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c327b MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x008c327eu, 6u, 0x20ec868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20ecu);  /* 008c327e LEA EAX,dword ptr [ESI + 0x20ec] */
    s3_instruction(c, 0x008c3284u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3284 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3285u, 5u, 0xffb532d9e8ull, 0x0ull);
    {   /* 008c3285 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c328au);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c328au);
    s3_instruction(c, 0x008c328au, 3u, 0xe445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffe4u)));  /* 008c328a FILD dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008c328du, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008c328d MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008c3290u, 3u, 0xb85dddull, 0x0ull);
    {   /* 008c3290 FSTP double ptr [EBP + -0x48] */
        wrf64((c->r[5] + 0xffffffb8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x008c3293u, 3u, 0xc445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffc4u)));  /* 008c3293 FILD dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008c3296u, 3u, 0xa84ddcull, 0x0ull);
    {   /* 008c3296 FMUL double ptr [EBP + -0x58] */
        double v_ = rdf64((c->r[5] + 0xffffffa8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c3299u, 6u, 0xafe8680ddcull, 0x0ull);
    {   /* 008c3299 FMUL double ptr [0xafe868] */
        double v_ = rdf64(0xafe868u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c329fu, 3u, 0xcc45daull, 0x0ull);
    {   /* 008c329f FIADD dword ptr [EBP + -0x34] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0xffffffccu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x008c32a2u, 3u, 0xb84ddcull, 0x0ull);
    {   /* 008c32a2 FMUL double ptr [EBP + -0x48] */
        double v_ = rdf64((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c32a5u, 6u, 0xaf14f00ddcull, 0x0ull);
    {   /* 008c32a5 FMUL double ptr [0xaf14f0] */
        double v_ = rdf64(0xaf14f0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c32abu, 5u, 0x19ed68e8ull, 0x0ull);
    {   /* 008c32ab CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c32b0u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x008c32b0u);
    s3_instruction(c, 0x008c32b0u, 6u, 0x20e8b6ffull, 0x0ull);
    {   /* 008c32b0 PUSH dword ptr [ESI + 0x20e8] */
        uint32_t v_ = rd32((c->r[6] + 0x20e8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c32b6u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 008c32b6 MOV EBX,EAX */
    s3_instruction(c, 0x008c32b8u, 6u, 0x20e0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20e0u);  /* 008c32b8 LEA EAX,dword ptr [ESI + 0x20e0] */
    s3_instruction(c, 0x008c32beu, 1u, 0x50ull, 0x0ull);
    {   /* 008c32be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c32bfu, 5u, 0xffb5329fe8ull, 0x0ull);
    {   /* 008c32bf CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c32c4u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c32c4u);
    s3_instruction(c, 0x008c32c4u, 6u, 0x20f4b6ffull, 0x0ull);
    {   /* 008c32c4 PUSH dword ptr [ESI + 0x20f4] */
        uint32_t v_ = rd32((c->r[6] + 0x20f4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c32cau, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c32ca MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x008c32cdu, 6u, 0x20ec868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20ecu);  /* 008c32cd LEA EAX,dword ptr [ESI + 0x20ec] */
    s3_instruction(c, 0x008c32d3u, 1u, 0x50ull, 0x0ull);
    {   /* 008c32d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c32d4u, 5u, 0xffb5328ae8ull, 0x0ull);
    {   /* 008c32d4 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c32d9u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c32d9u);
    s3_instruction(c, 0x008c32d9u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008c32d9 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008c32dcu, 3u, 0xc445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffc4u)));  /* 008c32dc FILD dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008c32dfu, 3u, 0x20c483ull, 0x0ull);
    {   /* 008c32df ADD ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x008c32e2u, 6u, 0xafe8680ddcull, 0x0ull);
    {   /* 008c32e2 FMUL double ptr [0xafe868] */
        double v_ = rdf64(0xafe868u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c32e8u, 3u, 0xcc45daull, 0x0ull);
    {   /* 008c32e8 FIADD dword ptr [EBP + -0x34] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0xffffffccu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
L_008c32eb: ;
    s3_instruction(c, 0x008c32ebu, 3u, 0xb84ddcull, 0x0ull);
    {   /* 008c32eb FMUL double ptr [EBP + -0x48] */
        double v_ = rdf64((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c32eeu, 6u, 0xaf14f00ddcull, 0x0ull);
    {   /* 008c32ee FMUL double ptr [0xaf14f0] */
        double v_ = rdf64(0xaf14f0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x008c32f4u, 5u, 0x19ed1fe8ull, 0x0ull);
    {   /* 008c32f4 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c32f9u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x008c32f9u);
    s3_instruction(c, 0x008c32f9u, 3u, 0x1fb83ull, 0x0ull);
    {   /* 008c32f9 CMP EBX,0x1 */
        uint32_t a_ = c->r[3], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c32fcu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008c32fc MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008c32ffu, 2u, 0x37full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_008c3304; }  /* 008c32ff JG 0x8c3304 */
L_008c3301: ;
    s3_instruction(c, 0x008c3301u, 2u, 0x16aull, 0x0ull);
    {   /* 008c3301 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3303u, 1u, 0x5bull, 0x0ull);
    {   /* 008c3303 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_008c3304: ;
    s3_instruction(c, 0x008c3304u, 5u, 0x30d3fb8ull, 0x0ull);
    c->r[0] = 0x30d3fu;  /* 008c3304 MOV EAX,0x30d3f */
    s3_instruction(c, 0x008c3309u, 2u, 0xd83bull, 0x0ull);
    {   /* 008c3309 CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c330bu, 3u, 0xcc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 008c330b MOV dword ptr [EBP + -0x34],EBX */
    s3_instruction(c, 0x008c330eu, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008c3313; }  /* 008c330e JL 0x8c3313 */
    s3_instruction(c, 0x008c3310u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c3310 MOV dword ptr [EBP + -0x34],EAX */
L_008c3313: ;
    s3_instruction(c, 0x008c3313u, 3u, 0xe85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe8u));  /* 008c3313 MOV EBX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008c3316u, 3u, 0x1fb83ull, 0x0ull);
    {   /* 008c3316 CMP EBX,0x1 */
        uint32_t a_ = c->r[3], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3319u, 2u, 0x37full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_008c331e; }  /* 008c3319 JG 0x8c331e */
    s3_instruction(c, 0x008c331bu, 2u, 0x16aull, 0x0ull);
    {   /* 008c331b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c331du, 1u, 0x5bull, 0x0ull);
    {   /* 008c331d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_008c331e: ;
    s3_instruction(c, 0x008c331eu, 2u, 0xd83bull, 0x0ull);
    {   /* 008c331e CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3320u, 2u, 0x27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008c3324; }  /* 008c3320 JL 0x8c3324 */
    s3_instruction(c, 0x008c3322u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 008c3322 MOV EBX,EAX */
L_008c3324: ;
    s3_instruction(c, 0x008c3324u, 4u, 0xd07d83ull, 0x0ull);
    {   /* 008c3324 CMP dword ptr [EBP + -0x30],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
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
    s3_instruction(c, 0x008c3328u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008c333b; }  /* 008c3328 JNE 0x8c333b */
    s3_instruction(c, 0x008c332au, 2u, 0xff6aull, 0x0ull);
    {   /* 008c332a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c332cu, 5u, 0xaf0d5068ull, 0x0ull);
    {   /* 008c332c PUSH 0xaf0d50 */
        uint32_t v_ = 0xaf0d50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3331u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008c3331 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008c3334u, 5u, 0xffb512dee8ull, 0x0ull);
    {   /* 008c3334 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3339u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x008c3339u);
    s3_instruction(c, 0x008c3339u, 2u, 0x41ebull, 0x0ull);
    goto L_008c337c;  /* 008c3339 JMP 0x8c337c */
L_008c333b: ;
    s3_instruction(c, 0x008c333bu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 008c333b LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008c333eu, 5u, 0x79468ull, 0x0ull);
    {   /* 008c333e PUSH 0x794 */
        uint32_t v_ = 0x794u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3343u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3343 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3344u, 5u, 0xffedb4bce8ull, 0x0ull);
    {   /* 008c3344 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3349u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008c3349u);
    s3_instruction(c, 0x008c3349u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c3349 MOV ECX,EAX */
    s3_instruction(c, 0x008c334bu, 5u, 0xffb43105e8ull, 0x0ull);
    {   /* 008c334b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3350u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008c3350u);
    s3_instruction(c, 0x008c3350u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008c3350 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008c3352u, 1u, 0x53ull, 0x0ull);
    {   /* 008c3352 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3353u, 3u, 0xcc75ffull, 0x0ull);
    {   /* 008c3353 PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3356u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008c3356 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008c335au, 1u, 0x50ull, 0x0ull);
    {   /* 008c335a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c335bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008c335b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008c335eu, 1u, 0x50ull, 0x0ull);
    {   /* 008c335e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c335fu, 5u, 0xffb827e7e8ull, 0x0ull);
    {   /* 008c335f CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3364u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008c3364u);
    s3_instruction(c, 0x008c3364u, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 008c3364 MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008c3367u, 3u, 0x10c483ull, 0x0ull);
    {   /* 008c3367 ADD ESP,0x10 */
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
    s3_instruction(c, 0x008c336au, 2u, 0xc085ull, 0x0ull);
    {   /* 008c336a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c336cu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008c336c MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008c3370u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c337c; }  /* 008c3370 JE 0x8c337c */
    s3_instruction(c, 0x008c3372u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008c3372 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008c3375u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3375 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3376u, 5u, 0xffb65998e8ull, 0x0ull);
    {   /* 008c3376 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c337bu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008c337bu);
    s3_instruction(c, 0x008c337bu, 1u, 0x59ull, 0x0ull);
    {   /* 008c337b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008c337c: ;
    s3_instruction(c, 0x008c337cu, 3u, 0x877ffull, 0x0ull);
    {   /* 008c337c PUSH dword ptr [EDI + 0x8] */
        uint32_t v_ = rd32((c->r[7] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c337fu, 1u, 0x57ull, 0x0ull);
    {   /* 008c337f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3380u, 5u, 0xffb531dee8ull, 0x0ull);
    {   /* 008c3380 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3385u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c3385u);
    s3_instruction(c, 0x008c3385u, 3u, 0xe45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe4u));  /* 008c3385 MOV EBX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008c3388u, 1u, 0x59ull, 0x0ull);
    {   /* 008c3388 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3389u, 1u, 0x59ull, 0x0ull);
    {   /* 008c3389 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c338au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008c338a MOV ECX,EBX */
    s3_instruction(c, 0x008c338cu, 2u, 0xc82bull, 0x0ull);
    {   /* 008c338c SUB ECX,EAX */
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
    s3_instruction(c, 0x008c338eu, 3u, 0xc84d2bull, 0x0ull);
    {   /* 008c338e SUB ECX,dword ptr [EBP + -0x38] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffffc8u));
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
    s3_instruction(c, 0x008c3391u, 2u, 0xc985ull, 0x0ull);
    {   /* 008c3391 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3393u, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008c339a; }  /* 008c3393 JLE 0x8c339a */
    s3_instruction(c, 0x008c3395u, 3u, 0xd875ffull, 0x0ull);
    {   /* 008c3395 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3398u, 2u, 0x1aebull, 0x0ull);
    goto L_008c33b4;  /* 008c3398 JMP 0x8c33b4 */
L_008c339a: ;
    s3_instruction(c, 0x008c339au, 3u, 0x877ffull, 0x0ull);
    {   /* 008c339a PUSH dword ptr [EDI + 0x8] */
        uint32_t v_ = rd32((c->r[7] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c339du, 1u, 0x57ull, 0x0ull);
    {   /* 008c339d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c339eu, 5u, 0xffb531c0e8ull, 0x0ull);
    {   /* 008c339e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c33a3u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c33a3u);
    s3_instruction(c, 0x008c33a3u, 2u, 0xd82bull, 0x0ull);
    {   /* 008c33a3 SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c33a5u, 3u, 0xc85d2bull, 0x0ull);
    {   /* 008c33a5 SUB EBX,dword ptr [EBP + -0x38] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xffffffc8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c33a8u, 1u, 0x59ull, 0x0ull);
    {   /* 008c33a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c33a9u, 1u, 0x59ull, 0x0ull);
    {   /* 008c33a9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c33aau, 2u, 0x579ull, 0x0ull);
    if (!c->eflags_sf) { goto L_008c33b1; }  /* 008c33aa JNS 0x8c33b1 */
    s3_instruction(c, 0x008c33acu, 3u, 0xd475ffull, 0x0ull);
    {   /* 008c33ac PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c33afu, 2u, 0x3ebull, 0x0ull);
    goto L_008c33b4;  /* 008c33af JMP 0x8c33b4 */
L_008c33b1: ;
    s3_instruction(c, 0x008c33b1u, 3u, 0xe075ffull, 0x0ull);
    {   /* 008c33b1 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008c33b4: ;
    s3_instruction(c, 0x008c33b4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008c33b4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008c33b7u, 5u, 0xffb6551be8ull, 0x0ull);
    {   /* 008c33b7 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c33bcu);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x008c33bcu);
    s3_instruction(c, 0x008c33bcu, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 008c33bc MOV EBX,0xbf6300 */
    s3_instruction(c, 0x008c33c1u, 1u, 0x53ull, 0x0ull);
    {   /* 008c33c1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c33c2u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 008c33c2 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008c33c5u, 5u, 0xffb3fbbbe8ull, 0x0ull);
    {   /* 008c33c5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c33cau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008c33cau);
    s3_instruction(c, 0x008c33cau, 1u, 0x53ull, 0x0ull);
    {   /* 008c33ca PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c33cbu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 008c33cb LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008c33ceu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008c33ce MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008c33d2u, 5u, 0xffb3fbaee8ull, 0x0ull);
    {   /* 008c33d2 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c33d7u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008c33d7u);
    s3_instruction(c, 0x008c33d7u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008c33d7 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008c33dau, 1u, 0x50ull, 0x0ull);
    {   /* 008c33da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c33dbu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008c33db LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008c33deu, 1u, 0x50ull, 0x0ull);
    {   /* 008c33de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c33dfu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008c33df LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008c33e2u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008c33e2 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008c33e6u, 5u, 0xffb650bae8ull, 0x0ull);
    {   /* 008c33e6 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c33ebu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008c33ebu);
    s3_instruction(c, 0x008c33ebu, 1u, 0x50ull, 0x0ull);
    {   /* 008c33eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c33ecu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008c33ec LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008c33efu, 5u, 0xffb64e32e8ull, 0x0ull);
    {   /* 008c33ef CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c33f4u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008c33f4u);
    s3_instruction(c, 0x008c33f4u, 1u, 0x51ull, 0x0ull);
    {   /* 008c33f4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c33f5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008c33f5 MOV ECX,ESP */
    s3_instruction(c, 0x008c33f7u, 3u, 0xc46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[4]));  /* 008c33f7 MOV dword ptr [EBP + -0x3c],ESP */
    s3_instruction(c, 0x008c33fau, 1u, 0x50ull, 0x0ull);
    {   /* 008c33fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c33fbu, 5u, 0xffb626dde8ull, 0x0ull);
    {   /* 008c33fb CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3400u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008c3400u);
    s3_instruction(c, 0x008c3400u, 2u, 0x86aull, 0x0ull);
    {   /* 008c3400 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3402u, 2u, 0x4d6aull, 0x0ull);
    {   /* 008c3402 PUSH 0x4d */
        uint32_t v_ = 0x4du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3404u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008c3404 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008c3407u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008c3407 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008c340bu, 5u, 0xffb51166e8ull, 0x0ull);
    {   /* 008c340b CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3410u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008c3410u);
    s3_instruction(c, 0x008c3410u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c3410 MOV ECX,EAX */
    s3_instruction(c, 0x008c3412u, 5u, 0xffb64396e8ull, 0x0ull);
    {   /* 008c3412 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3417u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008c3417u);
    s3_instruction(c, 0x008c3417u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008c3417 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008c341au, 1u, 0x50ull, 0x0ull);
    {   /* 008c341a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c341bu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008c341b MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008c341fu, 5u, 0xffb3f4f9e8ull, 0x0ull);
    {   /* 008c341f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3424u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008c3424u);
    s3_instruction(c, 0x008c3424u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c3424 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3426u, 1u, 0x59ull, 0x0ull);
    {   /* 008c3426 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3427u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c342f; }  /* 008c3427 JGE 0x8c342f */
    s3_instruction(c, 0x008c3429u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3429 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c342au, 5u, 0x19c9b5e8ull, 0x0ull);
    {   /* 008c342a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c342fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c342fu);
L_008c342f: ;
    s3_instruction(c, 0x008c342fu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008c342f LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008c3432u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3432 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3433u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008c3433 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008c3437u, 5u, 0xffb3f4e1e8ull, 0x0ull);
    {   /* 008c3437 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c343cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008c343cu);
    s3_instruction(c, 0x008c343cu, 2u, 0xc085ull, 0x0ull);
    {   /* 008c343c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c343eu, 1u, 0x59ull, 0x0ull);
    {   /* 008c343e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c343fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c3447; }  /* 008c343f JGE 0x8c3447 */
    s3_instruction(c, 0x008c3441u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3441 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3442u, 5u, 0x19c99de8ull, 0x0ull);
    {   /* 008c3442 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3447u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c3447u);
L_008c3447: ;
    s3_instruction(c, 0x008c3447u, 3u, 0x3877ffull, 0x0ull);
    {   /* 008c3447 PUSH dword ptr [EDI + 0x38] */
        uint32_t v_ = rd32((c->r[7] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c344au, 3u, 0x30478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x30u);  /* 008c344a LEA EAX,dword ptr [EDI + 0x30] */
    s3_instruction(c, 0x008c344du, 1u, 0x50ull, 0x0ull);
    {   /* 008c344d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c344eu, 5u, 0xffb53110e8ull, 0x0ull);
    {   /* 008c344e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3453u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c3453u);
    s3_instruction(c, 0x008c3453u, 1u, 0x59ull, 0x0ull);
    {   /* 008c3453 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3454u, 1u, 0x59ull, 0x0ull);
    {   /* 008c3454 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3455u, 3u, 0xf075ffull, 0x0ull);
    {   /* 008c3455 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3458u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008c3458 MOV ECX,EDI */
    s3_instruction(c, 0x008c345au, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008c345a MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008c345du, 5u, 0xffebac05e8ull, 0x0ull);
    {   /* 008c345d CALL 0x77e067 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3462u);
        CALL_FN(0077e067);
    }
    s3_verify_return(c, 0x008c3462u);
    s3_instruction(c, 0x008c3462u, 3u, 0xc4452bull, 0x0ull);
    {   /* 008c3462 SUB EAX,dword ptr [EBP + -0x3c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffc4u));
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
    s3_instruction(c, 0x008c3465u, 2u, 0x3575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008c349c; }  /* 008c3465 JNE 0x8c349c */
    s3_instruction(c, 0x008c3467u, 2u, 0x206aull, 0x0ull);
    {   /* 008c3467 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3469u, 1u, 0x58ull, 0x0ull);
    {   /* 008c3469 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008c346au, 5u, 0x19dd21e8ull, 0x0ull);
    {   /* 008c346a CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c346fu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x008c346fu);
    s3_instruction(c, 0x008c346fu, 3u, 0xc46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[4]));  /* 008c346f MOV dword ptr [EBP + -0x3c],ESP */
    s3_instruction(c, 0x008c3472u, 3u, 0x3877ffull, 0x0ull);
    {   /* 008c3472 PUSH dword ptr [EDI + 0x38] */
        uint32_t v_ = rd32((c->r[7] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3475u, 3u, 0x30478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x30u);  /* 008c3475 LEA EAX,dword ptr [EDI + 0x30] */
    s3_instruction(c, 0x008c3478u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3478 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3479u, 5u, 0xffb530e5e8ull, 0x0ull);
    {   /* 008c3479 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c347eu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c347eu);
    s3_instruction(c, 0x008c347eu, 2u, 0xa6aull, 0x0ull);
    {   /* 008c347e PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3480u, 3u, 0xc475ffull, 0x0ull);
    {   /* 008c3480 PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3483u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3483 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3484u, 5u, 0x19e637e8ull, 0x0ull);
    {   /* 008c3484 CALL 0xa61ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3489u);
        recomp_call(c, 0xa61ac0u);
    }
    s3_verify_return(c, 0x008c3489u);
    s3_instruction(c, 0x008c3489u, 3u, 0x14c483ull, 0x0ull);
    {   /* 008c3489 ADD ESP,0x14 */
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
    s3_instruction(c, 0x008c348cu, 2u, 0xff6aull, 0x0ull);
    {   /* 008c348c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c348eu, 1u, 0x50ull, 0x0ull);
    {   /* 008c348e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c348fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008c348f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008c3492u, 5u, 0xffb51180e8ull, 0x0ull);
    {   /* 008c3492 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3497u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x008c3497u);
    s3_instruction(c, 0x008c3497u, 5u, 0x97e9ull, 0x0ull);
    goto L_008c3533;  /* 008c3497 JMP 0x8c3533 */
L_008c349c: ;
    s3_instruction(c, 0x008c349cu, 3u, 0x3877ffull, 0x0ull);
    {   /* 008c349c PUSH dword ptr [EDI + 0x38] */
        uint32_t v_ = rd32((c->r[7] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c349fu, 3u, 0x305f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x30u);  /* 008c349f LEA EBX,dword ptr [EDI + 0x30] */
    s3_instruction(c, 0x008c34a2u, 1u, 0x53ull, 0x0ull);
    {   /* 008c34a2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c34a3u, 5u, 0xffb530bbe8ull, 0x0ull);
    {   /* 008c34a3 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c34a8u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c34a8u);
    s3_instruction(c, 0x008c34a8u, 3u, 0x3877ffull, 0x0ull);
    {   /* 008c34a8 PUSH dword ptr [EDI + 0x38] */
        uint32_t v_ = rd32((c->r[7] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c34abu, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008c34ab MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008c34aeu, 1u, 0x53ull, 0x0ull);
    {   /* 008c34ae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c34afu, 5u, 0xffb530afe8ull, 0x0ull);
    {   /* 008c34af CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c34b4u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c34b4u);
    s3_instruction(c, 0x008c34b4u, 3u, 0x3877ffull, 0x0ull);
    {   /* 008c34b4 PUSH dword ptr [EDI + 0x38] */
        uint32_t v_ = rd32((c->r[7] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c34b7u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 008c34b7 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x008c34bau, 1u, 0x53ull, 0x0ull);
    {   /* 008c34ba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c34bbu, 5u, 0xffb530a3e8ull, 0x0ull);
    {   /* 008c34bb CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c34c0u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c34c0u);
    s3_instruction(c, 0x008c34c0u, 3u, 0x3877ffull, 0x0ull);
    {   /* 008c34c0 PUSH dword ptr [EDI + 0x38] */
        uint32_t v_ = rd32((c->r[7] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c34c3u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 008c34c3 MOV EBX,EAX */
    s3_instruction(c, 0x008c34c5u, 3u, 0x30478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x30u);  /* 008c34c5 LEA EAX,dword ptr [EDI + 0x30] */
    s3_instruction(c, 0x008c34c8u, 1u, 0x50ull, 0x0ull);
    {   /* 008c34c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c34c9u, 5u, 0xffb53095e8ull, 0x0ull);
    {   /* 008c34c9 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c34ceu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c34ceu);
    s3_instruction(c, 0x008c34ceu, 3u, 0x20c483ull, 0x0ull);
    {   /* 008c34ce ADD ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x008c34d1u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c34d1 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x008c34d4u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008c34d4 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008c34d7u, 5u, 0x79368ull, 0x0ull);
    {   /* 008c34d7 PUSH 0x793 */
        uint32_t v_ = 0x793u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c34dcu, 1u, 0x50ull, 0x0ull);
    {   /* 008c34dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c34ddu, 5u, 0xffedb323e8ull, 0x0ull);
    {   /* 008c34dd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c34e2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008c34e2u);
    s3_instruction(c, 0x008c34e2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c34e2 MOV ECX,EAX */
    s3_instruction(c, 0x008c34e4u, 5u, 0xffb42f6ce8ull, 0x0ull);
    {   /* 008c34e4 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c34e9u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008c34e9u);
    s3_instruction(c, 0x008c34e9u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008c34e9 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008c34ebu, 3u, 0xf075ffull, 0x0ull);
    {   /* 008c34eb PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c34eeu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008c34ee MOV ECX,EDI */
    s3_instruction(c, 0x008c34f0u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008c34f0 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008c34f4u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 008c34f4 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x008c34f7u, 5u, 0xffebab6be8ull, 0x0ull);
    {   /* 008c34f7 CALL 0x77e067 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c34fcu);
        CALL_FN(0077e067);
    }
    s3_verify_return(c, 0x008c34fcu);
    s3_instruction(c, 0x008c34fcu, 3u, 0xc4452bull, 0x0ull);
    {   /* 008c34fc SUB EAX,dword ptr [EBP + -0x3c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffc4u));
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
    s3_instruction(c, 0x008c34ffu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008c34ff MOV ECX,EDI */
    s3_instruction(c, 0x008c3501u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3501 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3502u, 3u, 0xc875ffull, 0x0ull);
    {   /* 008c3502 PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3505u, 3u, 0xf075ffull, 0x0ull);
    {   /* 008c3505 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3508u, 5u, 0xffebab5ae8ull, 0x0ull);
    {   /* 008c3508 CALL 0x77e067 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c350du);
        CALL_FN(0077e067);
    }
    s3_verify_return(c, 0x008c350du);
    s3_instruction(c, 0x008c350du, 3u, 0xcc5d2bull, 0x0ull);
    {   /* 008c350d SUB EBX,dword ptr [EBP + -0x34] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xffffffccu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3510u, 2u, 0xc303ull, 0x0ull);
    {   /* 008c3510 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x008c3512u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3512 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3513u, 3u, 0xd075ffull, 0x0ull);
    {   /* 008c3513 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3516u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008c3516 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008c3519u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3519 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c351au, 5u, 0xffb8262ce8ull, 0x0ull);
    {   /* 008c351a CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8c351fu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008c351fu);
    s3_instruction(c, 0x008c351fu, 3u, 0x14c483ull, 0x0ull);
    {   /* 008c351f ADD ESP,0x14 */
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
    s3_instruction(c, 0x008c3522u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008c3522 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008c3525u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008c3525 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008c3529u, 5u, 0xffb42db1e8ull, 0x0ull);
    {   /* 008c3529 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8c352eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008c352eu);
    s3_instruction(c, 0x008c352eu, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 008c352e MOV EBX,0xbf6300 */
L_008c3533: ;
    s3_instruction(c, 0x008c3533u, 3u, 0x3877ffull, 0x0ull);
    {   /* 008c3533 PUSH dword ptr [EDI + 0x38] */
        uint32_t v_ = rd32((c->r[7] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3536u, 3u, 0x30478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x30u);  /* 008c3536 LEA EAX,dword ptr [EDI + 0x30] */
    s3_instruction(c, 0x008c3539u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3539 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c353au, 5u, 0xffb53024e8ull, 0x0ull);
    {   /* 008c353a CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c353fu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c353fu);
    s3_instruction(c, 0x008c353fu, 1u, 0x59ull, 0x0ull);
    {   /* 008c353f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3540u, 1u, 0x59ull, 0x0ull);
    {   /* 008c3540 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3541u, 3u, 0xf075ffull, 0x0ull);
    {   /* 008c3541 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3544u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008c3544 MOV ECX,EDI */
    s3_instruction(c, 0x008c3546u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008c3546 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008c3549u, 5u, 0xffebab19e8ull, 0x0ull);
    {   /* 008c3549 CALL 0x77e067 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c354eu);
        CALL_FN(0077e067);
    }
    s3_verify_return(c, 0x008c354eu);
    s3_instruction(c, 0x008c354eu, 3u, 0xc4452bull, 0x0ull);
    {   /* 008c354e SUB EAX,dword ptr [EBP + -0x3c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffc4u));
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
    s3_instruction(c, 0x008c3551u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c3551 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3553u, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008c355a; }  /* 008c3553 JLE 0x8c355a */
    s3_instruction(c, 0x008c3555u, 3u, 0xd875ffull, 0x0ull);
    {   /* 008c3555 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3558u, 2u, 0x28ebull, 0x0ull);
    goto L_008c3582;  /* 008c3558 JMP 0x8c3582 */
L_008c355a: ;
    s3_instruction(c, 0x008c355au, 3u, 0x3877ffull, 0x0ull);
    {   /* 008c355a PUSH dword ptr [EDI + 0x38] */
        uint32_t v_ = rd32((c->r[7] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c355du, 3u, 0x30478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x30u);  /* 008c355d LEA EAX,dword ptr [EDI + 0x30] */
    s3_instruction(c, 0x008c3560u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3560 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3561u, 5u, 0xffb52ffde8ull, 0x0ull);
    {   /* 008c3561 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3566u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c3566u);
    s3_instruction(c, 0x008c3566u, 1u, 0x59ull, 0x0ull);
    {   /* 008c3566 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3567u, 1u, 0x59ull, 0x0ull);
    {   /* 008c3567 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3568u, 3u, 0xf075ffull, 0x0ull);
    {   /* 008c3568 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c356bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008c356b MOV ECX,EDI */
    s3_instruction(c, 0x008c356du, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008c356d MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008c3570u, 5u, 0xffebaaf2e8ull, 0x0ull);
    {   /* 008c3570 CALL 0x77e067 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3575u);
        CALL_FN(0077e067);
    }
    s3_verify_return(c, 0x008c3575u);
    s3_instruction(c, 0x008c3575u, 3u, 0xc4452bull, 0x0ull);
    {   /* 008c3575 SUB EAX,dword ptr [EBP + -0x3c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffc4u));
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
    s3_instruction(c, 0x008c3578u, 2u, 0x579ull, 0x0ull);
    if (!c->eflags_sf) { goto L_008c357f; }  /* 008c3578 JNS 0x8c357f */
    s3_instruction(c, 0x008c357au, 3u, 0xd475ffull, 0x0ull);
    {   /* 008c357a PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c357du, 2u, 0x3ebull, 0x0ull);
    goto L_008c3582;  /* 008c357d JMP 0x8c3582 */
L_008c357f: ;
    s3_instruction(c, 0x008c357fu, 3u, 0xe075ffull, 0x0ull);
    {   /* 008c357f PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008c3582: ;
    s3_instruction(c, 0x008c3582u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008c3582 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008c3585u, 5u, 0xffb6534de8ull, 0x0ull);
    {   /* 008c3585 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c358au);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x008c358au);
    s3_instruction(c, 0x008c358au, 1u, 0x53ull, 0x0ull);
    {   /* 008c358a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c358bu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 008c358b LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008c358eu, 5u, 0xffb3f9f2e8ull, 0x0ull);
    {   /* 008c358e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3593u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008c3593u);
    s3_instruction(c, 0x008c3593u, 1u, 0x53ull, 0x0ull);
    {   /* 008c3593 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3594u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 008c3594 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008c3597u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 008c3597 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x008c359bu, 5u, 0xffb3f9e5e8ull, 0x0ull);
    {   /* 008c359b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c35a0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008c35a0u);
    s3_instruction(c, 0x008c35a0u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008c35a0 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008c35a3u, 1u, 0x50ull, 0x0ull);
    {   /* 008c35a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c35a4u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008c35a4 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008c35a7u, 1u, 0x50ull, 0x0ull);
    {   /* 008c35a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c35a8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008c35a8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008c35abu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 008c35ab MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x008c35afu, 5u, 0xffb64ef1e8ull, 0x0ull);
    {   /* 008c35af CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c35b4u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008c35b4u);
    s3_instruction(c, 0x008c35b4u, 1u, 0x50ull, 0x0ull);
    {   /* 008c35b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c35b5u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008c35b5 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008c35b8u, 5u, 0xffb64c69e8ull, 0x0ull);
    {   /* 008c35b8 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c35bdu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008c35bdu);
    s3_instruction(c, 0x008c35bdu, 1u, 0x51ull, 0x0ull);
    {   /* 008c35bd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c35beu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008c35be MOV ECX,ESP */
    s3_instruction(c, 0x008c35c0u, 3u, 0xc46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[4]));  /* 008c35c0 MOV dword ptr [EBP + -0x3c],ESP */
    s3_instruction(c, 0x008c35c3u, 1u, 0x50ull, 0x0ull);
    {   /* 008c35c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c35c4u, 5u, 0xffb62514e8ull, 0x0ull);
    {   /* 008c35c4 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8c35c9u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008c35c9u);
    s3_instruction(c, 0x008c35c9u, 2u, 0x1a6aull, 0x0ull);
    {   /* 008c35c9 PUSH 0x1a */
        uint32_t v_ = 0x1au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c35cbu, 2u, 0x4d6aull, 0x0ull);
    {   /* 008c35cb PUSH 0x4d */
        uint32_t v_ = 0x4du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c35cdu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008c35cd LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008c35d0u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 008c35d0 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x008c35d4u, 5u, 0xffb50f9de8ull, 0x0ull);
    {   /* 008c35d4 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c35d9u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008c35d9u);
    s3_instruction(c, 0x008c35d9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c35d9 MOV ECX,EAX */
    s3_instruction(c, 0x008c35dbu, 5u, 0xffb641cde8ull, 0x0ull);
    {   /* 008c35db CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8c35e0u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008c35e0u);
    s3_instruction(c, 0x008c35e0u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008c35e0 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008c35e3u, 1u, 0x50ull, 0x0ull);
    {   /* 008c35e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c35e4u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 008c35e4 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x008c35e8u, 5u, 0xffb3f330e8ull, 0x0ull);
    {   /* 008c35e8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c35edu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008c35edu);
    s3_instruction(c, 0x008c35edu, 2u, 0xc085ull, 0x0ull);
    {   /* 008c35ed TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c35efu, 1u, 0x59ull, 0x0ull);
    {   /* 008c35ef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c35f0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c35f8; }  /* 008c35f0 JGE 0x8c35f8 */
    s3_instruction(c, 0x008c35f2u, 1u, 0x50ull, 0x0ull);
    {   /* 008c35f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c35f3u, 5u, 0x19c7ece8ull, 0x0ull);
    {   /* 008c35f3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c35f8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c35f8u);
L_008c35f8: ;
    s3_instruction(c, 0x008c35f8u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008c35f8 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008c35fbu, 1u, 0x50ull, 0x0ull);
    {   /* 008c35fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c35fcu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008c35fc MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008c3600u, 5u, 0xffb3f318e8ull, 0x0ull);
    {   /* 008c3600 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3605u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008c3605u);
    s3_instruction(c, 0x008c3605u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c3605 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3607u, 1u, 0x59ull, 0x0ull);
    {   /* 008c3607 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3608u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c3610; }  /* 008c3608 JGE 0x8c3610 */
    s3_instruction(c, 0x008c360au, 1u, 0x50ull, 0x0ull);
    {   /* 008c360a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c360bu, 5u, 0x19c7d4e8ull, 0x0ull);
    {   /* 008c360b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3610u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c3610u);
L_008c3610: ;
    s3_instruction(c, 0x008c3610u, 6u, 0x770b7ffull, 0x0ull);
    {   /* 008c3610 PUSH dword ptr [EDI + 0x770] */
        uint32_t v_ = rd32((c->r[7] + 0x770u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3616u, 6u, 0x768878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x768u);  /* 008c3616 LEA EAX,dword ptr [EDI + 0x768] */
    s3_instruction(c, 0x008c361cu, 1u, 0x50ull, 0x0ull);
    {   /* 008c361c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c361du, 5u, 0xffb52f41e8ull, 0x0ull);
    {   /* 008c361d CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3622u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c3622u);
    s3_instruction(c, 0x008c3622u, 3u, 0x7477ffull, 0x0ull);
    {   /* 008c3622 PUSH dword ptr [EDI + 0x74] */
        uint32_t v_ = rd32((c->r[7] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3625u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 008c3625 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x008c3628u, 3u, 0x6c478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x6cu);  /* 008c3628 LEA EAX,dword ptr [EDI + 0x6c] */
    s3_instruction(c, 0x008c362bu, 1u, 0x50ull, 0x0ull);
    {   /* 008c362b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c362cu, 5u, 0xffb52f32e8ull, 0x0ull);
    {   /* 008c362c CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3631u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c3631u);
    s3_instruction(c, 0x008c3631u, 3u, 0x10c483ull, 0x0ull);
    {   /* 008c3631 ADD ESP,0x10 */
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
    s3_instruction(c, 0x008c3634u, 4u, 0xc87d83ull, 0x0ull);
    {   /* 008c3634 CMP dword ptr [EBP + -0x38],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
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
    s3_instruction(c, 0x008c3638u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 008c3638 MOV EBX,EAX */
    s3_instruction(c, 0x008c363au, 2u, 0x4a7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008c3686; }  /* 008c363a JLE 0x8c3686 */
    s3_instruction(c, 0x008c363cu, 3u, 0x7477ffull, 0x0ull);
    {   /* 008c363c PUSH dword ptr [EDI + 0x74] */
        uint32_t v_ = rd32((c->r[7] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c363fu, 3u, 0x6c5f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x6cu);  /* 008c363f LEA EBX,dword ptr [EDI + 0x6c] */
    s3_instruction(c, 0x008c3642u, 1u, 0x53ull, 0x0ull);
    {   /* 008c3642 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3643u, 5u, 0xffb52f1be8ull, 0x0ull);
    {   /* 008c3643 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3648u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c3648u);
    s3_instruction(c, 0x008c3648u, 3u, 0x6877ffull, 0x0ull);
    {   /* 008c3648 PUSH dword ptr [EDI + 0x68] */
        uint32_t v_ = rd32((c->r[7] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c364bu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c364b MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x008c364eu, 3u, 0x60478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x60u);  /* 008c364e LEA EAX,dword ptr [EDI + 0x60] */
    s3_instruction(c, 0x008c3651u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3651 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3652u, 5u, 0xffb52f0ce8ull, 0x0ull);
    {   /* 008c3652 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3657u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c3657u);
    s3_instruction(c, 0x008c3657u, 3u, 0x7477ffull, 0x0ull);
    {   /* 008c3657 PUSH dword ptr [EDI + 0x74] */
        uint32_t v_ = rd32((c->r[7] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c365au, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008c365a MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008c365du, 1u, 0x53ull, 0x0ull);
    {   /* 008c365d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c365eu, 5u, 0xffb52f00e8ull, 0x0ull);
    {   /* 008c365e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3663u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c3663u);
    s3_instruction(c, 0x008c3663u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 008c3663 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008c3666u, 2u, 0xc103ull, 0x0ull);
    {   /* 008c3666 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x008c3668u, 3u, 0x18c483ull, 0x0ull);
    {   /* 008c3668 ADD ESP,0x18 */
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
    s3_instruction(c, 0x008c366bu, 2u, 0xc085ull, 0x0ull);
    {   /* 008c366b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c366du, 2u, 0x47eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008c3673; }  /* 008c366d JLE 0x8c3673 */
    s3_instruction(c, 0x008c366fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c366f MOV ECX,EAX */
    s3_instruction(c, 0x008c3671u, 2u, 0x2ebull, 0x0ull);
    goto L_008c3675;  /* 008c3671 JMP 0x8c3675 */
L_008c3673: ;
    s3_instruction(c, 0x008c3673u, 2u, 0xc933ull, 0x0ull);
    {   /* 008c3673 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008c3675: ;
    s3_instruction(c, 0x008c3675u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 008c3675 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008c3678u, 3u, 0xc1af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[1]);  /* 008c3678 IMUL EAX,ECX */
    s3_instruction(c, 0x008c367bu, 2u, 0x646aull, 0x0ull);
    {   /* 008c367b PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c367du, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008c367d CDQ */
    s3_instruction(c, 0x008c367eu, 1u, 0x59ull, 0x0ull);
    {   /* 008c367e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c367fu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8c367fu);  /* 008c367f IDIV ECX */
    s3_instruction(c, 0x008c3681u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 008c3681 MOV EBX,EAX */
    s3_instruction(c, 0x008c3683u, 3u, 0xcc5d03ull, 0x0ull);
    {   /* 008c3683 ADD EBX,dword ptr [EBP + -0x34] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xffffffccu));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008c3686: ;
    s3_instruction(c, 0x008c3686u, 2u, 0xdb85ull, 0x0ull);
    {   /* 008c3686 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3688u, 6u, 0x168850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008c37f6; }  /* 008c3688 JNE 0x8c37f6 */
    s3_instruction(c, 0x008c368eu, 2u, 0x206aull, 0x0ull);
    {   /* 008c368e PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3690u, 1u, 0x58ull, 0x0ull);
    {   /* 008c3690 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008c3691u, 5u, 0x19dafae8ull, 0x0ull);
    {   /* 008c3691 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3696u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x008c3696u);
    s3_instruction(c, 0x008c3696u, 2u, 0xdc8bull, 0x0ull);
    c->r[3] = c->r[4];  /* 008c3696 MOV EBX,ESP */
    s3_instruction(c, 0x008c3698u, 3u, 0x6877ffull, 0x0ull);
    {   /* 008c3698 PUSH dword ptr [EDI + 0x68] */
        uint32_t v_ = rd32((c->r[7] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c369bu, 3u, 0x60478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x60u);  /* 008c369b LEA EAX,dword ptr [EDI + 0x60] */
    s3_instruction(c, 0x008c369eu, 1u, 0x50ull, 0x0ull);
    {   /* 008c369e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c369fu, 5u, 0xffb52ebfe8ull, 0x0ull);
    {   /* 008c369f CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c36a4u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c36a4u);
    s3_instruction(c, 0x008c36a4u, 2u, 0xa6aull, 0x0ull);
    {   /* 008c36a4 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c36a6u, 1u, 0x53ull, 0x0ull);
    {   /* 008c36a6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c36a7u, 1u, 0x50ull, 0x0ull);
    {   /* 008c36a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c36a8u, 5u, 0x19e413e8ull, 0x0ull);
    {   /* 008c36a8 CALL 0xa61ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c36adu);
        recomp_call(c, 0xa61ac0u);
    }
    s3_verify_return(c, 0x008c36adu);
    s3_instruction(c, 0x008c36adu, 3u, 0x14c483ull, 0x0ull);
    {   /* 008c36ad ADD ESP,0x14 */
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
    s3_instruction(c, 0x008c36b0u, 2u, 0xff6aull, 0x0ull);
    {   /* 008c36b0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c36b2u, 1u, 0x50ull, 0x0ull);
    {   /* 008c36b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c36b3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008c36b3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008c36b6u, 5u, 0xffb50f5ce8ull, 0x0ull);
    {   /* 008c36b6 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c36bbu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x008c36bbu);
L_008c36bb: ;
    s3_instruction(c, 0x008c36bbu, 3u, 0xe075ffull, 0x0ull);
    {   /* 008c36bb PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008c36be: ;
    s3_instruction(c, 0x008c36beu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008c36be LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008c36c1u, 5u, 0xffb65211e8ull, 0x0ull);
    {   /* 008c36c1 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c36c6u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x008c36c6u);
    s3_instruction(c, 0x008c36c6u, 4u, 0xc87d83ull, 0x0ull);
    {   /* 008c36c6 CMP dword ptr [EBP + -0x38],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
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
    s3_instruction(c, 0x008c36cau, 2u, 0xb7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008c36d7; }  /* 008c36ca JLE 0x8c36d7 */
    s3_instruction(c, 0x008c36ccu, 3u, 0xd875ffull, 0x0ull);
    {   /* 008c36cc PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c36cfu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008c36cf LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008c36d2u, 5u, 0xffb65200e8ull, 0x0ull);
    {   /* 008c36d2 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c36d7u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x008c36d7u);
L_008c36d7: ;
    s3_instruction(c, 0x008c36d7u, 6u, 0xaf02681d8bull, 0x0ull);
    c->r[3] = rd32(0xaf0268u);  /* 008c36d7 MOV EBX,dword ptr [0xaf0268] */
    s3_instruction(c, 0x008c36ddu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008c36dd LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008c36e0u, 1u, 0x50ull, 0x0ull);
    {   /* 008c36e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c36e1u, 2u, 0xd3ffull, 0x0ull);
    {   /* 008c36e1 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x8c36e3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c36e3u);
    s3_instruction(c, 0x008c36e3u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008c36e3 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008c36e6u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 008c36e6 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c36ebu, 1u, 0x50ull, 0x0ull);
    {   /* 008c36eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c36ecu, 5u, 0xffb3f49be8ull, 0x0ull);
    {   /* 008c36ec CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8c36f1u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008c36f1u);
    s3_instruction(c, 0x008c36f1u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c36f1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c36f3u, 1u, 0x59ull, 0x0ull);
    {   /* 008c36f3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c36f4u, 1u, 0x59ull, 0x0ull);
    {   /* 008c36f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c36f5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c36fd; }  /* 008c36f5 JGE 0x8c36fd */
    s3_instruction(c, 0x008c36f7u, 1u, 0x50ull, 0x0ull);
    {   /* 008c36f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c36f8u, 5u, 0x19c6e7e8ull, 0x0ull);
    {   /* 008c36f8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c36fdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c36fdu);
L_008c36fd: ;
    s3_instruction(c, 0x008c36fdu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008c36fd LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008c3700u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3700 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3701u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 008c3701 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x008c3705u, 2u, 0xd3ffull, 0x0ull);
    {   /* 008c3705 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x8c3707u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c3707u);
    s3_instruction(c, 0x008c3707u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008c3707 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008c370au, 5u, 0xbf630068ull, 0x0ull);
    {   /* 008c370a PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c370fu, 1u, 0x50ull, 0x0ull);
    {   /* 008c370f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3710u, 5u, 0xffb3f477e8ull, 0x0ull);
    {   /* 008c3710 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3715u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008c3715u);
    s3_instruction(c, 0x008c3715u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c3715 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3717u, 1u, 0x59ull, 0x0ull);
    {   /* 008c3717 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3718u, 1u, 0x59ull, 0x0ull);
    {   /* 008c3718 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3719u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c3721; }  /* 008c3719 JGE 0x8c3721 */
    s3_instruction(c, 0x008c371bu, 1u, 0x50ull, 0x0ull);
    {   /* 008c371b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c371cu, 5u, 0x19c6c3e8ull, 0x0ull);
    {   /* 008c371c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3721u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c3721u);
L_008c3721: ;
    s3_instruction(c, 0x008c3721u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008c3721 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008c3724u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3724 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3725u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008c3725 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008c3728u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3728 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3729u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008c3729 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008c372cu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 008c372c MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x008c3730u, 5u, 0xffb64d70e8ull, 0x0ull);
    {   /* 008c3730 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3735u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008c3735u);
    s3_instruction(c, 0x008c3735u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3735 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3736u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008c3736 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008c3739u, 5u, 0xffb64ae8e8ull, 0x0ull);
    {   /* 008c3739 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c373eu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008c373eu);
    s3_instruction(c, 0x008c373eu, 1u, 0x51ull, 0x0ull);
    {   /* 008c373e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c373fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008c373f MOV ECX,ESP */
    s3_instruction(c, 0x008c3741u, 3u, 0xc46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[4]));  /* 008c3741 MOV dword ptr [EBP + -0x3c],ESP */
    s3_instruction(c, 0x008c3744u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3744 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3745u, 5u, 0xffb62393e8ull, 0x0ull);
    {   /* 008c3745 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8c374au);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008c374au);
    s3_instruction(c, 0x008c374au, 2u, 0x2c6aull, 0x0ull);
    {   /* 008c374a PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c374cu, 2u, 0x4d6aull, 0x0ull);
    {   /* 008c374c PUSH 0x4d */
        uint32_t v_ = 0x4du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c374eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008c374e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008c3751u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 008c3751 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x008c3755u, 5u, 0xffb50e1ce8ull, 0x0ull);
    {   /* 008c3755 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c375au);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008c375au);
    s3_instruction(c, 0x008c375au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c375a MOV ECX,EAX */
    s3_instruction(c, 0x008c375cu, 5u, 0xffb6404ce8ull, 0x0ull);
    {   /* 008c375c CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3761u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008c3761u);
    s3_instruction(c, 0x008c3761u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008c3761 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008c3764u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3764 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3765u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 008c3765 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x008c3769u, 5u, 0xffb3f1afe8ull, 0x0ull);
    {   /* 008c3769 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c376eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008c376eu);
    s3_instruction(c, 0x008c376eu, 2u, 0xc085ull, 0x0ull);
    {   /* 008c376e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3770u, 1u, 0x59ull, 0x0ull);
    {   /* 008c3770 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3771u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c3779; }  /* 008c3771 JGE 0x8c3779 */
    s3_instruction(c, 0x008c3773u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3773 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3774u, 5u, 0x19c66be8ull, 0x0ull);
    {   /* 008c3774 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3779u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c3779u);
L_008c3779: ;
    s3_instruction(c, 0x008c3779u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008c3779 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008c377cu, 1u, 0x50ull, 0x0ull);
    {   /* 008c377c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c377du, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008c377d MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008c3781u, 5u, 0xffb3f197e8ull, 0x0ull);
    {   /* 008c3781 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3786u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008c3786u);
    s3_instruction(c, 0x008c3786u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c3786 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3788u, 1u, 0x59ull, 0x0ull);
    {   /* 008c3788 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3789u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c3791; }  /* 008c3789 JGE 0x8c3791 */
    s3_instruction(c, 0x008c378bu, 1u, 0x50ull, 0x0ull);
    {   /* 008c378b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c378cu, 5u, 0x19c653e8ull, 0x0ull);
    {   /* 008c378c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3791u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c3791u);
L_008c3791: ;
    s3_instruction(c, 0x008c3791u, 6u, 0x98b7ffull, 0x0ull);
    {   /* 008c3791 PUSH dword ptr [EDI + 0x98] */
        uint32_t v_ = rd32((c->r[7] + 0x98u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3797u, 6u, 0x90878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x90u);  /* 008c3797 LEA EAX,dword ptr [EDI + 0x90] */
    s3_instruction(c, 0x008c379du, 1u, 0x50ull, 0x0ull);
    {   /* 008c379d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c379eu, 5u, 0xffb52dc0e8ull, 0x0ull);
    {   /* 008c379e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c37a3u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c37a3u);
    s3_instruction(c, 0x008c37a3u, 1u, 0x59ull, 0x0ull);
    {   /* 008c37a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c37a4u, 1u, 0x59ull, 0x0ull);
    {   /* 008c37a4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c37a5u, 3u, 0xf075ffull, 0x0ull);
    {   /* 008c37a5 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c37a8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008c37a8 MOV ECX,EDI */
    s3_instruction(c, 0x008c37aau, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008c37aa MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008c37adu, 5u, 0xffeba98fe8ull, 0x0ull);
    {   /* 008c37ad CALL 0x77e141 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c37b2u);
        CALL_FN(0077e141);
    }
    s3_verify_return(c, 0x008c37b2u);
    s3_instruction(c, 0x008c37b2u, 3u, 0xc4452bull, 0x0ull);
    {   /* 008c37b2 SUB EAX,dword ptr [EBP + -0x3c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffc4u));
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
    s3_instruction(c, 0x008c37b5u, 6u, 0xb4850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008c386f; }  /* 008c37b5 JNE 0x8c386f */
    s3_instruction(c, 0x008c37bbu, 2u, 0x206aull, 0x0ull);
    {   /* 008c37bb PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c37bdu, 1u, 0x58ull, 0x0ull);
    {   /* 008c37bd POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008c37beu, 5u, 0x19d9cde8ull, 0x0ull);
    {   /* 008c37be CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c37c3u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x008c37c3u);
    s3_instruction(c, 0x008c37c3u, 3u, 0xc46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[4]));  /* 008c37c3 MOV dword ptr [EBP + -0x3c],ESP */
    s3_instruction(c, 0x008c37c6u, 6u, 0x98b7ffull, 0x0ull);
    {   /* 008c37c6 PUSH dword ptr [EDI + 0x98] */
        uint32_t v_ = rd32((c->r[7] + 0x98u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c37ccu, 6u, 0x90878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x90u);  /* 008c37cc LEA EAX,dword ptr [EDI + 0x90] */
    s3_instruction(c, 0x008c37d2u, 1u, 0x50ull, 0x0ull);
    {   /* 008c37d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c37d3u, 5u, 0xffb52d8be8ull, 0x0ull);
    {   /* 008c37d3 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c37d8u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c37d8u);
    s3_instruction(c, 0x008c37d8u, 2u, 0xa6aull, 0x0ull);
    {   /* 008c37d8 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c37dau, 3u, 0xc475ffull, 0x0ull);
    {   /* 008c37da PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c37ddu, 1u, 0x50ull, 0x0ull);
    {   /* 008c37dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c37deu, 5u, 0x19e2dde8ull, 0x0ull);
    {   /* 008c37de CALL 0xa61ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c37e3u);
        recomp_call(c, 0xa61ac0u);
    }
    s3_verify_return(c, 0x008c37e3u);
    s3_instruction(c, 0x008c37e3u, 3u, 0x14c483ull, 0x0ull);
    {   /* 008c37e3 ADD ESP,0x14 */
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
    s3_instruction(c, 0x008c37e6u, 2u, 0xff6aull, 0x0ull);
    {   /* 008c37e6 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c37e8u, 1u, 0x50ull, 0x0ull);
    {   /* 008c37e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c37e9u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008c37e9 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008c37ecu, 5u, 0xffb50e26e8ull, 0x0ull);
    {   /* 008c37ec CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c37f1u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x008c37f1u);
    s3_instruction(c, 0x008c37f1u, 5u, 0x123e9ull, 0x0ull);
    goto L_008c3919;  /* 008c37f1 JMP 0x8c3919 */
L_008c37f6: ;
    s3_instruction(c, 0x008c37f6u, 3u, 0x6877ffull, 0x0ull);
    {   /* 008c37f6 PUSH dword ptr [EDI + 0x68] */
        uint32_t v_ = rd32((c->r[7] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c37f9u, 3u, 0x60478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x60u);  /* 008c37f9 LEA EAX,dword ptr [EDI + 0x60] */
    s3_instruction(c, 0x008c37fcu, 1u, 0x50ull, 0x0ull);
    {   /* 008c37fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c37fdu, 5u, 0xffb52d61e8ull, 0x0ull);
    {   /* 008c37fd CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3802u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c3802u);
    s3_instruction(c, 0x008c3802u, 3u, 0x6877ffull, 0x0ull);
    {   /* 008c3802 PUSH dword ptr [EDI + 0x68] */
        uint32_t v_ = rd32((c->r[7] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3805u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008c3805 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008c3808u, 3u, 0x60478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x60u);  /* 008c3808 LEA EAX,dword ptr [EDI + 0x60] */
    s3_instruction(c, 0x008c380bu, 1u, 0x50ull, 0x0ull);
    {   /* 008c380b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c380cu, 5u, 0xffb52d52e8ull, 0x0ull);
    {   /* 008c380c CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3811u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c3811u);
    s3_instruction(c, 0x008c3811u, 3u, 0x10c483ull, 0x0ull);
    {   /* 008c3811 ADD ESP,0x10 */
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
    s3_instruction(c, 0x008c3814u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c3814 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x008c3817u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008c3817 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008c381au, 5u, 0x79368ull, 0x0ull);
    {   /* 008c381a PUSH 0x793 */
        uint32_t v_ = 0x793u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c381fu, 1u, 0x50ull, 0x0ull);
    {   /* 008c381f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3820u, 5u, 0xffedafe0e8ull, 0x0ull);
    {   /* 008c3820 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3825u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008c3825u);
    s3_instruction(c, 0x008c3825u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c3825 MOV ECX,EAX */
    s3_instruction(c, 0x008c3827u, 5u, 0xffb42c29e8ull, 0x0ull);
    {   /* 008c3827 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c382cu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008c382cu);
    s3_instruction(c, 0x008c382cu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 008c382c MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008c382fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008c382f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008c3831u, 1u, 0x53ull, 0x0ull);
    {   /* 008c3831 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3832u, 3u, 0xc475ffull, 0x0ull);
    {   /* 008c3832 PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3835u, 2u, 0xcb03ull, 0x0ull);
    {   /* 008c3835 ADD ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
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
    s3_instruction(c, 0x008c3837u, 1u, 0x51ull, 0x0ull);
    {   /* 008c3837 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3838u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3838 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3839u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008c3839 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008c383cu, 1u, 0x50ull, 0x0ull);
    {   /* 008c383c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c383du, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 008c383d MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x008c3841u, 5u, 0xffb82305e8ull, 0x0ull);
    {   /* 008c3841 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3846u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008c3846u);
    s3_instruction(c, 0x008c3846u, 3u, 0x14c483ull, 0x0ull);
    {   /* 008c3846 ADD ESP,0x14 */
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
    s3_instruction(c, 0x008c3849u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008c3849 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008c384cu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008c384c MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008c3850u, 5u, 0xffb42a8ae8ull, 0x0ull);
    {   /* 008c3850 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3855u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008c3855u);
    s3_instruction(c, 0x008c3855u, 2u, 0xdb85ull, 0x0ull);
    {   /* 008c3855 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3857u, 2u, 0x87eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008c3861; }  /* 008c3857 JLE 0x8c3861 */
    s3_instruction(c, 0x008c3859u, 3u, 0xd875ffull, 0x0ull);
    {   /* 008c3859 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c385cu, 5u, 0xfffffe5de9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008c36be;  /* 008c385c JMP 0x8c36be */
L_008c3861: ;
    s3_instruction(c, 0x008c3861u, 6u, 0xfffffe548d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { RECOMP_BACKEDGE(c); goto L_008c36bb; }  /* 008c3861 JGE 0x8c36bb */
    s3_instruction(c, 0x008c3867u, 3u, 0xd475ffull, 0x0ull);
    {   /* 008c3867 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c386au, 5u, 0xfffffe4fe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008c36be;  /* 008c386a JMP 0x8c36be */
L_008c386f: ;
    s3_instruction(c, 0x008c386fu, 6u, 0x98b7ffull, 0x0ull);
    {   /* 008c386f PUSH dword ptr [EDI + 0x98] */
        uint32_t v_ = rd32((c->r[7] + 0x98u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3875u, 6u, 0x909f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x90u);  /* 008c3875 LEA EBX,dword ptr [EDI + 0x90] */
    s3_instruction(c, 0x008c387bu, 1u, 0x53ull, 0x0ull);
    {   /* 008c387b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c387cu, 5u, 0xffb52ce2e8ull, 0x0ull);
    {   /* 008c387c CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3881u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c3881u);
    s3_instruction(c, 0x008c3881u, 6u, 0x98b7ffull, 0x0ull);
    {   /* 008c3881 PUSH dword ptr [EDI + 0x98] */
        uint32_t v_ = rd32((c->r[7] + 0x98u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3887u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008c3887 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008c388au, 1u, 0x53ull, 0x0ull);
    {   /* 008c388a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c388bu, 5u, 0xffb52cd3e8ull, 0x0ull);
    {   /* 008c388b CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3890u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c3890u);
    s3_instruction(c, 0x008c3890u, 6u, 0x98b7ffull, 0x0ull);
    {   /* 008c3890 PUSH dword ptr [EDI + 0x98] */
        uint32_t v_ = rd32((c->r[7] + 0x98u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3896u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 008c3896 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x008c3899u, 1u, 0x53ull, 0x0ull);
    {   /* 008c3899 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c389au, 5u, 0xffb52cc4e8ull, 0x0ull);
    {   /* 008c389a CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c389fu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c389fu);
    s3_instruction(c, 0x008c389fu, 6u, 0x98b7ffull, 0x0ull);
    {   /* 008c389f PUSH dword ptr [EDI + 0x98] */
        uint32_t v_ = rd32((c->r[7] + 0x98u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c38a5u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 008c38a5 MOV EBX,EAX */
    s3_instruction(c, 0x008c38a7u, 6u, 0x90878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x90u);  /* 008c38a7 LEA EAX,dword ptr [EDI + 0x90] */
    s3_instruction(c, 0x008c38adu, 1u, 0x50ull, 0x0ull);
    {   /* 008c38ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c38aeu, 5u, 0xffb52cb0e8ull, 0x0ull);
    {   /* 008c38ae CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c38b3u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c38b3u);
    s3_instruction(c, 0x008c38b3u, 3u, 0x20c483ull, 0x0ull);
    {   /* 008c38b3 ADD ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x008c38b6u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c38b6 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x008c38b9u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008c38b9 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008c38bcu, 5u, 0x79368ull, 0x0ull);
    {   /* 008c38bc PUSH 0x793 */
        uint32_t v_ = 0x793u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c38c1u, 1u, 0x50ull, 0x0ull);
    {   /* 008c38c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c38c2u, 5u, 0xffedaf3ee8ull, 0x0ull);
    {   /* 008c38c2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c38c7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008c38c7u);
    s3_instruction(c, 0x008c38c7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c38c7 MOV ECX,EAX */
    s3_instruction(c, 0x008c38c9u, 5u, 0xffb42b87e8ull, 0x0ull);
    {   /* 008c38c9 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c38ceu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008c38ceu);
    s3_instruction(c, 0x008c38ceu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008c38ce MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008c38d0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 008c38d0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c38d3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008c38d3 MOV ECX,EDI */
    s3_instruction(c, 0x008c38d5u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 008c38d5 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x008c38d9u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 008c38d9 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x008c38dcu, 5u, 0xffeba860e8ull, 0x0ull);
    {   /* 008c38dc CALL 0x77e141 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c38e1u);
        CALL_FN(0077e141);
    }
    s3_verify_return(c, 0x008c38e1u);
    s3_instruction(c, 0x008c38e1u, 3u, 0xc4452bull, 0x0ull);
    {   /* 008c38e1 SUB EAX,dword ptr [EBP + -0x3c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffc4u));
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
    s3_instruction(c, 0x008c38e4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008c38e4 MOV ECX,EDI */
    s3_instruction(c, 0x008c38e6u, 1u, 0x50ull, 0x0ull);
    {   /* 008c38e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c38e7u, 3u, 0xc875ffull, 0x0ull);
    {   /* 008c38e7 PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c38eau, 3u, 0xf075ffull, 0x0ull);
    {   /* 008c38ea PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c38edu, 5u, 0xffeba84fe8ull, 0x0ull);
    {   /* 008c38ed CALL 0x77e141 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c38f2u);
        CALL_FN(0077e141);
    }
    s3_verify_return(c, 0x008c38f2u);
    s3_instruction(c, 0x008c38f2u, 3u, 0xcc5d2bull, 0x0ull);
    {   /* 008c38f2 SUB EBX,dword ptr [EBP + -0x34] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xffffffccu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c38f5u, 2u, 0xc303ull, 0x0ull);
    {   /* 008c38f5 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x008c38f7u, 1u, 0x50ull, 0x0ull);
    {   /* 008c38f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c38f8u, 3u, 0xd075ffull, 0x0ull);
    {   /* 008c38f8 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c38fbu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008c38fb LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008c38feu, 1u, 0x50ull, 0x0ull);
    {   /* 008c38fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c38ffu, 5u, 0xffb82247e8ull, 0x0ull);
    {   /* 008c38ff CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3904u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008c3904u);
    s3_instruction(c, 0x008c3904u, 3u, 0x14c483ull, 0x0ull);
    {   /* 008c3904 ADD ESP,0x14 */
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
    s3_instruction(c, 0x008c3907u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008c3907 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008c390au, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008c390a MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008c390eu, 5u, 0xffb429cce8ull, 0x0ull);
    {   /* 008c390e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3913u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008c3913u);
    s3_instruction(c, 0x008c3913u, 6u, 0xaf02681d8bull, 0x0ull);
    c->r[3] = rd32(0xaf0268u);  /* 008c3913 MOV EBX,dword ptr [0xaf0268] */
L_008c3919: ;
    s3_instruction(c, 0x008c3919u, 6u, 0x98b7ffull, 0x0ull);
    {   /* 008c3919 PUSH dword ptr [EDI + 0x98] */
        uint32_t v_ = rd32((c->r[7] + 0x98u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c391fu, 6u, 0x90878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x90u);  /* 008c391f LEA EAX,dword ptr [EDI + 0x90] */
    s3_instruction(c, 0x008c3925u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3925 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3926u, 5u, 0xffb52c38e8ull, 0x0ull);
    {   /* 008c3926 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c392bu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c392bu);
    s3_instruction(c, 0x008c392bu, 1u, 0x59ull, 0x0ull);
    {   /* 008c392b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c392cu, 1u, 0x59ull, 0x0ull);
    {   /* 008c392c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c392du, 3u, 0xf075ffull, 0x0ull);
    {   /* 008c392d PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3930u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008c3930 MOV ECX,EDI */
    s3_instruction(c, 0x008c3932u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008c3932 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008c3935u, 5u, 0xffeba807e8ull, 0x0ull);
    {   /* 008c3935 CALL 0x77e141 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c393au);
        CALL_FN(0077e141);
    }
    s3_verify_return(c, 0x008c393au);
    s3_instruction(c, 0x008c393au, 3u, 0xc4452bull, 0x0ull);
    {   /* 008c393a SUB EAX,dword ptr [EBP + -0x3c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffc4u));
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
    s3_instruction(c, 0x008c393du, 2u, 0xc085ull, 0x0ull);
    {   /* 008c393d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c393fu, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008c3946; }  /* 008c393f JLE 0x8c3946 */
    s3_instruction(c, 0x008c3941u, 3u, 0xd875ffull, 0x0ull);
    {   /* 008c3941 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3944u, 2u, 0x2eebull, 0x0ull);
    goto L_008c3974;  /* 008c3944 JMP 0x8c3974 */
L_008c3946: ;
    s3_instruction(c, 0x008c3946u, 6u, 0x98b7ffull, 0x0ull);
    {   /* 008c3946 PUSH dword ptr [EDI + 0x98] */
        uint32_t v_ = rd32((c->r[7] + 0x98u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c394cu, 6u, 0x90878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x90u);  /* 008c394c LEA EAX,dword ptr [EDI + 0x90] */
    s3_instruction(c, 0x008c3952u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3952 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3953u, 5u, 0xffb52c0be8ull, 0x0ull);
    {   /* 008c3953 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3958u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c3958u);
    s3_instruction(c, 0x008c3958u, 1u, 0x59ull, 0x0ull);
    {   /* 008c3958 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3959u, 1u, 0x59ull, 0x0ull);
    {   /* 008c3959 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c395au, 3u, 0xf075ffull, 0x0ull);
    {   /* 008c395a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c395du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008c395d MOV ECX,EDI */
    s3_instruction(c, 0x008c395fu, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008c395f MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008c3962u, 5u, 0xffeba7dae8ull, 0x0ull);
    {   /* 008c3962 CALL 0x77e141 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3967u);
        CALL_FN(0077e141);
    }
    s3_verify_return(c, 0x008c3967u);
    s3_instruction(c, 0x008c3967u, 3u, 0xc4452bull, 0x0ull);
    {   /* 008c3967 SUB EAX,dword ptr [EBP + -0x3c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffc4u));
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
    s3_instruction(c, 0x008c396au, 2u, 0x579ull, 0x0ull);
    if (!c->eflags_sf) { goto L_008c3971; }  /* 008c396a JNS 0x8c3971 */
    s3_instruction(c, 0x008c396cu, 3u, 0xd475ffull, 0x0ull);
    {   /* 008c396c PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c396fu, 2u, 0x3ebull, 0x0ull);
    goto L_008c3974;  /* 008c396f JMP 0x8c3974 */
L_008c3971: ;
    s3_instruction(c, 0x008c3971u, 3u, 0xe075ffull, 0x0ull);
    {   /* 008c3971 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008c3974: ;
    s3_instruction(c, 0x008c3974u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008c3974 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008c3977u, 5u, 0xffb64f5be8ull, 0x0ull);
    {   /* 008c3977 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c397cu);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x008c397cu);
    s3_instruction(c, 0x008c397cu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008c397c LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008c397fu, 1u, 0x50ull, 0x0ull);
    {   /* 008c397f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3980u, 2u, 0xd3ffull, 0x0ull);
    {   /* 008c3980 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x8c3982u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c3982u);
    s3_instruction(c, 0x008c3982u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008c3982 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008c3985u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 008c3985 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c398au, 1u, 0x50ull, 0x0ull);
    {   /* 008c398a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c398bu, 5u, 0xffb3f1fce8ull, 0x0ull);
    {   /* 008c398b CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3990u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008c3990u);
    s3_instruction(c, 0x008c3990u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c3990 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3992u, 1u, 0x59ull, 0x0ull);
    {   /* 008c3992 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3993u, 1u, 0x59ull, 0x0ull);
    {   /* 008c3993 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3994u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c399c; }  /* 008c3994 JGE 0x8c399c */
    s3_instruction(c, 0x008c3996u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3996 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3997u, 5u, 0x19c448e8ull, 0x0ull);
    {   /* 008c3997 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c399cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c399cu);
L_008c399c: ;
    s3_instruction(c, 0x008c399cu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008c399c LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008c399fu, 1u, 0x50ull, 0x0ull);
    {   /* 008c399f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c39a0u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 008c39a0 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x008c39a4u, 2u, 0xd3ffull, 0x0ull);
    {   /* 008c39a4 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x8c39a6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c39a6u);
    s3_instruction(c, 0x008c39a6u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008c39a6 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008c39a9u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 008c39a9 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c39aeu, 1u, 0x50ull, 0x0ull);
    {   /* 008c39ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c39afu, 5u, 0xffb3f1d8e8ull, 0x0ull);
    {   /* 008c39af CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8c39b4u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008c39b4u);
    s3_instruction(c, 0x008c39b4u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c39b4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c39b6u, 1u, 0x59ull, 0x0ull);
    {   /* 008c39b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c39b7u, 1u, 0x59ull, 0x0ull);
    {   /* 008c39b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c39b8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c39c0; }  /* 008c39b8 JGE 0x8c39c0 */
    s3_instruction(c, 0x008c39bau, 1u, 0x50ull, 0x0ull);
    {   /* 008c39ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c39bbu, 5u, 0x19c424e8ull, 0x0ull);
    {   /* 008c39bb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c39c0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c39c0u);
L_008c39c0: ;
    s3_instruction(c, 0x008c39c0u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008c39c0 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008c39c3u, 1u, 0x50ull, 0x0ull);
    {   /* 008c39c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c39c4u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008c39c4 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008c39c7u, 1u, 0x50ull, 0x0ull);
    {   /* 008c39c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c39c8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008c39c8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008c39cbu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 008c39cb MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x008c39cfu, 5u, 0xffb64ad1e8ull, 0x0ull);
    {   /* 008c39cf CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c39d4u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008c39d4u);
    s3_instruction(c, 0x008c39d4u, 1u, 0x50ull, 0x0ull);
    {   /* 008c39d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c39d5u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008c39d5 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008c39d8u, 5u, 0xffb64849e8ull, 0x0ull);
    {   /* 008c39d8 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c39ddu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008c39ddu);
    s3_instruction(c, 0x008c39ddu, 1u, 0x51ull, 0x0ull);
    {   /* 008c39dd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c39deu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008c39de MOV ECX,ESP */
    s3_instruction(c, 0x008c39e0u, 3u, 0xc46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[4]));  /* 008c39e0 MOV dword ptr [EBP + -0x3c],ESP */
    s3_instruction(c, 0x008c39e3u, 1u, 0x50ull, 0x0ull);
    {   /* 008c39e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c39e4u, 5u, 0xffb620f4e8ull, 0x0ull);
    {   /* 008c39e4 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8c39e9u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008c39e9u);
    s3_instruction(c, 0x008c39e9u, 2u, 0x3e6aull, 0x0ull);
    {   /* 008c39e9 PUSH 0x3e */
        uint32_t v_ = 0x3eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c39ebu, 2u, 0x4d6aull, 0x0ull);
    {   /* 008c39eb PUSH 0x4d */
        uint32_t v_ = 0x4du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c39edu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008c39ed LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008c39f0u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 008c39f0 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x008c39f4u, 5u, 0xffb50b7de8ull, 0x0ull);
    {   /* 008c39f4 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c39f9u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008c39f9u);
    s3_instruction(c, 0x008c39f9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c39f9 MOV ECX,EAX */
    s3_instruction(c, 0x008c39fbu, 5u, 0xffb63dade8ull, 0x0ull);
    {   /* 008c39fb CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3a00u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008c3a00u);
    s3_instruction(c, 0x008c3a00u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008c3a00 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008c3a03u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3a03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3a04u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 008c3a04 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x008c3a08u, 5u, 0xffb3ef10e8ull, 0x0ull);
    {   /* 008c3a08 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3a0du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008c3a0du);
    s3_instruction(c, 0x008c3a0du, 2u, 0xc085ull, 0x0ull);
    {   /* 008c3a0d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3a0fu, 1u, 0x59ull, 0x0ull);
    {   /* 008c3a0f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3a10u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c3a18; }  /* 008c3a10 JGE 0x8c3a18 */
    s3_instruction(c, 0x008c3a12u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3a12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3a13u, 5u, 0x19c3cce8ull, 0x0ull);
    {   /* 008c3a13 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3a18u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c3a18u);
L_008c3a18: ;
    s3_instruction(c, 0x008c3a18u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008c3a18 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008c3a1bu, 1u, 0x50ull, 0x0ull);
    {   /* 008c3a1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3a1cu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008c3a1c MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008c3a20u, 5u, 0xffb3eef8e8ull, 0x0ull);
    {   /* 008c3a20 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3a25u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008c3a25u);
    s3_instruction(c, 0x008c3a25u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c3a25 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3a27u, 1u, 0x59ull, 0x0ull);
    {   /* 008c3a27 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3a28u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c3a30; }  /* 008c3a28 JGE 0x8c3a30 */
    s3_instruction(c, 0x008c3a2au, 1u, 0x50ull, 0x0ull);
    {   /* 008c3a2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3a2bu, 5u, 0x19c3b4e8ull, 0x0ull);
    {   /* 008c3a2b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3a30u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c3a30u);
L_008c3a30: ;
    s3_instruction(c, 0x008c3a30u, 3u, 0xf075ffull, 0x0ull);
    {   /* 008c3a30 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3a33u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008c3a33 MOV ECX,EDI */
    s3_instruction(c, 0x008c3a35u, 5u, 0xffeba3e2e8ull, 0x0ull);
    {   /* 008c3a35 CALL 0x77de1c */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3a3au);
        CALL_FN(0077de1c);
    }
    s3_verify_return(c, 0x008c3a3au);
    s3_instruction(c, 0x008c3a3au, 2u, 0xc085ull, 0x0ull);
    {   /* 008c3a3a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3a3cu, 2u, 0x3b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008c3a79; }  /* 008c3a3c JNE 0x8c3a79 */
    s3_instruction(c, 0x008c3a3eu, 2u, 0x206aull, 0x0ull);
    {   /* 008c3a3e PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3a40u, 1u, 0x58ull, 0x0ull);
    {   /* 008c3a40 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008c3a41u, 5u, 0x19d74ae8ull, 0x0ull);
    {   /* 008c3a41 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3a46u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x008c3a46u);
    s3_instruction(c, 0x008c3a46u, 3u, 0xc46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[4]));  /* 008c3a46 MOV dword ptr [EBP + -0x3c],ESP */
    s3_instruction(c, 0x008c3a49u, 6u, 0xc8b7ffull, 0x0ull);
    {   /* 008c3a49 PUSH dword ptr [EDI + 0xc8] */
        uint32_t v_ = rd32((c->r[7] + 0xc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3a4fu, 6u, 0xc0878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xc0u);  /* 008c3a4f LEA EAX,dword ptr [EDI + 0xc0] */
    s3_instruction(c, 0x008c3a55u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3a55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3a56u, 5u, 0xffb52b08e8ull, 0x0ull);
    {   /* 008c3a56 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3a5bu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c3a5bu);
    s3_instruction(c, 0x008c3a5bu, 2u, 0xa6aull, 0x0ull);
    {   /* 008c3a5b PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3a5du, 3u, 0xc475ffull, 0x0ull);
    {   /* 008c3a5d PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3a60u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3a60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3a61u, 5u, 0x19e05ae8ull, 0x0ull);
    {   /* 008c3a61 CALL 0xa61ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3a66u);
        recomp_call(c, 0xa61ac0u);
    }
    s3_verify_return(c, 0x008c3a66u);
    s3_instruction(c, 0x008c3a66u, 3u, 0x14c483ull, 0x0ull);
    {   /* 008c3a66 ADD ESP,0x14 */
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
    s3_instruction(c, 0x008c3a69u, 2u, 0xff6aull, 0x0ull);
    {   /* 008c3a69 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3a6bu, 1u, 0x50ull, 0x0ull);
    {   /* 008c3a6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3a6cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008c3a6c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008c3a6fu, 5u, 0xffb50ba3e8ull, 0x0ull);
    {   /* 008c3a6f CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3a74u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x008c3a74u);
    s3_instruction(c, 0x008c3a74u, 5u, 0x85e9ull, 0x0ull);
    goto L_008c3afe;  /* 008c3a74 JMP 0x8c3afe */
L_008c3a79: ;
    s3_instruction(c, 0x008c3a79u, 6u, 0xc8b7ffull, 0x0ull);
    {   /* 008c3a79 PUSH dword ptr [EDI + 0xc8] */
        uint32_t v_ = rd32((c->r[7] + 0xc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3a7fu, 6u, 0xc89f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0xc8u);  /* 008c3a7f LEA EBX,dword ptr [EDI + 0xc8] */
    s3_instruction(c, 0x008c3a85u, 6u, 0xc0878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xc0u);  /* 008c3a85 LEA EAX,dword ptr [EDI + 0xc0] */
    s3_instruction(c, 0x008c3a8bu, 1u, 0x50ull, 0x0ull);
    {   /* 008c3a8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3a8cu, 5u, 0xffb52ad2e8ull, 0x0ull);
    {   /* 008c3a8c CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3a91u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c3a91u);
    s3_instruction(c, 0x008c3a91u, 2u, 0x33ffull, 0x0ull);
    {   /* 008c3a91 PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3a93u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008c3a93 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008c3a96u, 6u, 0xc0878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xc0u);  /* 008c3a96 LEA EAX,dword ptr [EDI + 0xc0] */
    s3_instruction(c, 0x008c3a9cu, 1u, 0x50ull, 0x0ull);
    {   /* 008c3a9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3a9du, 5u, 0xffb52ac1e8ull, 0x0ull);
    {   /* 008c3a9d CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3aa2u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c3aa2u);
    s3_instruction(c, 0x008c3aa2u, 3u, 0x10c483ull, 0x0ull);
    {   /* 008c3aa2 ADD ESP,0x10 */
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
    s3_instruction(c, 0x008c3aa5u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 008c3aa5 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x008c3aa8u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008c3aa8 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008c3aabu, 5u, 0x79368ull, 0x0ull);
    {   /* 008c3aab PUSH 0x793 */
        uint32_t v_ = 0x793u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3ab0u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3ab0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3ab1u, 5u, 0xffedad4fe8ull, 0x0ull);
    {   /* 008c3ab1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3ab6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008c3ab6u);
    s3_instruction(c, 0x008c3ab6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c3ab6 MOV ECX,EAX */
    s3_instruction(c, 0x008c3ab8u, 5u, 0xffb42998e8ull, 0x0ull);
    {   /* 008c3ab8 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3abdu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008c3abdu);
    s3_instruction(c, 0x008c3abdu, 3u, 0xf075ffull, 0x0ull);
    {   /* 008c3abd PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3ac0u, 2u, 0x188bull, 0x0ull);
    c->r[3] = rd32(c->r[0]);  /* 008c3ac0 MOV EBX,dword ptr [EAX] */
    s3_instruction(c, 0x008c3ac2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008c3ac2 MOV ECX,EDI */
    s3_instruction(c, 0x008c3ac4u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 008c3ac4 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x008c3ac8u, 5u, 0xffeba34fe8ull, 0x0ull);
    {   /* 008c3ac8 CALL 0x77de1c */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3acdu);
        CALL_FN(0077de1c);
    }
    s3_verify_return(c, 0x008c3acdu);
    s3_instruction(c, 0x008c3acdu, 1u, 0x50ull, 0x0ull);
    {   /* 008c3acd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3aceu, 3u, 0xc475ffull, 0x0ull);
    {   /* 008c3ace PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3ad1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008c3ad1 MOV ECX,EDI */
    s3_instruction(c, 0x008c3ad3u, 3u, 0xf075ffull, 0x0ull);
    {   /* 008c3ad3 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3ad6u, 5u, 0xffeba341e8ull, 0x0ull);
    {   /* 008c3ad6 CALL 0x77de1c */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3adbu);
        CALL_FN(0077de1c);
    }
    s3_verify_return(c, 0x008c3adbu);
    s3_instruction(c, 0x008c3adbu, 3u, 0xc84503ull, 0x0ull);
    {   /* 008c3adb ADD EAX,dword ptr [EBP + -0x38] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffc8u));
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
    s3_instruction(c, 0x008c3adeu, 1u, 0x50ull, 0x0ull);
    {   /* 008c3ade PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3adfu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008c3adf LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008c3ae2u, 1u, 0x53ull, 0x0ull);
    {   /* 008c3ae2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3ae3u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3ae3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3ae4u, 5u, 0xffb82062e8ull, 0x0ull);
    {   /* 008c3ae4 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3ae9u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008c3ae9u);
    s3_instruction(c, 0x008c3ae9u, 3u, 0x14c483ull, 0x0ull);
    {   /* 008c3ae9 ADD ESP,0x14 */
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
    s3_instruction(c, 0x008c3aecu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 008c3aec LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008c3aefu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008c3aef MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008c3af3u, 5u, 0xffb427e7e8ull, 0x0ull);
    {   /* 008c3af3 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3af8u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008c3af8u);
    s3_instruction(c, 0x008c3af8u, 6u, 0xaf02681d8bull, 0x0ull);
    c->r[3] = rd32(0xaf0268u);  /* 008c3af8 MOV EBX,dword ptr [0xaf0268] */
L_008c3afe: ;
    s3_instruction(c, 0x008c3afeu, 3u, 0xf075ffull, 0x0ull);
    {   /* 008c3afe PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3b01u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008c3b01 MOV ECX,EDI */
    s3_instruction(c, 0x008c3b03u, 5u, 0xffeba314e8ull, 0x0ull);
    {   /* 008c3b03 CALL 0x77de1c */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3b08u);
        CALL_FN(0077de1c);
    }
    s3_verify_return(c, 0x008c3b08u);
    s3_instruction(c, 0x008c3b08u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c3b08 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3b0au, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008c3b11; }  /* 008c3b0a JLE 0x8c3b11 */
    s3_instruction(c, 0x008c3b0cu, 3u, 0xd875ffull, 0x0ull);
    {   /* 008c3b0c PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3b0fu, 2u, 0x16ebull, 0x0ull);
    goto L_008c3b27;  /* 008c3b0f JMP 0x8c3b27 */
L_008c3b11: ;
    s3_instruction(c, 0x008c3b11u, 3u, 0xf075ffull, 0x0ull);
    {   /* 008c3b11 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3b14u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008c3b14 MOV ECX,EDI */
    s3_instruction(c, 0x008c3b16u, 5u, 0xffeba301e8ull, 0x0ull);
    {   /* 008c3b16 CALL 0x77de1c */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3b1bu);
        CALL_FN(0077de1c);
    }
    s3_verify_return(c, 0x008c3b1bu);
    s3_instruction(c, 0x008c3b1bu, 2u, 0xc085ull, 0x0ull);
    {   /* 008c3b1b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3b1du, 2u, 0x57dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c3b24; }  /* 008c3b1d JGE 0x8c3b24 */
    s3_instruction(c, 0x008c3b1fu, 3u, 0xd475ffull, 0x0ull);
    {   /* 008c3b1f PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3b22u, 2u, 0x3ebull, 0x0ull);
    goto L_008c3b27;  /* 008c3b22 JMP 0x8c3b27 */
L_008c3b24: ;
    s3_instruction(c, 0x008c3b24u, 3u, 0xe075ffull, 0x0ull);
    {   /* 008c3b24 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008c3b27: ;
    s3_instruction(c, 0x008c3b27u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008c3b27 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008c3b2au, 5u, 0xffb64da8e8ull, 0x0ull);
    {   /* 008c3b2a CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3b2fu);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x008c3b2fu);
    s3_instruction(c, 0x008c3b2fu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008c3b2f LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008c3b32u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3b32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3b33u, 2u, 0xd3ffull, 0x0ull);
    {   /* 008c3b33 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x8c3b35u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c3b35u);
    s3_instruction(c, 0x008c3b35u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008c3b35 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008c3b38u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 008c3b38 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3b3du, 1u, 0x50ull, 0x0ull);
    {   /* 008c3b3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3b3eu, 5u, 0xffb3f049e8ull, 0x0ull);
    {   /* 008c3b3e CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3b43u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008c3b43u);
    s3_instruction(c, 0x008c3b43u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c3b43 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3b45u, 1u, 0x59ull, 0x0ull);
    {   /* 008c3b45 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3b46u, 1u, 0x59ull, 0x0ull);
    {   /* 008c3b46 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3b47u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c3b4f; }  /* 008c3b47 JGE 0x8c3b4f */
    s3_instruction(c, 0x008c3b49u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3b49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3b4au, 5u, 0x19c295e8ull, 0x0ull);
    {   /* 008c3b4a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3b4fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c3b4fu);
L_008c3b4f: ;
    s3_instruction(c, 0x008c3b4fu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008c3b4f LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008c3b52u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3b52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3b53u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 008c3b53 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x008c3b57u, 2u, 0xd3ffull, 0x0ull);
    {   /* 008c3b57 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x8c3b59u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c3b59u);
    s3_instruction(c, 0x008c3b59u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008c3b59 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008c3b5cu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 008c3b5c PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3b61u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3b61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3b62u, 5u, 0xffb3f025e8ull, 0x0ull);
    {   /* 008c3b62 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3b67u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008c3b67u);
    s3_instruction(c, 0x008c3b67u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c3b67 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3b69u, 1u, 0x59ull, 0x0ull);
    {   /* 008c3b69 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3b6au, 1u, 0x59ull, 0x0ull);
    {   /* 008c3b6a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3b6bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c3b73; }  /* 008c3b6b JGE 0x8c3b73 */
    s3_instruction(c, 0x008c3b6du, 1u, 0x50ull, 0x0ull);
    {   /* 008c3b6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3b6eu, 5u, 0x19c271e8ull, 0x0ull);
    {   /* 008c3b6e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3b73u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c3b73u);
L_008c3b73: ;
    s3_instruction(c, 0x008c3b73u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008c3b73 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008c3b76u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3b76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3b77u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008c3b77 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008c3b7au, 1u, 0x50ull, 0x0ull);
    {   /* 008c3b7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3b7bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008c3b7b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008c3b7eu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 008c3b7e MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x008c3b82u, 5u, 0xffb6491ee8ull, 0x0ull);
    {   /* 008c3b82 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3b87u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008c3b87u);
    s3_instruction(c, 0x008c3b87u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3b87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3b88u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008c3b88 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008c3b8bu, 5u, 0xffb64696e8ull, 0x0ull);
    {   /* 008c3b8b CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3b90u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008c3b90u);
    s3_instruction(c, 0x008c3b90u, 1u, 0x51ull, 0x0ull);
    {   /* 008c3b90 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3b91u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008c3b91 MOV ECX,ESP */
    s3_instruction(c, 0x008c3b93u, 3u, 0xc46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[4]));  /* 008c3b93 MOV dword ptr [EBP + -0x3c],ESP */
    s3_instruction(c, 0x008c3b96u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3b96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3b97u, 5u, 0xffb61f41e8ull, 0x0ull);
    {   /* 008c3b97 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3b9cu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008c3b9cu);
    s3_instruction(c, 0x008c3b9cu, 2u, 0x506aull, 0x0ull);
    {   /* 008c3b9c PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3b9eu, 2u, 0x4d6aull, 0x0ull);
    {   /* 008c3b9e PUSH 0x4d */
        uint32_t v_ = 0x4du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3ba0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008c3ba0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008c3ba3u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 008c3ba3 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x008c3ba7u, 5u, 0xffb509cae8ull, 0x0ull);
    {   /* 008c3ba7 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3bacu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008c3bacu);
    s3_instruction(c, 0x008c3bacu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c3bac MOV ECX,EAX */
    s3_instruction(c, 0x008c3baeu, 5u, 0xffb63bfae8ull, 0x0ull);
    {   /* 008c3bae CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3bb3u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008c3bb3u);
    s3_instruction(c, 0x008c3bb3u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008c3bb3 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008c3bb6u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3bb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3bb7u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 008c3bb7 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x008c3bbbu, 5u, 0xffb3ed5de8ull, 0x0ull);
    {   /* 008c3bbb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3bc0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008c3bc0u);
    s3_instruction(c, 0x008c3bc0u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c3bc0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3bc2u, 1u, 0x59ull, 0x0ull);
    {   /* 008c3bc2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3bc3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c3bcb; }  /* 008c3bc3 JGE 0x8c3bcb */
    s3_instruction(c, 0x008c3bc5u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3bc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3bc6u, 5u, 0x19c219e8ull, 0x0ull);
    {   /* 008c3bc6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3bcbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c3bcbu);
L_008c3bcb: ;
    s3_instruction(c, 0x008c3bcbu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008c3bcb LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008c3bceu, 1u, 0x50ull, 0x0ull);
    {   /* 008c3bce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3bcfu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008c3bcf MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008c3bd3u, 5u, 0xffb3ed45e8ull, 0x0ull);
    {   /* 008c3bd3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3bd8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008c3bd8u);
    s3_instruction(c, 0x008c3bd8u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c3bd8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3bdau, 1u, 0x59ull, 0x0ull);
    {   /* 008c3bda POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3bdbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c3be3; }  /* 008c3bdb JGE 0x8c3be3 */
    s3_instruction(c, 0x008c3bddu, 1u, 0x50ull, 0x0ull);
    {   /* 008c3bdd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3bdeu, 5u, 0x19c201e8ull, 0x0ull);
    {   /* 008c3bde CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3be3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c3be3u);
L_008c3be3: ;
    s3_instruction(c, 0x008c3be3u, 3u, 0xf075ffull, 0x0ull);
    {   /* 008c3be3 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3be6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008c3be6 MOV ECX,EDI */
    s3_instruction(c, 0x008c3be8u, 5u, 0xffeba2c5e8ull, 0x0ull);
    {   /* 008c3be8 CALL 0x77deb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3bedu);
        CALL_FN(0077deb2);
    }
    s3_verify_return(c, 0x008c3bedu);
    s3_instruction(c, 0x008c3bedu, 2u, 0xc085ull, 0x0ull);
    {   /* 008c3bed TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3befu, 2u, 0x3b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008c3c2c; }  /* 008c3bef JNE 0x8c3c2c */
    s3_instruction(c, 0x008c3bf1u, 2u, 0x206aull, 0x0ull);
    {   /* 008c3bf1 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3bf3u, 1u, 0x58ull, 0x0ull);
    {   /* 008c3bf3 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008c3bf4u, 5u, 0x19d597e8ull, 0x0ull);
    {   /* 008c3bf4 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3bf9u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x008c3bf9u);
    s3_instruction(c, 0x008c3bf9u, 3u, 0xc46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[4]));  /* 008c3bf9 MOV dword ptr [EBP + -0x3c],ESP */
    s3_instruction(c, 0x008c3bfcu, 6u, 0xf8b7ffull, 0x0ull);
    {   /* 008c3bfc PUSH dword ptr [EDI + 0xf8] */
        uint32_t v_ = rd32((c->r[7] + 0xf8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3c02u, 6u, 0xf0878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xf0u);  /* 008c3c02 LEA EAX,dword ptr [EDI + 0xf0] */
    s3_instruction(c, 0x008c3c08u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3c08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3c09u, 5u, 0xffb52955e8ull, 0x0ull);
    {   /* 008c3c09 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3c0eu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c3c0eu);
    s3_instruction(c, 0x008c3c0eu, 2u, 0xa6aull, 0x0ull);
    {   /* 008c3c0e PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3c10u, 3u, 0xc475ffull, 0x0ull);
    {   /* 008c3c10 PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3c13u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3c13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3c14u, 5u, 0x19dea7e8ull, 0x0ull);
    {   /* 008c3c14 CALL 0xa61ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3c19u);
        recomp_call(c, 0xa61ac0u);
    }
    s3_verify_return(c, 0x008c3c19u);
    s3_instruction(c, 0x008c3c19u, 3u, 0x14c483ull, 0x0ull);
    {   /* 008c3c19 ADD ESP,0x14 */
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
    s3_instruction(c, 0x008c3c1cu, 2u, 0xff6aull, 0x0ull);
    {   /* 008c3c1c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3c1eu, 1u, 0x50ull, 0x0ull);
    {   /* 008c3c1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3c1fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008c3c1f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008c3c22u, 5u, 0xffb509f0e8ull, 0x0ull);
    {   /* 008c3c22 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3c27u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x008c3c27u);
    s3_instruction(c, 0x008c3c27u, 5u, 0x85e9ull, 0x0ull);
    goto L_008c3cb1;  /* 008c3c27 JMP 0x8c3cb1 */
L_008c3c2c: ;
    s3_instruction(c, 0x008c3c2cu, 6u, 0xf8b7ffull, 0x0ull);
    {   /* 008c3c2c PUSH dword ptr [EDI + 0xf8] */
        uint32_t v_ = rd32((c->r[7] + 0xf8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3c32u, 6u, 0xf89f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0xf8u);  /* 008c3c32 LEA EBX,dword ptr [EDI + 0xf8] */
    s3_instruction(c, 0x008c3c38u, 6u, 0xf0878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xf0u);  /* 008c3c38 LEA EAX,dword ptr [EDI + 0xf0] */
    s3_instruction(c, 0x008c3c3eu, 1u, 0x50ull, 0x0ull);
    {   /* 008c3c3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3c3fu, 5u, 0xffb5291fe8ull, 0x0ull);
    {   /* 008c3c3f CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3c44u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c3c44u);
    s3_instruction(c, 0x008c3c44u, 2u, 0x33ffull, 0x0ull);
    {   /* 008c3c44 PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3c46u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008c3c46 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008c3c49u, 6u, 0xf0878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xf0u);  /* 008c3c49 LEA EAX,dword ptr [EDI + 0xf0] */
    s3_instruction(c, 0x008c3c4fu, 1u, 0x50ull, 0x0ull);
    {   /* 008c3c4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3c50u, 5u, 0xffb5290ee8ull, 0x0ull);
    {   /* 008c3c50 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3c55u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c3c55u);
    s3_instruction(c, 0x008c3c55u, 3u, 0x10c483ull, 0x0ull);
    {   /* 008c3c55 ADD ESP,0x10 */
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
    s3_instruction(c, 0x008c3c58u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 008c3c58 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x008c3c5bu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008c3c5b LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008c3c5eu, 5u, 0x79368ull, 0x0ull);
    {   /* 008c3c5e PUSH 0x793 */
        uint32_t v_ = 0x793u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3c63u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3c63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3c64u, 5u, 0xffedab9ce8ull, 0x0ull);
    {   /* 008c3c64 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3c69u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008c3c69u);
    s3_instruction(c, 0x008c3c69u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c3c69 MOV ECX,EAX */
    s3_instruction(c, 0x008c3c6bu, 5u, 0xffb427e5e8ull, 0x0ull);
    {   /* 008c3c6b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3c70u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008c3c70u);
    s3_instruction(c, 0x008c3c70u, 3u, 0xf075ffull, 0x0ull);
    {   /* 008c3c70 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3c73u, 2u, 0x188bull, 0x0ull);
    c->r[3] = rd32(c->r[0]);  /* 008c3c73 MOV EBX,dword ptr [EAX] */
    s3_instruction(c, 0x008c3c75u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008c3c75 MOV ECX,EDI */
    s3_instruction(c, 0x008c3c77u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 008c3c77 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x008c3c7bu, 5u, 0xffeba232e8ull, 0x0ull);
    {   /* 008c3c7b CALL 0x77deb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3c80u);
        CALL_FN(0077deb2);
    }
    s3_verify_return(c, 0x008c3c80u);
    s3_instruction(c, 0x008c3c80u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3c80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3c81u, 3u, 0xc475ffull, 0x0ull);
    {   /* 008c3c81 PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3c84u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008c3c84 MOV ECX,EDI */
    s3_instruction(c, 0x008c3c86u, 3u, 0xf075ffull, 0x0ull);
    {   /* 008c3c86 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3c89u, 5u, 0xffeba224e8ull, 0x0ull);
    {   /* 008c3c89 CALL 0x77deb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3c8eu);
        CALL_FN(0077deb2);
    }
    s3_verify_return(c, 0x008c3c8eu);
    s3_instruction(c, 0x008c3c8eu, 3u, 0xc84503ull, 0x0ull);
    {   /* 008c3c8e ADD EAX,dword ptr [EBP + -0x38] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffc8u));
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
    s3_instruction(c, 0x008c3c91u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3c91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3c92u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008c3c92 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008c3c95u, 1u, 0x53ull, 0x0ull);
    {   /* 008c3c95 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3c96u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3c96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3c97u, 5u, 0xffb81eafe8ull, 0x0ull);
    {   /* 008c3c97 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3c9cu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008c3c9cu);
    s3_instruction(c, 0x008c3c9cu, 3u, 0x14c483ull, 0x0ull);
    {   /* 008c3c9c ADD ESP,0x14 */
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
    s3_instruction(c, 0x008c3c9fu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 008c3c9f LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008c3ca2u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008c3ca2 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008c3ca6u, 5u, 0xffb42634e8ull, 0x0ull);
    {   /* 008c3ca6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3cabu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008c3cabu);
    s3_instruction(c, 0x008c3cabu, 6u, 0xaf02681d8bull, 0x0ull);
    c->r[3] = rd32(0xaf0268u);  /* 008c3cab MOV EBX,dword ptr [0xaf0268] */
L_008c3cb1: ;
    s3_instruction(c, 0x008c3cb1u, 3u, 0xf075ffull, 0x0ull);
    {   /* 008c3cb1 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3cb4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008c3cb4 MOV ECX,EDI */
    s3_instruction(c, 0x008c3cb6u, 5u, 0xffeba1f7e8ull, 0x0ull);
    {   /* 008c3cb6 CALL 0x77deb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3cbbu);
        CALL_FN(0077deb2);
    }
    s3_verify_return(c, 0x008c3cbbu);
    s3_instruction(c, 0x008c3cbbu, 2u, 0xc085ull, 0x0ull);
    {   /* 008c3cbb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3cbdu, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008c3cc4; }  /* 008c3cbd JLE 0x8c3cc4 */
    s3_instruction(c, 0x008c3cbfu, 3u, 0xd875ffull, 0x0ull);
    {   /* 008c3cbf PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3cc2u, 2u, 0x16ebull, 0x0ull);
    goto L_008c3cda;  /* 008c3cc2 JMP 0x8c3cda */
L_008c3cc4: ;
    s3_instruction(c, 0x008c3cc4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 008c3cc4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3cc7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008c3cc7 MOV ECX,EDI */
    s3_instruction(c, 0x008c3cc9u, 5u, 0xffeba1e4e8ull, 0x0ull);
    {   /* 008c3cc9 CALL 0x77deb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3cceu);
        CALL_FN(0077deb2);
    }
    s3_verify_return(c, 0x008c3cceu);
    s3_instruction(c, 0x008c3cceu, 2u, 0xc085ull, 0x0ull);
    {   /* 008c3cce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3cd0u, 2u, 0x57dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c3cd7; }  /* 008c3cd0 JGE 0x8c3cd7 */
    s3_instruction(c, 0x008c3cd2u, 3u, 0xd475ffull, 0x0ull);
    {   /* 008c3cd2 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3cd5u, 2u, 0x3ebull, 0x0ull);
    goto L_008c3cda;  /* 008c3cd5 JMP 0x8c3cda */
L_008c3cd7: ;
    s3_instruction(c, 0x008c3cd7u, 3u, 0xe075ffull, 0x0ull);
    {   /* 008c3cd7 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008c3cda: ;
    s3_instruction(c, 0x008c3cdau, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008c3cda LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008c3cddu, 5u, 0xffb64bf5e8ull, 0x0ull);
    {   /* 008c3cdd CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3ce2u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x008c3ce2u);
    s3_instruction(c, 0x008c3ce2u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008c3ce2 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008c3ce5u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3ce5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3ce6u, 2u, 0xd3ffull, 0x0ull);
    {   /* 008c3ce6 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x8c3ce8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c3ce8u);
    s3_instruction(c, 0x008c3ce8u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008c3ce8 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008c3cebu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 008c3ceb PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3cf0u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3cf0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3cf1u, 5u, 0xffb3ee96e8ull, 0x0ull);
    {   /* 008c3cf1 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3cf6u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008c3cf6u);
    s3_instruction(c, 0x008c3cf6u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c3cf6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3cf8u, 1u, 0x59ull, 0x0ull);
    {   /* 008c3cf8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3cf9u, 1u, 0x59ull, 0x0ull);
    {   /* 008c3cf9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3cfau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c3d02; }  /* 008c3cfa JGE 0x8c3d02 */
    s3_instruction(c, 0x008c3cfcu, 1u, 0x50ull, 0x0ull);
    {   /* 008c3cfc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3cfdu, 5u, 0x19c0e2e8ull, 0x0ull);
    {   /* 008c3cfd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3d02u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c3d02u);
L_008c3d02: ;
    s3_instruction(c, 0x008c3d02u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008c3d02 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008c3d05u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3d05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3d06u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 008c3d06 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x008c3d0au, 2u, 0xd3ffull, 0x0ull);
    {   /* 008c3d0a CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x8c3d0cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c3d0cu);
    s3_instruction(c, 0x008c3d0cu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008c3d0c LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008c3d0fu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 008c3d0f PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3d14u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3d14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3d15u, 5u, 0xffb3ee72e8ull, 0x0ull);
    {   /* 008c3d15 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3d1au);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008c3d1au);
    s3_instruction(c, 0x008c3d1au, 2u, 0xc085ull, 0x0ull);
    {   /* 008c3d1a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3d1cu, 1u, 0x59ull, 0x0ull);
    {   /* 008c3d1c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3d1du, 1u, 0x59ull, 0x0ull);
    {   /* 008c3d1d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3d1eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c3d26; }  /* 008c3d1e JGE 0x8c3d26 */
    s3_instruction(c, 0x008c3d20u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3d20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3d21u, 5u, 0x19c0bee8ull, 0x0ull);
    {   /* 008c3d21 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3d26u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c3d26u);
L_008c3d26: ;
    s3_instruction(c, 0x008c3d26u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008c3d26 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008c3d29u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3d29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3d2au, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008c3d2a LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008c3d2du, 1u, 0x50ull, 0x0ull);
    {   /* 008c3d2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3d2eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008c3d2e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008c3d31u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 008c3d31 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x008c3d35u, 5u, 0xffb6476be8ull, 0x0ull);
    {   /* 008c3d35 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3d3au);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008c3d3au);
    s3_instruction(c, 0x008c3d3au, 1u, 0x50ull, 0x0ull);
    {   /* 008c3d3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3d3bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008c3d3b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008c3d3eu, 5u, 0xffb644e3e8ull, 0x0ull);
    {   /* 008c3d3e CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3d43u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008c3d43u);
    s3_instruction(c, 0x008c3d43u, 1u, 0x51ull, 0x0ull);
    {   /* 008c3d43 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3d44u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008c3d44 MOV ECX,ESP */
    s3_instruction(c, 0x008c3d46u, 3u, 0xc46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[4]));  /* 008c3d46 MOV dword ptr [EBP + -0x3c],ESP */
    s3_instruction(c, 0x008c3d49u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3d49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3d4au, 5u, 0xffb61d8ee8ull, 0x0ull);
    {   /* 008c3d4a CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3d4fu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008c3d4fu);
    s3_instruction(c, 0x008c3d4fu, 2u, 0x626aull, 0x0ull);
    {   /* 008c3d4f PUSH 0x62 */
        uint32_t v_ = 0x62u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3d51u, 2u, 0x4d6aull, 0x0ull);
    {   /* 008c3d51 PUSH 0x4d */
        uint32_t v_ = 0x4du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3d53u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008c3d53 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008c3d56u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 008c3d56 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x008c3d5au, 5u, 0xffb50817e8ull, 0x0ull);
    {   /* 008c3d5a CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3d5fu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008c3d5fu);
    s3_instruction(c, 0x008c3d5fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c3d5f MOV ECX,EAX */
    s3_instruction(c, 0x008c3d61u, 5u, 0xffb63a47e8ull, 0x0ull);
    {   /* 008c3d61 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3d66u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008c3d66u);
    s3_instruction(c, 0x008c3d66u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008c3d66 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008c3d69u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3d69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3d6au, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 008c3d6a MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x008c3d6eu, 5u, 0xffb3ebaae8ull, 0x0ull);
    {   /* 008c3d6e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3d73u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008c3d73u);
    s3_instruction(c, 0x008c3d73u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c3d73 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3d75u, 1u, 0x59ull, 0x0ull);
    {   /* 008c3d75 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3d76u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c3d7e; }  /* 008c3d76 JGE 0x8c3d7e */
    s3_instruction(c, 0x008c3d78u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3d78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3d79u, 5u, 0x19c066e8ull, 0x0ull);
    {   /* 008c3d79 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3d7eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c3d7eu);
L_008c3d7e: ;
    s3_instruction(c, 0x008c3d7eu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008c3d7e LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008c3d81u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3d81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3d82u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008c3d82 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008c3d86u, 5u, 0xffb3eb92e8ull, 0x0ull);
    {   /* 008c3d86 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3d8bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008c3d8bu);
    s3_instruction(c, 0x008c3d8bu, 2u, 0xc085ull, 0x0ull);
    {   /* 008c3d8b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3d8du, 1u, 0x59ull, 0x0ull);
    {   /* 008c3d8d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3d8eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c3d96; }  /* 008c3d8e JGE 0x8c3d96 */
    s3_instruction(c, 0x008c3d90u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3d90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3d91u, 5u, 0x19c04ee8ull, 0x0ull);
    {   /* 008c3d91 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3d96u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c3d96u);
L_008c3d96: ;
    s3_instruction(c, 0x008c3d96u, 6u, 0x134b7ffull, 0x0ull);
    {   /* 008c3d96 PUSH dword ptr [EDI + 0x134] */
        uint32_t v_ = rd32((c->r[7] + 0x134u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3d9cu, 6u, 0x12c878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x12cu);  /* 008c3d9c LEA EAX,dword ptr [EDI + 0x12c] */
    s3_instruction(c, 0x008c3da2u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3da2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3da3u, 5u, 0xffb527bbe8ull, 0x0ull);
    {   /* 008c3da3 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3da8u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c3da8u);
    s3_instruction(c, 0x008c3da8u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c3da8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3daau, 1u, 0x59ull, 0x0ull);
    {   /* 008c3daa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3dabu, 1u, 0x59ull, 0x0ull);
    {   /* 008c3dab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3dacu, 2u, 0x3b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008c3de9; }  /* 008c3dac JNE 0x8c3de9 */
    s3_instruction(c, 0x008c3daeu, 2u, 0x206aull, 0x0ull);
    {   /* 008c3dae PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3db0u, 1u, 0x58ull, 0x0ull);
    {   /* 008c3db0 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008c3db1u, 5u, 0x19d3dae8ull, 0x0ull);
    {   /* 008c3db1 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3db6u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x008c3db6u);
    s3_instruction(c, 0x008c3db6u, 3u, 0xc46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[4]));  /* 008c3db6 MOV dword ptr [EBP + -0x3c],ESP */
    s3_instruction(c, 0x008c3db9u, 6u, 0x128b7ffull, 0x0ull);
    {   /* 008c3db9 PUSH dword ptr [EDI + 0x128] */
        uint32_t v_ = rd32((c->r[7] + 0x128u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3dbfu, 6u, 0x120878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x120u);  /* 008c3dbf LEA EAX,dword ptr [EDI + 0x120] */
    s3_instruction(c, 0x008c3dc5u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3dc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3dc6u, 5u, 0xffb52798e8ull, 0x0ull);
    {   /* 008c3dc6 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3dcbu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c3dcbu);
    s3_instruction(c, 0x008c3dcbu, 2u, 0xa6aull, 0x0ull);
    {   /* 008c3dcb PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3dcdu, 3u, 0xc475ffull, 0x0ull);
    {   /* 008c3dcd PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3dd0u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3dd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3dd1u, 5u, 0x19dceae8ull, 0x0ull);
    {   /* 008c3dd1 CALL 0xa61ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3dd6u);
        recomp_call(c, 0xa61ac0u);
    }
    s3_verify_return(c, 0x008c3dd6u);
    s3_instruction(c, 0x008c3dd6u, 3u, 0x14c483ull, 0x0ull);
    {   /* 008c3dd6 ADD ESP,0x14 */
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
    s3_instruction(c, 0x008c3dd9u, 2u, 0xff6aull, 0x0ull);
    {   /* 008c3dd9 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3ddbu, 1u, 0x50ull, 0x0ull);
    {   /* 008c3ddb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3ddcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008c3ddc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008c3ddfu, 5u, 0xffb50833e8ull, 0x0ull);
    {   /* 008c3ddf CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3de4u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x008c3de4u);
    s3_instruction(c, 0x008c3de4u, 5u, 0x9ee9ull, 0x0ull);
    goto L_008c3e87;  /* 008c3de4 JMP 0x8c3e87 */
L_008c3de9: ;
    s3_instruction(c, 0x008c3de9u, 6u, 0x134b7ffull, 0x0ull);
    {   /* 008c3de9 PUSH dword ptr [EDI + 0x134] */
        uint32_t v_ = rd32((c->r[7] + 0x134u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3defu, 6u, 0x12c878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x12cu);  /* 008c3def LEA EAX,dword ptr [EDI + 0x12c] */
    s3_instruction(c, 0x008c3df5u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3df5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3df6u, 5u, 0xffb52768e8ull, 0x0ull);
    {   /* 008c3df6 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3dfbu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c3dfbu);
    s3_instruction(c, 0x008c3dfbu, 6u, 0x128b7ffull, 0x0ull);
    {   /* 008c3dfb PUSH dword ptr [EDI + 0x128] */
        uint32_t v_ = rd32((c->r[7] + 0x128u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3e01u, 6u, 0x1289f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x128u);  /* 008c3e01 LEA EBX,dword ptr [EDI + 0x128] */
    s3_instruction(c, 0x008c3e07u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008c3e07 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008c3e0au, 6u, 0x120878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x120u);  /* 008c3e0a LEA EAX,dword ptr [EDI + 0x120] */
    s3_instruction(c, 0x008c3e10u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3e10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3e11u, 5u, 0xffb5274de8ull, 0x0ull);
    {   /* 008c3e11 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3e16u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c3e16u);
    s3_instruction(c, 0x008c3e16u, 2u, 0x33ffull, 0x0ull);
    {   /* 008c3e16 PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3e18u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 008c3e18 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x008c3e1bu, 6u, 0x120878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x120u);  /* 008c3e1b LEA EAX,dword ptr [EDI + 0x120] */
    s3_instruction(c, 0x008c3e21u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3e21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3e22u, 5u, 0xffb5273ce8ull, 0x0ull);
    {   /* 008c3e22 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3e27u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c3e27u);
    s3_instruction(c, 0x008c3e27u, 6u, 0x134b7ffull, 0x0ull);
    {   /* 008c3e27 PUSH dword ptr [EDI + 0x134] */
        uint32_t v_ = rd32((c->r[7] + 0x134u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3e2du, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 008c3e2d MOV EBX,EAX */
    s3_instruction(c, 0x008c3e2fu, 6u, 0x12c878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x12cu);  /* 008c3e2f LEA EAX,dword ptr [EDI + 0x12c] */
    s3_instruction(c, 0x008c3e35u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3e35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3e36u, 5u, 0xffb52728e8ull, 0x0ull);
    {   /* 008c3e36 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3e3bu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c3e3bu);
    s3_instruction(c, 0x008c3e3bu, 3u, 0x20c483ull, 0x0ull);
    {   /* 008c3e3b ADD ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x008c3e3eu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 008c3e3e MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x008c3e41u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008c3e41 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008c3e44u, 5u, 0x79368ull, 0x0ull);
    {   /* 008c3e44 PUSH 0x793 */
        uint32_t v_ = 0x793u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3e49u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3e49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3e4au, 5u, 0xffeda9b6e8ull, 0x0ull);
    {   /* 008c3e4a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3e4fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008c3e4fu);
    s3_instruction(c, 0x008c3e4fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c3e4f MOV ECX,EAX */
    s3_instruction(c, 0x008c3e51u, 5u, 0xffb425ffe8ull, 0x0ull);
    {   /* 008c3e51 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3e56u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008c3e56u);
    s3_instruction(c, 0x008c3e56u, 3u, 0xc475ffull, 0x0ull);
    {   /* 008c3e56 PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3e59u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 008c3e59 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008c3e5cu, 3u, 0xc875ffull, 0x0ull);
    {   /* 008c3e5c PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3e5fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008c3e5f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008c3e61u, 2u, 0xcb03ull, 0x0ull);
    {   /* 008c3e61 ADD ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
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
    s3_instruction(c, 0x008c3e63u, 1u, 0x51ull, 0x0ull);
    {   /* 008c3e63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3e64u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3e64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3e65u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008c3e65 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008c3e68u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3e68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3e69u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 008c3e69 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x008c3e6du, 5u, 0xffb81cd9e8ull, 0x0ull);
    {   /* 008c3e6d CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3e72u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008c3e72u);
    s3_instruction(c, 0x008c3e72u, 3u, 0x14c483ull, 0x0ull);
    {   /* 008c3e72 ADD ESP,0x14 */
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
    s3_instruction(c, 0x008c3e75u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008c3e75 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008c3e78u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008c3e78 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008c3e7cu, 5u, 0xffb4245ee8ull, 0x0ull);
    {   /* 008c3e7c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3e81u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008c3e81u);
    s3_instruction(c, 0x008c3e81u, 6u, 0xaf02681d8bull, 0x0ull);
    c->r[3] = rd32(0xaf0268u);  /* 008c3e81 MOV EBX,dword ptr [0xaf0268] */
L_008c3e87: ;
    s3_instruction(c, 0x008c3e87u, 6u, 0x134b7ffull, 0x0ull);
    {   /* 008c3e87 PUSH dword ptr [EDI + 0x134] */
        uint32_t v_ = rd32((c->r[7] + 0x134u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3e8du, 6u, 0x12c878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x12cu);  /* 008c3e8d LEA EAX,dword ptr [EDI + 0x12c] */
    s3_instruction(c, 0x008c3e93u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3e93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3e94u, 5u, 0xffb526cae8ull, 0x0ull);
    {   /* 008c3e94 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3e99u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c3e99u);
    s3_instruction(c, 0x008c3e99u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c3e99 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3e9bu, 1u, 0x59ull, 0x0ull);
    {   /* 008c3e9b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3e9cu, 1u, 0x59ull, 0x0ull);
    {   /* 008c3e9c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3e9du, 2u, 0x237eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008c3ec2; }  /* 008c3e9d JLE 0x8c3ec2 */
    s3_instruction(c, 0x008c3e9fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008c3e9f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008c3ea2u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 008c3ea2 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008c3ea5u, 2u, 0xc83bull, 0x0ull);
    {   /* 008c3ea5 CMP ECX,EAX */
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
    s3_instruction(c, 0x008c3ea7u, 2u, 0x7874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c3f21; }  /* 008c3ea7 JE 0x8c3f21 */
    s3_instruction(c, 0x008c3ea9u, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 008c3ea9 MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x008c3eacu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008c3eac LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008c3eafu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 008c3eaf MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x008c3eb2u, 5u, 0xffb64a4be8ull, 0x0ull);
    {   /* 008c3eb2 CALL 0x428902 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3eb7u);
        recomp_call(c, 0x428902u);
    }
    s3_verify_return(c, 0x008c3eb7u);
    s3_instruction(c, 0x008c3eb7u, 4u, 0xc87d83ull, 0x0ull);
    {   /* 008c3eb7 CMP dword ptr [EBP + -0x38],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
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
    s3_instruction(c, 0x008c3ebbu, 2u, 0x6474ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c3f21; }  /* 008c3ebb JE 0x8c3f21 */
    s3_instruction(c, 0x008c3ebdu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 008c3ebd MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008c3ec0u, 2u, 0x59ebull, 0x0ull);
    goto L_008c3f1b;  /* 008c3ec0 JMP 0x8c3f1b */
L_008c3ec2: ;
    s3_instruction(c, 0x008c3ec2u, 6u, 0x134b7ffull, 0x0ull);
    {   /* 008c3ec2 PUSH dword ptr [EDI + 0x134] */
        uint32_t v_ = rd32((c->r[7] + 0x134u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3ec8u, 6u, 0x12c878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x12cu);  /* 008c3ec8 LEA EAX,dword ptr [EDI + 0x12c] */
    s3_instruction(c, 0x008c3eceu, 1u, 0x50ull, 0x0ull);
    {   /* 008c3ece PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3ecfu, 5u, 0xffb5268fe8ull, 0x0ull);
    {   /* 008c3ecf CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3ed4u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c3ed4u);
    s3_instruction(c, 0x008c3ed4u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c3ed4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3ed6u, 1u, 0x59ull, 0x0ull);
    {   /* 008c3ed6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3ed7u, 1u, 0x59ull, 0x0ull);
    {   /* 008c3ed7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3ed8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 008c3ed8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008c3edbu, 2u, 0x207dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c3efd; }  /* 008c3edb JGE 0x8c3efd */
    s3_instruction(c, 0x008c3eddu, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 008c3edd MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008c3ee0u, 2u, 0xc83bull, 0x0ull);
    {   /* 008c3ee0 CMP ECX,EAX */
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
    s3_instruction(c, 0x008c3ee2u, 2u, 0x3d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c3f21; }  /* 008c3ee2 JE 0x8c3f21 */
    s3_instruction(c, 0x008c3ee4u, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 008c3ee4 MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x008c3ee7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008c3ee7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008c3eeau, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 008c3eea MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x008c3eedu, 5u, 0xffb64a10e8ull, 0x0ull);
    {   /* 008c3eed CALL 0x428902 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3ef2u);
        recomp_call(c, 0x428902u);
    }
    s3_verify_return(c, 0x008c3ef2u);
    s3_instruction(c, 0x008c3ef2u, 4u, 0xc87d83ull, 0x0ull);
    {   /* 008c3ef2 CMP dword ptr [EBP + -0x38],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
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
    s3_instruction(c, 0x008c3ef6u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c3f21; }  /* 008c3ef6 JE 0x8c3f21 */
    s3_instruction(c, 0x008c3ef8u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 008c3ef8 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008c3efbu, 2u, 0x1eebull, 0x0ull);
    goto L_008c3f1b;  /* 008c3efb JMP 0x8c3f1b */
L_008c3efd: ;
    s3_instruction(c, 0x008c3efdu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 008c3efd MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008c3f00u, 2u, 0xc83bull, 0x0ull);
    {   /* 008c3f00 CMP ECX,EAX */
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
    s3_instruction(c, 0x008c3f02u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c3f21; }  /* 008c3f02 JE 0x8c3f21 */
    s3_instruction(c, 0x008c3f04u, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 008c3f04 MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x008c3f07u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008c3f07 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008c3f0au, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 008c3f0a MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x008c3f0du, 5u, 0xffb649f0e8ull, 0x0ull);
    {   /* 008c3f0d CALL 0x428902 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3f12u);
        recomp_call(c, 0x428902u);
    }
    s3_verify_return(c, 0x008c3f12u);
    s3_instruction(c, 0x008c3f12u, 4u, 0xc87d83ull, 0x0ull);
    {   /* 008c3f12 CMP dword ptr [EBP + -0x38],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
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
    s3_instruction(c, 0x008c3f16u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c3f21; }  /* 008c3f16 JE 0x8c3f21 */
    s3_instruction(c, 0x008c3f18u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 008c3f18 MOV EAX,dword ptr [EBP + -0x38] */
L_008c3f1b: ;
    s3_instruction(c, 0x008c3f1bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008c3f1b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008c3f1du, 1u, 0x50ull, 0x0ull);
    {   /* 008c3f1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3f1eu, 3u, 0x851ffull, 0x0ull);
    {   /* 008c3f1e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8c3f21u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c3f21u);
L_008c3f21: ;
    s3_instruction(c, 0x008c3f21u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008c3f21 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008c3f24u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3f24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3f25u, 2u, 0xd3ffull, 0x0ull);
    {   /* 008c3f25 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x8c3f27u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c3f27u);
    s3_instruction(c, 0x008c3f27u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008c3f27 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008c3f2au, 5u, 0xbf630068ull, 0x0ull);
    {   /* 008c3f2a PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3f2fu, 1u, 0x50ull, 0x0ull);
    {   /* 008c3f2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3f30u, 5u, 0xffb3ec57e8ull, 0x0ull);
    {   /* 008c3f30 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3f35u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008c3f35u);
    s3_instruction(c, 0x008c3f35u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c3f35 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3f37u, 1u, 0x59ull, 0x0ull);
    {   /* 008c3f37 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3f38u, 1u, 0x59ull, 0x0ull);
    {   /* 008c3f38 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3f39u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c3f41; }  /* 008c3f39 JGE 0x8c3f41 */
    s3_instruction(c, 0x008c3f3bu, 1u, 0x50ull, 0x0ull);
    {   /* 008c3f3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3f3cu, 5u, 0x19bea3e8ull, 0x0ull);
    {   /* 008c3f3c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3f41u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c3f41u);
L_008c3f41: ;
    s3_instruction(c, 0x008c3f41u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008c3f41 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008c3f44u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3f44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3f45u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 008c3f45 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x008c3f49u, 2u, 0xd3ffull, 0x0ull);
    {   /* 008c3f49 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x8c3f4bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c3f4bu);
    s3_instruction(c, 0x008c3f4bu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008c3f4b LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008c3f4eu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 008c3f4e PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3f53u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3f53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3f54u, 5u, 0xffb3ec33e8ull, 0x0ull);
    {   /* 008c3f54 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3f59u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008c3f59u);
    s3_instruction(c, 0x008c3f59u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c3f59 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3f5bu, 1u, 0x59ull, 0x0ull);
    {   /* 008c3f5b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3f5cu, 1u, 0x59ull, 0x0ull);
    {   /* 008c3f5c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3f5du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c3f65; }  /* 008c3f5d JGE 0x8c3f65 */
    s3_instruction(c, 0x008c3f5fu, 1u, 0x50ull, 0x0ull);
    {   /* 008c3f5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3f60u, 5u, 0x19be7fe8ull, 0x0ull);
    {   /* 008c3f60 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3f65u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c3f65u);
L_008c3f65: ;
    s3_instruction(c, 0x008c3f65u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008c3f65 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008c3f68u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3f68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3f69u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008c3f69 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008c3f6cu, 1u, 0x50ull, 0x0ull);
    {   /* 008c3f6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3f6du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008c3f6d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008c3f70u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 008c3f70 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x008c3f74u, 5u, 0xffb6452ce8ull, 0x0ull);
    {   /* 008c3f74 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3f79u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008c3f79u);
    s3_instruction(c, 0x008c3f79u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3f79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3f7au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008c3f7a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008c3f7du, 5u, 0xffb642a4e8ull, 0x0ull);
    {   /* 008c3f7d CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3f82u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008c3f82u);
    s3_instruction(c, 0x008c3f82u, 1u, 0x51ull, 0x0ull);
    {   /* 008c3f82 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3f83u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008c3f83 MOV ECX,ESP */
    s3_instruction(c, 0x008c3f85u, 3u, 0xc46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[4]));  /* 008c3f85 MOV dword ptr [EBP + -0x3c],ESP */
    s3_instruction(c, 0x008c3f88u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3f88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3f89u, 5u, 0xffb61b4fe8ull, 0x0ull);
    {   /* 008c3f89 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3f8eu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008c3f8eu);
    s3_instruction(c, 0x008c3f8eu, 2u, 0x746aull, 0x0ull);
    {   /* 008c3f8e PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3f90u, 2u, 0x4d6aull, 0x0ull);
    {   /* 008c3f90 PUSH 0x4d */
        uint32_t v_ = 0x4du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3f92u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008c3f92 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008c3f95u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 008c3f95 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x008c3f99u, 5u, 0xffb505d8e8ull, 0x0ull);
    {   /* 008c3f99 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3f9eu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008c3f9eu);
    s3_instruction(c, 0x008c3f9eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c3f9e MOV ECX,EAX */
    s3_instruction(c, 0x008c3fa0u, 5u, 0xffb63808e8ull, 0x0ull);
    {   /* 008c3fa0 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3fa5u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008c3fa5u);
    s3_instruction(c, 0x008c3fa5u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008c3fa5 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008c3fa8u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3fa8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3fa9u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 008c3fa9 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x008c3fadu, 5u, 0xffb3e96be8ull, 0x0ull);
    {   /* 008c3fad CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3fb2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008c3fb2u);
    s3_instruction(c, 0x008c3fb2u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c3fb2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3fb4u, 1u, 0x59ull, 0x0ull);
    {   /* 008c3fb4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3fb5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c3fbd; }  /* 008c3fb5 JGE 0x8c3fbd */
    s3_instruction(c, 0x008c3fb7u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3fb7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3fb8u, 5u, 0x19be27e8ull, 0x0ull);
    {   /* 008c3fb8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3fbdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c3fbdu);
L_008c3fbd: ;
    s3_instruction(c, 0x008c3fbdu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008c3fbd LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008c3fc0u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3fc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3fc1u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008c3fc1 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008c3fc5u, 5u, 0xffb3e953e8ull, 0x0ull);
    {   /* 008c3fc5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3fcau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008c3fcau);
    s3_instruction(c, 0x008c3fcau, 2u, 0xc085ull, 0x0ull);
    {   /* 008c3fca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3fccu, 1u, 0x59ull, 0x0ull);
    {   /* 008c3fcc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3fcdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c3fd5; }  /* 008c3fcd JGE 0x8c3fd5 */
    s3_instruction(c, 0x008c3fcfu, 1u, 0x50ull, 0x0ull);
    {   /* 008c3fcf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3fd0u, 5u, 0x19be0fe8ull, 0x0ull);
    {   /* 008c3fd0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3fd5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c3fd5u);
L_008c3fd5: ;
    s3_instruction(c, 0x008c3fd5u, 6u, 0x530b7ffull, 0x0ull);
    {   /* 008c3fd5 PUSH dword ptr [EDI + 0x530] */
        uint32_t v_ = rd32((c->r[7] + 0x530u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3fdbu, 6u, 0x528878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x528u);  /* 008c3fdb LEA EAX,dword ptr [EDI + 0x528] */
    s3_instruction(c, 0x008c3fe1u, 1u, 0x50ull, 0x0ull);
    {   /* 008c3fe1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3fe2u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 008c3fe2 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x008c3fe5u, 5u, 0xffb52579e8ull, 0x0ull);
    {   /* 008c3fe5 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c3feau);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c3feau);
    s3_instruction(c, 0x008c3feau, 2u, 0xc085ull, 0x0ull);
    {   /* 008c3fea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c3fecu, 1u, 0x59ull, 0x0ull);
    {   /* 008c3fec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3fedu, 1u, 0x59ull, 0x0ull);
    {   /* 008c3fed POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c3feeu, 6u, 0xb4840full, 0x0ull);
    if (c->eflags_zf) { goto L_008c40a8; }  /* 008c3fee JE 0x8c40a8 */
    s3_instruction(c, 0x008c3ff4u, 6u, 0x530b7ffull, 0x0ull);
    {   /* 008c3ff4 PUSH dword ptr [EDI + 0x530] */
        uint32_t v_ = rd32((c->r[7] + 0x530u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3ffau, 3u, 0xc875ffull, 0x0ull);
    {   /* 008c3ffa PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c3ffdu, 5u, 0xffb52561e8ull, 0x0ull);
    {   /* 008c3ffd CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c4002u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c4002u);
    s3_instruction(c, 0x008c4002u, 1u, 0x50ull, 0x0ull);
    {   /* 008c4002 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4003u, 5u, 0x6d6e8ull, 0x0ull);
    {   /* 008c4003 CALL 0x8c46de */
        c->r[4] -= 4; wr32(c->r[4], 0x8c4008u);
        recomp_call(c, 0x8c46deu);
    }
    s3_verify_return(c, 0x008c4008u);
    s3_instruction(c, 0x008c4008u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008c4008 ADD ESP,0xc */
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
    s3_instruction(c, 0x008c400bu, 2u, 0xc085ull, 0x0ull);
    {   /* 008c400b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c400du, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008c402a; }  /* 008c400d JNE 0x8c402a */
    s3_instruction(c, 0x008c400fu, 6u, 0x530b7ffull, 0x0ull);
    {   /* 008c400f PUSH dword ptr [EDI + 0x530] */
        uint32_t v_ = rd32((c->r[7] + 0x530u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4015u, 3u, 0xc875ffull, 0x0ull);
    {   /* 008c4015 PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4018u, 5u, 0xffb52546e8ull, 0x0ull);
    {   /* 008c4018 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c401du);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c401du);
    s3_instruction(c, 0x008c401du, 1u, 0x50ull, 0x0ull);
    {   /* 008c401d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c401eu, 5u, 0xffdc482ae8ull, 0x0ull);
    {   /* 008c401e CALL 0x68884d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c4023u);
        recomp_call(c, 0x68884du);
    }
    s3_verify_return(c, 0x008c4023u);
    s3_instruction(c, 0x008c4023u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008c4023 ADD ESP,0xc */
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
    s3_instruction(c, 0x008c4026u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c4026 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c4028u, 2u, 0x7e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c40a8; }  /* 008c4028 JE 0x8c40a8 */
L_008c402a: ;
    s3_instruction(c, 0x008c402au, 6u, 0x530b7ffull, 0x0ull);
    {   /* 008c402a PUSH dword ptr [EDI + 0x530] */
        uint32_t v_ = rd32((c->r[7] + 0x530u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4030u, 3u, 0xc875ffull, 0x0ull);
    {   /* 008c4030 PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4033u, 5u, 0xffb5252be8ull, 0x0ull);
    {   /* 008c4033 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c4038u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c4038u);
    s3_instruction(c, 0x008c4038u, 1u, 0x50ull, 0x0ull);
    {   /* 008c4038 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4039u, 5u, 0xffdc4772e8ull, 0x0ull);
    {   /* 008c4039 CALL 0x6887b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c403eu);
        recomp_call(c, 0x6887b0u);
    }
    s3_verify_return(c, 0x008c403eu);
    s3_instruction(c, 0x008c403eu, 6u, 0x2ea4b6ffull, 0x0ull);
    {   /* 008c403e PUSH dword ptr [ESI + 0x2ea4] */
        uint32_t v_ = rd32((c->r[6] + 0x2ea4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4044u, 6u, 0x2ea4be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x2ea4u);  /* 008c4044 LEA EDI,dword ptr [ESI + 0x2ea4] */
    s3_instruction(c, 0x008c404au, 6u, 0x2e9cc681ull, 0x0ull);
    {   /* 008c404a ADD ESI,0x2e9c */
        uint32_t a_ = c->r[6], b_ = 0x2e9cu;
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
    s3_instruction(c, 0x008c4050u, 1u, 0x56ull, 0x0ull);
    {   /* 008c4050 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4051u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008c4051 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008c4054u, 5u, 0xffb5250ae8ull, 0x0ull);
    {   /* 008c4054 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c4059u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c4059u);
    s3_instruction(c, 0x008c4059u, 3u, 0x14c483ull, 0x0ull);
    {   /* 008c4059 ADD ESP,0x14 */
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
    s3_instruction(c, 0x008c405cu, 2u, 0xc085ull, 0x0ull);
    {   /* 008c405c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c405eu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c406c; }  /* 008c405e JE 0x8c406c */
    s3_instruction(c, 0x008c4060u, 2u, 0x37ffull, 0x0ull);
    {   /* 008c4060 PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4062u, 1u, 0x56ull, 0x0ull);
    {   /* 008c4062 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4063u, 5u, 0xffb524fbe8ull, 0x0ull);
    {   /* 008c4063 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c4068u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c4068u);
    s3_instruction(c, 0x008c4068u, 1u, 0x59ull, 0x0ull);
    {   /* 008c4068 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c4069u, 1u, 0x59ull, 0x0ull);
    {   /* 008c4069 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c406au, 2u, 0x5ebull, 0x0ull);
    goto L_008c4071;  /* 008c406a JMP 0x8c4071 */
L_008c406c: ;
    s3_instruction(c, 0x008c406cu, 5u, 0x8cb8ull, 0x0ull);
    c->r[0] = 0x8cu;  /* 008c406c MOV EAX,0x8c */
L_008c4071: ;
    s3_instruction(c, 0x008c4071u, 3u, 0xc4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffc4u));  /* 008c4071 MOV EDX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008c4074u, 3u, 0x144a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x14u));  /* 008c4074 MOV ECX,dword ptr [EDX + 0x14] */
    s3_instruction(c, 0x008c4077u, 3u, 0x50f983ull, 0x0ull);
    {   /* 008c4077 CMP ECX,0x50 */
        uint32_t a_ = c->r[1], b_ = 0x50u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c407au, 2u, 0x37full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_008c407f; }  /* 008c407a JG 0x8c407f */
    s3_instruction(c, 0x008c407cu, 2u, 0x506aull, 0x0ull);
    {   /* 008c407c PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c407eu, 1u, 0x59ull, 0x0ull);
    {   /* 008c407e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008c407f: ;
    s3_instruction(c, 0x008c407fu, 2u, 0xc83bull, 0x0ull);
    {   /* 008c407f CMP ECX,EAX */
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
    s3_instruction(c, 0x008c4081u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 008c4081 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x008c4084u, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008c4089; }  /* 008c4084 JL 0x8c4089 */
    s3_instruction(c, 0x008c4086u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 008c4086 MOV dword ptr [EBP + -0x1c],EAX */
L_008c4089: ;
    s3_instruction(c, 0x008c4089u, 3u, 0x18428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x18u));  /* 008c4089 MOV EAX,dword ptr [EDX + 0x18] */
    s3_instruction(c, 0x008c408cu, 3u, 0x64f883ull, 0x0ull);
    {   /* 008c408c CMP EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c408fu, 2u, 0x37full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_008c4094; }  /* 008c408f JG 0x8c4094 */
    s3_instruction(c, 0x008c4091u, 2u, 0x646aull, 0x0ull);
    {   /* 008c4091 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4093u, 1u, 0x58ull, 0x0ull);
    {   /* 008c4093 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_008c4094: ;
    s3_instruction(c, 0x008c4094u, 3u, 0x7bf883ull, 0x0ull);
    {   /* 008c4094 CMP EAX,0x7b */
        uint32_t a_ = c->r[0], b_ = 0x7bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c4097u, 2u, 0x77dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c40a0; }  /* 008c4097 JGE 0x8c40a0 */
    s3_instruction(c, 0x008c4099u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 008c4099 MOV EDI,EAX */
    s3_instruction(c, 0x008c409bu, 5u, 0x215e9ull, 0x0ull);
    goto L_008c42b5;  /* 008c409b JMP 0x8c42b5 */
L_008c40a0: ;
    s3_instruction(c, 0x008c40a0u, 2u, 0x7b6aull, 0x0ull);
    {   /* 008c40a0 PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c40a2u, 1u, 0x5full, 0x0ull);
    {   /* 008c40a2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008c40a3u, 5u, 0x20de9ull, 0x0ull);
    goto L_008c42b5;  /* 008c40a3 JMP 0x8c42b5 */
L_008c40a8: ;
    s3_instruction(c, 0x008c40a8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008c40a8 MOV ECX,EDI */
    s3_instruction(c, 0x008c40aau, 5u, 0x584e8ull, 0x0ull);
    {   /* 008c40aa CALL 0x8c4633 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c40afu);
        recomp_call(c, 0x8c4633u);
    }
    s3_verify_return(c, 0x008c40afu);
    s3_instruction(c, 0x008c40afu, 2u, 0xc085ull, 0x0ull);
    {   /* 008c40af TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c40b1u, 6u, 0x152840full, 0x0ull);
    if (c->eflags_zf) { goto L_008c4209; }  /* 008c40b1 JE 0x8c4209 */
    s3_instruction(c, 0x008c40b7u, 6u, 0xcbc8f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0xcbcu));  /* 008c40b7 MOV ECX,dword ptr [EDI + 0xcbc] */
    s3_instruction(c, 0x008c40bdu, 6u, 0xbe78d8358bull, 0x0ull);
    c->r[6] = rd32(0xbe78d8u);  /* 008c40bd MOV ESI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x008c40c3u, 5u, 0xffe610cce8ull, 0x0ull);
    {   /* 008c40c3 CALL 0x725194 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c40c8u);
        recomp_call(c, 0x725194u);
    }
    s3_verify_return(c, 0x008c40c8u);
    s3_instruction(c, 0x008c40c8u, 2u, 0x30ffull, 0x0ull);
    {   /* 008c40c8 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c40cau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008c40ca MOV ECX,ESI */
    s3_instruction(c, 0x008c40ccu, 5u, 0xffd066b4e8ull, 0x0ull);
    {   /* 008c40cc CALL 0x5ca785 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c40d1u);
        recomp_call(c, 0x5ca785u);
    }
    s3_verify_return(c, 0x008c40d1u);
    s3_instruction(c, 0x008c40d1u, 6u, 0x180b0ffull, 0x0ull);
    {   /* 008c40d1 PUSH dword ptr [EAX + 0x180] */
        uint32_t v_ = rd32((c->r[0] + 0x180u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c40d7u, 5u, 0x17805ull, 0x0ull);
    {   /* 008c40d7 ADD EAX,0x178 */
        uint32_t a_ = c->r[0], b_ = 0x178u;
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
    s3_instruction(c, 0x008c40dcu, 1u, 0x50ull, 0x0ull);
    {   /* 008c40dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c40ddu, 5u, 0xffb52481e8ull, 0x0ull);
    {   /* 008c40dd CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c40e2u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c40e2u);
    s3_instruction(c, 0x008c40e2u, 1u, 0x50ull, 0x0ull);
    {   /* 008c40e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c40e3u, 5u, 0xffeebb0de8ull, 0x0ull);
    {   /* 008c40e3 CALL 0x7afbf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c40e8u);
        recomp_call(c, 0x7afbf5u);
    }
    s3_verify_return(c, 0x008c40e8u);
    s3_instruction(c, 0x008c40e8u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008c40e8 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008c40ebu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008c40eb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008c40eeu, 6u, 0x183808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x183u));  /* 008c40ee MOV EAX,dword ptr [EAX + 0x183] */
    s3_instruction(c, 0x008c40f4u, 2u, 0xf633ull, 0x0ull);
    {   /* 008c40f4 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c40f6u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008c40f6 ADD ESP,0xc */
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
    s3_instruction(c, 0x008c40f9u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008c40f9 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c40fbu, 2u, 0xc085ull, 0x0ull);
    {   /* 008c40fb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c40fdu, 3u, 0xd07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[6]));  /* 008c40fd MOV dword ptr [EBP + -0x30],ESI */
    s3_instruction(c, 0x008c4100u, 2u, 0x4a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c414c; }  /* 008c4100 JE 0x8c414c */
    s3_instruction(c, 0x008c4102u, 6u, 0xbe78d8358bull, 0x0ull);
    c->r[6] = rd32(0xbe78d8u);  /* 008c4102 MOV ESI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x008c4108u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 008c4108 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x008c410bu, 5u, 0xffb6462de8ull, 0x0ull);
    {   /* 008c410b CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c4110u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x008c4110u);
    s3_instruction(c, 0x008c4110u, 1u, 0x50ull, 0x0ull);
    {   /* 008c4110 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4111u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008c4111 MOV ECX,ESI */
    s3_instruction(c, 0x008c4113u, 5u, 0xffd0666de8ull, 0x0ull);
    {   /* 008c4113 CALL 0x5ca785 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c4118u);
        recomp_call(c, 0x5ca785u);
    }
    s3_verify_return(c, 0x008c4118u);
    s3_instruction(c, 0x008c4118u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008c4118 MOV ESI,EAX */
    s3_instruction(c, 0x008c411au, 6u, 0x118b6ffull, 0x0ull);
    {   /* 008c411a PUSH dword ptr [ESI + 0x118] */
        uint32_t v_ = rd32((c->r[6] + 0x118u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4120u, 6u, 0x114868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x114u);  /* 008c4120 LEA EAX,dword ptr [ESI + 0x114] */
    s3_instruction(c, 0x008c4126u, 1u, 0x50ull, 0x0ull);
    {   /* 008c4126 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4127u, 5u, 0xffbb05b1e8ull, 0x0ull);
    {   /* 008c4127 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8c412cu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008c412cu);
    s3_instruction(c, 0x008c412cu, 6u, 0x120b6ffull, 0x0ull);
    {   /* 008c412c PUSH dword ptr [ESI + 0x120] */
        uint32_t v_ = rd32((c->r[6] + 0x120u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4132u, 6u, 0x11cc681ull, 0x0ull);
    {   /* 008c4132 ADD ESI,0x11c */
        uint32_t a_ = c->r[6], b_ = 0x11cu;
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
    s3_instruction(c, 0x008c4138u, 1u, 0x56ull, 0x0ull);
    {   /* 008c4138 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4139u, 3u, 0xd8bf0full, 0x0ull);
    c->r[3] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008c4139 MOVSX EBX,AX */
    s3_instruction(c, 0x008c413cu, 5u, 0xffbb059ce8ull, 0x0ull);
    {   /* 008c413c CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8c4141u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008c4141u);
    s3_instruction(c, 0x008c4141u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008c4141 MOVSX EAX,AX */
    s3_instruction(c, 0x008c4144u, 3u, 0x10c483ull, 0x0ull);
    {   /* 008c4144 ADD ESP,0x10 */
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
    s3_instruction(c, 0x008c4147u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 008c4147 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x008c414au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008c414a MOV ESI,EAX */
L_008c414c: ;
    s3_instruction(c, 0x008c414cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008c414c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008c414fu, 7u, 0x18bb883ull, 0x0ull);
    {   /* 008c414f CMP dword ptr [EAX + 0x18b],0x0 */
        uint32_t ad_ = (c->r[0] + 0x18bu);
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
    s3_instruction(c, 0x008c4156u, 2u, 0x5374ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c41ab; }  /* 008c4156 JE 0x8c41ab */
    s3_instruction(c, 0x008c4158u, 6u, 0x183808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x183u));  /* 008c4158 MOV EAX,dword ptr [EAX + 0x183] */
    s3_instruction(c, 0x008c415eu, 6u, 0xbe78d8358bull, 0x0ull);
    c->r[6] = rd32(0xbe78d8u);  /* 008c415e MOV ESI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x008c4164u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 008c4164 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x008c4167u, 5u, 0xffb645d1e8ull, 0x0ull);
    {   /* 008c4167 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c416cu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x008c416cu);
    s3_instruction(c, 0x008c416cu, 1u, 0x50ull, 0x0ull);
    {   /* 008c416c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c416du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008c416d MOV ECX,ESI */
    s3_instruction(c, 0x008c416fu, 5u, 0xffd06611e8ull, 0x0ull);
    {   /* 008c416f CALL 0x5ca785 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c4174u);
        recomp_call(c, 0x5ca785u);
    }
    s3_verify_return(c, 0x008c4174u);
    s3_instruction(c, 0x008c4174u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008c4174 MOV ESI,EAX */
    s3_instruction(c, 0x008c4176u, 6u, 0x118b6ffull, 0x0ull);
    {   /* 008c4176 PUSH dword ptr [ESI + 0x118] */
        uint32_t v_ = rd32((c->r[6] + 0x118u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c417cu, 6u, 0x114868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x114u);  /* 008c417c LEA EAX,dword ptr [ESI + 0x114] */
    s3_instruction(c, 0x008c4182u, 1u, 0x50ull, 0x0ull);
    {   /* 008c4182 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4183u, 5u, 0xffbb0555e8ull, 0x0ull);
    {   /* 008c4183 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8c4188u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008c4188u);
    s3_instruction(c, 0x008c4188u, 6u, 0x120b6ffull, 0x0ull);
    {   /* 008c4188 PUSH dword ptr [ESI + 0x120] */
        uint32_t v_ = rd32((c->r[6] + 0x120u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c418eu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008c418e MOVSX EAX,AX */
    s3_instruction(c, 0x008c4191u, 6u, 0x11cc681ull, 0x0ull);
    {   /* 008c4191 ADD ESI,0x11c */
        uint32_t a_ = c->r[6], b_ = 0x11cu;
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
    s3_instruction(c, 0x008c4197u, 1u, 0x56ull, 0x0ull);
    {   /* 008c4197 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4198u, 2u, 0xd803ull, 0x0ull);
    {   /* 008c4198 ADD EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c419au, 5u, 0xffbb053ee8ull, 0x0ull);
    {   /* 008c419a CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8c419fu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x008c419fu);
    s3_instruction(c, 0x008c419fu, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 008c419f MOVSX EAX,AX */
    s3_instruction(c, 0x008c41a2u, 3u, 0x10c483ull, 0x0ull);
    {   /* 008c41a2 ADD ESP,0x10 */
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
    s3_instruction(c, 0x008c41a5u, 3u, 0xd04501ull, 0x0ull);
    {   /* 008c41a5 ADD dword ptr [EBP + -0x30],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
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
    s3_instruction(c, 0x008c41a8u, 3u, 0xd0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd0u));  /* 008c41a8 MOV ESI,dword ptr [EBP + -0x30] */
L_008c41ab: ;
    s3_instruction(c, 0x008c41abu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008c41ab MOV ECX,EDI */
    s3_instruction(c, 0x008c41adu, 5u, 0x4bbe8ull, 0x0ull);
    {   /* 008c41ad CALL 0x8c466d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c41b2u);
        recomp_call(c, 0x8c466du);
    }
    s3_verify_return(c, 0x008c41b2u);
    s3_instruction(c, 0x008c41b2u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c41b2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c41b4u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c41d0; }  /* 008c41b4 JE 0x8c41d0 */
    s3_instruction(c, 0x008c41b6u, 6u, 0xcac8f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0xcacu));  /* 008c41b6 MOV ECX,dword ptr [EDI + 0xcac] */
    s3_instruction(c, 0x008c41bcu, 5u, 0xffe60fd3e8ull, 0x0ull);
    {   /* 008c41bc CALL 0x725194 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c41c1u);
        recomp_call(c, 0x725194u);
    }
    s3_verify_return(c, 0x008c41c1u);
    s3_instruction(c, 0x008c41c1u, 6u, 0xcb48f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0xcb4u));  /* 008c41c1 MOV ECX,dword ptr [EDI + 0xcb4] */
    s3_instruction(c, 0x008c41c7u, 2u, 0x1803ull, 0x0ull);
    {   /* 008c41c7 ADD EBX,dword ptr [EAX] */
        uint32_t a_ = c->r[3], b_ = rd32(c->r[0]);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c41c9u, 5u, 0xffe60fc6e8ull, 0x0ull);
    {   /* 008c41c9 CALL 0x725194 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c41ceu);
        recomp_call(c, 0x725194u);
    }
    s3_verify_return(c, 0x008c41ceu);
    s3_instruction(c, 0x008c41ceu, 2u, 0x3003ull, 0x0ull);
    {   /* 008c41ce ADD ESI,dword ptr [EAX] */
        uint32_t a_ = c->r[6], b_ = rd32(c->r[0]);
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
L_008c41d0: ;
    s3_instruction(c, 0x008c41d0u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 008c41d0 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008c41d3u, 3u, 0x14418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x14u));  /* 008c41d3 MOV EAX,dword ptr [ECX + 0x14] */
    s3_instruction(c, 0x008c41d6u, 2u, 0x506aull, 0x0ull);
    {   /* 008c41d6 PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c41d8u, 1u, 0x5aull, 0x0ull);
    {   /* 008c41d8 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x008c41d9u, 2u, 0xc23bull, 0x0ull);
    {   /* 008c41d9 CMP EAX,EDX */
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
    s3_instruction(c, 0x008c41dbu, 2u, 0x27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_008c41df; }  /* 008c41db JG 0x8c41df */
    s3_instruction(c, 0x008c41ddu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 008c41dd MOV EAX,EDX */
L_008c41df: ;
    s3_instruction(c, 0x008c41dfu, 2u, 0xd803ull, 0x0ull);
    {   /* 008c41df ADD EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c41e1u, 5u, 0xbeb8ull, 0x0ull);
    c->r[0] = 0xbeu;  /* 008c41e1 MOV EAX,0xbe */
    s3_instruction(c, 0x008c41e6u, 2u, 0xd83bull, 0x0ull);
    {   /* 008c41e6 CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c41e8u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 008c41e8 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x008c41ebu, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008c41f0; }  /* 008c41eb JL 0x8c41f0 */
    s3_instruction(c, 0x008c41edu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 008c41ed MOV dword ptr [EBP + -0x1c],EAX */
L_008c41f0: ;
    s3_instruction(c, 0x008c41f0u, 3u, 0x18418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x18u));  /* 008c41f0 MOV EAX,dword ptr [ECX + 0x18] */
    s3_instruction(c, 0x008c41f3u, 2u, 0xc23bull, 0x0ull);
    {   /* 008c41f3 CMP EAX,EDX */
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
    s3_instruction(c, 0x008c41f5u, 2u, 0x27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_008c41f9; }  /* 008c41f5 JG 0x8c41f9 */
    s3_instruction(c, 0x008c41f7u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 008c41f7 MOV EAX,EDX */
L_008c41f9: ;
    s3_instruction(c, 0x008c41f9u, 2u, 0xc603ull, 0x0ull);
    {   /* 008c41f9 ADD EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x008c41fbu, 3u, 0x7bf883ull, 0x0ull);
    {   /* 008c41fb CMP EAX,0x7b */
        uint32_t a_ = c->r[0], b_ = 0x7bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c41feu, 6u, 0xa98c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008c42ad; }  /* 008c41fe JL 0x8c42ad */
    s3_instruction(c, 0x008c4204u, 5u, 0x9fe9ull, 0x0ull);
    goto L_008c42a8;  /* 008c4204 JMP 0x8c42a8 */
L_008c4209: ;
    s3_instruction(c, 0x008c4209u, 6u, 0x50cb7ffull, 0x0ull);
    {   /* 008c4209 PUSH dword ptr [EDI + 0x50c] */
        uint32_t v_ = rd32((c->r[7] + 0x50cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c420fu, 6u, 0x504878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x504u);  /* 008c420f LEA EAX,dword ptr [EDI + 0x504] */
    s3_instruction(c, 0x008c4215u, 1u, 0x50ull, 0x0ull);
    {   /* 008c4215 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4216u, 5u, 0xffb52348e8ull, 0x0ull);
    {   /* 008c4216 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c421bu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c421bu);
    s3_instruction(c, 0x008c421bu, 2u, 0xc085ull, 0x0ull);
    {   /* 008c421b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c421du, 1u, 0x59ull, 0x0ull);
    {   /* 008c421d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c421eu, 1u, 0x59ull, 0x0ull);
    {   /* 008c421e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c421fu, 6u, 0x2ea49e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x2ea4u);  /* 008c421f LEA EBX,dword ptr [ESI + 0x2ea4] */
    s3_instruction(c, 0x008c4225u, 2u, 0x3d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c4264; }  /* 008c4225 JE 0x8c4264 */
    s3_instruction(c, 0x008c4227u, 2u, 0x33ffull, 0x0ull);
    {   /* 008c4227 PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4229u, 6u, 0x2e9cc681ull, 0x0ull);
    {   /* 008c4229 ADD ESI,0x2e9c */
        uint32_t a_ = c->r[6], b_ = 0x2e9cu;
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
    s3_instruction(c, 0x008c422fu, 1u, 0x56ull, 0x0ull);
    {   /* 008c422f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4230u, 5u, 0xffb5232ee8ull, 0x0ull);
    {   /* 008c4230 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c4235u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c4235u);
    s3_instruction(c, 0x008c4235u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c4235 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c4237u, 1u, 0x59ull, 0x0ull);
    {   /* 008c4237 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c4238u, 1u, 0x59ull, 0x0ull);
    {   /* 008c4238 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c4239u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c4249; }  /* 008c4239 JE 0x8c4249 */
    s3_instruction(c, 0x008c423bu, 2u, 0x33ffull, 0x0ull);
    {   /* 008c423b PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c423du, 1u, 0x56ull, 0x0ull);
    {   /* 008c423d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c423eu, 5u, 0xffb52320e8ull, 0x0ull);
    {   /* 008c423e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c4243u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c4243u);
    s3_instruction(c, 0x008c4243u, 1u, 0x59ull, 0x0ull);
    {   /* 008c4243 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c4244u, 1u, 0x59ull, 0x0ull);
    {   /* 008c4244 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c4245u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008c4245 MOV ESI,EAX */
    s3_instruction(c, 0x008c4247u, 2u, 0x5ebull, 0x0ull);
    goto L_008c424e;  /* 008c4247 JMP 0x8c424e */
L_008c4249: ;
    s3_instruction(c, 0x008c4249u, 5u, 0x8cbeull, 0x0ull);
    c->r[6] = 0x8cu;  /* 008c4249 MOV ESI,0x8c */
L_008c424e: ;
    s3_instruction(c, 0x008c424eu, 6u, 0x50cb7ffull, 0x0ull);
    {   /* 008c424e PUSH dword ptr [EDI + 0x50c] */
        uint32_t v_ = rd32((c->r[7] + 0x50cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4254u, 6u, 0x504878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x504u);  /* 008c4254 LEA EAX,dword ptr [EDI + 0x504] */
    s3_instruction(c, 0x008c425au, 1u, 0x50ull, 0x0ull);
    {   /* 008c425a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c425bu, 5u, 0xffb52303e8ull, 0x0ull);
    {   /* 008c425b CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c4260u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c4260u);
    s3_instruction(c, 0x008c4260u, 1u, 0x59ull, 0x0ull);
    {   /* 008c4260 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c4261u, 1u, 0x59ull, 0x0ull);
    {   /* 008c4261 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c4262u, 2u, 0x2eebull, 0x0ull);
    goto L_008c4292;  /* 008c4262 JMP 0x8c4292 */
L_008c4264: ;
    s3_instruction(c, 0x008c4264u, 2u, 0x33ffull, 0x0ull);
    {   /* 008c4264 PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4266u, 6u, 0x2e9cc681ull, 0x0ull);
    {   /* 008c4266 ADD ESI,0x2e9c */
        uint32_t a_ = c->r[6], b_ = 0x2e9cu;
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
    s3_instruction(c, 0x008c426cu, 1u, 0x56ull, 0x0ull);
    {   /* 008c426c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c426du, 5u, 0xffb522f1e8ull, 0x0ull);
    {   /* 008c426d CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c4272u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c4272u);
    s3_instruction(c, 0x008c4272u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c4272 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c4274u, 1u, 0x59ull, 0x0ull);
    {   /* 008c4274 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c4275u, 1u, 0x59ull, 0x0ull);
    {   /* 008c4275 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c4276u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c4286; }  /* 008c4276 JE 0x8c4286 */
    s3_instruction(c, 0x008c4278u, 2u, 0x33ffull, 0x0ull);
    {   /* 008c4278 PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c427au, 1u, 0x56ull, 0x0ull);
    {   /* 008c427a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c427bu, 5u, 0xffb522e3e8ull, 0x0ull);
    {   /* 008c427b CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c4280u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x008c4280u);
    s3_instruction(c, 0x008c4280u, 1u, 0x59ull, 0x0ull);
    {   /* 008c4280 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c4281u, 1u, 0x59ull, 0x0ull);
    {   /* 008c4281 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c4282u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008c4282 MOV ESI,EAX */
    s3_instruction(c, 0x008c4284u, 2u, 0x5ebull, 0x0ull);
    goto L_008c428b;  /* 008c4284 JMP 0x8c428b */
L_008c4286: ;
    s3_instruction(c, 0x008c4286u, 5u, 0x8cbeull, 0x0ull);
    c->r[6] = 0x8cu;  /* 008c4286 MOV ESI,0x8c */
L_008c428b: ;
    s3_instruction(c, 0x008c428bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008c428b MOV ECX,EDI */
    s3_instruction(c, 0x008c428du, 5u, 0x2eae8ull, 0x0ull);
    {   /* 008c428d CALL 0x8c457c */
        c->r[4] -= 4; wr32(c->r[4], 0x8c4292u);
        recomp_call(c, 0x8c457cu);
    }
    s3_verify_return(c, 0x008c4292u);
L_008c4292: ;
    s3_instruction(c, 0x008c4292u, 2u, 0xf03bull, 0x0ull);
    {   /* 008c4292 CMP ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c4294u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 008c4294 MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x008c4297u, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008c429c; }  /* 008c4297 JL 0x8c429c */
    s3_instruction(c, 0x008c4299u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 008c4299 MOV dword ptr [EBP + -0x1c],EAX */
L_008c429c: ;
    s3_instruction(c, 0x008c429cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008c429c MOV ECX,EDI */
    s3_instruction(c, 0x008c429eu, 5u, 0x345e8ull, 0x0ull);
    {   /* 008c429e CALL 0x8c45e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c42a3u);
        recomp_call(c, 0x8c45e8u);
    }
    s3_verify_return(c, 0x008c42a3u);
    s3_instruction(c, 0x008c42a3u, 3u, 0x7bf883ull, 0x0ull);
    {   /* 008c42a3 CMP EAX,0x7b */
        uint32_t a_ = c->r[0], b_ = 0x7bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c42a6u, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008c42ad; }  /* 008c42a6 JLE 0x8c42ad */
L_008c42a8: ;
    s3_instruction(c, 0x008c42a8u, 2u, 0x7b6aull, 0x0ull);
    {   /* 008c42a8 PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c42aau, 1u, 0x5full, 0x0ull);
    {   /* 008c42aa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008c42abu, 2u, 0x2ebull, 0x0ull);
    goto L_008c42af;  /* 008c42ab JMP 0x8c42af */
L_008c42ad: ;
    s3_instruction(c, 0x008c42adu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 008c42ad MOV EDI,EAX */
L_008c42af: ;
    s3_instruction(c, 0x008c42afu, 6u, 0xaf02681d8bull, 0x0ull);
    c->r[3] = rd32(0xaf0268u);  /* 008c42af MOV EBX,dword ptr [0xaf0268] */
L_008c42b5: ;
    s3_instruction(c, 0x008c42b5u, 5u, 0x795beull, 0x0ull);
    c->r[6] = 0x795u;  /* 008c42b5 MOV ESI,0x795 */
    s3_instruction(c, 0x008c42bau, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 008c42ba LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008c42bdu, 1u, 0x56ull, 0x0ull);
    {   /* 008c42bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c42beu, 1u, 0x50ull, 0x0ull);
    {   /* 008c42be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c42bfu, 5u, 0xffeda541e8ull, 0x0ull);
    {   /* 008c42bf CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c42c4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008c42c4u);
    s3_instruction(c, 0x008c42c4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c42c4 MOV ECX,EAX */
    s3_instruction(c, 0x008c42c6u, 5u, 0xffb4218ae8ull, 0x0ull);
    {   /* 008c42c6 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c42cbu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008c42cbu);
    s3_instruction(c, 0x008c42cbu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008c42cb MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008c42cdu, 3u, 0xe475ffull, 0x0ull);
    {   /* 008c42cd PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c42d0u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 008c42d0 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x008c42d4u, 1u, 0x50ull, 0x0ull);
    {   /* 008c42d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c42d5u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008c42d5 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008c42d8u, 1u, 0x50ull, 0x0ull);
    {   /* 008c42d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c42d9u, 5u, 0xffb8186de8ull, 0x0ull);
    {   /* 008c42d9 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8c42deu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008c42deu);
    s3_instruction(c, 0x008c42deu, 3u, 0xcc483ull, 0x0ull);
    {   /* 008c42de ADD ESP,0xc */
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
    s3_instruction(c, 0x008c42e1u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 008c42e1 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008c42e4u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008c42e4 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008c42e8u, 5u, 0xffb41ff2e8ull, 0x0ull);
    {   /* 008c42e8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8c42edu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008c42edu);
    s3_instruction(c, 0x008c42edu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008c42ed LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008c42f0u, 1u, 0x50ull, 0x0ull);
    {   /* 008c42f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c42f1u, 2u, 0xd3ffull, 0x0ull);
    {   /* 008c42f1 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x8c42f3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c42f3u);
    s3_instruction(c, 0x008c42f3u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008c42f3 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008c42f6u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 008c42f6 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c42fbu, 1u, 0x50ull, 0x0ull);
    {   /* 008c42fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c42fcu, 5u, 0xffb3e88be8ull, 0x0ull);
    {   /* 008c42fc CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8c4301u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008c4301u);
    s3_instruction(c, 0x008c4301u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c4301 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c4303u, 1u, 0x59ull, 0x0ull);
    {   /* 008c4303 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c4304u, 1u, 0x59ull, 0x0ull);
    {   /* 008c4304 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c4305u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c430d; }  /* 008c4305 JGE 0x8c430d */
    s3_instruction(c, 0x008c4307u, 1u, 0x50ull, 0x0ull);
    {   /* 008c4307 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4308u, 5u, 0x19bad7e8ull, 0x0ull);
    {   /* 008c4308 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c430du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c430du);
L_008c430d: ;
    s3_instruction(c, 0x008c430du, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 008c430d LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x008c4310u, 1u, 0x50ull, 0x0ull);
    {   /* 008c4310 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4311u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 008c4311 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x008c4315u, 2u, 0xd3ffull, 0x0ull);
    {   /* 008c4315 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x8c4317u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c4317u);
    s3_instruction(c, 0x008c4317u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 008c4317 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x008c431au, 5u, 0xbf630068ull, 0x0ull);
    {   /* 008c431a PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c431fu, 1u, 0x50ull, 0x0ull);
    {   /* 008c431f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4320u, 5u, 0xffb3e867e8ull, 0x0ull);
    {   /* 008c4320 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8c4325u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008c4325u);
    s3_instruction(c, 0x008c4325u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c4325 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c4327u, 1u, 0x59ull, 0x0ull);
    {   /* 008c4327 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c4328u, 1u, 0x59ull, 0x0ull);
    {   /* 008c4328 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c4329u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c4331; }  /* 008c4329 JGE 0x8c4331 */
    s3_instruction(c, 0x008c432bu, 1u, 0x50ull, 0x0ull);
    {   /* 008c432b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c432cu, 5u, 0x19bab3e8ull, 0x0ull);
    {   /* 008c432c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c4331u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c4331u);
L_008c4331: ;
    s3_instruction(c, 0x008c4331u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008c4331 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008c4334u, 1u, 0x50ull, 0x0ull);
    {   /* 008c4334 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4335u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 008c4335 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x008c4338u, 1u, 0x50ull, 0x0ull);
    {   /* 008c4338 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4339u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 008c4339 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008c433cu, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 008c433c MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x008c4340u, 5u, 0xffb64160e8ull, 0x0ull);
    {   /* 008c4340 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c4345u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008c4345u);
    s3_instruction(c, 0x008c4345u, 1u, 0x50ull, 0x0ull);
    {   /* 008c4345 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4346u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008c4346 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008c4349u, 5u, 0xffb63ed8e8ull, 0x0ull);
    {   /* 008c4349 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c434eu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008c434eu);
    s3_instruction(c, 0x008c434eu, 1u, 0x51ull, 0x0ull);
    {   /* 008c434e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c434fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008c434f MOV ECX,ESP */
    s3_instruction(c, 0x008c4351u, 3u, 0xc46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[4]));  /* 008c4351 MOV dword ptr [EBP + -0x3c],ESP */
    s3_instruction(c, 0x008c4354u, 1u, 0x50ull, 0x0ull);
    {   /* 008c4354 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4355u, 5u, 0xffb61783e8ull, 0x0ull);
    {   /* 008c4355 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8c435au);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008c435au);
    s3_instruction(c, 0x008c435au, 5u, 0x8668ull, 0x0ull);
    {   /* 008c435a PUSH 0x86 */
        uint32_t v_ = 0x86u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c435fu, 2u, 0x4d6aull, 0x0ull);
    {   /* 008c435f PUSH 0x4d */
        uint32_t v_ = 0x4du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4361u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008c4361 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008c4364u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 008c4364 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x008c4368u, 5u, 0xffb50209e8ull, 0x0ull);
    {   /* 008c4368 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c436du);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008c436du);
    s3_instruction(c, 0x008c436du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c436d MOV ECX,EAX */
    s3_instruction(c, 0x008c436fu, 5u, 0xffb63439e8ull, 0x0ull);
    {   /* 008c436f CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8c4374u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008c4374u);
    s3_instruction(c, 0x008c4374u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 008c4374 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x008c4377u, 1u, 0x50ull, 0x0ull);
    {   /* 008c4377 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4378u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 008c4378 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x008c437cu, 5u, 0xffb3e59ce8ull, 0x0ull);
    {   /* 008c437c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c4381u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008c4381u);
    s3_instruction(c, 0x008c4381u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c4381 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c4383u, 1u, 0x59ull, 0x0ull);
    {   /* 008c4383 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c4384u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c438c; }  /* 008c4384 JGE 0x8c438c */
    s3_instruction(c, 0x008c4386u, 1u, 0x50ull, 0x0ull);
    {   /* 008c4386 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4387u, 5u, 0x19ba58e8ull, 0x0ull);
    {   /* 008c4387 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c438cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c438cu);
L_008c438c: ;
    s3_instruction(c, 0x008c438cu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008c438c LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008c438fu, 1u, 0x50ull, 0x0ull);
    {   /* 008c438f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4390u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008c4390 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008c4394u, 5u, 0xffb3e584e8ull, 0x0ull);
    {   /* 008c4394 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c4399u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008c4399u);
    s3_instruction(c, 0x008c4399u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c4399 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c439bu, 1u, 0x59ull, 0x0ull);
    {   /* 008c439b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c439cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c43a4; }  /* 008c439c JGE 0x8c43a4 */
    s3_instruction(c, 0x008c439eu, 1u, 0x50ull, 0x0ull);
    {   /* 008c439e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c439fu, 5u, 0x19ba40e8ull, 0x0ull);
    {   /* 008c439f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c43a4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c43a4u);
L_008c43a4: ;
    s3_instruction(c, 0x008c43a4u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 008c43a4 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008c43a7u, 1u, 0x56ull, 0x0ull);
    {   /* 008c43a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c43a8u, 1u, 0x50ull, 0x0ull);
    {   /* 008c43a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c43a9u, 5u, 0xffeda457e8ull, 0x0ull);
    {   /* 008c43a9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c43aeu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008c43aeu);
    s3_instruction(c, 0x008c43aeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c43ae MOV ECX,EAX */
    s3_instruction(c, 0x008c43b0u, 5u, 0xffb420a0e8ull, 0x0ull);
    {   /* 008c43b0 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c43b5u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008c43b5u);
    s3_instruction(c, 0x008c43b5u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008c43b5 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008c43b7u, 1u, 0x57ull, 0x0ull);
    {   /* 008c43b7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c43b8u, 1u, 0x50ull, 0x0ull);
    {   /* 008c43b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c43b9u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008c43b9 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008c43bcu, 1u, 0x50ull, 0x0ull);
    {   /* 008c43bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c43bdu, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 008c43bd MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x008c43c1u, 5u, 0xffb81785e8ull, 0x0ull);
    {   /* 008c43c1 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8c43c6u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008c43c6u);
    s3_instruction(c, 0x008c43c6u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008c43c6 ADD ESP,0xc */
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
    s3_instruction(c, 0x008c43c9u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 008c43c9 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008c43ccu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008c43cc MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008c43d0u, 5u, 0xffb41f0ae8ull, 0x0ull);
    {   /* 008c43d0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8c43d5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008c43d5u);
    s3_instruction(c, 0x008c43d5u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008c43d5 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008c43d8u, 1u, 0x50ull, 0x0ull);
    {   /* 008c43d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c43d9u, 2u, 0xd3ffull, 0x0ull);
    {   /* 008c43d9 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x8c43dbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c43dbu);
    s3_instruction(c, 0x008c43dbu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008c43db LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008c43deu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 008c43de PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c43e3u, 1u, 0x50ull, 0x0ull);
    {   /* 008c43e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c43e4u, 5u, 0xffb3e7a3e8ull, 0x0ull);
    {   /* 008c43e4 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8c43e9u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008c43e9u);
    s3_instruction(c, 0x008c43e9u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c43e9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c43ebu, 1u, 0x59ull, 0x0ull);
    {   /* 008c43eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c43ecu, 1u, 0x59ull, 0x0ull);
    {   /* 008c43ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c43edu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c43f5; }  /* 008c43ed JGE 0x8c43f5 */
    s3_instruction(c, 0x008c43efu, 1u, 0x50ull, 0x0ull);
    {   /* 008c43ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c43f0u, 5u, 0x19b9efe8ull, 0x0ull);
    {   /* 008c43f0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c43f5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c43f5u);
L_008c43f5: ;
    s3_instruction(c, 0x008c43f5u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 008c43f5 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x008c43f8u, 1u, 0x50ull, 0x0ull);
    {   /* 008c43f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c43f9u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 008c43f9 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x008c43fdu, 2u, 0xd3ffull, 0x0ull);
    {   /* 008c43fd CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x8c43ffu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c43ffu);
    s3_instruction(c, 0x008c43ffu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 008c43ff LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x008c4402u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 008c4402 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4407u, 1u, 0x50ull, 0x0ull);
    {   /* 008c4407 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4408u, 5u, 0xffb3e77fe8ull, 0x0ull);
    {   /* 008c4408 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8c440du);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008c440du);
    s3_instruction(c, 0x008c440du, 2u, 0xf633ull, 0x0ull);
    {   /* 008c440d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c440fu, 2u, 0xc63bull, 0x0ull);
    {   /* 008c440f CMP EAX,ESI */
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
    s3_instruction(c, 0x008c4411u, 1u, 0x59ull, 0x0ull);
    {   /* 008c4411 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c4412u, 1u, 0x59ull, 0x0ull);
    {   /* 008c4412 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c4413u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c441b; }  /* 008c4413 JGE 0x8c441b */
    s3_instruction(c, 0x008c4415u, 1u, 0x50ull, 0x0ull);
    {   /* 008c4415 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4416u, 5u, 0x19b9c9e8ull, 0x0ull);
    {   /* 008c4416 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c441bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c441bu);
L_008c441b: ;
    s3_instruction(c, 0x008c441bu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008c441b LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008c441eu, 1u, 0x50ull, 0x0ull);
    {   /* 008c441e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c441fu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 008c441f LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x008c4422u, 1u, 0x50ull, 0x0ull);
    {   /* 008c4422 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4423u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 008c4423 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008c4426u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 008c4426 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x008c442au, 5u, 0xffb64076e8ull, 0x0ull);
    {   /* 008c442a CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c442fu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008c442fu);
    s3_instruction(c, 0x008c442fu, 1u, 0x50ull, 0x0ull);
    {   /* 008c442f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4430u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008c4430 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008c4433u, 5u, 0xffb63deee8ull, 0x0ull);
    {   /* 008c4433 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c4438u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008c4438u);
    s3_instruction(c, 0x008c4438u, 1u, 0x51ull, 0x0ull);
    {   /* 008c4438 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4439u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008c4439 MOV ECX,ESP */
    s3_instruction(c, 0x008c443bu, 3u, 0xc46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[4]));  /* 008c443b MOV dword ptr [EBP + -0x3c],ESP */
    s3_instruction(c, 0x008c443eu, 1u, 0x50ull, 0x0ull);
    {   /* 008c443e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c443fu, 5u, 0xffb61699e8ull, 0x0ull);
    {   /* 008c443f CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8c4444u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008c4444u);
    s3_instruction(c, 0x008c4444u, 5u, 0x9868ull, 0x0ull);
    {   /* 008c4444 PUSH 0x98 */
        uint32_t v_ = 0x98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4449u, 2u, 0x4d6aull, 0x0ull);
    {   /* 008c4449 PUSH 0x4d */
        uint32_t v_ = 0x4du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c444bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008c444b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008c444eu, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 008c444e MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x008c4452u, 5u, 0xffb5011fe8ull, 0x0ull);
    {   /* 008c4452 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c4457u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008c4457u);
    s3_instruction(c, 0x008c4457u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c4457 MOV ECX,EAX */
    s3_instruction(c, 0x008c4459u, 5u, 0xffb6334fe8ull, 0x0ull);
    {   /* 008c4459 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8c445eu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008c445eu);
    s3_instruction(c, 0x008c445eu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 008c445e LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x008c4461u, 1u, 0x50ull, 0x0ull);
    {   /* 008c4461 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4462u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 008c4462 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x008c4466u, 5u, 0xffb3e4b2e8ull, 0x0ull);
    {   /* 008c4466 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c446bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008c446bu);
    s3_instruction(c, 0x008c446bu, 2u, 0xc63bull, 0x0ull);
    {   /* 008c446b CMP EAX,ESI */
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
    s3_instruction(c, 0x008c446du, 1u, 0x59ull, 0x0ull);
    {   /* 008c446d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c446eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c4476; }  /* 008c446e JGE 0x8c4476 */
    s3_instruction(c, 0x008c4470u, 1u, 0x50ull, 0x0ull);
    {   /* 008c4470 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4471u, 5u, 0x19b96ee8ull, 0x0ull);
    {   /* 008c4471 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c4476u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c4476u);
L_008c4476: ;
    s3_instruction(c, 0x008c4476u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008c4476 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008c4479u, 1u, 0x50ull, 0x0ull);
    {   /* 008c4479 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c447au, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008c447a MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008c447eu, 5u, 0xffb3e49ae8ull, 0x0ull);
    {   /* 008c447e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c4483u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008c4483u);
    s3_instruction(c, 0x008c4483u, 2u, 0xc63bull, 0x0ull);
    {   /* 008c4483 CMP EAX,ESI */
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
    s3_instruction(c, 0x008c4485u, 1u, 0x59ull, 0x0ull);
    {   /* 008c4485 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c4486u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c448e; }  /* 008c4486 JGE 0x8c448e */
    s3_instruction(c, 0x008c4488u, 1u, 0x50ull, 0x0ull);
    {   /* 008c4488 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4489u, 5u, 0x19b956e8ull, 0x0ull);
    {   /* 008c4489 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c448eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c448eu);
L_008c448e: ;
    s3_instruction(c, 0x008c448eu, 3u, 0x9c7539ull, 0x0ull);
    {   /* 008c448e CMP dword ptr [EBP + -0x64],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffff9cu);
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
    s3_instruction(c, 0x008c4491u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008c4491 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008c4495u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c44a3; }  /* 008c4495 JE 0x8c44a3 */
    s3_instruction(c, 0x008c4497u, 1u, 0x56ull, 0x0ull);
    {   /* 008c4497 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4498u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 008c4498 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x008c449bu, 5u, 0xffb645b0e8ull, 0x0ull);
    {   /* 008c449b CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c44a0u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x008c44a0u);
    s3_instruction(c, 0x008c44a0u, 3u, 0x9c7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[6]));  /* 008c44a0 MOV dword ptr [EBP + -0x64],ESI */
L_008c44a3: ;
    s3_instruction(c, 0x008c44a3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008c44a3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008c44a6u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008c44a6 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008c44aau, 5u, 0xffb41e30e8ull, 0x0ull);
    {   /* 008c44aa CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8c44afu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008c44afu);
    s3_instruction(c, 0x008c44afu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008c44af MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008c44b2u, 2u, 0xc63bull, 0x0ull);
    {   /* 008c44b2 CMP EAX,ESI */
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
    s3_instruction(c, 0x008c44b4u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008c44b4 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008c44b8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c44c0; }  /* 008c44b8 JE 0x8c44c0 */
    s3_instruction(c, 0x008c44bau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008c44ba MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008c44bcu, 1u, 0x50ull, 0x0ull);
    {   /* 008c44bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c44bdu, 3u, 0x851ffull, 0x0ull);
    {   /* 008c44bd CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8c44c0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c44c0u);
L_008c44c0: ;
    s3_instruction(c, 0x008c44c0u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 008c44c0 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008c44c3u, 2u, 0xc63bull, 0x0ull);
    {   /* 008c44c3 CMP EAX,ESI */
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
    s3_instruction(c, 0x008c44c5u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008c44c5 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008c44c9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c44d1; }  /* 008c44c9 JE 0x8c44d1 */
    s3_instruction(c, 0x008c44cbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008c44cb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008c44cdu, 1u, 0x50ull, 0x0ull);
    {   /* 008c44cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c44ceu, 3u, 0x851ffull, 0x0ull);
    {   /* 008c44ce CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8c44d1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c44d1u);
L_008c44d1: ;
    s3_instruction(c, 0x008c44d1u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 008c44d1 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008c44d4u, 2u, 0xc63bull, 0x0ull);
    {   /* 008c44d4 CMP EAX,ESI */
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
    s3_instruction(c, 0x008c44d6u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008c44d6 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008c44dau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c44e2; }  /* 008c44da JE 0x8c44e2 */
    s3_instruction(c, 0x008c44dcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008c44dc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008c44deu, 1u, 0x50ull, 0x0ull);
    {   /* 008c44de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c44dfu, 3u, 0x851ffull, 0x0ull);
    {   /* 008c44df CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8c44e2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c44e2u);
L_008c44e2: ;
    s3_instruction(c, 0x008c44e2u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 008c44e2 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008c44e5u, 2u, 0xc63bull, 0x0ull);
    {   /* 008c44e5 CMP EAX,ESI */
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
    s3_instruction(c, 0x008c44e7u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008c44e7 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008c44ebu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c44f3; }  /* 008c44eb JE 0x8c44f3 */
    s3_instruction(c, 0x008c44edu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008c44ed MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008c44efu, 1u, 0x50ull, 0x0ull);
    {   /* 008c44ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c44f0u, 3u, 0x851ffull, 0x0ull);
    {   /* 008c44f0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8c44f3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c44f3u);
L_008c44f3: ;
    s3_instruction(c, 0x008c44f3u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 008c44f3 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008c44f6u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008c44f6 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c44fau, 2u, 0xc63bull, 0x0ull);
    {   /* 008c44fa CMP EAX,ESI */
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
    s3_instruction(c, 0x008c44fcu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c4504; }  /* 008c44fc JE 0x8c4504 */
    s3_instruction(c, 0x008c44feu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008c44fe MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008c4500u, 1u, 0x50ull, 0x0ull);
    {   /* 008c4500 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4501u, 3u, 0x851ffull, 0x0ull);
    {   /* 008c4501 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8c4504u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c4504u);
L_008c4504: ;
    s3_instruction(c, 0x008c4504u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 008c4504 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008c4507u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008c4507 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c450bu, 2u, 0xc63bull, 0x0ull);
    {   /* 008c450b CMP EAX,ESI */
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
    s3_instruction(c, 0x008c450du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c4515; }  /* 008c450d JE 0x8c4515 */
    s3_instruction(c, 0x008c450fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008c450f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008c4511u, 1u, 0x50ull, 0x0ull);
    {   /* 008c4511 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4512u, 3u, 0x851ffull, 0x0ull);
    {   /* 008c4512 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8c4515u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c4515u);
L_008c4515: ;
    s3_instruction(c, 0x008c4515u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008c4515 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008c4518u, 6u, 0xffffff7ca58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff7cu);  /* 008c4518 LEA ESP,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x008c451eu, 1u, 0x5full, 0x0ull);
    {   /* 008c451e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008c451fu, 1u, 0x5eull, 0x0ull);
    {   /* 008c451f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008c4520u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008c4520 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008c4527u, 1u, 0x5bull, 0x0ull);
    {   /* 008c4527 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008c4528u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008c4528 LEAVE */
    s3_instruction(c, 0x008c4529u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008c4529 RET 0x4 */
}
void fn_008c4732(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008c4732u, 1u, 0x56ull, 0x0ull);
    {   /* 008c4732 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4733u, 4u, 0x82474ffull, 0x0ull);
    {   /* 008c4733 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4737u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008c4737 MOV ESI,ECX */
    s3_instruction(c, 0x008c4739u, 5u, 0x11ba8ae8ull, 0x0ull);
    {   /* 008c4739 CALL 0x9e01c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c473eu);
        CALL_FN(009e01c8);
    }
    s3_verify_return(c, 0x008c473eu);
    s3_instruction(c, 0x008c473eu, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 008c473e LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x008c4741u, 5u, 0x226dde8ull, 0x0ull);
    {   /* 008c4741 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c4746u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x008c4746u);
    s3_instruction(c, 0x008c4746u, 1u, 0x5eull, 0x0ull);
    {   /* 008c4746 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008c4747u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008c4747 RET 0x4 */
}
void fn_008c474a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008c474au, 8u, 0x20104247c81ull, 0x0ull);
    {   /* 008c474a CMP dword ptr [ESP + 0x4],0x201 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x201u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c4752u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008c475c; }  /* 008c4752 JNE 0x8c475c */
    s3_instruction(c, 0x008c4754u, 3u, 0x70c183ull, 0x0ull);
    {   /* 008c4754 ADD ECX,0x70 */
        uint32_t a_ = c->r[1], b_ = 0x70u;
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
    s3_instruction(c, 0x008c4757u, 5u, 0x226c7e8ull, 0x0ull);
    {   /* 008c4757 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c475cu);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x008c475cu);
L_008c475c: ;
    s3_instruction(c, 0x008c475cu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 008c475c RET 0x10 */
}
void fn_008c475f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008c475fu, 2u, 0x6aull, 0x0ull);
    {   /* 008c475f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4761u, 2u, 0x6aull, 0x0ull);
    {   /* 008c4761 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4763u, 4u, 0x102474ffull, 0x0ull);
    {   /* 008c4763 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4767u, 3u, 0x70418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x70u);  /* 008c4767 LEA EAX,dword ptr [ECX + 0x70] */
    s3_instruction(c, 0x008c476au, 4u, 0x102474ffull, 0x0ull);
    {   /* 008c476a PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c476eu, 6u, 0x584c181ull, 0x0ull);
    {   /* 008c476e ADD ECX,0x584 */
        uint32_t a_ = c->r[1], b_ = 0x584u;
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
    s3_instruction(c, 0x008c4774u, 1u, 0x50ull, 0x0ull);
    {   /* 008c4774 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c4775u, 5u, 0x324cae8ull, 0x0ull);
    {   /* 008c4775 CALL 0x8f6c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c477au);
        CALL_FN(008f6c44);
    }
    s3_verify_return(c, 0x008c477au);
    s3_instruction(c, 0x008c477au, 2u, 0xc033ull, 0x0ull);
    {   /* 008c477a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c477cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008c477c RET 0x8 */
}
void fn_008c477f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008c477fu, 8u, 0x3e804247c81ull, 0x0ull);
    {   /* 008c477f CMP dword ptr [ESP + 0x4],0x3e8 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c4787u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008c4794; }  /* 008c4787 JNE 0x8c4794 */
    s3_instruction(c, 0x008c4789u, 6u, 0xbf10c40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf10c4u);  /* 008c4789 MOV ECX,dword ptr [0xbf10c4] */
    s3_instruction(c, 0x008c478fu, 5u, 0xcc9e8ull, 0x0ull);
    {   /* 008c478f CALL 0x8c545d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c4794u);
        CALL_FN(008c545d);
    }
    s3_verify_return(c, 0x008c4794u);
L_008c4794: ;
    s3_instruction(c, 0x008c4794u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008c4794 RET 0x4 */
}
void fn_008c50b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008c50b4u, 5u, 0xad05cab8ull, 0x0ull);
    c->r[0] = 0xad05cau;  /* 008c50b4 MOV EAX,0xad05ca */
    s3_instruction(c, 0x008c50b9u, 5u, 0x19badae8ull, 0x0ull);
    {   /* 008c50b9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c50beu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008c50beu);
    s3_instruction(c, 0x008c50beu, 1u, 0x51ull, 0x0ull);
    {   /* 008c50be PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c50bfu, 1u, 0x56ull, 0x0ull);
    {   /* 008c50bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c50c0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008c50c0 MOV ESI,ECX */
    s3_instruction(c, 0x008c50c2u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 008c50c2 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x008c50c5u, 5u, 0x1192b9e8ull, 0x0ull);
    {   /* 008c50c5 CALL 0x9de383 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c50cau);
        recomp_call(c, 0x9de383u);
    }
    s3_verify_return(c, 0x008c50cau);
    s3_instruction(c, 0x008c50cau, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008c50ca AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c50ceu, 3u, 0x6c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6cu);  /* 008c50ce LEA EAX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x008c50d1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c50d1 MOV ECX,EAX */
    s3_instruction(c, 0x008c50d3u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 008c50d3 NEG ECX */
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
    s3_instruction(c, 0x008c50d5u, 3u, 0x94508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xffffff94u);  /* 008c50d5 LEA EDX,dword ptr [EAX + -0x6c] */
    s3_instruction(c, 0x008c50d8u, 2u, 0xc91bull, 0x0ull);
    {   /* 008c50d8 SBB ECX,ECX */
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
    s3_instruction(c, 0x008c50dau, 2u, 0xca23ull, 0x0ull);
    {   /* 008c50da AND ECX,EDX */
        uint32_t r_ = (c->r[1] & c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c50dcu, 6u, 0xbf10c80d89ull, 0x0ull);
    wr32(0xbf10c8u, (uint32_t)(c->r[1]));  /* 008c50dc MOV dword ptr [0xbf10c8],ECX */
    s3_instruction(c, 0x008c50e2u, 4u, 0x46083ull, 0x0ull);
    {   /* 008c50e2 AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c50e6u, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 008c50e6 LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x008c50e9u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008c50e9 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008c50edu, 5u, 0x1f8c3e8ull, 0x0ull);
    {   /* 008c50ed CALL 0x8e49b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c50f2u);
        recomp_call(c, 0x8e49b5u);
    }
    s3_verify_return(c, 0x008c50f2u);
    s3_instruction(c, 0x008c50f2u, 6u, 0x5888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x588u);  /* 008c50f2 LEA ECX,dword ptr [ESI + 0x588] */
    s3_instruction(c, 0x008c50f8u, 5u, 0xffc63e82e8ull, 0x0ull);
    {   /* 008c50f8 CALL 0x528f7f */
        c->r[4] -= 4; wr32(c->r[4], 0x8c50fdu);
        recomp_call(c, 0x528f7fu);
    }
    s3_verify_return(c, 0x008c50fdu);
    s3_instruction(c, 0x008c50fdu, 2u, 0x16aull, 0x0ull);
    {   /* 008c50fd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c50ffu, 2u, 0x6aull, 0x0ull);
    {   /* 008c50ff PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c5101u, 2u, 0x16aull, 0x0ull);
    {   /* 008c5101 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c5103u, 2u, 0xa6aull, 0x0ull);
    {   /* 008c5103 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c5105u, 5u, 0xcb68ull, 0x0ull);
    {   /* 008c5105 PUSH 0xcb */
        uint32_t v_ = 0xcbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c510au, 5u, 0xb168ull, 0x0ull);
    {   /* 008c510a PUSH 0xb1 */
        uint32_t v_ = 0xb1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c510fu, 3u, 0xc75ffull, 0x0ull);
    {   /* 008c510f PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c5112u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008c5112 MOV ECX,ESI */
    s3_instruction(c, 0x008c5114u, 3u, 0x875ffull, 0x0ull);
    {   /* 008c5114 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c5117u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008c5117 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008c511bu, 6u, 0xb3b99006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3b990u));  /* 008c511b MOV dword ptr [ESI],0xb3b990 */
    s3_instruction(c, 0x008c5121u, 7u, 0xb3b9440446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb3b944u));  /* 008c5121 MOV dword ptr [ESI + 0x4],0xb3b944 */
    s3_instruction(c, 0x008c5128u, 7u, 0xb3b9400846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb3b940u));  /* 008c5128 MOV dword ptr [ESI + 0x8],0xb3b940 */
    s3_instruction(c, 0x008c512fu, 5u, 0x11939ee8ull, 0x0ull);
    {   /* 008c512f CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c5134u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x008c5134u);
    s3_instruction(c, 0x008c5134u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008c5134 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008c5137u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008c5137 MOV EAX,ESI */
    s3_instruction(c, 0x008c5139u, 1u, 0x5eull, 0x0ull);
    {   /* 008c5139 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008c513au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008c513a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008c5141u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008c5141 LEAVE */
    s3_instruction(c, 0x008c5142u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008c5142 RET 0x8 */
}
void fn_008c5145(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008c5145u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008c5145 RET */
}
void fn_008c5146(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008c5146u, 2u, 0xc033ull, 0x0ull);
    {   /* 008c5146 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c5148u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008c5148 RET 0x4 */
}
void fn_008c514b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008c514bu, 3u, 0x70c183ull, 0x0ull);
    {   /* 008c514b ADD ECX,0x70 */
        uint32_t a_ = c->r[1], b_ = 0x70u;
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
    s3_instruction(c, 0x008c514eu, 5u, 0x21cd0e9ull, 0x0ull);
    c->eip = 0x8c514eu; recomp_jump(c, 0x8e6e23u); return;  /* 008c514e JMP 0x8e6e23 */
}
void fn_008c5153(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008c5153u, 1u, 0x56ull, 0x0ull);
    {   /* 008c5153 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c5154u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008c5154 MOV ESI,ECX */
    s3_instruction(c, 0x008c5156u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 008c5156 CALL 0x8c5177 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c515bu);
        CALL_FN(008c5177);
    }
    s3_verify_return(c, 0x008c515bu);
    s3_instruction(c, 0x008c515bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 008c515b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c5160u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c5170; }  /* 008c5160 JE 0x8c5170 */
    s3_instruction(c, 0x008c5162u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 008c5162 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x008c5165u, 1u, 0x50ull, 0x0ull);
    {   /* 008c5165 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c5166u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008c5166 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008c516bu, 5u, 0xffb3e07de8ull, 0x0ull);
    {   /* 008c516b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x8c5170u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x008c5170u);
L_008c5170: ;
    s3_instruction(c, 0x008c5170u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 008c5170 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x008c5173u, 1u, 0x5eull, 0x0ull);
    {   /* 008c5173 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008c5174u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008c5174 RET 0x4 */
}
void fn_008c5177(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008c5177u, 5u, 0xad0609b8ull, 0x0ull);
    c->r[0] = 0xad0609u;  /* 008c5177 MOV EAX,0xad0609 */
    s3_instruction(c, 0x008c517cu, 5u, 0x19ba17e8ull, 0x0ull);
    {   /* 008c517c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c5181u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008c5181u);
    s3_instruction(c, 0x008c5181u, 1u, 0x51ull, 0x0ull);
    {   /* 008c5181 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c5182u, 1u, 0x56ull, 0x0ull);
    {   /* 008c5182 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c5183u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008c5183 MOV ESI,ECX */
    s3_instruction(c, 0x008c5185u, 7u, 0xb3b990f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3b990u));  /* 008c5185 MOV dword ptr [ESI + -0x8],0xb3b990 */
    s3_instruction(c, 0x008c518cu, 7u, 0xb3b944fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3b944u));  /* 008c518c MOV dword ptr [ESI + -0x4],0xb3b944 */
    s3_instruction(c, 0x008c5193u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 008c5193 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x008c5196u, 6u, 0xb3b94006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3b940u));  /* 008c5196 MOV dword ptr [ESI],0xb3b940 */
    s3_instruction(c, 0x008c519cu, 6u, 0x5808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x580u);  /* 008c519c LEA ECX,dword ptr [ESI + 0x580] */
    s3_instruction(c, 0x008c51a2u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 008c51a2 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008c51a9u, 5u, 0xffc63e01e8ull, 0x0ull);
    {   /* 008c51a9 CALL 0x528faf */
        c->r[4] -= 4; wr32(c->r[4], 0x8c51aeu);
        CALL_FN(00528faf);
    }
    s3_verify_return(c, 0x008c51aeu);
    s3_instruction(c, 0x008c51aeu, 3u, 0x6c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6cu);  /* 008c51ae LEA ECX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x008c51b1u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008c51b1 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008c51b5u, 5u, 0x219e9e8ull, 0x0ull);
    {   /* 008c51b5 CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c51bau);
        CALL_FN(008e6ba3);
    }
    s3_verify_return(c, 0x008c51bau);
    s3_instruction(c, 0x008c51bau, 3u, 0x644e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x64u);  /* 008c51ba LEA ECX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x008c51bdu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008c51bd MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008c51c1u, 5u, 0xffb6375fe8ull, 0x0ull);
    {   /* 008c51c1 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c51c6u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008c51c6u);
    s3_instruction(c, 0x008c51c6u, 7u, 0xbf10c82583ull, 0x0ull);
    {   /* 008c51c6 AND dword ptr [0xbf10c8],0x0 */
        uint32_t ad_ = 0xbf10c8u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c51cdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008c51cd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c51d1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008c51d1 MOV ECX,ESI */
    s3_instruction(c, 0x008c51d3u, 5u, 0x119260e8ull, 0x0ull);
    {   /* 008c51d3 CALL 0x9de438 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c51d8u);
        recomp_call(c, 0x9de438u);
    }
    s3_verify_return(c, 0x008c51d8u);
    s3_instruction(c, 0x008c51d8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008c51d8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008c51dbu, 1u, 0x5eull, 0x0ull);
    {   /* 008c51db POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008c51dcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008c51dc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008c51e3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008c51e3 LEAVE */
    s3_instruction(c, 0x008c51e4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008c51e4 RET */
}
static void body_008c545d(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x8c54e5u: goto L_008c54e5;
    default: break;
    }
    s3_instruction(c, 0x008c545du, 5u, 0xad063ab8ull, 0x0ull);
    c->r[0] = 0xad063au;  /* 008c545d MOV EAX,0xad063a */
    s3_instruction(c, 0x008c5462u, 5u, 0x19b731e8ull, 0x0ull);
    {   /* 008c5462 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c5467u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008c5467u);
    s3_instruction(c, 0x008c5467u, 1u, 0x51ull, 0x0ull);
    {   /* 008c5467 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c5468u, 1u, 0x57ull, 0x0ull);
    {   /* 008c5468 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c5469u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 008c5469 MOV EDI,ECX */
    s3_instruction(c, 0x008c546bu, 6u, 0x604878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x604u));  /* 008c546b MOV EAX,dword ptr [EDI + 0x604] */
    s3_instruction(c, 0x008c5471u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c5471 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c5473u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c5483; }  /* 008c5473 JE 0x8c5483 */
    s3_instruction(c, 0x008c5475u, 5u, 0xb7e8ull, 0x0ull);
    {   /* 008c5475 CALL 0x8c5531 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c547au);
        CALL_FN(008c5531);
    }
    s3_verify_return(c, 0x008c547au);
    s3_instruction(c, 0x008c547au, 7u, 0x5a4a783ull, 0x0ull);
    {   /* 008c547a AND dword ptr [EDI + 0x5a4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x5a4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c5481u, 2u, 0x62ebull, 0x0ull);
    goto L_008c54e5;  /* 008c5481 JMP 0x8c54e5 */
L_008c5483: ;
    s3_instruction(c, 0x008c5483u, 5u, 0x5a868ull, 0x0ull);
    {   /* 008c5483 PUSH 0x5a8 */
        uint32_t v_ = 0x5a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c5488u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008c5488 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008c548du, 5u, 0xffb3dbd3e8ull, 0x0ull);
    {   /* 008c548d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c5492u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008c5492u);
    TAIL_FN2(008c5492); return;
L_008c54e5: ;
    s3_instruction(c, 0x008c54e5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008c54e5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008c54e8u, 1u, 0x5full, 0x0ull);
    {   /* 008c54e8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008c54e9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008c54e9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008c54f0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008c54f0 LEAVE */
    s3_instruction(c, 0x008c54f1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008c54f1 RET */
}
void fn_008c545d(X86 *RECOMP_CTX c) { body_008c545d(c, 0u); }
void fn_008c54e5(X86 *RECOMP_CTX c) { body_008c545d(c, 0x8c54e5u); }
void fn_008c5492(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008c5492u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 008c5492 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x008c5495u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008c5495 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c5499u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c5499 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c549bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c54c2; }  /* 008c549b JE 0x8c54c2 */
    s3_instruction(c, 0x008c549du, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 008c549d MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x008c54a0u, 1u, 0x56ull, 0x0ull);
    {   /* 008c54a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c54a1u, 3u, 0x4778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x4u);  /* 008c54a1 LEA ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x008c54a4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008c54a4 MOV ECX,ESI */
    s3_instruction(c, 0x008c54a6u, 3u, 0x3050ffull, 0x0ull);
    {   /* 008c54a6 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x8c54a9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c54a9u);
    s3_instruction(c, 0x008c54a9u, 5u, 0x9005ull, 0x0ull);
    {   /* 008c54a9 ADD EAX,0x90 */
        uint32_t a_ = c->r[0], b_ = 0x90u;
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
    s3_instruction(c, 0x008c54aeu, 1u, 0x50ull, 0x0ull);
    {   /* 008c54ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c54afu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008c54af MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008c54b1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008c54b1 MOV ECX,ESI */
    s3_instruction(c, 0x008c54b3u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 008c54b3 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8c54b6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c54b6u);
    s3_instruction(c, 0x008c54b6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008c54b6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008c54b9u, 1u, 0x50ull, 0x0ull);
    {   /* 008c54b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c54bau, 5u, 0xfffffbf5e8ull, 0x0ull);
    {   /* 008c54ba CALL 0x8c50b4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c54bfu);
        CALL_FN(008c50b4);
    }
    s3_verify_return(c, 0x008c54bfu);
    s3_instruction(c, 0x008c54bfu, 1u, 0x5eull, 0x0ull);
    {   /* 008c54bf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008c54c0u, 2u, 0x2ebull, 0x0ull);
    goto L_008c54c4;  /* 008c54c0 JMP 0x8c54c4 */
L_008c54c2: ;
    s3_instruction(c, 0x008c54c2u, 2u, 0xc033ull, 0x0ull);
    {   /* 008c54c2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008c54c4: ;
    s3_instruction(c, 0x008c54c4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008c54c4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c54c8u, 1u, 0x50ull, 0x0ull);
    {   /* 008c54c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c54c9u, 6u, 0x6008f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x600u);  /* 008c54c9 LEA ECX,dword ptr [EDI + 0x600] */
    s3_instruction(c, 0x008c54cfu, 5u, 0x33e8e8ull, 0x0ull);
    {   /* 008c54cf CALL 0x8c88bc */
        c->r[4] -= 4; wr32(c->r[4], 0x8c54d4u);
        CALL_FN(008c88bc);
    }
    s3_verify_return(c, 0x008c54d4u);
    s3_instruction(c, 0x008c54d4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008c54d4 MOV ECX,EDI */
    s3_instruction(c, 0x008c54d6u, 5u, 0x56e8ull, 0x0ull);
    {   /* 008c54d6 CALL 0x8c5531 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c54dbu);
        CALL_FN(008c5531);
    }
    s3_verify_return(c, 0x008c54dbu);
    s3_instruction(c, 0x008c54dbu, 10u, 0x1000005a487c7ull, 0x0ull);
    wr32((c->r[7] + 0x5a4u), (uint32_t)(0x1u));  /* 008c54db MOV dword ptr [EDI + 0x5a4],0x1 */
    TAIL_FN(008c54e5); return;
}
void fn_008c5531(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008c5531u, 5u, 0xad06a4b8ull, 0x0ull);
    c->r[0] = 0xad06a4u;  /* 008c5531 MOV EAX,0xad06a4 */
    s3_instruction(c, 0x008c5536u, 5u, 0x19b65de8ull, 0x0ull);
    {   /* 008c5536 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c553bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008c553bu);
    s3_instruction(c, 0x008c553bu, 3u, 0x48ec83ull, 0x0ull);
    {   /* 008c553b SUB ESP,0x48 */
        uint32_t a_ = c->r[4], b_ = 0x48u;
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
    s3_instruction(c, 0x008c553eu, 1u, 0x53ull, 0x0ull);
    {   /* 008c553e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c553fu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 008c553f MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x008c5542u, 6u, 0x604898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x604u));  /* 008c5542 MOV ECX,dword ptr [ECX + 0x604] */
    s3_instruction(c, 0x008c5548u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008c5548 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c554au, 2u, 0xcb3bull, 0x0ull);
    {   /* 008c554a CMP ECX,EBX */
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
    s3_instruction(c, 0x008c554cu, 1u, 0x56ull, 0x0ull);
    {   /* 008c554c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c554du, 1u, 0x57ull, 0x0ull);
    {   /* 008c554d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c554eu, 6u, 0x2e2840full, 0x0ull);
    if (c->eflags_zf) { goto L_008c5836; }  /* 008c554e JE 0x8c5836 */
    s3_instruction(c, 0x008c5554u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008c5554 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008c5557u, 1u, 0x50ull, 0x0ull);
    {   /* 008c5557 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c5558u, 5u, 0xffb610a7e8ull, 0x0ull);
    {   /* 008c5558 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c555du);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x008c555du);
    s3_instruction(c, 0x008c555du, 3u, 0xf05d39ull, 0x0ull);
    {   /* 008c555d CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x008c5560u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008c5560 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008c5563u, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 008c5563 MOV EDI,0x80004003 */
    s3_instruction(c, 0x008c5568u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008c5570; }  /* 008c5568 JNE 0x8c5570 */
    s3_instruction(c, 0x008c556au, 1u, 0x57ull, 0x0ull);
    {   /* 008c556a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c556bu, 5u, 0x19a874e8ull, 0x0ull);
    {   /* 008c556b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c5570u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c5570u);
L_008c5570: ;
    s3_instruction(c, 0x008c5570u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008c5570 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008c5573u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008c5573 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008c5576u, 1u, 0x50ull, 0x0ull);
    {   /* 008c5576 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c5577u, 5u, 0xffb7b6d8e8ull, 0x0ull);
    {   /* 008c5577 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c557cu);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x008c557cu);
    s3_instruction(c, 0x008c557cu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008c557c MOV ESI,EAX */
    s3_instruction(c, 0x008c557eu, 2u, 0x1e39ull, 0x0ull);
    {   /* 008c557e CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x008c5580u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008c5580 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008c5584u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008c558c; }  /* 008c5584 JNE 0x8c558c */
    s3_instruction(c, 0x008c5586u, 1u, 0x57ull, 0x0ull);
    {   /* 008c5586 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c5587u, 5u, 0x19a858e8ull, 0x0ull);
    {   /* 008c5587 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c558cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c558cu);
L_008c558c: ;
    s3_instruction(c, 0x008c558cu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 008c558c MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x008c558eu, 5u, 0xffb6055ce8ull, 0x0ull);
    {   /* 008c558e CALL 0x425aef */
        c->r[4] -= 4; wr32(c->r[4], 0x8c5593u);
        recomp_call(c, 0x425aefu);
    }
    s3_verify_return(c, 0x008c5593u);
    s3_instruction(c, 0x008c5593u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008c5593 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c5597u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008c5597 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008c559au, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008c559a MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008c559du, 5u, 0xffb500fce8ull, 0x0ull);
    {   /* 008c559d CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x8c55a2u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x008c55a2u);
    s3_instruction(c, 0x008c55a2u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 008c55a2 CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x008c55a5u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008c55ad; }  /* 008c55a5 JNE 0x8c55ad */
    s3_instruction(c, 0x008c55a7u, 1u, 0x57ull, 0x0ull);
    {   /* 008c55a7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c55a8u, 5u, 0x19a837e8ull, 0x0ull);
    {   /* 008c55a8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c55adu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c55adu);
L_008c55ad: ;
    s3_instruction(c, 0x008c55adu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008c55ad MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008c55b0u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008c55b0 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008c55b3u, 1u, 0x50ull, 0x0ull);
    {   /* 008c55b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c55b4u, 5u, 0xffb7b69be8ull, 0x0ull);
    {   /* 008c55b4 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c55b9u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x008c55b9u);
    s3_instruction(c, 0x008c55b9u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008c55b9 MOV ESI,EAX */
    s3_instruction(c, 0x008c55bbu, 2u, 0x1e39ull, 0x0ull);
    {   /* 008c55bb CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x008c55bdu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008c55bd MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008c55c1u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008c55c9; }  /* 008c55c1 JNE 0x8c55c9 */
    s3_instruction(c, 0x008c55c3u, 1u, 0x57ull, 0x0ull);
    {   /* 008c55c3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c55c4u, 5u, 0x19a81be8ull, 0x0ull);
    {   /* 008c55c4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c55c9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c55c9u);
L_008c55c9: ;
    s3_instruction(c, 0x008c55c9u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 008c55c9 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x008c55cbu, 5u, 0xffb60546e8ull, 0x0ull);
    {   /* 008c55cb CALL 0x425b16 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c55d0u);
        recomp_call(c, 0x425b16u);
    }
    s3_verify_return(c, 0x008c55d0u);
    s3_instruction(c, 0x008c55d0u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008c55d0 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c55d4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008c55d4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008c55d7u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 008c55d7 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x008c55dau, 5u, 0xffb500bfe8ull, 0x0ull);
    {   /* 008c55da CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x8c55dfu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x008c55dfu);
    s3_instruction(c, 0x008c55dfu, 3u, 0xf05d39ull, 0x0ull);
    {   /* 008c55df CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x008c55e2u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008c55ea; }  /* 008c55e2 JNE 0x8c55ea */
    s3_instruction(c, 0x008c55e4u, 1u, 0x57ull, 0x0ull);
    {   /* 008c55e4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c55e5u, 5u, 0x19a7fae8ull, 0x0ull);
    {   /* 008c55e5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c55eau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c55eau);
L_008c55ea: ;
    s3_instruction(c, 0x008c55eau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008c55ea MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008c55edu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008c55ed LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008c55f0u, 1u, 0x50ull, 0x0ull);
    {   /* 008c55f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c55f1u, 5u, 0xffb7b65ee8ull, 0x0ull);
    {   /* 008c55f1 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c55f6u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x008c55f6u);
    s3_instruction(c, 0x008c55f6u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008c55f6 MOV ESI,EAX */
    s3_instruction(c, 0x008c55f8u, 2u, 0x1e39ull, 0x0ull);
    {   /* 008c55f8 CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x008c55fau, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008c55fa MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008c55feu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008c5606; }  /* 008c55fe JNE 0x8c5606 */
    s3_instruction(c, 0x008c5600u, 1u, 0x57ull, 0x0ull);
    {   /* 008c5600 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c5601u, 5u, 0x19a7dee8ull, 0x0ull);
    {   /* 008c5601 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c5606u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c5606u);
L_008c5606: ;
    s3_instruction(c, 0x008c5606u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 008c5606 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x008c5608u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 008c5608 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x008c560bu, 1u, 0x50ull, 0x0ull);
    {   /* 008c560b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c560cu, 5u, 0xffb7c490e8ull, 0x0ull);
    {   /* 008c560c CALL 0x441aa1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c5611u);
        recomp_call(c, 0x441aa1u);
    }
    s3_verify_return(c, 0x008c5611u);
    s3_instruction(c, 0x008c5611u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008c5611 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008c5614u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008c5614 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008c5618u, 5u, 0xffb50081e8ull, 0x0ull);
    {   /* 008c5618 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x8c561du);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x008c561du);
    s3_instruction(c, 0x008c561du, 3u, 0xf05d39ull, 0x0ull);
    {   /* 008c561d CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x008c5620u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008c5628; }  /* 008c5620 JNE 0x8c5628 */
    s3_instruction(c, 0x008c5622u, 1u, 0x57ull, 0x0ull);
    {   /* 008c5622 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c5623u, 5u, 0x19a7bce8ull, 0x0ull);
    {   /* 008c5623 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c5628u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c5628u);
L_008c5628: ;
    s3_instruction(c, 0x008c5628u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008c5628 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008c562bu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 008c562b LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008c562eu, 1u, 0x50ull, 0x0ull);
    {   /* 008c562e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c562fu, 5u, 0xffb7b620e8ull, 0x0ull);
    {   /* 008c562f CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c5634u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x008c5634u);
    s3_instruction(c, 0x008c5634u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008c5634 MOV ESI,EAX */
    s3_instruction(c, 0x008c5636u, 2u, 0x1e39ull, 0x0ull);
    {   /* 008c5636 CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x008c5638u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008c5638 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008c563cu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008c5644; }  /* 008c563c JNE 0x8c5644 */
    s3_instruction(c, 0x008c563eu, 1u, 0x57ull, 0x0ull);
    {   /* 008c563e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c563fu, 5u, 0x19a7a0e8ull, 0x0ull);
    {   /* 008c563f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c5644u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c5644u);
L_008c5644: ;
    s3_instruction(c, 0x008c5644u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 008c5644 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x008c5646u, 5u, 0xbf0b70beull, 0x0ull);
    c->r[6] = 0xbf0b70u;  /* 008c5646 MOV ESI,0xbf0b70 */
    s3_instruction(c, 0x008c564bu, 3u, 0xbc7d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffbcu);  /* 008c564b LEA EDI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008c564eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008c564e MOVSD */
    s3_instruction(c, 0x008c564fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008c564f MOVSD */
    s3_instruction(c, 0x008c5650u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 008c5650 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x008c5652u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008c5652 MOVSD */
    s3_instruction(c, 0x008c5653u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008c5653 MOVSD */
    s3_instruction(c, 0x008c5654u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008c5654 SUB ESP,0x10 */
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
    s3_instruction(c, 0x008c5657u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008c5657 MOV EDI,ESP */
    s3_instruction(c, 0x008c5659u, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 008c5659 LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008c565cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008c565c MOVSD */
    s3_instruction(c, 0x008c565du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008c565d MOVSD */
    s3_instruction(c, 0x008c565eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008c565e MOVSD */
    s3_instruction(c, 0x008c565fu, 1u, 0x53ull, 0x0ull);
    {   /* 008c565f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c5660u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008c5660 MOVSD */
    s3_instruction(c, 0x008c5661u, 3u, 0x6450ffull, 0x0ull);
    {   /* 008c5661 CALL dword ptr [EAX + 0x64] */
        uint32_t t_ = rd32((c->r[0] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x8c5664u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c5664u);
    s3_instruction(c, 0x008c5664u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c5664 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c5666u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c5674; }  /* 008c5666 JGE 0x8c5674 */
    s3_instruction(c, 0x008c5668u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 008c5668 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c566du, 1u, 0x53ull, 0x0ull);
    {   /* 008c566d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c566eu, 1u, 0x50ull, 0x0ull);
    {   /* 008c566e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c566fu, 5u, 0x19a77ee8ull, 0x0ull);
    {   /* 008c566f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c5674u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008c5674u);
L_008c5674: ;
    s3_instruction(c, 0x008c5674u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 008c5674 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008c5677u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008c5677 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008c567bu, 5u, 0xffb5001ee8ull, 0x0ull);
    {   /* 008c567b CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x8c5680u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x008c5680u);
    s3_instruction(c, 0x008c5680u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 008c5680 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008c5683u, 1u, 0x50ull, 0x0ull);
    {   /* 008c5683 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c5684u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008c5684 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008c5687u, 5u, 0xffb62b6fe8ull, 0x0ull);
    {   /* 008c5687 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x8c568cu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x008c568cu);
    s3_instruction(c, 0x008c568cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c568c MOV ECX,EAX */
    s3_instruction(c, 0x008c568eu, 5u, 0xffb7b5c1e8ull, 0x0ull);
    {   /* 008c568e CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c5693u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x008c5693u);
    s3_instruction(c, 0x008c5693u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 008c5693 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x008c5696u, 1u, 0x51ull, 0x0ull);
    {   /* 008c5696 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c5697u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c5697 MOV ECX,EAX */
    s3_instruction(c, 0x008c5699u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008c5699 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008c569du, 5u, 0xffb6d558e8ull, 0x0ull);
    {   /* 008c569d CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x8c56a2u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x008c56a2u);
    s3_instruction(c, 0x008c56a2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c56a2 MOV ECX,EAX */
    s3_instruction(c, 0x008c56a4u, 5u, 0xffb71df4e8ull, 0x0ull);
    {   /* 008c56a4 CALL 0x43749d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c56a9u);
        recomp_call(c, 0x43749du);
    }
    s3_verify_return(c, 0x008c56a9u);
    s3_instruction(c, 0x008c56a9u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 008c56a9 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008c56acu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008c56ac MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008c56b0u, 5u, 0xffb4ffe9e8ull, 0x0ull);
    {   /* 008c56b0 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x8c56b5u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x008c56b5u);
    s3_instruction(c, 0x008c56b5u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 008c56b5 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x008c56bau, 1u, 0x56ull, 0x0ull);
    {   /* 008c56ba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c56bbu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 008c56bb LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008c56beu, 5u, 0xffb614c2e8ull, 0x0ull);
    {   /* 008c56be CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c56c3u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x008c56c3u);
    s3_instruction(c, 0x008c56c3u, 1u, 0x56ull, 0x0ull);
    {   /* 008c56c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c56c4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 008c56c4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008c56c7u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008c56c7 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008c56cbu, 5u, 0xffb614b5e8ull, 0x0ull);
    {   /* 008c56cb CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c56d0u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x008c56d0u);
    s3_instruction(c, 0x008c56d0u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 008c56d0 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008c56d3u, 1u, 0x50ull, 0x0ull);
    {   /* 008c56d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c56d4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008c56d4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008c56d7u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008c56d7 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008c56dbu, 5u, 0xffb62b1be8ull, 0x0ull);
    {   /* 008c56db CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x8c56e0u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x008c56e0u);
    s3_instruction(c, 0x008c56e0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c56e0 MOV ECX,EAX */
    s3_instruction(c, 0x008c56e2u, 5u, 0xffb7b56de8ull, 0x0ull);
    {   /* 008c56e2 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c56e7u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x008c56e7u);
    s3_instruction(c, 0x008c56e7u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 008c56e7 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008c56eau, 1u, 0x51ull, 0x0ull);
    {   /* 008c56ea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c56ebu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 008c56eb LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008c56eeu, 1u, 0x51ull, 0x0ull);
    {   /* 008c56ee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c56efu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 008c56ef PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c56f2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c56f2 MOV ECX,EAX */
    s3_instruction(c, 0x008c56f4u, 3u, 0xe875ffull, 0x0ull);
    {   /* 008c56f4 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c56f7u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008c56f7 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008c56fbu, 5u, 0xffb6d4fae8ull, 0x0ull);
    {   /* 008c56fb CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x8c5700u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x008c5700u);
    s3_instruction(c, 0x008c5700u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c5700 MOV ECX,EAX */
    s3_instruction(c, 0x008c5702u, 5u, 0xffb6d526e8ull, 0x0ull);
    {   /* 008c5702 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c5707u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x008c5707u);
    s3_instruction(c, 0x008c5707u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 008c5707 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008c570au, 5u, 0xffb4ff8fe8ull, 0x0ull);
    {   /* 008c570a CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x8c570fu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x008c570fu);
    s3_instruction(c, 0x008c570fu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008c570f LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008c5712u, 1u, 0x50ull, 0x0ull);
    {   /* 008c5712 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c5713u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008c5713 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008c5717u, 5u, 0xffb3d201e8ull, 0x0ull);
    {   /* 008c5717 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c571cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008c571cu);
    s3_instruction(c, 0x008c571cu, 2u, 0xc085ull, 0x0ull);
    {   /* 008c571c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c571eu, 1u, 0x59ull, 0x0ull);
    {   /* 008c571e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c571fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c5727; }  /* 008c571f JGE 0x8c5727 */
    s3_instruction(c, 0x008c5721u, 1u, 0x50ull, 0x0ull);
    {   /* 008c5721 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c5722u, 5u, 0x19a6bde8ull, 0x0ull);
    {   /* 008c5722 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c5727u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c5727u);
L_008c5727: ;
    s3_instruction(c, 0x008c5727u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 008c5727 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008c572au, 1u, 0x50ull, 0x0ull);
    {   /* 008c572a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c572bu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008c572b MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008c572fu, 5u, 0xffb3d1e9e8ull, 0x0ull);
    {   /* 008c572f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c5734u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008c5734u);
    s3_instruction(c, 0x008c5734u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c5734 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c5736u, 1u, 0x59ull, 0x0ull);
    {   /* 008c5736 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c5737u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c573f; }  /* 008c5737 JGE 0x8c573f */
    s3_instruction(c, 0x008c5739u, 1u, 0x50ull, 0x0ull);
    {   /* 008c5739 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c573au, 5u, 0x19a6a5e8ull, 0x0ull);
    {   /* 008c573a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c573fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c573fu);
L_008c573f: ;
    s3_instruction(c, 0x008c573fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008c573f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008c5742u, 3u, 0x4788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x4u);  /* 008c5742 LEA EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008c5745u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 008c5745 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x008c5747u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008c5747 MOV ECX,EDI */
    s3_instruction(c, 0x008c5749u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 008c5749 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8c574cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c574cu);
    s3_instruction(c, 0x008c574cu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 008c574c MOV EBX,EAX */
    s3_instruction(c, 0x008c574eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008c574e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008c5751u, 6u, 0x638808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x638u));  /* 008c5751 MOV EAX,dword ptr [EAX + 0x638] */
    s3_instruction(c, 0x008c5757u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 008c5757 NEG EAX */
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
    s3_instruction(c, 0x008c5759u, 2u, 0xc01bull, 0x0ull);
    {   /* 008c5759 SBB EAX,EAX */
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
    s3_instruction(c, 0x008c575bu, 5u, 0xffffff5625ull, 0x0ull);
    {   /* 008c575b AND EAX,0xffffff56 */
        uint32_t r_ = (c->r[0] & 0xffffff56u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c5760u, 5u, 0xaa05ull, 0x0ull);
    {   /* 008c5760 ADD EAX,0xaa */
        uint32_t a_ = c->r[0], b_ = 0xaau;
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
    s3_instruction(c, 0x008c5765u, 2u, 0xd803ull, 0x0ull);
    {   /* 008c5765 ADD EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c5767u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 008c5767 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008c576au, 2u, 0xc32bull, 0x0ull);
    {   /* 008c576a SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x008c576cu, 1u, 0x50ull, 0x0ull);
    {   /* 008c576c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c576du, 5u, 0x19c2c1e8ull, 0x0ull);
    {   /* 008c576d CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c5772u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x008c5772u);
    s3_instruction(c, 0x008c5772u, 1u, 0x59ull, 0x0ull);
    {   /* 008c5772 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c5773u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 008c5773 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008c5776u, 6u, 0x63c8189ull, 0x0ull);
    wr32((c->r[1] + 0x63cu), (uint32_t)(c->r[0]));  /* 008c5776 MOV dword ptr [ECX + 0x63c],EAX */
    s3_instruction(c, 0x008c577cu, 1u, 0x56ull, 0x0ull);
    {   /* 008c577c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c577du, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 008c577d LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008c5780u, 5u, 0xffb61400e8ull, 0x0ull);
    {   /* 008c5780 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c5785u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x008c5785u);
    s3_instruction(c, 0x008c5785u, 2u, 0x36aull, 0x0ull);
    {   /* 008c5785 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c5787u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008c5787 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008c578au, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008c578a MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008c578eu, 5u, 0xffb62a68e8ull, 0x0ull);
    {   /* 008c578e CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x8c5793u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x008c5793u);
    s3_instruction(c, 0x008c5793u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c5793 MOV ECX,EAX */
    s3_instruction(c, 0x008c5795u, 5u, 0xffb71cdce8ull, 0x0ull);
    {   /* 008c5795 CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c579au);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x008c579au);
    s3_instruction(c, 0x008c579au, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 008c579a MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008c579du, 6u, 0x63c8603ull, 0x0ull);
    {   /* 008c579d ADD EAX,dword ptr [ESI + 0x63c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x63cu));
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
    s3_instruction(c, 0x008c57a3u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 008c57a3 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008c57a6u, 1u, 0x50ull, 0x0ull);
    {   /* 008c57a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c57a7u, 5u, 0xffb5f3e5e8ull, 0x0ull);
    {   /* 008c57a7 CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c57acu);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x008c57acu);
    s3_instruction(c, 0x008c57acu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008c57ac LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008c57afu, 1u, 0x50ull, 0x0ull);
    {   /* 008c57af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c57b0u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 008c57b0 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008c57b3u, 1u, 0x50ull, 0x0ull);
    {   /* 008c57b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c57b4u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 008c57b4 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x008c57b6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008c57b6 MOV ECX,EDI */
    s3_instruction(c, 0x008c57b8u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008c57b8 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008c57bcu, 3u, 0x3050ffull, 0x0ull);
    {   /* 008c57bc CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x8c57bfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c57bfu);
    s3_instruction(c, 0x008c57bfu, 5u, 0x9005ull, 0x0ull);
    {   /* 008c57bf ADD EAX,0x90 */
        uint32_t a_ = c->r[0], b_ = 0x90u;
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
    s3_instruction(c, 0x008c57c4u, 1u, 0x50ull, 0x0ull);
    {   /* 008c57c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c57c5u, 1u, 0x53ull, 0x0ull);
    {   /* 008c57c5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c57c6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008c57c6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008c57c9u, 5u, 0xffb62a2de8ull, 0x0ull);
    {   /* 008c57c9 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x8c57ceu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x008c57ceu);
    s3_instruction(c, 0x008c57ceu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c57ce MOV ECX,EAX */
    s3_instruction(c, 0x008c57d0u, 5u, 0xffb6d458e8ull, 0x0ull);
    {   /* 008c57d0 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c57d5u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x008c57d5u);
    s3_instruction(c, 0x008c57d5u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 008c57d5 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x008c57d8u, 1u, 0x50ull, 0x0ull);
    {   /* 008c57d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c57d9u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008c57d9 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008c57ddu, 5u, 0xffb3d13be8ull, 0x0ull);
    {   /* 008c57dd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c57e2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008c57e2u);
    s3_instruction(c, 0x008c57e2u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c57e2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c57e4u, 1u, 0x59ull, 0x0ull);
    {   /* 008c57e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c57e5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c57ed; }  /* 008c57e5 JGE 0x8c57ed */
    s3_instruction(c, 0x008c57e7u, 1u, 0x50ull, 0x0ull);
    {   /* 008c57e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c57e8u, 5u, 0x19a5f7e8ull, 0x0ull);
    {   /* 008c57e8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c57edu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c57edu);
L_008c57ed: ;
    s3_instruction(c, 0x008c57edu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 008c57ed LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008c57f0u, 1u, 0x50ull, 0x0ull);
    {   /* 008c57f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c57f1u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008c57f1 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008c57f5u, 5u, 0xffb3d123e8ull, 0x0ull);
    {   /* 008c57f5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c57fau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008c57fau);
    s3_instruction(c, 0x008c57fau, 2u, 0xc085ull, 0x0ull);
    {   /* 008c57fa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c57fcu, 1u, 0x59ull, 0x0ull);
    {   /* 008c57fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c57fdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c5805; }  /* 008c57fd JGE 0x8c5805 */
    s3_instruction(c, 0x008c57ffu, 1u, 0x50ull, 0x0ull);
    {   /* 008c57ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c5800u, 5u, 0x19a5dfe8ull, 0x0ull);
    {   /* 008c5800 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c5805u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c5805u);
L_008c5805: ;
    s3_instruction(c, 0x008c5805u, 2u, 0xc033ull, 0x0ull);
    {   /* 008c5805 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c5807u, 6u, 0x6388639ull, 0x0ull);
    {   /* 008c5807 CMP dword ptr [ESI + 0x638],EAX */
        uint32_t ad_ = (c->r[6] + 0x638u);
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
    s3_instruction(c, 0x008c580du, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 008c580d SETE AL */
    s3_instruction(c, 0x008c5810u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008c5810 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c5814u, 6u, 0x6388689ull, 0x0ull);
    wr32((c->r[6] + 0x638u), (uint32_t)(c->r[0]));  /* 008c5814 MOV dword ptr [ESI + 0x638],EAX */
    s3_instruction(c, 0x008c581au, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 008c581a LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x008c581du, 1u, 0x50ull, 0x0ull);
    {   /* 008c581d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c581eu, 5u, 0xffb3d0fae8ull, 0x0ull);
    {   /* 008c581e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8c5823u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008c5823u);
    s3_instruction(c, 0x008c5823u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c5823 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c5825u, 1u, 0x59ull, 0x0ull);
    {   /* 008c5825 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008c5826u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008c582e; }  /* 008c5826 JGE 0x8c582e */
    s3_instruction(c, 0x008c5828u, 1u, 0x50ull, 0x0ull);
    {   /* 008c5828 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c5829u, 5u, 0x19a5b6e8ull, 0x0ull);
    {   /* 008c5829 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c582eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008c582eu);
L_008c582e: ;
    s3_instruction(c, 0x008c582eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008c582e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008c5831u, 5u, 0xffb4fe8fe8ull, 0x0ull);
    {   /* 008c5831 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c5836u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x008c5836u);
L_008c5836: ;
    s3_instruction(c, 0x008c5836u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008c5836 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008c5839u, 1u, 0x5full, 0x0ull);
    {   /* 008c5839 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008c583au, 1u, 0x5eull, 0x0ull);
    {   /* 008c583a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008c583bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008c583b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008c5842u, 1u, 0x5bull, 0x0ull);
    {   /* 008c5842 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008c5843u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008c5843 LEAVE */
    s3_instruction(c, 0x008c5844u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008c5844 RET */
}
void fn_008c88bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008c88bcu, 1u, 0x55ull, 0x0ull);
    {   /* 008c88bc PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c88bdu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 008c88bd MOV EBP,ESP */
    s3_instruction(c, 0x008c88bfu, 1u, 0x51ull, 0x0ull);
    {   /* 008c88bf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c88c0u, 1u, 0x51ull, 0x0ull);
    {   /* 008c88c0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c88c1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008c88c1 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008c88c4u, 1u, 0x56ull, 0x0ull);
    {   /* 008c88c4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c88c5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008c88c5 MOV ESI,ECX */
    s3_instruction(c, 0x008c88c7u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 008c88c7 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x008c88cau, 2u, 0xd8f7ull, 0x0ull);
    {   /* 008c88ca NEG EAX */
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
    s3_instruction(c, 0x008c88ccu, 2u, 0xc01bull, 0x0ull);
    {   /* 008c88cc SBB EAX,EAX */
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
    s3_instruction(c, 0x008c88ceu, 2u, 0xc123ull, 0x0ull);
    {   /* 008c88ce AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c88d0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c88d0 MOV ECX,EAX */
    s3_instruction(c, 0x008c88d2u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 008c88d2 ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x008c88d5u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 008c88d5 NEG ECX */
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
    s3_instruction(c, 0x008c88d7u, 2u, 0xc91bull, 0x0ull);
    {   /* 008c88d7 SBB ECX,ECX */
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
    s3_instruction(c, 0x008c88d9u, 2u, 0xc823ull, 0x0ull);
    {   /* 008c88d9 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c88dbu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 008c88db MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x008c88deu, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 008c88de LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x008c88e1u, 5u, 0x36e8ull, 0x0ull);
    {   /* 008c88e1 CALL 0x8c891c */
        c->r[4] -= 4; wr32(c->r[4], 0x8c88e6u);
        CALL_FN(008c891c);
    }
    s3_verify_return(c, 0x008c88e6u);
    s3_instruction(c, 0x008c88e6u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 008c88e6 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x008c88e9u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 008c88e9 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008c88ecu, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 008c88ec MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x008c88efu, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 008c88ef LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x008c88f2u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 008c88f2 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x008c88f5u, 5u, 0xce8ull, 0x0ull);
    {   /* 008c88f5 CALL 0x8c8906 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c88fau);
        CALL_FN(008c8906);
    }
    s3_verify_return(c, 0x008c88fau);
    s3_instruction(c, 0x008c88fau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008c88fa MOV EAX,ESI */
    s3_instruction(c, 0x008c88fcu, 1u, 0x5eull, 0x0ull);
    {   /* 008c88fc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008c88fdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008c88fd LEAVE */
    s3_instruction(c, 0x008c88feu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008c88fe RET 0x4 */
}
void fn_008c8906(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008c8906u, 1u, 0x56ull, 0x0ull);
    {   /* 008c8906 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c8907u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008c8907 MOV ESI,ECX */
    s3_instruction(c, 0x008c8909u, 4u, 0x47e83ull, 0x0ull);
    {   /* 008c8909 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x008c890du, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c891a; }  /* 008c890d JE 0x8c891a */
    s3_instruction(c, 0x008c890fu, 2u, 0x6aull, 0x0ull);
    {   /* 008c890f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c8911u, 5u, 0x23e8ull, 0x0ull);
    {   /* 008c8911 CALL 0x8c8939 */
        c->r[4] -= 4; wr32(c->r[4], 0x8c8916u);
        CALL_FN(008c8939);
    }
    s3_verify_return(c, 0x008c8916u);
    s3_instruction(c, 0x008c8916u, 4u, 0x46683ull, 0x0ull);
    {   /* 008c8916 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008c891a: ;
    s3_instruction(c, 0x008c891au, 1u, 0x5eull, 0x0ull);
    {   /* 008c891a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008c891bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008c891b RET */
}
void fn_008c891c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008c891cu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 008c891c MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x008c891fu, 2u, 0xc085ull, 0x0ull);
    {   /* 008c891f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c8921u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c8938; }  /* 008c8921 JE 0x8c8938 */
    s3_instruction(c, 0x008c8923u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c8923 MOV ECX,EAX */
    s3_instruction(c, 0x008c8925u, 3u, 0x8c083ull, 0x0ull);
    {   /* 008c8925 ADD EAX,0x8 */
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
    s3_instruction(c, 0x008c8928u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 008c8928 NEG ECX */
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
    s3_instruction(c, 0x008c892au, 2u, 0xc91bull, 0x0ull);
    {   /* 008c892a SBB ECX,ECX */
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
    s3_instruction(c, 0x008c892cu, 2u, 0xc823ull, 0x0ull);
    {   /* 008c892c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c892eu, 3u, 0x4c183ull, 0x0ull);
    {   /* 008c892e ADD ECX,0x4 */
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
    s3_instruction(c, 0x008c8931u, 1u, 0x51ull, 0x0ull);
    {   /* 008c8931 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c8932u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 008c8932 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x8c8938u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c8938u);
L_008c8938: ;
    s3_instruction(c, 0x008c8938u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008c8938 RET */
}
void fn_008c8939(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008c8939u, 1u, 0x56ull, 0x0ull);
    {   /* 008c8939 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c893au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008c893a MOV ESI,ECX */
    s3_instruction(c, 0x008c893cu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 008c893c MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008c893fu, 2u, 0xc085ull, 0x0ull);
    {   /* 008c893f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c8941u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c8948; }  /* 008c8941 JE 0x8c8948 */
    s3_instruction(c, 0x008c8943u, 3u, 0x8c083ull, 0x0ull);
    {   /* 008c8943 ADD EAX,0x8 */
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
    s3_instruction(c, 0x008c8946u, 2u, 0x2ebull, 0x0ull);
    goto L_008c894a;  /* 008c8946 JMP 0x8c894a */
L_008c8948: ;
    s3_instruction(c, 0x008c8948u, 2u, 0xc033ull, 0x0ull);
    {   /* 008c8948 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008c894a: ;
    s3_instruction(c, 0x008c894au, 3u, 0x4c083ull, 0x0ull);
    {   /* 008c894a ADD EAX,0x4 */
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
    s3_instruction(c, 0x008c894du, 1u, 0x50ull, 0x0ull);
    {   /* 008c894d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c894eu, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 008c894e CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x8c8954u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c8954u);
    s3_instruction(c, 0x008c8954u, 2u, 0xc085ull, 0x0ull);
    {   /* 008c8954 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c8956u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008c8985; }  /* 008c8956 JNE 0x8c8985 */
    s3_instruction(c, 0x008c8958u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 008c8958 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008c895bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008c895b MOV ECX,EAX */
    s3_instruction(c, 0x008c895du, 3u, 0x8c083ull, 0x0ull);
    {   /* 008c895d ADD EAX,0x8 */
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
    s3_instruction(c, 0x008c8960u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 008c8960 NEG ECX */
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
    s3_instruction(c, 0x008c8962u, 2u, 0xc91bull, 0x0ull);
    {   /* 008c8962 SBB ECX,ECX */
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
    s3_instruction(c, 0x008c8964u, 2u, 0xc823ull, 0x0ull);
    {   /* 008c8964 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c8966u, 3u, 0x4c183ull, 0x0ull);
    {   /* 008c8966 ADD ECX,0x4 */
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
    s3_instruction(c, 0x008c8969u, 1u, 0x51ull, 0x0ull);
    {   /* 008c8969 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c896au, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 008c896a CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x8c8970u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008c8970u);
    s3_instruction(c, 0x008c8970u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 008c8970 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008c8973u, 2u, 0xf685ull, 0x0ull);
    {   /* 008c8973 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008c8975u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008c897c; }  /* 008c8975 JE 0x8c897c */
    s3_instruction(c, 0x008c8977u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 008c8977 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x008c897au, 2u, 0x2ebull, 0x0ull);
    goto L_008c897e;  /* 008c897a JMP 0x8c897e */
L_008c897c: ;
    s3_instruction(c, 0x008c897cu, 2u, 0xc033ull, 0x0ull);
    {   /* 008c897c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008c897e: ;
    s3_instruction(c, 0x008c897eu, 1u, 0x50ull, 0x0ull);
    {   /* 008c897e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008c897fu, 5u, 0xffb3a3aae8ull, 0x0ull);
    {   /* 008c897f CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x8c8984u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x008c8984u);
    s3_instruction(c, 0x008c8984u, 1u, 0x59ull, 0x0ull);
    {   /* 008c8984 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008c8985: ;
    s3_instruction(c, 0x008c8985u, 1u, 0x5eull, 0x0ull);
    {   /* 008c8985 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008c8986u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008c8986 RET 0x4 */
}
