#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006cda52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cda52u, 1u, 0x56ull, 0x0ull);
    {   /* 006cda52 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cda53u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006cda53 MOV ESI,ECX */
    s3_instruction(c, 0x006cda55u, 5u, 0x76e8ull, 0x0ull);
    {   /* 006cda55 CALL 0x6cdad0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cda5au);
        CALL_FN(006cdad0);
    }
    s3_verify_return(c, 0x006cda5au);
    s3_instruction(c, 0x006cda5au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 006cda5a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cda5fu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cda6f; }  /* 006cda5f JE 0x6cda6f */
    s3_instruction(c, 0x006cda61u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 006cda61 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x006cda64u, 1u, 0x50ull, 0x0ull);
    {   /* 006cda64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cda65u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006cda65 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006cda6au, 5u, 0xffd3577ee8ull, 0x0ull);
    {   /* 006cda6a CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6cda6fu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006cda6fu);
L_006cda6f: ;
    s3_instruction(c, 0x006cda6fu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 006cda6f LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x006cda72u, 1u, 0x5eull, 0x0ull);
    {   /* 006cda72 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006cda73u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006cda73 RET 0x4 */
}
void fn_006cdad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cdad0u, 5u, 0xaa941cb8ull, 0x0ull);
    c->r[0] = 0xaa941cu;  /* 006cdad0 MOV EAX,0xaa941c */
    s3_instruction(c, 0x006cdad5u, 5u, 0x3930bee8ull, 0x0ull);
    {   /* 006cdad5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdadau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006cdadau);
    s3_instruction(c, 0x006cdadau, 1u, 0x51ull, 0x0ull);
    {   /* 006cdada PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdadbu, 1u, 0x56ull, 0x0ull);
    {   /* 006cdadb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdadcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006cdadc MOV ESI,ECX */
    s3_instruction(c, 0x006cdadeu, 7u, 0xafc960f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xafc960u));  /* 006cdade MOV dword ptr [ESI + -0x8],0xafc960 */
    s3_instruction(c, 0x006cdae5u, 7u, 0xafc914fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xafc914u));  /* 006cdae5 MOV dword ptr [ESI + -0x4],0xafc914 */
    s3_instruction(c, 0x006cdaecu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 006cdaec MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x006cdaefu, 6u, 0xafc91006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafc910u));  /* 006cdaef MOV dword ptr [ESI],0xafc910 */
    s3_instruction(c, 0x006cdaf5u, 6u, 0x144868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x144u));  /* 006cdaf5 MOV EAX,dword ptr [ESI + 0x144] */
    s3_instruction(c, 0x006cdafbu, 2u, 0xc085ull, 0x0ull);
    {   /* 006cdafb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdafdu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 006cdafd MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006cdb04u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cdb0c; }  /* 006cdb04 JE 0x6cdb0c */
    s3_instruction(c, 0x006cdb06u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006cdb06 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006cdb08u, 1u, 0x50ull, 0x0ull);
    {   /* 006cdb08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdb09u, 3u, 0x851ffull, 0x0ull);
    {   /* 006cdb09 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6cdb0cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006cdb0cu);
L_006cdb0c: ;
    s3_instruction(c, 0x006cdb0cu, 6u, 0x140868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x140u));  /* 006cdb0c MOV EAX,dword ptr [ESI + 0x140] */
    s3_instruction(c, 0x006cdb12u, 2u, 0xc085ull, 0x0ull);
    {   /* 006cdb12 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdb14u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006cdb14 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006cdb18u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cdb20; }  /* 006cdb18 JE 0x6cdb20 */
    s3_instruction(c, 0x006cdb1au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006cdb1a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006cdb1cu, 1u, 0x50ull, 0x0ull);
    {   /* 006cdb1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdb1du, 3u, 0x851ffull, 0x0ull);
    {   /* 006cdb1d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6cdb20u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006cdb20u);
L_006cdb20: ;
    s3_instruction(c, 0x006cdb20u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006cdb20 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdb24u, 5u, 0x6cda7668ull, 0x0ull);
    {   /* 006cdb24 PUSH 0x6cda76 */
        uint32_t v_ = 0x6cda76u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdb29u, 2u, 0x56aull, 0x0ull);
    {   /* 006cdb29 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdb2bu, 2u, 0x2c6aull, 0x0ull);
    {   /* 006cdb2b PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdb2du, 3u, 0x64468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x64u);  /* 006cdb2d LEA EAX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x006cdb30u, 1u, 0x50ull, 0x0ull);
    {   /* 006cdb30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cdb31u, 5u, 0x393562e8ull, 0x0ull);
    {   /* 006cdb31 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdb36u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x006cdb36u);
    s3_instruction(c, 0x006cdb36u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006cdb36 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cdb3au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006cdb3a MOV ECX,ESI */
    s3_instruction(c, 0x006cdb3cu, 5u, 0x3108f7e8ull, 0x0ull);
    {   /* 006cdb3c CALL 0x9de438 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cdb41u);
        recomp_call(c, 0x9de438u);
    }
    s3_verify_return(c, 0x006cdb41u);
    s3_instruction(c, 0x006cdb41u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006cdb41 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006cdb44u, 1u, 0x5eull, 0x0ull);
    {   /* 006cdb44 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006cdb45u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006cdb45 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006cdb4cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006cdb4c LEAVE */
    s3_instruction(c, 0x006cdb4du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cdb4d RET */
}
void fn_006ce306(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ce306u, 5u, 0xaa9648b8ull, 0x0ull);
    c->r[0] = 0xaa9648u;  /* 006ce306 MOV EAX,0xaa9648 */
    s3_instruction(c, 0x006ce30bu, 5u, 0x392888e8ull, 0x0ull);
    {   /* 006ce30b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce310u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006ce310u);
    s3_instruction(c, 0x006ce310u, 6u, 0x1acec81ull, 0x0ull);
    {   /* 006ce310 SUB ESP,0x1ac */
        uint32_t a_ = c->r[4], b_ = 0x1acu;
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
    s3_instruction(c, 0x006ce316u, 1u, 0x53ull, 0x0ull);
    {   /* 006ce316 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce317u, 1u, 0x56ull, 0x0ull);
    {   /* 006ce317 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce318u, 1u, 0x57ull, 0x0ull);
    {   /* 006ce318 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce319u, 6u, 0x94b98dull, 0x0ull);
    c->r[7] = (c->r[1] + 0x94u);  /* 006ce319 LEA EDI,dword ptr [ECX + 0x94] */
    s3_instruction(c, 0x006ce31fu, 3u, 0xc44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[1]));  /* 006ce31f MOV dword ptr [EBP + -0x3c],ECX */
    s3_instruction(c, 0x006ce322u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 006ce322 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x006ce325u, 7u, 0x5d845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x5u));  /* 006ce325 MOV dword ptr [EBP + -0x28],0x5 */
    s3_instruction(c, 0x006ce32cu, 2u, 0xf633ull, 0x0ull);
    {   /* 006ce32c XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce32eu, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 006ce32e MOV EBX,0xbf6300 */
    s3_instruction(c, 0x006ce333u, 2u, 0x2ebull, 0x0ull);
    goto L_006ce337;  /* 006ce333 JMP 0x6ce337 */
L_006ce335: ;
    s3_instruction(c, 0x006ce335u, 2u, 0xf633ull, 0x0ull);
    {   /* 006ce335 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006ce337: ;
    s3_instruction(c, 0x006ce337u, 3u, 0xfc7739ull, 0x0ull);
    {   /* 006ce337 CMP dword ptr [EDI + -0x4],ESI */
        uint32_t ad_ = (c->r[7] + 0xfffffffcu);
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
    s3_instruction(c, 0x006ce33au, 6u, 0x8e6840full, 0x0ull);
    if (c->eflags_zf) { goto L_006cec26; }  /* 006ce33a JE 0x6cec26 */
    s3_instruction(c, 0x006ce340u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006ce340 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006ce342u, 2u, 0xc63bull, 0x0ull);
    {   /* 006ce342 CMP EAX,ESI */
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
    s3_instruction(c, 0x006ce344u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ce34f; }  /* 006ce344 JE 0x6ce34f */
    s3_instruction(c, 0x006ce346u, 3u, 0x3880ull, 0x0ull);
    {   /* 006ce346 CMP byte ptr [EAX],0x0 */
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
    s3_instruction(c, 0x006ce349u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ce34f; }  /* 006ce349 JE 0x6ce34f */
    s3_instruction(c, 0x006ce34bu, 2u, 0xc033ull, 0x0ull);
    {   /* 006ce34b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce34du, 2u, 0x3ebull, 0x0ull);
    goto L_006ce352;  /* 006ce34d JMP 0x6ce352 */
L_006ce34f: ;
    s3_instruction(c, 0x006ce34fu, 2u, 0x16aull, 0x0ull);
    {   /* 006ce34f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce351u, 1u, 0x58ull, 0x0ull);
    {   /* 006ce351 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_006ce352: ;
    s3_instruction(c, 0x006ce352u, 2u, 0xc933ull, 0x0ull);
    {   /* 006ce352 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce354u, 2u, 0xc63bull, 0x0ull);
    {   /* 006ce354 CMP EAX,ESI */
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
    s3_instruction(c, 0x006ce356u, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 006ce356 SETE CL */
    s3_instruction(c, 0x006ce359u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 006ce359 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x006ce35cu, 3u, 0xdc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 006ce35c MOV dword ptr [EBP + -0x24],ECX */
    s3_instruction(c, 0x006ce35fu, 1u, 0x53ull, 0x0ull);
    {   /* 006ce35f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce360u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 006ce360 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x006ce366u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 006ce366 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x006ce369u, 5u, 0xffd34c17e8ull, 0x0ull);
    {   /* 006ce369 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce36eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006ce36eu);
    s3_instruction(c, 0x006ce36eu, 1u, 0x53ull, 0x0ull);
    {   /* 006ce36e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce36fu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 006ce36f LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x006ce375u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006ce375 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006ce379u, 5u, 0xffd34c07e8ull, 0x0ull);
    {   /* 006ce379 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce37eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006ce37eu);
    s3_instruction(c, 0x006ce37eu, 6u, 0xbf14ec3539ull, 0x0ull);
    {   /* 006ce37e CMP dword ptr [0xbf14ec],ESI */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x006ce384u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006ce384 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006ce388u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ce394; }  /* 006ce388 JNE 0x6ce394 */
    s3_instruction(c, 0x006ce38au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006ce38a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce38fu, 5u, 0x391a50e8ull, 0x0ull);
    {   /* 006ce38f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce394u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006ce394u);
L_006ce394: ;
    s3_instruction(c, 0x006ce394u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 006ce394 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x006ce39au, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 006ce39a LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x006ce3a0u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce3a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce3a1u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 006ce3a1 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x006ce3a7u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce3a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce3a8u, 1u, 0x56ull, 0x0ull);
    {   /* 006ce3a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce3a9u, 2u, 0x146aull, 0x0ull);
    {   /* 006ce3a9 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce3abu, 5u, 0x32068ull, 0x0ull);
    {   /* 006ce3ab PUSH 0x320 */
        uint32_t v_ = 0x320u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce3b0u, 1u, 0x56ull, 0x0ull);
    {   /* 006ce3b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce3b1u, 1u, 0x56ull, 0x0ull);
    {   /* 006ce3b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce3b2u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 006ce3b2 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006ce3b5u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce3b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce3b6u, 5u, 0xffd588c3e8ull, 0x0ull);
    {   /* 006ce3b6 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce3bbu);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x006ce3bbu);
    s3_instruction(c, 0x006ce3bbu, 2u, 0x30ffull, 0x0ull);
    {   /* 006ce3bb PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce3bdu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006ce3bd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006ce3c0u, 5u, 0xffd5a34de8ull, 0x0ull);
    {   /* 006ce3c0 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce3c5u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x006ce3c5u);
    s3_instruction(c, 0x006ce3c5u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 006ce3c5 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006ce3c8u, 5u, 0xffd472f8e8ull, 0x0ull);
    {   /* 006ce3c8 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce3cdu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x006ce3cdu);
    s3_instruction(c, 0x006ce3cdu, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 006ce3cd LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x006ce3d3u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce3d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce3d4u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006ce3d4 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006ce3d8u, 5u, 0xffd34540e8ull, 0x0ull);
    {   /* 006ce3d8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce3ddu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006ce3ddu);
    s3_instruction(c, 0x006ce3ddu, 2u, 0xc63bull, 0x0ull);
    {   /* 006ce3dd CMP EAX,ESI */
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
    s3_instruction(c, 0x006ce3dfu, 1u, 0x59ull, 0x0ull);
    {   /* 006ce3df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ce3e0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006ce3e8; }  /* 006ce3e0 JGE 0x6ce3e8 */
    s3_instruction(c, 0x006ce3e2u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce3e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce3e3u, 5u, 0x3919fce8ull, 0x0ull);
    {   /* 006ce3e3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce3e8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006ce3e8u);
L_006ce3e8: ;
    s3_instruction(c, 0x006ce3e8u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006ce3e8 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce3ecu, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 006ce3ec LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x006ce3f2u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce3f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce3f3u, 5u, 0xffd34525e8ull, 0x0ull);
    {   /* 006ce3f3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce3f8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006ce3f8u);
    s3_instruction(c, 0x006ce3f8u, 2u, 0xc63bull, 0x0ull);
    {   /* 006ce3f8 CMP EAX,ESI */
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
    s3_instruction(c, 0x006ce3fau, 1u, 0x59ull, 0x0ull);
    {   /* 006ce3fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ce3fbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006ce403; }  /* 006ce3fb JGE 0x6ce403 */
    s3_instruction(c, 0x006ce3fdu, 1u, 0x50ull, 0x0ull);
    {   /* 006ce3fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce3feu, 5u, 0x3919e1e8ull, 0x0ull);
    {   /* 006ce3fe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce403u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006ce403u);
L_006ce403: ;
    s3_instruction(c, 0x006ce403u, 3u, 0xdc478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xffffffdcu));  /* 006ce403 MOV EAX,dword ptr [EDI + -0x24] */
    s3_instruction(c, 0x006ce406u, 2u, 0x16aull, 0x0ull);
    {   /* 006ce406 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce408u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce408 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce409u, 6u, 0xfffffe588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe58u);  /* 006ce409 LEA ECX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x006ce40fu, 5u, 0xffd42bcbe8ull, 0x0ull);
    {   /* 006ce40f CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce414u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x006ce414u);
    s3_instruction(c, 0x006ce414u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006ce414 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006ce417u, 2u, 0xc63bull, 0x0ull);
    {   /* 006ce417 CMP EAX,ESI */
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
    s3_instruction(c, 0x006ce419u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006ce419 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006ce41du, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ce42c; }  /* 006ce41d JNE 0x6ce42c */
    s3_instruction(c, 0x006ce41fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006ce41f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce424u, 5u, 0x3919bbe8ull, 0x0ull);
    {   /* 006ce424 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce429u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006ce429u);
    s3_instruction(c, 0x006ce429u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006ce429 MOV EAX,dword ptr [EBP + -0x10] */
L_006ce42c: ;
    s3_instruction(c, 0x006ce42cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006ce42c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006ce42eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006ce42e SUB ESP,0x10 */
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
    s3_instruction(c, 0x006ce431u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006ce431 MOV EDI,ESP */
    s3_instruction(c, 0x006ce433u, 6u, 0xfffffe58b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffe58u);  /* 006ce433 LEA ESI,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x006ce439u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ce439 MOVSD */
    s3_instruction(c, 0x006ce43au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ce43a MOVSD */
    s3_instruction(c, 0x006ce43bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ce43b MOVSD */
    s3_instruction(c, 0x006ce43cu, 1u, 0x50ull, 0x0ull);
    {   /* 006ce43c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce43du, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006ce43d MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x006ce440u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ce440 MOVSD */
    s3_instruction(c, 0x006ce441u, 3u, 0x6451ffull, 0x0ull);
    {   /* 006ce441 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x6ce444u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006ce444u);
    s3_instruction(c, 0x006ce444u, 2u, 0xc085ull, 0x0ull);
    {   /* 006ce444 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce446u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006ce456; }  /* 006ce446 JGE 0x6ce456 */
    s3_instruction(c, 0x006ce448u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 006ce448 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce44du, 3u, 0xe875ffull, 0x0ull);
    {   /* 006ce44d PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce450u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce450 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce451u, 5u, 0x39199ce8ull, 0x0ull);
    {   /* 006ce451 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce456u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006ce456u);
L_006ce456: ;
    s3_instruction(c, 0x006ce456u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006ce456 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce45au, 6u, 0xfffffe58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe58u);  /* 006ce45a LEA EAX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x006ce460u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce460 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce461u, 5u, 0xffd344b7e8ull, 0x0ull);
    {   /* 006ce461 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce466u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006ce466u);
    s3_instruction(c, 0x006ce466u, 2u, 0xc085ull, 0x0ull);
    {   /* 006ce466 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce468u, 1u, 0x59ull, 0x0ull);
    {   /* 006ce468 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ce469u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006ce471; }  /* 006ce469 JGE 0x6ce471 */
    s3_instruction(c, 0x006ce46bu, 1u, 0x50ull, 0x0ull);
    {   /* 006ce46b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce46cu, 5u, 0x391973e8ull, 0x0ull);
    {   /* 006ce46c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce471u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006ce471u);
L_006ce471: ;
    s3_instruction(c, 0x006ce471u, 1u, 0x53ull, 0x0ull);
    {   /* 006ce471 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce472u, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 006ce472 LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x006ce478u, 5u, 0xffd34b08e8ull, 0x0ull);
    {   /* 006ce478 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce47du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006ce47du);
    s3_instruction(c, 0x006ce47du, 1u, 0x53ull, 0x0ull);
    {   /* 006ce47d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce47eu, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 006ce47e LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x006ce484u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 006ce484 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006ce488u, 5u, 0xffd34af8e8ull, 0x0ull);
    {   /* 006ce488 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce48du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006ce48du);
    s3_instruction(c, 0x006ce48du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006ce48d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006ce490u, 2u, 0xc085ull, 0x0ull);
    {   /* 006ce490 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce492u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006ce492 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006ce496u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ce4a5; }  /* 006ce496 JNE 0x6ce4a5 */
    s3_instruction(c, 0x006ce498u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006ce498 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce49du, 5u, 0x391942e8ull, 0x0ull);
    {   /* 006ce49d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce4a2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006ce4a2u);
    s3_instruction(c, 0x006ce4a2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006ce4a2 MOV EAX,dword ptr [EBP + -0x10] */
L_006ce4a5: ;
    s3_instruction(c, 0x006ce4a5u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006ce4a5 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006ce4a8u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006ce4a8 MOV EDI,ESP */
    s3_instruction(c, 0x006ce4aau, 6u, 0xfffffeb8b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffeb8u);  /* 006ce4aa LEA ESI,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x006ce4b0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ce4b0 MOVSD */
    s3_instruction(c, 0x006ce4b1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ce4b1 MOVSD */
    s3_instruction(c, 0x006ce4b2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006ce4b2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006ce4b4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ce4b4 MOVSD */
    s3_instruction(c, 0x006ce4b5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ce4b5 MOVSD */
    s3_instruction(c, 0x006ce4b6u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006ce4b6 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006ce4b9u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006ce4b9 MOV EDI,ESP */
    s3_instruction(c, 0x006ce4bbu, 6u, 0xffffff38b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff38u);  /* 006ce4bb LEA ESI,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x006ce4c1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ce4c1 MOVSD */
    s3_instruction(c, 0x006ce4c2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ce4c2 MOVSD */
    s3_instruction(c, 0x006ce4c3u, 2u, 0xf66aull, 0x0ull);
    {   /* 006ce4c3 PUSH -0xa */
        uint32_t v_ = 0xfffffff6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce4c5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ce4c5 MOVSD */
    s3_instruction(c, 0x006ce4c6u, 5u, 0xfffffe7068ull, 0x0ull);
    {   /* 006ce4c6 PUSH 0xfffffe70 */
        uint32_t v_ = 0xfffffe70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce4cbu, 1u, 0x50ull, 0x0ull);
    {   /* 006ce4cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce4ccu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006ce4cc MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x006ce4cfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ce4cf MOVSD */
    s3_instruction(c, 0x006ce4d0u, 6u, 0x9091ffull, 0x0ull);
    {   /* 006ce4d0 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x6ce4d6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006ce4d6u);
    s3_instruction(c, 0x006ce4d6u, 2u, 0xc085ull, 0x0ull);
    {   /* 006ce4d6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce4d8u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006ce4e8; }  /* 006ce4d8 JGE 0x6ce4e8 */
    s3_instruction(c, 0x006ce4dau, 5u, 0xbd834868ull, 0x0ull);
    {   /* 006ce4da PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce4dfu, 3u, 0xe875ffull, 0x0ull);
    {   /* 006ce4df PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce4e2u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce4e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce4e3u, 5u, 0x39190ae8ull, 0x0ull);
    {   /* 006ce4e3 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce4e8u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006ce4e8u);
L_006ce4e8: ;
    s3_instruction(c, 0x006ce4e8u, 6u, 0xffffff38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 006ce4e8 LEA EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x006ce4eeu, 1u, 0x50ull, 0x0ull);
    {   /* 006ce4ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce4efu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 006ce4ef MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006ce4f3u, 5u, 0xffd34425e8ull, 0x0ull);
    {   /* 006ce4f3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce4f8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006ce4f8u);
    s3_instruction(c, 0x006ce4f8u, 2u, 0xff33ull, 0x0ull);
    {   /* 006ce4f8 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce4fau, 2u, 0xc73bull, 0x0ull);
    {   /* 006ce4fa CMP EAX,EDI */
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
    s3_instruction(c, 0x006ce4fcu, 1u, 0x59ull, 0x0ull);
    {   /* 006ce4fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ce4fdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006ce505; }  /* 006ce4fd JGE 0x6ce505 */
    s3_instruction(c, 0x006ce4ffu, 1u, 0x50ull, 0x0ull);
    {   /* 006ce4ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce500u, 5u, 0x3918dfe8ull, 0x0ull);
    {   /* 006ce500 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce505u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006ce505u);
L_006ce505: ;
    s3_instruction(c, 0x006ce505u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006ce505 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce509u, 6u, 0xfffffeb8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb8u);  /* 006ce509 LEA EAX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x006ce50fu, 1u, 0x50ull, 0x0ull);
    {   /* 006ce50f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce510u, 5u, 0xffd34408e8ull, 0x0ull);
    {   /* 006ce510 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce515u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006ce515u);
    s3_instruction(c, 0x006ce515u, 2u, 0xc73bull, 0x0ull);
    {   /* 006ce515 CMP EAX,EDI */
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
    s3_instruction(c, 0x006ce517u, 1u, 0x59ull, 0x0ull);
    {   /* 006ce517 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ce518u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006ce520; }  /* 006ce518 JGE 0x6ce520 */
    s3_instruction(c, 0x006ce51au, 1u, 0x50ull, 0x0ull);
    {   /* 006ce51a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce51bu, 5u, 0x3918c4e8ull, 0x0ull);
    {   /* 006ce51b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce520u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006ce520u);
L_006ce520: ;
    s3_instruction(c, 0x006ce520u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 006ce520 CMP dword ptr [EBP + -0x10],EDI */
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
    s3_instruction(c, 0x006ce523u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ce52f; }  /* 006ce523 JNE 0x6ce52f */
    s3_instruction(c, 0x006ce525u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006ce525 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce52au, 5u, 0x3918b5e8ull, 0x0ull);
    {   /* 006ce52a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce52fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006ce52fu);
L_006ce52f: ;
    s3_instruction(c, 0x006ce52fu, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 006ce52f MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006ce532u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006ce532 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006ce534u, 2u, 0xff6aull, 0x0ull);
    {   /* 006ce534 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce536u, 1u, 0x56ull, 0x0ull);
    {   /* 006ce536 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce537u, 6u, 0xe090ffull, 0x0ull);
    {   /* 006ce537 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6ce53du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006ce53du);
    s3_instruction(c, 0x006ce53du, 2u, 0xc73bull, 0x0ull);
    {   /* 006ce53d CMP EAX,EDI */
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
    s3_instruction(c, 0x006ce53fu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006ce54d; }  /* 006ce53f JGE 0x6ce54d */
    s3_instruction(c, 0x006ce541u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 006ce541 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce546u, 1u, 0x56ull, 0x0ull);
    {   /* 006ce546 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce547u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce547 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce548u, 5u, 0x3918a5e8ull, 0x0ull);
    {   /* 006ce548 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce54du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006ce54du);
L_006ce54d: ;
    s3_instruction(c, 0x006ce54du, 3u, 0xf07d39ull, 0x0ull);
    {   /* 006ce54d CMP dword ptr [EBP + -0x10],EDI */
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
    s3_instruction(c, 0x006ce550u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ce55c; }  /* 006ce550 JNE 0x6ce55c */
    s3_instruction(c, 0x006ce552u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006ce552 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce557u, 5u, 0x391888e8ull, 0x0ull);
    {   /* 006ce557 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce55cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006ce55cu);
L_006ce55c: ;
    s3_instruction(c, 0x006ce55cu, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 006ce55c MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006ce55fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006ce55f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006ce561u, 2u, 0xa6aull, 0x0ull);
    {   /* 006ce561 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce563u, 1u, 0x56ull, 0x0ull);
    {   /* 006ce563 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce564u, 6u, 0xb490ffull, 0x0ull);
    {   /* 006ce564 CALL dword ptr [EAX + 0xb4] */
        uint32_t t_ = rd32((c->r[0] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6ce56au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006ce56au);
    s3_instruction(c, 0x006ce56au, 2u, 0xc73bull, 0x0ull);
    {   /* 006ce56a CMP EAX,EDI */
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
    s3_instruction(c, 0x006ce56cu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006ce57a; }  /* 006ce56c JGE 0x6ce57a */
    s3_instruction(c, 0x006ce56eu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 006ce56e PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce573u, 1u, 0x56ull, 0x0ull);
    {   /* 006ce573 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce574u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce574 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce575u, 5u, 0x391878e8ull, 0x0ull);
    {   /* 006ce575 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce57au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006ce57au);
L_006ce57a: ;
    s3_instruction(c, 0x006ce57au, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 006ce57a MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x006ce57du, 3u, 0xdc7d39ull, 0x0ull);
    {   /* 006ce57d CMP dword ptr [EBP + -0x24],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x006ce580u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006ce580 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006ce584u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ce593; }  /* 006ce584 JE 0x6ce593 */
    s3_instruction(c, 0x006ce586u, 3u, 0xe475ffull, 0x0ull);
    {   /* 006ce586 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce589u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006ce589 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006ce58cu, 5u, 0xffd49c38e8ull, 0x0ull);
    {   /* 006ce58c CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce591u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x006ce591u);
    s3_instruction(c, 0x006ce591u, 2u, 0x1debull, 0x0ull);
    goto L_006ce5b0;  /* 006ce591 JMP 0x6ce5b0 */
L_006ce593: ;
    s3_instruction(c, 0x006ce593u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 006ce593 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006ce596u, 3u, 0xf870ffull, 0x0ull);
    {   /* 006ce596 PUSH dword ptr [EAX + -0x8] */
        uint32_t v_ = rd32((c->r[0] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce599u, 3u, 0xf470ffull, 0x0ull);
    {   /* 006ce599 PUSH dword ptr [EAX + -0xc] */
        uint32_t v_ = rd32((c->r[0] + 0xfffffff4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce59cu, 3u, 0xf070ffull, 0x0ull);
    {   /* 006ce59c PUSH dword ptr [EAX + -0x10] */
        uint32_t v_ = rd32((c->r[0] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce59fu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006ce59f LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006ce5a2u, 5u, 0xafc99468ull, 0x0ull);
    {   /* 006ce5a2 PUSH 0xafc994 */
        uint32_t v_ = 0xafc994u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce5a7u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce5a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce5a8u, 5u, 0xffd7759ee8ull, 0x0ull);
    {   /* 006ce5a8 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce5adu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x006ce5adu);
    s3_instruction(c, 0x006ce5adu, 3u, 0x14c483ull, 0x0ull);
    {   /* 006ce5ad ADD ESP,0x14 */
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
L_006ce5b0: ;
    s3_instruction(c, 0x006ce5b0u, 1u, 0x53ull, 0x0ull);
    {   /* 006ce5b0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce5b1u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 006ce5b1 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x006ce5b7u, 5u, 0xffd349c9e8ull, 0x0ull);
    {   /* 006ce5b7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce5bcu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006ce5bcu);
    s3_instruction(c, 0x006ce5bcu, 6u, 0xffffff18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff18u);  /* 006ce5bc LEA EAX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x006ce5c2u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce5c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce5c3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006ce5c3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006ce5c6u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 006ce5c6 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x006ce5cau, 5u, 0xffd59c57e8ull, 0x0ull);
    {   /* 006ce5ca CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce5cfu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006ce5cfu);
    s3_instruction(c, 0x006ce5cfu, 1u, 0x51ull, 0x0ull);
    {   /* 006ce5cf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce5d0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006ce5d0 MOV ECX,ESP */
    s3_instruction(c, 0x006ce5d2u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 006ce5d2 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x006ce5d5u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce5d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce5d6u, 5u, 0xffd57502e8ull, 0x0ull);
    {   /* 006ce5d6 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce5dbu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x006ce5dbu);
    s3_instruction(c, 0x006ce5dbu, 3u, 0xc47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffc4u));  /* 006ce5db MOV EDI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006ce5deu, 6u, 0x1488f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x148u);  /* 006ce5de LEA ECX,dword ptr [EDI + 0x148] */
    s3_instruction(c, 0x006ce5e4u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 006ce5e4 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x006ce5e8u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 006ce5e8 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x006ce5ebu, 5u, 0xffd59eb8e8ull, 0x0ull);
    {   /* 006ce5eb CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce5f0u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x006ce5f0u);
    s3_instruction(c, 0x006ce5f0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006ce5f0 MOV ECX,EAX */
    s3_instruction(c, 0x006ce5f2u, 5u, 0xffd59237e8ull, 0x0ull);
    {   /* 006ce5f2 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce5f7u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x006ce5f7u);
    s3_instruction(c, 0x006ce5f7u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006ce5f7 MOV ESI,EAX */
    s3_instruction(c, 0x006ce5f9u, 6u, 0xffffff18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff18u);  /* 006ce5f9 LEA EAX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x006ce5ffu, 1u, 0x50ull, 0x0ull);
    {   /* 006ce5ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce600u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006ce600 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006ce604u, 5u, 0xffd34314e8ull, 0x0ull);
    {   /* 006ce604 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce609u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006ce609u);
    s3_instruction(c, 0x006ce609u, 2u, 0xc085ull, 0x0ull);
    {   /* 006ce609 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce60bu, 1u, 0x59ull, 0x0ull);
    {   /* 006ce60b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ce60cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006ce614; }  /* 006ce60c JGE 0x6ce614 */
    s3_instruction(c, 0x006ce60eu, 1u, 0x50ull, 0x0ull);
    {   /* 006ce60e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce60fu, 5u, 0x3917d0e8ull, 0x0ull);
    {   /* 006ce60f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce614u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006ce614u);
L_006ce614: ;
    s3_instruction(c, 0x006ce614u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 006ce614 CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x006ce618u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ce624; }  /* 006ce618 JNE 0x6ce624 */
    s3_instruction(c, 0x006ce61au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006ce61a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce61fu, 5u, 0x3917c0e8ull, 0x0ull);
    {   /* 006ce61f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce624u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006ce624u);
L_006ce624: ;
    s3_instruction(c, 0x006ce624u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 006ce624 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006ce627u, 5u, 0xffd725d4e8ull, 0x0ull);
    {   /* 006ce627 CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce62cu);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x006ce62cu);
    s3_instruction(c, 0x006ce62cu, 2u, 0xc62bull, 0x0ull);
    {   /* 006ce62c SUB EAX,ESI */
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
    s3_instruction(c, 0x006ce62eu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006ce62e CDQ */
    s3_instruction(c, 0x006ce62fu, 2u, 0xc22bull, 0x0ull);
    {   /* 006ce62f SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x006ce631u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006ce631 MOV ESI,EAX */
    s3_instruction(c, 0x006ce633u, 1u, 0x53ull, 0x0ull);
    {   /* 006ce633 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce634u, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 006ce634 LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x006ce63au, 2u, 0xfed1ull, 0x0ull);
    c->r[6] = sar32_f(c, c->r[6], 0x1u);  /* 006ce63a SAR ESI,0x1 */
    s3_instruction(c, 0x006ce63cu, 5u, 0xffd34944e8ull, 0x0ull);
    {   /* 006ce63c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce641u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006ce641u);
    s3_instruction(c, 0x006ce641u, 1u, 0x53ull, 0x0ull);
    {   /* 006ce641 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce642u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 006ce642 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x006ce648u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 006ce648 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x006ce64cu, 5u, 0xffd34934e8ull, 0x0ull);
    {   /* 006ce64c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce651u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006ce651u);
    s3_instruction(c, 0x006ce651u, 2u, 0x36aull, 0x0ull);
    {   /* 006ce651 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce653u, 2u, 0x6aull, 0x0ull);
    {   /* 006ce653 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce655u, 6u, 0xfffffe788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe78u);  /* 006ce655 LEA ECX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x006ce65bu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 006ce65b MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x006ce65fu, 5u, 0xffd34947e8ull, 0x0ull);
    {   /* 006ce65f CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce664u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006ce664u);
    s3_instruction(c, 0x006ce664u, 6u, 0xfffffe98858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe98u);  /* 006ce664 LEA EAX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x006ce66au, 1u, 0x50ull, 0x0ull);
    {   /* 006ce66a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce66bu, 6u, 0xfffffef8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef8u);  /* 006ce66b LEA EAX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x006ce671u, 6u, 0x14cc781ull, 0x0ull);
    {   /* 006ce671 ADD EDI,0x14c */
        uint32_t a_ = c->r[7], b_ = 0x14cu;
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
    s3_instruction(c, 0x006ce677u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce677 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce678u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006ce678 MOV ECX,EDI */
    s3_instruction(c, 0x006ce67au, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 006ce67a MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x006ce67eu, 5u, 0xffd59e22e8ull, 0x0ull);
    {   /* 006ce67e CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce683u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006ce683u);
    s3_instruction(c, 0x006ce683u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce683 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce684u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006ce684 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006ce687u, 5u, 0xffd59b9ae8ull, 0x0ull);
    {   /* 006ce687 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce68cu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006ce68cu);
    s3_instruction(c, 0x006ce68cu, 1u, 0x51ull, 0x0ull);
    {   /* 006ce68c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce68du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006ce68d MOV ECX,ESP */
    s3_instruction(c, 0x006ce68fu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 006ce68f MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x006ce692u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce692 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce693u, 5u, 0xffd57445e8ull, 0x0ull);
    {   /* 006ce693 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce698u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x006ce698u);
    s3_instruction(c, 0x006ce698u, 6u, 0xfffffe78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe78u);  /* 006ce698 LEA EAX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x006ce69eu, 1u, 0x50ull, 0x0ull);
    {   /* 006ce69e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce69fu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006ce69f LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006ce6a2u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce6a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce6a3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006ce6a3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006ce6a6u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 006ce6a6 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x006ce6aau, 5u, 0xffd59b4ce8ull, 0x0ull);
    {   /* 006ce6aa CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce6afu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x006ce6afu);
    s3_instruction(c, 0x006ce6afu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006ce6af MOV ECX,EAX */
    s3_instruction(c, 0x006ce6b1u, 5u, 0xffd57678e8ull, 0x0ull);
    {   /* 006ce6b1 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce6b6u);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x006ce6b6u);
    s3_instruction(c, 0x006ce6b6u, 2u, 0x6aull, 0x0ull);
    {   /* 006ce6b6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce6b8u, 3u, 0xff4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xffffffffu);  /* 006ce6b8 LEA ECX,dword ptr [ESI + -0x1] */
    s3_instruction(c, 0x006ce6bbu, 1u, 0x51ull, 0x0ull);
    {   /* 006ce6bb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce6bcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006ce6bc MOV ECX,EAX */
    s3_instruction(c, 0x006ce6beu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 006ce6be MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x006ce6c2u, 5u, 0xffd45eafe8ull, 0x0ull);
    {   /* 006ce6c2 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce6c7u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006ce6c7u);
    s3_instruction(c, 0x006ce6c7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006ce6c7 MOV ECX,EAX */
    s3_instruction(c, 0x006ce6c9u, 5u, 0xffd590dfe8ull, 0x0ull);
    {   /* 006ce6c9 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce6ceu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006ce6ceu);
    s3_instruction(c, 0x006ce6ceu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006ce6ce LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006ce6d1u, 5u, 0xffd46fd5e8ull, 0x0ull);
    {   /* 006ce6d1 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce6d6u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x006ce6d6u);
    s3_instruction(c, 0x006ce6d6u, 6u, 0xfffffe78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe78u);  /* 006ce6d6 LEA EAX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x006ce6dcu, 1u, 0x50ull, 0x0ull);
    {   /* 006ce6dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce6ddu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 006ce6dd MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x006ce6e1u, 5u, 0xffd34237e8ull, 0x0ull);
    {   /* 006ce6e1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce6e6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006ce6e6u);
    s3_instruction(c, 0x006ce6e6u, 2u, 0xc085ull, 0x0ull);
    {   /* 006ce6e6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce6e8u, 1u, 0x59ull, 0x0ull);
    {   /* 006ce6e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ce6e9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006ce6f1; }  /* 006ce6e9 JGE 0x6ce6f1 */
    s3_instruction(c, 0x006ce6ebu, 1u, 0x50ull, 0x0ull);
    {   /* 006ce6eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce6ecu, 5u, 0x3916f3e8ull, 0x0ull);
    {   /* 006ce6ec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce6f1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006ce6f1u);
L_006ce6f1: ;
    s3_instruction(c, 0x006ce6f1u, 6u, 0xfffffef8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef8u);  /* 006ce6f1 LEA EAX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x006ce6f7u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce6f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce6f8u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 006ce6f8 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x006ce6fcu, 5u, 0xffd3421ce8ull, 0x0ull);
    {   /* 006ce6fc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce701u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006ce701u);
    s3_instruction(c, 0x006ce701u, 2u, 0xc085ull, 0x0ull);
    {   /* 006ce701 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce703u, 1u, 0x59ull, 0x0ull);
    {   /* 006ce703 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ce704u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006ce70c; }  /* 006ce704 JGE 0x6ce70c */
    s3_instruction(c, 0x006ce706u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce706 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce707u, 5u, 0x3916d8e8ull, 0x0ull);
    {   /* 006ce707 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce70cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006ce70cu);
L_006ce70c: ;
    s3_instruction(c, 0x006ce70cu, 6u, 0xfffffe98858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe98u);  /* 006ce70c LEA EAX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x006ce712u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce712 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce713u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006ce713 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006ce717u, 5u, 0xffd34201e8ull, 0x0ull);
    {   /* 006ce717 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce71cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006ce71cu);
    s3_instruction(c, 0x006ce71cu, 2u, 0xc085ull, 0x0ull);
    {   /* 006ce71c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce71eu, 1u, 0x59ull, 0x0ull);
    {   /* 006ce71e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ce71fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006ce727; }  /* 006ce71f JGE 0x6ce727 */
    s3_instruction(c, 0x006ce721u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce721 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce722u, 5u, 0x3916bde8ull, 0x0ull);
    {   /* 006ce722 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce727u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006ce727u);
L_006ce727: ;
    s3_instruction(c, 0x006ce727u, 1u, 0x53ull, 0x0ull);
    {   /* 006ce727 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce728u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 006ce728 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x006ce72eu, 5u, 0xffd34852e8ull, 0x0ull);
    {   /* 006ce72e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce733u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006ce733u);
    s3_instruction(c, 0x006ce733u, 1u, 0x53ull, 0x0ull);
    {   /* 006ce733 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce734u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 006ce734 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x006ce73au, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 006ce73a MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x006ce73eu, 5u, 0xffd34842e8ull, 0x0ull);
    {   /* 006ce73e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce743u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006ce743u);
    s3_instruction(c, 0x006ce743u, 2u, 0x36aull, 0x0ull);
    {   /* 006ce743 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce745u, 2u, 0x6aull, 0x0ull);
    {   /* 006ce745 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce747u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 006ce747 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x006ce74du, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 006ce74d MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x006ce751u, 5u, 0xffd34855e8ull, 0x0ull);
    {   /* 006ce751 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce756u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006ce756u);
    s3_instruction(c, 0x006ce756u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 006ce756 LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x006ce75cu, 1u, 0x50ull, 0x0ull);
    {   /* 006ce75c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce75du, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 006ce75d LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x006ce763u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce763 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce764u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006ce764 MOV ECX,EDI */
    s3_instruction(c, 0x006ce766u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 006ce766 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x006ce76au, 5u, 0xffd59d36e8ull, 0x0ull);
    {   /* 006ce76a CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce76fu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006ce76fu);
    s3_instruction(c, 0x006ce76fu, 1u, 0x50ull, 0x0ull);
    {   /* 006ce76f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce770u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006ce770 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006ce773u, 5u, 0xffd59aaee8ull, 0x0ull);
    {   /* 006ce773 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce778u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006ce778u);
    s3_instruction(c, 0x006ce778u, 1u, 0x51ull, 0x0ull);
    {   /* 006ce778 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce779u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006ce779 MOV ECX,ESP */
    s3_instruction(c, 0x006ce77bu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 006ce77b MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x006ce77eu, 1u, 0x50ull, 0x0ull);
    {   /* 006ce77e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce77fu, 5u, 0xffd57359e8ull, 0x0ull);
    {   /* 006ce77f CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce784u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x006ce784u);
    s3_instruction(c, 0x006ce784u, 6u, 0xfffffed8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed8u);  /* 006ce784 LEA EAX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x006ce78au, 1u, 0x50ull, 0x0ull);
    {   /* 006ce78a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce78bu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 006ce78b LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006ce78eu, 1u, 0x50ull, 0x0ull);
    {   /* 006ce78e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce78fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006ce78f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006ce792u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 006ce792 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x006ce796u, 5u, 0xffd59a60e8ull, 0x0ull);
    {   /* 006ce796 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce79bu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x006ce79bu);
    s3_instruction(c, 0x006ce79bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006ce79b MOV ECX,EAX */
    s3_instruction(c, 0x006ce79du, 5u, 0xffd5758ce8ull, 0x0ull);
    {   /* 006ce79d CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce7a2u);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x006ce7a2u);
    s3_instruction(c, 0x006ce7a2u, 2u, 0x6aull, 0x0ull);
    {   /* 006ce7a2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce7a4u, 3u, 0x14e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1u);  /* 006ce7a4 LEA ECX,dword ptr [ESI + 0x1] */
    s3_instruction(c, 0x006ce7a7u, 1u, 0x51ull, 0x0ull);
    {   /* 006ce7a7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce7a8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006ce7a8 MOV ECX,EAX */
    s3_instruction(c, 0x006ce7aau, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 006ce7aa MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x006ce7aeu, 5u, 0xffd45dc3e8ull, 0x0ull);
    {   /* 006ce7ae CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce7b3u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006ce7b3u);
    s3_instruction(c, 0x006ce7b3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006ce7b3 MOV ECX,EAX */
    s3_instruction(c, 0x006ce7b5u, 5u, 0xffd58ff3e8ull, 0x0ull);
    {   /* 006ce7b5 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce7bau);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006ce7bau);
    s3_instruction(c, 0x006ce7bau, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 006ce7ba LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006ce7bdu, 5u, 0xffd46ee9e8ull, 0x0ull);
    {   /* 006ce7bd CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce7c2u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x006ce7c2u);
    s3_instruction(c, 0x006ce7c2u, 6u, 0xfffffed8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed8u);  /* 006ce7c2 LEA EAX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x006ce7c8u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce7c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce7c9u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 006ce7c9 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x006ce7cdu, 5u, 0xffd3414be8ull, 0x0ull);
    {   /* 006ce7cd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce7d2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006ce7d2u);
    s3_instruction(c, 0x006ce7d2u, 2u, 0xc085ull, 0x0ull);
    {   /* 006ce7d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce7d4u, 1u, 0x59ull, 0x0ull);
    {   /* 006ce7d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ce7d5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006ce7dd; }  /* 006ce7d5 JGE 0x6ce7dd */
    s3_instruction(c, 0x006ce7d7u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce7d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce7d8u, 5u, 0x391607e8ull, 0x0ull);
    {   /* 006ce7d8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce7ddu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006ce7ddu);
L_006ce7dd: ;
    s3_instruction(c, 0x006ce7ddu, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 006ce7dd LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x006ce7e3u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce7e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce7e4u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 006ce7e4 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x006ce7e8u, 5u, 0xffd34130e8ull, 0x0ull);
    {   /* 006ce7e8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce7edu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006ce7edu);
    s3_instruction(c, 0x006ce7edu, 2u, 0xc085ull, 0x0ull);
    {   /* 006ce7ed TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce7efu, 1u, 0x59ull, 0x0ull);
    {   /* 006ce7ef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ce7f0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006ce7f8; }  /* 006ce7f0 JGE 0x6ce7f8 */
    s3_instruction(c, 0x006ce7f2u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce7f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce7f3u, 5u, 0x3915ece8ull, 0x0ull);
    {   /* 006ce7f3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce7f8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006ce7f8u);
L_006ce7f8: ;
    s3_instruction(c, 0x006ce7f8u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 006ce7f8 LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x006ce7feu, 1u, 0x50ull, 0x0ull);
    {   /* 006ce7fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce7ffu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006ce7ff MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006ce803u, 5u, 0xffd34115e8ull, 0x0ull);
    {   /* 006ce803 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce808u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006ce808u);
    s3_instruction(c, 0x006ce808u, 2u, 0xc085ull, 0x0ull);
    {   /* 006ce808 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce80au, 1u, 0x59ull, 0x0ull);
    {   /* 006ce80a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ce80bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006ce813; }  /* 006ce80b JGE 0x6ce813 */
    s3_instruction(c, 0x006ce80du, 1u, 0x50ull, 0x0ull);
    {   /* 006ce80d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce80eu, 5u, 0x3915d1e8ull, 0x0ull);
    {   /* 006ce80e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce813u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006ce813u);
L_006ce813: ;
    s3_instruction(c, 0x006ce813u, 1u, 0x53ull, 0x0ull);
    {   /* 006ce813 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce814u, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 006ce814 LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x006ce81au, 5u, 0xffd34766e8ull, 0x0ull);
    {   /* 006ce81a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce81fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006ce81fu);
    s3_instruction(c, 0x006ce81fu, 1u, 0x53ull, 0x0ull);
    {   /* 006ce81f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce820u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 006ce820 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x006ce826u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006ce826 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006ce82au, 5u, 0xffd34756e8ull, 0x0ull);
    {   /* 006ce82a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce82fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006ce82fu);
    s3_instruction(c, 0x006ce82fu, 2u, 0x36aull, 0x0ull);
    {   /* 006ce82f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce831u, 2u, 0x6aull, 0x0ull);
    {   /* 006ce831 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce833u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 006ce833 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x006ce839u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 006ce839 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x006ce83du, 5u, 0xffd34769e8ull, 0x0ull);
    {   /* 006ce83d CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce842u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006ce842u);
    s3_instruction(c, 0x006ce842u, 6u, 0xfffffee8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee8u);  /* 006ce842 LEA EAX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x006ce848u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce848 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce849u, 6u, 0xffffff08858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff08u);  /* 006ce849 LEA EAX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x006ce84fu, 1u, 0x50ull, 0x0ull);
    {   /* 006ce84f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce850u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006ce850 MOV ECX,EDI */
    s3_instruction(c, 0x006ce852u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006ce852 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006ce856u, 5u, 0xffd59c4ae8ull, 0x0ull);
    {   /* 006ce856 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce85bu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006ce85bu);
    s3_instruction(c, 0x006ce85bu, 1u, 0x50ull, 0x0ull);
    {   /* 006ce85b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce85cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006ce85c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006ce85fu, 5u, 0xffd599c2e8ull, 0x0ull);
    {   /* 006ce85f CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce864u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006ce864u);
    s3_instruction(c, 0x006ce864u, 1u, 0x51ull, 0x0ull);
    {   /* 006ce864 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce865u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006ce865 MOV ECX,ESP */
    s3_instruction(c, 0x006ce867u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 006ce867 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x006ce86au, 1u, 0x50ull, 0x0ull);
    {   /* 006ce86a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce86bu, 5u, 0xffd5726de8ull, 0x0ull);
    {   /* 006ce86b CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce870u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x006ce870u);
    s3_instruction(c, 0x006ce870u, 6u, 0xffffff28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff28u);  /* 006ce870 LEA EAX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x006ce876u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce876 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce877u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 006ce877 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006ce87au, 1u, 0x50ull, 0x0ull);
    {   /* 006ce87a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce87bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006ce87b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006ce87eu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 006ce87e MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x006ce882u, 5u, 0xffd59974e8ull, 0x0ull);
    {   /* 006ce882 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce887u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x006ce887u);
    s3_instruction(c, 0x006ce887u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006ce887 MOV ECX,EAX */
    s3_instruction(c, 0x006ce889u, 5u, 0xffd574a0e8ull, 0x0ull);
    {   /* 006ce889 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce88eu);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x006ce88eu);
    s3_instruction(c, 0x006ce88eu, 2u, 0xff6aull, 0x0ull);
    {   /* 006ce88e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce890u, 1u, 0x56ull, 0x0ull);
    {   /* 006ce890 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce891u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006ce891 MOV ECX,EAX */
    s3_instruction(c, 0x006ce893u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 006ce893 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x006ce897u, 5u, 0xffd45cdae8ull, 0x0ull);
    {   /* 006ce897 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce89cu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006ce89cu);
    s3_instruction(c, 0x006ce89cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006ce89c MOV ECX,EAX */
    s3_instruction(c, 0x006ce89eu, 5u, 0xffd58f0ae8ull, 0x0ull);
    {   /* 006ce89e CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce8a3u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006ce8a3u);
    s3_instruction(c, 0x006ce8a3u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 006ce8a3 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006ce8a6u, 5u, 0xffd46e00e8ull, 0x0ull);
    {   /* 006ce8a6 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce8abu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x006ce8abu);
    s3_instruction(c, 0x006ce8abu, 6u, 0xffffff28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff28u);  /* 006ce8ab LEA EAX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x006ce8b1u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce8b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce8b2u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 006ce8b2 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x006ce8b6u, 5u, 0xffd34062e8ull, 0x0ull);
    {   /* 006ce8b6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce8bbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006ce8bbu);
    s3_instruction(c, 0x006ce8bbu, 2u, 0xc085ull, 0x0ull);
    {   /* 006ce8bb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce8bdu, 1u, 0x59ull, 0x0ull);
    {   /* 006ce8bd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ce8beu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006ce8c6; }  /* 006ce8be JGE 0x6ce8c6 */
    s3_instruction(c, 0x006ce8c0u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce8c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce8c1u, 5u, 0x39151ee8ull, 0x0ull);
    {   /* 006ce8c1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce8c6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006ce8c6u);
L_006ce8c6: ;
    s3_instruction(c, 0x006ce8c6u, 6u, 0xffffff08858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff08u);  /* 006ce8c6 LEA EAX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x006ce8ccu, 1u, 0x50ull, 0x0ull);
    {   /* 006ce8cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce8cdu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006ce8cd MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006ce8d1u, 5u, 0xffd34047e8ull, 0x0ull);
    {   /* 006ce8d1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce8d6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006ce8d6u);
    s3_instruction(c, 0x006ce8d6u, 2u, 0xc085ull, 0x0ull);
    {   /* 006ce8d6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce8d8u, 1u, 0x59ull, 0x0ull);
    {   /* 006ce8d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ce8d9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006ce8e1; }  /* 006ce8d9 JGE 0x6ce8e1 */
    s3_instruction(c, 0x006ce8dbu, 1u, 0x50ull, 0x0ull);
    {   /* 006ce8db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce8dcu, 5u, 0x391503e8ull, 0x0ull);
    {   /* 006ce8dc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce8e1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006ce8e1u);
L_006ce8e1: ;
    s3_instruction(c, 0x006ce8e1u, 6u, 0xfffffee8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee8u);  /* 006ce8e1 LEA EAX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x006ce8e7u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce8e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce8e8u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006ce8e8 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006ce8ecu, 5u, 0xffd3402ce8ull, 0x0ull);
    {   /* 006ce8ec CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce8f1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006ce8f1u);
    s3_instruction(c, 0x006ce8f1u, 2u, 0xc085ull, 0x0ull);
    {   /* 006ce8f1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce8f3u, 1u, 0x59ull, 0x0ull);
    {   /* 006ce8f3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ce8f4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006ce8fc; }  /* 006ce8f4 JGE 0x6ce8fc */
    s3_instruction(c, 0x006ce8f6u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce8f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce8f7u, 5u, 0x3914e8e8ull, 0x0ull);
    {   /* 006ce8f7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce8fcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006ce8fcu);
L_006ce8fc: ;
    s3_instruction(c, 0x006ce8fcu, 1u, 0x53ull, 0x0ull);
    {   /* 006ce8fc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce8fdu, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 006ce8fd LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x006ce903u, 5u, 0xffd3467de8ull, 0x0ull);
    {   /* 006ce903 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce908u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006ce908u);
    s3_instruction(c, 0x006ce908u, 1u, 0x53ull, 0x0ull);
    {   /* 006ce908 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce909u, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 006ce909 LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x006ce90fu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 006ce90f MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x006ce913u, 5u, 0xffd3466de8ull, 0x0ull);
    {   /* 006ce913 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce918u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006ce918u);
    s3_instruction(c, 0x006ce918u, 2u, 0x36aull, 0x0ull);
    {   /* 006ce918 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce91au, 2u, 0x6aull, 0x0ull);
    {   /* 006ce91a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce91cu, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 006ce91c LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x006ce922u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 006ce922 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x006ce926u, 5u, 0xffd34680e8ull, 0x0ull);
    {   /* 006ce926 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce92bu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006ce92bu);
    s3_instruction(c, 0x006ce92bu, 6u, 0xfffffe88858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe88u);  /* 006ce92b LEA EAX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x006ce931u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce931 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce932u, 6u, 0xfffffea8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea8u);  /* 006ce932 LEA EAX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x006ce938u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce938 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce939u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006ce939 MOV ECX,EDI */
    s3_instruction(c, 0x006ce93bu, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 006ce93b MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x006ce93fu, 5u, 0xffd59b61e8ull, 0x0ull);
    {   /* 006ce93f CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce944u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006ce944u);
    s3_instruction(c, 0x006ce944u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce944 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce945u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006ce945 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006ce948u, 5u, 0xffd598d9e8ull, 0x0ull);
    {   /* 006ce948 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce94du);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006ce94du);
    s3_instruction(c, 0x006ce94du, 1u, 0x51ull, 0x0ull);
    {   /* 006ce94d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce94eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006ce94e MOV ECX,ESP */
    s3_instruction(c, 0x006ce950u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 006ce950 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x006ce953u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce953 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce954u, 5u, 0xffd57184e8ull, 0x0ull);
    {   /* 006ce954 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce959u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x006ce959u);
    s3_instruction(c, 0x006ce959u, 6u, 0xfffffec8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec8u);  /* 006ce959 LEA EAX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x006ce95fu, 1u, 0x50ull, 0x0ull);
    {   /* 006ce95f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce960u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006ce960 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006ce963u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce963 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce964u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006ce964 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006ce967u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 006ce967 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x006ce96bu, 5u, 0xffd5988be8ull, 0x0ull);
    {   /* 006ce96b CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce970u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x006ce970u);
    s3_instruction(c, 0x006ce970u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006ce970 MOV ECX,EAX */
    s3_instruction(c, 0x006ce972u, 5u, 0xffd573b7e8ull, 0x0ull);
    {   /* 006ce972 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce977u);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x006ce977u);
    s3_instruction(c, 0x006ce977u, 2u, 0x16aull, 0x0ull);
    {   /* 006ce977 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce979u, 1u, 0x56ull, 0x0ull);
    {   /* 006ce979 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce97au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006ce97a MOV ECX,EAX */
    s3_instruction(c, 0x006ce97cu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 006ce97c MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x006ce980u, 5u, 0xffd45bf1e8ull, 0x0ull);
    {   /* 006ce980 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce985u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006ce985u);
    s3_instruction(c, 0x006ce985u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006ce985 MOV ECX,EAX */
    s3_instruction(c, 0x006ce987u, 5u, 0xffd58e21e8ull, 0x0ull);
    {   /* 006ce987 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce98cu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006ce98cu);
    s3_instruction(c, 0x006ce98cu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 006ce98c MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006ce98fu, 2u, 0xc085ull, 0x0ull);
    {   /* 006ce98f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce991u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 006ce991 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x006ce995u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ce99d; }  /* 006ce995 JE 0x6ce99d */
    s3_instruction(c, 0x006ce997u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006ce997 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006ce999u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce999 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce99au, 3u, 0x851ffull, 0x0ull);
    {   /* 006ce99a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6ce99du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006ce99du);
L_006ce99d: ;
    s3_instruction(c, 0x006ce99du, 6u, 0xfffffec8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec8u);  /* 006ce99d LEA EAX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x006ce9a3u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce9a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce9a4u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 006ce9a4 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x006ce9a8u, 5u, 0xffd33f70e8ull, 0x0ull);
    {   /* 006ce9a8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce9adu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006ce9adu);
    s3_instruction(c, 0x006ce9adu, 2u, 0xc085ull, 0x0ull);
    {   /* 006ce9ad TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce9afu, 1u, 0x59ull, 0x0ull);
    {   /* 006ce9af POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ce9b0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006ce9b8; }  /* 006ce9b0 JGE 0x6ce9b8 */
    s3_instruction(c, 0x006ce9b2u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce9b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce9b3u, 5u, 0x39142ce8ull, 0x0ull);
    {   /* 006ce9b3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce9b8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006ce9b8u);
L_006ce9b8: ;
    s3_instruction(c, 0x006ce9b8u, 6u, 0xfffffea8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea8u);  /* 006ce9b8 LEA EAX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x006ce9beu, 1u, 0x50ull, 0x0ull);
    {   /* 006ce9be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce9bfu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 006ce9bf MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x006ce9c3u, 5u, 0xffd33f55e8ull, 0x0ull);
    {   /* 006ce9c3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce9c8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006ce9c8u);
    s3_instruction(c, 0x006ce9c8u, 2u, 0xc085ull, 0x0ull);
    {   /* 006ce9c8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce9cau, 1u, 0x59ull, 0x0ull);
    {   /* 006ce9ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ce9cbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006ce9d3; }  /* 006ce9cb JGE 0x6ce9d3 */
    s3_instruction(c, 0x006ce9cdu, 1u, 0x50ull, 0x0ull);
    {   /* 006ce9cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce9ceu, 5u, 0x391411e8ull, 0x0ull);
    {   /* 006ce9ce CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce9d3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006ce9d3u);
L_006ce9d3: ;
    s3_instruction(c, 0x006ce9d3u, 6u, 0xfffffe88858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe88u);  /* 006ce9d3 LEA EAX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x006ce9d9u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce9d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce9dau, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006ce9da MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006ce9deu, 5u, 0xffd33f3ae8ull, 0x0ull);
    {   /* 006ce9de CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce9e3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006ce9e3u);
    s3_instruction(c, 0x006ce9e3u, 2u, 0xc085ull, 0x0ull);
    {   /* 006ce9e3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ce9e5u, 1u, 0x59ull, 0x0ull);
    {   /* 006ce9e5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ce9e6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006ce9ee; }  /* 006ce9e6 JGE 0x6ce9ee */
    s3_instruction(c, 0x006ce9e8u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce9e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce9e9u, 5u, 0x3913f6e8ull, 0x0ull);
    {   /* 006ce9e9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ce9eeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006ce9eeu);
L_006ce9ee: ;
    s3_instruction(c, 0x006ce9eeu, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 006ce9ee MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x006ce9f4u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006ce9f4 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006ce9f7u, 1u, 0x50ull, 0x0ull);
    {   /* 006ce9f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce9f8u, 2u, 0xd7ffull, 0x0ull);
    {   /* 006ce9f8 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x6ce9fau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006ce9fau);
    s3_instruction(c, 0x006ce9fau, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006ce9fa LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006ce9fdu, 1u, 0x53ull, 0x0ull);
    {   /* 006ce9fd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce9feu, 1u, 0x50ull, 0x0ull);
    {   /* 006ce9fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ce9ffu, 5u, 0xffd34188e8ull, 0x0ull);
    {   /* 006ce9ff CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6cea04u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006cea04u);
    s3_instruction(c, 0x006cea04u, 2u, 0xc085ull, 0x0ull);
    {   /* 006cea04 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cea06u, 1u, 0x59ull, 0x0ull);
    {   /* 006cea06 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cea07u, 1u, 0x59ull, 0x0ull);
    {   /* 006cea07 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cea08u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006cea10; }  /* 006cea08 JGE 0x6cea10 */
    s3_instruction(c, 0x006cea0au, 1u, 0x50ull, 0x0ull);
    {   /* 006cea0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cea0bu, 5u, 0x3913d4e8ull, 0x0ull);
    {   /* 006cea0b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cea10u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006cea10u);
L_006cea10: ;
    s3_instruction(c, 0x006cea10u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 006cea10 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x006cea13u, 1u, 0x50ull, 0x0ull);
    {   /* 006cea13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cea14u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 006cea14 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x006cea18u, 2u, 0xd7ffull, 0x0ull);
    {   /* 006cea18 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x6cea1au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006cea1au);
    s3_instruction(c, 0x006cea1au, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 006cea1a LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x006cea1du, 1u, 0x53ull, 0x0ull);
    {   /* 006cea1d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cea1eu, 1u, 0x50ull, 0x0ull);
    {   /* 006cea1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cea1fu, 5u, 0xffd34168e8ull, 0x0ull);
    {   /* 006cea1f CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6cea24u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006cea24u);
    s3_instruction(c, 0x006cea24u, 2u, 0xc085ull, 0x0ull);
    {   /* 006cea24 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cea26u, 1u, 0x59ull, 0x0ull);
    {   /* 006cea26 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cea27u, 1u, 0x59ull, 0x0ull);
    {   /* 006cea27 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cea28u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006cea30; }  /* 006cea28 JGE 0x6cea30 */
    s3_instruction(c, 0x006cea2au, 1u, 0x50ull, 0x0ull);
    {   /* 006cea2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cea2bu, 5u, 0x3913b4e8ull, 0x0ull);
    {   /* 006cea2b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cea30u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006cea30u);
L_006cea30: ;
    s3_instruction(c, 0x006cea30u, 2u, 0x36aull, 0x0ull);
    {   /* 006cea30 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cea32u, 2u, 0x6aull, 0x0ull);
    {   /* 006cea32 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cea34u, 6u, 0xfffffe688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe68u);  /* 006cea34 LEA ECX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x006cea3au, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 006cea3a MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x006cea3eu, 5u, 0xffd34568e8ull, 0x0ull);
    {   /* 006cea3e CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6cea43u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006cea43u);
    s3_instruction(c, 0x006cea43u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 006cea43 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006cea46u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006cea46 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006cea49u, 1u, 0x50ull, 0x0ull);
    {   /* 006cea49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cea4au, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 006cea4a LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x006cea4du, 1u, 0x50ull, 0x0ull);
    {   /* 006cea4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cea4eu, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 006cea4e MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x006cea52u, 5u, 0xffd59a4ee8ull, 0x0ull);
    {   /* 006cea52 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cea57u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006cea57u);
    s3_instruction(c, 0x006cea57u, 1u, 0x50ull, 0x0ull);
    {   /* 006cea57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cea58u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006cea58 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006cea5bu, 5u, 0xffd597c6e8ull, 0x0ull);
    {   /* 006cea5b CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cea60u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006cea60u);
    s3_instruction(c, 0x006cea60u, 1u, 0x51ull, 0x0ull);
    {   /* 006cea60 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cea61u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006cea61 MOV ECX,ESP */
    s3_instruction(c, 0x006cea63u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 006cea63 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x006cea66u, 1u, 0x50ull, 0x0ull);
    {   /* 006cea66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cea67u, 5u, 0xffd57071e8ull, 0x0ull);
    {   /* 006cea67 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x6cea6cu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x006cea6cu);
    s3_instruction(c, 0x006cea6cu, 6u, 0xfffffe68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe68u);  /* 006cea6c LEA EAX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x006cea72u, 1u, 0x50ull, 0x0ull);
    {   /* 006cea72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cea73u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 006cea73 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006cea76u, 1u, 0x50ull, 0x0ull);
    {   /* 006cea76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cea77u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006cea77 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006cea7au, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 006cea7a MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x006cea7eu, 5u, 0xffd59778e8ull, 0x0ull);
    {   /* 006cea7e CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x6cea83u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x006cea83u);
    s3_instruction(c, 0x006cea83u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006cea83 MOV ECX,EAX */
    s3_instruction(c, 0x006cea85u, 5u, 0xffd572a4e8ull, 0x0ull);
    {   /* 006cea85 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x6cea8au);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x006cea8au);
    s3_instruction(c, 0x006cea8au, 2u, 0x6aull, 0x0ull);
    {   /* 006cea8a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cea8cu, 1u, 0x56ull, 0x0ull);
    {   /* 006cea8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cea8du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006cea8d MOV ECX,EAX */
    s3_instruction(c, 0x006cea8fu, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 006cea8f MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x006cea93u, 5u, 0xffd45adee8ull, 0x0ull);
    {   /* 006cea93 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cea98u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006cea98u);
    s3_instruction(c, 0x006cea98u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006cea98 MOV ECX,EAX */
    s3_instruction(c, 0x006cea9au, 5u, 0xffd58d0ee8ull, 0x0ull);
    {   /* 006cea9a CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6cea9fu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006cea9fu);
    s3_instruction(c, 0x006cea9fu, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 006cea9f MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006ceaa2u, 2u, 0xc085ull, 0x0ull);
    {   /* 006ceaa2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ceaa4u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 006ceaa4 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x006ceaa8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ceab0; }  /* 006ceaa8 JE 0x6ceab0 */
    s3_instruction(c, 0x006ceaaau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006ceaaa MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006ceaacu, 1u, 0x50ull, 0x0ull);
    {   /* 006ceaac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ceaadu, 3u, 0x851ffull, 0x0ull);
    {   /* 006ceaad CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6ceab0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006ceab0u);
L_006ceab0: ;
    s3_instruction(c, 0x006ceab0u, 6u, 0xfffffe68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe68u);  /* 006ceab0 LEA EAX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x006ceab6u, 1u, 0x50ull, 0x0ull);
    {   /* 006ceab6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ceab7u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 006ceab7 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x006ceabbu, 5u, 0xffd33e5de8ull, 0x0ull);
    {   /* 006ceabb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6ceac0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006ceac0u);
    s3_instruction(c, 0x006ceac0u, 2u, 0xc085ull, 0x0ull);
    {   /* 006ceac0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ceac2u, 1u, 0x59ull, 0x0ull);
    {   /* 006ceac2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ceac3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006ceacb; }  /* 006ceac3 JGE 0x6ceacb */
    s3_instruction(c, 0x006ceac5u, 1u, 0x50ull, 0x0ull);
    {   /* 006ceac5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ceac6u, 5u, 0x391319e8ull, 0x0ull);
    {   /* 006ceac6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ceacbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006ceacbu);
L_006ceacb: ;
    s3_instruction(c, 0x006ceacbu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 006ceacb LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x006ceaceu, 1u, 0x50ull, 0x0ull);
    {   /* 006ceace PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ceacfu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 006ceacf MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x006cead3u, 5u, 0xffd33e45e8ull, 0x0ull);
    {   /* 006cead3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6cead8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006cead8u);
    s3_instruction(c, 0x006cead8u, 2u, 0xc085ull, 0x0ull);
    {   /* 006cead8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ceadau, 1u, 0x59ull, 0x0ull);
    {   /* 006ceada POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ceadbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006ceae3; }  /* 006ceadb JGE 0x6ceae3 */
    s3_instruction(c, 0x006ceaddu, 1u, 0x50ull, 0x0ull);
    {   /* 006ceadd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ceadeu, 5u, 0x391301e8ull, 0x0ull);
    {   /* 006ceade CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ceae3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006ceae3u);
L_006ceae3: ;
    s3_instruction(c, 0x006ceae3u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006ceae3 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006ceae6u, 1u, 0x50ull, 0x0ull);
    {   /* 006ceae6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ceae7u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006ceae7 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006ceaebu, 5u, 0xffd33e2de8ull, 0x0ull);
    {   /* 006ceaeb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6ceaf0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006ceaf0u);
    s3_instruction(c, 0x006ceaf0u, 2u, 0xc085ull, 0x0ull);
    {   /* 006ceaf0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ceaf2u, 1u, 0x59ull, 0x0ull);
    {   /* 006ceaf2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ceaf3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006ceafb; }  /* 006ceaf3 JGE 0x6ceafb */
    s3_instruction(c, 0x006ceaf5u, 1u, 0x50ull, 0x0ull);
    {   /* 006ceaf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ceaf6u, 5u, 0x3912e9e8ull, 0x0ull);
    {   /* 006ceaf6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ceafbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006ceafbu);
L_006ceafb: ;
    s3_instruction(c, 0x006ceafbu, 5u, 0x2b8757e8ull, 0x0ull);
    {   /* 006ceafb CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ceb00u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x006ceb00u);
    s3_instruction(c, 0x006ceb00u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006ceb00 MOV ESI,EAX */
    s3_instruction(c, 0x006ceb02u, 5u, 0xbb8b8ull, 0x0ull);
    c->r[0] = 0xbb8u;  /* 006ceb02 MOV EAX,0xbb8 */
    s3_instruction(c, 0x006ceb07u, 2u, 0xf003ull, 0x0ull);
    {   /* 006ceb07 ADD ESI,EAX */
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
    s3_instruction(c, 0x006ceb09u, 4u, 0xdc7d83ull, 0x0ull);
    {   /* 006ceb09 CMP dword ptr [EBP + -0x24],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x006ceb0du, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_006ceb11; }  /* 006ceb0d JE 0x6ceb11 */
    s3_instruction(c, 0x006ceb0fu, 2u, 0xf003ull, 0x0ull);
    {   /* 006ceb0f ADD ESI,EAX */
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
L_006ceb11: ;
    s3_instruction(c, 0x006ceb11u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 006ceb11 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x006ceb14u, 1u, 0x50ull, 0x0ull);
    {   /* 006ceb14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ceb15u, 2u, 0xd7ffull, 0x0ull);
    {   /* 006ceb15 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x6ceb17u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006ceb17u);
    s3_instruction(c, 0x006ceb17u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 006ceb17 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x006ceb1au, 1u, 0x53ull, 0x0ull);
    {   /* 006ceb1a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ceb1bu, 1u, 0x50ull, 0x0ull);
    {   /* 006ceb1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ceb1cu, 5u, 0xffd3406be8ull, 0x0ull);
    {   /* 006ceb1c CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6ceb21u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006ceb21u);
    s3_instruction(c, 0x006ceb21u, 2u, 0xc085ull, 0x0ull);
    {   /* 006ceb21 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ceb23u, 1u, 0x59ull, 0x0ull);
    {   /* 006ceb23 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ceb24u, 1u, 0x59ull, 0x0ull);
    {   /* 006ceb24 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006ceb25u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006ceb2d; }  /* 006ceb25 JGE 0x6ceb2d */
    s3_instruction(c, 0x006ceb27u, 1u, 0x50ull, 0x0ull);
    {   /* 006ceb27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ceb28u, 5u, 0x3912b7e8ull, 0x0ull);
    {   /* 006ceb28 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ceb2du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006ceb2du);
L_006ceb2d: ;
    s3_instruction(c, 0x006ceb2du, 2u, 0x36aull, 0x0ull);
    {   /* 006ceb2d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ceb2fu, 1u, 0x56ull, 0x0ull);
    {   /* 006ceb2f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ceb30u, 6u, 0xfffffe488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe48u);  /* 006ceb30 LEA ECX,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x006ceb36u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 006ceb36 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x006ceb3au, 5u, 0xffd3446ce8ull, 0x0ull);
    {   /* 006ceb3a CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6ceb3fu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006ceb3fu);
    s3_instruction(c, 0x006ceb3fu, 4u, 0xf07d83ull, 0x0ull);
    {   /* 006ceb3f CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x006ceb43u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 006ceb43 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x006ceb47u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ceb53; }  /* 006ceb47 JNE 0x6ceb53 */
    s3_instruction(c, 0x006ceb49u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006ceb49 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ceb4eu, 5u, 0x391291e8ull, 0x0ull);
    {   /* 006ceb4e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ceb53u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006ceb53u);
L_006ceb53: ;
    s3_instruction(c, 0x006ceb53u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 006ceb53 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006ceb56u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 006ceb56 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006ceb59u, 1u, 0x50ull, 0x0ull);
    {   /* 006ceb59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ceb5au, 5u, 0xffd45867e8ull, 0x0ull);
    {   /* 006ceb5a CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ceb5fu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x006ceb5fu);
    s3_instruction(c, 0x006ceb5fu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006ceb5f MOV ESI,EAX */
    s3_instruction(c, 0x006ceb61u, 3u, 0x3e83ull, 0x0ull);
    {   /* 006ceb61 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x006ceb64u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 006ceb64 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x006ceb68u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006ceb74; }  /* 006ceb68 JNE 0x6ceb74 */
    s3_instruction(c, 0x006ceb6au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006ceb6a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ceb6fu, 5u, 0x391270e8ull, 0x0ull);
    {   /* 006ceb6f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ceb74u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006ceb74u);
L_006ceb74: ;
    s3_instruction(c, 0x006ceb74u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006ceb74 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006ceb76u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006ceb76 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006ceb79u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006ceb79 MOV EDI,ESP */
    s3_instruction(c, 0x006ceb7bu, 3u, 0x88758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff88u);  /* 006ceb7b LEA ESI,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x006ceb7eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ceb7e MOVSD */
    s3_instruction(c, 0x006ceb7fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ceb7f MOVSD */
    s3_instruction(c, 0x006ceb80u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006ceb80 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006ceb82u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ceb82 MOVSD */
    s3_instruction(c, 0x006ceb83u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ceb83 MOVSD */
    s3_instruction(c, 0x006ceb84u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006ceb84 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006ceb87u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006ceb87 MOV EDI,ESP */
    s3_instruction(c, 0x006ceb89u, 6u, 0xfffffe48b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffe48u);  /* 006ceb89 LEA ESI,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x006ceb8fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ceb8f MOVSD */
    s3_instruction(c, 0x006ceb90u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ceb90 MOVSD */
    s3_instruction(c, 0x006ceb91u, 2u, 0x6aull, 0x0ull);
    {   /* 006ceb91 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ceb93u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ceb93 MOVSD */
    s3_instruction(c, 0x006ceb94u, 2u, 0x6aull, 0x0ull);
    {   /* 006ceb94 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ceb96u, 1u, 0x50ull, 0x0ull);
    {   /* 006ceb96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ceb97u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006ceb97 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x006ceb9au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006ceb9a MOVSD */
    s3_instruction(c, 0x006ceb9bu, 6u, 0x9091ffull, 0x0ull);
    {   /* 006ceb9b CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x6ceba1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006ceba1u);
    s3_instruction(c, 0x006ceba1u, 2u, 0xc085ull, 0x0ull);
    {   /* 006ceba1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ceba3u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006cebb3; }  /* 006ceba3 JGE 0x6cebb3 */
    s3_instruction(c, 0x006ceba5u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 006ceba5 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cebaau, 3u, 0xe875ffull, 0x0ull);
    {   /* 006cebaa PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cebadu, 1u, 0x50ull, 0x0ull);
    {   /* 006cebad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cebaeu, 5u, 0x39123fe8ull, 0x0ull);
    {   /* 006cebae CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cebb3u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006cebb3u);
L_006cebb3: ;
    s3_instruction(c, 0x006cebb3u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 006cebb3 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006cebb6u, 2u, 0xc085ull, 0x0ull);
    {   /* 006cebb6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cebb8u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 006cebb8 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x006cebbcu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cebc4; }  /* 006cebbc JE 0x6cebc4 */
    s3_instruction(c, 0x006cebbeu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006cebbe MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006cebc0u, 1u, 0x50ull, 0x0ull);
    {   /* 006cebc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cebc1u, 3u, 0x851ffull, 0x0ull);
    {   /* 006cebc1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6cebc4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006cebc4u);
L_006cebc4: ;
    s3_instruction(c, 0x006cebc4u, 6u, 0xfffffe48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe48u);  /* 006cebc4 LEA EAX,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x006cebcau, 1u, 0x50ull, 0x0ull);
    {   /* 006cebca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cebcbu, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 006cebcb MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x006cebcfu, 5u, 0xffd33d49e8ull, 0x0ull);
    {   /* 006cebcf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6cebd4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006cebd4u);
    s3_instruction(c, 0x006cebd4u, 2u, 0xc085ull, 0x0ull);
    {   /* 006cebd4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cebd6u, 1u, 0x59ull, 0x0ull);
    {   /* 006cebd6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cebd7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006cebdf; }  /* 006cebd7 JGE 0x6cebdf */
    s3_instruction(c, 0x006cebd9u, 1u, 0x50ull, 0x0ull);
    {   /* 006cebd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cebdau, 5u, 0x391205e8ull, 0x0ull);
    {   /* 006cebda CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cebdfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006cebdfu);
L_006cebdf: ;
    s3_instruction(c, 0x006cebdfu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 006cebdf LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x006cebe2u, 1u, 0x50ull, 0x0ull);
    {   /* 006cebe2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cebe3u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006cebe3 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006cebe7u, 5u, 0xffd33d31e8ull, 0x0ull);
    {   /* 006cebe7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6cebecu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006cebecu);
    s3_instruction(c, 0x006cebecu, 2u, 0xc085ull, 0x0ull);
    {   /* 006cebec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cebeeu, 1u, 0x59ull, 0x0ull);
    {   /* 006cebee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006cebefu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006cebf7; }  /* 006cebef JGE 0x6cebf7 */
    s3_instruction(c, 0x006cebf1u, 1u, 0x50ull, 0x0ull);
    {   /* 006cebf1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cebf2u, 5u, 0x3911ede8ull, 0x0ull);
    {   /* 006cebf2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cebf7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006cebf7u);
L_006cebf7: ;
    s3_instruction(c, 0x006cebf7u, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 006cebf7 MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006cebfau, 3u, 0xf075ffull, 0x0ull);
    {   /* 006cebfa PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cebfdu, 3u, 0xd84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xffffffd8u);  /* 006cebfd LEA ECX,dword ptr [ESI + -0x28] */
    s3_instruction(c, 0x006cec00u, 5u, 0xffd59b0de8ull, 0x0ull);
    {   /* 006cec00 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cec05u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x006cec05u);
    s3_instruction(c, 0x006cec05u, 4u, 0xfc6683ull, 0x0ull);
    {   /* 006cec05 AND dword ptr [ESI + -0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cec09u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006cec09 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cec0du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006cec0d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006cec10u, 5u, 0xffd376cae8ull, 0x0ull);
    {   /* 006cec10 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6cec15u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006cec15u);
    s3_instruction(c, 0x006cec15u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006cec15 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006cec18u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006cec18 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cec1cu, 2u, 0xc085ull, 0x0ull);
    {   /* 006cec1c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006cec1eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006cec26; }  /* 006cec1e JE 0x6cec26 */
    s3_instruction(c, 0x006cec20u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006cec20 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006cec22u, 1u, 0x50ull, 0x0ull);
    {   /* 006cec22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cec23u, 3u, 0x851ffull, 0x0ull);
    {   /* 006cec23 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6cec26u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006cec26u);
L_006cec26: ;
    s3_instruction(c, 0x006cec26u, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 006cec26 MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006cec29u, 3u, 0x2cc783ull, 0x0ull);
    {   /* 006cec29 ADD EDI,0x2c */
        uint32_t a_ = c->r[7], b_ = 0x2cu;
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
    s3_instruction(c, 0x006cec2cu, 3u, 0xd84dffull, 0x0ull);
    {   /* 006cec2c DEC dword ptr [EBP + -0x28] */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x006cec2fu, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 006cec2f MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x006cec32u, 6u, 0xfffff6fd850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006ce335; }  /* 006cec32 JNE 0x6ce335 */
    s3_instruction(c, 0x006cec38u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006cec38 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006cec3bu, 1u, 0x5full, 0x0ull);
    {   /* 006cec3b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006cec3cu, 1u, 0x5eull, 0x0ull);
    {   /* 006cec3c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006cec3du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006cec3d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006cec44u, 1u, 0x5bull, 0x0ull);
    {   /* 006cec44 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006cec45u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006cec45 LEAVE */
    s3_instruction(c, 0x006cec46u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cec46 RET */
}
void fn_006cec47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006cec47u, 1u, 0x56ull, 0x0ull);
    {   /* 006cec47 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006cec48u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006cec48 MOV ESI,ECX */
    s3_instruction(c, 0x006cec4au, 5u, 0x311a2fe8ull, 0x0ull);
    {   /* 006cec4a CALL 0x9e067e */
        c->r[4] -= 4; wr32(c->r[4], 0x6cec4fu);
        CALL_FN(009e067e);
    }
    s3_verify_return(c, 0x006cec4fu);
    s3_instruction(c, 0x006cec4fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006cec4f MOV ECX,ESI */
    s3_instruction(c, 0x006cec51u, 5u, 0xfffff6b0e8ull, 0x0ull);
    {   /* 006cec51 CALL 0x6ce306 */
        c->r[4] -= 4; wr32(c->r[4], 0x6cec56u);
        CALL_FN(006ce306);
    }
    s3_verify_return(c, 0x006cec56u);
    s3_instruction(c, 0x006cec56u, 1u, 0x5eull, 0x0ull);
    {   /* 006cec56 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006cec57u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006cec57 RET */
}
