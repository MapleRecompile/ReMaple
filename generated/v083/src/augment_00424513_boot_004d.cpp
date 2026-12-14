#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004d1e83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d1e83u, 1u, 0x56ull, 0x0ull);
    {   /* 004d1e83 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d1e84u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d1e84 MOV ESI,ECX */
    s3_instruction(c, 0x004d1e86u, 5u, 0x18e8ull, 0x0ull);
    {   /* 004d1e86 CALL 0x4d1ea3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d1e8bu);
        CALL_FN(004d1ea3);
    }
    s3_verify_return(c, 0x004d1e8bu);
    s3_instruction(c, 0x004d1e8bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004d1e8b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d1e90u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d1e9d; }  /* 004d1e90 JE 0x4d1e9d */
    s3_instruction(c, 0x004d1e92u, 1u, 0x56ull, 0x0ull);
    {   /* 004d1e92 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d1e93u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004d1e93 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004d1e98u, 5u, 0xfff31350e8ull, 0x0ull);
    {   /* 004d1e98 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4d1e9du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004d1e9du);
L_004d1e9d: ;
    s3_instruction(c, 0x004d1e9du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004d1e9d MOV EAX,ESI */
    s3_instruction(c, 0x004d1e9fu, 1u, 0x5eull, 0x0ull);
    {   /* 004d1e9f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d1ea0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004d1ea0 RET 0x4 */
}
void fn_004d1ea3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d1ea3u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 004d1ea3 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x004d1ea9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d1ea9 RET */
}
void fn_004d3019(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d3019u, 1u, 0x56ull, 0x0ull);
    {   /* 004d3019 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d301au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d301a MOV ESI,ECX */
    s3_instruction(c, 0x004d301cu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 004d301c CALL 0x4d303d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3021u);
        CALL_FN(004d303d);
    }
    s3_verify_return(c, 0x004d3021u);
    s3_instruction(c, 0x004d3021u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004d3021 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3026u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3036; }  /* 004d3026 JE 0x4d3036 */
    s3_instruction(c, 0x004d3028u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 004d3028 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x004d302bu, 1u, 0x50ull, 0x0ull);
    {   /* 004d302b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d302cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004d302c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004d3031u, 5u, 0xfff301b7e8ull, 0x0ull);
    {   /* 004d3031 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3036u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004d3036u);
L_004d3036: ;
    s3_instruction(c, 0x004d3036u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 004d3036 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x004d3039u, 1u, 0x5eull, 0x0ull);
    {   /* 004d3039 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d303au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004d303a RET 0x4 */
}
void fn_004d303d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d303du, 5u, 0xa85ab8b8ull, 0x0ull);
    c->r[0] = 0xa85ab8u;  /* 004d303d MOV EAX,0xa85ab8 */
    s3_instruction(c, 0x004d3042u, 5u, 0x58db51e8ull, 0x0ull);
    {   /* 004d3042 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3047u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004d3047u);
    s3_instruction(c, 0x004d3047u, 1u, 0x51ull, 0x0ull);
    {   /* 004d3047 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3048u, 1u, 0x56ull, 0x0ull);
    {   /* 004d3048 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3049u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d3049 MOV ESI,ECX */
    s3_instruction(c, 0x004d304bu, 7u, 0xaf2da0f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf2da0u));  /* 004d304b MOV dword ptr [ESI + -0x8],0xaf2da0 */
    s3_instruction(c, 0x004d3052u, 7u, 0xaf2d54fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf2d54u));  /* 004d3052 MOV dword ptr [ESI + -0x4],0xaf2d54 */
    s3_instruction(c, 0x004d3059u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004d3059 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004d305cu, 6u, 0xaf2d5006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2d50u));  /* 004d305c MOV dword ptr [ESI],0xaf2d50 */
    s3_instruction(c, 0x004d3062u, 6u, 0xbc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbcu);  /* 004d3062 LEA ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x004d3068u, 7u, 0xafc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xau));  /* 004d3068 MOV dword ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x004d306fu, 5u, 0xfff558dde8ull, 0x0ull);
    {   /* 004d306f CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3074u);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x004d3074u);
    s3_instruction(c, 0x004d3074u, 6u, 0xb48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb4u);  /* 004d3074 LEA ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x004d307au, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 004d307a MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x004d307eu, 5u, 0xffff9585e8ull, 0x0ull);
    {   /* 004d307e CALL 0x4cc608 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3083u);
        recomp_call(c, 0x4cc608u);
    }
    s3_verify_return(c, 0x004d3083u);
    s3_instruction(c, 0x004d3083u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 004d3083 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x004d3089u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 004d3089 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004d308du, 5u, 0x91e8ull, 0x0ull);
    {   /* 004d308d CALL 0x4d3123 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3092u);
        CALL_FN(004d3123);
    }
    s3_verify_return(c, 0x004d3092u);
    s3_instruction(c, 0x004d3092u, 3u, 0x70468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x70u));  /* 004d3092 MOV EAX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x004d3095u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d3095 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3097u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004d3097 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004d309bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d30a3; }  /* 004d309b JE 0x4d30a3 */
    s3_instruction(c, 0x004d309du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004d309d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004d309fu, 1u, 0x50ull, 0x0ull);
    {   /* 004d309f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d30a0u, 3u, 0x851ffull, 0x0ull);
    {   /* 004d30a0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d30a3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d30a3u);
L_004d30a3: ;
    s3_instruction(c, 0x004d30a3u, 3u, 0x6c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6cu));  /* 004d30a3 MOV EAX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x004d30a6u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d30a6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d30a8u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004d30a8 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004d30acu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d30b4; }  /* 004d30ac JE 0x4d30b4 */
    s3_instruction(c, 0x004d30aeu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004d30ae MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004d30b0u, 1u, 0x50ull, 0x0ull);
    {   /* 004d30b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d30b1u, 3u, 0x851ffull, 0x0ull);
    {   /* 004d30b1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d30b4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d30b4u);
L_004d30b4: ;
    s3_instruction(c, 0x004d30b4u, 3u, 0x68468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x68u));  /* 004d30b4 MOV EAX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x004d30b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d30b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d30b9u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004d30b9 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004d30bdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d30c5; }  /* 004d30bd JE 0x4d30c5 */
    s3_instruction(c, 0x004d30bfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004d30bf MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004d30c1u, 1u, 0x50ull, 0x0ull);
    {   /* 004d30c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d30c2u, 3u, 0x851ffull, 0x0ull);
    {   /* 004d30c2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d30c5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d30c5u);
L_004d30c5: ;
    s3_instruction(c, 0x004d30c5u, 3u, 0x64468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x64u));  /* 004d30c5 MOV EAX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x004d30c8u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d30c8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d30cau, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004d30ca MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004d30ceu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d30d6; }  /* 004d30ce JE 0x4d30d6 */
    s3_instruction(c, 0x004d30d0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004d30d0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004d30d2u, 1u, 0x50ull, 0x0ull);
    {   /* 004d30d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d30d3u, 3u, 0x851ffull, 0x0ull);
    {   /* 004d30d3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d30d6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d30d6u);
L_004d30d6: ;
    s3_instruction(c, 0x004d30d6u, 3u, 0x60468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x60u));  /* 004d30d6 MOV EAX,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x004d30d9u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d30d9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d30dbu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004d30db MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004d30dfu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d30e7; }  /* 004d30df JE 0x4d30e7 */
    s3_instruction(c, 0x004d30e1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004d30e1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004d30e3u, 1u, 0x50ull, 0x0ull);
    {   /* 004d30e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d30e4u, 3u, 0x851ffull, 0x0ull);
    {   /* 004d30e4 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d30e7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d30e7u);
L_004d30e7: ;
    s3_instruction(c, 0x004d30e7u, 3u, 0x484e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x48u);  /* 004d30e7 LEA ECX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x004d30eau, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004d30ea MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004d30eeu, 5u, 0xfffcc66fe8ull, 0x0ull);
    {   /* 004d30ee CALL 0x49f762 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d30f3u);
        recomp_call(c, 0x49f762u);
    }
    s3_verify_return(c, 0x004d30f3u);
    s3_instruction(c, 0x004d30f3u, 3u, 0x3c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3cu);  /* 004d30f3 LEA ECX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x004d30f6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004d30f6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004d30fau, 5u, 0xfff84146e8ull, 0x0ull);
    {   /* 004d30fa CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d30ffu);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x004d30ffu);
    s3_instruction(c, 0x004d30ffu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004d30ff AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3103u, 3u, 0x2c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2cu);  /* 004d3103 LEA ECX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x004d3106u, 5u, 0xfff331d4e8ull, 0x0ull);
    {   /* 004d3106 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4d310bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004d310bu);
    s3_instruction(c, 0x004d310bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004d310b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d310fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d310f MOV ECX,ESI */
    s3_instruction(c, 0x004d3111u, 5u, 0xca96e8ull, 0x0ull);
    {   /* 004d3111 CALL 0x4dfbac */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3116u);
        recomp_call(c, 0x4dfbacu);
    }
    s3_verify_return(c, 0x004d3116u);
    s3_instruction(c, 0x004d3116u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004d3116 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004d3119u, 1u, 0x5eull, 0x0ull);
    {   /* 004d3119 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d311au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004d311a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004d3121u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004d3121 LEAVE */
    s3_instruction(c, 0x004d3122u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d3122 RET */
}
void fn_004d3123(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d3123u, 5u, 0xa85acfb8ull, 0x0ull);
    c->r[0] = 0xa85acfu;  /* 004d3123 MOV EAX,0xa85acf */
    s3_instruction(c, 0x004d3128u, 5u, 0x58da6be8ull, 0x0ull);
    {   /* 004d3128 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d312du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004d312du);
    s3_instruction(c, 0x004d312du, 1u, 0x56ull, 0x0ull);
    {   /* 004d312d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d312eu, 3u, 0x14718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x14u);  /* 004d312e LEA ESI,dword ptr [ECX + 0x14] */
    s3_instruction(c, 0x004d3131u, 2u, 0x6aull, 0x0ull);
    {   /* 004d3131 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3133u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d3133 MOV ECX,ESI */
    s3_instruction(c, 0x004d3135u, 5u, 0xfff555d8e8ull, 0x0ull);
    {   /* 004d3135 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d313au);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x004d313au);
    s3_instruction(c, 0x004d313au, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 004d313a MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x004d313cu, 5u, 0xff0c244c83ull, 0x0ull);
    {   /* 004d313c OR dword ptr [ESP + 0xc],0xffffffff */
        uint32_t ad_ = (c->r[4] + 0xcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3141u, 2u, 0xf685ull, 0x0ull);
    {   /* 004d3141 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3143u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d314b; }  /* 004d3143 JE 0x4d314b */
    s3_instruction(c, 0x004d3145u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004d3145 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004d3147u, 1u, 0x56ull, 0x0ull);
    {   /* 004d3147 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3148u, 3u, 0x850ffull, 0x0ull);
    {   /* 004d3148 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d314bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d314bu);
L_004d314b: ;
    s3_instruction(c, 0x004d314bu, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 004d314b MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004d314fu, 1u, 0x5eull, 0x0ull);
    {   /* 004d314f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d3150u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004d3150 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004d3157u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004d3157 LEAVE */
    s3_instruction(c, 0x004d3158u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d3158 RET */
}
void fn_004d3159(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d3159u, 1u, 0x55ull, 0x0ull);
    {   /* 004d3159 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d315au, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004d315a MOV EBP,ESP */
    s3_instruction(c, 0x004d315cu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 004d315c MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004d315fu, 1u, 0x53ull, 0x0ull);
    {   /* 004d315f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3160u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 004d3160 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d3163u, 1u, 0x56ull, 0x0ull);
    {   /* 004d3163 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3164u, 1u, 0x57ull, 0x0ull);
    {   /* 004d3164 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3165u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d3165 MOV ESI,ECX */
    s3_instruction(c, 0x004d3167u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 004d3167 MOV EAX,EDX */
    s3_instruction(c, 0x004d3169u, 2u, 0x16aull, 0x0ull);
    {   /* 004d3169 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d316bu, 3u, 0x4e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x4u);  /* 004d316b SHR EAX,0x4 */
    s3_instruction(c, 0x004d316eu, 1u, 0x5full, 0x0ull);
    {   /* 004d316e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d316fu, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 004d316f MOV ECX,EDX */
    s3_instruction(c, 0x004d3171u, 2u, 0xc723ull, 0x0ull);
    {   /* 004d3171 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3173u, 2u, 0xcf23ull, 0x0ull);
    {   /* 004d3173 AND ECX,EDI */
        uint32_t r_ = (c->r[1] & c->r[7]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3175u, 6u, 0x80000000c2f7ull, 0x0ull);
    {   /* 004d3175 TEST EDX,0x80000000 */
        uint32_t r_ = (c->r[2] & 0x80000000u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d317bu, 2u, 0x5875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d31d5; }  /* 004d317b JNE 0x4d31d5 */
    s3_instruction(c, 0x004d317du, 3u, 0x28fb83ull, 0x0ull);
    {   /* 004d317d CMP EBX,0x28 */
        uint32_t a_ = c->r[3], b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3180u, 2u, 0x6977ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_004d31eb; }  /* 004d3180 JA 0x4d31eb */
    s3_instruction(c, 0x004d3182u, 2u, 0x4774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d31cb; }  /* 004d3182 JE 0x4d31cb */
    s3_instruction(c, 0x004d3184u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004d3184 MOV ECX,EBX */
    s3_instruction(c, 0x004d3186u, 3u, 0x8e983ull, 0x0ull);
    {   /* 004d3186 SUB ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x004d3189u, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d31bf; }  /* 004d3189 JE 0x4d31bf */
    s3_instruction(c, 0x004d318bu, 3u, 0x1be983ull, 0x0ull);
    {   /* 004d318b SUB ECX,0x1b */
        uint32_t a_ = c->r[1], b_ = 0x1bu;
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
    s3_instruction(c, 0x004d318eu, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d31af; }  /* 004d318e JE 0x4d31af */
    s3_instruction(c, 0x004d3190u, 1u, 0x49ull, 0x0ull);
    {   /* 004d3190 DEC ECX */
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
    s3_instruction(c, 0x004d3191u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d31a7; }  /* 004d3191 JE 0x4d31a7 */
    s3_instruction(c, 0x004d3193u, 1u, 0x49ull, 0x0ull);
    {   /* 004d3193 DEC ECX */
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
    s3_instruction(c, 0x004d3194u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d31a3; }  /* 004d3194 JE 0x4d31a3 */
    s3_instruction(c, 0x004d3196u, 1u, 0x49ull, 0x0ull);
    {   /* 004d3196 DEC ECX */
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
    s3_instruction(c, 0x004d3197u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d319f; }  /* 004d3197 JE 0x4d319f */
    s3_instruction(c, 0x004d3199u, 1u, 0x49ull, 0x0ull);
    {   /* 004d3199 DEC ECX */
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
    s3_instruction(c, 0x004d319au, 2u, 0x3975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d31d5; }  /* 004d319a JNE 0x4d31d5 */
    s3_instruction(c, 0x004d319cu, 1u, 0x57ull, 0x0ull);
    {   /* 004d319c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d319du, 2u, 0x2eebull, 0x0ull);
    goto L_004d31cd;  /* 004d319d JMP 0x4d31cd */
L_004d319f: ;
    s3_instruction(c, 0x004d319fu, 2u, 0x46aull, 0x0ull);
    {   /* 004d319f PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d31a1u, 2u, 0x2aebull, 0x0ull);
    goto L_004d31cd;  /* 004d31a1 JMP 0x4d31cd */
L_004d31a3: ;
    s3_instruction(c, 0x004d31a3u, 2u, 0x6aull, 0x0ull);
    {   /* 004d31a3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d31a5u, 2u, 0x26ebull, 0x0ull);
    goto L_004d31cd;  /* 004d31a5 JMP 0x4d31cd */
L_004d31a7: ;
    s3_instruction(c, 0x004d31a7u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d31a7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d31a9u, 2u, 0x2a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d31d5; }  /* 004d31a9 JNE 0x4d31d5 */
    s3_instruction(c, 0x004d31abu, 2u, 0x26aull, 0x0ull);
    {   /* 004d31ab PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d31adu, 2u, 0x6ebull, 0x0ull);
    goto L_004d31b5;  /* 004d31ad JMP 0x4d31b5 */
L_004d31af: ;
    s3_instruction(c, 0x004d31afu, 2u, 0xc085ull, 0x0ull);
    {   /* 004d31af TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d31b1u, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d31d5; }  /* 004d31b1 JNE 0x4d31d5 */
    s3_instruction(c, 0x004d31b3u, 2u, 0x36aull, 0x0ull);
    {   /* 004d31b3 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004d31b5: ;
    s3_instruction(c, 0x004d31b5u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 004d31b5 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004d31b8u, 5u, 0x18ebe8ull, 0x0ull);
    {   /* 004d31b8 CALL 0x4d4aa8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d31bdu);
        CALL_FN(004d4aa8);
    }
    s3_verify_return(c, 0x004d31bdu);
    s3_instruction(c, 0x004d31bdu, 2u, 0x25ebull, 0x0ull);
    goto L_004d31e4;  /* 004d31bd JMP 0x4d31e4 */
L_004d31bf: ;
    s3_instruction(c, 0x004d31bfu, 2u, 0x6aull, 0x0ull);
    {   /* 004d31bf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004d31c1: ;
    s3_instruction(c, 0x004d31c1u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 004d31c1 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004d31c4u, 5u, 0xbbde8ull, 0x0ull);
    {   /* 004d31c4 CALL 0x4d3d86 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d31c9u);
        CALL_FN(004d3d86);
    }
    s3_verify_return(c, 0x004d31c9u);
    s3_instruction(c, 0x004d31c9u, 2u, 0x19ebull, 0x0ull);
    goto L_004d31e4;  /* 004d31c9 JMP 0x4d31e4 */
L_004d31cb: ;
    s3_instruction(c, 0x004d31cbu, 2u, 0x56aull, 0x0ull);
    {   /* 004d31cb PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004d31cd: ;
    s3_instruction(c, 0x004d31cdu, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 004d31cd LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004d31d0u, 5u, 0x18d3e8ull, 0x0ull);
    {   /* 004d31d0 CALL 0x4d4aa8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d31d5u);
        CALL_FN(004d4aa8);
    }
    s3_verify_return(c, 0x004d31d5u);
L_004d31d5: ;
    s3_instruction(c, 0x004d31d5u, 3u, 0x20768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x20u));  /* 004d31d5 MOV ESI,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x004d31d8u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004d31d8 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004d31dbu, 3u, 0xc75ffull, 0x0ull);
    {   /* 004d31db PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d31deu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 004d31de LEA ECX,dword ptr [ESI + 0x4] */
L_004d31e1: ;
    s3_instruction(c, 0x004d31e1u, 1u, 0x53ull, 0x0ull);
    {   /* 004d31e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d31e2u, 2u, 0x10ffull, 0x0ull);
    {   /* 004d31e2 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x4d31e4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d31e4u);
L_004d31e4: ;
    s3_instruction(c, 0x004d31e4u, 1u, 0x5full, 0x0ull);
    {   /* 004d31e4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d31e5u, 1u, 0x5eull, 0x0ull);
    {   /* 004d31e5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d31e6u, 1u, 0x5bull, 0x0ull);
    {   /* 004d31e6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004d31e7u, 1u, 0x5dull, 0x0ull);
    {   /* 004d31e7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x004d31e8u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004d31e8 RET 0x8 */
L_004d31eb: ;
    s3_instruction(c, 0x004d31ebu, 3u, 0x2dfb83ull, 0x0ull);
    {   /* 004d31eb CMP EBX,0x2d */
        uint32_t a_ = c->r[3], b_ = 0x2du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d31eeu, 6u, 0x88840full, 0x0ull);
    if (c->eflags_zf) { goto L_004d327c; }  /* 004d31ee JE 0x4d327c */
    s3_instruction(c, 0x004d31f4u, 3u, 0x2efb83ull, 0x0ull);
    {   /* 004d31f4 CMP EBX,0x2e */
        uint32_t a_ = c->r[3], b_ = 0x2eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d31f7u, 2u, 0x5674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d324f; }  /* 004d31f7 JE 0x4d324f */
    s3_instruction(c, 0x004d31f9u, 3u, 0x43fb83ull, 0x0ull);
    {   /* 004d31f9 CMP EBX,0x43 */
        uint32_t a_ = c->r[3], b_ = 0x43u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d31fcu, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3241; }  /* 004d31fc JE 0x4d3241 */
    s3_instruction(c, 0x004d31feu, 3u, 0x56fb83ull, 0x0ull);
    {   /* 004d31fe CMP EBX,0x56 */
        uint32_t a_ = c->r[3], b_ = 0x56u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3201u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3225; }  /* 004d3201 JE 0x4d3225 */
    s3_instruction(c, 0x004d3203u, 3u, 0x58fb83ull, 0x0ull);
    {   /* 004d3203 CMP EBX,0x58 */
        uint32_t a_ = c->r[3], b_ = 0x58u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3206u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d321f; }  /* 004d3206 JE 0x4d321f */
    s3_instruction(c, 0x004d3208u, 3u, 0x6ffb83ull, 0x0ull);
    {   /* 004d3208 CMP EBX,0x6f */
        uint32_t a_ = c->r[3], b_ = 0x6fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d320bu, 2u, 0xc876ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { RECOMP_BACKEDGE(c); goto L_004d31d5; }  /* 004d320b JBE 0x4d31d5 */
    s3_instruction(c, 0x004d320du, 3u, 0x7bfb83ull, 0x0ull);
    {   /* 004d320d CMP EBX,0x7b */
        uint32_t a_ = c->r[3], b_ = 0x7bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3210u, 2u, 0xc377ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { RECOMP_BACKEDGE(c); goto L_004d31d5; }  /* 004d3210 JA 0x4d31d5 */
    s3_instruction(c, 0x004d3212u, 5u, 0xbeded4a1ull, 0x0ull);
    c->r[0] = rd32(0xbeded4u);  /* 004d3212 MOV EAX,dword ptr [0xbeded4] */
    s3_instruction(c, 0x004d3217u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 004d3217 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004d321au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004d321a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004d321cu, 1u, 0x52ull, 0x0ull);
    {   /* 004d321c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d321du, 2u, 0xc2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004d31e1;  /* 004d321d JMP 0x4d31e1 */
L_004d321f: ;
    s3_instruction(c, 0x004d321fu, 2u, 0xc085ull, 0x0ull);
    {   /* 004d321f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3221u, 2u, 0xb274ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004d31d5; }  /* 004d3221 JE 0x4d31d5 */
    s3_instruction(c, 0x004d3223u, 2u, 0x2eebull, 0x0ull);
    goto L_004d3253;  /* 004d3223 JMP 0x4d3253 */
L_004d3225: ;
    s3_instruction(c, 0x004d3225u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d3225 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3227u, 2u, 0xac74ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004d31d5; }  /* 004d3227 JE 0x4d31d5 */
    s3_instruction(c, 0x004d3229u, 3u, 0xfcc683ull, 0x0ull);
    {   /* 004d3229 ADD ESI,-0x4 */
        uint32_t a_ = c->r[6], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x004d322cu, 2u, 0x6aull, 0x0ull);
    {   /* 004d322c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d322eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d322e MOV ECX,ESI */
    s3_instruction(c, 0x004d3230u, 5u, 0xcf9e8ull, 0x0ull);
    {   /* 004d3230 CALL 0x4d3f2e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3235u);
        CALL_FN(004d3f2e);
    }
    s3_verify_return(c, 0x004d3235u);
    s3_instruction(c, 0x004d3235u, 2u, 0xff6aull, 0x0ull);
    {   /* 004d3235 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3237u, 2u, 0x6aull, 0x0ull);
    {   /* 004d3237 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3239u, 1u, 0x51ull, 0x0ull);
    {   /* 004d3239 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d323au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004d323a MOV EAX,ESP */
    s3_instruction(c, 0x004d323cu, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 004d323c MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x004d323fu, 2u, 0x59ebull, 0x0ull);
    goto L_004d329a;  /* 004d323f JMP 0x4d329a */
L_004d3241: ;
    s3_instruction(c, 0x004d3241u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d3241 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3243u, 2u, 0x9074ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004d31d5; }  /* 004d3243 JE 0x4d31d5 */
    s3_instruction(c, 0x004d3245u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 004d3245 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004d3248u, 5u, 0xe1ee8ull, 0x0ull);
    {   /* 004d3248 CALL 0x4d406b */
        c->r[4] -= 4; wr32(c->r[4], 0x4d324du);
        CALL_FN(004d406b);
    }
    s3_verify_return(c, 0x004d324du);
    s3_instruction(c, 0x004d324du, 2u, 0x95ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004d31e4;  /* 004d324d JMP 0x4d31e4 */
L_004d324f: ;
    s3_instruction(c, 0x004d324fu, 2u, 0xc985ull, 0x0ull);
    {   /* 004d324f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3251u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3276; }  /* 004d3251 JE 0x4d3276 */
L_004d3253: ;
    s3_instruction(c, 0x004d3253u, 3u, 0xfcc683ull, 0x0ull);
    {   /* 004d3253 ADD ESI,-0x4 */
        uint32_t a_ = c->r[6], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x004d3256u, 1u, 0x57ull, 0x0ull);
    {   /* 004d3256 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3257u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d3257 MOV ECX,ESI */
    s3_instruction(c, 0x004d3259u, 5u, 0xcd0e8ull, 0x0ull);
    {   /* 004d3259 CALL 0x4d3f2e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d325eu);
        CALL_FN(004d3f2e);
    }
    s3_verify_return(c, 0x004d325eu);
    s3_instruction(c, 0x004d325eu, 2u, 0x6aull, 0x0ull);
    {   /* 004d325e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3260u, 1u, 0x57ull, 0x0ull);
    {   /* 004d3260 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3261u, 2u, 0x6aull, 0x0ull);
    {   /* 004d3261 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3263u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d3263 MOV ECX,ESI */
    s3_instruction(c, 0x004d3265u, 5u, 0x1be9e8ull, 0x0ull);
    {   /* 004d3265 CALL 0x4d4e53 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d326au);
        recomp_call(c, 0x4d4e53u);
    }
    s3_verify_return(c, 0x004d326au);
L_004d326a: ;
    s3_instruction(c, 0x004d326au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d326a MOV ECX,ESI */
    s3_instruction(c, 0x004d326cu, 5u, 0xceafe8ull, 0x0ull);
    {   /* 004d326c CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3271u);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004d3271u);
    s3_instruction(c, 0x004d3271u, 5u, 0xffffff6ee9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004d31e4;  /* 004d3271 JMP 0x4d31e4 */
L_004d3276: ;
    s3_instruction(c, 0x004d3276u, 1u, 0x57ull, 0x0ull);
    {   /* 004d3276 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3277u, 5u, 0xffffff45e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004d31c1;  /* 004d3277 JMP 0x4d31c1 */
L_004d327c: ;
    s3_instruction(c, 0x004d327cu, 2u, 0xc985ull, 0x0ull);
    {   /* 004d327c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d327eu, 6u, 0xffffff51840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004d31d5; }  /* 004d327e JE 0x4d31d5 */
    s3_instruction(c, 0x004d3284u, 3u, 0xfcc683ull, 0x0ull);
    {   /* 004d3284 ADD ESI,-0x4 */
        uint32_t a_ = c->r[6], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x004d3287u, 2u, 0x6aull, 0x0ull);
    {   /* 004d3287 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3289u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d3289 MOV ECX,ESI */
    s3_instruction(c, 0x004d328bu, 5u, 0xc9ee8ull, 0x0ull);
    {   /* 004d328b CALL 0x4d3f2e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3290u);
        CALL_FN(004d3f2e);
    }
    s3_verify_return(c, 0x004d3290u);
    s3_instruction(c, 0x004d3290u, 2u, 0xff6aull, 0x0ull);
    {   /* 004d3290 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3292u, 2u, 0x6aull, 0x0ull);
    {   /* 004d3292 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3294u, 1u, 0x51ull, 0x0ull);
    {   /* 004d3294 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3295u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004d3295 MOV EAX,ESP */
    s3_instruction(c, 0x004d3297u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 004d3297 MOV dword ptr [EBP + 0xc],ESP */
L_004d329a: ;
    s3_instruction(c, 0x004d329au, 1u, 0x50ull, 0x0ull);
    {   /* 004d329a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d329bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d329b MOV ECX,ESI */
    s3_instruction(c, 0x004d329du, 5u, 0xdace8ull, 0x0ull);
    {   /* 004d329d CALL 0x4d404e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d32a2u);
        CALL_FN(004d404e);
    }
    s3_verify_return(c, 0x004d32a2u);
    s3_instruction(c, 0x004d32a2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d32a2 MOV ECX,ESI */
    s3_instruction(c, 0x004d32a4u, 5u, 0x859e8ull, 0x0ull);
    {   /* 004d32a4 CALL 0x4d3b02 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d32a9u);
        CALL_FN(004d3b02);
    }
    s3_verify_return(c, 0x004d32a9u);
    s3_instruction(c, 0x004d32a9u, 2u, 0xbfebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004d326a;  /* 004d32a9 JMP 0x4d326a */
}
void fn_004d3366(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d3366u, 1u, 0x55ull, 0x0ull);
    {   /* 004d3366 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3367u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004d3367 MOV EBP,ESP */
    s3_instruction(c, 0x004d3369u, 1u, 0x53ull, 0x0ull);
    {   /* 004d3369 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d336au, 1u, 0x56ull, 0x0ull);
    {   /* 004d336a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d336bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d336b MOV ESI,ECX */
    s3_instruction(c, 0x004d336du, 1u, 0x57ull, 0x0ull);
    {   /* 004d336d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d336eu, 3u, 0x4c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4cu);  /* 004d336e LEA ECX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x004d3371u, 5u, 0xfffcc3ece8ull, 0x0ull);
    {   /* 004d3371 CALL 0x49f762 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3376u);
        recomp_call(c, 0x49f762u);
    }
    s3_verify_return(c, 0x004d3376u);
    s3_instruction(c, 0x004d3376u, 3u, 0xfc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 004d3376 LEA EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004d3379u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004d3379 MOV ECX,EDI */
    s3_instruction(c, 0x004d337bu, 5u, 0x2860e8ull, 0x0ull);
    {   /* 004d337b CALL 0x4d5be0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3380u);
        recomp_call(c, 0x4d5be0u);
    }
    s3_verify_return(c, 0x004d3380u);
    s3_instruction(c, 0x004d3380u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 004d3380 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d3383u, 2u, 0xdb85ull, 0x0ull);
    {   /* 004d3383 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3385u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d338c; }  /* 004d3385 JE 0x4d338c */
    s3_instruction(c, 0x004d3387u, 3u, 0x3b80ull, 0x0ull);
    {   /* 004d3387 CMP byte ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d338au, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d3392; }  /* 004d338a JNE 0x4d3392 */
L_004d338c: ;
    s3_instruction(c, 0x004d338cu, 4u, 0x487e83ull, 0x0ull);
    {   /* 004d338c CMP dword ptr [ESI + 0x48],0x0 */
        uint32_t ad_ = (c->r[6] + 0x48u);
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
    s3_instruction(c, 0x004d3390u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d33bb; }  /* 004d3390 JE 0x4d33bb */
L_004d3392: ;
    s3_instruction(c, 0x004d3392u, 2u, 0x16aull, 0x0ull);
    {   /* 004d3392 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3394u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004d3394 MOV ECX,EDI */
    s3_instruction(c, 0x004d3396u, 5u, 0xb93e8ull, 0x0ull);
    {   /* 004d3396 CALL 0x4d3f2e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d339bu);
        CALL_FN(004d3f2e);
    }
    s3_verify_return(c, 0x004d339bu);
    s3_instruction(c, 0x004d339bu, 2u, 0xff6aull, 0x0ull);
    {   /* 004d339b PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d339du, 2u, 0x6aull, 0x0ull);
    {   /* 004d339d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d339fu, 1u, 0x51ull, 0x0ull);
    {   /* 004d339f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d33a0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d33a0 MOV ECX,ESP */
    s3_instruction(c, 0x004d33a2u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 004d33a2 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x004d33a5u, 2u, 0xff6aull, 0x0ull);
    {   /* 004d33a5 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d33a7u, 1u, 0x53ull, 0x0ull);
    {   /* 004d33a7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d33a8u, 5u, 0xfff55a06e8ull, 0x0ull);
    {   /* 004d33a8 CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d33adu);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x004d33adu);
    s3_instruction(c, 0x004d33adu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004d33ad MOV ECX,EDI */
    s3_instruction(c, 0x004d33afu, 5u, 0x74ee8ull, 0x0ull);
    {   /* 004d33af CALL 0x4d3b02 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d33b4u);
        CALL_FN(004d3b02);
    }
    s3_verify_return(c, 0x004d33b4u);
    s3_instruction(c, 0x004d33b4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004d33b4 MOV ECX,EDI */
    s3_instruction(c, 0x004d33b6u, 5u, 0xcd65e8ull, 0x0ull);
    {   /* 004d33b6 CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d33bbu);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004d33bbu);
L_004d33bb: ;
    s3_instruction(c, 0x004d33bbu, 1u, 0x5full, 0x0ull);
    {   /* 004d33bb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d33bcu, 1u, 0x5eull, 0x0ull);
    {   /* 004d33bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d33bdu, 1u, 0x5bull, 0x0ull);
    {   /* 004d33bd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004d33beu, 1u, 0x5dull, 0x0ull);
    {   /* 004d33be POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x004d33bfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004d33bf RET 0x4 */
}
void fn_004d33c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d33c2u, 1u, 0x55ull, 0x0ull);
    {   /* 004d33c2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d33c3u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004d33c3 MOV EBP,ESP */
    s3_instruction(c, 0x004d33c5u, 1u, 0x53ull, 0x0ull);
    {   /* 004d33c5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d33c6u, 1u, 0x56ull, 0x0ull);
    {   /* 004d33c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d33c7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d33c7 MOV ESI,ECX */
    s3_instruction(c, 0x004d33c9u, 1u, 0x57ull, 0x0ull);
    {   /* 004d33c9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d33cau, 3u, 0x4c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4cu);  /* 004d33ca LEA ECX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x004d33cdu, 5u, 0xfffcc390e8ull, 0x0ull);
    {   /* 004d33cd CALL 0x49f762 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d33d2u);
        recomp_call(c, 0x49f762u);
    }
    s3_verify_return(c, 0x004d33d2u);
    s3_instruction(c, 0x004d33d2u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004d33d2 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d33d4: ;
    s3_instruction(c, 0x004d33d4u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004d33d4 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004d33d7u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004d33d7 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004d33d9u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d33d9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d33dbu, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d33f6; }  /* 004d33db JE 0x4d33f6 */
    s3_instruction(c, 0x004d33ddu, 3u, 0xfc583bull, 0x0ull);
    {   /* 004d33dd CMP EBX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d33e0u, 2u, 0x1473ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004d33f6; }  /* 004d33e0 JAE 0x4d33f6 */
    s3_instruction(c, 0x004d33e2u, 2u, 0xff6aull, 0x0ull);
    {   /* 004d33e2 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d33e4u, 3u, 0x4c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4cu);  /* 004d33e4 LEA ECX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x004d33e7u, 3u, 0x983c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[3] * 4u);  /* 004d33e7 LEA EDI,dword ptr [EAX + EBX*0x4] */
    s3_instruction(c, 0x004d33eau, 5u, 0xfffcc395e8ull, 0x0ull);
    {   /* 004d33ea CALL 0x49f784 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d33efu);
        recomp_call(c, 0x49f784u);
    }
    s3_verify_return(c, 0x004d33efu);
    s3_instruction(c, 0x004d33efu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 004d33ef MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x004d33f1u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004d33f1 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004d33f3u, 1u, 0x43ull, 0x0ull);
    {   /* 004d33f3 INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d33f4u, 2u, 0xdeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004d33d4;  /* 004d33f4 JMP 0x4d33d4 */
L_004d33f6: ;
    s3_instruction(c, 0x004d33f6u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 004d33f6 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004d33f9u, 3u, 0x504689ull, 0x0ull);
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[0]));  /* 004d33f9 MOV dword ptr [ESI + 0x50],EAX */
    s3_instruction(c, 0x004d33fcu, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 004d33fc MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x004d33ffu, 4u, 0x87883ull, 0x0ull);
    {   /* 004d33ff CMP dword ptr [EAX + 0x8],0x0 */
        uint32_t ad_ = (c->r[0] + 0x8u);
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
    s3_instruction(c, 0x004d3403u, 3u, 0xfc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 004d3403 LEA EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004d3406u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d3411; }  /* 004d3406 JNE 0x4d3411 */
    s3_instruction(c, 0x004d3408u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004d3408 MOV ECX,EDI */
    s3_instruction(c, 0x004d340au, 5u, 0x27d1e8ull, 0x0ull);
    {   /* 004d340a CALL 0x4d5be0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d340fu);
        recomp_call(c, 0x4d5be0u);
    }
    s3_verify_return(c, 0x004d340fu);
    s3_instruction(c, 0x004d340fu, 2u, 0x1aebull, 0x0ull);
    goto L_004d342b;  /* 004d340f JMP 0x4d342b */
L_004d3411: ;
    s3_instruction(c, 0x004d3411u, 2u, 0xc933ull, 0x0ull);
    {   /* 004d3411 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3413u, 3u, 0x144d39ull, 0x0ull);
    {   /* 004d3413 CMP dword ptr [EBP + 0x14],ECX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x004d3416u, 3u, 0xc19d0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_sf == c->eflags_of) ? 1u : 0u) & 0xffu);  /* 004d3416 SETGE CL */
    s3_instruction(c, 0x004d3419u, 1u, 0x51ull, 0x0ull);
    {   /* 004d3419 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d341au, 3u, 0x2475ffull, 0x0ull);
    {   /* 004d341a PUSH dword ptr [EBP + 0x24] */
        uint32_t v_ = rd32((c->r[5] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d341du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004d341d MOV ECX,EDI */
    s3_instruction(c, 0x004d341fu, 3u, 0x2075ffull, 0x0ull);
    {   /* 004d341f PUSH dword ptr [EBP + 0x20] */
        uint32_t v_ = rd32((c->r[5] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3422u, 3u, 0x1c75ffull, 0x0ull);
    {   /* 004d3422 PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3425u, 1u, 0x50ull, 0x0ull);
    {   /* 004d3425 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3426u, 5u, 0x2289e8ull, 0x0ull);
    {   /* 004d3426 CALL 0x4d56b4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d342bu);
        CALL_FN(004d56b4);
    }
    s3_verify_return(c, 0x004d342bu);
L_004d342b: ;
    s3_instruction(c, 0x004d342bu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 004d342b MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d342eu, 2u, 0xdb85ull, 0x0ull);
    {   /* 004d342e TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3430u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3437; }  /* 004d3430 JE 0x4d3437 */
    s3_instruction(c, 0x004d3432u, 3u, 0x3b80ull, 0x0ull);
    {   /* 004d3432 CMP byte ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3435u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d343d; }  /* 004d3435 JNE 0x4d343d */
L_004d3437: ;
    s3_instruction(c, 0x004d3437u, 4u, 0x487e83ull, 0x0ull);
    {   /* 004d3437 CMP dword ptr [ESI + 0x48],0x0 */
        uint32_t ad_ = (c->r[6] + 0x48u);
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
    s3_instruction(c, 0x004d343bu, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3467; }  /* 004d343b JE 0x4d3467 */
L_004d343d: ;
    s3_instruction(c, 0x004d343du, 2u, 0x6aull, 0x0ull);
    {   /* 004d343d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d343fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004d343f MOV ECX,EDI */
    s3_instruction(c, 0x004d3441u, 5u, 0xae8e8ull, 0x0ull);
    {   /* 004d3441 CALL 0x4d3f2e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3446u);
        CALL_FN(004d3f2e);
    }
    s3_verify_return(c, 0x004d3446u);
    s3_instruction(c, 0x004d3446u, 3u, 0x1475ffull, 0x0ull);
    {   /* 004d3446 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3449u, 2u, 0x16aull, 0x0ull);
    {   /* 004d3449 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d344bu, 1u, 0x51ull, 0x0ull);
    {   /* 004d344b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d344cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d344c MOV ECX,ESP */
    s3_instruction(c, 0x004d344eu, 3u, 0x146589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[4]));  /* 004d344e MOV dword ptr [EBP + 0x14],ESP */
    s3_instruction(c, 0x004d3451u, 2u, 0xff6aull, 0x0ull);
    {   /* 004d3451 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3453u, 1u, 0x53ull, 0x0ull);
    {   /* 004d3453 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3454u, 5u, 0xfff5595ae8ull, 0x0ull);
    {   /* 004d3454 CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3459u);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x004d3459u);
    s3_instruction(c, 0x004d3459u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004d3459 MOV ECX,EDI */
    s3_instruction(c, 0x004d345bu, 5u, 0x6a2e8ull, 0x0ull);
    {   /* 004d345b CALL 0x4d3b02 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3460u);
        CALL_FN(004d3b02);
    }
    s3_verify_return(c, 0x004d3460u);
    s3_instruction(c, 0x004d3460u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004d3460 MOV ECX,EDI */
    s3_instruction(c, 0x004d3462u, 5u, 0xccb9e8ull, 0x0ull);
    {   /* 004d3462 CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3467u);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004d3467u);
L_004d3467: ;
    s3_instruction(c, 0x004d3467u, 1u, 0x5full, 0x0ull);
    {   /* 004d3467 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d3468u, 1u, 0x5eull, 0x0ull);
    {   /* 004d3468 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d3469u, 1u, 0x5bull, 0x0ull);
    {   /* 004d3469 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004d346au, 1u, 0x5dull, 0x0ull);
    {   /* 004d346a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x004d346bu, 3u, 0x20c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 36u; recomp_return(c); return;  /* 004d346b RET 0x20 */
}
void fn_004d3b02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d3b02u, 5u, 0xa85bb0b8ull, 0x0ull);
    c->r[0] = 0xa85bb0u;  /* 004d3b02 MOV EAX,0xa85bb0 */
    s3_instruction(c, 0x004d3b07u, 5u, 0x58d08ce8ull, 0x0ull);
    {   /* 004d3b07 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3b0cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004d3b0cu);
    s3_instruction(c, 0x004d3b0cu, 3u, 0xcec83ull, 0x0ull);
    {   /* 004d3b0c SUB ESP,0xc */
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
    s3_instruction(c, 0x004d3b0fu, 1u, 0x53ull, 0x0ull);
    {   /* 004d3b0f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3b10u, 1u, 0x56ull, 0x0ull);
    {   /* 004d3b10 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3b11u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d3b11 MOV ESI,ECX */
    s3_instruction(c, 0x004d3b13u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004d3b13 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3b15u, 6u, 0x889e39ull, 0x0ull);
    {   /* 004d3b15 CMP dword ptr [ESI + 0x88],EBX */
        uint32_t ad_ = (c->r[6] + 0x88u);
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
    s3_instruction(c, 0x004d3b1bu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 004d3b1b MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x004d3b1eu, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3b39; }  /* 004d3b1e JE 0x4d3b39 */
    s3_instruction(c, 0x004d3b20u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004d3b20 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d3b23u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004d3b23 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3b27u, 2u, 0xc33bull, 0x0ull);
    {   /* 004d3b27 CMP EAX,EBX */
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
    s3_instruction(c, 0x004d3b29u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3b35; }  /* 004d3b29 JE 0x4d3b35 */
    s3_instruction(c, 0x004d3b2bu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 004d3b2b ADD EAX,-0xc */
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
    s3_instruction(c, 0x004d3b2eu, 1u, 0x50ull, 0x0ull);
    {   /* 004d3b2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3b2fu, 5u, 0xfff551dfe8ull, 0x0ull);
    {   /* 004d3b2f CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3b34u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x004d3b34u);
    s3_instruction(c, 0x004d3b34u, 1u, 0x59ull, 0x0ull);
    {   /* 004d3b34 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_004d3b35: ;
    s3_instruction(c, 0x004d3b35u, 2u, 0xc033ull, 0x0ull);
    {   /* 004d3b35 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3b37u, 2u, 0x3bebull, 0x0ull);
    goto L_004d3b74;  /* 004d3b37 JMP 0x4d3b74 */
L_004d3b39: ;
    s3_instruction(c, 0x004d3b39u, 6u, 0x989e39ull, 0x0ull);
    {   /* 004d3b39 CMP dword ptr [ESI + 0x98],EBX */
        uint32_t ad_ = (c->r[6] + 0x98u);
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
    s3_instruction(c, 0x004d3b3fu, 1u, 0x57ull, 0x0ull);
    {   /* 004d3b3f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3b40u, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3b84; }  /* 004d3b40 JE 0x4d3b84 */
    s3_instruction(c, 0x004d3b42u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004d3b42 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d3b45u, 2u, 0x8aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 004d3b45 MOV AL,byte ptr [EAX] */
    s3_instruction(c, 0x004d3b47u, 2u, 0x303cull, 0x0ull);
    {   /* 004d3b47 CMP AL,0x30 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x30u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3b49u, 2u, 0x47cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004d3b4f; }  /* 004d3b49 JL 0x4d3b4f */
    s3_instruction(c, 0x004d3b4bu, 2u, 0x393cull, 0x0ull);
    {   /* 004d3b4b CMP AL,0x39 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x39u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3b4du, 2u, 0x357eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004d3b84; }  /* 004d3b4d JLE 0x4d3b84 */
L_004d3b4f: ;
    s3_instruction(c, 0x004d3b4fu, 3u, 0x345e39ull, 0x0ull);
    {   /* 004d3b4f CMP dword ptr [ESI + 0x34],EBX */
        uint32_t ad_ = (c->r[6] + 0x34u);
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
    s3_instruction(c, 0x004d3b52u, 3u, 0x344e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x34u);  /* 004d3b52 LEA ECX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004d3b55u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d3b63; }  /* 004d3b55 JNE 0x4d3b63 */
    s3_instruction(c, 0x004d3b57u, 2u, 0xff6aull, 0x0ull);
    {   /* 004d3b57 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3b59u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 004d3b59 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3b5eu, 5u, 0xfff40ab4e8ull, 0x0ull);
    {   /* 004d3b5e CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3b63u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x004d3b63u);
L_004d3b63: ;
    s3_instruction(c, 0x004d3b63u, 2u, 0xff33ull, 0x0ull);
    {   /* 004d3b63 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d3b65: ;
    s3_instruction(c, 0x004d3b65u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004d3b65 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3b69u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004d3b69 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d3b6cu, 5u, 0xfff3276ee8ull, 0x0ull);
    {   /* 004d3b6c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3b71u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004d3b71u);
    s3_instruction(c, 0x004d3b71u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004d3b71 MOV EAX,EDI */
    s3_instruction(c, 0x004d3b73u, 1u, 0x5full, 0x0ull);
    {   /* 004d3b73 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_004d3b74: ;
    s3_instruction(c, 0x004d3b74u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004d3b74 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004d3b77u, 1u, 0x5eull, 0x0ull);
    {   /* 004d3b77 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d3b78u, 1u, 0x5bull, 0x0ull);
    {   /* 004d3b78 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004d3b79u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004d3b79 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004d3b80u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004d3b80 LEAVE */
    s3_instruction(c, 0x004d3b81u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004d3b81 RET 0xc */
L_004d3b84: ;
    s3_instruction(c, 0x004d3b84u, 3u, 0x40468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x40u));  /* 004d3b84 MOV EAX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x004d3b87u, 2u, 0xc33bull, 0x0ull);
    {   /* 004d3b87 CMP EAX,EBX */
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
    s3_instruction(c, 0x004d3b89u, 3u, 0x5c4689ull, 0x0ull);
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[0]));  /* 004d3b89 MOV dword ptr [ESI + 0x5c],EAX */
    s3_instruction(c, 0x004d3b8cu, 2u, 0xd57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_004d3b63; }  /* 004d3b8c JL 0x4d3b63 */
    s3_instruction(c, 0x004d3b8eu, 3u, 0x344e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x34u));  /* 004d3b8e MOV ECX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004d3b91u, 2u, 0xcb3bull, 0x0ull);
    {   /* 004d3b91 CMP ECX,EBX */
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
    s3_instruction(c, 0x004d3b93u, 3u, 0x347e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x34u);  /* 004d3b93 LEA EDI,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004d3b96u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3b9d; }  /* 004d3b96 JE 0x4d3b9d */
    s3_instruction(c, 0x004d3b98u, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 004d3b98 MOV ECX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x004d3b9bu, 2u, 0x2ebull, 0x0ull);
    goto L_004d3b9f;  /* 004d3b9b JMP 0x4d3b9f */
L_004d3b9d: ;
    s3_instruction(c, 0x004d3b9du, 2u, 0xc933ull, 0x0ull);
    {   /* 004d3b9d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d3b9f: ;
    s3_instruction(c, 0x004d3b9fu, 2u, 0xc13bull, 0x0ull);
    {   /* 004d3b9f CMP EAX,ECX */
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
    s3_instruction(c, 0x004d3ba1u, 2u, 0xc07full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_004d3b63; }  /* 004d3ba1 JG 0x4d3b63 */
    s3_instruction(c, 0x004d3ba3u, 1u, 0x50ull, 0x0ull);
    {   /* 004d3ba3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3ba4u, 1u, 0x53ull, 0x0ull);
    {   /* 004d3ba4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3ba5u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004d3ba5 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d3ba8u, 1u, 0x50ull, 0x0ull);
    {   /* 004d3ba8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3ba9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004d3ba9 MOV ECX,EDI */
    s3_instruction(c, 0x004d3babu, 5u, 0xfff9fbd2e8ull, 0x0ull);
    {   /* 004d3bab CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3bb0u);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004d3bb0u);
    s3_instruction(c, 0x004d3bb0u, 3u, 0x4c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4cu));  /* 004d3bb0 MOV EAX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x004d3bb3u, 3u, 0x404603ull, 0x0ull);
    {   /* 004d3bb3 ADD EAX,dword ptr [ESI + 0x40] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x40u));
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
    s3_instruction(c, 0x004d3bb6u, 2u, 0xff6aull, 0x0ull);
    {   /* 004d3bb6 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3bb8u, 1u, 0x50ull, 0x0ull);
    {   /* 004d3bb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3bb9u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 004d3bb9 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004d3bbcu, 1u, 0x50ull, 0x0ull);
    {   /* 004d3bbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3bbdu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004d3bbd MOV ECX,EDI */
    s3_instruction(c, 0x004d3bbfu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004d3bbf MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004d3bc3u, 5u, 0xfff9fbbae8ull, 0x0ull);
    {   /* 004d3bc3 CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3bc8u);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004d3bc8u);
    s3_instruction(c, 0x004d3bc8u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 004d3bc8 CMP dword ptr [EBP + 0xc],EBX */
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
    s3_instruction(c, 0x004d3bcbu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004d3bcb MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004d3bcfu, 2u, 0x5274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3c23; }  /* 004d3bcf JE 0x4d3c23 */
    s3_instruction(c, 0x004d3bd1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004d3bd1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d3bd4u, 2u, 0xc33bull, 0x0ull);
    {   /* 004d3bd4 CMP EAX,EBX */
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
    s3_instruction(c, 0x004d3bd6u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3bdb; }  /* 004d3bd6 JE 0x4d3bdb */
    s3_instruction(c, 0x004d3bd8u, 3u, 0xfc588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0xfffffffcu));  /* 004d3bd8 MOV EBX,dword ptr [EAX + -0x4] */
L_004d3bdb: ;
    s3_instruction(c, 0x004d3bdbu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004d3bdb MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004d3bdeu, 2u, 0xc085ull, 0x0ull);
    {   /* 004d3bde TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3be0u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3be7; }  /* 004d3be0 JE 0x4d3be7 */
    s3_instruction(c, 0x004d3be2u, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 004d3be2 MOV EDI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004d3be5u, 2u, 0x2ebull, 0x0ull);
    goto L_004d3be9;  /* 004d3be5 JMP 0x4d3be9 */
L_004d3be7: ;
    s3_instruction(c, 0x004d3be7u, 2u, 0xff33ull, 0x0ull);
    {   /* 004d3be7 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d3be9: ;
    s3_instruction(c, 0x004d3be9u, 3u, 0x875ffull, 0x0ull);
    {   /* 004d3be9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3becu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d3bec MOV ECX,ESI */
    s3_instruction(c, 0x004d3beeu, 5u, 0xf6ce8ull, 0x0ull);
    {   /* 004d3bee CALL 0x4d4b5f */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3bf3u);
        CALL_FN(004d4b5f);
    }
    s3_verify_return(c, 0x004d3bf3u);
    s3_instruction(c, 0x004d3bf3u, 2u, 0xc703ull, 0x0ull);
    {   /* 004d3bf3 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x004d3bf5u, 2u, 0xc303ull, 0x0ull);
    {   /* 004d3bf5 ADD EAX,EBX */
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
    s3_instruction(c, 0x004d3bf7u, 6u, 0x8c863bull, 0x0ull);
    {   /* 004d3bf7 CMP EAX,dword ptr [ESI + 0x8c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x8cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3bfdu, 6u, 0xd48e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004d3cd7; }  /* 004d3bfd JLE 0x4d3cd7 */
    s3_instruction(c, 0x004d3c03u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004d3c03 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d3c06u, 5u, 0xfff40a58e8ull, 0x0ull);
    {   /* 004d3c06 CALL 0x414663 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3c0bu);
        recomp_call(c, 0x414663u);
    }
    s3_verify_return(c, 0x004d3c0bu);
    s3_instruction(c, 0x004d3c0bu, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 004d3c0b MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004d3c11u, 4u, 0x106583ull, 0x0ull);
    {   /* 004d3c11 AND dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3c15u, 4u, 0xc6583ull, 0x0ull);
    {   /* 004d3c15 AND dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3c19u, 5u, 0x5149c9e8ull, 0x0ull);
    {   /* 004d3c19 CALL 0x9e85e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3c1eu);
        recomp_call(c, 0x9e85e7u);
    }
    s3_verify_return(c, 0x004d3c1eu);
    s3_instruction(c, 0x004d3c1eu, 5u, 0xb4e9ull, 0x0ull);
    goto L_004d3cd7;  /* 004d3c1e JMP 0x4d3cd7 */
L_004d3c23: ;
    s3_instruction(c, 0x004d3c23u, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 004d3c23 MOV EBX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d3c26u, 2u, 0xdb85ull, 0x0ull);
    {   /* 004d3c26 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3c28u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3c2f; }  /* 004d3c28 JE 0x4d3c2f */
    s3_instruction(c, 0x004d3c2au, 3u, 0xfc4b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xfffffffcu));  /* 004d3c2a MOV ECX,dword ptr [EBX + -0x4] */
    s3_instruction(c, 0x004d3c2du, 2u, 0x2ebull, 0x0ull);
    goto L_004d3c31;  /* 004d3c2d JMP 0x4d3c31 */
L_004d3c2f: ;
    s3_instruction(c, 0x004d3c2fu, 2u, 0xc933ull, 0x0ull);
    {   /* 004d3c2f XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d3c31: ;
    s3_instruction(c, 0x004d3c31u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004d3c31 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004d3c34u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d3c34 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3c36u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3c3d; }  /* 004d3c36 JE 0x4d3c3d */
    s3_instruction(c, 0x004d3c38u, 3u, 0xfc508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0xfffffffcu));  /* 004d3c38 MOV EDX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004d3c3bu, 2u, 0x2ebull, 0x0ull);
    goto L_004d3c3f;  /* 004d3c3b JMP 0x4d3c3f */
L_004d3c3d: ;
    s3_instruction(c, 0x004d3c3du, 2u, 0xd233ull, 0x0ull);
    {   /* 004d3c3d XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d3c3f: ;
    s3_instruction(c, 0x004d3c3fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004d3c3f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d3c42u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d3c42 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3c44u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3c4b; }  /* 004d3c44 JE 0x4d3c4b */
    s3_instruction(c, 0x004d3c46u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004d3c46 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004d3c49u, 2u, 0x2ebull, 0x0ull);
    goto L_004d3c4d;  /* 004d3c49 JMP 0x4d3c4d */
L_004d3c4b: ;
    s3_instruction(c, 0x004d3c4bu, 2u, 0xc033ull, 0x0ull);
    {   /* 004d3c4b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d3c4d: ;
    s3_instruction(c, 0x004d3c4du, 2u, 0xc103ull, 0x0ull);
    {   /* 004d3c4d ADD EAX,ECX */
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
    s3_instruction(c, 0x004d3c4fu, 2u, 0xc203ull, 0x0ull);
    {   /* 004d3c4f ADD EAX,EDX */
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
    s3_instruction(c, 0x004d3c51u, 6u, 0x8c863bull, 0x0ull);
    {   /* 004d3c51 CMP EAX,dword ptr [ESI + 0x8c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x8cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3c57u, 2u, 0x7e7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004d3cd7; }  /* 004d3c57 JLE 0x4d3cd7 */
    s3_instruction(c, 0x004d3c59u, 2u, 0xff33ull, 0x0ull);
    {   /* 004d3c59 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d3c5b: ;
    s3_instruction(c, 0x004d3c5bu, 2u, 0xdb85ull, 0x0ull);
    {   /* 004d3c5b TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3c5du, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3c67; }  /* 004d3c5d JE 0x4d3c67 */
    s3_instruction(c, 0x004d3c5fu, 3u, 0xfc438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xfffffffcu));  /* 004d3c5f MOV EAX,dword ptr [EBX + -0x4] */
    s3_instruction(c, 0x004d3c62u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004d3c62 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x004d3c65u, 2u, 0x4ebull, 0x0ull);
    goto L_004d3c6b;  /* 004d3c65 JMP 0x4d3c6b */
L_004d3c67: ;
    s3_instruction(c, 0x004d3c67u, 4u, 0xe86583ull, 0x0ull);
    {   /* 004d3c67 AND dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d3c6b: ;
    s3_instruction(c, 0x004d3c6bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004d3c6b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004d3c6eu, 2u, 0xc085ull, 0x0ull);
    {   /* 004d3c6e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3c70u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3c77; }  /* 004d3c70 JE 0x4d3c77 */
    s3_instruction(c, 0x004d3c72u, 3u, 0xfc588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0xfffffffcu));  /* 004d3c72 MOV EBX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004d3c75u, 2u, 0x2ebull, 0x0ull);
    goto L_004d3c79;  /* 004d3c75 JMP 0x4d3c79 */
L_004d3c77: ;
    s3_instruction(c, 0x004d3c77u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004d3c77 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d3c79: ;
    s3_instruction(c, 0x004d3c79u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004d3c79 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d3c7cu, 2u, 0xc703ull, 0x0ull);
    {   /* 004d3c7c ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x004d3c7eu, 1u, 0x50ull, 0x0ull);
    {   /* 004d3c7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3c7fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d3c7f MOV ECX,ESI */
    s3_instruction(c, 0x004d3c81u, 5u, 0xed9e8ull, 0x0ull);
    {   /* 004d3c81 CALL 0x4d4b5f */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3c86u);
        CALL_FN(004d4b5f);
    }
    s3_verify_return(c, 0x004d3c86u);
    s3_instruction(c, 0x004d3c86u, 2u, 0xc303ull, 0x0ull);
    {   /* 004d3c86 ADD EAX,EBX */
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
    s3_instruction(c, 0x004d3c88u, 3u, 0xe84503ull, 0x0ull);
    {   /* 004d3c88 ADD EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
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
    s3_instruction(c, 0x004d3c8bu, 2u, 0xc703ull, 0x0ull);
    {   /* 004d3c8b ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x004d3c8du, 6u, 0x8c863bull, 0x0ull);
    {   /* 004d3c8d CMP EAX,dword ptr [ESI + 0x8c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x8cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3c93u, 2u, 0x147full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004d3ca9; }  /* 004d3c93 JG 0x4d3ca9 */
    s3_instruction(c, 0x004d3c95u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004d3c95 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d3c98u, 2u, 0xc703ull, 0x0ull);
    {   /* 004d3c98 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x004d3c9au, 1u, 0x50ull, 0x0ull);
    {   /* 004d3c9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3c9bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d3c9b MOV ECX,ESI */
    s3_instruction(c, 0x004d3c9du, 5u, 0xebde8ull, 0x0ull);
    {   /* 004d3c9d CALL 0x4d4b5f */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3ca2u);
        CALL_FN(004d4b5f);
    }
    s3_verify_return(c, 0x004d3ca2u);
    s3_instruction(c, 0x004d3ca2u, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 004d3ca2 MOV EBX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d3ca5u, 2u, 0xf803ull, 0x0ull);
    {   /* 004d3ca5 ADD EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x004d3ca7u, 2u, 0xb2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004d3c5b;  /* 004d3ca7 JMP 0x4d3c5b */
L_004d3ca9: ;
    s3_instruction(c, 0x004d3ca9u, 1u, 0x57ull, 0x0ull);
    {   /* 004d3ca9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3caau, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 004d3caa LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004d3cadu, 1u, 0x50ull, 0x0ull);
    {   /* 004d3cad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3caeu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004d3cae LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d3cb1u, 5u, 0xfff9fae9e8ull, 0x0ull);
    {   /* 004d3cb1 CALL 0x47379f */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3cb6u);
        recomp_call(c, 0x47379fu);
    }
    s3_verify_return(c, 0x004d3cb6u);
    s3_instruction(c, 0x004d3cb6u, 1u, 0x50ull, 0x0ull);
    {   /* 004d3cb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3cb7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004d3cb7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d3cbau, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004d3cba MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004d3cbeu, 5u, 0xfff44506e8ull, 0x0ull);
    {   /* 004d3cbe CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3cc3u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004d3cc3u);
    s3_instruction(c, 0x004d3cc3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004d3cc3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004d3cc6u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004d3cc6 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004d3ccau, 5u, 0xfff32610e8ull, 0x0ull);
    {   /* 004d3cca CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3ccfu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004d3ccfu);
    s3_instruction(c, 0x004d3ccfu, 3u, 0x107d39ull, 0x0ull);
    {   /* 004d3ccf CMP dword ptr [EBP + 0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x004d3cd2u, 2u, 0x37eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004d3cd7; }  /* 004d3cd2 JLE 0x4d3cd7 */
    s3_instruction(c, 0x004d3cd4u, 3u, 0x107d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[7]));  /* 004d3cd4 MOV dword ptr [EBP + 0x10],EDI */
L_004d3cd7: ;
    s3_instruction(c, 0x004d3cd7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004d3cd7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d3cdau, 2u, 0xc985ull, 0x0ull);
    {   /* 004d3cda TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3cdcu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3ce3; }  /* 004d3cdc JE 0x4d3ce3 */
    s3_instruction(c, 0x004d3cdeu, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 004d3cde MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x004d3ce1u, 2u, 0x2ebull, 0x0ull);
    goto L_004d3ce5;  /* 004d3ce1 JMP 0x4d3ce5 */
L_004d3ce3: ;
    s3_instruction(c, 0x004d3ce3u, 2u, 0xc033ull, 0x0ull);
    {   /* 004d3ce3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d3ce5: ;
    s3_instruction(c, 0x004d3ce5u, 1u, 0x50ull, 0x0ull);
    {   /* 004d3ce5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3ce6u, 1u, 0x51ull, 0x0ull);
    {   /* 004d3ce6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3ce7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004d3ce7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d3ceau, 5u, 0xfff55041e8ull, 0x0ull);
    {   /* 004d3cea CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3cefu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x004d3cefu);
    s3_instruction(c, 0x004d3cefu, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 004d3cef MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004d3cf2u, 2u, 0xd285ull, 0x0ull);
    {   /* 004d3cf2 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3cf4u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3cfb; }  /* 004d3cf4 JE 0x4d3cfb */
    s3_instruction(c, 0x004d3cf6u, 3u, 0xfc7a8bull, 0x0ull);
    c->r[7] = rd32((c->r[2] + 0xfffffffcu));  /* 004d3cf6 MOV EDI,dword ptr [EDX + -0x4] */
    s3_instruction(c, 0x004d3cf9u, 2u, 0x2ebull, 0x0ull);
    goto L_004d3cfd;  /* 004d3cf9 JMP 0x4d3cfd */
L_004d3cfb: ;
    s3_instruction(c, 0x004d3cfbu, 2u, 0xff33ull, 0x0ull);
    {   /* 004d3cfb XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d3cfd: ;
    s3_instruction(c, 0x004d3cfdu, 1u, 0x57ull, 0x0ull);
    {   /* 004d3cfd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3cfeu, 1u, 0x52ull, 0x0ull);
    {   /* 004d3cfe PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3cffu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d3cff MOV ECX,EAX */
    s3_instruction(c, 0x004d3d01u, 5u, 0xfff5502ae8ull, 0x0ull);
    {   /* 004d3d01 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3d06u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x004d3d06u);
    s3_instruction(c, 0x004d3d06u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004d3d06 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d3d09u, 1u, 0x50ull, 0x0ull);
    {   /* 004d3d09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3d0au, 3u, 0x344e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x34u);  /* 004d3d0a LEA ECX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004d3d0du, 5u, 0xfff444b7e8ull, 0x0ull);
    {   /* 004d3d0d CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3d12u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004d3d12u);
    s3_instruction(c, 0x004d3d12u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004d3d12 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d3d15u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004d3d15 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3d17u, 2u, 0xc33bull, 0x0ull);
    {   /* 004d3d17 CMP EAX,EBX */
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
    s3_instruction(c, 0x004d3d19u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3d20; }  /* 004d3d19 JE 0x4d3d20 */
    s3_instruction(c, 0x004d3d1bu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004d3d1b MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004d3d1eu, 2u, 0x2ebull, 0x0ull);
    goto L_004d3d22;  /* 004d3d1e JMP 0x4d3d22 */
L_004d3d20: ;
    s3_instruction(c, 0x004d3d20u, 2u, 0xc033ull, 0x0ull);
    {   /* 004d3d20 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d3d22: ;
    s3_instruction(c, 0x004d3d22u, 3u, 0x404e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x40u));  /* 004d3d22 MOV ECX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x004d3d25u, 3u, 0x13c8dull, 0x0ull);
    c->r[7] = (c->r[1] + c->r[0]);  /* 004d3d25 LEA EDI,dword ptr [ECX + EAX*0x1] */
    s3_instruction(c, 0x004d3d28u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004d3d28 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d3d2bu, 2u, 0xc33bull, 0x0ull);
    {   /* 004d3d2b CMP EAX,EBX */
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
    s3_instruction(c, 0x004d3d2du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3d34; }  /* 004d3d2d JE 0x4d3d34 */
    s3_instruction(c, 0x004d3d2fu, 3u, 0xfc508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0xfffffffcu));  /* 004d3d2f MOV EDX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004d3d32u, 2u, 0x2ebull, 0x0ull);
    goto L_004d3d36;  /* 004d3d32 JMP 0x4d3d36 */
L_004d3d34: ;
    s3_instruction(c, 0x004d3d34u, 2u, 0xd233ull, 0x0ull);
    {   /* 004d3d34 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d3d36: ;
    s3_instruction(c, 0x004d3d36u, 2u, 0xfa3bull, 0x0ull);
    {   /* 004d3d36 CMP EDI,EDX */
        uint32_t a_ = c->r[7], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3d38u, 2u, 0xb7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004d3d45; }  /* 004d3d38 JLE 0x4d3d45 */
    s3_instruction(c, 0x004d3d3au, 2u, 0xc33bull, 0x0ull);
    {   /* 004d3d3a CMP EAX,EBX */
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
    s3_instruction(c, 0x004d3d3cu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3d43; }  /* 004d3d3c JE 0x4d3d43 */
    s3_instruction(c, 0x004d3d3eu, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 004d3d3e MOV EDI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004d3d41u, 2u, 0x2ebull, 0x0ull);
    goto L_004d3d45;  /* 004d3d41 JMP 0x4d3d45 */
L_004d3d43: ;
    s3_instruction(c, 0x004d3d43u, 2u, 0xff33ull, 0x0ull);
    {   /* 004d3d43 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d3d45: ;
    s3_instruction(c, 0x004d3d45u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 004d3d45 CMP dword ptr [EBP + 0xc],EBX */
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
    s3_instruction(c, 0x004d3d48u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3d53; }  /* 004d3d48 JE 0x4d3d53 */
    s3_instruction(c, 0x004d3d4au, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004d3d4a MOV EAX,EDI */
    s3_instruction(c, 0x004d3d4cu, 2u, 0xc12bull, 0x0ull);
    {   /* 004d3d4c SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x004d3d4eu, 3u, 0x4c4689ull, 0x0ull);
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[0]));  /* 004d3d4e MOV dword ptr [ESI + 0x4c],EAX */
    s3_instruction(c, 0x004d3d51u, 2u, 0x6ebull, 0x0ull);
    goto L_004d3d59;  /* 004d3d51 JMP 0x4d3d59 */
L_004d3d53: ;
    s3_instruction(c, 0x004d3d53u, 3u, 0x407e89ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[7]));  /* 004d3d53 MOV dword ptr [ESI + 0x40],EDI */
    s3_instruction(c, 0x004d3d56u, 3u, 0x4c5e89ull, 0x0ull);
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[3]));  /* 004d3d56 MOV dword ptr [ESI + 0x4c],EBX */
L_004d3d59: ;
    s3_instruction(c, 0x004d3d59u, 1u, 0x53ull, 0x0ull);
    {   /* 004d3d59 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3d5au, 2u, 0x16aull, 0x0ull);
    {   /* 004d3d5a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3d5cu, 3u, 0x1075ffull, 0x0ull);
    {   /* 004d3d5c PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3d5fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d3d5f MOV ECX,ESI */
    s3_instruction(c, 0x004d3d61u, 5u, 0x10ede8ull, 0x0ull);
    {   /* 004d3d61 CALL 0x4d4e53 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3d66u);
        recomp_call(c, 0x4d4e53u);
    }
    s3_verify_return(c, 0x004d3d66u);
    s3_instruction(c, 0x004d3d66u, 3u, 0x407e2bull, 0x0ull);
    {   /* 004d3d66 SUB EDI,dword ptr [ESI + 0x40] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0x40u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3d69u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004d3d69 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004d3d6cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004d3d6c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004d3d70u, 5u, 0xfff3256ae8ull, 0x0ull);
    {   /* 004d3d70 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3d75u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004d3d75u);
    s3_instruction(c, 0x004d3d75u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004d3d75 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3d79u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004d3d79 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d3d7cu, 5u, 0xfff3255ee8ull, 0x0ull);
    {   /* 004d3d7c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3d81u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004d3d81u);
    s3_instruction(c, 0x004d3d81u, 5u, 0xfffffddfe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004d3b65;  /* 004d3d81 JMP 0x4d3b65 */
}
void fn_004d3d86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d3d86u, 5u, 0xa85becb8ull, 0x0ull);
    c->r[0] = 0xa85becu;  /* 004d3d86 MOV EAX,0xa85bec */
    s3_instruction(c, 0x004d3d8bu, 5u, 0x58ce08e8ull, 0x0ull);
    {   /* 004d3d8b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3d90u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004d3d90u);
    s3_instruction(c, 0x004d3d90u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004d3d90 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004d3d93u, 1u, 0x53ull, 0x0ull);
    {   /* 004d3d93 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3d94u, 1u, 0x56ull, 0x0ull);
    {   /* 004d3d94 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3d95u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d3d95 MOV ESI,ECX */
    s3_instruction(c, 0x004d3d97u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004d3d97 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3d99u, 6u, 0x889e39ull, 0x0ull);
    {   /* 004d3d99 CMP dword ptr [ESI + 0x88],EBX */
        uint32_t ad_ = (c->r[6] + 0x88u);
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
    s3_instruction(c, 0x004d3d9fu, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d3dc6; }  /* 004d3d9f JNE 0x4d3dc6 */
    s3_instruction(c, 0x004d3da1u, 3u, 0x5c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5cu));  /* 004d3da1 MOV EAX,dword ptr [ESI + 0x5c] */
    s3_instruction(c, 0x004d3da4u, 3u, 0xfff883ull, 0x0ull);
    {   /* 004d3da4 CMP EAX,-0x1 */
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
    s3_instruction(c, 0x004d3da7u, 2u, 0x247eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004d3dcd; }  /* 004d3da7 JLE 0x4d3dcd */
    s3_instruction(c, 0x004d3da9u, 3u, 0x40463bull, 0x0ull);
    {   /* 004d3da9 CMP EAX,dword ptr [ESI + 0x40] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x40u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3dacu, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3dcd; }  /* 004d3dac JE 0x4d3dcd */
    s3_instruction(c, 0x004d3daeu, 1u, 0x53ull, 0x0ull);
    {   /* 004d3dae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3dafu, 5u, 0x17ae8ull, 0x0ull);
    {   /* 004d3daf CALL 0x4d3f2e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3db4u);
        CALL_FN(004d3f2e);
    }
    s3_verify_return(c, 0x004d3db4u);
    s3_instruction(c, 0x004d3db4u, 1u, 0x53ull, 0x0ull);
    {   /* 004d3db4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3db5u, 2u, 0x16aull, 0x0ull);
    {   /* 004d3db5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3db7u, 1u, 0x53ull, 0x0ull);
    {   /* 004d3db7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3db8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d3db8 MOV ECX,ESI */
    s3_instruction(c, 0x004d3dbau, 5u, 0x1094e8ull, 0x0ull);
    {   /* 004d3dba CALL 0x4d4e53 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3dbfu);
        recomp_call(c, 0x4d4e53u);
    }
    s3_verify_return(c, 0x004d3dbfu);
    s3_instruction(c, 0x004d3dbfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d3dbf MOV ECX,ESI */
    s3_instruction(c, 0x004d3dc1u, 5u, 0xc35ae8ull, 0x0ull);
    {   /* 004d3dc1 CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3dc6u);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004d3dc6u);
L_004d3dc6: ;
    s3_instruction(c, 0x004d3dc6u, 2u, 0xc033ull, 0x0ull);
    {   /* 004d3dc6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3dc8u, 5u, 0x151e9ull, 0x0ull);
    goto L_004d3f1e;  /* 004d3dc8 JMP 0x4d3f1e */
L_004d3dcd: ;
    s3_instruction(c, 0x004d3dcdu, 3u, 0x85d39ull, 0x0ull);
    {   /* 004d3dcd CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x004d3dd0u, 1u, 0x57ull, 0x0ull);
    {   /* 004d3dd0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3dd1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d3dd1 MOV ECX,ESI */
    s3_instruction(c, 0x004d3dd3u, 6u, 0x9b840full, 0x0ull);
    if (c->eflags_zf) { goto L_004d3e74; }  /* 004d3dd3 JE 0x4d3e74 */
    s3_instruction(c, 0x004d3dd9u, 5u, 0xd60e8ull, 0x0ull);
    {   /* 004d3dd9 CALL 0x4d4b3e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3ddeu);
        CALL_FN(004d4b3e);
    }
    s3_verify_return(c, 0x004d3ddeu);
    s3_instruction(c, 0x004d3ddeu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004d3dde MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004d3de1u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 004d3de1 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x004d3de4u, 3u, 0x4076ffull, 0x0ull);
    {   /* 004d3de4 PUSH dword ptr [ESI + 0x40] */
        uint32_t v_ = rd32((c->r[6] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3de7u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004d3de7 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d3deau, 1u, 0x53ull, 0x0ull);
    {   /* 004d3dea PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3debu, 3u, 0x347e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x34u);  /* 004d3deb LEA EDI,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004d3deeu, 1u, 0x50ull, 0x0ull);
    {   /* 004d3dee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3defu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004d3def MOV ECX,EDI */
    s3_instruction(c, 0x004d3df1u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 004d3df1 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x004d3df4u, 5u, 0xfff9f989e8ull, 0x0ull);
    {   /* 004d3df4 CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3df9u);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004d3df9u);
    s3_instruction(c, 0x004d3df9u, 1u, 0x50ull, 0x0ull);
    {   /* 004d3df9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3dfau, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004d3dfa LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d3dfdu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004d3dfd MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004d3e01u, 5u, 0xfff443c3e8ull, 0x0ull);
    {   /* 004d3e01 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3e06u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004d3e06u);
    s3_instruction(c, 0x004d3e06u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004d3e06 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d3e09u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004d3e09 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004d3e0cu, 5u, 0xfff324cee8ull, 0x0ull);
    {   /* 004d3e0c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3e11u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004d3e11u);
    s3_instruction(c, 0x004d3e11u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004d3e11 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004d3e14u, 3u, 0x404603ull, 0x0ull);
    {   /* 004d3e14 ADD EAX,dword ptr [ESI + 0x40] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x40u));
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
    s3_instruction(c, 0x004d3e17u, 2u, 0xff6aull, 0x0ull);
    {   /* 004d3e17 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3e19u, 1u, 0x50ull, 0x0ull);
    {   /* 004d3e19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3e1au, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 004d3e1a LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004d3e1du, 1u, 0x50ull, 0x0ull);
    {   /* 004d3e1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3e1eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004d3e1e MOV ECX,EDI */
    s3_instruction(c, 0x004d3e20u, 5u, 0xfff9f95de8ull, 0x0ull);
    {   /* 004d3e20 CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3e25u);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004d3e25u);
    s3_instruction(c, 0x004d3e25u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004d3e25 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004d3e27u, 2u, 0xc33bull, 0x0ull);
    {   /* 004d3e27 CMP EAX,EBX */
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
    s3_instruction(c, 0x004d3e29u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004d3e29 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004d3e2du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3e34; }  /* 004d3e2d JE 0x4d3e34 */
    s3_instruction(c, 0x004d3e2fu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 004d3e2f MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004d3e32u, 2u, 0x2ebull, 0x0ull);
    goto L_004d3e36;  /* 004d3e32 JMP 0x4d3e36 */
L_004d3e34: ;
    s3_instruction(c, 0x004d3e34u, 2u, 0xc933ull, 0x0ull);
    {   /* 004d3e34 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d3e36: ;
    s3_instruction(c, 0x004d3e36u, 1u, 0x51ull, 0x0ull);
    {   /* 004d3e36 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3e37u, 1u, 0x50ull, 0x0ull);
    {   /* 004d3e37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3e38u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004d3e38 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d3e3bu, 5u, 0xfff54ef0e8ull, 0x0ull);
    {   /* 004d3e3b CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3e40u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x004d3e40u);
    s3_instruction(c, 0x004d3e40u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004d3e40 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004d3e43u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004d3e43 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004d3e46u, 5u, 0xfff32494e8ull, 0x0ull);
    {   /* 004d3e46 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3e4bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004d3e4bu);
    s3_instruction(c, 0x004d3e4bu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004d3e4b LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d3e4eu, 1u, 0x50ull, 0x0ull);
    {   /* 004d3e4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3e4fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004d3e4f MOV ECX,EDI */
    s3_instruction(c, 0x004d3e51u, 5u, 0xfff44373e8ull, 0x0ull);
    {   /* 004d3e51 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3e56u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004d3e56u);
    s3_instruction(c, 0x004d3e56u, 1u, 0x53ull, 0x0ull);
    {   /* 004d3e56 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3e57u, 2u, 0x16aull, 0x0ull);
    {   /* 004d3e57 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3e59u, 1u, 0x53ull, 0x0ull);
    {   /* 004d3e59 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3e5au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d3e5a MOV ECX,ESI */
    s3_instruction(c, 0x004d3e5cu, 5u, 0xff2e8ull, 0x0ull);
    {   /* 004d3e5c CALL 0x4d4e53 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3e61u);
        recomp_call(c, 0x4d4e53u);
    }
    s3_verify_return(c, 0x004d3e61u);
    s3_instruction(c, 0x004d3e61u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d3e61 MOV ECX,ESI */
    s3_instruction(c, 0x004d3e63u, 5u, 0xc2b8e8ull, 0x0ull);
    {   /* 004d3e63 CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3e68u);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004d3e68u);
    s3_instruction(c, 0x004d3e68u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004d3e68 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3e6cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004d3e6c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d3e6fu, 5u, 0xa1e9ull, 0x0ull);
    goto L_004d3f15;  /* 004d3e6f JMP 0x4d3f15 */
L_004d3e74: ;
    s3_instruction(c, 0x004d3e74u, 5u, 0xc9fe8ull, 0x0ull);
    {   /* 004d3e74 CALL 0x4d4b18 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3e79u);
        CALL_FN(004d4b18);
    }
    s3_verify_return(c, 0x004d3e79u);
    s3_instruction(c, 0x004d3e79u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004d3e79 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004d3e7cu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 004d3e7c MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x004d3e7fu, 3u, 0x404e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x40u));  /* 004d3e7f MOV ECX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x004d3e82u, 2u, 0xc82bull, 0x0ull);
    {   /* 004d3e82 SUB ECX,EAX */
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
    s3_instruction(c, 0x004d3e84u, 1u, 0x51ull, 0x0ull);
    {   /* 004d3e84 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3e85u, 1u, 0x53ull, 0x0ull);
    {   /* 004d3e85 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3e86u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004d3e86 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d3e89u, 3u, 0x347e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x34u);  /* 004d3e89 LEA EDI,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004d3e8cu, 1u, 0x50ull, 0x0ull);
    {   /* 004d3e8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3e8du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004d3e8d MOV ECX,EDI */
    s3_instruction(c, 0x004d3e8fu, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 004d3e8f MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004d3e96u, 5u, 0xfff9f8e7e8ull, 0x0ull);
    {   /* 004d3e96 CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3e9bu);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004d3e9bu);
    s3_instruction(c, 0x004d3e9bu, 1u, 0x50ull, 0x0ull);
    {   /* 004d3e9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3e9cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004d3e9c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d3e9fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004d3e9f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004d3ea3u, 5u, 0xfff44321e8ull, 0x0ull);
    {   /* 004d3ea3 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3ea8u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004d3ea8u);
    s3_instruction(c, 0x004d3ea8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004d3ea8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d3eabu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004d3eab MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004d3eafu, 5u, 0xfff3242be8ull, 0x0ull);
    {   /* 004d3eaf CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3eb4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004d3eb4u);
    s3_instruction(c, 0x004d3eb4u, 2u, 0xff6aull, 0x0ull);
    {   /* 004d3eb4 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3eb6u, 3u, 0x4076ffull, 0x0ull);
    {   /* 004d3eb6 PUSH dword ptr [ESI + 0x40] */
        uint32_t v_ = rd32((c->r[6] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3eb9u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004d3eb9 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004d3ebcu, 1u, 0x50ull, 0x0ull);
    {   /* 004d3ebc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3ebdu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004d3ebd MOV ECX,EDI */
    s3_instruction(c, 0x004d3ebfu, 5u, 0xfff9f8bee8ull, 0x0ull);
    {   /* 004d3ebf CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3ec4u);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004d3ec4u);
    s3_instruction(c, 0x004d3ec4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004d3ec4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004d3ec6u, 2u, 0xc33bull, 0x0ull);
    {   /* 004d3ec6 CMP EAX,EBX */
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
    s3_instruction(c, 0x004d3ec8u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004d3ec8 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004d3eccu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3ed3; }  /* 004d3ecc JE 0x4d3ed3 */
    s3_instruction(c, 0x004d3eceu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 004d3ece MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004d3ed1u, 2u, 0x2ebull, 0x0ull);
    goto L_004d3ed5;  /* 004d3ed1 JMP 0x4d3ed5 */
L_004d3ed3: ;
    s3_instruction(c, 0x004d3ed3u, 2u, 0xc933ull, 0x0ull);
    {   /* 004d3ed3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d3ed5: ;
    s3_instruction(c, 0x004d3ed5u, 1u, 0x51ull, 0x0ull);
    {   /* 004d3ed5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3ed6u, 1u, 0x50ull, 0x0ull);
    {   /* 004d3ed6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3ed7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004d3ed7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d3edau, 5u, 0xfff54e51e8ull, 0x0ull);
    {   /* 004d3eda CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3edfu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x004d3edfu);
    s3_instruction(c, 0x004d3edfu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004d3edf LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004d3ee2u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004d3ee2 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004d3ee6u, 5u, 0xfff323f4e8ull, 0x0ull);
    {   /* 004d3ee6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3eebu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004d3eebu);
    s3_instruction(c, 0x004d3eebu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004d3eeb LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d3eeeu, 1u, 0x50ull, 0x0ull);
    {   /* 004d3eee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3eefu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004d3eef MOV ECX,EDI */
    s3_instruction(c, 0x004d3ef1u, 5u, 0xfff442d3e8ull, 0x0ull);
    {   /* 004d3ef1 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3ef6u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004d3ef6u);
    s3_instruction(c, 0x004d3ef6u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004d3ef6 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004d3ef9u, 3u, 0x404629ull, 0x0ull);
    {   /* 004d3ef9 SUB dword ptr [ESI + 0x40],EAX */
        uint32_t ad_ = (c->r[6] + 0x40u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3efcu, 1u, 0x53ull, 0x0ull);
    {   /* 004d3efc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3efdu, 2u, 0x16aull, 0x0ull);
    {   /* 004d3efd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3effu, 1u, 0x53ull, 0x0ull);
    {   /* 004d3eff PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3f00u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d3f00 MOV ECX,ESI */
    s3_instruction(c, 0x004d3f02u, 5u, 0xf4ce8ull, 0x0ull);
    {   /* 004d3f02 CALL 0x4d4e53 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3f07u);
        recomp_call(c, 0x4d4e53u);
    }
    s3_verify_return(c, 0x004d3f07u);
    s3_instruction(c, 0x004d3f07u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d3f07 MOV ECX,ESI */
    s3_instruction(c, 0x004d3f09u, 5u, 0xc212e8ull, 0x0ull);
    {   /* 004d3f09 CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3f0eu);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004d3f0eu);
    s3_instruction(c, 0x004d3f0eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004d3f0e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3f12u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004d3f12 LEA ECX,dword ptr [EBP + -0x10] */
L_004d3f15: ;
    s3_instruction(c, 0x004d3f15u, 5u, 0xfff323c5e8ull, 0x0ull);
    {   /* 004d3f15 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3f1au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004d3f1au);
    s3_instruction(c, 0x004d3f1au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004d3f1a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004d3f1du, 1u, 0x5full, 0x0ull);
    {   /* 004d3f1d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_004d3f1e: ;
    s3_instruction(c, 0x004d3f1eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004d3f1e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004d3f21u, 1u, 0x5eull, 0x0ull);
    {   /* 004d3f21 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d3f22u, 1u, 0x5bull, 0x0ull);
    {   /* 004d3f22 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004d3f23u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004d3f23 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004d3f2au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004d3f2a LEAVE */
    s3_instruction(c, 0x004d3f2bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004d3f2b RET 0x4 */
}
void fn_004d3f2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d3f2eu, 5u, 0xa85c10b8ull, 0x0ull);
    c->r[0] = 0xa85c10u;  /* 004d3f2e MOV EAX,0xa85c10 */
    s3_instruction(c, 0x004d3f33u, 5u, 0x58cc60e8ull, 0x0ull);
    {   /* 004d3f33 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3f38u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004d3f38u);
    s3_instruction(c, 0x004d3f38u, 1u, 0x51ull, 0x0ull);
    {   /* 004d3f38 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3f39u, 1u, 0x51ull, 0x0ull);
    {   /* 004d3f39 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3f3au, 3u, 0x5c518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x5cu));  /* 004d3f3a MOV EDX,dword ptr [ECX + 0x5c] */
    s3_instruction(c, 0x004d3f3du, 3u, 0xfffa83ull, 0x0ull);
    {   /* 004d3f3d CMP EDX,-0x1 */
        uint32_t a_ = c->r[2], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3f40u, 1u, 0x53ull, 0x0ull);
    {   /* 004d3f40 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3f41u, 1u, 0x56ull, 0x0ull);
    {   /* 004d3f41 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3f42u, 3u, 0x5c718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x5cu);  /* 004d3f42 LEA ESI,dword ptr [ECX + 0x5c] */
    s3_instruction(c, 0x004d3f45u, 1u, 0x57ull, 0x0ull);
    {   /* 004d3f45 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3f46u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004d3f46 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004d3f49u, 6u, 0xe98e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004d4038; }  /* 004d3f49 JLE 0x4d4038 */
    s3_instruction(c, 0x004d3f4fu, 3u, 0x40513bull, 0x0ull);
    {   /* 004d3f4f CMP EDX,dword ptr [ECX + 0x40] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0x40u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3f52u, 3u, 0x40798dull, 0x0ull);
    c->r[7] = (c->r[1] + 0x40u);  /* 004d3f52 LEA EDI,dword ptr [ECX + 0x40] */
    s3_instruction(c, 0x004d3f55u, 6u, 0xdd840full, 0x0ull);
    if (c->eflags_zf) { goto L_004d4038; }  /* 004d3f55 JE 0x4d4038 */
    s3_instruction(c, 0x004d3f5bu, 2u, 0xd285ull, 0x0ull);
    {   /* 004d3f5b TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3f5du, 6u, 0xd58c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004d4038; }  /* 004d3f5d JL 0x4d4038 */
    s3_instruction(c, 0x004d3f63u, 3u, 0x34418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x34u));  /* 004d3f63 MOV EAX,dword ptr [ECX + 0x34] */
    s3_instruction(c, 0x004d3f66u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d3f66 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3f68u, 3u, 0x34598dull, 0x0ull);
    c->r[3] = (c->r[1] + 0x34u);  /* 004d3f68 LEA EBX,dword ptr [ECX + 0x34] */
    s3_instruction(c, 0x004d3f6bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3f72; }  /* 004d3f6b JE 0x4d3f72 */
    s3_instruction(c, 0x004d3f6du, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004d3f6d MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004d3f70u, 2u, 0x2ebull, 0x0ull);
    goto L_004d3f74;  /* 004d3f70 JMP 0x4d3f74 */
L_004d3f72: ;
    s3_instruction(c, 0x004d3f72u, 2u, 0xc033ull, 0x0ull);
    {   /* 004d3f72 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d3f74: ;
    s3_instruction(c, 0x004d3f74u, 2u, 0xd03bull, 0x0ull);
    {   /* 004d3f74 CMP EDX,EAX */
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
    s3_instruction(c, 0x004d3f76u, 6u, 0xbc8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004d4038; }  /* 004d3f76 JG 0x4d4038 */
    s3_instruction(c, 0x004d3f7cu, 2u, 0x178bull, 0x0ull);
    c->r[2] = rd32(c->r[7]);  /* 004d3f7c MOV EDX,dword ptr [EDI] */
    s3_instruction(c, 0x004d3f7eu, 2u, 0xd285ull, 0x0ull);
    {   /* 004d3f7e TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3f80u, 6u, 0xb28c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004d4038; }  /* 004d3f80 JL 0x4d4038 */
    s3_instruction(c, 0x004d3f86u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004d3f86 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004d3f88u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d3f88 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3f8au, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3f91; }  /* 004d3f8a JE 0x4d3f91 */
    s3_instruction(c, 0x004d3f8cu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004d3f8c MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004d3f8fu, 2u, 0x2ebull, 0x0ull);
    goto L_004d3f93;  /* 004d3f8f JMP 0x4d3f93 */
L_004d3f91: ;
    s3_instruction(c, 0x004d3f91u, 2u, 0xc033ull, 0x0ull);
    {   /* 004d3f91 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d3f93: ;
    s3_instruction(c, 0x004d3f93u, 2u, 0xd03bull, 0x0ull);
    {   /* 004d3f93 CMP EDX,EAX */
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
    s3_instruction(c, 0x004d3f95u, 6u, 0x9d8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004d4038; }  /* 004d3f95 JG 0x4d4038 */
    s3_instruction(c, 0x004d3f9bu, 4u, 0x87d83ull, 0x0ull);
    {   /* 004d3f9b CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x004d3f9fu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3fa6; }  /* 004d3f9f JE 0x4d3fa6 */
    s3_instruction(c, 0x004d3fa1u, 5u, 0xc5e8ull, 0x0ull);
    {   /* 004d3fa1 CALL 0x4d406b */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3fa6u);
        CALL_FN(004d406b);
    }
    s3_verify_return(c, 0x004d3fa6u);
L_004d3fa6: ;
    s3_instruction(c, 0x004d3fa6u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004d3fa6 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004d3fa8u, 2u, 0x73bull, 0x0ull);
    {   /* 004d3fa8 CMP EAX,dword ptr [EDI] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[7]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3faau, 2u, 0x97eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004d3fb5; }  /* 004d3faa JLE 0x4d3fb5 */
    s3_instruction(c, 0x004d3facu, 1u, 0x57ull, 0x0ull);
    {   /* 004d3fac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3fadu, 1u, 0x56ull, 0x0ull);
    {   /* 004d3fad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3faeu, 5u, 0xfff8335ae8ull, 0x0ull);
    {   /* 004d3fae CALL 0x45730d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3fb3u);
        recomp_call(c, 0x45730du);
    }
    s3_verify_return(c, 0x004d3fb3u);
    s3_instruction(c, 0x004d3fb3u, 1u, 0x59ull, 0x0ull);
    {   /* 004d3fb3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d3fb4u, 1u, 0x59ull, 0x0ull);
    {   /* 004d3fb4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_004d3fb5: ;
    s3_instruction(c, 0x004d3fb5u, 2u, 0xc033ull, 0x0ull);
    {   /* 004d3fb5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3fb7u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 004d3fb7 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x004d3fbau, 2u, 0x36ffull, 0x0ull);
    {   /* 004d3fba PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3fbcu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 004d3fbc MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x004d3fbfu, 1u, 0x50ull, 0x0ull);
    {   /* 004d3fbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3fc0u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004d3fc0 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d3fc3u, 1u, 0x50ull, 0x0ull);
    {   /* 004d3fc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3fc4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004d3fc4 MOV ECX,EBX */
    s3_instruction(c, 0x004d3fc6u, 5u, 0xfff9f7b7e8ull, 0x0ull);
    {   /* 004d3fc6 CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3fcbu);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004d3fcbu);
    s3_instruction(c, 0x004d3fcbu, 1u, 0x50ull, 0x0ull);
    {   /* 004d3fcb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3fccu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004d3fcc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d3fcfu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004d3fcf MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004d3fd3u, 5u, 0xfff441f1e8ull, 0x0ull);
    {   /* 004d3fd3 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3fd8u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004d3fd8u);
    s3_instruction(c, 0x004d3fd8u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004d3fd8 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3fdcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004d3fdc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d3fdfu, 5u, 0xfff322fbe8ull, 0x0ull);
    {   /* 004d3fdf CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3fe4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004d3fe4u);
    s3_instruction(c, 0x004d3fe4u, 2u, 0xff6aull, 0x0ull);
    {   /* 004d3fe4 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3fe6u, 2u, 0x37ffull, 0x0ull);
    {   /* 004d3fe6 PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3fe8u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004d3fe8 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d3febu, 1u, 0x50ull, 0x0ull);
    {   /* 004d3feb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3fecu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004d3fec MOV ECX,EBX */
    s3_instruction(c, 0x004d3feeu, 5u, 0xfff9f78fe8ull, 0x0ull);
    {   /* 004d3fee CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3ff3u);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004d3ff3u);
    s3_instruction(c, 0x004d3ff3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004d3ff3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004d3ff5u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d3ff5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3ff7u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004d3ff7 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004d3ffbu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d4002; }  /* 004d3ffb JE 0x4d4002 */
    s3_instruction(c, 0x004d3ffdu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 004d3ffd MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004d4000u, 2u, 0x2ebull, 0x0ull);
    goto L_004d4004;  /* 004d4000 JMP 0x4d4004 */
L_004d4002: ;
    s3_instruction(c, 0x004d4002u, 2u, 0xc933ull, 0x0ull);
    {   /* 004d4002 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d4004: ;
    s3_instruction(c, 0x004d4004u, 1u, 0x51ull, 0x0ull);
    {   /* 004d4004 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4005u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4005 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4006u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004d4006 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d4009u, 5u, 0xfff54d22e8ull, 0x0ull);
    {   /* 004d4009 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d400eu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x004d400eu);
    s3_instruction(c, 0x004d400eu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004d400e AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4012u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004d4012 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d4015u, 5u, 0xfff322c5e8ull, 0x0ull);
    {   /* 004d4015 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4d401au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004d401au);
    s3_instruction(c, 0x004d401au, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004d401a LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d401du, 1u, 0x50ull, 0x0ull);
    {   /* 004d401d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d401eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004d401e MOV ECX,EBX */
    s3_instruction(c, 0x004d4020u, 5u, 0xfff441a4e8ull, 0x0ull);
    {   /* 004d4020 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4025u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004d4025u);
    s3_instruction(c, 0x004d4025u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004d4025 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004d4027u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004d4027 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d402bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004d402b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d402eu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 004d402e MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x004d4030u, 5u, 0xfff322aae8ull, 0x0ull);
    {   /* 004d4030 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4035u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004d4035u);
    s3_instruction(c, 0x004d4035u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004d4035 MOV ECX,dword ptr [EBP + -0x14] */
L_004d4038: ;
    s3_instruction(c, 0x004d4038u, 3u, 0x40418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x40u));  /* 004d4038 MOV EAX,dword ptr [ECX + 0x40] */
    s3_instruction(c, 0x004d403bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004d403b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004d403eu, 1u, 0x5full, 0x0ull);
    {   /* 004d403e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d403fu, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 004d403f MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x004d4041u, 1u, 0x5eull, 0x0ull);
    {   /* 004d4041 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d4042u, 1u, 0x5bull, 0x0ull);
    {   /* 004d4042 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004d4043u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004d4043 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004d404au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004d404a LEAVE */
    s3_instruction(c, 0x004d404bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004d404b RET 0x4 */
}
void fn_004d404e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d404eu, 1u, 0x55ull, 0x0ull);
    {   /* 004d404e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d404fu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004d404f MOV EBP,ESP */
    s3_instruction(c, 0x004d4051u, 1u, 0x51ull, 0x0ull);
    {   /* 004d4051 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4052u, 3u, 0x875ffull, 0x0ull);
    {   /* 004d4052 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4055u, 6u, 0xbe7b380d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7b38u);  /* 004d4055 MOV ECX,dword ptr [0xbe7b38] */
    s3_instruction(c, 0x004d405bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004d405b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d405fu, 5u, 0x525697e8ull, 0x0ull);
    {   /* 004d405f CALL 0x9f96fb */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4064u);
        recomp_call(c, 0x9f96fbu);
    }
    s3_verify_return(c, 0x004d4064u);
    s3_instruction(c, 0x004d4064u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004d4064 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d4067u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004d4067 LEAVE */
    s3_instruction(c, 0x004d4068u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004d4068 RET 0x4 */
}
void fn_004d406b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d406bu, 5u, 0xa85c24b8ull, 0x0ull);
    c->r[0] = 0xa85c24u;  /* 004d406b MOV EAX,0xa85c24 */
    s3_instruction(c, 0x004d4070u, 5u, 0x58cb23e8ull, 0x0ull);
    {   /* 004d4070 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4075u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004d4075u);
    s3_instruction(c, 0x004d4075u, 3u, 0xcec83ull, 0x0ull);
    {   /* 004d4075 SUB ESP,0xc */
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
    s3_instruction(c, 0x004d4078u, 3u, 0x5c518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x5cu));  /* 004d4078 MOV EDX,dword ptr [ECX + 0x5c] */
    s3_instruction(c, 0x004d407bu, 3u, 0xfffa83ull, 0x0ull);
    {   /* 004d407b CMP EDX,-0x1 */
        uint32_t a_ = c->r[2], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d407eu, 1u, 0x56ull, 0x0ull);
    {   /* 004d407e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d407fu, 1u, 0x57ull, 0x0ull);
    {   /* 004d407f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4080u, 2u, 0x7d7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004d40ff; }  /* 004d4080 JLE 0x4d40ff */
    s3_instruction(c, 0x004d4082u, 3u, 0x40798bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0x40u));  /* 004d4082 MOV EDI,dword ptr [ECX + 0x40] */
    s3_instruction(c, 0x004d4085u, 2u, 0xd73bull, 0x0ull);
    {   /* 004d4085 CMP EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4087u, 2u, 0x7674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d40ff; }  /* 004d4087 JE 0x4d40ff */
    s3_instruction(c, 0x004d4089u, 2u, 0xd285ull, 0x0ull);
    {   /* 004d4089 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d408bu, 2u, 0x727cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004d40ff; }  /* 004d408b JL 0x4d40ff */
    s3_instruction(c, 0x004d408du, 3u, 0x34418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x34u));  /* 004d408d MOV EAX,dword ptr [ECX + 0x34] */
    s3_instruction(c, 0x004d4090u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d4090 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4092u, 3u, 0x34718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x34u);  /* 004d4092 LEA ESI,dword ptr [ECX + 0x34] */
    s3_instruction(c, 0x004d4095u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d409c; }  /* 004d4095 JE 0x4d409c */
    s3_instruction(c, 0x004d4097u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004d4097 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004d409au, 2u, 0x2ebull, 0x0ull);
    goto L_004d409e;  /* 004d409a JMP 0x4d409e */
L_004d409c: ;
    s3_instruction(c, 0x004d409cu, 2u, 0xc033ull, 0x0ull);
    {   /* 004d409c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d409e: ;
    s3_instruction(c, 0x004d409eu, 2u, 0xd03bull, 0x0ull);
    {   /* 004d409e CMP EDX,EAX */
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
    s3_instruction(c, 0x004d40a0u, 2u, 0x5d7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004d40ff; }  /* 004d40a0 JG 0x4d40ff */
    s3_instruction(c, 0x004d40a2u, 2u, 0xff85ull, 0x0ull);
    {   /* 004d40a2 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d40a4u, 2u, 0x597cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004d40ff; }  /* 004d40a4 JL 0x4d40ff */
    s3_instruction(c, 0x004d40a6u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004d40a6 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004d40a8u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d40a8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d40aau, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d40b1; }  /* 004d40aa JE 0x4d40b1 */
    s3_instruction(c, 0x004d40acu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004d40ac MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004d40afu, 2u, 0x2ebull, 0x0ull);
    goto L_004d40b3;  /* 004d40af JMP 0x4d40b3 */
L_004d40b1: ;
    s3_instruction(c, 0x004d40b1u, 2u, 0xc033ull, 0x0ull);
    {   /* 004d40b1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d40b3: ;
    s3_instruction(c, 0x004d40b3u, 2u, 0xf83bull, 0x0ull);
    {   /* 004d40b3 CMP EDI,EAX */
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
    s3_instruction(c, 0x004d40b5u, 2u, 0x487full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004d40ff; }  /* 004d40b5 JG 0x4d40ff */
    s3_instruction(c, 0x004d40b7u, 2u, 0xd73bull, 0x0ull);
    {   /* 004d40b7 CMP EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d40b9u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 004d40b9 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x004d40bcu, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 004d40bc MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x004d40bfu, 2u, 0xf7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004d40d0; }  /* 004d40bf JLE 0x4d40d0 */
    s3_instruction(c, 0x004d40c1u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004d40c1 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d40c4u, 1u, 0x50ull, 0x0ull);
    {   /* 004d40c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d40c5u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 004d40c5 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004d40c8u, 1u, 0x50ull, 0x0ull);
    {   /* 004d40c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d40c9u, 5u, 0xfff8323fe8ull, 0x0ull);
    {   /* 004d40c9 CALL 0x45730d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d40ceu);
        recomp_call(c, 0x45730du);
    }
    s3_verify_return(c, 0x004d40ceu);
    s3_instruction(c, 0x004d40ceu, 1u, 0x59ull, 0x0ull);
    {   /* 004d40ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d40cfu, 1u, 0x59ull, 0x0ull);
    {   /* 004d40cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_004d40d0: ;
    s3_instruction(c, 0x004d40d0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 004d40d0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d40d3u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 004d40d3 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004d40d6u, 3u, 0xec75ffull, 0x0ull);
    {   /* 004d40d6 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d40d9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d40d9 MOV ECX,ESI */
    s3_instruction(c, 0x004d40dbu, 1u, 0x50ull, 0x0ull);
    {   /* 004d40db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d40dcu, 5u, 0xfff9f6a1e8ull, 0x0ull);
    {   /* 004d40dc CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d40e1u);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004d40e1u);
    s3_instruction(c, 0x004d40e1u, 3u, 0xe875ffull, 0x0ull);
    {   /* 004d40e1 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d40e4u, 6u, 0xbe7b380d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7b38u);  /* 004d40e4 MOV ECX,dword ptr [0xbe7b38] */
    s3_instruction(c, 0x004d40eau, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004d40ea AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d40eeu, 5u, 0x525587e8ull, 0x0ull);
    {   /* 004d40ee CALL 0x9f967a */
        c->r[4] -= 4; wr32(c->r[4], 0x4d40f3u);
        recomp_call(c, 0x9f967au);
    }
    s3_verify_return(c, 0x004d40f3u);
    s3_instruction(c, 0x004d40f3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004d40f3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d40f7u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004d40f7 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004d40fau, 5u, 0xfff321e0e8ull, 0x0ull);
    {   /* 004d40fa CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4d40ffu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004d40ffu);
L_004d40ff: ;
    s3_instruction(c, 0x004d40ffu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004d40ff MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004d4102u, 1u, 0x5full, 0x0ull);
    {   /* 004d4102 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d4103u, 1u, 0x5eull, 0x0ull);
    {   /* 004d4103 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d4104u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004d4104 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004d410bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004d410b LEAVE */
    s3_instruction(c, 0x004d410cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d410c RET */
}
void fn_004d4aa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d4aa8u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 004d4aa8 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004d4aacu, 1u, 0x56ull, 0x0ull);
    {   /* 004d4aac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4aadu, 1u, 0x57ull, 0x0ull);
    {   /* 004d4aad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4aaeu, 2u, 0xff33ull, 0x0ull);
    {   /* 004d4aae XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4ab0u, 2u, 0xc72bull, 0x0ull);
    {   /* 004d4ab0 SUB EAX,EDI */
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
    s3_instruction(c, 0x004d4ab2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d4ab2 MOV ESI,ECX */
    s3_instruction(c, 0x004d4ab4u, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d4af8; }  /* 004d4ab4 JE 0x4d4af8 */
    s3_instruction(c, 0x004d4ab6u, 1u, 0x48ull, 0x0ull);
    {   /* 004d4ab6 DEC EAX */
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
    s3_instruction(c, 0x004d4ab7u, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d4aec; }  /* 004d4ab7 JE 0x4d4aec */
    s3_instruction(c, 0x004d4ab9u, 1u, 0x48ull, 0x0ull);
    {   /* 004d4ab9 DEC EAX */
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
    s3_instruction(c, 0x004d4abau, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d4ae7; }  /* 004d4aba JE 0x4d4ae7 */
    s3_instruction(c, 0x004d4abcu, 1u, 0x48ull, 0x0ull);
    {   /* 004d4abc DEC EAX */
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
    s3_instruction(c, 0x004d4abdu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d4ad4; }  /* 004d4abd JE 0x4d4ad4 */
    s3_instruction(c, 0x004d4abfu, 1u, 0x48ull, 0x0ull);
    {   /* 004d4abf DEC EAX */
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
    s3_instruction(c, 0x004d4ac0u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d4ad0; }  /* 004d4ac0 JE 0x4d4ad0 */
    s3_instruction(c, 0x004d4ac2u, 1u, 0x48ull, 0x0ull);
    {   /* 004d4ac2 DEC EAX */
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
    s3_instruction(c, 0x004d4ac3u, 2u, 0x4775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d4b0c; }  /* 004d4ac3 JNE 0x4d4b0c */
    s3_instruction(c, 0x004d4ac5u, 2u, 0x56aull, 0x0ull);
    {   /* 004d4ac5 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004d4ac7: ;
    s3_instruction(c, 0x004d4ac7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d4ac7 MOV ECX,ESI */
    s3_instruction(c, 0x004d4ac9u, 5u, 0x2dce8ull, 0x0ull);
    {   /* 004d4ac9 CALL 0x4d4daa */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4aceu);
        CALL_FN(004d4daa);
    }
    s3_verify_return(c, 0x004d4aceu);
    s3_instruction(c, 0x004d4aceu, 2u, 0x3cebull, 0x0ull);
    goto L_004d4b0c;  /* 004d4ace JMP 0x4d4b0c */
L_004d4ad0: ;
    s3_instruction(c, 0x004d4ad0u, 2u, 0x46aull, 0x0ull);
    {   /* 004d4ad0 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4ad2u, 2u, 0xf3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004d4ac7;  /* 004d4ad2 JMP 0x4d4ac7 */
L_004d4ad4: ;
    s3_instruction(c, 0x004d4ad4u, 3u, 0x34468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x34u));  /* 004d4ad4 MOV EAX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004d4ad7u, 2u, 0xc73bull, 0x0ull);
    {   /* 004d4ad7 CMP EAX,EDI */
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
    s3_instruction(c, 0x004d4ad9u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d4ae0; }  /* 004d4ad9 JE 0x4d4ae0 */
    s3_instruction(c, 0x004d4adbu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004d4adb MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004d4adeu, 2u, 0x2ebull, 0x0ull);
    goto L_004d4ae2;  /* 004d4ade JMP 0x4d4ae2 */
L_004d4ae0: ;
    s3_instruction(c, 0x004d4ae0u, 2u, 0xc033ull, 0x0ull);
    {   /* 004d4ae0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d4ae2: ;
    s3_instruction(c, 0x004d4ae2u, 3u, 0x404689ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 004d4ae2 MOV dword ptr [ESI + 0x40],EAX */
    s3_instruction(c, 0x004d4ae5u, 2u, 0x1bebull, 0x0ull);
    goto L_004d4b02;  /* 004d4ae5 JMP 0x4d4b02 */
L_004d4ae7: ;
    s3_instruction(c, 0x004d4ae7u, 3u, 0x407e89ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[7]));  /* 004d4ae7 MOV dword ptr [ESI + 0x40],EDI */
    s3_instruction(c, 0x004d4aeau, 2u, 0x16ebull, 0x0ull);
    goto L_004d4b02;  /* 004d4aea JMP 0x4d4b02 */
L_004d4aec: ;
    s3_instruction(c, 0x004d4aecu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d4aec MOV ECX,ESI */
    s3_instruction(c, 0x004d4aeeu, 5u, 0x4be8ull, 0x0ull);
    {   /* 004d4aee CALL 0x4d4b3e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4af3u);
        CALL_FN(004d4b3e);
    }
    s3_verify_return(c, 0x004d4af3u);
    s3_instruction(c, 0x004d4af3u, 3u, 0x404601ull, 0x0ull);
    {   /* 004d4af3 ADD dword ptr [ESI + 0x40],EAX */
        uint32_t ad_ = (c->r[6] + 0x40u);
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
    s3_instruction(c, 0x004d4af6u, 2u, 0xaebull, 0x0ull);
    goto L_004d4b02;  /* 004d4af6 JMP 0x4d4b02 */
L_004d4af8: ;
    s3_instruction(c, 0x004d4af8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d4af8 MOV ECX,ESI */
    s3_instruction(c, 0x004d4afau, 5u, 0x19e8ull, 0x0ull);
    {   /* 004d4afa CALL 0x4d4b18 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4affu);
        CALL_FN(004d4b18);
    }
    s3_verify_return(c, 0x004d4affu);
    s3_instruction(c, 0x004d4affu, 3u, 0x404629ull, 0x0ull);
    {   /* 004d4aff SUB dword ptr [ESI + 0x40],EAX */
        uint32_t ad_ = (c->r[6] + 0x40u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d4b02: ;
    s3_instruction(c, 0x004d4b02u, 1u, 0x57ull, 0x0ull);
    {   /* 004d4b02 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4b03u, 1u, 0x57ull, 0x0ull);
    {   /* 004d4b03 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4b04u, 1u, 0x57ull, 0x0ull);
    {   /* 004d4b04 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4b05u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d4b05 MOV ECX,ESI */
    s3_instruction(c, 0x004d4b07u, 5u, 0x347e8ull, 0x0ull);
    {   /* 004d4b07 CALL 0x4d4e53 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4b0cu);
        recomp_call(c, 0x4d4e53u);
    }
    s3_verify_return(c, 0x004d4b0cu);
L_004d4b0c: ;
    s3_instruction(c, 0x004d4b0cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d4b0c MOV ECX,ESI */
    s3_instruction(c, 0x004d4b0eu, 5u, 0xb60de8ull, 0x0ull);
    {   /* 004d4b0e CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4b13u);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004d4b13u);
    s3_instruction(c, 0x004d4b13u, 1u, 0x5full, 0x0ull);
    {   /* 004d4b13 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d4b14u, 1u, 0x5eull, 0x0ull);
    {   /* 004d4b14 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d4b15u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004d4b15 RET 0x4 */
}
void fn_004d4b18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d4b18u, 3u, 0x34418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x34u));  /* 004d4b18 MOV EAX,dword ptr [ECX + 0x34] */
    s3_instruction(c, 0x004d4b1bu, 2u, 0xc085ull, 0x0ull);
    {   /* 004d4b1b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4b1du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d4b24; }  /* 004d4b1d JE 0x4d4b24 */
    s3_instruction(c, 0x004d4b1fu, 3u, 0x3880ull, 0x0ull);
    {   /* 004d4b1f CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4b22u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d4b27; }  /* 004d4b22 JNE 0x4d4b27 */
L_004d4b24: ;
    s3_instruction(c, 0x004d4b24u, 2u, 0xc033ull, 0x0ull);
    {   /* 004d4b24 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4b26u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d4b26 RET */
L_004d4b27: ;
    s3_instruction(c, 0x004d4b27u, 3u, 0x34418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x34u));  /* 004d4b27 MOV EAX,dword ptr [ECX + 0x34] */
    s3_instruction(c, 0x004d4b2au, 1u, 0x56ull, 0x0ull);
    {   /* 004d4b2a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4b2bu, 3u, 0x40718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x40u));  /* 004d4b2b MOV ESI,dword ptr [ECX + 0x40] */
    s3_instruction(c, 0x004d4b2eu, 2u, 0xf003ull, 0x0ull);
    {   /* 004d4b2e ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x004d4b30u, 1u, 0x56ull, 0x0ull);
    {   /* 004d4b30 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4b31u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4b31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4b32u, 6u, 0xbf048815ffull, 0x0ull);
    {   /* 004d4b32 CALL dword ptr [0xbf0488] */
        uint32_t t_ = rd32(0xbf0488u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d4b38u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d4b38u);
    s3_instruction(c, 0x004d4b38u, 2u, 0xf02bull, 0x0ull);
    {   /* 004d4b38 SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x004d4b3au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004d4b3a MOV EAX,ESI */
    s3_instruction(c, 0x004d4b3cu, 1u, 0x5eull, 0x0ull);
    {   /* 004d4b3c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d4b3du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d4b3d RET */
}
void fn_004d4b3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d4b3eu, 3u, 0x34418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x34u));  /* 004d4b3e MOV EAX,dword ptr [ECX + 0x34] */
    s3_instruction(c, 0x004d4b41u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d4b41 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4b43u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d4b4a; }  /* 004d4b43 JE 0x4d4b4a */
    s3_instruction(c, 0x004d4b45u, 3u, 0x3880ull, 0x0ull);
    {   /* 004d4b45 CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4b48u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d4b4d; }  /* 004d4b48 JNE 0x4d4b4d */
L_004d4b4a: ;
    s3_instruction(c, 0x004d4b4au, 2u, 0xc033ull, 0x0ull);
    {   /* 004d4b4a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4b4cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d4b4c RET */
L_004d4b4d: ;
    s3_instruction(c, 0x004d4b4du, 1u, 0x56ull, 0x0ull);
    {   /* 004d4b4d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4b4eu, 3u, 0x40718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x40u));  /* 004d4b4e MOV ESI,dword ptr [ECX + 0x40] */
    s3_instruction(c, 0x004d4b51u, 3u, 0x347103ull, 0x0ull);
    {   /* 004d4b51 ADD ESI,dword ptr [ECX + 0x34] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[1] + 0x34u));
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
    s3_instruction(c, 0x004d4b54u, 1u, 0x56ull, 0x0ull);
    {   /* 004d4b54 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4b55u, 6u, 0xbf048c15ffull, 0x0ull);
    {   /* 004d4b55 CALL dword ptr [0xbf048c] */
        uint32_t t_ = rd32(0xbf048cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4d4b5bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d4b5bu);
    s3_instruction(c, 0x004d4b5bu, 2u, 0xc62bull, 0x0ull);
    {   /* 004d4b5b SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x004d4b5du, 1u, 0x5eull, 0x0ull);
    {   /* 004d4b5d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d4b5eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d4b5e RET */
}
void fn_004d4b5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d4b5fu, 1u, 0x56ull, 0x0ull);
    {   /* 004d4b5f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4b60u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 004d4b60 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x004d4b64u, 2u, 0xf685ull, 0x0ull);
    {   /* 004d4b64 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4b66u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d4b6c; }  /* 004d4b66 JNE 0x4d4b6c */
    s3_instruction(c, 0x004d4b68u, 2u, 0xc033ull, 0x0ull);
    {   /* 004d4b68 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4b6au, 2u, 0x9ebull, 0x0ull);
    goto L_004d4b75;  /* 004d4b6a JMP 0x4d4b75 */
L_004d4b6c: ;
    s3_instruction(c, 0x004d4b6cu, 1u, 0x56ull, 0x0ull);
    {   /* 004d4b6c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4b6du, 6u, 0xbf048c15ffull, 0x0ull);
    {   /* 004d4b6d CALL dword ptr [0xbf048c] */
        uint32_t t_ = rd32(0xbf048cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4d4b73u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d4b73u);
    s3_instruction(c, 0x004d4b73u, 2u, 0xc62bull, 0x0ull);
    {   /* 004d4b73 SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
L_004d4b75: ;
    s3_instruction(c, 0x004d4b75u, 1u, 0x5eull, 0x0ull);
    {   /* 004d4b75 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d4b76u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004d4b76 RET 0x4 */
}
void fn_004d4daa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d4daau, 1u, 0x53ull, 0x0ull);
    {   /* 004d4daa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4dabu, 1u, 0x56ull, 0x0ull);
    {   /* 004d4dab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4dacu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d4dac MOV ESI,ECX */
    s3_instruction(c, 0x004d4daeu, 5u, 0xffffff08e8ull, 0x0ull);
    {   /* 004d4dae CALL 0x4d4cbb */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4db3u);
        recomp_call(c, 0x4d4cbbu);
    }
    s3_verify_return(c, 0x004d4db3u);
    s3_instruction(c, 0x004d4db3u, 5u, 0x40c247c83ull, 0x0ull);
    {   /* 004d4db3 CMP dword ptr [ESP + 0xc],0x4 */
        uint32_t ad_ = (c->r[4] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4db8u, 2u, 0x2375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d4ddd; }  /* 004d4db8 JNE 0x4d4ddd */
    s3_instruction(c, 0x004d4dbau, 2u, 0xc085ull, 0x0ull);
    {   /* 004d4dba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4dbcu, 3u, 0x444e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x44u));  /* 004d4dbc MOV ECX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x004d4dbfu, 3u, 0x81148bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + c->r[0] * 4u));  /* 004d4dbf MOV EDX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x004d4dc2u, 3u, 0x810c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[0] * 4u);  /* 004d4dc2 LEA ECX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x004d4dc5u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d4dcc; }  /* 004d4dc5 JNE 0x4d4dcc */
    s3_instruction(c, 0x004d4dc7u, 3u, 0x404621ull, 0x0ull);
    {   /* 004d4dc7 AND dword ptr [ESI + 0x40],EAX */
        uint32_t ad_ = (c->r[6] + 0x40u);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4dcau, 2u, 0x76ebull, 0x0ull);
    goto L_004d4e42;  /* 004d4dca JMP 0x4d4e42 */
L_004d4dcc: ;
    s3_instruction(c, 0x004d4dccu, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 004d4dcc MOV ECX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x004d4dcfu, 2u, 0xca2bull, 0x0ull);
    {   /* 004d4dcf SUB ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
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
    s3_instruction(c, 0x004d4dd1u, 3u, 0x404e01ull, 0x0ull);
    {   /* 004d4dd1 ADD dword ptr [ESI + 0x40],ECX */
        uint32_t ad_ = (c->r[6] + 0x40u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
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
    s3_instruction(c, 0x004d4dd4u, 3u, 0x405639ull, 0x0ull);
    {   /* 004d4dd4 CMP dword ptr [ESI + 0x40],EDX */
        uint32_t ad_ = (c->r[6] + 0x40u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4dd7u, 2u, 0x697cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004d4e42; }  /* 004d4dd7 JL 0x4d4e42 */
    s3_instruction(c, 0x004d4dd9u, 1u, 0x4aull, 0x0ull);
    {   /* 004d4dd9 DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4ddau, 3u, 0x405689ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[2]));  /* 004d4dda MOV dword ptr [ESI + 0x40],EDX */
L_004d4ddd: ;
    s3_instruction(c, 0x004d4dddu, 5u, 0x50c247c83ull, 0x0ull);
    {   /* 004d4ddd CMP dword ptr [ESP + 0xc],0x5 */
        uint32_t ad_ = (c->r[4] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4de2u, 2u, 0x5e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d4e42; }  /* 004d4de2 JNE 0x4d4e42 */
    s3_instruction(c, 0x004d4de4u, 3u, 0x444e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x44u));  /* 004d4de4 MOV ECX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x004d4de7u, 3u, 0x811c8bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + c->r[0] * 4u));  /* 004d4de7 MOV EBX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x004d4deau, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 004d4dea MOV EDX,ECX */
    s3_instruction(c, 0x004d4decu, 2u, 0xd285ull, 0x0ull);
    {   /* 004d4dec TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4deeu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d4df3; }  /* 004d4dee JE 0x4d4df3 */
    s3_instruction(c, 0x004d4df0u, 3u, 0xfc528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0xfffffffcu));  /* 004d4df0 MOV EDX,dword ptr [EDX + -0x4] */
L_004d4df3: ;
    s3_instruction(c, 0x004d4df3u, 1u, 0x4aull, 0x0ull);
    {   /* 004d4df3 DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4df4u, 2u, 0xc23bull, 0x0ull);
    {   /* 004d4df4 CMP EAX,EDX */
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
    s3_instruction(c, 0x004d4df6u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d4e08; }  /* 004d4df6 JNE 0x4d4e08 */
    s3_instruction(c, 0x004d4df8u, 3u, 0x34468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x34u));  /* 004d4df8 MOV EAX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004d4dfbu, 2u, 0xc085ull, 0x0ull);
    {   /* 004d4dfb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4dfdu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d4e04; }  /* 004d4dfd JE 0x4d4e04 */
    s3_instruction(c, 0x004d4dffu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004d4dff MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004d4e02u, 2u, 0x3bebull, 0x0ull);
    goto L_004d4e3f;  /* 004d4e02 JMP 0x4d4e3f */
L_004d4e04: ;
    s3_instruction(c, 0x004d4e04u, 2u, 0xc033ull, 0x0ull);
    {   /* 004d4e04 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4e06u, 2u, 0x37ebull, 0x0ull);
    goto L_004d4e3f;  /* 004d4e06 JMP 0x4d4e3f */
L_004d4e08: ;
    s3_instruction(c, 0x004d4e08u, 4u, 0x481548bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + c->r[0] * 4u + 0x4u));  /* 004d4e08 MOV EDX,dword ptr [ECX + EAX*0x4 + 0x4] */
    s3_instruction(c, 0x004d4e0cu, 1u, 0x57ull, 0x0ull);
    {   /* 004d4e0c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4e0du, 3u, 0x447e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x44u));  /* 004d4e0d MOV EDI,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x004d4e10u, 2u, 0xff85ull, 0x0ull);
    {   /* 004d4e10 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4e12u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d4e17; }  /* 004d4e12 JE 0x4d4e17 */
    s3_instruction(c, 0x004d4e14u, 3u, 0xfc7f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0xfffffffcu));  /* 004d4e14 MOV EDI,dword ptr [EDI + -0x4] */
L_004d4e17: ;
    s3_instruction(c, 0x004d4e17u, 3u, 0xfec783ull, 0x0ull);
    {   /* 004d4e17 ADD EDI,-0x2 */
        uint32_t a_ = c->r[7], b_ = 0xfffffffeu;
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
    s3_instruction(c, 0x004d4e1au, 2u, 0xc73bull, 0x0ull);
    {   /* 004d4e1a CMP EAX,EDI */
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
    s3_instruction(c, 0x004d4e1cu, 1u, 0x5full, 0x0ull);
    {   /* 004d4e1c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d4e1du, 2u, 0x673ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004d4e25; }  /* 004d4e1d JAE 0x4d4e25 */
    s3_instruction(c, 0x004d4e1fu, 4u, 0x881448bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 4u + 0x8u));  /* 004d4e1f MOV EAX,dword ptr [ECX + EAX*0x4 + 0x8] */
    s3_instruction(c, 0x004d4e23u, 2u, 0xfebull, 0x0ull);
    goto L_004d4e34;  /* 004d4e23 JMP 0x4d4e34 */
L_004d4e25: ;
    s3_instruction(c, 0x004d4e25u, 3u, 0x34468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x34u));  /* 004d4e25 MOV EAX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004d4e28u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d4e28 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4e2au, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d4e31; }  /* 004d4e2a JE 0x4d4e31 */
    s3_instruction(c, 0x004d4e2cu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004d4e2c MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004d4e2fu, 2u, 0x2ebull, 0x0ull);
    goto L_004d4e33;  /* 004d4e2f JMP 0x4d4e33 */
L_004d4e31: ;
    s3_instruction(c, 0x004d4e31u, 2u, 0xc033ull, 0x0ull);
    {   /* 004d4e31 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d4e33: ;
    s3_instruction(c, 0x004d4e33u, 1u, 0x40ull, 0x0ull);
    {   /* 004d4e33 INC EAX */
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
L_004d4e34: ;
    s3_instruction(c, 0x004d4e34u, 2u, 0xd32bull, 0x0ull);
    {   /* 004d4e34 SUB EDX,EBX */
        uint32_t a_ = c->r[2], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4e36u, 3u, 0x405601ull, 0x0ull);
    {   /* 004d4e36 ADD dword ptr [ESI + 0x40],EDX */
        uint32_t ad_ = (c->r[6] + 0x40u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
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
    s3_instruction(c, 0x004d4e39u, 3u, 0x404639ull, 0x0ull);
    {   /* 004d4e39 CMP dword ptr [ESI + 0x40],EAX */
        uint32_t ad_ = (c->r[6] + 0x40u);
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
    s3_instruction(c, 0x004d4e3cu, 2u, 0x47cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004d4e42; }  /* 004d4e3c JL 0x4d4e42 */
    s3_instruction(c, 0x004d4e3eu, 1u, 0x48ull, 0x0ull);
    {   /* 004d4e3e DEC EAX */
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
L_004d4e3f: ;
    s3_instruction(c, 0x004d4e3fu, 3u, 0x404689ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 004d4e3f MOV dword ptr [ESI + 0x40],EAX */
L_004d4e42: ;
    s3_instruction(c, 0x004d4e42u, 2u, 0xc033ull, 0x0ull);
    {   /* 004d4e42 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4e44u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4e44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4e45u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4e45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4e46u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4e46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4e47u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d4e47 MOV ECX,ESI */
    s3_instruction(c, 0x004d4e49u, 5u, 0x5e8ull, 0x0ull);
    {   /* 004d4e49 CALL 0x4d4e53 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4e4eu);
        recomp_call(c, 0x4d4e53u);
    }
    s3_verify_return(c, 0x004d4e4eu);
    s3_instruction(c, 0x004d4e4eu, 1u, 0x5eull, 0x0ull);
    {   /* 004d4e4e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d4e4fu, 1u, 0x5bull, 0x0ull);
    {   /* 004d4e4f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004d4e50u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004d4e50 RET 0x4 */
}
static void body_004d56b4(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x4d5a92u: goto L_004d5a92;
    default: break;
    }
    s3_instruction(c, 0x004d56b4u, 5u, 0xa85f0eb8ull, 0x0ull);
    c->r[0] = 0xa85f0eu;  /* 004d56b4 MOV EAX,0xa85f0e */
    s3_instruction(c, 0x004d56b9u, 5u, 0x58b4dae8ull, 0x0ull);
    {   /* 004d56b9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d56beu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004d56beu);
    s3_instruction(c, 0x004d56beu, 3u, 0x68ec83ull, 0x0ull);
    {   /* 004d56be SUB ESP,0x68 */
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
    s3_instruction(c, 0x004d56c1u, 1u, 0x53ull, 0x0ull);
    {   /* 004d56c1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d56c2u, 1u, 0x56ull, 0x0ull);
    {   /* 004d56c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d56c3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d56c3 MOV ESI,ECX */
    s3_instruction(c, 0x004d56c5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004d56c5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d56c8u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004d56c8 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d56cau, 3u, 0x85939ull, 0x0ull);
    {   /* 004d56ca CMP dword ptr [ECX + 0x8],EBX */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    s3_instruction(c, 0x004d56cdu, 1u, 0x57ull, 0x0ull);
    {   /* 004d56cd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d56ceu, 6u, 0x3be840full, 0x0ull);
    if (c->eflags_zf) { goto L_004d5a92; }  /* 004d56ce JE 0x4d5a92 */
    s3_instruction(c, 0x004d56d4u, 3u, 0x185d39ull, 0x0ull);
    {   /* 004d56d4 CMP dword ptr [EBP + 0x18],EBX */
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
    s3_instruction(c, 0x004d56d7u, 3u, 0x7c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x7cu));  /* 004d56d7 MOV EAX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x004d56dau, 6u, 0x191840full, 0x0ull);
    if (c->eflags_zf) { goto L_004d5871; }  /* 004d56da JE 0x4d5871 */
    s3_instruction(c, 0x004d56e0u, 1u, 0x40ull, 0x0ull);
    {   /* 004d56e0 INC EAX */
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
    s3_instruction(c, 0x004d56e1u, 4u, 0x1045af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0x10u)));  /* 004d56e1 IMUL EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004d56e5u, 3u, 0x3c083ull, 0x0ull);
    {   /* 004d56e5 ADD EAX,0x3 */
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
    s3_instruction(c, 0x004d56e8u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004d56e8 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004d56ebu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 004d56eb MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x004d56eeu, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 004d56ee MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x004d56f1u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 004d56f1 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x004d56f4u, 3u, 0xc798bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0xcu));  /* 004d56f4 MOV EDI,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x004d56f7u, 2u, 0xfb3bull, 0x0ull);
    {   /* 004d56f7 CMP EDI,EBX */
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
    s3_instruction(c, 0x004d56f9u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 004d56f9 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x004d56fcu, 6u, 0x154840full, 0x0ull);
    if (c->eflags_zf) { goto L_004d5856; }  /* 004d56fc JE 0x4d5856 */
L_004d5702: ;
    s3_instruction(c, 0x004d5702u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004d5702 MOV EAX,EDI */
    s3_instruction(c, 0x004d5704u, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 004d5704 MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x004d5707u, 3u, 0xf0c783ull, 0x0ull);
    {   /* 004d5707 ADD EDI,-0x10 */
        uint32_t a_ = c->r[7], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x004d570au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004d570a NEG EAX */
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
    s3_instruction(c, 0x004d570cu, 2u, 0xc01bull, 0x0ull);
    {   /* 004d570c SBB EAX,EAX */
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
    s3_instruction(c, 0x004d570eu, 2u, 0xc723ull, 0x0ull);
    {   /* 004d570e AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5710u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004d5710 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004d5713u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d5713 MOV ECX,EAX */
    s3_instruction(c, 0x004d5715u, 3u, 0x10c083ull, 0x0ull);
    {   /* 004d5715 ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x004d5718u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004d5718 NEG ECX */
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
    s3_instruction(c, 0x004d571au, 2u, 0xc91bull, 0x0ull);
    {   /* 004d571a SBB ECX,ECX */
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
    s3_instruction(c, 0x004d571cu, 2u, 0xc823ull, 0x0ull);
    {   /* 004d571c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d571eu, 3u, 0xe845ffull, 0x0ull);
    {   /* 004d571e INC dword ptr [EBP + -0x18] */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x004d5721u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004d5721 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004d5724u, 5u, 0x158b68ull, 0x0ull);
    {   /* 004d5724 PUSH 0x158b */
        uint32_t v_ = 0x158bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5729u, 1u, 0x50ull, 0x0ull);
    {   /* 004d5729 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d572au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004d572a MOV EDI,ECX */
    s3_instruction(c, 0x004d572cu, 5u, 0x2c90d4e8ull, 0x0ull);
    {   /* 004d572c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5731u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004d5731u);
    s3_instruction(c, 0x004d5731u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d5731 MOV ECX,EAX */
    s3_instruction(c, 0x004d5733u, 5u, 0xfff30d1de8ull, 0x0ull);
    {   /* 004d5733 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5738u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004d5738u);
    s3_instruction(c, 0x004d5738u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004d5738 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004d573au, 3u, 0xe875ffull, 0x0ull);
    {   /* 004d573a PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d573du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004d573d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004d5741u, 1u, 0x50ull, 0x0ull);
    {   /* 004d5741 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5742u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004d5742 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004d5745u, 1u, 0x50ull, 0x0ull);
    {   /* 004d5745 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5746u, 5u, 0xfff70400e8ull, 0x0ull);
    {   /* 004d5746 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x4d574bu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x004d574bu);
    s3_instruction(c, 0x004d574bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004d574b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d574fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 004d574f ADD ESP,0xc */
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
    s3_instruction(c, 0x004d5752u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004d5752 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004d5755u, 5u, 0xfff30b85e8ull, 0x0ull);
    {   /* 004d5755 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4d575au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004d575au);
    s3_instruction(c, 0x004d575au, 6u, 0xaf02681d8bull, 0x0ull);
    c->r[3] = rd32(0xaf0268u);  /* 004d575a MOV EBX,dword ptr [0xaf0268] */
    s3_instruction(c, 0x004d5760u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004d5760 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004d5763u, 1u, 0x50ull, 0x0ull);
    {   /* 004d5763 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5764u, 2u, 0xd3ffull, 0x0ull);
    {   /* 004d5764 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x4d5766u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d5766u);
    s3_instruction(c, 0x004d5766u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004d5766 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004d5769u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 004d5769 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d576eu, 1u, 0x50ull, 0x0ull);
    {   /* 004d576e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d576fu, 5u, 0xfff2d418e8ull, 0x0ull);
    {   /* 004d576f CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5774u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004d5774u);
    s3_instruction(c, 0x004d5774u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d5774 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5776u, 1u, 0x59ull, 0x0ull);
    {   /* 004d5776 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d5777u, 1u, 0x59ull, 0x0ull);
    {   /* 004d5777 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d5778u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d5780; }  /* 004d5778 JGE 0x4d5780 */
    s3_instruction(c, 0x004d577au, 1u, 0x50ull, 0x0ull);
    {   /* 004d577a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d577bu, 5u, 0x58a664e8ull, 0x0ull);
    {   /* 004d577b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5780u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d5780u);
L_004d5780: ;
    s3_instruction(c, 0x004d5780u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004d5780 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004d5783u, 1u, 0x50ull, 0x0ull);
    {   /* 004d5783 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5784u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004d5784 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004d5788u, 2u, 0xd3ffull, 0x0ull);
    {   /* 004d5788 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x4d578au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d578au);
    s3_instruction(c, 0x004d578au, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004d578a LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004d578du, 5u, 0xbf630068ull, 0x0ull);
    {   /* 004d578d PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5792u, 1u, 0x50ull, 0x0ull);
    {   /* 004d5792 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5793u, 5u, 0xfff2d3f4e8ull, 0x0ull);
    {   /* 004d5793 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5798u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004d5798u);
    s3_instruction(c, 0x004d5798u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d5798 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d579au, 1u, 0x59ull, 0x0ull);
    {   /* 004d579a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d579bu, 1u, 0x59ull, 0x0ull);
    {   /* 004d579b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d579cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d57a4; }  /* 004d579c JGE 0x4d57a4 */
    s3_instruction(c, 0x004d579eu, 1u, 0x50ull, 0x0ull);
    {   /* 004d579e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d579fu, 5u, 0x58a640e8ull, 0x0ull);
    {   /* 004d579f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d57a4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d57a4u);
L_004d57a4: ;
    s3_instruction(c, 0x004d57a4u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004d57a4 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004d57a7u, 1u, 0x50ull, 0x0ull);
    {   /* 004d57a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d57a8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004d57a8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004d57abu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004d57ab MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004d57afu, 5u, 0xfff52a72e8ull, 0x0ull);
    {   /* 004d57af CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d57b4u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004d57b4u);
    s3_instruction(c, 0x004d57b4u, 1u, 0x51ull, 0x0ull);
    {   /* 004d57b4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d57b5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d57b5 MOV ECX,ESP */
    s3_instruction(c, 0x004d57b7u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 004d57b7 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x004d57bau, 1u, 0x50ull, 0x0ull);
    {   /* 004d57ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d57bbu, 5u, 0xfff5031de8ull, 0x0ull);
    {   /* 004d57bb CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4d57c0u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004d57c0u);
    s3_instruction(c, 0x004d57c0u, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 004d57c0 LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x004d57c3u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004d57c3 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004d57c7u, 5u, 0xfff52cdce8ull, 0x0ull);
    {   /* 004d57c7 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d57ccu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004d57ccu);
    s3_instruction(c, 0x004d57ccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d57cc MOV ECX,EAX */
    s3_instruction(c, 0x004d57ceu, 5u, 0xfff5205be8ull, 0x0ull);
    {   /* 004d57ce CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d57d3u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x004d57d3u);
    s3_instruction(c, 0x004d57d3u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 004d57d3 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004d57d6u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 004d57d6 MOV EBX,EAX */
    s3_instruction(c, 0x004d57d8u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004d57d8 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004d57dbu, 1u, 0x50ull, 0x0ull);
    {   /* 004d57db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d57dcu, 5u, 0xfff52a45e8ull, 0x0ull);
    {   /* 004d57dc CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d57e1u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004d57e1u);
    s3_instruction(c, 0x004d57e1u, 1u, 0x51ull, 0x0ull);
    {   /* 004d57e1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d57e2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d57e2 MOV ECX,ESP */
    s3_instruction(c, 0x004d57e4u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 004d57e4 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x004d57e7u, 1u, 0x50ull, 0x0ull);
    {   /* 004d57e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d57e8u, 5u, 0xfff502f0e8ull, 0x0ull);
    {   /* 004d57e8 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4d57edu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004d57edu);
    s3_instruction(c, 0x004d57edu, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 004d57ed LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x004d57f0u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004d57f0 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004d57f4u, 5u, 0xfff52cafe8ull, 0x0ull);
    {   /* 004d57f4 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d57f9u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004d57f9u);
    s3_instruction(c, 0x004d57f9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d57f9 MOV ECX,EAX */
    s3_instruction(c, 0x004d57fbu, 5u, 0xfff5202ee8ull, 0x0ull);
    {   /* 004d57fb CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5800u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x004d5800u);
    s3_instruction(c, 0x004d5800u, 4u, 0x2185c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[3] + 0x2u);  /* 004d5800 LEA EBX,dword ptr [EAX + EBX*0x1 + 0x2] */
    s3_instruction(c, 0x004d5804u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004d5804 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004d5807u, 1u, 0x50ull, 0x0ull);
    {   /* 004d5807 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5808u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004d5808 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004d580cu, 5u, 0xfff2d10ce8ull, 0x0ull);
    {   /* 004d580c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5811u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d5811u);
    s3_instruction(c, 0x004d5811u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d5811 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5813u, 1u, 0x59ull, 0x0ull);
    {   /* 004d5813 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d5814u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d581c; }  /* 004d5814 JGE 0x4d581c */
    s3_instruction(c, 0x004d5816u, 1u, 0x50ull, 0x0ull);
    {   /* 004d5816 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5817u, 5u, 0x58a5c8e8ull, 0x0ull);
    {   /* 004d5817 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d581cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d581cu);
L_004d581c: ;
    s3_instruction(c, 0x004d581cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004d581c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5820u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004d5820 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004d5823u, 1u, 0x50ull, 0x0ull);
    {   /* 004d5823 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5824u, 5u, 0xfff2d0f4e8ull, 0x0ull);
    {   /* 004d5824 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5829u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d5829u);
    s3_instruction(c, 0x004d5829u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d5829 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d582bu, 1u, 0x59ull, 0x0ull);
    {   /* 004d582b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d582cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d5834; }  /* 004d582c JGE 0x4d5834 */
    s3_instruction(c, 0x004d582eu, 1u, 0x50ull, 0x0ull);
    {   /* 004d582e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d582fu, 5u, 0x58a5b0e8ull, 0x0ull);
    {   /* 004d582f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5834u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d5834u);
L_004d5834: ;
    s3_instruction(c, 0x004d5834u, 3u, 0xf05d3bull, 0x0ull);
    {   /* 004d5834 CMP EBX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xfffffff0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5837u, 2u, 0x37eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004d583c; }  /* 004d5837 JLE 0x4d583c */
    s3_instruction(c, 0x004d5839u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 004d5839 MOV dword ptr [EBP + -0x10],EBX */
L_004d583c: ;
    s3_instruction(c, 0x004d583cu, 2u, 0xff85ull, 0x0ull);
    {   /* 004d583c TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d583eu, 6u, 0xfffffebe850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004d5702; }  /* 004d583e JNE 0x4d5702 */
    s3_instruction(c, 0x004d5844u, 7u, 0x10af07d81ull, 0x0ull);
    {   /* 004d5844 CMP dword ptr [EBP + -0x10],0x10a */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x10au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d584bu, 2u, 0x77eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004d5854; }  /* 004d584b JLE 0x4d5854 */
    s3_instruction(c, 0x004d584du, 7u, 0x320f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x320u));  /* 004d584d MOV dword ptr [EBP + -0x10],0x320 */
L_004d5854: ;
    s3_instruction(c, 0x004d5854u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004d5854 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d5856: ;
    s3_instruction(c, 0x004d5856u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004d5856 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d5859u, 3u, 0x7c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x7cu));  /* 004d5859 MOV EAX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x004d585cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004d585c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5860u, 4u, 0x701448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] + 0x7u);  /* 004d5860 LEA EAX,dword ptr [ECX + EAX*0x1 + 0x7] */
    s3_instruction(c, 0x004d5864u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004d5864 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004d5867u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004d5867 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004d586au, 5u, 0xfff30a70e8ull, 0x0ull);
    {   /* 004d586a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4d586fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004d586fu);
    s3_instruction(c, 0x004d586fu, 2u, 0x14ebull, 0x0ull);
    goto L_004d5885;  /* 004d586f JMP 0x4d5885 */
L_004d5871: ;
    s3_instruction(c, 0x004d5871u, 3u, 0xa488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xau);  /* 004d5871 LEA ECX,dword ptr [EAX + 0xa] */
    s3_instruction(c, 0x004d5874u, 3u, 0x4c083ull, 0x0ull);
    {   /* 004d5874 ADD EAX,0x4 */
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
    s3_instruction(c, 0x004d5877u, 4u, 0x1045af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0x10u)));  /* 004d5877 IMUL EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004d587bu, 4u, 0x400448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] + 0x4u);  /* 004d587b LEA EAX,dword ptr [EAX + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x004d587fu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004d587f MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004d5882u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004d5882 MOV dword ptr [EBP + -0x10],EAX */
L_004d5885: ;
    s3_instruction(c, 0x004d5885u, 3u, 0x50468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x50u));  /* 004d5885 MOV EAX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x004d5888u, 2u, 0xc33bull, 0x0ull);
    {   /* 004d5888 CMP EAX,EBX */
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
    s3_instruction(c, 0x004d588au, 3u, 0x507e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x50u);  /* 004d588a LEA EDI,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x004d588du, 6u, 0xd8840full, 0x0ull);
    if (c->eflags_zf) { goto L_004d596b; }  /* 004d588d JE 0x4d596b */
    s3_instruction(c, 0x004d5893u, 3u, 0xfc5839ull, 0x0ull);
    {   /* 004d5893 CMP dword ptr [EAX + -0x4],EBX */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x004d5896u, 6u, 0xcf840full, 0x0ull);
    if (c->eflags_zf) { goto L_004d596b; }  /* 004d5896 JE 0x4d596b */
    s3_instruction(c, 0x004d589cu, 3u, 0x544e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x54u));  /* 004d589c MOV ECX,dword ptr [ESI + 0x54] */
    s3_instruction(c, 0x004d589fu, 2u, 0xcb3bull, 0x0ull);
    {   /* 004d589f CMP ECX,EBX */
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
    s3_instruction(c, 0x004d58a1u, 6u, 0xc48c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004d596b; }  /* 004d58a1 JL 0x4d596b */
    s3_instruction(c, 0x004d58a7u, 2u, 0xc33bull, 0x0ull);
    {   /* 004d58a7 CMP EAX,EBX */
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
    s3_instruction(c, 0x004d58a9u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d58af; }  /* 004d58a9 JNE 0x4d58af */
    s3_instruction(c, 0x004d58abu, 2u, 0xc033ull, 0x0ull);
    {   /* 004d58ab XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d58adu, 2u, 0x3ebull, 0x0ull);
    goto L_004d58b2;  /* 004d58ad JMP 0x4d58b2 */
L_004d58af: ;
    s3_instruction(c, 0x004d58afu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004d58af MOV EAX,dword ptr [EAX + -0x4] */
L_004d58b2: ;
    s3_instruction(c, 0x004d58b2u, 2u, 0xc83bull, 0x0ull);
    {   /* 004d58b2 CMP ECX,EAX */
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
    s3_instruction(c, 0x004d58b4u, 6u, 0xb1830full, 0x0ull);
    if (!c->eflags_cf) { goto L_004d596b; }  /* 004d58b4 JAE 0x4d596b */
    s3_instruction(c, 0x004d58bau, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004d58ba LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004d58bdu, 1u, 0x50ull, 0x0ull);
    {   /* 004d58bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d58beu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004d58be CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d58c4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d58c4u);
    s3_instruction(c, 0x004d58c4u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004d58c4 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004d58c7u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 004d58c7 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d58ccu, 1u, 0x50ull, 0x0ull);
    {   /* 004d58cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d58cdu, 5u, 0xfff2d2bae8ull, 0x0ull);
    {   /* 004d58cd CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4d58d2u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004d58d2u);
    s3_instruction(c, 0x004d58d2u, 2u, 0xc33bull, 0x0ull);
    {   /* 004d58d2 CMP EAX,EBX */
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
    s3_instruction(c, 0x004d58d4u, 1u, 0x59ull, 0x0ull);
    {   /* 004d58d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d58d5u, 1u, 0x59ull, 0x0ull);
    {   /* 004d58d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d58d6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d58de; }  /* 004d58d6 JGE 0x4d58de */
    s3_instruction(c, 0x004d58d8u, 1u, 0x50ull, 0x0ull);
    {   /* 004d58d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d58d9u, 5u, 0x58a506e8ull, 0x0ull);
    {   /* 004d58d9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d58deu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d58deu);
L_004d58de: ;
    s3_instruction(c, 0x004d58deu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004d58de LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004d58e1u, 1u, 0x50ull, 0x0ull);
    {   /* 004d58e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d58e2u, 3u, 0x5476ffull, 0x0ull);
    {   /* 004d58e2 PUSH dword ptr [ESI + 0x54] */
        uint32_t v_ = rd32((c->r[6] + 0x54u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d58e5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004d58e5 MOV ECX,EDI */
    s3_instruction(c, 0x004d58e7u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 004d58e7 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004d58eeu, 5u, 0xffff6dbee8ull, 0x0ull);
    {   /* 004d58ee CALL 0x4cc6b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d58f3u);
        recomp_call(c, 0x4cc6b1u);
    }
    s3_verify_return(c, 0x004d58f3u);
    s3_instruction(c, 0x004d58f3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004d58f3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004d58f5u, 3u, 0x404603ull, 0x0ull);
    {   /* 004d58f5 ADD EAX,dword ptr [ESI + 0x40] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x40u));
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
    s3_instruction(c, 0x004d58f8u, 3u, 0x344e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x34u);  /* 004d58f8 LEA ECX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004d58fbu, 1u, 0x50ull, 0x0ull);
    {   /* 004d58fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d58fcu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004d58fc LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004d58ffu, 1u, 0x50ull, 0x0ull);
    {   /* 004d58ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5900u, 5u, 0xfff9de9ae8ull, 0x0ull);
    {   /* 004d5900 CALL 0x47379f */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5905u);
        recomp_call(c, 0x47379fu);
    }
    s3_verify_return(c, 0x004d5905u);
    s3_instruction(c, 0x004d5905u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d5905 MOV ECX,EAX */
    s3_instruction(c, 0x004d5907u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004d5907 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004d590bu, 5u, 0xfff52916e8ull, 0x0ull);
    {   /* 004d590b CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5910u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004d5910u);
    s3_instruction(c, 0x004d5910u, 1u, 0x51ull, 0x0ull);
    {   /* 004d5910 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5911u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d5911 MOV ECX,ESP */
    s3_instruction(c, 0x004d5913u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 004d5913 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x004d5916u, 1u, 0x50ull, 0x0ull);
    {   /* 004d5916 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5917u, 5u, 0xfff501c1e8ull, 0x0ull);
    {   /* 004d5917 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4d591cu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004d591cu);
    s3_instruction(c, 0x004d591cu, 3u, 0x684e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x68u);  /* 004d591c LEA ECX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x004d591fu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004d591f MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004d5923u, 5u, 0xfff52b80e8ull, 0x0ull);
    {   /* 004d5923 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5928u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004d5928u);
    s3_instruction(c, 0x004d5928u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d5928 MOV ECX,EAX */
    s3_instruction(c, 0x004d592au, 5u, 0xfff51effe8ull, 0x0ull);
    {   /* 004d592a CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d592fu);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x004d592fu);
    s3_instruction(c, 0x004d592fu, 3u, 0x45e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x4u);  /* 004d592f LEA EBX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004d5932u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004d5932 MOV EDI,EAX */
    s3_instruction(c, 0x004d5934u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004d5934 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004d5936u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004d5936 MOV ECX,EBX */
    s3_instruction(c, 0x004d5938u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 004d5938 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d593bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d593bu);
    s3_instruction(c, 0x004d593bu, 3u, 0x607e2bull, 0x0ull);
    {   /* 004d593b SUB EDI,dword ptr [ESI + 0x60] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0x60u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d593eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 004d593e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004d5941u, 3u, 0x7c7e2bull, 0x0ull);
    {   /* 004d5941 SUB EDI,dword ptr [ESI + 0x7c] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0x7cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5944u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004d5944 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004d5948u, 4u, 0xfc387c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[7] + 0xfffffffcu);  /* 004d5948 LEA EDI,dword ptr [EAX + EDI*0x1 + -0x4] */
    s3_instruction(c, 0x004d594cu, 5u, 0xfff3098ee8ull, 0x0ull);
    {   /* 004d594c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5951u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004d5951u);
    s3_instruction(c, 0x004d5951u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004d5951 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5955u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004d5955 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004d5958u, 1u, 0x50ull, 0x0ull);
    {   /* 004d5958 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5959u, 5u, 0xfff2cfbfe8ull, 0x0ull);
    {   /* 004d5959 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d595eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d595eu);
    s3_instruction(c, 0x004d595eu, 2u, 0xc085ull, 0x0ull);
    {   /* 004d595e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5960u, 1u, 0x59ull, 0x0ull);
    {   /* 004d5960 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d5961u, 2u, 0x1d7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d5980; }  /* 004d5961 JGE 0x4d5980 */
    s3_instruction(c, 0x004d5963u, 1u, 0x50ull, 0x0ull);
    {   /* 004d5963 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5964u, 5u, 0x58a47be8ull, 0x0ull);
    {   /* 004d5964 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5969u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d5969u);
    s3_instruction(c, 0x004d5969u, 2u, 0x15ebull, 0x0ull);
    goto L_004d5980;  /* 004d5969 JMP 0x4d5980 */
L_004d596b: ;
    s3_instruction(c, 0x004d596bu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004d596b MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004d596eu, 3u, 0x45e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x4u);  /* 004d596e LEA EBX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004d5971u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004d5971 MOV ECX,EBX */
    s3_instruction(c, 0x004d5973u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 004d5973 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d5976u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d5976u);
    s3_instruction(c, 0x004d5976u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004d5976 MOV EDI,EAX */
    s3_instruction(c, 0x004d5978u, 3u, 0x58468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x58u));  /* 004d5978 MOV EAX,dword ptr [ESI + 0x58] */
    s3_instruction(c, 0x004d597bu, 3u, 0x60462bull, 0x0ull);
    {   /* 004d597b SUB EAX,dword ptr [ESI + 0x60] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x60u));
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
    s3_instruction(c, 0x004d597eu, 2u, 0xf803ull, 0x0ull);
    {   /* 004d597e ADD EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
L_004d5980: ;
    s3_instruction(c, 0x004d5980u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004d5980 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004d5982u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004d5982 MOV ECX,EBX */
    s3_instruction(c, 0x004d5984u, 3u, 0x3050ffull, 0x0ull);
    {   /* 004d5984 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d5987u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d5987u);
    s3_instruction(c, 0x004d5987u, 2u, 0xff85ull, 0x0ull);
    {   /* 004d5987 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5989u, 3u, 0x7c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x7cu));  /* 004d5989 MOV ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x004d598cu, 4u, 0x108448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x1u);  /* 004d598c LEA EAX,dword ptr [EAX + ECX*0x1 + 0x1] */
    s3_instruction(c, 0x004d5990u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004d5990 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x004d5993u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d5997; }  /* 004d5993 JGE 0x4d5997 */
    s3_instruction(c, 0x004d5995u, 2u, 0xff33ull, 0x0ull);
    {   /* 004d5995 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d5997: ;
    s3_instruction(c, 0x004d5997u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004d5997 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d599au, 3u, 0xf148dull, 0x0ull);
    c->r[2] = (c->r[7] + c->r[1]);  /* 004d599a LEA EDX,dword ptr [EDI + ECX*0x1] */
    s3_instruction(c, 0x004d599du, 5u, 0x320b8ull, 0x0ull);
    c->r[0] = 0x320u;  /* 004d599d MOV EAX,0x320 */
    s3_instruction(c, 0x004d59a2u, 2u, 0xd03bull, 0x0ull);
    {   /* 004d59a2 CMP EDX,EAX */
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
    s3_instruction(c, 0x004d59a4u, 2u, 0x47eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004d59aa; }  /* 004d59a4 JLE 0x4d59aa */
    s3_instruction(c, 0x004d59a6u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004d59a6 MOV EDI,EAX */
    s3_instruction(c, 0x004d59a8u, 2u, 0xf92bull, 0x0ull);
    {   /* 004d59a8 SUB EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d59aa: ;
    s3_instruction(c, 0x004d59aau, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004d59aa MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004d59adu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 004d59ad MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004d59b0u, 2u, 0xc803ull, 0x0ull);
    {   /* 004d59b0 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x004d59b2u, 6u, 0x258f981ull, 0x0ull);
    {   /* 004d59b2 CMP ECX,0x258 */
        uint32_t a_ = c->r[1], b_ = 0x258u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d59b8u, 2u, 0xe7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004d59c8; }  /* 004d59b8 JLE 0x4d59c8 */
    s3_instruction(c, 0x004d59bau, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004d59ba MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004d59bcu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004d59bc MOV ECX,EBX */
    s3_instruction(c, 0x004d59beu, 3u, 0x3050ffull, 0x0ull);
    {   /* 004d59be CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d59c1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d59c1u);
    s3_instruction(c, 0x004d59c1u, 3u, 0xec452bull, 0x0ull);
    {   /* 004d59c1 SUB EAX,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffecu));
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
    s3_instruction(c, 0x004d59c4u, 1u, 0x48ull, 0x0ull);
    {   /* 004d59c4 DEC EAX */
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
    s3_instruction(c, 0x004d59c5u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004d59c5 MOV dword ptr [EBP + -0x18],EAX */
L_004d59c8: ;
    s3_instruction(c, 0x004d59c8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d59c8 MOV ECX,ESI */
    s3_instruction(c, 0x004d59cau, 5u, 0x211e8ull, 0x0ull);
    {   /* 004d59ca CALL 0x4d5be0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d59cfu);
        recomp_call(c, 0x4d5be0u);
    }
    s3_verify_return(c, 0x004d59cfu);
    s3_instruction(c, 0x004d59cfu, 5u, 0x9868ull, 0x0ull);
    {   /* 004d59cf PUSH 0x98 */
        uint32_t v_ = 0x98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d59d4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004d59d4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004d59d9u, 5u, 0xfff2d687e8ull, 0x0ull);
    {   /* 004d59d9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d59deu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x004d59deu);
    TAIL_FN2(004d59de); return;
L_004d5a92: ;
    s3_instruction(c, 0x004d5a92u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004d5a92 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004d5a95u, 1u, 0x5full, 0x0ull);
    {   /* 004d5a95 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d5a96u, 1u, 0x5eull, 0x0ull);
    {   /* 004d5a96 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d5a97u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004d5a97 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004d5a9eu, 1u, 0x5bull, 0x0ull);
    {   /* 004d5a9e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004d5a9fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004d5a9f LEAVE */
    s3_instruction(c, 0x004d5aa0u, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 004d5aa0 RET 0x14 */
}
void fn_004d56b4(X86 *RECOMP_CTX c) { body_004d56b4(c, 0u); }
void fn_004d5a92(X86 *RECOMP_CTX c) { body_004d56b4(c, 0x4d5a92u); }
void fn_004d59de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d59deu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 004d59de MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x004d59e1u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004d59e1 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d59e3u, 2u, 0xc33bull, 0x0ull);
    {   /* 004d59e3 CMP EAX,EBX */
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
    s3_instruction(c, 0x004d59e5u, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 004d59e5 MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x004d59ecu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d59f7; }  /* 004d59ec JE 0x4d59f7 */
    s3_instruction(c, 0x004d59eeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d59ee MOV ECX,EAX */
    s3_instruction(c, 0x004d59f0u, 5u, 0xaee8ull, 0x0ull);
    {   /* 004d59f0 CALL 0x4d5aa3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d59f5u);
        CALL_FN(004d5aa3);
    }
    s3_verify_return(c, 0x004d59f5u);
    s3_instruction(c, 0x004d59f5u, 2u, 0x2ebull, 0x0ull);
    goto L_004d59f9;  /* 004d59f5 JMP 0x4d59f9 */
L_004d59f7: ;
    s3_instruction(c, 0x004d59f7u, 2u, 0xc033ull, 0x0ull);
    {   /* 004d59f7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d59f9: ;
    s3_instruction(c, 0x004d59f9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004d59f9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d59fdu, 1u, 0x50ull, 0x0ull);
    {   /* 004d59fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d59feu, 6u, 0xbc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbcu);  /* 004d59fe LEA ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x004d5a04u, 5u, 0xffff6b94e8ull, 0x0ull);
    {   /* 004d5a04 CALL 0x4cc59d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5a09u);
        recomp_call(c, 0x4cc59du);
    }
    s3_verify_return(c, 0x004d5a09u);
    s3_instruction(c, 0x004d5a09u, 3u, 0x985d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[3]));  /* 004d5a09 MOV dword ptr [EBP + -0x68],EBX */
    s3_instruction(c, 0x004d5a0cu, 3u, 0x9c5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[3]));  /* 004d5a0c MOV dword ptr [EBP + -0x64],EBX */
    s3_instruction(c, 0x004d5a0fu, 3u, 0xa05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[3]));  /* 004d5a0f MOV dword ptr [EBP + -0x60],EBX */
    s3_instruction(c, 0x004d5a12u, 7u, 0xaf2bd09045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(0xaf2bd0u));  /* 004d5a12 MOV dword ptr [EBP + -0x70],0xaf2bd0 */
    s3_instruction(c, 0x004d5a19u, 3u, 0xb05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[3]));  /* 004d5a19 MOV dword ptr [EBP + -0x50],EBX */
    s3_instruction(c, 0x004d5a1cu, 3u, 0xb45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[3]));  /* 004d5a1c MOV dword ptr [EBP + -0x4c],EBX */
    s3_instruction(c, 0x004d5a1fu, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 004d5a1f MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x004d5a22u, 1u, 0x53ull, 0x0ull);
    {   /* 004d5a22 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5a23u, 1u, 0x53ull, 0x0ull);
    {   /* 004d5a23 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5a24u, 1u, 0x53ull, 0x0ull);
    {   /* 004d5a24 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5a25u, 3u, 0x875ffull, 0x0ull);
    {   /* 004d5a25 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5a28u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 004d5a28 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x004d5a2bu, 7u, 0xafc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xau));  /* 004d5a2b MOV dword ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x004d5a32u, 3u, 0x8c4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff8cu), (uint32_t)(c->r[0]));  /* 004d5a32 MOV dword ptr [EBP + -0x74],EAX */
    s3_instruction(c, 0x004d5a35u, 5u, 0xffff6cc9e8ull, 0x0ull);
    {   /* 004d5a35 CALL 0x4cc703 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5a3au);
        recomp_call(c, 0x4cc703u);
    }
    s3_verify_return(c, 0x004d5a3au);
    s3_instruction(c, 0x004d5a3au, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004d5a3a MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004d5a3du, 3u, 0x7476ffull, 0x0ull);
    {   /* 004d5a3d PUSH dword ptr [ESI + 0x74] */
        uint32_t v_ = rd32((c->r[6] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5a40u, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 004d5a40 MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x004d5a43u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 004d5a43 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004d5a46u, 3u, 0xa84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 004d5a46 MOV dword ptr [EBP + -0x58],EAX */
    s3_instruction(c, 0x004d5a49u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 004d5a49 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x004d5a4cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 004d5a4c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x004d5a4fu, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 004d5a4f MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x004d5a52u, 5u, 0xfff52e80e8ull, 0x0ull);
    {   /* 004d5a52 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5a57u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x004d5a57u);
    s3_instruction(c, 0x004d5a57u, 3u, 0x7876ffull, 0x0ull);
    {   /* 004d5a57 PUSH dword ptr [ESI + 0x78] */
        uint32_t v_ = rd32((c->r[6] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5a5au, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 004d5a5a LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004d5a5du, 5u, 0xfff52e75e8ull, 0x0ull);
    {   /* 004d5a5d CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5a62u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x004d5a62u);
    s3_instruction(c, 0x004d5a62u, 6u, 0xc0b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xc0u));  /* 004d5a62 MOV ESI,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x004d5a68u, 2u, 0x16aull, 0x0ull);
    {   /* 004d5a68 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5a6au, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 004d5a6a LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x004d5a6du, 1u, 0x50ull, 0x0ull);
    {   /* 004d5a6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5a6eu, 2u, 0x16aull, 0x0ull);
    {   /* 004d5a6e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5a70u, 5u, 0x7ffffffe68ull, 0x0ull);
    {   /* 004d5a70 PUSH 0x7ffffffe */
        uint32_t v_ = 0x7ffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5a75u, 3u, 0xec75ffull, 0x0ull);
    {   /* 004d5a75 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5a78u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d5a78 MOV ECX,ESI */
    s3_instruction(c, 0x004d5a7au, 3u, 0xf075ffull, 0x0ull);
    {   /* 004d5a7a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5a7du, 3u, 0xe875ffull, 0x0ull);
    {   /* 004d5a7d PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5a80u, 1u, 0x57ull, 0x0ull);
    {   /* 004d5a80 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5a81u, 5u, 0x508a4ce8ull, 0x0ull);
    {   /* 004d5a81 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5a86u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x004d5a86u);
    s3_instruction(c, 0x004d5a86u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004d5a86 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5a8au, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 004d5a8a LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x004d5a8du, 5u, 0xf9e8ull, 0x0ull);
    {   /* 004d5a8d CALL 0x4d5b8b */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5a92u);
        CALL_FN(004d5b8b);
    }
    s3_verify_return(c, 0x004d5a92u);
    TAIL_FN(004d5a92); return;
}
void fn_004d5aa3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d5aa3u, 1u, 0x56ull, 0x0ull);
    {   /* 004d5aa3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5aa4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d5aa4 MOV ESI,ECX */
    s3_instruction(c, 0x004d5aa6u, 5u, 0x5088d8e8ull, 0x0ull);
    {   /* 004d5aa6 CALL 0x9de383 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5aabu);
        recomp_call(c, 0x9de383u);
    }
    s3_verify_return(c, 0x004d5aabu);
    s3_instruction(c, 0x004d5aabu, 3u, 0x70468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x70u);  /* 004d5aab LEA EAX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x004d5aaeu, 2u, 0xc933ull, 0x0ull);
    {   /* 004d5aae XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5ab0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 004d5ab0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x004d5ab3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 004d5ab3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x004d5ab6u, 3u, 0x104889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 004d5ab6 MOV dword ptr [EAX + 0x10],ECX */
    s3_instruction(c, 0x004d5ab9u, 6u, 0xaf2bd000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf2bd0u));  /* 004d5ab9 MOV dword ptr [EAX],0xaf2bd0 */
    s3_instruction(c, 0x004d5abfu, 6u, 0x908e89ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[1]));  /* 004d5abf MOV dword ptr [ESI + 0x90],ECX */
    s3_instruction(c, 0x004d5ac5u, 6u, 0x948e89ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[1]));  /* 004d5ac5 MOV dword ptr [ESI + 0x94],ECX */
    s3_instruction(c, 0x004d5acbu, 6u, 0xaf2e1006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2e10u));  /* 004d5acb MOV dword ptr [ESI],0xaf2e10 */
    s3_instruction(c, 0x004d5ad1u, 7u, 0xaf2dc40446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf2dc4u));  /* 004d5ad1 MOV dword ptr [ESI + 0x4],0xaf2dc4 */
    s3_instruction(c, 0x004d5ad8u, 7u, 0xaf2dc00846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf2dc0u));  /* 004d5ad8 MOV dword ptr [ESI + 0x8],0xaf2dc0 */
    s3_instruction(c, 0x004d5adfu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004d5adf MOV EAX,ESI */
    s3_instruction(c, 0x004d5ae1u, 1u, 0x5eull, 0x0ull);
    {   /* 004d5ae1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d5ae2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d5ae2 RET */
}
void fn_004d5b8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d5b8bu, 5u, 0xa85f5ab8ull, 0x0ull);
    c->r[0] = 0xa85f5au;  /* 004d5b8b MOV EAX,0xa85f5a */
    s3_instruction(c, 0x004d5b90u, 5u, 0x58b003e8ull, 0x0ull);
    {   /* 004d5b90 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5b95u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004d5b95u);
    s3_instruction(c, 0x004d5b95u, 1u, 0x51ull, 0x0ull);
    {   /* 004d5b95 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5b96u, 1u, 0x56ull, 0x0ull);
    {   /* 004d5b96 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5b97u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d5b97 MOV ESI,ECX */
    s3_instruction(c, 0x004d5b99u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004d5b99 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004d5b9cu, 3u, 0x28468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x28u));  /* 004d5b9c MOV EAX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x004d5b9fu, 2u, 0xc085ull, 0x0ull);
    {   /* 004d5b9f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5ba1u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 004d5ba1 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004d5ba8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d5bb0; }  /* 004d5ba8 JE 0x4d5bb0 */
    s3_instruction(c, 0x004d5baau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004d5baa MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004d5bacu, 1u, 0x50ull, 0x0ull);
    {   /* 004d5bac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5badu, 3u, 0x851ffull, 0x0ull);
    {   /* 004d5bad CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d5bb0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d5bb0u);
L_004d5bb0: ;
    s3_instruction(c, 0x004d5bb0u, 3u, 0x24468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 004d5bb0 MOV EAX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004d5bb3u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004d5bb3 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5bb7u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d5bb7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5bb9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d5bc1; }  /* 004d5bb9 JE 0x4d5bc1 */
    s3_instruction(c, 0x004d5bbbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004d5bbb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004d5bbdu, 1u, 0x50ull, 0x0ull);
    {   /* 004d5bbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5bbeu, 3u, 0x851ffull, 0x0ull);
    {   /* 004d5bbe CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d5bc1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d5bc1u);
L_004d5bc1: ;
    s3_instruction(c, 0x004d5bc1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004d5bc1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5bc5u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 004d5bc5 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004d5bc8u, 6u, 0xaf2bd001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2bd0u));  /* 004d5bc8 MOV dword ptr [ECX],0xaf2bd0 */
    s3_instruction(c, 0x004d5bceu, 5u, 0xffff6af6e8ull, 0x0ull);
    {   /* 004d5bce CALL 0x4cc6c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5bd3u);
        recomp_call(c, 0x4cc6c9u);
    }
    s3_verify_return(c, 0x004d5bd3u);
    s3_instruction(c, 0x004d5bd3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004d5bd3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004d5bd6u, 1u, 0x5eull, 0x0ull);
    {   /* 004d5bd6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d5bd7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004d5bd7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004d5bdeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004d5bde LEAVE */
    s3_instruction(c, 0x004d5bdfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d5bdf RET */
}
