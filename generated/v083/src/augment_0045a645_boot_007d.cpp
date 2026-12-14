#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007d0022(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0022u, 5u, 0xab9f00b8ull, 0x0ull);
    c->r[0] = 0xab9f00u;  /* 007d0022 MOV EAX,0xab9f00 */
    s3_instruction(c, 0x007d0027u, 5u, 0x290b6ce8ull, 0x0ull);
    {   /* 007d0027 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d002cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007d002cu);
    s3_instruction(c, 0x007d002cu, 4u, 0x800f45f6ull, 0x0ull);
    {   /* 007d002c TEST byte ptr [EBP + 0xf],0x80 */
        uint32_t r_ = (rd8((c->r[5] + 0xfu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0030u, 1u, 0x56ull, 0x0ull);
    {   /* 007d0030 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0031u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007d0031 MOV ESI,ECX */
    s3_instruction(c, 0x007d0033u, 2u, 0x5c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007d0091; }  /* 007d0033 JNE 0x7d0091 */
    s3_instruction(c, 0x007d0035u, 4u, 0xd087d83ull, 0x0ull);
    {   /* 007d0035 CMP dword ptr [EBP + 0x8],0xd */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0039u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d004b; }  /* 007d0039 JE 0x7d004b */
    s3_instruction(c, 0x007d003bu, 4u, 0x1b087d83ull, 0x0ull);
    {   /* 007d003b CMP dword ptr [EBP + 0x8],0x1b */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d003fu, 2u, 0x5075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007d0091; }  /* 007d003f JNE 0x7d0091 */
    s3_instruction(c, 0x007d0041u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 007d0041 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x007d0044u, 5u, 0x219e8ull, 0x0ull);
    {   /* 007d0044 CALL 0x7d0262 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0049u);
        CALL_FN(007d0262);
    }
    s3_verify_return(c, 0x007d0049u);
    s3_instruction(c, 0x007d0049u, 2u, 0x46ebull, 0x0ull);
    goto L_007d0091;  /* 007d0049 JMP 0x7d0091 */
L_007d004b: ;
    s3_instruction(c, 0x007d004bu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007d004b LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007d004eu, 1u, 0x50ull, 0x0ull);
    {   /* 007d004e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d004fu, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 007d004f LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x007d0055u, 5u, 0xffce1f15e8ull, 0x0ull);
    {   /* 007d0055 CALL 0x4b1f6f */
        c->r[4] -= 4; wr32(c->r[4], 0x7d005au);
        CALL_FN(004b1f6f);
    }
    s3_verify_return(c, 0x007d005au);
    s3_instruction(c, 0x007d005au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007d005a MOV ECX,EAX */
    s3_instruction(c, 0x007d005cu, 5u, 0xffca12f2e8ull, 0x0ull);
    {   /* 007d005c CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0061u);
        CALL_FN(00471353);
    }
    s3_verify_return(c, 0x007d0061u);
    s3_instruction(c, 0x007d0061u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007d0061 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0065u, 2u, 0x6aull, 0x0ull);
    {   /* 007d0065 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0067u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007d0067 MOV ECX,EAX */
    s3_instruction(c, 0x007d0069u, 5u, 0xffd68a27e8ull, 0x0ull);
    {   /* 007d0069 CALL 0x538a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d006eu);
        CALL_FN(00538a95);
    }
    s3_verify_return(c, 0x007d006eu);
    s3_instruction(c, 0x007d006eu, 1u, 0x51ull, 0x0ull);
    {   /* 007d006e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d006fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007d006f MOV ECX,ESP */
    s3_instruction(c, 0x007d0071u, 3u, 0x2183ull, 0x0ull);
    {   /* 007d0071 AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0074u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 007d0074 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x007d0077u, 1u, 0x50ull, 0x0ull);
    {   /* 007d0077 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0078u, 5u, 0xffc4814ce8ull, 0x0ull);
    {   /* 007d0078 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d007du);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007d007du);
    s3_instruction(c, 0x007d007du, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 007d007d LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x007d0080u, 5u, 0x1be8ull, 0x0ull);
    {   /* 007d0080 CALL 0x7d00a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0085u);
        CALL_FN(007d00a0);
    }
    s3_verify_return(c, 0x007d0085u);
    s3_instruction(c, 0x007d0085u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007d0085 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0089u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007d0089 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007d008cu, 5u, 0xffc3624ee8ull, 0x0ull);
    {   /* 007d008c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0091u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007d0091u);
L_007d0091: ;
    s3_instruction(c, 0x007d0091u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007d0091 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007d0094u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007d0094 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007d009bu, 1u, 0x5eull, 0x0ull);
    {   /* 007d009b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007d009cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007d009c LEAVE */
    s3_instruction(c, 0x007d009du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007d009d RET 0x8 */
}
void fn_007d00a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d00a0u, 5u, 0xab9f1cb8ull, 0x0ull);
    c->r[0] = 0xab9f1cu;  /* 007d00a0 MOV EAX,0xab9f1c */
    s3_instruction(c, 0x007d00a5u, 5u, 0x290aeee8ull, 0x0ull);
    {   /* 007d00a5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d00aau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007d00aau);
    s3_instruction(c, 0x007d00aau, 1u, 0x51ull, 0x0ull);
    {   /* 007d00aa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d00abu, 1u, 0x51ull, 0x0ull);
    {   /* 007d00ab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d00acu, 1u, 0x53ull, 0x0ull);
    {   /* 007d00ac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d00adu, 1u, 0x56ull, 0x0ull);
    {   /* 007d00ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d00aeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007d00ae MOV ESI,ECX */
    s3_instruction(c, 0x007d00b0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007d00b0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007d00b3u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007d00b3 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d00b5u, 2u, 0xc33bull, 0x0ull);
    {   /* 007d00b5 CMP EAX,EBX */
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
    s3_instruction(c, 0x007d00b7u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007d00b7 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007d00bau, 6u, 0x99840full, 0x0ull);
    if (c->eflags_zf) { goto L_007d0159; }  /* 007d00ba JE 0x7d0159 */
    s3_instruction(c, 0x007d00c0u, 2u, 0x1838ull, 0x0ull);
    {   /* 007d00c0 CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x007d00c2u, 6u, 0x91840full, 0x0ull);
    if (c->eflags_zf) { goto L_007d0159; }  /* 007d00c2 JE 0x7d0159 */
    s3_instruction(c, 0x007d00c8u, 1u, 0x57ull, 0x0ull);
    {   /* 007d00c8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d00c9u, 2u, 0xff6aull, 0x0ull);
    {   /* 007d00c9 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d00cbu, 5u, 0xaf173468ull, 0x0ull);
    {   /* 007d00cb PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d00d0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007d00d0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007d00d3u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 007d00d3 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x007d00d6u, 5u, 0xffc4453ce8ull, 0x0ull);
    {   /* 007d00d6 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d00dbu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x007d00dbu);
    s3_instruction(c, 0x007d00dbu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007d00db MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007d00deu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007d00de MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007d00e2u, 2u, 0xff33ull, 0x0ull);
    {   /* 007d00e2 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d00e4: ;
    s3_instruction(c, 0x007d00e4u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007d00e4 CMP ECX,EBX */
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
    s3_instruction(c, 0x007d00e6u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d00ed; }  /* 007d00e6 JE 0x7d00ed */
    s3_instruction(c, 0x007d00e8u, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 007d00e8 MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x007d00ebu, 2u, 0x2ebull, 0x0ull);
    goto L_007d00ef;  /* 007d00eb JMP 0x7d00ef */
L_007d00ed: ;
    s3_instruction(c, 0x007d00edu, 2u, 0xc033ull, 0x0ull);
    {   /* 007d00ed XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d00ef: ;
    s3_instruction(c, 0x007d00efu, 2u, 0xf83bull, 0x0ull);
    {   /* 007d00ef CMP EDI,EAX */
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
    s3_instruction(c, 0x007d00f1u, 2u, 0x1e7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007d0111; }  /* 007d00f1 JGE 0x7d0111 */
    s3_instruction(c, 0x007d00f3u, 3u, 0xf048aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[7] + c->r[1]))) & 0xffu);  /* 007d00f3 MOV AL,byte ptr [EDI + ECX*0x1] */
    s3_instruction(c, 0x007d00f6u, 2u, 0x203cull, 0x0ull);
    {   /* 007d00f6 CMP AL,0x20 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d00f8u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d010e; }  /* 007d00f8 JE 0x7d010e */
    s3_instruction(c, 0x007d00fau, 3u, 0xf34588ull, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)((uint8_t)c->r[0]));  /* 007d00fa MOV byte ptr [EBP + -0xd],AL */
    s3_instruction(c, 0x007d00fdu, 2u, 0x16aull, 0x0ull);
    {   /* 007d00fd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d00ffu, 3u, 0xf3458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff3u);  /* 007d00ff LEA EAX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x007d0102u, 1u, 0x50ull, 0x0ull);
    {   /* 007d0102 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0103u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007d0103 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007d0106u, 5u, 0xffc58c25e8ull, 0x0ull);
    {   /* 007d0106 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d010bu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x007d010bu);
    s3_instruction(c, 0x007d010bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007d010b MOV ECX,dword ptr [EBP + 0x8] */
L_007d010e: ;
    s3_instruction(c, 0x007d010eu, 1u, 0x47ull, 0x0ull);
    {   /* 007d010e INC EDI */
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
    s3_instruction(c, 0x007d010fu, 2u, 0xd3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007d00e4;  /* 007d010f JMP 0x7d00e4 */
L_007d0111: ;
    s3_instruction(c, 0x007d0111u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007d0111 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007d0114u, 1u, 0x50ull, 0x0ull);
    {   /* 007d0114 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0115u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 007d0115 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x007d011bu, 5u, 0xffc480a9e8ull, 0x0ull);
    {   /* 007d011b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0120u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007d0120u);
    s3_instruction(c, 0x007d0120u, 6u, 0xd09e39ull, 0x0ull);
    {   /* 007d0120 CMP dword ptr [ESI + 0xd0],EBX */
        uint32_t ad_ = (c->r[6] + 0xd0u);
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
    s3_instruction(c, 0x007d0126u, 1u, 0x5full, 0x0ull);
    {   /* 007d0126 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007d0127u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007d0132; }  /* 007d0127 JNE 0x7d0132 */
    s3_instruction(c, 0x007d0129u, 2u, 0x26aull, 0x0ull);
    {   /* 007d0129 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d012bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007d012b MOV ECX,ESI */
    s3_instruction(c, 0x007d012du, 5u, 0xfffff64ee8ull, 0x0ull);
    {   /* 007d012d CALL 0x7cf780 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0132u);
        CALL_FN(007cf780);
    }
    s3_verify_return(c, 0x007d0132u);
L_007d0132: ;
    s3_instruction(c, 0x007d0132u, 3u, 0x705e89ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[3]));  /* 007d0132 MOV dword ptr [ESI + 0x70],EBX */
    s3_instruction(c, 0x007d0135u, 6u, 0xb88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb8u));  /* 007d0135 MOV ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x007d013bu, 6u, 0xb8c681ull, 0x0ull);
    {   /* 007d013b ADD ESI,0xb8 */
        uint32_t a_ = c->r[6], b_ = 0xb8u;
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
    s3_instruction(c, 0x007d0141u, 5u, 0xffffcbf8e8ull, 0x0ull);
    {   /* 007d0141 CALL 0x7ccd3e */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0146u);
        CALL_FN(007ccd3e);
    }
    s3_verify_return(c, 0x007d0146u);
    s3_instruction(c, 0x007d0146u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 007d0146 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x007d0148u, 1u, 0x53ull, 0x0ull);
    {   /* 007d0148 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0149u, 5u, 0x21037be8ull, 0x0ull);
    {   /* 007d0149 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d014eu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x007d014eu);
    s3_instruction(c, 0x007d014eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007d014e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007d0151u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007d0151 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007d0154u, 5u, 0xffc36186e8ull, 0x0ull);
    {   /* 007d0154 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0159u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007d0159u);
L_007d0159: ;
    s3_instruction(c, 0x007d0159u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007d0159 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d015du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007d015d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007d0160u, 5u, 0xffc3617ae8ull, 0x0ull);
    {   /* 007d0160 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0165u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007d0165u);
    s3_instruction(c, 0x007d0165u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007d0165 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007d0168u, 1u, 0x5eull, 0x0ull);
    {   /* 007d0168 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007d0169u, 1u, 0x5bull, 0x0ull);
    {   /* 007d0169 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007d016au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007d016a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007d0171u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007d0171 LEAVE */
    s3_instruction(c, 0x007d0172u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007d0172 RET 0x4 */
}
void fn_007d0175(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0175u, 5u, 0xab9f30b8ull, 0x0ull);
    c->r[0] = 0xab9f30u;  /* 007d0175 MOV EAX,0xab9f30 */
    s3_instruction(c, 0x007d017au, 5u, 0x290a19e8ull, 0x0ull);
    {   /* 007d017a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d017fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007d017fu);
    s3_instruction(c, 0x007d017fu, 1u, 0x56ull, 0x0ull);
    {   /* 007d017f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0180u, 1u, 0x57ull, 0x0ull);
    {   /* 007d0180 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0181u, 2u, 0xff33ull, 0x0ull);
    {   /* 007d0181 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0183u, 3u, 0x707939ull, 0x0ull);
    {   /* 007d0183 CMP dword ptr [ECX + 0x70],EDI */
        uint32_t ad_ = (c->r[1] + 0x70u);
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
    s3_instruction(c, 0x007d0186u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007d0186 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007d0189u, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d01be; }  /* 007d0189 JE 0x7d01be */
    s3_instruction(c, 0x007d018bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007d018b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007d018eu, 3u, 0x78413bull, 0x0ull);
    {   /* 007d018e CMP EAX,dword ptr [ECX + 0x78] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x78u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0191u, 2u, 0x57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007d0198; }  /* 007d0191 JL 0x7d0198 */
    s3_instruction(c, 0x007d0193u, 3u, 0x7c4139ull, 0x0ull);
    {   /* 007d0193 CMP dword ptr [ECX + 0x7c],EAX */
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
    s3_instruction(c, 0x007d0196u, 2u, 0x107dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007d01a8; }  /* 007d0196 JGE 0x7d01a8 */
L_007d0198: ;
    s3_instruction(c, 0x007d0198u, 6u, 0x80813bull, 0x0ull);
    {   /* 007d0198 CMP EAX,dword ptr [ECX + 0x80] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x80u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d019eu, 2u, 0x497cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007d01e9; }  /* 007d019e JL 0x7d01e9 */
    s3_instruction(c, 0x007d01a0u, 6u, 0x848139ull, 0x0ull);
    {   /* 007d01a0 CMP dword ptr [ECX + 0x84],EAX */
        uint32_t ad_ = (c->r[1] + 0x84u);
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
    s3_instruction(c, 0x007d01a6u, 2u, 0x417cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007d01e9; }  /* 007d01a6 JL 0x7d01e9 */
L_007d01a8: ;
    s3_instruction(c, 0x007d01a8u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 007d01a8 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x007d01aeu, 1u, 0x57ull, 0x0ull);
    {   /* 007d01ae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d01afu, 1u, 0x50ull, 0x0ull);
    {   /* 007d01af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d01b0u, 5u, 0xffe03d66e8ull, 0x0ull);
    {   /* 007d01b0 CALL 0x5d3f1b */
        c->r[4] -= 4; wr32(c->r[4], 0x7d01b5u);
        CALL_FN(005d3f1b);
    }
    s3_verify_return(c, 0x007d01b5u);
    s3_instruction(c, 0x007d01b5u, 2u, 0xc085ull, 0x0ull);
    {   /* 007d01b5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d01b7u, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d01e9; }  /* 007d01b7 JE 0x7d01e9 */
    s3_instruction(c, 0x007d01b9u, 2u, 0x16aull, 0x0ull);
    {   /* 007d01b9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d01bbu, 1u, 0x5eull, 0x0ull);
    {   /* 007d01bb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007d01bcu, 2u, 0x2debull, 0x0ull);
    goto L_007d01eb;  /* 007d01bc JMP 0x7d01eb */
L_007d01be: ;
    s3_instruction(c, 0x007d01beu, 6u, 0x88898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x88u));  /* 007d01be MOV ECX,dword ptr [ECX + 0x88] */
    s3_instruction(c, 0x007d01c4u, 2u, 0x16aull, 0x0ull);
    {   /* 007d01c4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d01c6u, 1u, 0x5eull, 0x0ull);
    {   /* 007d01c6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007d01c7u, 1u, 0x56ull, 0x0ull);
    {   /* 007d01c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d01c8u, 1u, 0x57ull, 0x0ull);
    {   /* 007d01c8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d01c9u, 1u, 0x51ull, 0x0ull);
    {   /* 007d01c9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d01cau, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 007d01ca LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007d01cdu, 5u, 0xffc96e3ee8ull, 0x0ull);
    {   /* 007d01cd CALL 0x467010 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d01d2u);
        recomp_call(c, 0x467010u);
    }
    s3_verify_return(c, 0x007d01d2u);
    s3_instruction(c, 0x007d01d2u, 2u, 0xc085ull, 0x0ull);
    {   /* 007d01d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d01d4u, 2u, 0x137cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007d01e9; }  /* 007d01d4 JL 0x7d01e9 */
    s3_instruction(c, 0x007d01d6u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 007d01d6 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x007d01dcu, 1u, 0x57ull, 0x0ull);
    {   /* 007d01dc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d01ddu, 3u, 0x875ffull, 0x0ull);
    {   /* 007d01dd PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d01e0u, 5u, 0xffe03d36e8ull, 0x0ull);
    {   /* 007d01e0 CALL 0x5d3f1b */
        c->r[4] -= 4; wr32(c->r[4], 0x7d01e5u);
        CALL_FN(005d3f1b);
    }
    s3_verify_return(c, 0x007d01e5u);
    s3_instruction(c, 0x007d01e5u, 2u, 0xc085ull, 0x0ull);
    {   /* 007d01e5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d01e7u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007d01eb; }  /* 007d01e7 JNE 0x7d01eb */
L_007d01e9: ;
    s3_instruction(c, 0x007d01e9u, 2u, 0xf633ull, 0x0ull);
    {   /* 007d01e9 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d01eb: ;
    s3_instruction(c, 0x007d01ebu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007d01eb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d01efu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 007d01ef LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007d01f2u, 5u, 0xffc360e8e8ull, 0x0ull);
    {   /* 007d01f2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7d01f7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007d01f7u);
    s3_instruction(c, 0x007d01f7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007d01f7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007d01fau, 1u, 0x5full, 0x0ull);
    {   /* 007d01fa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007d01fbu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007d01fb MOV EAX,ESI */
    s3_instruction(c, 0x007d01fdu, 1u, 0x5eull, 0x0ull);
    {   /* 007d01fd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007d01feu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007d01fe MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007d0205u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007d0205 LEAVE */
    s3_instruction(c, 0x007d0206u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007d0206 RET 0x8 */
}
void fn_007d0209(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0209u, 5u, 0xab9f44b8ull, 0x0ull);
    c->r[0] = 0xab9f44u;  /* 007d0209 MOV EAX,0xab9f44 */
    s3_instruction(c, 0x007d020eu, 5u, 0x290985e8ull, 0x0ull);
    {   /* 007d020e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0213u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007d0213u);
    s3_instruction(c, 0x007d0213u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007d0213 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007d0216u, 2u, 0x446aull, 0x0ull);
    {   /* 007d0216 PUSH 0x44 */
        uint32_t v_ = 0x44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0218u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007d0218 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007d021bu, 5u, 0xfff1c7aee8ull, 0x0ull);
    {   /* 007d021b CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0220u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x007d0220u);
    s3_instruction(c, 0x007d0220u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007d0220 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0224u, 2u, 0x36aull, 0x0ull);
    {   /* 007d0224 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0226u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007d0226 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007d0229u, 5u, 0xffc3631be8ull, 0x0ull);
    {   /* 007d0229 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d022eu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007d022eu);
    s3_instruction(c, 0x007d022eu, 3u, 0x875ffull, 0x0ull);
    {   /* 007d022e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0231u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007d0231 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007d0234u, 5u, 0xffc3636de8ull, 0x0ull);
    {   /* 007d0234 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0239u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x007d0239u);
    s3_instruction(c, 0x007d0239u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 007d0239 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x007d023fu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007d023f LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007d0242u, 1u, 0x50ull, 0x0ull);
    {   /* 007d0242 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0243u, 5u, 0xffcc6133e8ull, 0x0ull);
    {   /* 007d0243 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0248u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x007d0248u);
    s3_instruction(c, 0x007d0248u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007d0248 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d024cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007d024c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007d024fu, 5u, 0xffc58a9de8ull, 0x0ull);
    {   /* 007d024f CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0254u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x007d0254u);
    s3_instruction(c, 0x007d0254u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007d0254 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007d0257u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007d0257 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007d025eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007d025e LEAVE */
    s3_instruction(c, 0x007d025fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007d025f RET 0x4 */
}
void fn_007d0262(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0262u, 5u, 0xab9f58b8ull, 0x0ull);
    c->r[0] = 0xab9f58u;  /* 007d0262 MOV EAX,0xab9f58 */
    s3_instruction(c, 0x007d0267u, 5u, 0x29092ce8ull, 0x0ull);
    {   /* 007d0267 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d026cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007d026cu);
    s3_instruction(c, 0x007d026cu, 1u, 0x51ull, 0x0ull);
    {   /* 007d026c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d026du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007d026d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007d0270u, 5u, 0x8fe68ull, 0x0ull);
    {   /* 007d0270 PUSH 0x8fe */
        uint32_t v_ = 0x8feu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0275u, 1u, 0x50ull, 0x0ull);
    {   /* 007d0275 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0276u, 5u, 0xfffce58ae8ull, 0x0ull);
    {   /* 007d0276 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d027bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007d027bu);
    s3_instruction(c, 0x007d027bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007d027b MOV ECX,EAX */
    s3_instruction(c, 0x007d027du, 5u, 0xffc35ff4e8ull, 0x0ull);
    {   /* 007d027d CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0282u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007d0282u);
    s3_instruction(c, 0x007d0282u, 2u, 0x30ffull, 0x0ull);
    {   /* 007d0282 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0284u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007d0284 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0288u, 5u, 0x1b92fbe8ull, 0x0ull);
    {   /* 007d0288 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d028du);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x007d028du);
    s3_instruction(c, 0x007d028du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007d028d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0291u, 1u, 0x59ull, 0x0ull);
    {   /* 007d0291 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007d0292u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007d0292 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007d0295u, 5u, 0xffc323c4e8ull, 0x0ull);
    {   /* 007d0295 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7d029au);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007d029au);
    s3_instruction(c, 0x007d029au, 6u, 0xbe791c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe791cu);  /* 007d029a MOV ECX,dword ptr [0xbe791c] */
    s3_instruction(c, 0x007d02a0u, 2u, 0xc985ull, 0x0ull);
    {   /* 007d02a0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d02a2u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d02bb; }  /* 007d02a2 JE 0x7d02bb */
    s3_instruction(c, 0x007d02a4u, 5u, 0x20fe06e8ull, 0x0ull);
    {   /* 007d02a4 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x7d02a9u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x007d02a9u);
    s3_instruction(c, 0x007d02a9u, 5u, 0xbe791ca1ull, 0x0ull);
    c->r[0] = rd32(0xbe791cu);  /* 007d02a9 MOV EAX,dword ptr [0xbe791c] */
    s3_instruction(c, 0x007d02aeu, 2u, 0xc085ull, 0x0ull);
    {   /* 007d02ae TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d02b0u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d02bb; }  /* 007d02b0 JE 0x7d02bb */
    s3_instruction(c, 0x007d02b2u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 007d02b2 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x007d02b5u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007d02b5 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007d02b7u, 2u, 0x16aull, 0x0ull);
    {   /* 007d02b7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d02b9u, 2u, 0x10ffull, 0x0ull);
    {   /* 007d02b9 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x7d02bbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007d02bbu);
L_007d02bb: ;
    s3_instruction(c, 0x007d02bbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007d02bb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007d02beu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007d02be MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007d02c5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007d02c5 LEAVE */
    s3_instruction(c, 0x007d02c6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d02c6 RET */
}
void fn_007d02c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d02c7u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 007d02c7 MOV EAX,ECX */
    s3_instruction(c, 0x007d02c9u, 3u, 0x2083ull, 0x0ull);
    {   /* 007d02c9 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d02ccu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d02cc RET */
}
void fn_007d02cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d02cdu, 4u, 0x42474ffull, 0x0ull);
    {   /* 007d02cd PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d02d1u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 007d02d1 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d02d5u, 5u, 0xffcac853e8ull, 0x0ull);
    {   /* 007d02d5 CALL 0x47cb2d */
        c->r[4] -= 4; wr32(c->r[4], 0x7d02dau);
        recomp_call(c, 0x47cb2du);
    }
    s3_verify_return(c, 0x007d02dau);
    s3_instruction(c, 0x007d02dau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007d02da MOV ECX,EAX */
    s3_instruction(c, 0x007d02dcu, 5u, 0xffc47ee8e8ull, 0x0ull);
    {   /* 007d02dc CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d02e1u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007d02e1u);
    s3_instruction(c, 0x007d02e1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007d02e1 RET 0x8 */
}
void fn_007d0307(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0307u, 5u, 0xbe791ca1ull, 0x0ull);
    c->r[0] = rd32(0xbe791cu);  /* 007d0307 MOV EAX,dword ptr [0xbe791c] */
    s3_instruction(c, 0x007d030cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d030c RET */
}
void fn_007d0312(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0312u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 007d0312 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x007d0315u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d0315 RET */
}
void fn_007d0316(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0316u, 1u, 0x55ull, 0x0ull);
    {   /* 007d0316 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0317u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007d0317 MOV EBP,ESP */
    s3_instruction(c, 0x007d0319u, 1u, 0x51ull, 0x0ull);
    {   /* 007d0319 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d031au, 1u, 0x51ull, 0x0ull);
    {   /* 007d031a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d031bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007d031b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007d031eu, 1u, 0x56ull, 0x0ull);
    {   /* 007d031e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d031fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007d031f MOV ESI,ECX */
    s3_instruction(c, 0x007d0321u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 007d0321 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x007d0324u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007d0324 NEG EAX */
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
    s3_instruction(c, 0x007d0326u, 2u, 0xc01bull, 0x0ull);
    {   /* 007d0326 SBB EAX,EAX */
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
    s3_instruction(c, 0x007d0328u, 2u, 0xc123ull, 0x0ull);
    {   /* 007d0328 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d032au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007d032a MOV ECX,EAX */
    s3_instruction(c, 0x007d032cu, 3u, 0xf8c083ull, 0x0ull);
    {   /* 007d032c ADD EAX,-0x8 */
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
    s3_instruction(c, 0x007d032fu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007d032f NEG ECX */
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
    s3_instruction(c, 0x007d0331u, 2u, 0xc91bull, 0x0ull);
    {   /* 007d0331 SBB ECX,ECX */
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
    s3_instruction(c, 0x007d0333u, 2u, 0xc823ull, 0x0ull);
    {   /* 007d0333 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0335u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 007d0335 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x007d0338u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 007d0338 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x007d033bu, 5u, 0x154e8ull, 0x0ull);
    {   /* 007d033b CALL 0x7d0494 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0340u);
        CALL_FN(007d0494);
    }
    s3_verify_return(c, 0x007d0340u);
    s3_instruction(c, 0x007d0340u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 007d0340 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007d0343u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 007d0343 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007d0346u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 007d0346 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x007d0349u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 007d0349 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x007d034cu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 007d034c MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x007d034fu, 5u, 0xfee8ull, 0x0ull);
    {   /* 007d034f CALL 0x7d0452 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0354u);
        CALL_FN(007d0452);
    }
    s3_verify_return(c, 0x007d0354u);
    s3_instruction(c, 0x007d0354u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007d0354 MOV EAX,ESI */
    s3_instruction(c, 0x007d0356u, 1u, 0x5eull, 0x0ull);
    {   /* 007d0356 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007d0357u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007d0357 LEAVE */
    s3_instruction(c, 0x007d0358u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007d0358 RET 0x4 */
}
void fn_007d0360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0360u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 007d0360 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x007d0363u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d0363 RET */
}
void fn_007d0364(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0364u, 1u, 0x55ull, 0x0ull);
    {   /* 007d0364 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0365u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007d0365 MOV EBP,ESP */
    s3_instruction(c, 0x007d0367u, 1u, 0x51ull, 0x0ull);
    {   /* 007d0367 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0368u, 1u, 0x51ull, 0x0ull);
    {   /* 007d0368 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0369u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007d0369 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007d036cu, 1u, 0x56ull, 0x0ull);
    {   /* 007d036c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d036du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007d036d MOV ESI,ECX */
    s3_instruction(c, 0x007d036fu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 007d036f LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x007d0372u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007d0372 NEG EAX */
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
    s3_instruction(c, 0x007d0374u, 2u, 0xc01bull, 0x0ull);
    {   /* 007d0374 SBB EAX,EAX */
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
    s3_instruction(c, 0x007d0376u, 2u, 0xc123ull, 0x0ull);
    {   /* 007d0376 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0378u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007d0378 MOV ECX,EAX */
    s3_instruction(c, 0x007d037au, 3u, 0xf8c083ull, 0x0ull);
    {   /* 007d037a ADD EAX,-0x8 */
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
    s3_instruction(c, 0x007d037du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007d037d NEG ECX */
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
    s3_instruction(c, 0x007d037fu, 2u, 0xc91bull, 0x0ull);
    {   /* 007d037f SBB ECX,ECX */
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
    s3_instruction(c, 0x007d0381u, 2u, 0xc823ull, 0x0ull);
    {   /* 007d0381 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0383u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 007d0383 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x007d0386u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 007d0386 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x007d0389u, 5u, 0x173e8ull, 0x0ull);
    {   /* 007d0389 CALL 0x7d0501 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d038eu);
        CALL_FN(007d0501);
    }
    s3_verify_return(c, 0x007d038eu);
    s3_instruction(c, 0x007d038eu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 007d038e MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007d0391u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 007d0391 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007d0394u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 007d0394 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x007d0397u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 007d0397 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x007d039au, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 007d039a MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x007d039du, 5u, 0xc6e8ull, 0x0ull);
    {   /* 007d039d CALL 0x7d0468 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d03a2u);
        CALL_FN(007d0468);
    }
    s3_verify_return(c, 0x007d03a2u);
    s3_instruction(c, 0x007d03a2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007d03a2 MOV EAX,ESI */
    s3_instruction(c, 0x007d03a4u, 1u, 0x5eull, 0x0ull);
    {   /* 007d03a4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007d03a5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007d03a5 LEAVE */
    s3_instruction(c, 0x007d03a6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007d03a6 RET 0x4 */
}
void fn_007d03a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d03a9u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 007d03a9 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x007d03acu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d03ac RET */
}
void fn_007d03ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d03adu, 1u, 0x56ull, 0x0ull);
    {   /* 007d03ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d03aeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007d03ae MOV ESI,ECX */
    s3_instruction(c, 0x007d03b0u, 6u, 0xb3766806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb37668u));  /* 007d03b0 MOV dword ptr [ESI],0xb37668 */
    s3_instruction(c, 0x007d03b6u, 5u, 0x1f6e8ull, 0x0ull);
    {   /* 007d03b6 CALL 0x7d05b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d03bbu);
        CALL_FN(007d05b1);
    }
    s3_verify_return(c, 0x007d03bbu);
    s3_instruction(c, 0x007d03bbu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007d03bb TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d03c0u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d03cd; }  /* 007d03c0 JE 0x7d03cd */
    s3_instruction(c, 0x007d03c2u, 1u, 0x56ull, 0x0ull);
    {   /* 007d03c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d03c3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d03c3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d03c8u, 5u, 0xffc32e20e8ull, 0x0ull);
    {   /* 007d03c8 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7d03cdu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007d03cdu);
L_007d03cd: ;
    s3_instruction(c, 0x007d03cdu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007d03cd MOV EAX,ESI */
    s3_instruction(c, 0x007d03cfu, 1u, 0x5eull, 0x0ull);
    {   /* 007d03cf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007d03d0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007d03d0 RET 0x4 */
}
void fn_007d03d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d03d3u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 007d03d3 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x007d03d7u, 1u, 0x53ull, 0x0ull);
    {   /* 007d03d7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d03d8u, 1u, 0x56ull, 0x0ull);
    {   /* 007d03d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d03d9u, 3u, 0xc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xcu));  /* 007d03d9 MOV ESI,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x007d03dcu, 2u, 0xf685ull, 0x0ull);
    {   /* 007d03dc TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d03deu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 007d03de MOV EBX,ECX */
    s3_instruction(c, 0x007d03e0u, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d0414; }  /* 007d03e0 JE 0x7d0414 */
    s3_instruction(c, 0x007d03e2u, 1u, 0x57ull, 0x0ull);
    {   /* 007d03e2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_007d03e3: ;
    s3_instruction(c, 0x007d03e3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007d03e3 MOV EAX,ESI */
    s3_instruction(c, 0x007d03e5u, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 007d03e5 MOV EDI,ESI */
    s3_instruction(c, 0x007d03e7u, 3u, 0xf0c683ull, 0x0ull);
    {   /* 007d03e7 ADD ESI,-0x10 */
        uint32_t a_ = c->r[6], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x007d03eau, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007d03ea NEG EAX */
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
    s3_instruction(c, 0x007d03ecu, 2u, 0xc01bull, 0x0ull);
    {   /* 007d03ec SBB EAX,EAX */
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
    s3_instruction(c, 0x007d03eeu, 2u, 0xc623ull, 0x0ull);
    {   /* 007d03ee AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d03f0u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007d03f0 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007d03f3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007d03f3 MOV ECX,EAX */
    s3_instruction(c, 0x007d03f5u, 3u, 0x10c083ull, 0x0ull);
    {   /* 007d03f5 ADD EAX,0x10 */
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
    s3_instruction(c, 0x007d03f8u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007d03f8 NEG ECX */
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
    s3_instruction(c, 0x007d03fau, 2u, 0xc91bull, 0x0ull);
    {   /* 007d03fa SBB ECX,ECX */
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
    s3_instruction(c, 0x007d03fcu, 2u, 0xc823ull, 0x0ull);
    {   /* 007d03fc AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d03feu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007d03fe MOV ESI,ECX */
    s3_instruction(c, 0x007d0400u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007d0400 MOV ECX,EBX */
    s3_instruction(c, 0x007d0402u, 5u, 0xffe0e13de8ull, 0x0ull);
    {   /* 007d0402 CALL 0x5de544 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0407u);
        recomp_call(c, 0x5de544u);
    }
    s3_verify_return(c, 0x007d0407u);
    s3_instruction(c, 0x007d0407u, 1u, 0x57ull, 0x0ull);
    {   /* 007d0407 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0408u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007d0408 MOV ECX,EAX */
    s3_instruction(c, 0x007d040au, 5u, 0xffe0ca79e8ull, 0x0ull);
    {   /* 007d040a CALL 0x5dce88 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d040fu);
        recomp_call(c, 0x5dce88u);
    }
    s3_verify_return(c, 0x007d040fu);
    s3_instruction(c, 0x007d040fu, 2u, 0xf685ull, 0x0ull);
    {   /* 007d040f TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0411u, 2u, 0xd075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007d03e3; }  /* 007d0411 JNE 0x7d03e3 */
    s3_instruction(c, 0x007d0413u, 1u, 0x5full, 0x0ull);
    {   /* 007d0413 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_007d0414: ;
    s3_instruction(c, 0x007d0414u, 1u, 0x5eull, 0x0ull);
    {   /* 007d0414 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007d0415u, 1u, 0x5bull, 0x0ull);
    {   /* 007d0415 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007d0416u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007d0416 RET 0x4 */
}
void fn_007d0452(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0452u, 1u, 0x56ull, 0x0ull);
    {   /* 007d0452 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0453u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007d0453 MOV ESI,ECX */
    s3_instruction(c, 0x007d0455u, 4u, 0x47e83ull, 0x0ull);
    {   /* 007d0455 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x007d0459u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d0466; }  /* 007d0459 JE 0x7d0466 */
    s3_instruction(c, 0x007d045bu, 2u, 0x6aull, 0x0ull);
    {   /* 007d045b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d045du, 5u, 0x4fe8ull, 0x0ull);
    {   /* 007d045d CALL 0x7d04b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0462u);
        CALL_FN(007d04b1);
    }
    s3_verify_return(c, 0x007d0462u);
    s3_instruction(c, 0x007d0462u, 4u, 0x46683ull, 0x0ull);
    {   /* 007d0462 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d0466: ;
    s3_instruction(c, 0x007d0466u, 1u, 0x5eull, 0x0ull);
    {   /* 007d0466 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007d0467u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d0467 RET */
}
void fn_007d0468(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0468u, 1u, 0x56ull, 0x0ull);
    {   /* 007d0468 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0469u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007d0469 MOV ESI,ECX */
    s3_instruction(c, 0x007d046bu, 4u, 0x47e83ull, 0x0ull);
    {   /* 007d046b CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x007d046fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d047c; }  /* 007d046f JE 0x7d047c */
    s3_instruction(c, 0x007d0471u, 2u, 0x6aull, 0x0ull);
    {   /* 007d0471 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0473u, 5u, 0xa6e8ull, 0x0ull);
    {   /* 007d0473 CALL 0x7d051e */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0478u);
        CALL_FN(007d051e);
    }
    s3_verify_return(c, 0x007d0478u);
    s3_instruction(c, 0x007d0478u, 4u, 0x46683ull, 0x0ull);
    {   /* 007d0478 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d047c: ;
    s3_instruction(c, 0x007d047cu, 1u, 0x5eull, 0x0ull);
    {   /* 007d047c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007d047du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d047d RET */
}
void fn_007d047e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d047eu, 1u, 0x56ull, 0x0ull);
    {   /* 007d047e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d047fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007d047f MOV ESI,ECX */
    s3_instruction(c, 0x007d0481u, 4u, 0x47e83ull, 0x0ull);
    {   /* 007d0481 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x007d0485u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d0492; }  /* 007d0485 JE 0x7d0492 */
    s3_instruction(c, 0x007d0487u, 2u, 0x6aull, 0x0ull);
    {   /* 007d0487 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0489u, 5u, 0xffe0ca29e8ull, 0x0ull);
    {   /* 007d0489 CALL 0x5dceb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d048eu);
        recomp_call(c, 0x5dceb7u);
    }
    s3_verify_return(c, 0x007d048eu);
    s3_instruction(c, 0x007d048eu, 4u, 0x46683ull, 0x0ull);
    {   /* 007d048e AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d0492: ;
    s3_instruction(c, 0x007d0492u, 1u, 0x5eull, 0x0ull);
    {   /* 007d0492 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007d0493u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d0493 RET */
}
void fn_007d0494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0494u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 007d0494 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x007d0497u, 2u, 0xc085ull, 0x0ull);
    {   /* 007d0497 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0499u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d04b0; }  /* 007d0499 JE 0x7d04b0 */
    s3_instruction(c, 0x007d049bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007d049b MOV ECX,EAX */
    s3_instruction(c, 0x007d049du, 3u, 0x8c083ull, 0x0ull);
    {   /* 007d049d ADD EAX,0x8 */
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
    s3_instruction(c, 0x007d04a0u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007d04a0 NEG ECX */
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
    s3_instruction(c, 0x007d04a2u, 2u, 0xc91bull, 0x0ull);
    {   /* 007d04a2 SBB ECX,ECX */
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
    s3_instruction(c, 0x007d04a4u, 2u, 0xc823ull, 0x0ull);
    {   /* 007d04a4 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d04a6u, 3u, 0x4c183ull, 0x0ull);
    {   /* 007d04a6 ADD ECX,0x4 */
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
    s3_instruction(c, 0x007d04a9u, 1u, 0x51ull, 0x0ull);
    {   /* 007d04a9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d04aau, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007d04aa CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7d04b0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007d04b0u);
L_007d04b0: ;
    s3_instruction(c, 0x007d04b0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d04b0 RET */
}
void fn_007d04b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d04b1u, 1u, 0x56ull, 0x0ull);
    {   /* 007d04b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d04b2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007d04b2 MOV ESI,ECX */
    s3_instruction(c, 0x007d04b4u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 007d04b4 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007d04b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 007d04b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d04b9u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d04c0; }  /* 007d04b9 JE 0x7d04c0 */
    s3_instruction(c, 0x007d04bbu, 3u, 0x8c083ull, 0x0ull);
    {   /* 007d04bb ADD EAX,0x8 */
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
    s3_instruction(c, 0x007d04beu, 2u, 0x2ebull, 0x0ull);
    goto L_007d04c2;  /* 007d04be JMP 0x7d04c2 */
L_007d04c0: ;
    s3_instruction(c, 0x007d04c0u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d04c0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d04c2: ;
    s3_instruction(c, 0x007d04c2u, 3u, 0x4c083ull, 0x0ull);
    {   /* 007d04c2 ADD EAX,0x4 */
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
    s3_instruction(c, 0x007d04c5u, 1u, 0x50ull, 0x0ull);
    {   /* 007d04c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d04c6u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 007d04c6 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x7d04ccu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007d04ccu);
    s3_instruction(c, 0x007d04ccu, 2u, 0xc085ull, 0x0ull);
    {   /* 007d04cc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d04ceu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007d04fd; }  /* 007d04ce JNE 0x7d04fd */
    s3_instruction(c, 0x007d04d0u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 007d04d0 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007d04d3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007d04d3 MOV ECX,EAX */
    s3_instruction(c, 0x007d04d5u, 3u, 0x8c083ull, 0x0ull);
    {   /* 007d04d5 ADD EAX,0x8 */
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
    s3_instruction(c, 0x007d04d8u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007d04d8 NEG ECX */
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
    s3_instruction(c, 0x007d04dau, 2u, 0xc91bull, 0x0ull);
    {   /* 007d04da SBB ECX,ECX */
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
    s3_instruction(c, 0x007d04dcu, 2u, 0xc823ull, 0x0ull);
    {   /* 007d04dc AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d04deu, 3u, 0x4c183ull, 0x0ull);
    {   /* 007d04de ADD ECX,0x4 */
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
    s3_instruction(c, 0x007d04e1u, 1u, 0x51ull, 0x0ull);
    {   /* 007d04e1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d04e2u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007d04e2 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7d04e8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007d04e8u);
    s3_instruction(c, 0x007d04e8u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 007d04e8 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007d04ebu, 2u, 0xf685ull, 0x0ull);
    {   /* 007d04eb TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d04edu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d04f4; }  /* 007d04ed JE 0x7d04f4 */
    s3_instruction(c, 0x007d04efu, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 007d04ef LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x007d04f2u, 2u, 0x2ebull, 0x0ull);
    goto L_007d04f6;  /* 007d04f2 JMP 0x7d04f6 */
L_007d04f4: ;
    s3_instruction(c, 0x007d04f4u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d04f4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d04f6: ;
    s3_instruction(c, 0x007d04f6u, 1u, 0x50ull, 0x0ull);
    {   /* 007d04f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d04f7u, 5u, 0xffc32832e8ull, 0x0ull);
    {   /* 007d04f7 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x7d04fcu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x007d04fcu);
    s3_instruction(c, 0x007d04fcu, 1u, 0x59ull, 0x0ull);
    {   /* 007d04fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007d04fd: ;
    s3_instruction(c, 0x007d04fdu, 1u, 0x5eull, 0x0ull);
    {   /* 007d04fd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007d04feu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007d04fe RET 0x4 */
}
void fn_007d0501(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d0501u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 007d0501 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x007d0504u, 2u, 0xc085ull, 0x0ull);
    {   /* 007d0504 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0506u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d051d; }  /* 007d0506 JE 0x7d051d */
    s3_instruction(c, 0x007d0508u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007d0508 MOV ECX,EAX */
    s3_instruction(c, 0x007d050au, 3u, 0x8c083ull, 0x0ull);
    {   /* 007d050a ADD EAX,0x8 */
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
    s3_instruction(c, 0x007d050du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007d050d NEG ECX */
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
    s3_instruction(c, 0x007d050fu, 2u, 0xc91bull, 0x0ull);
    {   /* 007d050f SBB ECX,ECX */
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
    s3_instruction(c, 0x007d0511u, 2u, 0xc823ull, 0x0ull);
    {   /* 007d0511 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0513u, 3u, 0x4c183ull, 0x0ull);
    {   /* 007d0513 ADD ECX,0x4 */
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
    s3_instruction(c, 0x007d0516u, 1u, 0x51ull, 0x0ull);
    {   /* 007d0516 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0517u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007d0517 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7d051du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007d051du);
L_007d051d: ;
    s3_instruction(c, 0x007d051du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d051d RET */
}
void fn_007d051e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d051eu, 1u, 0x56ull, 0x0ull);
    {   /* 007d051e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d051fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007d051f MOV ESI,ECX */
    s3_instruction(c, 0x007d0521u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 007d0521 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007d0524u, 2u, 0xc085ull, 0x0ull);
    {   /* 007d0524 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0526u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d052d; }  /* 007d0526 JE 0x7d052d */
    s3_instruction(c, 0x007d0528u, 3u, 0x8c083ull, 0x0ull);
    {   /* 007d0528 ADD EAX,0x8 */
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
    s3_instruction(c, 0x007d052bu, 2u, 0x2ebull, 0x0ull);
    goto L_007d052f;  /* 007d052b JMP 0x7d052f */
L_007d052d: ;
    s3_instruction(c, 0x007d052du, 2u, 0xc033ull, 0x0ull);
    {   /* 007d052d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d052f: ;
    s3_instruction(c, 0x007d052fu, 3u, 0x4c083ull, 0x0ull);
    {   /* 007d052f ADD EAX,0x4 */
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
    s3_instruction(c, 0x007d0532u, 1u, 0x50ull, 0x0ull);
    {   /* 007d0532 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0533u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 007d0533 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x7d0539u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007d0539u);
    s3_instruction(c, 0x007d0539u, 2u, 0xc085ull, 0x0ull);
    {   /* 007d0539 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d053bu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007d056a; }  /* 007d053b JNE 0x7d056a */
    s3_instruction(c, 0x007d053du, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 007d053d MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007d0540u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007d0540 MOV ECX,EAX */
    s3_instruction(c, 0x007d0542u, 3u, 0x8c083ull, 0x0ull);
    {   /* 007d0542 ADD EAX,0x8 */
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
    s3_instruction(c, 0x007d0545u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007d0545 NEG ECX */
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
    s3_instruction(c, 0x007d0547u, 2u, 0xc91bull, 0x0ull);
    {   /* 007d0547 SBB ECX,ECX */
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
    s3_instruction(c, 0x007d0549u, 2u, 0xc823ull, 0x0ull);
    {   /* 007d0549 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d054bu, 3u, 0x4c183ull, 0x0ull);
    {   /* 007d054b ADD ECX,0x4 */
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
    s3_instruction(c, 0x007d054eu, 1u, 0x51ull, 0x0ull);
    {   /* 007d054e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d054fu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007d054f CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7d0555u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007d0555u);
    s3_instruction(c, 0x007d0555u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 007d0555 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007d0558u, 2u, 0xf685ull, 0x0ull);
    {   /* 007d0558 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d055au, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d0561; }  /* 007d055a JE 0x7d0561 */
    s3_instruction(c, 0x007d055cu, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 007d055c LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x007d055fu, 2u, 0x2ebull, 0x0ull);
    goto L_007d0563;  /* 007d055f JMP 0x7d0563 */
L_007d0561: ;
    s3_instruction(c, 0x007d0561u, 2u, 0xc033ull, 0x0ull);
    {   /* 007d0561 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d0563: ;
    s3_instruction(c, 0x007d0563u, 1u, 0x50ull, 0x0ull);
    {   /* 007d0563 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0564u, 5u, 0xffc327c5e8ull, 0x0ull);
    {   /* 007d0564 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x7d0569u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x007d0569u);
    s3_instruction(c, 0x007d0569u, 1u, 0x59ull, 0x0ull);
    {   /* 007d0569 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007d056a: ;
    s3_instruction(c, 0x007d056au, 1u, 0x5eull, 0x0ull);
    {   /* 007d056a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007d056bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007d056b RET 0x4 */
}
void fn_007d056e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d056eu, 1u, 0x56ull, 0x0ull);
    {   /* 007d056e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d056fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007d056f MOV ESI,ECX */
    s3_instruction(c, 0x007d0571u, 3u, 0xc76ffull, 0x0ull);
    {   /* 007d0571 PUSH dword ptr [ESI + 0xc] */
        uint32_t v_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0574u, 2u, 0x6aull, 0x0ull);
    {   /* 007d0574 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d0576u, 5u, 0xffd6b736e8ull, 0x0ull);
    {   /* 007d0576 CALL 0x53bcb1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d057bu);
        recomp_call(c, 0x53bcb1u);
    }
    s3_verify_return(c, 0x007d057bu);
    s3_instruction(c, 0x007d057bu, 4u, 0x107e83ull, 0x0ull);
    {   /* 007d057b CMP dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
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
    s3_instruction(c, 0x007d057fu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007d0589; }  /* 007d057f JNE 0x7d0589 */
    s3_instruction(c, 0x007d0581u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 007d0581 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x007d0584u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 007d0584 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x007d0587u, 1u, 0x5eull, 0x0ull);
    {   /* 007d0587 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007d0588u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d0588 RET */
L_007d0589: ;
    s3_instruction(c, 0x007d0589u, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 007d0589 MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x007d058cu, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 007d058c LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x007d058fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007d058f NEG EAX */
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
    s3_instruction(c, 0x007d0591u, 2u, 0xc01bull, 0x0ull);
    {   /* 007d0591 SBB EAX,EAX */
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
    s3_instruction(c, 0x007d0593u, 2u, 0xc223ull, 0x0ull);
    {   /* 007d0593 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d0595u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 007d0595 MOV EDX,ECX */
    s3_instruction(c, 0x007d0597u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 007d0597 ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x007d059au, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007d059a NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x007d059cu, 2u, 0xd21bull, 0x0ull);
    {   /* 007d059c SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d059eu, 2u, 0xd123ull, 0x0ull);
    {   /* 007d059e AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d05a0u, 3u, 0x84289ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[0]));  /* 007d05a0 MOV dword ptr [EDX + 0x8],EAX */
    s3_instruction(c, 0x007d05a3u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 007d05a3 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x007d05a6u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007d05a6 NEG EAX */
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
    s3_instruction(c, 0x007d05a8u, 2u, 0xc01bull, 0x0ull);
    {   /* 007d05a8 SBB EAX,EAX */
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
    s3_instruction(c, 0x007d05aau, 2u, 0xc123ull, 0x0ull);
    {   /* 007d05aa AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d05acu, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 007d05ac MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x007d05afu, 1u, 0x5eull, 0x0ull);
    {   /* 007d05af POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007d05b0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d05b0 RET */
}
void fn_007d05b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d05b1u, 1u, 0x56ull, 0x0ull);
    {   /* 007d05b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d05b2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007d05b2 MOV ESI,ECX */
    s3_instruction(c, 0x007d05b4u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 007d05b4 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x007d05b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 007d05b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d05b9u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d05dd; }  /* 007d05b9 JE 0x7d05dd */
    s3_instruction(c, 0x007d05bbu, 1u, 0x57ull, 0x0ull);
    {   /* 007d05bb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_007d05bc: ;
    s3_instruction(c, 0x007d05bcu, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 007d05bc LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x007d05bfu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007d05bf NEG EAX */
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
    s3_instruction(c, 0x007d05c1u, 2u, 0xc01bull, 0x0ull);
    {   /* 007d05c1 SBB EAX,EAX */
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
    s3_instruction(c, 0x007d05c3u, 2u, 0xc123ull, 0x0ull);
    {   /* 007d05c3 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d05c5u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 007d05c5 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007d05c8u, 1u, 0x50ull, 0x0ull);
    {   /* 007d05c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d05c9u, 5u, 0xffc32760e8ull, 0x0ull);
    {   /* 007d05c9 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x7d05ceu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x007d05ceu);
    s3_instruction(c, 0x007d05ceu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 007d05ce MOV EAX,EDI */
    s3_instruction(c, 0x007d05d0u, 3u, 0x10c783ull, 0x0ull);
    {   /* 007d05d0 ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x007d05d3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007d05d3 NEG EAX */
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
    s3_instruction(c, 0x007d05d5u, 2u, 0xc01bull, 0x0ull);
    {   /* 007d05d5 SBB EAX,EAX */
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
    s3_instruction(c, 0x007d05d7u, 2u, 0xc723ull, 0x0ull);
    {   /* 007d05d7 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d05d9u, 1u, 0x59ull, 0x0ull);
    {   /* 007d05d9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007d05dau, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007d05bc; }  /* 007d05da JNE 0x7d05bc */
    s3_instruction(c, 0x007d05dcu, 1u, 0x5full, 0x0ull);
    {   /* 007d05dc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_007d05dd: ;
    s3_instruction(c, 0x007d05ddu, 4u, 0x106683ull, 0x0ull);
    {   /* 007d05dd AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d05e1u, 4u, 0xc6683ull, 0x0ull);
    {   /* 007d05e1 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d05e5u, 4u, 0x86683ull, 0x0ull);
    {   /* 007d05e5 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d05e9u, 1u, 0x5eull, 0x0ull);
    {   /* 007d05e9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007d05eau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d05ea RET */
}
void fn_007d05eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d05ebu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007d05eb MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007d05edu, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 007d05ed MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x007d05f1u, 3u, 0x88048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 4u);  /* 007d05f1 LEA EAX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x007d05f4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007d05f4 RET 0x4 */
}
void fn_007d1a7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1a7cu, 5u, 0xaba1afb8ull, 0x0ull);
    c->r[0] = 0xaba1afu;  /* 007d1a7c MOV EAX,0xaba1af */
    s3_instruction(c, 0x007d1a81u, 5u, 0x28f112e8ull, 0x0ull);
    {   /* 007d1a81 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1a86u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007d1a86u);
    s3_instruction(c, 0x007d1a86u, 1u, 0x51ull, 0x0ull);
    {   /* 007d1a86 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1a87u, 1u, 0x53ull, 0x0ull);
    {   /* 007d1a87 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1a88u, 1u, 0x55ull, 0x0ull);
    {   /* 007d1a88 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1a89u, 1u, 0x56ull, 0x0ull);
    {   /* 007d1a89 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1a8au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007d1a8a MOV ESI,ECX */
    s3_instruction(c, 0x007d1a8cu, 1u, 0x57ull, 0x0ull);
    {   /* 007d1a8c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1a8du, 4u, 0x10247489ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[6]));  /* 007d1a8d MOV dword ptr [ESP + 0x10],ESI */
    s3_instruction(c, 0x007d1a91u, 5u, 0xffd1c31de8ull, 0x0ull);
    {   /* 007d1a91 CALL 0x4eddb3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1a96u);
        recomp_call(c, 0x4eddb3u);
    }
    s3_verify_return(c, 0x007d1a96u);
    s3_instruction(c, 0x007d1a96u, 4u, 0x2824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x28u));  /* 007d1a96 MOV EAX,dword ptr [ESP + 0x28] */
    s3_instruction(c, 0x007d1a9au, 6u, 0xd88689ull, 0x0ull);
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[0]));  /* 007d1a9a MOV dword ptr [ESI + 0xd8],EAX */
    s3_instruction(c, 0x007d1aa0u, 4u, 0x2c24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x2cu));  /* 007d1aa0 MOV EAX,dword ptr [ESP + 0x2c] */
    s3_instruction(c, 0x007d1aa4u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007d1aa4 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d1aa6u, 6u, 0xdc8689ull, 0x0ull);
    wr32((c->r[6] + 0xdcu), (uint32_t)(c->r[0]));  /* 007d1aa6 MOV dword ptr [ESI + 0xdc],EAX */
    s3_instruction(c, 0x007d1aacu, 4u, 0x1c245c89ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[3]));  /* 007d1aac MOV dword ptr [ESP + 0x1c],EBX */
    s3_instruction(c, 0x007d1ab0u, 6u, 0xe49e89ull, 0x0ull);
    wr32((c->r[6] + 0xe4u), (uint32_t)(c->r[3]));  /* 007d1ab0 MOV dword ptr [ESI + 0xe4],EBX */
    s3_instruction(c, 0x007d1ab6u, 6u, 0xec9e89ull, 0x0ull);
    wr32((c->r[6] + 0xecu), (uint32_t)(c->r[3]));  /* 007d1ab6 MOV dword ptr [ESI + 0xec],EBX */
    s3_instruction(c, 0x007d1abcu, 6u, 0xf49e89ull, 0x0ull);
    wr32((c->r[6] + 0xf4u), (uint32_t)(c->r[3]));  /* 007d1abc MOV dword ptr [ESI + 0xf4],EBX */
    s3_instruction(c, 0x007d1ac2u, 6u, 0xfc9e89ull, 0x0ull);
    wr32((c->r[6] + 0xfcu), (uint32_t)(c->r[3]));  /* 007d1ac2 MOV dword ptr [ESI + 0xfc],EBX */
    s3_instruction(c, 0x007d1ac8u, 6u, 0x1049e89ull, 0x0ull);
    wr32((c->r[6] + 0x104u), (uint32_t)(c->r[3]));  /* 007d1ac8 MOV dword ptr [ESI + 0x104],EBX */
    s3_instruction(c, 0x007d1aceu, 6u, 0x10c9e89ull, 0x0ull);
    wr32((c->r[6] + 0x10cu), (uint32_t)(c->r[3]));  /* 007d1ace MOV dword ptr [ESI + 0x10c],EBX */
    s3_instruction(c, 0x007d1ad4u, 6u, 0x1149e89ull, 0x0ull);
    wr32((c->r[6] + 0x114u), (uint32_t)(c->r[3]));  /* 007d1ad4 MOV dword ptr [ESI + 0x114],EBX */
    s3_instruction(c, 0x007d1adau, 5u, 0x4284fabdull, 0x0ull);
    c->r[5] = 0x4284fau;  /* 007d1ada MOV EBP,0x4284fa */
    s3_instruction(c, 0x007d1adfu, 1u, 0x55ull, 0x0ull);
    {   /* 007d1adf PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1ae0u, 5u, 0x47391dbfull, 0x0ull);
    c->r[7] = 0x47391du;  /* 007d1ae0 MOV EDI,0x47391d */
    s3_instruction(c, 0x007d1ae5u, 1u, 0x57ull, 0x0ull);
    {   /* 007d1ae5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1ae6u, 2u, 0x96aull, 0x0ull);
    {   /* 007d1ae6 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1ae8u, 2u, 0x86aull, 0x0ull);
    {   /* 007d1ae8 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1aeau, 6u, 0x118868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x118u);  /* 007d1aea LEA EAX,dword ptr [ESI + 0x118] */
    s3_instruction(c, 0x007d1af0u, 1u, 0x50ull, 0x0ull);
    {   /* 007d1af0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1af1u, 5u, 0x7302444c6ull, 0x0ull);
    wr8((c->r[4] + 0x30u), (uint8_t)(0x7u));  /* 007d1af1 MOV byte ptr [ESP + 0x30],0x7 */
    s3_instruction(c, 0x007d1af6u, 5u, 0x28ff43e8ull, 0x0ull);
    {   /* 007d1af6 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1afbu);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x007d1afbu);
    s3_instruction(c, 0x007d1afbu, 1u, 0x55ull, 0x0ull);
    {   /* 007d1afb PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1afcu, 1u, 0x57ull, 0x0ull);
    {   /* 007d1afc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1afdu, 2u, 0x96aull, 0x0ull);
    {   /* 007d1afd PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1affu, 2u, 0x86aull, 0x0ull);
    {   /* 007d1aff PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1b01u, 6u, 0x160868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x160u);  /* 007d1b01 LEA EAX,dword ptr [ESI + 0x160] */
    s3_instruction(c, 0x007d1b07u, 1u, 0x50ull, 0x0ull);
    {   /* 007d1b07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1b08u, 5u, 0x8302444c6ull, 0x0ull);
    wr8((c->r[4] + 0x30u), (uint8_t)(0x8u));  /* 007d1b08 MOV byte ptr [ESP + 0x30],0x8 */
    s3_instruction(c, 0x007d1b0du, 5u, 0x28ff2ce8ull, 0x0ull);
    {   /* 007d1b0d CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1b12u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x007d1b12u);
    s3_instruction(c, 0x007d1b12u, 6u, 0x1ac9e89ull, 0x0ull);
    wr32((c->r[6] + 0x1acu), (uint32_t)(c->r[3]));  /* 007d1b12 MOV dword ptr [ESI + 0x1ac],EBX */
    s3_instruction(c, 0x007d1b18u, 6u, 0x1b49e89ull, 0x0ull);
    wr32((c->r[6] + 0x1b4u), (uint32_t)(c->r[3]));  /* 007d1b18 MOV dword ptr [ESI + 0x1b4],EBX */
    s3_instruction(c, 0x007d1b1eu, 6u, 0x1c49e89ull, 0x0ull);
    wr32((c->r[6] + 0x1c4u), (uint32_t)(c->r[3]));  /* 007d1b1e MOV dword ptr [ESI + 0x1c4],EBX */
    s3_instruction(c, 0x007d1b24u, 6u, 0x1c89e89ull, 0x0ull);
    wr32((c->r[6] + 0x1c8u), (uint32_t)(c->r[3]));  /* 007d1b24 MOV dword ptr [ESI + 0x1c8],EBX */
    s3_instruction(c, 0x007d1b2au, 6u, 0x1cc9e89ull, 0x0ull);
    wr32((c->r[6] + 0x1ccu), (uint32_t)(c->r[3]));  /* 007d1b2a MOV dword ptr [ESI + 0x1cc],EBX */
    s3_instruction(c, 0x007d1b30u, 6u, 0x1d09e89ull, 0x0ull);
    wr32((c->r[6] + 0x1d0u), (uint32_t)(c->r[3]));  /* 007d1b30 MOV dword ptr [ESI + 0x1d0],EBX */
    s3_instruction(c, 0x007d1b36u, 5u, 0x41456968ull, 0x0ull);
    {   /* 007d1b36 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(007d1b3b); return;
}
void fn_007d1b3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1b3bu, 5u, 0x46341468ull, 0x0ull);
    {   /* 007d1b3b PUSH 0x463414 */
        uint32_t v_ = 0x463414u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1b40u, 2u, 0x96aull, 0x0ull);
    {   /* 007d1b40 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1b42u, 2u, 0x46aull, 0x0ull);
    {   /* 007d1b42 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1b44u, 6u, 0x1d4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1d4u);  /* 007d1b44 LEA EAX,dword ptr [ESI + 0x1d4] */
    s3_instruction(c, 0x007d1b4au, 1u, 0x50ull, 0x0ull);
    {   /* 007d1b4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1b4bu, 5u, 0xf302444c6ull, 0x0ull);
    wr8((c->r[4] + 0x30u), (uint8_t)(0xfu));  /* 007d1b4b MOV byte ptr [ESP + 0x30],0xf */
    s3_instruction(c, 0x007d1b50u, 5u, 0x28fee9e8ull, 0x0ull);
    {   /* 007d1b50 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1b55u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x007d1b55u);
    s3_instruction(c, 0x007d1b55u, 5u, 0x7d7aa4bdull, 0x0ull);
    c->r[5] = 0x7d7aa4u;  /* 007d1b55 MOV EBP,0x7d7aa4 */
    s3_instruction(c, 0x007d1b5au, 1u, 0x55ull, 0x0ull);
    {   /* 007d1b5a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1b5bu, 5u, 0x7d7a9ebfull, 0x0ull);
    c->r[7] = 0x7d7a9eu;  /* 007d1b5b MOV EDI,0x7d7a9e */
    s3_instruction(c, 0x007d1b60u, 1u, 0x57ull, 0x0ull);
    {   /* 007d1b60 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1b61u, 2u, 0x96aull, 0x0ull);
    {   /* 007d1b61 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1b63u, 2u, 0x46aull, 0x0ull);
    {   /* 007d1b63 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1b65u, 6u, 0x1fc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1fcu);  /* 007d1b65 LEA EAX,dword ptr [ESI + 0x1fc] */
    s3_instruction(c, 0x007d1b6bu, 1u, 0x50ull, 0x0ull);
    {   /* 007d1b6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1b6cu, 5u, 0x10302444c6ull, 0x0ull);
    wr8((c->r[4] + 0x30u), (uint8_t)(0x10u));  /* 007d1b6c MOV byte ptr [ESP + 0x30],0x10 */
    s3_instruction(c, 0x007d1b71u, 6u, 0x1f89e88ull, 0x0ull);
    wr8((c->r[6] + 0x1f8u), (uint8_t)((uint8_t)c->r[3]));  /* 007d1b71 MOV byte ptr [ESI + 0x1f8],BL */
    s3_instruction(c, 0x007d1b77u, 5u, 0x28fec2e8ull, 0x0ull);
    {   /* 007d1b77 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1b7cu);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x007d1b7cu);
    s3_instruction(c, 0x007d1b7cu, 1u, 0x55ull, 0x0ull);
    {   /* 007d1b7c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1b7du, 1u, 0x57ull, 0x0ull);
    {   /* 007d1b7d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1b7eu, 2u, 0x96aull, 0x0ull);
    {   /* 007d1b7e PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1b80u, 2u, 0x46aull, 0x0ull);
    {   /* 007d1b80 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1b82u, 6u, 0x220868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x220u);  /* 007d1b82 LEA EAX,dword ptr [ESI + 0x220] */
    s3_instruction(c, 0x007d1b88u, 1u, 0x50ull, 0x0ull);
    {   /* 007d1b88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1b89u, 5u, 0x11302444c6ull, 0x0ull);
    wr8((c->r[4] + 0x30u), (uint8_t)(0x11u));  /* 007d1b89 MOV byte ptr [ESP + 0x30],0x11 */
    s3_instruction(c, 0x007d1b8eu, 5u, 0x28feabe8ull, 0x0ull);
    {   /* 007d1b8e CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1b93u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x007d1b93u);
    s3_instruction(c, 0x007d1b93u, 5u, 0x4062dfbdull, 0x0ull);
    c->r[5] = 0x4062dfu;  /* 007d1b93 MOV EBP,0x4062df */
    s3_instruction(c, 0x007d1b98u, 1u, 0x55ull, 0x0ull);
    {   /* 007d1b98 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1b99u, 5u, 0x4a9cdebfull, 0x0ull);
    c->r[7] = 0x4a9cdeu;  /* 007d1b99 MOV EDI,0x4a9cde */
    s3_instruction(c, 0x007d1b9eu, 1u, 0x57ull, 0x0ull);
    {   /* 007d1b9e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1b9fu, 2u, 0x56aull, 0x0ull);
    {   /* 007d1b9f PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1ba1u, 2u, 0x46aull, 0x0ull);
    {   /* 007d1ba1 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1ba3u, 6u, 0x244868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x244u);  /* 007d1ba3 LEA EAX,dword ptr [ESI + 0x244] */
    s3_instruction(c, 0x007d1ba9u, 1u, 0x50ull, 0x0ull);
    {   /* 007d1ba9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1baau, 5u, 0x12302444c6ull, 0x0ull);
    wr8((c->r[4] + 0x30u), (uint8_t)(0x12u));  /* 007d1baa MOV byte ptr [ESP + 0x30],0x12 */
    s3_instruction(c, 0x007d1bafu, 5u, 0x28fe8ae8ull, 0x0ull);
    {   /* 007d1baf CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1bb4u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x007d1bb4u);
    s3_instruction(c, 0x007d1bb4u, 1u, 0x55ull, 0x0ull);
    {   /* 007d1bb4 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1bb5u, 1u, 0x57ull, 0x0ull);
    {   /* 007d1bb5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1bb6u, 2u, 0x56aull, 0x0ull);
    {   /* 007d1bb6 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1bb8u, 2u, 0x46aull, 0x0ull);
    {   /* 007d1bb8 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1bbau, 6u, 0x258868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x258u);  /* 007d1bba LEA EAX,dword ptr [ESI + 0x258] */
    s3_instruction(c, 0x007d1bc0u, 1u, 0x50ull, 0x0ull);
    {   /* 007d1bc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1bc1u, 5u, 0x13302444c6ull, 0x0ull);
    wr8((c->r[4] + 0x30u), (uint8_t)(0x13u));  /* 007d1bc1 MOV byte ptr [ESP + 0x30],0x13 */
    s3_instruction(c, 0x007d1bc6u, 5u, 0x28fe73e8ull, 0x0ull);
    {   /* 007d1bc6 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1bcbu);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x007d1bcbu);
    s3_instruction(c, 0x007d1bcbu, 1u, 0x55ull, 0x0ull);
    {   /* 007d1bcb PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1bccu, 1u, 0x57ull, 0x0ull);
    {   /* 007d1bcc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1bcdu, 2u, 0x56aull, 0x0ull);
    {   /* 007d1bcd PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1bcfu, 2u, 0x46aull, 0x0ull);
    {   /* 007d1bcf PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1bd1u, 6u, 0x26c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x26cu);  /* 007d1bd1 LEA EAX,dword ptr [ESI + 0x26c] */
    s3_instruction(c, 0x007d1bd7u, 1u, 0x50ull, 0x0ull);
    {   /* 007d1bd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1bd8u, 5u, 0x14302444c6ull, 0x0ull);
    wr8((c->r[4] + 0x30u), (uint8_t)(0x14u));  /* 007d1bd8 MOV byte ptr [ESP + 0x30],0x14 */
    s3_instruction(c, 0x007d1bddu, 5u, 0x28fe5ce8ull, 0x0ull);
    {   /* 007d1bdd CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1be2u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x007d1be2u);
    s3_instruction(c, 0x007d1be2u, 1u, 0x55ull, 0x0ull);
    {   /* 007d1be2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1be3u, 1u, 0x57ull, 0x0ull);
    {   /* 007d1be3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1be4u, 2u, 0x56aull, 0x0ull);
    {   /* 007d1be4 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1be6u, 2u, 0x46aull, 0x0ull);
    {   /* 007d1be6 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1be8u, 6u, 0x280868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x280u);  /* 007d1be8 LEA EAX,dword ptr [ESI + 0x280] */
    s3_instruction(c, 0x007d1beeu, 1u, 0x50ull, 0x0ull);
    {   /* 007d1bee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1befu, 5u, 0x15302444c6ull, 0x0ull);
    wr8((c->r[4] + 0x30u), (uint8_t)(0x15u));  /* 007d1bef MOV byte ptr [ESP + 0x30],0x15 */
    s3_instruction(c, 0x007d1bf4u, 5u, 0x28fe45e8ull, 0x0ull);
    {   /* 007d1bf4 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1bf9u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x007d1bf9u);
    s3_instruction(c, 0x007d1bf9u, 1u, 0x55ull, 0x0ull);
    {   /* 007d1bf9 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1bfau, 1u, 0x57ull, 0x0ull);
    {   /* 007d1bfa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(007d1bfb); return;
}
void fn_007d1bfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1bfbu, 2u, 0x56aull, 0x0ull);
    {   /* 007d1bfb PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1bfdu, 2u, 0x46aull, 0x0ull);
    {   /* 007d1bfd PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1bffu, 6u, 0x294868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x294u);  /* 007d1bff LEA EAX,dword ptr [ESI + 0x294] */
    s3_instruction(c, 0x007d1c05u, 1u, 0x50ull, 0x0ull);
    {   /* 007d1c05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1c06u, 5u, 0x16302444c6ull, 0x0ull);
    wr8((c->r[4] + 0x30u), (uint8_t)(0x16u));  /* 007d1c06 MOV byte ptr [ESP + 0x30],0x16 */
    s3_instruction(c, 0x007d1c0bu, 5u, 0x28fe2ee8ull, 0x0ull);
    {   /* 007d1c0b CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1c10u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x007d1c10u);
    s3_instruction(c, 0x007d1c10u, 1u, 0x55ull, 0x0ull);
    {   /* 007d1c10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1c11u, 1u, 0x57ull, 0x0ull);
    {   /* 007d1c11 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1c12u, 2u, 0x56aull, 0x0ull);
    {   /* 007d1c12 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1c14u, 2u, 0x46aull, 0x0ull);
    {   /* 007d1c14 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1c16u, 6u, 0x2a8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2a8u);  /* 007d1c16 LEA EAX,dword ptr [ESI + 0x2a8] */
    s3_instruction(c, 0x007d1c1cu, 1u, 0x50ull, 0x0ull);
    {   /* 007d1c1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1c1du, 5u, 0x17302444c6ull, 0x0ull);
    wr8((c->r[4] + 0x30u), (uint8_t)(0x17u));  /* 007d1c1d MOV byte ptr [ESP + 0x30],0x17 */
    s3_instruction(c, 0x007d1c22u, 5u, 0x28fe17e8ull, 0x0ull);
    {   /* 007d1c22 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1c27u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x007d1c27u);
    s3_instruction(c, 0x007d1c27u, 1u, 0x55ull, 0x0ull);
    {   /* 007d1c27 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1c28u, 1u, 0x57ull, 0x0ull);
    {   /* 007d1c28 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1c29u, 2u, 0x56aull, 0x0ull);
    {   /* 007d1c29 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1c2bu, 2u, 0x46aull, 0x0ull);
    {   /* 007d1c2b PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1c2du, 6u, 0x2bc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2bcu);  /* 007d1c2d LEA EAX,dword ptr [ESI + 0x2bc] */
    s3_instruction(c, 0x007d1c33u, 1u, 0x50ull, 0x0ull);
    {   /* 007d1c33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1c34u, 5u, 0x18302444c6ull, 0x0ull);
    wr8((c->r[4] + 0x30u), (uint8_t)(0x18u));  /* 007d1c34 MOV byte ptr [ESP + 0x30],0x18 */
    s3_instruction(c, 0x007d1c39u, 5u, 0x28fe00e8ull, 0x0ull);
    {   /* 007d1c39 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1c3eu);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x007d1c3eu);
    s3_instruction(c, 0x007d1c3eu, 6u, 0x2d09e89ull, 0x0ull);
    wr32((c->r[6] + 0x2d0u), (uint32_t)(c->r[3]));  /* 007d1c3e MOV dword ptr [ESI + 0x2d0],EBX */
    s3_instruction(c, 0x007d1c44u, 6u, 0x2d89e89ull, 0x0ull);
    wr32((c->r[6] + 0x2d8u), (uint32_t)(c->r[3]));  /* 007d1c44 MOV dword ptr [ESI + 0x2d8],EBX */
    s3_instruction(c, 0x007d1c4au, 6u, 0x2dc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2dcu);  /* 007d1c4a LEA EAX,dword ptr [ESI + 0x2dc] */
    s3_instruction(c, 0x007d1c50u, 3u, 0x85889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 007d1c50 MOV dword ptr [EAX + 0x8],EBX */
    s3_instruction(c, 0x007d1c53u, 3u, 0xc5889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[3]));  /* 007d1c53 MOV dword ptr [EAX + 0xc],EBX */
    s3_instruction(c, 0x007d1c56u, 3u, 0x105889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[3]));  /* 007d1c56 MOV dword ptr [EAX + 0x10],EBX */
    s3_instruction(c, 0x007d1c59u, 6u, 0xb3778800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb37788u));  /* 007d1c59 MOV dword ptr [EAX],0xb37788 */
    s3_instruction(c, 0x007d1c5fu, 6u, 0x2f09e89ull, 0x0ull);
    wr32((c->r[6] + 0x2f0u), (uint32_t)(c->r[3]));  /* 007d1c5f MOV dword ptr [ESI + 0x2f0],EBX */
    s3_instruction(c, 0x007d1c65u, 6u, 0x2f49e89ull, 0x0ull);
    wr32((c->r[6] + 0x2f4u), (uint32_t)(c->r[3]));  /* 007d1c65 MOV dword ptr [ESI + 0x2f4],EBX */
    s3_instruction(c, 0x007d1c6bu, 6u, 0x2f89e89ull, 0x0ull);
    wr32((c->r[6] + 0x2f8u), (uint32_t)(c->r[3]));  /* 007d1c6b MOV dword ptr [ESI + 0x2f8],EBX */
    s3_instruction(c, 0x007d1c71u, 6u, 0x2fc9e89ull, 0x0ull);
    wr32((c->r[6] + 0x2fcu), (uint32_t)(c->r[3]));  /* 007d1c71 MOV dword ptr [ESI + 0x2fc],EBX */
    s3_instruction(c, 0x007d1c77u, 6u, 0x3009e89ull, 0x0ull);
    wr32((c->r[6] + 0x300u), (uint32_t)(c->r[3]));  /* 007d1c77 MOV dword ptr [ESI + 0x300],EBX */
    s3_instruction(c, 0x007d1c7du, 4u, 0x2824448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x28u);  /* 007d1c7d LEA EAX,dword ptr [ESP + 0x28] */
    s3_instruction(c, 0x007d1c81u, 5u, 0x137f68ull, 0x0ull);
    {   /* 007d1c81 PUSH 0x137f */
        uint32_t v_ = 0x137fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1c86u, 1u, 0x50ull, 0x0ull);
    {   /* 007d1c86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1c87u, 5u, 0x20242444c6ull, 0x0ull);
    wr8((c->r[4] + 0x24u), (uint8_t)(0x20u));  /* 007d1c87 MOV byte ptr [ESP + 0x24],0x20 */
    s3_instruction(c, 0x007d1c8cu, 6u, 0xb3774806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb37748u));  /* 007d1c8c MOV dword ptr [ESI],0xb37748 */
    s3_instruction(c, 0x007d1c92u, 7u, 0xb376fc0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb376fcu));  /* 007d1c92 MOV dword ptr [ESI + 0x4],0xb376fc */
    s3_instruction(c, 0x007d1c99u, 7u, 0xb376f80846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb376f8u));  /* 007d1c99 MOV dword ptr [ESI + 0x8],0xb376f8 */
    s3_instruction(c, 0x007d1ca0u, 5u, 0xfffccb60e8ull, 0x0ull);
    {   /* 007d1ca0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1ca5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007d1ca5u);
    s3_instruction(c, 0x007d1ca5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007d1ca5 MOV ECX,EAX */
    s3_instruction(c, 0x007d1ca7u, 5u, 0xffc345cae8ull, 0x0ull);
    {   /* 007d1ca7 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1cacu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007d1cacu);
    s3_instruction(c, 0x007d1cacu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007d1cac MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007d1caeu, 1u, 0x53ull, 0x0ull);
    {   /* 007d1cae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1cafu, 2u, 0x16aull, 0x0ull);
    {   /* 007d1caf PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1cb1u, 1u, 0x50ull, 0x0ull);
    {   /* 007d1cb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1cb2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007d1cb2 MOV ECX,ESI */
    s3_instruction(c, 0x007d1cb4u, 5u, 0x21282444c6ull, 0x0ull);
    wr8((c->r[4] + 0x28u), (uint8_t)(0x21u));  /* 007d1cb4 MOV byte ptr [ESP + 0x28],0x21 */
    TAIL_FN(007d1cb9); return;
}
void fn_007d1cb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1cb9u, 5u, 0xffd1be31e8ull, 0x0ull);
    {   /* 007d1cb9 CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1cbeu);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x007d1cbeu);
    s3_instruction(c, 0x007d1cbeu, 4u, 0x28244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x28u);  /* 007d1cbe LEA ECX,dword ptr [ESP + 0x28] */
    s3_instruction(c, 0x007d1cc2u, 5u, 0x201c2444c6ull, 0x0ull);
    wr8((c->r[4] + 0x1cu), (uint8_t)(0x20u));  /* 007d1cc2 MOV byte ptr [ESP + 0x1c],0x20 */
    s3_instruction(c, 0x007d1cc7u, 5u, 0xffc30992e8ull, 0x0ull);
    {   /* 007d1cc7 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1cccu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007d1cccu);
    s3_instruction(c, 0x007d1cccu, 4u, 0x14244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x14u));  /* 007d1ccc MOV ECX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x007d1cd0u, 1u, 0x5full, 0x0ull);
    {   /* 007d1cd0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007d1cd1u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007d1cd1 MOV EAX,ESI */
    s3_instruction(c, 0x007d1cd3u, 1u, 0x5eull, 0x0ull);
    {   /* 007d1cd3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007d1cd4u, 1u, 0x5dull, 0x0ull);
    {   /* 007d1cd4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x007d1cd5u, 1u, 0x5bull, 0x0ull);
    {   /* 007d1cd5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007d1cd6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007d1cd6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007d1cddu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007d1cdd LEAVE */
    s3_instruction(c, 0x007d1cdeu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007d1cde RET 0x8 */
}
void fn_007d1d08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1d08u, 1u, 0x56ull, 0x0ull);
    {   /* 007d1d08 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1d09u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007d1d09 MOV ESI,ECX */
    s3_instruction(c, 0x007d1d0bu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 007d1d0b CALL 0x7d1d2c */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1d10u);
        CALL_FN(007d1d2c);
    }
    s3_verify_return(c, 0x007d1d10u);
    s3_instruction(c, 0x007d1d10u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007d1d10 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d1d15u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d1d25; }  /* 007d1d15 JE 0x7d1d25 */
    s3_instruction(c, 0x007d1d17u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007d1d17 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007d1d1au, 1u, 0x50ull, 0x0ull);
    {   /* 007d1d1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1d1bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007d1d1b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007d1d20u, 5u, 0xffc314c8e8ull, 0x0ull);
    {   /* 007d1d20 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1d25u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007d1d25u);
L_007d1d25: ;
    s3_instruction(c, 0x007d1d25u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007d1d25 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007d1d28u, 1u, 0x5eull, 0x0ull);
    {   /* 007d1d28 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007d1d29u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007d1d29 RET 0x4 */
}
void fn_007d1d2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d1d2cu, 5u, 0xaba3eeb8ull, 0x0ull);
    c->r[0] = 0xaba3eeu;  /* 007d1d2c MOV EAX,0xaba3ee */
    s3_instruction(c, 0x007d1d31u, 5u, 0x28ee62e8ull, 0x0ull);
    {   /* 007d1d31 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1d36u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007d1d36u);
    s3_instruction(c, 0x007d1d36u, 1u, 0x51ull, 0x0ull);
    {   /* 007d1d36 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1d37u, 1u, 0x53ull, 0x0ull);
    {   /* 007d1d37 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1d38u, 1u, 0x56ull, 0x0ull);
    {   /* 007d1d38 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1d39u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007d1d39 MOV ESI,ECX */
    s3_instruction(c, 0x007d1d3bu, 7u, 0xb37748f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb37748u));  /* 007d1d3b MOV dword ptr [ESI + -0x8],0xb37748 */
    s3_instruction(c, 0x007d1d42u, 7u, 0xb376fcfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb376fcu));  /* 007d1d42 MOV dword ptr [ESI + -0x4],0xb376fc */
    s3_instruction(c, 0x007d1d49u, 1u, 0x57ull, 0x0ull);
    {   /* 007d1d49 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1d4au, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007d1d4a MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007d1d4du, 6u, 0xb376f806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb376f8u));  /* 007d1d4d MOV dword ptr [ESI],0xb376f8 */
    s3_instruction(c, 0x007d1d53u, 6u, 0x2f88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2f8u);  /* 007d1d53 LEA ECX,dword ptr [ESI + 0x2f8] */
    s3_instruction(c, 0x007d1d59u, 7u, 0x1ffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1fu));  /* 007d1d59 MOV dword ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x007d1d60u, 5u, 0xffc3457ae8ull, 0x0ull);
    {   /* 007d1d60 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1d65u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007d1d65u);
    s3_instruction(c, 0x007d1d65u, 6u, 0x2f48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2f4u);  /* 007d1d65 LEA ECX,dword ptr [ESI + 0x2f4] */
    s3_instruction(c, 0x007d1d6bu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 007d1d6b MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x007d1d6fu, 5u, 0xffc3456be8ull, 0x0ull);
    {   /* 007d1d6f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1d74u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007d1d74u);
    s3_instruction(c, 0x007d1d74u, 6u, 0x2f08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2f0u);  /* 007d1d74 LEA ECX,dword ptr [ESI + 0x2f0] */
    s3_instruction(c, 0x007d1d7au, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 007d1d7a MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x007d1d7eu, 5u, 0xffc3455ce8ull, 0x0ull);
    {   /* 007d1d7e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1d83u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007d1d83u);
    s3_instruction(c, 0x007d1d83u, 6u, 0x2ec8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2ecu);  /* 007d1d83 LEA ECX,dword ptr [ESI + 0x2ec] */
    s3_instruction(c, 0x007d1d89u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 007d1d89 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x007d1d8du, 5u, 0xffc9178be8ull, 0x0ull);
    {   /* 007d1d8d CALL 0x46351d */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1d92u);
        recomp_call(c, 0x46351du);
    }
    s3_verify_return(c, 0x007d1d92u);
    s3_instruction(c, 0x007d1d92u, 6u, 0x2e88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2e8u);  /* 007d1d92 LEA ECX,dword ptr [ESI + 0x2e8] */
    s3_instruction(c, 0x007d1d98u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 007d1d98 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x007d1d9cu, 5u, 0xffc9177ce8ull, 0x0ull);
    {   /* 007d1d9c CALL 0x46351d */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1da1u);
        recomp_call(c, 0x46351du);
    }
    s3_verify_return(c, 0x007d1da1u);
    s3_instruction(c, 0x007d1da1u, 6u, 0x2d48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2d4u);  /* 007d1da1 LEA ECX,dword ptr [ESI + 0x2d4] */
    s3_instruction(c, 0x007d1da7u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 007d1da7 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x007d1dabu, 6u, 0xb3778801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb37788u));  /* 007d1dab MOV dword ptr [ECX],0xb37788 */
    s3_instruction(c, 0x007d1db1u, 5u, 0x5ee8e8ull, 0x0ull);
    {   /* 007d1db1 CALL 0x7d7c9e */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1db6u);
        CALL_FN(007d7c9e);
    }
    s3_verify_return(c, 0x007d1db6u);
    s3_instruction(c, 0x007d1db6u, 6u, 0x2ccbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x2ccu);  /* 007d1db6 LEA EDI,dword ptr [ESI + 0x2cc] */
    s3_instruction(c, 0x007d1dbcu, 2u, 0xdb33ull, 0x0ull);
    {   /* 007d1dbc XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d1dbeu, 3u, 0x45f39ull, 0x0ull);
    {   /* 007d1dbe CMP dword ptr [EDI + 0x4],EBX */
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
    s3_instruction(c, 0x007d1dc1u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 007d1dc1 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x007d1dc5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d1dd2; }  /* 007d1dc5 JE 0x7d1dd2 */
    s3_instruction(c, 0x007d1dc7u, 1u, 0x53ull, 0x0ull);
    {   /* 007d1dc7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1dc8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007d1dc8 MOV ECX,EDI */
    s3_instruction(c, 0x007d1dcau, 5u, 0xffc56e46e8ull, 0x0ull);
    {   /* 007d1dca CALL 0x428c15 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1dcfu);
        recomp_call(c, 0x428c15u);
    }
    s3_verify_return(c, 0x007d1dcfu);
    s3_instruction(c, 0x007d1dcfu, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 007d1dcf MOV dword ptr [EDI + 0x4],EBX */
L_007d1dd2: ;
    s3_instruction(c, 0x007d1dd2u, 5u, 0x4062dfbfull, 0x0ull);
    c->r[7] = 0x4062dfu;  /* 007d1dd2 MOV EDI,0x4062df */
    s3_instruction(c, 0x007d1dd7u, 1u, 0x57ull, 0x0ull);
    {   /* 007d1dd7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1dd8u, 2u, 0x56aull, 0x0ull);
    {   /* 007d1dd8 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1ddau, 2u, 0x46aull, 0x0ull);
    {   /* 007d1dda PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1ddcu, 1u, 0x5bull, 0x0ull);
    {   /* 007d1ddc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007d1dddu, 1u, 0x53ull, 0x0ull);
    {   /* 007d1ddd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1ddeu, 6u, 0x2b4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2b4u);  /* 007d1dde LEA EAX,dword ptr [ESI + 0x2b4] */
    s3_instruction(c, 0x007d1de4u, 1u, 0x50ull, 0x0ull);
    {   /* 007d1de4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1de5u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 007d1de5 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x007d1de9u, 5u, 0x28f2aae8ull, 0x0ull);
    {   /* 007d1de9 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1deeu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x007d1deeu);
    s3_instruction(c, 0x007d1deeu, 1u, 0x57ull, 0x0ull);
    {   /* 007d1dee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1defu, 2u, 0x56aull, 0x0ull);
    {   /* 007d1def PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1df1u, 1u, 0x53ull, 0x0ull);
    {   /* 007d1df1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1df2u, 6u, 0x2a0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2a0u);  /* 007d1df2 LEA EAX,dword ptr [ESI + 0x2a0] */
    s3_instruction(c, 0x007d1df8u, 1u, 0x50ull, 0x0ull);
    {   /* 007d1df8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1df9u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 007d1df9 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x007d1dfdu, 5u, 0x28f296e8ull, 0x0ull);
    {   /* 007d1dfd CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1e02u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x007d1e02u);
    s3_instruction(c, 0x007d1e02u, 1u, 0x57ull, 0x0ull);
    {   /* 007d1e02 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1e03u, 2u, 0x56aull, 0x0ull);
    {   /* 007d1e03 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1e05u, 1u, 0x53ull, 0x0ull);
    {   /* 007d1e05 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1e06u, 6u, 0x28c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x28cu);  /* 007d1e06 LEA EAX,dword ptr [ESI + 0x28c] */
    s3_instruction(c, 0x007d1e0cu, 1u, 0x50ull, 0x0ull);
    {   /* 007d1e0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1e0du, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 007d1e0d MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x007d1e11u, 5u, 0x28f282e8ull, 0x0ull);
    {   /* 007d1e11 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1e16u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x007d1e16u);
    s3_instruction(c, 0x007d1e16u, 1u, 0x57ull, 0x0ull);
    {   /* 007d1e16 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1e17u, 2u, 0x56aull, 0x0ull);
    {   /* 007d1e17 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1e19u, 1u, 0x53ull, 0x0ull);
    {   /* 007d1e19 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1e1au, 6u, 0x278868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x278u);  /* 007d1e1a LEA EAX,dword ptr [ESI + 0x278] */
    s3_instruction(c, 0x007d1e20u, 1u, 0x50ull, 0x0ull);
    {   /* 007d1e20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1e21u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 007d1e21 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x007d1e25u, 5u, 0x28f26ee8ull, 0x0ull);
    {   /* 007d1e25 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1e2au);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x007d1e2au);
    s3_instruction(c, 0x007d1e2au, 1u, 0x57ull, 0x0ull);
    {   /* 007d1e2a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1e2bu, 2u, 0x56aull, 0x0ull);
    {   /* 007d1e2b PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1e2du, 1u, 0x53ull, 0x0ull);
    {   /* 007d1e2d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1e2eu, 6u, 0x264868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x264u);  /* 007d1e2e LEA EAX,dword ptr [ESI + 0x264] */
    s3_instruction(c, 0x007d1e34u, 1u, 0x50ull, 0x0ull);
    {   /* 007d1e34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1e35u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 007d1e35 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x007d1e39u, 5u, 0x28f25ae8ull, 0x0ull);
    {   /* 007d1e39 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1e3eu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x007d1e3eu);
    s3_instruction(c, 0x007d1e3eu, 1u, 0x57ull, 0x0ull);
    {   /* 007d1e3e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1e3fu, 2u, 0x56aull, 0x0ull);
    {   /* 007d1e3f PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1e41u, 1u, 0x53ull, 0x0ull);
    {   /* 007d1e41 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1e42u, 6u, 0x250868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x250u);  /* 007d1e42 LEA EAX,dword ptr [ESI + 0x250] */
    s3_instruction(c, 0x007d1e48u, 1u, 0x50ull, 0x0ull);
    {   /* 007d1e48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1e49u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 007d1e49 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x007d1e4du, 5u, 0x28f246e8ull, 0x0ull);
    {   /* 007d1e4d CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1e52u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x007d1e52u);
    s3_instruction(c, 0x007d1e52u, 1u, 0x57ull, 0x0ull);
    {   /* 007d1e52 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1e53u, 2u, 0x56aull, 0x0ull);
    {   /* 007d1e53 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1e55u, 1u, 0x53ull, 0x0ull);
    {   /* 007d1e55 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1e56u, 6u, 0x23c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x23cu);  /* 007d1e56 LEA EAX,dword ptr [ESI + 0x23c] */
    s3_instruction(c, 0x007d1e5cu, 1u, 0x50ull, 0x0ull);
    {   /* 007d1e5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1e5du, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 007d1e5d MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x007d1e61u, 5u, 0x28f232e8ull, 0x0ull);
    {   /* 007d1e61 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1e66u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x007d1e66u);
    s3_instruction(c, 0x007d1e66u, 5u, 0x7d7aa4bfull, 0x0ull);
    c->r[7] = 0x7d7aa4u;  /* 007d1e66 MOV EDI,0x7d7aa4 */
    s3_instruction(c, 0x007d1e6bu, 1u, 0x57ull, 0x0ull);
    {   /* 007d1e6b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1e6cu, 2u, 0x96aull, 0x0ull);
    {   /* 007d1e6c PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1e6eu, 1u, 0x53ull, 0x0ull);
    {   /* 007d1e6e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1e6fu, 6u, 0x218868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x218u);  /* 007d1e6f LEA EAX,dword ptr [ESI + 0x218] */
    s3_instruction(c, 0x007d1e75u, 1u, 0x50ull, 0x0ull);
    {   /* 007d1e75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1e76u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 007d1e76 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x007d1e7au, 5u, 0x28f219e8ull, 0x0ull);
    {   /* 007d1e7a CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1e7fu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x007d1e7fu);
    s3_instruction(c, 0x007d1e7fu, 1u, 0x57ull, 0x0ull);
    {   /* 007d1e7f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1e80u, 2u, 0x96aull, 0x0ull);
    {   /* 007d1e80 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1e82u, 1u, 0x53ull, 0x0ull);
    {   /* 007d1e82 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1e83u, 6u, 0x1f4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1f4u);  /* 007d1e83 LEA EAX,dword ptr [ESI + 0x1f4] */
    s3_instruction(c, 0x007d1e89u, 1u, 0x50ull, 0x0ull);
    {   /* 007d1e89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1e8au, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 007d1e8a MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x007d1e8eu, 5u, 0x28f205e8ull, 0x0ull);
    {   /* 007d1e8e CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1e93u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x007d1e93u);
    s3_instruction(c, 0x007d1e93u, 5u, 0x41456968ull, 0x0ull);
    {   /* 007d1e93 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1e98u, 2u, 0x96aull, 0x0ull);
    {   /* 007d1e98 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1e9au, 1u, 0x53ull, 0x0ull);
    {   /* 007d1e9a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1e9bu, 6u, 0x1cc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1ccu);  /* 007d1e9b LEA EAX,dword ptr [ESI + 0x1cc] */
    s3_instruction(c, 0x007d1ea1u, 1u, 0x50ull, 0x0ull);
    {   /* 007d1ea1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1ea2u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007d1ea2 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007d1ea6u, 5u, 0x28f1ede8ull, 0x0ull);
    {   /* 007d1ea6 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1eabu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x007d1eabu);
    s3_instruction(c, 0x007d1eabu, 6u, 0x1c88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1c8u);  /* 007d1eab LEA ECX,dword ptr [ESI + 0x1c8] */
    s3_instruction(c, 0x007d1eb1u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 007d1eb1 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x007d1eb5u, 5u, 0xffc4c631e8ull, 0x0ull);
    {   /* 007d1eb5 CALL 0x41e4eb */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1ebau);
        recomp_call(c, 0x41e4ebu);
    }
    s3_verify_return(c, 0x007d1ebau);
    s3_instruction(c, 0x007d1ebau, 6u, 0x1c4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1c4u));  /* 007d1eba MOV EAX,dword ptr [ESI + 0x1c4] */
    s3_instruction(c, 0x007d1ec0u, 2u, 0xc085ull, 0x0ull);
    {   /* 007d1ec0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d1ec2u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 007d1ec2 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x007d1ec6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d1ece; }  /* 007d1ec6 JE 0x7d1ece */
    s3_instruction(c, 0x007d1ec8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007d1ec8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007d1ecau, 1u, 0x50ull, 0x0ull);
    {   /* 007d1eca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1ecbu, 3u, 0x851ffull, 0x0ull);
    {   /* 007d1ecb CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7d1eceu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007d1eceu);
L_007d1ece: ;
    s3_instruction(c, 0x007d1eceu, 6u, 0x1c0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1c0u));  /* 007d1ece MOV EAX,dword ptr [ESI + 0x1c0] */
    s3_instruction(c, 0x007d1ed4u, 2u, 0xc085ull, 0x0ull);
    {   /* 007d1ed4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d1ed6u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007d1ed6 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x007d1edau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d1ee2; }  /* 007d1eda JE 0x7d1ee2 */
    s3_instruction(c, 0x007d1edcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007d1edc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007d1edeu, 1u, 0x50ull, 0x0ull);
    {   /* 007d1ede PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1edfu, 3u, 0x851ffull, 0x0ull);
    {   /* 007d1edf CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7d1ee2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007d1ee2u);
L_007d1ee2: ;
    s3_instruction(c, 0x007d1ee2u, 6u, 0x1bc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1bcu));  /* 007d1ee2 MOV EAX,dword ptr [ESI + 0x1bc] */
    s3_instruction(c, 0x007d1ee8u, 2u, 0xc085ull, 0x0ull);
    {   /* 007d1ee8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d1eeau, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007d1eea MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007d1eeeu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d1ef6; }  /* 007d1eee JE 0x7d1ef6 */
    s3_instruction(c, 0x007d1ef0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007d1ef0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007d1ef2u, 1u, 0x50ull, 0x0ull);
    {   /* 007d1ef2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1ef3u, 3u, 0x851ffull, 0x0ull);
    {   /* 007d1ef3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7d1ef6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007d1ef6u);
L_007d1ef6: ;
    s3_instruction(c, 0x007d1ef6u, 6u, 0x1a88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1a8u);  /* 007d1ef6 LEA ECX,dword ptr [ESI + 0x1a8] */
    s3_instruction(c, 0x007d1efcu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007d1efc MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007d1f00u, 5u, 0xffc56a20e8ull, 0x0ull);
    {   /* 007d1f00 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1f05u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007d1f05u);
    s3_instruction(c, 0x007d1f05u, 6u, 0x1a08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1a0u);  /* 007d1f05 LEA ECX,dword ptr [ESI + 0x1a0] */
    s3_instruction(c, 0x007d1f0bu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007d1f0b MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007d1f0fu, 5u, 0xffc56a11e8ull, 0x0ull);
    {   /* 007d1f0f CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1f14u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007d1f14u);
    s3_instruction(c, 0x007d1f14u, 5u, 0x4284fabfull, 0x0ull);
    c->r[7] = 0x4284fau;  /* 007d1f14 MOV EDI,0x4284fa */
    s3_instruction(c, 0x007d1f19u, 1u, 0x57ull, 0x0ull);
    {   /* 007d1f19 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1f1au, 2u, 0x96aull, 0x0ull);
    {   /* 007d1f1a PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1f1cu, 2u, 0x86aull, 0x0ull);
    {   /* 007d1f1c PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1f1eu, 6u, 0x158868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x158u);  /* 007d1f1e LEA EAX,dword ptr [ESI + 0x158] */
    s3_instruction(c, 0x007d1f24u, 1u, 0x50ull, 0x0ull);
    {   /* 007d1f24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1f25u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007d1f25 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007d1f29u, 5u, 0x28f16ae8ull, 0x0ull);
    {   /* 007d1f29 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1f2eu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x007d1f2eu);
    s3_instruction(c, 0x007d1f2eu, 1u, 0x57ull, 0x0ull);
    {   /* 007d1f2e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1f2fu, 2u, 0x96aull, 0x0ull);
    {   /* 007d1f2f PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1f31u, 2u, 0x86aull, 0x0ull);
    {   /* 007d1f31 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1f33u, 6u, 0x110868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x110u);  /* 007d1f33 LEA EAX,dword ptr [ESI + 0x110] */
    s3_instruction(c, 0x007d1f39u, 1u, 0x50ull, 0x0ull);
    {   /* 007d1f39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d1f3au, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007d1f3a MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007d1f3eu, 5u, 0x28f155e8ull, 0x0ull);
    {   /* 007d1f3e CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1f43u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x007d1f43u);
    s3_instruction(c, 0x007d1f43u, 6u, 0x1088e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x108u);  /* 007d1f43 LEA ECX,dword ptr [ESI + 0x108] */
    s3_instruction(c, 0x007d1f49u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007d1f49 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007d1f4du, 5u, 0xffc569d3e8ull, 0x0ull);
    {   /* 007d1f4d CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1f52u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007d1f52u);
    s3_instruction(c, 0x007d1f52u, 6u, 0x1008e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x100u);  /* 007d1f52 LEA ECX,dword ptr [ESI + 0x100] */
    s3_instruction(c, 0x007d1f58u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007d1f58 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007d1f5cu, 5u, 0xffc569c4e8ull, 0x0ull);
    {   /* 007d1f5c CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1f61u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007d1f61u);
    s3_instruction(c, 0x007d1f61u, 6u, 0xf88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf8u);  /* 007d1f61 LEA ECX,dword ptr [ESI + 0xf8] */
    s3_instruction(c, 0x007d1f67u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007d1f67 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007d1f6au, 5u, 0xffc569b6e8ull, 0x0ull);
    {   /* 007d1f6a CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1f6fu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007d1f6fu);
    s3_instruction(c, 0x007d1f6fu, 6u, 0xf08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf0u);  /* 007d1f6f LEA ECX,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x007d1f75u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007d1f75 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007d1f79u, 5u, 0xffc569a7e8ull, 0x0ull);
    {   /* 007d1f79 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1f7eu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007d1f7eu);
    s3_instruction(c, 0x007d1f7eu, 6u, 0xe88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe8u);  /* 007d1f7e LEA ECX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x007d1f84u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007d1f84 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007d1f88u, 5u, 0xffc56998e8ull, 0x0ull);
    {   /* 007d1f88 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1f8du);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007d1f8du);
    s3_instruction(c, 0x007d1f8du, 6u, 0xe08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe0u);  /* 007d1f8d LEA ECX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x007d1f93u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007d1f93 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007d1f97u, 5u, 0xffc56989e8ull, 0x0ull);
    {   /* 007d1f97 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1f9cu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007d1f9cu);
    s3_instruction(c, 0x007d1f9cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007d1f9c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d1fa0u, 6u, 0xd88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd8u);  /* 007d1fa0 LEA ECX,dword ptr [ESI + 0xd8] */
    s3_instruction(c, 0x007d1fa6u, 5u, 0xffca1e44e8ull, 0x0ull);
    {   /* 007d1fa6 CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1fabu);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x007d1fabu);
    s3_instruction(c, 0x007d1fabu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007d1fab OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d1fafu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007d1faf MOV ECX,ESI */
    s3_instruction(c, 0x007d1fb1u, 5u, 0xffc5246de8ull, 0x0ull);
    {   /* 007d1fb1 CALL 0x424423 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d1fb6u);
        CALL_FN(00424423);
    }
    s3_verify_return(c, 0x007d1fb6u);
    s3_instruction(c, 0x007d1fb6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007d1fb6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007d1fb9u, 1u, 0x5full, 0x0ull);
    {   /* 007d1fb9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007d1fbau, 1u, 0x5eull, 0x0ull);
    {   /* 007d1fba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007d1fbbu, 1u, 0x5bull, 0x0ull);
    {   /* 007d1fbb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007d1fbcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007d1fbc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007d1fc3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007d1fc3 LEAVE */
    s3_instruction(c, 0x007d1fc4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d1fc4 RET */
}
void fn_007d59a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d59a5u, 1u, 0x55ull, 0x0ull);
    {   /* 007d59a5 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d59a6u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007d59a6 MOV EBP,ESP */
    s3_instruction(c, 0x007d59a8u, 1u, 0x51ull, 0x0ull);
    {   /* 007d59a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d59a9u, 1u, 0x56ull, 0x0ull);
    {   /* 007d59a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d59aau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007d59aa MOV ESI,ECX */
    s3_instruction(c, 0x007d59acu, 7u, 0x2000001b8be83ull, 0x0ull);
    {   /* 007d59ac CMP dword ptr [ESI + 0x1b8],0x2 */
        uint32_t ad_ = (c->r[6] + 0x1b8u);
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
    s3_instruction(c, 0x007d59b3u, 2u, 0x3f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007d59f4; }  /* 007d59b3 JNE 0x7d59f4 */
    s3_instruction(c, 0x007d59b5u, 6u, 0xe08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xe0u));  /* 007d59b5 MOV ECX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x007d59bbu, 1u, 0x57ull, 0x0ull);
    {   /* 007d59bb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d59bcu, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 007d59bc LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007d59bfu, 1u, 0x50ull, 0x0ull);
    {   /* 007d59bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d59c0u, 5u, 0xffc9b98ee8ull, 0x0ull);
    {   /* 007d59c0 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7d59c5u);
        CALL_FN(00471353);
    }
    s3_verify_return(c, 0x007d59c5u);
    s3_instruction(c, 0x007d59c5u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007d59c5 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007d59c7u, 2u, 0xc085ull, 0x0ull);
    {   /* 007d59c7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d59c9u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d59d0; }  /* 007d59c9 JE 0x7d59d0 */
    s3_instruction(c, 0x007d59cbu, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 007d59cb MOV EDI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x007d59ceu, 2u, 0x2ebull, 0x0ull);
    goto L_007d59d2;  /* 007d59ce JMP 0x7d59d2 */
L_007d59d0: ;
    s3_instruction(c, 0x007d59d0u, 2u, 0xff33ull, 0x0ull);
    {   /* 007d59d0 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007d59d2: ;
    s3_instruction(c, 0x007d59d2u, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 007d59d2 LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007d59d5u, 5u, 0xffc30905e8ull, 0x0ull);
    {   /* 007d59d5 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7d59dau);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007d59dau);
    s3_instruction(c, 0x007d59dau, 6u, 0xf0b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xf0u));  /* 007d59da MOV ESI,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x007d59e0u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 007d59e0 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007d59e3u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 007d59e3 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007d59e6u, 2u, 0xff85ull, 0x0ull);
    {   /* 007d59e6 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d59e8u, 1u, 0x5full, 0x0ull);
    {   /* 007d59e8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007d59e9u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d59ef; }  /* 007d59e9 JE 0x7d59ef */
    s3_instruction(c, 0x007d59ebu, 2u, 0x16aull, 0x0ull);
    {   /* 007d59eb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d59edu, 2u, 0x2ebull, 0x0ull);
    goto L_007d59f1;  /* 007d59ed JMP 0x7d59f1 */
L_007d59ef: ;
    s3_instruction(c, 0x007d59efu, 2u, 0x6aull, 0x0ull);
    {   /* 007d59ef PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_007d59f1: ;
    s3_instruction(c, 0x007d59f1u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 007d59f1 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7d59f4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007d59f4u);
L_007d59f4: ;
    s3_instruction(c, 0x007d59f4u, 1u, 0x5eull, 0x0ull);
    {   /* 007d59f4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007d59f5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007d59f5 LEAVE */
    s3_instruction(c, 0x007d59f6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007d59f6 RET 0x8 */
}
void fn_007d7c9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007d7c9eu, 1u, 0x56ull, 0x0ull);
    {   /* 007d7c9e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d7c9fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007d7c9f MOV ESI,ECX */
    s3_instruction(c, 0x007d7ca1u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 007d7ca1 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x007d7ca4u, 2u, 0xc085ull, 0x0ull);
    {   /* 007d7ca4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d7ca6u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_007d7cca; }  /* 007d7ca6 JE 0x7d7cca */
    s3_instruction(c, 0x007d7ca8u, 1u, 0x57ull, 0x0ull);
    {   /* 007d7ca8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_007d7ca9: ;
    s3_instruction(c, 0x007d7ca9u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 007d7ca9 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x007d7cacu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007d7cac NEG EAX */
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
    s3_instruction(c, 0x007d7caeu, 2u, 0xc01bull, 0x0ull);
    {   /* 007d7cae SBB EAX,EAX */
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
    s3_instruction(c, 0x007d7cb0u, 2u, 0xc123ull, 0x0ull);
    {   /* 007d7cb0 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d7cb2u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 007d7cb2 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007d7cb5u, 1u, 0x50ull, 0x0ull);
    {   /* 007d7cb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007d7cb6u, 5u, 0xffc2b073e8ull, 0x0ull);
    {   /* 007d7cb6 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x7d7cbbu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x007d7cbbu);
    s3_instruction(c, 0x007d7cbbu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 007d7cbb MOV EAX,EDI */
    s3_instruction(c, 0x007d7cbdu, 3u, 0x10c783ull, 0x0ull);
    {   /* 007d7cbd ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x007d7cc0u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007d7cc0 NEG EAX */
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
    s3_instruction(c, 0x007d7cc2u, 2u, 0xc01bull, 0x0ull);
    {   /* 007d7cc2 SBB EAX,EAX */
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
    s3_instruction(c, 0x007d7cc4u, 2u, 0xc723ull, 0x0ull);
    {   /* 007d7cc4 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d7cc6u, 1u, 0x59ull, 0x0ull);
    {   /* 007d7cc6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007d7cc7u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007d7ca9; }  /* 007d7cc7 JNE 0x7d7ca9 */
    s3_instruction(c, 0x007d7cc9u, 1u, 0x5full, 0x0ull);
    {   /* 007d7cc9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_007d7cca: ;
    s3_instruction(c, 0x007d7ccau, 4u, 0x106683ull, 0x0ull);
    {   /* 007d7cca AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d7cceu, 4u, 0xc6683ull, 0x0ull);
    {   /* 007d7cce AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d7cd2u, 4u, 0x86683ull, 0x0ull);
    {   /* 007d7cd2 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007d7cd6u, 1u, 0x5eull, 0x0ull);
    {   /* 007d7cd6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007d7cd7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007d7cd7 RET */
}
void fn_007dac7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dac7bu, 5u, 0xabafeab8ull, 0x0ull);
    c->r[0] = 0xabafeau;  /* 007dac7b MOV EAX,0xabafea */
    s3_instruction(c, 0x007dac80u, 5u, 0x285f13e8ull, 0x0ull);
    {   /* 007dac80 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dac85u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007dac85u);
    s3_instruction(c, 0x007dac85u, 1u, 0x51ull, 0x0ull);
    {   /* 007dac85 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dac86u, 1u, 0x51ull, 0x0ull);
    {   /* 007dac86 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dac87u, 1u, 0x56ull, 0x0ull);
    {   /* 007dac87 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dac88u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007dac88 MOV ESI,ECX */
    s3_instruction(c, 0x007dac8au, 1u, 0x57ull, 0x0ull);
    {   /* 007dac8a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dac8bu, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 007dac8b MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x007dac8eu, 5u, 0xffd12d69e8ull, 0x0ull);
    {   /* 007dac8e CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x7dac93u);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x007dac93u);
    s3_instruction(c, 0x007dac93u, 2u, 0xff33ull, 0x0ull);
    {   /* 007dac93 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dac95u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007dac95 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007dac98u, 6u, 0x80be89ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[7]));  /* 007dac98 MOV dword ptr [ESI + 0x80],EDI */
    s3_instruction(c, 0x007dac9eu, 6u, 0x88be89ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[7]));  /* 007dac9e MOV dword ptr [ESI + 0x88],EDI */
    s3_instruction(c, 0x007daca4u, 6u, 0x90be89ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[7]));  /* 007daca4 MOV dword ptr [ESI + 0x90],EDI */
    s3_instruction(c, 0x007dacaau, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007dacaa LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dacadu, 5u, 0xd2968ull, 0x0ull);
    {   /* 007dacad PUSH 0xd29 */
        uint32_t v_ = 0xd29u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dacb2u, 1u, 0x50ull, 0x0ull);
    {   /* 007dacb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dacb3u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007dacb3 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007dacb7u, 6u, 0xb378e006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb378e0u));  /* 007dacb7 MOV dword ptr [ESI],0xb378e0 */
    s3_instruction(c, 0x007dacbdu, 7u, 0xb378940446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb37894u));  /* 007dacbd MOV dword ptr [ESI + 0x4],0xb37894 */
    s3_instruction(c, 0x007dacc4u, 7u, 0xb378900846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb37890u));  /* 007dacc4 MOV dword ptr [ESI + 0x8],0xb37890 */
    s3_instruction(c, 0x007daccbu, 5u, 0xfffc3b35e8ull, 0x0ull);
    {   /* 007daccb CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dacd0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007dacd0u);
    s3_instruction(c, 0x007dacd0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dacd0 MOV ECX,EAX */
    s3_instruction(c, 0x007dacd2u, 5u, 0xffc2b59fe8ull, 0x0ull);
    {   /* 007dacd2 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dacd7u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007dacd7u);
    s3_instruction(c, 0x007dacd7u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007dacd7 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007dacd9u, 1u, 0x57ull, 0x0ull);
    {   /* 007dacd9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dacdau, 2u, 0x16aull, 0x0ull);
    {   /* 007dacda PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dacdcu, 1u, 0x50ull, 0x0ull);
    {   /* 007dacdc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dacddu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007dacdd MOV ECX,ESI */
    s3_instruction(c, 0x007dacdfu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007dacdf MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007dace3u, 5u, 0xffd12e07e8ull, 0x0ull);
    {   /* 007dace3 CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x7dace8u);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x007dace8u);
    s3_instruction(c, 0x007dace8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007dace8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dacebu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007daceb MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007dacefu, 5u, 0xffc2796ae8ull, 0x0ull);
    {   /* 007dacef CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7dacf4u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007dacf4u);
    s3_instruction(c, 0x007dacf4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007dacf4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007dacf7u, 1u, 0x5full, 0x0ull);
    {   /* 007dacf7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007dacf8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007dacf8 MOV EAX,ESI */
    s3_instruction(c, 0x007dacfau, 1u, 0x5eull, 0x0ull);
    {   /* 007dacfa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007dacfbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007dacfb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007dad02u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007dad02 LEAVE */
    s3_instruction(c, 0x007dad03u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007dad03 RET */
}
void fn_007daf89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007daf89u, 5u, 0xabb108b8ull, 0x0ull);
    c->r[0] = 0xabb108u;  /* 007daf89 MOV EAX,0xabb108 */
    s3_instruction(c, 0x007daf8eu, 5u, 0x285c05e8ull, 0x0ull);
    {   /* 007daf8e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7daf93u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007daf93u);
    s3_instruction(c, 0x007daf93u, 1u, 0x51ull, 0x0ull);
    {   /* 007daf93 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007daf94u, 1u, 0x53ull, 0x0ull);
    {   /* 007daf94 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007daf95u, 1u, 0x56ull, 0x0ull);
    {   /* 007daf95 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007daf96u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007daf96 MOV ESI,ECX */
    s3_instruction(c, 0x007daf98u, 1u, 0x57ull, 0x0ull);
    {   /* 007daf98 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007daf99u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007daf99 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007daf9cu, 5u, 0xffd12a5be8ull, 0x0ull);
    {   /* 007daf9c CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x7dafa1u);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x007dafa1u);
    s3_instruction(c, 0x007dafa1u, 2u, 0xff33ull, 0x0ull);
    {   /* 007dafa1 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dafa3u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007dafa3 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007dafa6u, 6u, 0x80be89ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[7]));  /* 007dafa6 MOV dword ptr [ESI + 0x80],EDI */
    s3_instruction(c, 0x007dafacu, 6u, 0x88be89ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[7]));  /* 007dafac MOV dword ptr [ESI + 0x88],EDI */
    s3_instruction(c, 0x007dafb2u, 6u, 0x90be89ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[7]));  /* 007dafb2 MOV dword ptr [ESI + 0x90],EDI */
    s3_instruction(c, 0x007dafb8u, 6u, 0x98be89ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[7]));  /* 007dafb8 MOV dword ptr [ESI + 0x98],EDI */
    s3_instruction(c, 0x007dafbeu, 6u, 0xa0be89ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[7]));  /* 007dafbe MOV dword ptr [ESI + 0xa0],EDI */
    s3_instruction(c, 0x007dafc4u, 6u, 0xa8be89ull, 0x0ull);
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[7]));  /* 007dafc4 MOV dword ptr [ESI + 0xa8],EDI */
    s3_instruction(c, 0x007dafcau, 6u, 0xb0be89ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[7]));  /* 007dafca MOV dword ptr [ESI + 0xb0],EDI */
    s3_instruction(c, 0x007dafd0u, 6u, 0xb8be89ull, 0x0ull);
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[7]));  /* 007dafd0 MOV dword ptr [ESI + 0xb8],EDI */
    s3_instruction(c, 0x007dafd6u, 6u, 0xbc9e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xbcu);  /* 007dafd6 LEA EBX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x007dafdcu, 2u, 0x3b89ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[7]));  /* 007dafdc MOV dword ptr [EBX],EDI */
    s3_instruction(c, 0x007dafdeu, 6u, 0xc0be89ull, 0x0ull);
    wr32((c->r[6] + 0xc0u), (uint32_t)(c->r[7]));  /* 007dafde MOV dword ptr [ESI + 0xc0],EDI */
    s3_instruction(c, 0x007dafe4u, 3u, 0x875ffull, 0x0ull);
    {   /* 007dafe4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dafe7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007dafe7 MOV ECX,EBX */
    s3_instruction(c, 0x007dafe9u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007dafe9 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007dafedu, 6u, 0xb3796806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb37968u));  /* 007dafed MOV dword ptr [ESI],0xb37968 */
    s3_instruction(c, 0x007daff3u, 7u, 0xb3791c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb3791cu));  /* 007daff3 MOV dword ptr [ESI + 0x4],0xb3791c */
    s3_instruction(c, 0x007daffau, 7u, 0xb379180846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb37918u));  /* 007daffa MOV dword ptr [ESI + 0x8],0xb37918 */
    s3_instruction(c, 0x007db001u, 5u, 0xffcb5dcce8ull, 0x0ull);
    {   /* 007db001 CALL 0x490dd2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7db006u);
        recomp_call(c, 0x490dd2u);
    }
    s3_verify_return(c, 0x007db006u);
    s3_instruction(c, 0x007db006u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007db006 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007db009u, 5u, 0xd4668ull, 0x0ull);
    {   /* 007db009 PUSH 0xd46 */
        uint32_t v_ = 0xd46u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007db00eu, 1u, 0x50ull, 0x0ull);
    {   /* 007db00e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007db00fu, 5u, 0xfffc37f1e8ull, 0x0ull);
    {   /* 007db00f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7db014u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007db014u);
    s3_instruction(c, 0x007db014u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007db014 MOV ECX,EAX */
    s3_instruction(c, 0x007db016u, 5u, 0xffc2b43ae8ull, 0x0ull);
    {   /* 007db016 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7db01bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007db01bu);
    s3_instruction(c, 0x007db01bu, 1u, 0x50ull, 0x0ull);
    {   /* 007db01b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007db01cu, 1u, 0x57ull, 0x0ull);
    {   /* 007db01c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007db01du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007db01d MOV ECX,EBX */
    s3_instruction(c, 0x007db01fu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007db01f MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007db023u, 5u, 0xffca1b05e8ull, 0x0ull);
    {   /* 007db023 CALL 0x47cb2d */
        c->r[4] -= 4; wr32(c->r[4], 0x7db028u);
        recomp_call(c, 0x47cb2du);
    }
    s3_verify_return(c, 0x007db028u);
    s3_instruction(c, 0x007db028u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007db028 MOV ECX,EAX */
    s3_instruction(c, 0x007db02au, 5u, 0xffc3d19ae8ull, 0x0ull);
    {   /* 007db02a CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7db02fu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007db02fu);
    s3_instruction(c, 0x007db02fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007db02f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007db032u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007db032 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007db036u, 5u, 0xffc2b2a4e8ull, 0x0ull);
    {   /* 007db036 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7db03bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007db03bu);
    s3_instruction(c, 0x007db03bu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007db03b MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007db03eu, 6u, 0xc48689ull, 0x0ull);
    wr32((c->r[6] + 0xc4u), (uint32_t)(c->r[0]));  /* 007db03e MOV dword ptr [ESI + 0xc4],EAX */
    s3_instruction(c, 0x007db044u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007db044 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007db047u, 5u, 0xd2868ull, 0x0ull);
    {   /* 007db047 PUSH 0xd28 */
        uint32_t v_ = 0xd28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007db04cu, 1u, 0x50ull, 0x0ull);
    {   /* 007db04c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007db04du, 5u, 0xfffc37b3e8ull, 0x0ull);
    {   /* 007db04d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7db052u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007db052u);
    s3_instruction(c, 0x007db052u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007db052 MOV ECX,EAX */
    s3_instruction(c, 0x007db054u, 5u, 0xffc2b21de8ull, 0x0ull);
    {   /* 007db054 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7db059u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007db059u);
    s3_instruction(c, 0x007db059u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007db059 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007db05bu, 1u, 0x57ull, 0x0ull);
    {   /* 007db05b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007db05cu, 2u, 0x16aull, 0x0ull);
    {   /* 007db05c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007db05eu, 1u, 0x50ull, 0x0ull);
    {   /* 007db05e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007db05fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007db05f MOV ECX,ESI */
    s3_instruction(c, 0x007db061u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007db061 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x007db065u, 5u, 0xffd12a85e8ull, 0x0ull);
    {   /* 007db065 CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x7db06au);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x007db06au);
    s3_instruction(c, 0x007db06au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007db06a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007db06du, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007db06d MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007db071u, 5u, 0xffc275e8e8ull, 0x0ull);
    {   /* 007db071 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7db076u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007db076u);
    s3_instruction(c, 0x007db076u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007db076 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007db079u, 1u, 0x5full, 0x0ull);
    {   /* 007db079 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007db07au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007db07a MOV EAX,ESI */
    s3_instruction(c, 0x007db07cu, 1u, 0x5eull, 0x0ull);
    {   /* 007db07c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007db07du, 1u, 0x5bull, 0x0ull);
    {   /* 007db07d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007db07eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007db07e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007db085u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007db085 LEAVE */
    s3_instruction(c, 0x007db086u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007db086 RET 0x8 */
}
void fn_007dbaa3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dbaa3u, 1u, 0x55ull, 0x0ull);
    {   /* 007dbaa3 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dbaa4u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007dbaa4 MOV EBP,ESP */
    s3_instruction(c, 0x007dbaa6u, 1u, 0x56ull, 0x0ull);
    {   /* 007dbaa6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dbaa7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007dbaa7 MOV ESI,ECX */
    s3_instruction(c, 0x007dbaa9u, 6u, 0x80868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x80u));  /* 007dbaa9 MOV EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x007dbaafu, 3u, 0x68408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x68u));  /* 007dbaaf MOV EAX,dword ptr [EAX + 0x68] */
    s3_instruction(c, 0x007dbab2u, 2u, 0xc085ull, 0x0ull);
    {   /* 007dbab2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dbab4u, 2u, 0x117full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_007dbac7; }  /* 007dbab4 JG 0x7dbac7 */
    s3_instruction(c, 0x007dbab6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007dbab6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007dbab9u, 2u, 0xff6aull, 0x0ull);
    {   /* 007dbab9 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dbabbu, 5u, 0xaf173468ull, 0x0ull);
    {   /* 007dbabb PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dbac0u, 5u, 0xffc38b52e8ull, 0x0ull);
    {   /* 007dbac0 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dbac5u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x007dbac5u);
    s3_instruction(c, 0x007dbac5u, 2u, 0x12ebull, 0x0ull);
    goto L_007dbad9;  /* 007dbac5 JMP 0x7dbad9 */
L_007dbac7: ;
    s3_instruction(c, 0x007dbac7u, 6u, 0xbc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xbcu));  /* 007dbac7 MOV ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x007dbacdu, 3u, 0x81048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 007dbacd LEA EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x007dbad0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007dbad0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007dbad3u, 1u, 0x50ull, 0x0ull);
    {   /* 007dbad3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dbad4u, 5u, 0xffc3c6f0e8ull, 0x0ull);
    {   /* 007dbad4 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dbad9u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007dbad9u);
L_007dbad9: ;
    s3_instruction(c, 0x007dbad9u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 007dbad9 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007dbadcu, 6u, 0xc0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xc0u);  /* 007dbadc LEA EAX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x007dbae2u, 1u, 0x50ull, 0x0ull);
    {   /* 007dbae2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dbae3u, 5u, 0xffc3c6e1e8ull, 0x0ull);
    {   /* 007dbae3 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dbae8u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007dbae8u);
    s3_instruction(c, 0x007dbae8u, 7u, 0xc4be83ull, 0x0ull);
    {   /* 007dbae8 CMP dword ptr [ESI + 0xc4],0x0 */
        uint32_t ad_ = (c->r[6] + 0xc4u);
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
    s3_instruction(c, 0x007dbaefu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007dbafc; }  /* 007dbaef JNE 0x7dbafc */
    s3_instruction(c, 0x007dbaf1u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007dbaf1 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007dbaf4u, 6u, 0x900c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x9u));  /* 007dbaf4 MOV dword ptr [EAX],0x9 */
    s3_instruction(c, 0x007dbafau, 2u, 0x5debull, 0x0ull);
    goto L_007dbb59;  /* 007dbafa JMP 0x7dbb59 */
L_007dbafc: ;
    s3_instruction(c, 0x007dbafcu, 6u, 0x88868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x88u));  /* 007dbafc MOV EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x007dbb02u, 3u, 0x68408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x68u));  /* 007dbb02 MOV EAX,dword ptr [EAX + 0x68] */
    s3_instruction(c, 0x007dbb05u, 3u, 0xe883ull, 0x0ull);
    {   /* 007dbb05 SUB EAX,0x0 */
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
    s3_instruction(c, 0x007dbb08u, 2u, 0x4674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dbb50; }  /* 007dbb08 JE 0x7dbb50 */
    s3_instruction(c, 0x007dbb0au, 1u, 0x48ull, 0x0ull);
    {   /* 007dbb0a DEC EAX */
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
    s3_instruction(c, 0x007dbb0bu, 2u, 0x3874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dbb45; }  /* 007dbb0b JE 0x7dbb45 */
    s3_instruction(c, 0x007dbb0du, 1u, 0x48ull, 0x0ull);
    {   /* 007dbb0d DEC EAX */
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
    s3_instruction(c, 0x007dbb0eu, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dbb3a; }  /* 007dbb0e JE 0x7dbb3a */
    s3_instruction(c, 0x007dbb10u, 1u, 0x48ull, 0x0ull);
    {   /* 007dbb10 DEC EAX */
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
    s3_instruction(c, 0x007dbb11u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dbb2f; }  /* 007dbb11 JE 0x7dbb2f */
    s3_instruction(c, 0x007dbb13u, 1u, 0x48ull, 0x0ull);
    {   /* 007dbb13 DEC EAX */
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
    s3_instruction(c, 0x007dbb14u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dbb24; }  /* 007dbb14 JE 0x7dbb24 */
    s3_instruction(c, 0x007dbb16u, 1u, 0x48ull, 0x0ull);
    {   /* 007dbb16 DEC EAX */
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
    s3_instruction(c, 0x007dbb17u, 2u, 0x4075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007dbb59; }  /* 007dbb17 JNE 0x7dbb59 */
    s3_instruction(c, 0x007dbb19u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007dbb19 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007dbb1cu, 6u, 0x800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x8u));  /* 007dbb1c MOV dword ptr [EAX],0x8 */
    s3_instruction(c, 0x007dbb22u, 2u, 0x35ebull, 0x0ull);
    goto L_007dbb59;  /* 007dbb22 JMP 0x7dbb59 */
L_007dbb24: ;
    s3_instruction(c, 0x007dbb24u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007dbb24 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007dbb27u, 6u, 0x700c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x7u));  /* 007dbb27 MOV dword ptr [EAX],0x7 */
    s3_instruction(c, 0x007dbb2du, 2u, 0x2aebull, 0x0ull);
    goto L_007dbb59;  /* 007dbb2d JMP 0x7dbb59 */
L_007dbb2f: ;
    s3_instruction(c, 0x007dbb2fu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007dbb2f MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007dbb32u, 6u, 0x500c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x5u));  /* 007dbb32 MOV dword ptr [EAX],0x5 */
    s3_instruction(c, 0x007dbb38u, 2u, 0x1febull, 0x0ull);
    goto L_007dbb59;  /* 007dbb38 JMP 0x7dbb59 */
L_007dbb3a: ;
    s3_instruction(c, 0x007dbb3au, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007dbb3a MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007dbb3du, 6u, 0x300c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x3u));  /* 007dbb3d MOV dword ptr [EAX],0x3 */
    s3_instruction(c, 0x007dbb43u, 2u, 0x14ebull, 0x0ull);
    goto L_007dbb59;  /* 007dbb43 JMP 0x7dbb59 */
L_007dbb45: ;
    s3_instruction(c, 0x007dbb45u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007dbb45 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007dbb48u, 6u, 0x200c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x2u));  /* 007dbb48 MOV dword ptr [EAX],0x2 */
    s3_instruction(c, 0x007dbb4eu, 2u, 0x9ebull, 0x0ull);
    goto L_007dbb59;  /* 007dbb4e JMP 0x7dbb59 */
L_007dbb50: ;
    s3_instruction(c, 0x007dbb50u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007dbb50 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007dbb53u, 6u, 0x100c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1u));  /* 007dbb53 MOV dword ptr [EAX],0x1 */
L_007dbb59: ;
    s3_instruction(c, 0x007dbb59u, 1u, 0x5eull, 0x0ull);
    {   /* 007dbb59 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007dbb5au, 1u, 0x5dull, 0x0ull);
    {   /* 007dbb5a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x007dbb5bu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 007dbb5b RET 0xc */
}
void fn_007dbb5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dbb5eu, 5u, 0xabb30bb8ull, 0x0ull);
    c->r[0] = 0xabb30bu;  /* 007dbb5e MOV EAX,0xabb30b */
    s3_instruction(c, 0x007dbb63u, 5u, 0x285030e8ull, 0x0ull);
    {   /* 007dbb63 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dbb68u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007dbb68u);
    s3_instruction(c, 0x007dbb68u, 1u, 0x51ull, 0x0ull);
    {   /* 007dbb68 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dbb69u, 1u, 0x56ull, 0x0ull);
    {   /* 007dbb69 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dbb6au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007dbb6a MOV ESI,ECX */
    s3_instruction(c, 0x007dbb6cu, 1u, 0x57ull, 0x0ull);
    {   /* 007dbb6c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dbb6du, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007dbb6d MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007dbb70u, 5u, 0xffd11e87e8ull, 0x0ull);
    {   /* 007dbb70 CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x7dbb75u);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x007dbb75u);
    s3_instruction(c, 0x007dbb75u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007dbb75 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007dbb78u, 2u, 0xff33ull, 0x0ull);
    {   /* 007dbb78 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dbb7au, 3u, 0x7c4689ull, 0x0ull);
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[0]));  /* 007dbb7a MOV dword ptr [ESI + 0x7c],EAX */
    s3_instruction(c, 0x007dbb7du, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007dbb7d MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007dbb80u, 6u, 0x84be89ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[7]));  /* 007dbb80 MOV dword ptr [ESI + 0x84],EDI */
    s3_instruction(c, 0x007dbb86u, 6u, 0x8cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[7]));  /* 007dbb86 MOV dword ptr [ESI + 0x8c],EDI */
    s3_instruction(c, 0x007dbb8cu, 6u, 0x94be89ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[7]));  /* 007dbb8c MOV dword ptr [ESI + 0x94],EDI */
    s3_instruction(c, 0x007dbb92u, 6u, 0x9cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[7]));  /* 007dbb92 MOV dword ptr [ESI + 0x9c],EDI */
    s3_instruction(c, 0x007dbb98u, 6u, 0xa4be89ull, 0x0ull);
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[7]));  /* 007dbb98 MOV dword ptr [ESI + 0xa4],EDI */
    s3_instruction(c, 0x007dbb9eu, 6u, 0xacbe89ull, 0x0ull);
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[7]));  /* 007dbb9e MOV dword ptr [ESI + 0xac],EDI */
    s3_instruction(c, 0x007dbba4u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007dbba4 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007dbba7u, 5u, 0x72668ull, 0x0ull);
    {   /* 007dbba7 PUSH 0x726 */
        uint32_t v_ = 0x726u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dbbacu, 1u, 0x50ull, 0x0ull);
    {   /* 007dbbac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dbbadu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007dbbad MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007dbbb1u, 6u, 0xb379f006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb379f0u));  /* 007dbbb1 MOV dword ptr [ESI],0xb379f0 */
    s3_instruction(c, 0x007dbbb7u, 7u, 0xb379a40446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb379a4u));  /* 007dbbb7 MOV dword ptr [ESI + 0x4],0xb379a4 */
    s3_instruction(c, 0x007dbbbeu, 7u, 0xb379a00846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb379a0u));  /* 007dbbbe MOV dword ptr [ESI + 0x8],0xb379a0 */
    s3_instruction(c, 0x007dbbc5u, 5u, 0xfffc2c3be8ull, 0x0ull);
    {   /* 007dbbc5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dbbcau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007dbbcau);
    s3_instruction(c, 0x007dbbcau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dbbca MOV ECX,EAX */
    s3_instruction(c, 0x007dbbccu, 5u, 0xffc2a6a5e8ull, 0x0ull);
    {   /* 007dbbcc CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dbbd1u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007dbbd1u);
    s3_instruction(c, 0x007dbbd1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007dbbd1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007dbbd3u, 1u, 0x57ull, 0x0ull);
    {   /* 007dbbd3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dbbd4u, 2u, 0x16aull, 0x0ull);
    {   /* 007dbbd4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dbbd6u, 1u, 0x50ull, 0x0ull);
    {   /* 007dbbd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dbbd7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007dbbd7 MOV ECX,ESI */
    s3_instruction(c, 0x007dbbd9u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007dbbd9 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007dbbddu, 5u, 0xffd11f0de8ull, 0x0ull);
    {   /* 007dbbdd CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x7dbbe2u);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x007dbbe2u);
    s3_instruction(c, 0x007dbbe2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007dbbe2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007dbbe5u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007dbbe5 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007dbbe9u, 5u, 0xffc26a70e8ull, 0x0ull);
    {   /* 007dbbe9 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7dbbeeu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007dbbeeu);
    s3_instruction(c, 0x007dbbeeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007dbbee MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007dbbf1u, 1u, 0x5full, 0x0ull);
    {   /* 007dbbf1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007dbbf2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007dbbf2 MOV EAX,ESI */
    s3_instruction(c, 0x007dbbf4u, 1u, 0x5eull, 0x0ull);
    {   /* 007dbbf4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007dbbf5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007dbbf5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007dbbfcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007dbbfc LEAVE */
    s3_instruction(c, 0x007dbbfdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007dbbfd RET 0x4 */
}
void fn_007dc16f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dc16fu, 5u, 0xabb428b8ull, 0x0ull);
    c->r[0] = 0xabb428u;  /* 007dc16f MOV EAX,0xabb428 */
    s3_instruction(c, 0x007dc174u, 5u, 0x284a1fe8ull, 0x0ull);
    {   /* 007dc174 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc179u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007dc179u);
    s3_instruction(c, 0x007dc179u, 1u, 0x51ull, 0x0ull);
    {   /* 007dc179 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc17au, 1u, 0x56ull, 0x0ull);
    {   /* 007dc17a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc17bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007dc17b MOV ESI,ECX */
    s3_instruction(c, 0x007dc17du, 6u, 0x9c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x9cu));  /* 007dc17d MOV ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x007dc183u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007dc183 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dc186u, 1u, 0x50ull, 0x0ull);
    {   /* 007dc186 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc187u, 5u, 0xffc951c7e8ull, 0x0ull);
    {   /* 007dc187 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc18cu);
        CALL_FN(00471353);
    }
    s3_verify_return(c, 0x007dc18cu);
    s3_instruction(c, 0x007dc18cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007dc18c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007dc18fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007dc18f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dc193u, 1u, 0x50ull, 0x0ull);
    {   /* 007dc193 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc194u, 5u, 0xffc3c030e8ull, 0x0ull);
    {   /* 007dc194 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc199u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007dc199u);
    s3_instruction(c, 0x007dc199u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007dc199 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dc19du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007dc19d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dc1a0u, 5u, 0xffc2a13ae8ull, 0x0ull);
    {   /* 007dc1a0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc1a5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007dc1a5u);
    s3_instruction(c, 0x007dc1a5u, 6u, 0xa48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa4u));  /* 007dc1a5 MOV ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x007dc1abu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007dc1ab LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007dc1aeu, 1u, 0x50ull, 0x0ull);
    {   /* 007dc1ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc1afu, 5u, 0xffc9519fe8ull, 0x0ull);
    {   /* 007dc1af CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc1b4u);
        CALL_FN(00471353);
    }
    s3_verify_return(c, 0x007dc1b4u);
    s3_instruction(c, 0x007dc1b4u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 007dc1b4 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007dc1b7u, 1u, 0x50ull, 0x0ull);
    {   /* 007dc1b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc1b8u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 007dc1b8 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007dc1bfu, 5u, 0xffc3c005e8ull, 0x0ull);
    {   /* 007dc1bf CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc1c4u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007dc1c4u);
    s3_instruction(c, 0x007dc1c4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007dc1c4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dc1c8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007dc1c8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007dc1cbu, 5u, 0xffc2a10fe8ull, 0x0ull);
    {   /* 007dc1cb CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc1d0u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007dc1d0u);
    s3_instruction(c, 0x007dc1d0u, 6u, 0xac8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xacu));  /* 007dc1d0 MOV ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x007dc1d6u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 007dc1d6 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007dc1d9u, 1u, 0x50ull, 0x0ull);
    {   /* 007dc1d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc1dau, 5u, 0xffc95174e8ull, 0x0ull);
    {   /* 007dc1da CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc1dfu);
        CALL_FN(00471353);
    }
    s3_verify_return(c, 0x007dc1dfu);
    s3_instruction(c, 0x007dc1dfu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 007dc1df MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007dc1e2u, 1u, 0x50ull, 0x0ull);
    {   /* 007dc1e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc1e3u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 007dc1e3 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007dc1eau, 5u, 0xffc3bfdae8ull, 0x0ull);
    {   /* 007dc1ea CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc1efu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007dc1efu);
    s3_instruction(c, 0x007dc1efu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007dc1ef OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dc1f3u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 007dc1f3 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007dc1f6u, 5u, 0xffc2a0e4e8ull, 0x0ull);
    {   /* 007dc1f6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc1fbu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007dc1fbu);
    s3_instruction(c, 0x007dc1fbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007dc1fb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007dc1feu, 1u, 0x5eull, 0x0ull);
    {   /* 007dc1fe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007dc1ffu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007dc1ff MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007dc206u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007dc206 LEAVE */
    s3_instruction(c, 0x007dc207u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 007dc207 RET 0xc */
}
void fn_007dc20a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dc20au, 5u, 0xabb48ab8ull, 0x0ull);
    c->r[0] = 0xabb48au;  /* 007dc20a MOV EAX,0xabb48a */
    s3_instruction(c, 0x007dc20fu, 5u, 0x284984e8ull, 0x0ull);
    {   /* 007dc20f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc214u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007dc214u);
    s3_instruction(c, 0x007dc214u, 1u, 0x51ull, 0x0ull);
    {   /* 007dc214 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc215u, 1u, 0x51ull, 0x0ull);
    {   /* 007dc215 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc216u, 1u, 0x56ull, 0x0ull);
    {   /* 007dc216 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc217u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007dc217 MOV ESI,ECX */
    s3_instruction(c, 0x007dc219u, 1u, 0x57ull, 0x0ull);
    {   /* 007dc219 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc21au, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 007dc21a MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x007dc21du, 5u, 0xffd117dae8ull, 0x0ull);
    {   /* 007dc21d CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc222u);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x007dc222u);
    s3_instruction(c, 0x007dc222u, 2u, 0xff33ull, 0x0ull);
    {   /* 007dc222 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dc224u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007dc224 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007dc227u, 6u, 0x80be89ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[7]));  /* 007dc227 MOV dword ptr [ESI + 0x80],EDI */
    s3_instruction(c, 0x007dc22du, 6u, 0x88be89ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[7]));  /* 007dc22d MOV dword ptr [ESI + 0x88],EDI */
    s3_instruction(c, 0x007dc233u, 6u, 0x90be89ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[7]));  /* 007dc233 MOV dword ptr [ESI + 0x90],EDI */
    s3_instruction(c, 0x007dc239u, 6u, 0x98be89ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[7]));  /* 007dc239 MOV dword ptr [ESI + 0x98],EDI */
    s3_instruction(c, 0x007dc23fu, 6u, 0xa0be89ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[7]));  /* 007dc23f MOV dword ptr [ESI + 0xa0],EDI */
    s3_instruction(c, 0x007dc245u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007dc245 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dc248u, 5u, 0xa4568ull, 0x0ull);
    {   /* 007dc248 PUSH 0xa45 */
        uint32_t v_ = 0xa45u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc24du, 1u, 0x50ull, 0x0ull);
    {   /* 007dc24d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc24eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007dc24e MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007dc252u, 6u, 0xb37a7806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb37a78u));  /* 007dc252 MOV dword ptr [ESI],0xb37a78 */
    s3_instruction(c, 0x007dc258u, 7u, 0xb37a2c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb37a2cu));  /* 007dc258 MOV dword ptr [ESI + 0x4],0xb37a2c */
    s3_instruction(c, 0x007dc25fu, 7u, 0xb37a280846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb37a28u));  /* 007dc25f MOV dword ptr [ESI + 0x8],0xb37a28 */
    s3_instruction(c, 0x007dc266u, 5u, 0xfffc259ae8ull, 0x0ull);
    {   /* 007dc266 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc26bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007dc26bu);
    s3_instruction(c, 0x007dc26bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dc26b MOV ECX,EAX */
    s3_instruction(c, 0x007dc26du, 5u, 0xffc2a004e8ull, 0x0ull);
    {   /* 007dc26d CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc272u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007dc272u);
    s3_instruction(c, 0x007dc272u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007dc272 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007dc274u, 1u, 0x57ull, 0x0ull);
    {   /* 007dc274 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc275u, 2u, 0x16aull, 0x0ull);
    {   /* 007dc275 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc277u, 1u, 0x50ull, 0x0ull);
    {   /* 007dc277 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc278u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007dc278 MOV ECX,ESI */
    s3_instruction(c, 0x007dc27au, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007dc27a MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007dc27eu, 5u, 0xffd1186ce8ull, 0x0ull);
    {   /* 007dc27e CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc283u);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x007dc283u);
    s3_instruction(c, 0x007dc283u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007dc283 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dc286u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007dc286 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007dc28au, 5u, 0xffc263cfe8ull, 0x0ull);
    {   /* 007dc28a CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc28fu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007dc28fu);
    s3_instruction(c, 0x007dc28fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007dc28f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007dc292u, 1u, 0x5full, 0x0ull);
    {   /* 007dc292 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007dc293u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007dc293 MOV EAX,ESI */
    s3_instruction(c, 0x007dc295u, 1u, 0x5eull, 0x0ull);
    {   /* 007dc295 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007dc296u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007dc296 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007dc29du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007dc29d LEAVE */
    s3_instruction(c, 0x007dc29eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007dc29e RET */
}
void fn_007dc838(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dc838u, 5u, 0xabb560b8ull, 0x0ull);
    c->r[0] = 0xabb560u;  /* 007dc838 MOV EAX,0xabb560 */
    s3_instruction(c, 0x007dc83du, 5u, 0x284356e8ull, 0x0ull);
    {   /* 007dc83d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc842u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007dc842u);
    s3_instruction(c, 0x007dc842u, 1u, 0x56ull, 0x0ull);
    {   /* 007dc842 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc843u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007dc843 MOV ESI,ECX */
    s3_instruction(c, 0x007dc845u, 3u, 0x875ffull, 0x0ull);
    {   /* 007dc845 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc848u, 6u, 0x988e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 007dc848 MOV ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x007dc84eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007dc84e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dc852u, 5u, 0xffcefcbbe8ull, 0x0ull);
    {   /* 007dc852 CALL 0x4cc512 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc857u);
        recomp_call(c, 0x4cc512u);
    }
    s3_verify_return(c, 0x007dc857u);
    s3_instruction(c, 0x007dc857u, 6u, 0xa0b6ffull, 0x0ull);
    {   /* 007dc857 PUSH dword ptr [ESI + 0xa0] */
        uint32_t v_ = rd32((c->r[6] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc85du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007dc85d MOV ECX,ESI */
    s3_instruction(c, 0x007dc85fu, 5u, 0x204381e8ull, 0x0ull);
    {   /* 007dc85f CALL 0x9e0be5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc864u);
        recomp_call(c, 0x9e0be5u);
    }
    s3_verify_return(c, 0x007dc864u);
    s3_instruction(c, 0x007dc864u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007dc864 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dc868u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007dc868 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007dc86bu, 5u, 0xffc29a6fe8ull, 0x0ull);
    {   /* 007dc86b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc870u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007dc870u);
    s3_instruction(c, 0x007dc870u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007dc870 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007dc873u, 1u, 0x5eull, 0x0ull);
    {   /* 007dc873 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007dc874u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007dc874 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007dc87bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007dc87b LEAVE */
    s3_instruction(c, 0x007dc87cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007dc87c RET 0x4 */
}
void fn_007dc87f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dc87fu, 5u, 0xabb57cb8ull, 0x0ull);
    c->r[0] = 0xabb57cu;  /* 007dc87f MOV EAX,0xabb57c */
    s3_instruction(c, 0x007dc884u, 5u, 0x28430fe8ull, 0x0ull);
    {   /* 007dc884 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc889u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007dc889u);
    s3_instruction(c, 0x007dc889u, 1u, 0x51ull, 0x0ull);
    {   /* 007dc889 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc88au, 1u, 0x56ull, 0x0ull);
    {   /* 007dc88a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc88bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007dc88b MOV ESI,ECX */
    s3_instruction(c, 0x007dc88du, 6u, 0x988e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 007dc88d MOV ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x007dc893u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007dc893 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dc896u, 1u, 0x50ull, 0x0ull);
    {   /* 007dc896 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc897u, 5u, 0xffc94ab7e8ull, 0x0ull);
    {   /* 007dc897 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc89cu);
        CALL_FN(00471353);
    }
    s3_verify_return(c, 0x007dc89cu);
    s3_instruction(c, 0x007dc89cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007dc89c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007dc89fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007dc89f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dc8a3u, 1u, 0x50ull, 0x0ull);
    {   /* 007dc8a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc8a4u, 5u, 0xffc3b920e8ull, 0x0ull);
    {   /* 007dc8a4 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc8a9u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007dc8a9u);
    s3_instruction(c, 0x007dc8a9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007dc8a9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dc8adu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007dc8ad LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dc8b0u, 5u, 0xffc29a2ae8ull, 0x0ull);
    {   /* 007dc8b0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc8b5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007dc8b5u);
    s3_instruction(c, 0x007dc8b5u, 6u, 0xa08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa0u));  /* 007dc8b5 MOV ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x007dc8bbu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007dc8bb LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007dc8beu, 1u, 0x50ull, 0x0ull);
    {   /* 007dc8be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc8bfu, 5u, 0xffc94a8fe8ull, 0x0ull);
    {   /* 007dc8bf CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc8c4u);
        CALL_FN(00471353);
    }
    s3_verify_return(c, 0x007dc8c4u);
    s3_instruction(c, 0x007dc8c4u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 007dc8c4 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007dc8c7u, 1u, 0x50ull, 0x0ull);
    {   /* 007dc8c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc8c8u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 007dc8c8 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007dc8cfu, 5u, 0xffc3b8f5e8ull, 0x0ull);
    {   /* 007dc8cf CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc8d4u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007dc8d4u);
    s3_instruction(c, 0x007dc8d4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007dc8d4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dc8d8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007dc8d8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007dc8dbu, 5u, 0xffc299ffe8ull, 0x0ull);
    {   /* 007dc8db CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc8e0u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007dc8e0u);
    s3_instruction(c, 0x007dc8e0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007dc8e0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007dc8e3u, 1u, 0x5eull, 0x0ull);
    {   /* 007dc8e3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007dc8e4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007dc8e4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007dc8ebu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007dc8eb LEAVE */
    s3_instruction(c, 0x007dc8ecu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007dc8ec RET 0x8 */
}
