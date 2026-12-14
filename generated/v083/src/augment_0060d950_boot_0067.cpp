#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006707e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006707e1u, 5u, 0xaa201cb8ull, 0x0ull);
    c->r[0] = 0xaa201cu;  /* 006707e1 MOV EAX,0xaa201c */
    s3_instruction(c, 0x006707e6u, 5u, 0x3f03ade8ull, 0x0ull);
    {   /* 006707e6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6707ebu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006707ebu);
    s3_instruction(c, 0x006707ebu, 3u, 0x78ec83ull, 0x0ull);
    {   /* 006707eb SUB ESP,0x78 */
        uint32_t a_ = c->r[4], b_ = 0x78u;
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
    s3_instruction(c, 0x006707eeu, 1u, 0x53ull, 0x0ull);
    {   /* 006707ee PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006707efu, 1u, 0x56ull, 0x0ull);
    {   /* 006707ef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006707f0u, 1u, 0x57ull, 0x0ull);
    {   /* 006707f0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006707f1u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006707f1 MOV EDI,ECX */
    s3_instruction(c, 0x006707f3u, 5u, 0x316a5fe8ull, 0x0ull);
    {   /* 006707f3 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x6707f8u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x006707f8u);
    s3_instruction(c, 0x006707f8u, 2u, 0xf633ull, 0x0ull);
    {   /* 006707f8 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006707fau, 6u, 0x98b739ull, 0x0ull);
    {   /* 006707fa CMP dword ptr [EDI + 0x98],ESI */
        uint32_t ad_ = (c->r[7] + 0x98u);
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
    s3_instruction(c, 0x00670800u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00670800 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00670803u, 2u, 0x677full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0067086c; }  /* 00670803 JG 0x67086c */
    s3_instruction(c, 0x00670805u, 6u, 0x4d09f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x4d0u);  /* 00670805 LEA EBX,dword ptr [EDI + 0x4d0] */
    s3_instruction(c, 0x0067080bu, 1u, 0x56ull, 0x0ull);
    {   /* 0067080b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067080cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0067080c MOV ECX,EBX */
    s3_instruction(c, 0x0067080eu, 5u, 0xffdd4702e8ull, 0x0ull);
    {   /* 0067080e CALL 0x444f15 */
        c->r[4] -= 4; wr32(c->r[4], 0x670813u);
        recomp_call(c, 0x444f15u);
    }
    s3_verify_return(c, 0x00670813u);
    s3_instruction(c, 0x00670813u, 2u, 0xc084ull, 0x0ull);
    {   /* 00670813 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670815u, 2u, 0x5575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0067086c; }  /* 00670815 JNE 0x67086c */
    s3_instruction(c, 0x00670817u, 2u, 0x36aull, 0x0ull);
    {   /* 00670817 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670819u, 2u, 0xfe6aull, 0x0ull);
    {   /* 00670819 PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067081bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0067081b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0067081eu, 5u, 0xffd92788e8ull, 0x0ull);
    {   /* 0067081e CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x670823u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00670823u);
    s3_instruction(c, 0x00670823u, 2u, 0x3339ull, 0x0ull);
    {   /* 00670823 CMP dword ptr [EBX],ESI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x00670825u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00670825 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00670828u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00670834; }  /* 00670828 JNE 0x670834 */
    s3_instruction(c, 0x0067082au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0067082a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067082fu, 5u, 0x3ef5b0e8ull, 0x0ull);
    {   /* 0067082f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x670834u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00670834u);
L_00670834: ;
    s3_instruction(c, 0x00670834u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00670834 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00670836u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00670836 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00670839u, 1u, 0x50ull, 0x0ull);
    {   /* 00670839 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067083au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0067083a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0067083du, 1u, 0x50ull, 0x0ull);
    {   /* 0067083d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067083eu, 5u, 0xffda3bb8e8ull, 0x0ull);
    {   /* 0067083e CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x670843u);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x00670843u);
    s3_instruction(c, 0x00670843u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00670843 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00670846u, 5u, 0xffda4e60e8ull, 0x0ull);
    {   /* 00670846 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x67084bu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0067084bu);
    s3_instruction(c, 0x0067084bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0067084b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067084fu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0067084f LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00670852u, 1u, 0x50ull, 0x0ull);
    {   /* 00670852 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670853u, 5u, 0xffd920c5e8ull, 0x0ull);
    {   /* 00670853 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x670858u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00670858u);
    s3_instruction(c, 0x00670858u, 2u, 0xc63bull, 0x0ull);
    {   /* 00670858 CMP EAX,ESI */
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
    s3_instruction(c, 0x0067085au, 1u, 0x59ull, 0x0ull);
    {   /* 0067085a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0067085bu, 6u, 0x1cf8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00670a30; }  /* 0067085b JGE 0x670a30 */
    s3_instruction(c, 0x00670861u, 1u, 0x50ull, 0x0ull);
    {   /* 00670861 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670862u, 5u, 0x3ef57de8ull, 0x0ull);
    {   /* 00670862 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x670867u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00670867u);
    s3_instruction(c, 0x00670867u, 5u, 0x1c4e9ull, 0x0ull);
    goto L_00670a30;  /* 00670867 JMP 0x670a30 */
L_0067086c: ;
    s3_instruction(c, 0x0067086cu, 6u, 0x4d09f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x4d0u);  /* 0067086c LEA EBX,dword ptr [EDI + 0x4d0] */
    s3_instruction(c, 0x00670872u, 1u, 0x56ull, 0x0ull);
    {   /* 00670872 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670873u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00670873 MOV ECX,EBX */
    s3_instruction(c, 0x00670875u, 5u, 0xffdd469be8ull, 0x0ull);
    {   /* 00670875 CALL 0x444f15 */
        c->r[4] -= 4; wr32(c->r[4], 0x67087au);
        recomp_call(c, 0x444f15u);
    }
    s3_verify_return(c, 0x0067087au);
    s3_instruction(c, 0x0067087au, 2u, 0xc084ull, 0x0ull);
    {   /* 0067087a TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067087cu, 6u, 0x1ae850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00670a30; }  /* 0067087c JNE 0x670a30 */
    s3_instruction(c, 0x00670882u, 2u, 0x36aull, 0x0ull);
    {   /* 00670882 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670884u, 2u, 0xfe6aull, 0x0ull);
    {   /* 00670884 PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670886u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00670886 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00670889u, 5u, 0xffd9271de8ull, 0x0ull);
    {   /* 00670889 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x67088eu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0067088eu);
    s3_instruction(c, 0x0067088eu, 2u, 0x3339ull, 0x0ull);
    {   /* 0067088e CMP dword ptr [EBX],ESI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x00670890u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00670890 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00670897u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006708a3; }  /* 00670897 JNE 0x6708a3 */
    s3_instruction(c, 0x00670899u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00670899 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067089eu, 5u, 0x3ef541e8ull, 0x0ull);
    {   /* 0067089e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6708a3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006708a3u);
L_006708a3: ;
    s3_instruction(c, 0x006708a3u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 006708a3 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x006708a5u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 006708a5 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006708a8u, 1u, 0x50ull, 0x0ull);
    {   /* 006708a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006708a9u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006708a9 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006708acu, 1u, 0x50ull, 0x0ull);
    {   /* 006708ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006708adu, 5u, 0xffda3b49e8ull, 0x0ull);
    {   /* 006708ad CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x6708b2u);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x006708b2u);
    s3_instruction(c, 0x006708b2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006708b2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006708b5u, 5u, 0xffda4df1e8ull, 0x0ull);
    {   /* 006708b5 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x6708bau);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x006708bau);
    s3_instruction(c, 0x006708bau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006708ba OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006708beu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 006708be LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006708c1u, 1u, 0x50ull, 0x0ull);
    {   /* 006708c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006708c2u, 5u, 0xffd92056e8ull, 0x0ull);
    {   /* 006708c2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6708c7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006708c7u);
    s3_instruction(c, 0x006708c7u, 2u, 0xc63bull, 0x0ull);
    {   /* 006708c7 CMP EAX,ESI */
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
    s3_instruction(c, 0x006708c9u, 1u, 0x59ull, 0x0ull);
    {   /* 006708c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006708cau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006708d2; }  /* 006708ca JGE 0x6708d2 */
    s3_instruction(c, 0x006708ccu, 1u, 0x50ull, 0x0ull);
    {   /* 006708cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006708cdu, 5u, 0x3ef512e8ull, 0x0ull);
    {   /* 006708cd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6708d2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006708d2u);
L_006708d2: ;
    s3_instruction(c, 0x006708d2u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 006708d2 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x006708d7u, 1u, 0x56ull, 0x0ull);
    {   /* 006708d7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006708d8u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 006708d8 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x006708dbu, 5u, 0xffd926a5e8ull, 0x0ull);
    {   /* 006708db CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6708e0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006708e0u);
    s3_instruction(c, 0x006708e0u, 1u, 0x56ull, 0x0ull);
    {   /* 006708e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006708e1u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 006708e1 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x006708e4u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 006708e4 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006708ebu, 5u, 0xffd92695e8ull, 0x0ull);
    {   /* 006708eb CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6708f0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006708f0u);
    s3_instruction(c, 0x006708f0u, 1u, 0x56ull, 0x0ull);
    {   /* 006708f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006708f1u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 006708f1 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x006708f4u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006708f4 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006708f8u, 5u, 0xffd92688e8ull, 0x0ull);
    {   /* 006708f8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6708fdu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006708fdu);
    s3_instruction(c, 0x006708fdu, 1u, 0x56ull, 0x0ull);
    {   /* 006708fd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006708feu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 006708fe LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00670901u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00670901 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00670905u, 5u, 0xffd9267be8ull, 0x0ull);
    {   /* 00670905 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x67090au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0067090au);
    s3_instruction(c, 0x0067090au, 1u, 0x56ull, 0x0ull);
    {   /* 0067090a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067090bu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0067090b LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0067090eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0067090e MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00670912u, 5u, 0xffd9266ee8ull, 0x0ull);
    {   /* 00670912 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x670917u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00670917u);
    s3_instruction(c, 0x00670917u, 3u, 0x3b83ull, 0x0ull);
    {   /* 00670917 CMP dword ptr [EBX],0x0 */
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
    s3_instruction(c, 0x0067091au, 6u, 0x98878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x98u));  /* 0067091a MOV EAX,dword ptr [EDI + 0x98] */
    s3_instruction(c, 0x00670920u, 6u, 0x5008f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x500u));  /* 00670920 MOV ECX,dword ptr [EDI + 0x500] */
    s3_instruction(c, 0x00670926u, 6u, 0x90978bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0x90u));  /* 00670926 MOV EDX,dword ptr [EDI + 0x90] */
    s3_instruction(c, 0x0067092cu, 4u, 0xfc81448bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 4u + 0xfffffffcu));  /* 0067092c MOV EAX,dword ptr [ECX + EAX*0x4 + -0x4] */
    s3_instruction(c, 0x00670930u, 3u, 0x90348bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[2] * 4u));  /* 00670930 MOV ESI,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x00670933u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00670933 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00670937u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00670943; }  /* 00670937 JNE 0x670943 */
    s3_instruction(c, 0x00670939u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00670939 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067093eu, 5u, 0x3ef4a1e8ull, 0x0ull);
    {   /* 0067093e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x670943u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00670943u);
L_00670943: ;
    s3_instruction(c, 0x00670943u, 2u, 0x1b8bull, 0x0ull);
    c->r[3] = rd32(c->r[3]);  /* 00670943 MOV EBX,dword ptr [EBX] */
    s3_instruction(c, 0x00670945u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 00670945 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00670948u, 1u, 0x50ull, 0x0ull);
    {   /* 00670948 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670949u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00670949 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0067094cu, 1u, 0x50ull, 0x0ull);
    {   /* 0067094c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067094du, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0067094d LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00670950u, 1u, 0x50ull, 0x0ull);
    {   /* 00670950 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670951u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00670951 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00670954u, 1u, 0x50ull, 0x0ull);
    {   /* 00670954 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670955u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00670955 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00670958u, 1u, 0x50ull, 0x0ull);
    {   /* 00670958 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670959u, 1u, 0x56ull, 0x0ull);
    {   /* 00670959 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067095au, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0067095a LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00670960u, 1u, 0x50ull, 0x0ull);
    {   /* 00670960 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670961u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00670961 MOV ECX,EBX */
    s3_instruction(c, 0x00670963u, 5u, 0xffdb6243e8ull, 0x0ull);
    {   /* 00670963 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x670968u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x00670968u);
    s3_instruction(c, 0x00670968u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 00670968 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0067096eu, 1u, 0x50ull, 0x0ull);
    {   /* 0067096e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067096fu, 5u, 0xffd91fa9e8ull, 0x0ull);
    {   /* 0067096f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x670974u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00670974u);
    s3_instruction(c, 0x00670974u, 2u, 0xc085ull, 0x0ull);
    {   /* 00670974 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670976u, 1u, 0x59ull, 0x0ull);
    {   /* 00670976 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00670977u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0067097f; }  /* 00670977 JGE 0x67097f */
    s3_instruction(c, 0x00670979u, 1u, 0x50ull, 0x0ull);
    {   /* 00670979 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067097au, 5u, 0x3ef465e8ull, 0x0ull);
    {   /* 0067097a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x67097fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0067097fu);
L_0067097f: ;
    s3_instruction(c, 0x0067097fu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0067097f LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00670982u, 1u, 0x50ull, 0x0ull);
    {   /* 00670982 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670983u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00670983 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00670987u, 5u, 0xffd91f91e8ull, 0x0ull);
    {   /* 00670987 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x67098cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0067098cu);
    s3_instruction(c, 0x0067098cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0067098c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067098eu, 1u, 0x59ull, 0x0ull);
    {   /* 0067098e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0067098fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00670997; }  /* 0067098f JGE 0x670997 */
    s3_instruction(c, 0x00670991u, 1u, 0x50ull, 0x0ull);
    {   /* 00670991 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670992u, 5u, 0x3ef44de8ull, 0x0ull);
    {   /* 00670992 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x670997u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00670997u);
L_00670997: ;
    s3_instruction(c, 0x00670997u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00670997 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0067099au, 1u, 0x50ull, 0x0ull);
    {   /* 0067099a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067099bu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0067099b MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0067099fu, 5u, 0xffd91f79e8ull, 0x0ull);
    {   /* 0067099f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6709a4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006709a4u);
    s3_instruction(c, 0x006709a4u, 2u, 0xc085ull, 0x0ull);
    {   /* 006709a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006709a6u, 1u, 0x59ull, 0x0ull);
    {   /* 006709a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006709a7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006709af; }  /* 006709a7 JGE 0x6709af */
    s3_instruction(c, 0x006709a9u, 1u, 0x50ull, 0x0ull);
    {   /* 006709a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006709aau, 5u, 0x3ef435e8ull, 0x0ull);
    {   /* 006709aa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6709afu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006709afu);
L_006709af: ;
    s3_instruction(c, 0x006709afu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 006709af LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x006709b2u, 1u, 0x50ull, 0x0ull);
    {   /* 006709b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006709b3u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006709b3 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006709b7u, 5u, 0xffd91f61e8ull, 0x0ull);
    {   /* 006709b7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6709bcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006709bcu);
    s3_instruction(c, 0x006709bcu, 2u, 0xc085ull, 0x0ull);
    {   /* 006709bc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006709beu, 1u, 0x59ull, 0x0ull);
    {   /* 006709be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006709bfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006709c7; }  /* 006709bf JGE 0x6709c7 */
    s3_instruction(c, 0x006709c1u, 1u, 0x50ull, 0x0ull);
    {   /* 006709c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006709c2u, 5u, 0x3ef41de8ull, 0x0ull);
    {   /* 006709c2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6709c7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006709c7u);
L_006709c7: ;
    s3_instruction(c, 0x006709c7u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 006709c7 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x006709cau, 1u, 0x50ull, 0x0ull);
    {   /* 006709ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006709cbu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006709cb MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006709cfu, 5u, 0xffd91f49e8ull, 0x0ull);
    {   /* 006709cf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6709d4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006709d4u);
    s3_instruction(c, 0x006709d4u, 2u, 0xc085ull, 0x0ull);
    {   /* 006709d4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006709d6u, 1u, 0x59ull, 0x0ull);
    {   /* 006709d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006709d7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006709df; }  /* 006709d7 JGE 0x6709df */
    s3_instruction(c, 0x006709d9u, 1u, 0x50ull, 0x0ull);
    {   /* 006709d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006709dau, 5u, 0x3ef405e8ull, 0x0ull);
    {   /* 006709da CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6709dfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006709dfu);
L_006709df: ;
    s3_instruction(c, 0x006709dfu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006709df OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006709e3u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 006709e3 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x006709e6u, 1u, 0x50ull, 0x0ull);
    {   /* 006709e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006709e7u, 5u, 0xffd91f31e8ull, 0x0ull);
    {   /* 006709e7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6709ecu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006709ecu);
    s3_instruction(c, 0x006709ecu, 2u, 0xc085ull, 0x0ull);
    {   /* 006709ec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006709eeu, 1u, 0x59ull, 0x0ull);
    {   /* 006709ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006709efu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006709f7; }  /* 006709ef JGE 0x6709f7 */
    s3_instruction(c, 0x006709f1u, 1u, 0x50ull, 0x0ull);
    {   /* 006709f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006709f2u, 5u, 0x3ef3ede8ull, 0x0ull);
    {   /* 006709f2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6709f7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006709f7u);
L_006709f7: ;
    s3_instruction(c, 0x006709f7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 006709f7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006709fau, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006709fa MOV EAX,ECX */
    s3_instruction(c, 0x006709fcu, 6u, 0x94872bull, 0x0ull);
    {   /* 006709fc SUB EAX,dword ptr [EDI + 0x94] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x94u));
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
    s3_instruction(c, 0x00670a02u, 3u, 0x64f883ull, 0x0ull);
    {   /* 00670a02 CMP EAX,0x64 */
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
    s3_instruction(c, 0x00670a05u, 2u, 0x297cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00670a30; }  /* 00670a05 JL 0x670a30 */
    s3_instruction(c, 0x00670a07u, 6u, 0x9087ffull, 0x0ull);
    {   /* 00670a07 INC dword ptr [EDI + 0x90] */
        uint32_t ad_ = (c->r[7] + 0x90u);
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
    s3_instruction(c, 0x00670a0du, 6u, 0x90878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x90u));  /* 00670a0d MOV EAX,dword ptr [EDI + 0x90] */
    s3_instruction(c, 0x00670a13u, 6u, 0x98b78bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x98u));  /* 00670a13 MOV ESI,dword ptr [EDI + 0x98] */
    s3_instruction(c, 0x00670a19u, 6u, 0x4fc9f8bull, 0x0ull);
    c->r[3] = rd32((c->r[7] + 0x4fcu));  /* 00670a19 MOV EBX,dword ptr [EDI + 0x4fc] */
    s3_instruction(c, 0x00670a1fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00670a1f CDQ */
    s3_instruction(c, 0x00670a20u, 4u, 0xfcb37cf7ull, 0x0ull);
    idiv32(c, (uint32_t)(rd32((c->r[3] + c->r[6] * 4u + 0xfffffffcu))), 0x670a20u);  /* 00670a20 IDIV dword ptr [EBX + ESI*0x4 + -0x4] */
    s3_instruction(c, 0x00670a24u, 6u, 0x948f89ull, 0x0ull);
    wr32((c->r[7] + 0x94u), (uint32_t)(c->r[1]));  /* 00670a24 MOV dword ptr [EDI + 0x94],ECX */
    s3_instruction(c, 0x00670a2au, 6u, 0x909789ull, 0x0ull);
    wr32((c->r[7] + 0x90u), (uint32_t)(c->r[2]));  /* 00670a2a MOV dword ptr [EDI + 0x90],EDX */
L_00670a30: ;
    s3_instruction(c, 0x00670a30u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00670a30 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00670a33u, 1u, 0x5full, 0x0ull);
    {   /* 00670a33 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00670a34u, 1u, 0x5eull, 0x0ull);
    {   /* 00670a34 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00670a35u, 1u, 0x5bull, 0x0ull);
    {   /* 00670a35 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00670a36u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00670a36 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00670a3du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00670a3d LEAVE */
    s3_instruction(c, 0x00670a3eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00670a3e RET */
}
void fn_00670a3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00670a3fu, 5u, 0xaa2058b8ull, 0x0ull);
    c->r[0] = 0xaa2058u;  /* 00670a3f MOV EAX,0xaa2058 */
    s3_instruction(c, 0x00670a44u, 5u, 0x3f014fe8ull, 0x0ull);
    {   /* 00670a44 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x670a49u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00670a49u);
    s3_instruction(c, 0x00670a49u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 00670a49 SUB ESP,0x14 */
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
    s3_instruction(c, 0x00670a4cu, 1u, 0x53ull, 0x0ull);
    {   /* 00670a4c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670a4du, 1u, 0x56ull, 0x0ull);
    {   /* 00670a4d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670a4eu, 1u, 0x57ull, 0x0ull);
    {   /* 00670a4e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670a4fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00670a4f MOV ESI,ECX */
    s3_instruction(c, 0x00670a51u, 5u, 0x316801e8ull, 0x0ull);
    {   /* 00670a51 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x670a56u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00670a56u);
    s3_instruction(c, 0x00670a56u, 6u, 0x9c968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x9cu));  /* 00670a56 MOV EDX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x00670a5cu, 6u, 0xa09603ull, 0x0ull);
    {   /* 00670a5c ADD EDX,dword ptr [ESI + 0xa0] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[6] + 0xa0u));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670a62u, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 00670a62 LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x00670a68u, 2u, 0xc23bull, 0x0ull);
    {   /* 00670a68 CMP EAX,EDX */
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
    s3_instruction(c, 0x00670a6au, 6u, 0x1178c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00670b87; }  /* 00670a6a JL 0x670b87 */
    s3_instruction(c, 0x00670a70u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00670a70 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670a72u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00670a72 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x00670a74u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00670a74 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00670a77u, 6u, 0x188868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x188u));  /* 00670a77 MOV EAX,dword ptr [ESI + 0x188] */
    s3_instruction(c, 0x00670a7du, 3u, 0x1470ffull, 0x0ull);
    {   /* 00670a7d PUSH dword ptr [EAX + 0x14] */
        uint32_t v_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670a80u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00670a80 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00670a83u, 1u, 0x50ull, 0x0ull);
    {   /* 00670a83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670a84u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00670a84 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00670a87u, 5u, 0xffe776c6e8ull, 0x0ull);
    {   /* 00670a87 CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x670a8cu);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x00670a8cu);
    s3_instruction(c, 0x00670a8cu, 1u, 0x59ull, 0x0ull);
    {   /* 00670a8c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00670a8du, 1u, 0x59ull, 0x0ull);
    {   /* 00670a8d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00670a8eu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00670a8e MOV EDI,EAX */
    s3_instruction(c, 0x00670a90u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00670a90 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00670a93u, 5u, 0x3ba68ull, 0x0ull);
    {   /* 00670a93 PUSH 0x3ba */
        uint32_t v_ = 0x3bau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670a98u, 1u, 0x50ull, 0x0ull);
    {   /* 00670a98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670a99u, 5u, 0x12dd67e8ull, 0x0ull);
    {   /* 00670a99 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x670a9eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00670a9eu);
    s3_instruction(c, 0x00670a9eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00670a9e MOV ECX,EAX */
    s3_instruction(c, 0x00670aa0u, 5u, 0xffd957ede8ull, 0x0ull);
    {   /* 00670aa0 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x670aa5u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00670aa5u);
    s3_instruction(c, 0x00670aa5u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00670aa5 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00670aa7u, 2u, 0xc33bull, 0x0ull);
    {   /* 00670aa7 CMP EAX,EBX */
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
    s3_instruction(c, 0x00670aa9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00670aa9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00670aadu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00670ab3; }  /* 00670aad JE 0x670ab3 */
    s3_instruction(c, 0x00670aafu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00670aaf MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00670ab1u, 2u, 0x2ebull, 0x0ull);
    goto L_00670ab5;  /* 00670ab1 JMP 0x670ab5 */
L_00670ab3: ;
    s3_instruction(c, 0x00670ab3u, 2u, 0xc033ull, 0x0ull);
    {   /* 00670ab3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00670ab5: ;
    s3_instruction(c, 0x00670ab5u, 1u, 0x57ull, 0x0ull);
    {   /* 00670ab5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670ab6u, 1u, 0x50ull, 0x0ull);
    {   /* 00670ab6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670ab7u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00670ab7 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00670abau, 1u, 0x50ull, 0x0ull);
    {   /* 00670aba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670abbu, 5u, 0xffda5d61e8ull, 0x0ull);
    {   /* 00670abb CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x670ac0u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x00670ac0u);
    s3_instruction(c, 0x00670ac0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00670ac0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00670ac3u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00670ac3 ADD ESP,0xc */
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
    s3_instruction(c, 0x00670ac6u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00670ac6 CMP ECX,EBX */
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
    s3_instruction(c, 0x00670ac8u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00670ac8 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00670acbu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00670ad2; }  /* 00670acb JE 0x670ad2 */
    s3_instruction(c, 0x00670acdu, 5u, 0xffd923d3e8ull, 0x0ull);
    {   /* 00670acd CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x670ad2u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00670ad2u);
L_00670ad2: ;
    s3_instruction(c, 0x00670ad2u, 2u, 0x16aull, 0x0ull);
    {   /* 00670ad2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670ad4u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00670ad4 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00670ad7u, 1u, 0x50ull, 0x0ull);
    {   /* 00670ad7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670ad8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00670ad8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00670adbu, 7u, 0x2fec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2fu));  /* 00670adb MOV dword ptr [EBP + -0x14],0x2f */
    s3_instruction(c, 0x00670ae2u, 5u, 0xffe1e46ae8ull, 0x0ull);
    {   /* 00670ae2 CALL 0x48ef51 */
        c->r[4] -= 4; wr32(c->r[4], 0x670ae7u);
        recomp_call(c, 0x48ef51u);
    }
    s3_verify_return(c, 0x00670ae7u);
    s3_instruction(c, 0x00670ae7u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00670ae7 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00670aeau, 5u, 0xc0368ull, 0x0ull);
    {   /* 00670aea PUSH 0xc03 */
        uint32_t v_ = 0xc03u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670aefu, 1u, 0x50ull, 0x0ull);
    {   /* 00670aef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670af0u, 5u, 0x12dd10e8ull, 0x0ull);
    {   /* 00670af0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x670af5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00670af5u);
    s3_instruction(c, 0x00670af5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00670af5 MOV ECX,EAX */
    s3_instruction(c, 0x00670af7u, 5u, 0xffd95796e8ull, 0x0ull);
    {   /* 00670af7 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x670afcu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00670afcu);
    s3_instruction(c, 0x00670afcu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00670afc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00670afeu, 2u, 0xc33bull, 0x0ull);
    {   /* 00670afe CMP EAX,EBX */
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
    s3_instruction(c, 0x00670b00u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00670b00 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00670b04u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00670b0a; }  /* 00670b04 JE 0x670b0a */
    s3_instruction(c, 0x00670b06u, 2u, 0x388bull, 0x0ull);
    c->r[7] = rd32(c->r[0]);  /* 00670b06 MOV EDI,dword ptr [EAX] */
    s3_instruction(c, 0x00670b08u, 2u, 0x2ebull, 0x0ull);
    goto L_00670b0c;  /* 00670b08 JMP 0x670b0c */
L_00670b0a: ;
    s3_instruction(c, 0x00670b0au, 2u, 0xff33ull, 0x0ull);
    {   /* 00670b0a XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00670b0c: ;
    s3_instruction(c, 0x00670b0cu, 1u, 0x57ull, 0x0ull);
    {   /* 00670b0c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670b0du, 5u, 0x3f04d5e8ull, 0x0ull);
    {   /* 00670b0d CALL 0xa60fe7 */
        c->r[4] -= 4; wr32(c->r[4], 0x670b12u);
        recomp_call(c, 0xa60fe7u);
    }
    s3_verify_return(c, 0x00670b12u);
    s3_instruction(c, 0x00670b12u, 1u, 0x59ull, 0x0ull);
    {   /* 00670b12 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00670b13u, 1u, 0x50ull, 0x0ull);
    {   /* 00670b13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670b14u, 1u, 0x57ull, 0x0ull);
    {   /* 00670b14 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670b15u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00670b15 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00670b18u, 5u, 0xffe1e434e8ull, 0x0ull);
    {   /* 00670b18 CALL 0x48ef51 */
        c->r[4] -= 4; wr32(c->r[4], 0x670b1du);
        recomp_call(c, 0x48ef51u);
    }
    s3_verify_return(c, 0x00670b1du);
    s3_instruction(c, 0x00670b1du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00670b1d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00670b20u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00670b20 CMP ECX,EBX */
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
    s3_instruction(c, 0x00670b22u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00670b22 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00670b25u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00670b2f; }  /* 00670b25 JE 0x670b2f */
    s3_instruction(c, 0x00670b27u, 5u, 0xffd92379e8ull, 0x0ull);
    {   /* 00670b27 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x670b2cu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00670b2cu);
    s3_instruction(c, 0x00670b2cu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00670b2c MOV dword ptr [EBP + -0x14],EBX */
L_00670b2f: ;
    s3_instruction(c, 0x00670b2fu, 6u, 0x4c0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4c0u));  /* 00670b2f MOV EAX,dword ptr [ESI + 0x4c0] */
    s3_instruction(c, 0x00670b35u, 2u, 0xc33bull, 0x0ull);
    {   /* 00670b35 CMP EAX,EBX */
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
    s3_instruction(c, 0x00670b37u, 1u, 0x51ull, 0x0ull);
    {   /* 00670b37 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670b38u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00670b38 MOV ECX,ESP */
    s3_instruction(c, 0x00670b3au, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00670b3a MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00670b3du, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00670b3d MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x00670b3fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00670b47; }  /* 00670b3f JE 0x670b47 */
    s3_instruction(c, 0x00670b41u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00670b41 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00670b43u, 1u, 0x50ull, 0x0ull);
    {   /* 00670b43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670b44u, 3u, 0x451ffull, 0x0ull);
    {   /* 00670b44 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x670b47u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00670b47u);
L_00670b47: ;
    s3_instruction(c, 0x00670b47u, 1u, 0x51ull, 0x0ull);
    {   /* 00670b47 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670b48u, 6u, 0x120c681ull, 0x0ull);
    {   /* 00670b48 ADD ESI,0x120 */
        uint32_t a_ = c->r[6], b_ = 0x120u;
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
    s3_instruction(c, 0x00670b4eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00670b4e MOV ECX,ESP */
    s3_instruction(c, 0x00670b50u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00670b50 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00670b53u, 1u, 0x56ull, 0x0ull);
    {   /* 00670b53 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670b54u, 5u, 0xffdd43a1e8ull, 0x0ull);
    {   /* 00670b54 CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x670b59u);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x00670b59u);
    s3_instruction(c, 0x00670b59u, 1u, 0x51ull, 0x0ull);
    {   /* 00670b59 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670b5au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00670b5a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00670b5du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00670b5d MOV ECX,ESP */
    s3_instruction(c, 0x00670b5fu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00670b5f MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00670b62u, 1u, 0x50ull, 0x0ull);
    {   /* 00670b62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670b63u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00670b63 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00670b67u, 5u, 0xffdd4435e8ull, 0x0ull);
    {   /* 00670b67 CALL 0x444fa1 */
        c->r[4] -= 4; wr32(c->r[4], 0x670b6cu);
        recomp_call(c, 0x444fa1u);
    }
    s3_verify_return(c, 0x00670b6cu);
    s3_instruction(c, 0x00670b6cu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00670b6c MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00670b6fu, 5u, 0xffdc2148e8ull, 0x0ull);
    {   /* 00670b6f CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x670b74u);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x00670b74u);
    s3_instruction(c, 0x00670b74u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00670b74 MOV ECX,EAX */
    s3_instruction(c, 0x00670b76u, 5u, 0xffdcbccee8ull, 0x0ull);
    {   /* 00670b76 CALL 0x43c849 */
        c->r[4] -= 4; wr32(c->r[4], 0x670b7bu);
        CALL_FN(0043c849);
    }
    s3_verify_return(c, 0x00670b7bu);
    s3_instruction(c, 0x00670b7bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00670b7b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670b7fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00670b7f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00670b82u, 5u, 0xffd91ad7e8ull, 0x0ull);
    {   /* 00670b82 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x670b87u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00670b87u);
L_00670b87: ;
    s3_instruction(c, 0x00670b87u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00670b87 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00670b8au, 1u, 0x5full, 0x0ull);
    {   /* 00670b8a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00670b8bu, 1u, 0x5eull, 0x0ull);
    {   /* 00670b8b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00670b8cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00670b8c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00670b93u, 1u, 0x5bull, 0x0ull);
    {   /* 00670b93 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00670b94u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00670b94 LEAVE */
    s3_instruction(c, 0x00670b95u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00670b95 RET */
}
void fn_00670b96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00670b96u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00670b96 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00670b9au, 6u, 0x98813bull, 0x0ull);
    {   /* 00670b9a CMP EAX,dword ptr [ECX + 0x98] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x98u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670ba0u, 6u, 0x98918dull, 0x0ull);
    c->r[2] = (c->r[1] + 0x98u);  /* 00670ba0 LEA EDX,dword ptr [ECX + 0x98] */
    s3_instruction(c, 0x00670ba6u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00670bbd; }  /* 00670ba6 JE 0x670bbd */
    s3_instruction(c, 0x00670ba8u, 7u, 0x90a183ull, 0x0ull);
    {   /* 00670ba8 AND dword ptr [ECX + 0x90],0x0 */
        uint32_t ad_ = (c->r[1] + 0x90u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670bafu, 6u, 0x504813bull, 0x0ull);
    {   /* 00670baf CMP EAX,dword ptr [ECX + 0x504] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x504u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670bb5u, 2u, 0x67full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00670bbd; }  /* 00670bb5 JG 0x670bbd */
    s3_instruction(c, 0x00670bb7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00670bb7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670bb9u, 2u, 0x27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00670bbd; }  /* 00670bb9 JL 0x670bbd */
    s3_instruction(c, 0x00670bbbu, 2u, 0x289ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[0]));  /* 00670bbb MOV dword ptr [EDX],EAX */
L_00670bbd: ;
    s3_instruction(c, 0x00670bbdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00670bbd RET 0x4 */
}
void fn_00670bc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00670bc0u, 6u, 0x188818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x188u));  /* 00670bc0 MOV EAX,dword ptr [ECX + 0x188] */
    s3_instruction(c, 0x00670bc6u, 7u, 0x208b883ull, 0x0ull);
    {   /* 00670bc6 CMP dword ptr [EAX + 0x208],0x0 */
        uint32_t ad_ = (c->r[0] + 0x208u);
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
    s3_instruction(c, 0x00670bcdu, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00670c01; }  /* 00670bcd JE 0x670c01 */
    s3_instruction(c, 0x00670bcfu, 6u, 0x210888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x210u));  /* 00670bcf MOV ECX,dword ptr [EAX + 0x210] */
    s3_instruction(c, 0x00670bd5u, 2u, 0xc985ull, 0x0ull);
    {   /* 00670bd5 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670bd7u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00670bfc; }  /* 00670bd7 JE 0x670bfc */
    s3_instruction(c, 0x00670bd9u, 4u, 0xfc7983ull, 0x0ull);
    {   /* 00670bd9 CMP dword ptr [ECX + -0x4],0x0 */
        uint32_t ad_ = (c->r[1] + 0xfffffffcu);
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
    s3_instruction(c, 0x00670bddu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00670bfc; }  /* 00670bdd JE 0x670bfc */
    s3_instruction(c, 0x00670bdfu, 2u, 0xd233ull, 0x0ull);
    {   /* 00670bdf XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00670be1: ;
    s3_instruction(c, 0x00670be1u, 6u, 0x210888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x210u));  /* 00670be1 MOV ECX,dword ptr [EAX + 0x210] */
    s3_instruction(c, 0x00670be7u, 2u, 0xc985ull, 0x0ull);
    {   /* 00670be7 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670be9u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00670c01; }  /* 00670be9 JE 0x670c01 */
    s3_instruction(c, 0x00670bebu, 3u, 0xfc513bull, 0x0ull);
    {   /* 00670beb CMP EDX,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670beeu, 2u, 0x1173ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00670c01; }  /* 00670bee JAE 0x670c01 */
    s3_instruction(c, 0x00670bf0u, 3u, 0x910c8bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + c->r[2] * 4u));  /* 00670bf0 MOV ECX,dword ptr [ECX + EDX*0x4] */
    s3_instruction(c, 0x00670bf3u, 4u, 0x4244c3bull, 0x0ull);
    {   /* 00670bf3 CMP ECX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670bf7u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00670bfc; }  /* 00670bf7 JE 0x670bfc */
    s3_instruction(c, 0x00670bf9u, 1u, 0x42ull, 0x0ull);
    {   /* 00670bf9 INC EDX */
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
    s3_instruction(c, 0x00670bfau, 2u, 0xe5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00670be1;  /* 00670bfa JMP 0x670be1 */
L_00670bfc: ;
    s3_instruction(c, 0x00670bfcu, 2u, 0x16aull, 0x0ull);
    {   /* 00670bfc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670bfeu, 1u, 0x58ull, 0x0ull);
    {   /* 00670bfe POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00670bffu, 2u, 0x2ebull, 0x0ull);
    goto L_00670c03;  /* 00670bff JMP 0x670c03 */
L_00670c01: ;
    s3_instruction(c, 0x00670c01u, 2u, 0xc033ull, 0x0ull);
    {   /* 00670c01 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00670c03: ;
    s3_instruction(c, 0x00670c03u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00670c03 RET 0x4 */
}
void fn_00670c63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00670c63u, 5u, 0xaa208cb8ull, 0x0ull);
    c->r[0] = 0xaa208cu;  /* 00670c63 MOV EAX,0xaa208c */
    s3_instruction(c, 0x00670c68u, 5u, 0x3eff2be8ull, 0x0ull);
    {   /* 00670c68 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x670c6du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00670c6du);
    s3_instruction(c, 0x00670c6du, 3u, 0x44ec83ull, 0x0ull);
    {   /* 00670c6d SUB ESP,0x44 */
        uint32_t a_ = c->r[4], b_ = 0x44u;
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
    s3_instruction(c, 0x00670c70u, 1u, 0x53ull, 0x0ull);
    {   /* 00670c70 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670c71u, 1u, 0x56ull, 0x0ull);
    {   /* 00670c71 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670c72u, 1u, 0x57ull, 0x0ull);
    {   /* 00670c72 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670c73u, 3u, 0x147d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x14u));  /* 00670c73 MOV EDI,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00670c76u, 2u, 0xff85ull, 0x0ull);
    {   /* 00670c76 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670c78u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00670c78 MOV ESI,ECX */
    s3_instruction(c, 0x00670c7au, 6u, 0x2b0840full, 0x0ull);
    if (c->eflags_zf) { goto L_00670f30; }  /* 00670c7a JE 0x670f30 */
    s3_instruction(c, 0x00670c80u, 6u, 0x3288f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x328u));  /* 00670c80 MOV ECX,dword ptr [EDI + 0x328] */
    s3_instruction(c, 0x00670c86u, 6u, 0x328868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x328u));  /* 00670c86 MOV EAX,dword ptr [ESI + 0x328] */
    s3_instruction(c, 0x00670c8cu, 2u, 0xc133ull, 0x0ull);
    {   /* 00670c8c XOR EAX,ECX */
        uint32_t r_ = (c->r[0] ^ c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670c8eu, 6u, 0x29c840full, 0x0ull);
    if (c->eflags_zf) { goto L_00670f30; }  /* 00670c8e JE 0x670f30 */
    s3_instruction(c, 0x00670c94u, 5u, 0x3165bee8ull, 0x0ull);
    {   /* 00670c94 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x670c99u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00670c99u);
    s3_instruction(c, 0x00670c99u, 6u, 0x46c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x46cu);  /* 00670c99 LEA ECX,dword ptr [ESI + 0x46c] */
    s3_instruction(c, 0x00670c9fu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00670c9f MOV EDX,EAX */
    s3_instruction(c, 0x00670ca1u, 2u, 0x112bull, 0x0ull);
    {   /* 00670ca1 SUB EDX,dword ptr [ECX] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x00670ca3u, 6u, 0x7d0fa81ull, 0x0ull);
    {   /* 00670ca3 CMP EDX,0x7d0 */
        uint32_t a_ = c->r[2], b_ = 0x7d0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670ca9u, 6u, 0x2818c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00670f30; }  /* 00670ca9 JL 0x670f30 */
    s3_instruction(c, 0x00670cafu, 3u, 0x1875ffull, 0x0ull);
    {   /* 00670caf PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670cb2u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00670cb2 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x00670cb4u, 6u, 0x1888f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x188u));  /* 00670cb4 MOV ECX,dword ptr [EDI + 0x188] */
    s3_instruction(c, 0x00670cbau, 6u, 0xbe79181d8bull, 0x0ull);
    c->r[3] = rd32(0xbe7918u);  /* 00670cba MOV EBX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00670cc0u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 00670cc0 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x00670cc3u, 5u, 0xffeb91b3e8ull, 0x0ull);
    {   /* 00670cc3 CALL 0x529e7b */
        c->r[4] -= 4; wr32(c->r[4], 0x670cc8u);
        recomp_call(c, 0x529e7bu);
    }
    s3_verify_return(c, 0x00670cc8u);
    s3_instruction(c, 0x00670cc8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00670cc8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670ccau, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 00670cca MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x00670ccdu, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00670cf0; }  /* 00670ccd JE 0x670cf0 */
    s3_instruction(c, 0x00670ccfu, 4u, 0x1c7883ull, 0x0ull);
    {   /* 00670ccf CMP dword ptr [EAX + 0x1c],0x0 */
        uint32_t ad_ = (c->r[0] + 0x1cu);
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
    s3_instruction(c, 0x00670cd3u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00670cf0; }  /* 00670cd3 JE 0x670cf0 */
    s3_instruction(c, 0x00670cd5u, 6u, 0x1a0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1a0u);  /* 00670cd5 LEA EAX,dword ptr [ESI + 0x1a0] */
    s3_instruction(c, 0x00670cdbu, 1u, 0x50ull, 0x0ull);
    {   /* 00670cdb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670cdcu, 6u, 0x1a0878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x1a0u);  /* 00670cdc LEA EAX,dword ptr [EDI + 0x1a0] */
    s3_instruction(c, 0x00670ce2u, 1u, 0x50ull, 0x0ull);
    {   /* 00670ce2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670ce3u, 6u, 0x34308b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x3430u);  /* 00670ce3 LEA ECX,dword ptr [EBX + 0x3430] */
    s3_instruction(c, 0x00670ce9u, 5u, 0x121f13e8ull, 0x0ull);
    {   /* 00670ce9 CALL 0x792c01 */
        c->r[4] -= 4; wr32(c->r[4], 0x670ceeu);
        CALL_FN(00792c01);
    }
    s3_verify_return(c, 0x00670ceeu);
    s3_instruction(c, 0x00670ceeu, 2u, 0x19ebull, 0x0ull);
    goto L_00670d09;  /* 00670cee JMP 0x670d09 */
L_00670cf0: ;
    s3_instruction(c, 0x00670cf0u, 6u, 0x1a0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1a0u);  /* 00670cf0 LEA EAX,dword ptr [ESI + 0x1a0] */
    s3_instruction(c, 0x00670cf6u, 1u, 0x50ull, 0x0ull);
    {   /* 00670cf6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670cf7u, 6u, 0x1a0878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x1a0u);  /* 00670cf7 LEA EAX,dword ptr [EDI + 0x1a0] */
    s3_instruction(c, 0x00670cfdu, 1u, 0x50ull, 0x0ull);
    {   /* 00670cfd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670cfeu, 6u, 0x34308b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x3430u);  /* 00670cfe LEA ECX,dword ptr [EBX + 0x3430] */
    s3_instruction(c, 0x00670d04u, 5u, 0x121dd8e8ull, 0x0ull);
    {   /* 00670d04 CALL 0x792ae1 */
        c->r[4] -= 4; wr32(c->r[4], 0x670d09u);
        CALL_FN(00792ae1);
    }
    s3_verify_return(c, 0x00670d09u);
L_00670d09: ;
    s3_instruction(c, 0x00670d09u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00670d09 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670d0bu, 3u, 0x145d39ull, 0x0ull);
    {   /* 00670d0b CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x00670d0eu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00670d0e MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00670d11u, 6u, 0x11c840full, 0x0ull);
    if (c->eflags_zf) { goto L_00670e33; }  /* 00670d11 JE 0x670e33 */
    s3_instruction(c, 0x00670d17u, 2u, 0x16aull, 0x0ull);
    {   /* 00670d17 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670d19u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00670d19 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00670d1cu, 1u, 0x50ull, 0x0ull);
    {   /* 00670d1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670d1du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00670d1d MOV ECX,ESI */
    s3_instruction(c, 0x00670d1fu, 5u, 0xffff3835e8ull, 0x0ull);
    {   /* 00670d1f CALL 0x664559 */
        c->r[4] -= 4; wr32(c->r[4], 0x670d24u);
        recomp_call(c, 0x664559u);
    }
    s3_verify_return(c, 0x00670d24u);
    s3_instruction(c, 0x00670d24u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00670d24 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00670d27u, 3u, 0xc85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffc8u));  /* 00670d27 MOV EBX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00670d2au, 2u, 0xd82bull, 0x0ull);
    {   /* 00670d2a SUB EBX,EAX */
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
    s3_instruction(c, 0x00670d2cu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00670d2c MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00670d2fu, 5u, 0xbedd38b9ull, 0x0ull);
    c->r[1] = 0xbedd38u;  /* 00670d2f MOV ECX,0xbedd38 */
    s3_instruction(c, 0x00670d34u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00670d47; }  /* 00670d34 JE 0x670d47 */
    s3_instruction(c, 0x00670d36u, 5u, 0xffda58b1e8ull, 0x0ull);
    {   /* 00670d36 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x670d3bu);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x00670d3bu);
    s3_instruction(c, 0x00670d3bu, 2u, 0xd233ull, 0x0ull);
    {   /* 00670d3b XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670d3du, 2u, 0xf3f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[3]), 0x670d3du);  /* 00670d3d DIV EBX */
    s3_instruction(c, 0x00670d3fu, 3u, 0xf05503ull, 0x0ull);
    {   /* 00670d3f ADD EDX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xfffffff0u));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670d42u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 00670d42 MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x00670d45u, 2u, 0x8ebull, 0x0ull);
    goto L_00670d4f;  /* 00670d45 JMP 0x670d4f */
L_00670d47: ;
    s3_instruction(c, 0x00670d47u, 5u, 0xffda58a0e8ull, 0x0ull);
    {   /* 00670d47 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x670d4cu);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x00670d4cu);
    s3_instruction(c, 0x00670d4cu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00670d4c MOV dword ptr [EBP + -0x10],EAX */
L_00670d4f: ;
    s3_instruction(c, 0x00670d4fu, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 00670d4f MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00670d52u, 3u, 0xcc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffccu));  /* 00670d52 MOV EBX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00670d55u, 2u, 0xd82bull, 0x0ull);
    {   /* 00670d55 SUB EBX,EAX */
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
    s3_instruction(c, 0x00670d57u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00670d57 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00670d5au, 5u, 0xbedd38b9ull, 0x0ull);
    c->r[1] = 0xbedd38u;  /* 00670d5a MOV ECX,0xbedd38 */
    s3_instruction(c, 0x00670d5fu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00670d71; }  /* 00670d5f JE 0x670d71 */
    s3_instruction(c, 0x00670d61u, 5u, 0xffda5886e8ull, 0x0ull);
    {   /* 00670d61 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x670d66u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x00670d66u);
    s3_instruction(c, 0x00670d66u, 2u, 0xd233ull, 0x0ull);
    {   /* 00670d66 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670d68u, 2u, 0xf3f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[3]), 0x670d68u);  /* 00670d68 DIV EBX */
    s3_instruction(c, 0x00670d6au, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 00670d6a MOV EBX,EDX */
    s3_instruction(c, 0x00670d6cu, 3u, 0xec5d03ull, 0x0ull);
    {   /* 00670d6c ADD EBX,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xffffffecu));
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
    s3_instruction(c, 0x00670d6fu, 2u, 0x7ebull, 0x0ull);
    goto L_00670d78;  /* 00670d6f JMP 0x670d78 */
L_00670d71: ;
    s3_instruction(c, 0x00670d71u, 5u, 0xffda5876e8ull, 0x0ull);
    {   /* 00670d71 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x670d76u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x00670d76u);
    s3_instruction(c, 0x00670d76u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00670d76 MOV EBX,EAX */
L_00670d78: ;
    s3_instruction(c, 0x00670d78u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00670d78 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00670d7bu, 5u, 0xc00614a468ull, 0x0ull);
    {   /* 00670d7b PUSH 0xc00614a4 */
        uint32_t v_ = 0xc00614a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670d80u, 2u, 0xc033ull, 0x0ull);
    {   /* 00670d80 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670d82u, 6u, 0x848139ull, 0x0ull);
    {   /* 00670d82 CMP dword ptr [ECX + 0x84],EAX */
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
    s3_instruction(c, 0x00670d88u, 1u, 0x51ull, 0x0ull);
    {   /* 00670d88 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670d89u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00670d89 MOV ECX,ESP */
    s3_instruction(c, 0x00670d8bu, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00670dbd; }  /* 00670d8b JE 0x670dbd */
    s3_instruction(c, 0x00670d8du, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00670d8d MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00670d90u, 1u, 0x50ull, 0x0ull);
    {   /* 00670d90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670d91u, 5u, 0xffdc1e7ae8ull, 0x0ull);
    {   /* 00670d91 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x670d96u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x00670d96u);
    s3_instruction(c, 0x00670d96u, 2u, 0xc033ull, 0x0ull);
    {   /* 00670d96 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670d98u, 1u, 0x50ull, 0x0ull);
    {   /* 00670d98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670d99u, 1u, 0x50ull, 0x0ull);
    {   /* 00670d99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670d9au, 1u, 0x51ull, 0x0ull);
    {   /* 00670d9a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670d9bu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00670d9b MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00670d9eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00670d9e MOV EAX,ESP */
    s3_instruction(c, 0x00670da0u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00670da0 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00670da3u, 1u, 0x50ull, 0x0ull);
    {   /* 00670da3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670da4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00670da4 MOV ECX,ESI */
    s3_instruction(c, 0x00670da6u, 5u, 0xffff9747e8ull, 0x0ull);
    {   /* 00670da6 CALL 0x66a4f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x670dabu);
        recomp_call(c, 0x66a4f2u);
    }
    s3_verify_return(c, 0x00670dabu);
    s3_instruction(c, 0x00670dabu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00670dab OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670dafu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00670daf MOV ECX,ESI */
    s3_instruction(c, 0x00670db1u, 5u, 0xffff322ce8ull, 0x0ull);
    {   /* 00670db1 CALL 0x663fe2 */
        c->r[4] -= 4; wr32(c->r[4], 0x670db6u);
        recomp_call(c, 0x663fe2u);
    }
    s3_verify_return(c, 0x00670db6u);
    s3_instruction(c, 0x00670db6u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00670db6 NEG EAX */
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
    s3_instruction(c, 0x00670db8u, 2u, 0xc01bull, 0x0ull);
    {   /* 00670db8 SBB EAX,EAX */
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
    s3_instruction(c, 0x00670dbau, 1u, 0x40ull, 0x0ull);
    {   /* 00670dba INC EAX */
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
    s3_instruction(c, 0x00670dbbu, 2u, 0x2debull, 0x0ull);
    goto L_00670dea;  /* 00670dbb JMP 0x670dea */
L_00670dbd: ;
    s3_instruction(c, 0x00670dbdu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00670dbd MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00670dc0u, 1u, 0x50ull, 0x0ull);
    {   /* 00670dc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670dc1u, 5u, 0xffdc1e4ae8ull, 0x0ull);
    {   /* 00670dc1 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x670dc6u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x00670dc6u);
    s3_instruction(c, 0x00670dc6u, 1u, 0x53ull, 0x0ull);
    {   /* 00670dc6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670dc7u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00670dc7 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670dcau, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00670dca MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00670dd1u, 1u, 0x51ull, 0x0ull);
    {   /* 00670dd1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670dd2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00670dd2 MOV ECX,ESP */
    s3_instruction(c, 0x00670dd4u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00670dd4 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00670dd7u, 2u, 0x6aull, 0x0ull);
    {   /* 00670dd7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670dd9u, 5u, 0xffdc1dffe8ull, 0x0ull);
    {   /* 00670dd9 CALL 0x432bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x670ddeu);
        recomp_call(c, 0x432bddu);
    }
    s3_verify_return(c, 0x00670ddeu);
    s3_instruction(c, 0x00670ddeu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00670dde OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670de2u, 2u, 0xc033ull, 0x0ull);
    {   /* 00670de2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670de4u, 3u, 0x1c4539ull, 0x0ull);
    {   /* 00670de4 CMP dword ptr [EBP + 0x1c],EAX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x00670de7u, 3u, 0xc09f0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((((!c->eflags_zf && c->eflags_sf == c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 00670de7 SETG AL */
L_00670dea: ;
    s3_instruction(c, 0x00670deau, 1u, 0x50ull, 0x0ull);
    {   /* 00670dea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670debu, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00670deb MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00670deeu, 3u, 0x78488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x78u);  /* 00670dee LEA ECX,dword ptr [EAX + 0x78] */
    s3_instruction(c, 0x00670df1u, 5u, 0xffd9a529e8ull, 0x0ull);
    {   /* 00670df1 CALL 0x40b31f */
        c->r[4] -= 4; wr32(c->r[4], 0x670df6u);
        recomp_call(c, 0x40b31fu);
    }
    s3_verify_return(c, 0x00670df6u);
    s3_instruction(c, 0x00670df6u, 1u, 0x50ull, 0x0ull);
    {   /* 00670df6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670df7u, 5u, 0xffdc1ec0e8ull, 0x0ull);
    {   /* 00670df7 CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x670dfcu);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x00670dfcu);
    s3_instruction(c, 0x00670dfcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00670dfc MOV ECX,EAX */
    s3_instruction(c, 0x00670dfeu, 5u, 0xffdc894de8ull, 0x0ull);
    {   /* 00670dfe CALL 0x439750 */
        c->r[4] -= 4; wr32(c->r[4], 0x670e03u);
        recomp_call(c, 0x439750u);
    }
    s3_verify_return(c, 0x00670e03u);
    s3_instruction(c, 0x00670e03u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00670e03 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00670e06u, 3u, 0x1470ffull, 0x0ull);
    {   /* 00670e06 PUSH dword ptr [EAX + 0x14] */
        uint32_t v_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670e09u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00670e09 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00670e0cu, 1u, 0x50ull, 0x0ull);
    {   /* 00670e0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670e0du, 5u, 0xffe77340e8ull, 0x0ull);
    {   /* 00670e0d CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x670e12u);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x00670e12u);
    s3_instruction(c, 0x00670e12u, 1u, 0x53ull, 0x0ull);
    {   /* 00670e12 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670e13u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00670e13 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670e16u, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 00670e16 MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x00670e19u, 5u, 0x3186d5e8ull, 0x0ull);
    {   /* 00670e19 CALL 0x9894f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x670e1eu);
        recomp_call(c, 0x9894f3u);
    }
    s3_verify_return(c, 0x00670e1eu);
    s3_instruction(c, 0x00670e1eu, 1u, 0x50ull, 0x0ull);
    {   /* 00670e1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670e1fu, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 00670e1f MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00670e22u, 3u, 0xbc083ull, 0x0ull);
    {   /* 00670e22 ADD EAX,0xb */
        uint32_t a_ = c->r[0], b_ = 0xbu;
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
    s3_instruction(c, 0x00670e25u, 1u, 0x50ull, 0x0ull);
    {   /* 00670e25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670e26u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00670e26 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670e29u, 5u, 0x318d73e8ull, 0x0ull);
    {   /* 00670e29 CALL 0x989ba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x670e2eu);
        recomp_call(c, 0x989ba1u);
    }
    s3_verify_return(c, 0x00670e2eu);
    s3_instruction(c, 0x00670e2eu, 3u, 0x1cc483ull, 0x0ull);
    {   /* 00670e2e ADD ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x00670e31u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00670e31 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00670e33: ;
    s3_instruction(c, 0x00670e33u, 1u, 0x53ull, 0x0ull);
    {   /* 00670e33 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670e34u, 1u, 0x53ull, 0x0ull);
    {   /* 00670e34 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670e35u, 1u, 0x53ull, 0x0ull);
    {   /* 00670e35 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670e36u, 3u, 0x875ffull, 0x0ull);
    {   /* 00670e36 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670e39u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00670e39 MOV ECX,ESI */
    s3_instruction(c, 0x00670e3bu, 5u, 0xffff8393e8ull, 0x0ull);
    {   /* 00670e3b CALL 0x6691d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x670e40u);
        recomp_call(c, 0x6691d3u);
    }
    s3_verify_return(c, 0x00670e40u);
    s3_instruction(c, 0x00670e40u, 1u, 0x53ull, 0x0ull);
    {   /* 00670e40 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670e41u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00670e41 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00670e44u, 1u, 0x50ull, 0x0ull);
    {   /* 00670e44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670e45u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00670e45 MOV ECX,ESI */
    s3_instruction(c, 0x00670e47u, 5u, 0xffff370de8ull, 0x0ull);
    {   /* 00670e47 CALL 0x664559 */
        c->r[4] -= 4; wr32(c->r[4], 0x670e4cu);
        recomp_call(c, 0x664559u);
    }
    s3_verify_return(c, 0x00670e4cu);
    s3_instruction(c, 0x00670e4cu, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 00670e4c MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00670e4fu, 3u, 0xb0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb0u));  /* 00670e4f MOV EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00670e52u, 2u, 0xc103ull, 0x0ull);
    {   /* 00670e52 ADD EAX,ECX */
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
    s3_instruction(c, 0x00670e54u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00670e54 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00670e57u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00670e57 CDQ */
    s3_instruction(c, 0x00670e58u, 2u, 0xc22bull, 0x0ull);
    {   /* 00670e58 SUB EAX,EDX */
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
    s3_instruction(c, 0x00670e5au, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00670e5a MOV EBX,EAX */
    s3_instruction(c, 0x00670e5cu, 3u, 0xb4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb4u));  /* 00670e5c MOV EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00670e5fu, 2u, 0xc103ull, 0x0ull);
    {   /* 00670e5f ADD EAX,ECX */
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
    s3_instruction(c, 0x00670e61u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00670e61 CDQ */
    s3_instruction(c, 0x00670e62u, 2u, 0xc22bull, 0x0ull);
    {   /* 00670e62 SUB EAX,EDX */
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
    s3_instruction(c, 0x00670e64u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 00670e64 SAR EAX,0x1 */
    s3_instruction(c, 0x00670e66u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00670e66 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00670e69u, 2u, 0x6aull, 0x0ull);
    {   /* 00670e69 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670e6bu, 3u, 0x4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x4u);  /* 00670e6b LEA EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00670e6eu, 1u, 0x50ull, 0x0ull);
    {   /* 00670e6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670e6fu, 2u, 0x16aull, 0x0ull);
    {   /* 00670e6f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670e71u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00670e71 MOV ECX,ESI */
    s3_instruction(c, 0x00670e73u, 2u, 0xfbd1ull, 0x0ull);
    c->r[3] = sar32_f(c, c->r[3], 0x1u);  /* 00670e73 SAR EBX,0x1 */
    s3_instruction(c, 0x00670e75u, 5u, 0xffffa6e8e8ull, 0x0ull);
    {   /* 00670e75 CALL 0x66b562 */
        c->r[4] -= 4; wr32(c->r[4], 0x670e7au);
        recomp_call(c, 0x66b562u);
    }
    s3_verify_return(c, 0x00670e7au);
    s3_instruction(c, 0x00670e7au, 5u, 0xc268ull, 0x0ull);
    {   /* 00670e7a PUSH 0xc2 */
        uint32_t v_ = 0xc2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670e7fu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00670e7f LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00670e82u, 5u, 0x7bb47e8ull, 0x0ull);
    {   /* 00670e82 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x670e87u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00670e87u);
    s3_instruction(c, 0x00670e87u, 6u, 0x184b7ffull, 0x0ull);
    {   /* 00670e87 PUSH dword ptr [EDI + 0x184] */
        uint32_t v_ = rd32((c->r[7] + 0x184u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670e8du, 6u, 0x17cc781ull, 0x0ull);
    {   /* 00670e8d ADD EDI,0x17c */
        uint32_t a_ = c->r[7], b_ = 0x17cu;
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
    s3_instruction(c, 0x00670e93u, 1u, 0x57ull, 0x0ull);
    {   /* 00670e93 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670e94u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 00670e94 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00670e9bu, 5u, 0xffe772b2e8ull, 0x0ull);
    {   /* 00670e9b CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x670ea0u);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x00670ea0u);
    s3_instruction(c, 0x00670ea0u, 1u, 0x59ull, 0x0ull);
    {   /* 00670ea0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00670ea1u, 1u, 0x59ull, 0x0ull);
    {   /* 00670ea1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00670ea2u, 1u, 0x50ull, 0x0ull);
    {   /* 00670ea2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670ea3u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00670ea3 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00670ea6u, 5u, 0xffd956fbe8ull, 0x0ull);
    {   /* 00670ea6 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x670eabu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00670eabu);
    s3_instruction(c, 0x00670eabu, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00670eab MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00670eb0u, 6u, 0x20a0b0ffull, 0x0ull);
    {   /* 00670eb0 PUSH dword ptr [EAX + 0x20a0] */
        uint32_t v_ = rd32((c->r[0] + 0x20a0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670eb6u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00670eb6 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00670eb9u, 5u, 0xffd956e8e8ull, 0x0ull);
    {   /* 00670eb9 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x670ebeu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00670ebeu);
    s3_instruction(c, 0x00670ebeu, 6u, 0x184b6ffull, 0x0ull);
    {   /* 00670ebe PUSH dword ptr [ESI + 0x184] */
        uint32_t v_ = rd32((c->r[6] + 0x184u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670ec4u, 6u, 0x17cc681ull, 0x0ull);
    {   /* 00670ec4 ADD ESI,0x17c */
        uint32_t a_ = c->r[6], b_ = 0x17cu;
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
    s3_instruction(c, 0x00670ecau, 1u, 0x56ull, 0x0ull);
    {   /* 00670eca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670ecbu, 5u, 0xffe77282e8ull, 0x0ull);
    {   /* 00670ecb CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x670ed0u);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x00670ed0u);
    s3_instruction(c, 0x00670ed0u, 1u, 0x59ull, 0x0ull);
    {   /* 00670ed0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00670ed1u, 1u, 0x59ull, 0x0ull);
    {   /* 00670ed1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00670ed2u, 1u, 0x50ull, 0x0ull);
    {   /* 00670ed2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670ed3u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00670ed3 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00670ed6u, 5u, 0xffd956cbe8ull, 0x0ull);
    {   /* 00670ed6 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x670edbu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00670edbu);
    s3_instruction(c, 0x00670edbu, 3u, 0x1875ffull, 0x0ull);
    {   /* 00670edb PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670edeu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00670ede LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00670ee1u, 5u, 0xffd95663e8ull, 0x0ull);
    {   /* 00670ee1 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x670ee6u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00670ee6u);
    s3_instruction(c, 0x00670ee6u, 3u, 0x875ffull, 0x0ull);
    {   /* 00670ee6 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670ee9u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00670ee9 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00670eecu, 5u, 0xffd956b5e8ull, 0x0ull);
    {   /* 00670eec CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x670ef1u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00670ef1u);
    s3_instruction(c, 0x00670ef1u, 4u, 0x1c7d83ull, 0x0ull);
    {   /* 00670ef1 CMP dword ptr [EBP + 0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x00670ef5u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00670ef5 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00670ef8u, 3u, 0xc09c0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 00670ef8 SETL AL */
    s3_instruction(c, 0x00670efbu, 1u, 0x50ull, 0x0ull);
    {   /* 00670efb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670efcu, 5u, 0xffd95648e8ull, 0x0ull);
    {   /* 00670efc CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x670f01u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00670f01u);
    s3_instruction(c, 0x00670f01u, 1u, 0x53ull, 0x0ull);
    {   /* 00670f01 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670f02u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00670f02 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00670f05u, 5u, 0xffdb706ae8ull, 0x0ull);
    {   /* 00670f05 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x670f0au);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00670f0au);
    s3_instruction(c, 0x00670f0au, 3u, 0xe475ffull, 0x0ull);
    {   /* 00670f0a PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670f0du, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00670f0d LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00670f10u, 5u, 0xffdb705fe8ull, 0x0ull);
    {   /* 00670f10 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x670f15u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00670f15u);
    s3_instruction(c, 0x00670f15u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00670f15 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00670f1bu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00670f1b LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00670f1eu, 1u, 0x50ull, 0x0ull);
    {   /* 00670f1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670f1fu, 5u, 0xffe25457e8ull, 0x0ull);
    {   /* 00670f1f CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x670f24u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00670f24u);
    s3_instruction(c, 0x00670f24u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00670f24 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670f28u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00670f28 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00670f2bu, 5u, 0xffdb7dc1e8ull, 0x0ull);
    {   /* 00670f2b CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x670f30u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00670f30u);
L_00670f30: ;
    s3_instruction(c, 0x00670f30u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00670f30 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00670f33u, 1u, 0x5full, 0x0ull);
    {   /* 00670f33 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00670f34u, 1u, 0x5eull, 0x0ull);
    {   /* 00670f34 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00670f35u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00670f35 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00670f3cu, 1u, 0x5bull, 0x0ull);
    {   /* 00670f3c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00670f3du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00670f3d LEAVE */
    s3_instruction(c, 0x00670f3eu, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 00670f3e RET 0x18 */
}
void fn_00672360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00672360u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00672360 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00672363u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00672363 RET */
}
void fn_006723a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006723a6u, 1u, 0x56ull, 0x0ull);
    {   /* 006723a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006723a7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006723a7 MOV ESI,ECX */
    s3_instruction(c, 0x006723a9u, 6u, 0xaf828406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8284u));  /* 006723a9 MOV dword ptr [ESI],0xaf8284 */
    s3_instruction(c, 0x006723afu, 5u, 0x6d3e8ull, 0x0ull);
    {   /* 006723af CALL 0x672a87 */
        c->r[4] -= 4; wr32(c->r[4], 0x6723b4u);
        recomp_call(c, 0x672a87u);
    }
    s3_verify_return(c, 0x006723b4u);
    s3_instruction(c, 0x006723b4u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 006723b4 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006723b9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006723c6; }  /* 006723b9 JE 0x6723c6 */
    s3_instruction(c, 0x006723bbu, 1u, 0x56ull, 0x0ull);
    {   /* 006723bb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006723bcu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006723bc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006723c1u, 5u, 0xffd90e27e8ull, 0x0ull);
    {   /* 006723c1 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6723c6u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006723c6u);
L_006723c6: ;
    s3_instruction(c, 0x006723c6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006723c6 MOV EAX,ESI */
    s3_instruction(c, 0x006723c8u, 1u, 0x5eull, 0x0ull);
    {   /* 006723c8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006723c9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006723c9 RET 0x4 */
}
void fn_006723cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006723ccu, 1u, 0x56ull, 0x0ull);
    {   /* 006723cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006723cdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006723cd MOV ESI,ECX */
    s3_instruction(c, 0x006723cfu, 6u, 0xaf829006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8290u));  /* 006723cf MOV dword ptr [ESI],0xaf8290 */
    s3_instruction(c, 0x006723d5u, 5u, 0x8c7e8ull, 0x0ull);
    {   /* 006723d5 CALL 0x672ca1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6723dau);
        CALL_FN(00672ca1);
    }
    s3_verify_return(c, 0x006723dau);
    s3_instruction(c, 0x006723dau, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 006723da TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006723dfu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006723ec; }  /* 006723df JE 0x6723ec */
    s3_instruction(c, 0x006723e1u, 1u, 0x56ull, 0x0ull);
    {   /* 006723e1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006723e2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006723e2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006723e7u, 5u, 0xffd90e01e8ull, 0x0ull);
    {   /* 006723e7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6723ecu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006723ecu);
L_006723ec: ;
    s3_instruction(c, 0x006723ecu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006723ec MOV EAX,ESI */
    s3_instruction(c, 0x006723eeu, 1u, 0x5eull, 0x0ull);
    {   /* 006723ee POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006723efu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006723ef RET 0x4 */
}
void fn_006723f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006723f2u, 1u, 0x56ull, 0x0ull);
    {   /* 006723f2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006723f3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006723f3 MOV ESI,ECX */
    s3_instruction(c, 0x006723f5u, 6u, 0xaf828c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf828cu));  /* 006723f5 MOV dword ptr [ESI],0xaf828c */
    s3_instruction(c, 0x006723fbu, 5u, 0xa2be8ull, 0x0ull);
    {   /* 006723fb CALL 0x672e2b */
        c->r[4] -= 4; wr32(c->r[4], 0x672400u);
        CALL_FN(00672e2b);
    }
    s3_verify_return(c, 0x00672400u);
    s3_instruction(c, 0x00672400u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00672400 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672405u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00672412; }  /* 00672405 JE 0x672412 */
    s3_instruction(c, 0x00672407u, 1u, 0x56ull, 0x0ull);
    {   /* 00672407 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672408u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00672408 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0067240du, 5u, 0xffd90ddbe8ull, 0x0ull);
    {   /* 0067240d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x672412u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00672412u);
L_00672412: ;
    s3_instruction(c, 0x00672412u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00672412 MOV EAX,ESI */
    s3_instruction(c, 0x00672414u, 1u, 0x5eull, 0x0ull);
    {   /* 00672414 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00672415u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00672415 RET 0x4 */
}
void fn_00672418(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00672418u, 1u, 0x56ull, 0x0ull);
    {   /* 00672418 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672419u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00672419 MOV ESI,ECX */
    s3_instruction(c, 0x0067241bu, 6u, 0xaf828806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8288u));  /* 0067241b MOV dword ptr [ESI],0xaf8288 */
    s3_instruction(c, 0x00672421u, 5u, 0xb8fe8ull, 0x0ull);
    {   /* 00672421 CALL 0x672fb5 */
        c->r[4] -= 4; wr32(c->r[4], 0x672426u);
        CALL_FN(00672fb5);
    }
    s3_verify_return(c, 0x00672426u);
    s3_instruction(c, 0x00672426u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00672426 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067242bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00672438; }  /* 0067242b JE 0x672438 */
    s3_instruction(c, 0x0067242du, 1u, 0x56ull, 0x0ull);
    {   /* 0067242d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067242eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0067242e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00672433u, 5u, 0xffd90db5e8ull, 0x0ull);
    {   /* 00672433 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x672438u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00672438u);
L_00672438: ;
    s3_instruction(c, 0x00672438u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00672438 MOV EAX,ESI */
    s3_instruction(c, 0x0067243au, 1u, 0x5eull, 0x0ull);
    {   /* 0067243a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0067243bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0067243b RET 0x4 */
}
void fn_0067243e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067243eu, 1u, 0x56ull, 0x0ull);
    {   /* 0067243e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067243fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0067243f MOV ESI,ECX */
    s3_instruction(c, 0x00672441u, 6u, 0xaf828006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8280u));  /* 00672441 MOV dword ptr [ESI],0xaf8280 */
    s3_instruction(c, 0x00672447u, 5u, 0xdc6e8ull, 0x0ull);
    {   /* 00672447 CALL 0x673212 */
        c->r[4] -= 4; wr32(c->r[4], 0x67244cu);
        CALL_FN(00673212);
    }
    s3_verify_return(c, 0x0067244cu);
    s3_instruction(c, 0x0067244cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0067244c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672451u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067245e; }  /* 00672451 JE 0x67245e */
    s3_instruction(c, 0x00672453u, 1u, 0x56ull, 0x0ull);
    {   /* 00672453 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672454u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00672454 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00672459u, 5u, 0xffd90d8fe8ull, 0x0ull);
    {   /* 00672459 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x67245eu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0067245eu);
L_0067245e: ;
    s3_instruction(c, 0x0067245eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0067245e MOV EAX,ESI */
    s3_instruction(c, 0x00672460u, 1u, 0x5eull, 0x0ull);
    {   /* 00672460 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00672461u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00672461 RET 0x4 */
}
void fn_00672464(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00672464u, 1u, 0x56ull, 0x0ull);
    {   /* 00672464 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672465u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00672465 MOV ESI,ECX */
    s3_instruction(c, 0x00672467u, 6u, 0xaf827c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf827cu));  /* 00672467 MOV dword ptr [ESI],0xaf827c */
    s3_instruction(c, 0x0067246du, 5u, 0xf2ae8ull, 0x0ull);
    {   /* 0067246d CALL 0x67339c */
        c->r[4] -= 4; wr32(c->r[4], 0x672472u);
        CALL_FN(0067339c);
    }
    s3_verify_return(c, 0x00672472u);
    s3_instruction(c, 0x00672472u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00672472 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672477u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00672484; }  /* 00672477 JE 0x672484 */
    s3_instruction(c, 0x00672479u, 1u, 0x56ull, 0x0ull);
    {   /* 00672479 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067247au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0067247a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0067247fu, 5u, 0xffd90d69e8ull, 0x0ull);
    {   /* 0067247f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x672484u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00672484u);
L_00672484: ;
    s3_instruction(c, 0x00672484u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00672484 MOV EAX,ESI */
    s3_instruction(c, 0x00672486u, 1u, 0x5eull, 0x0ull);
    {   /* 00672486 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00672487u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00672487 RET 0x4 */
}
void fn_0067248a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067248au, 1u, 0x56ull, 0x0ull);
    {   /* 0067248a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067248bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0067248b MOV ESI,ECX */
    s3_instruction(c, 0x0067248du, 6u, 0xaf827806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8278u));  /* 0067248d MOV dword ptr [ESI],0xaf8278 */
    s3_instruction(c, 0x00672493u, 5u, 0xf7ce8ull, 0x0ull);
    {   /* 00672493 CALL 0x673414 */
        c->r[4] -= 4; wr32(c->r[4], 0x672498u);
        CALL_FN(00673414);
    }
    s3_verify_return(c, 0x00672498u);
    s3_instruction(c, 0x00672498u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00672498 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067249du, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006724aa; }  /* 0067249d JE 0x6724aa */
    s3_instruction(c, 0x0067249fu, 1u, 0x56ull, 0x0ull);
    {   /* 0067249f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006724a0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006724a0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006724a5u, 5u, 0xffd90d43e8ull, 0x0ull);
    {   /* 006724a5 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6724aau);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006724aau);
L_006724aa: ;
    s3_instruction(c, 0x006724aau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006724aa MOV EAX,ESI */
    s3_instruction(c, 0x006724acu, 1u, 0x5eull, 0x0ull);
    {   /* 006724ac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006724adu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006724ad RET 0x4 */
}
void fn_006724b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006724b0u, 1u, 0x56ull, 0x0ull);
    {   /* 006724b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006724b1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006724b1 MOV ESI,ECX */
    s3_instruction(c, 0x006724b3u, 6u, 0xaf827406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8274u));  /* 006724b3 MOV dword ptr [ESI],0xaf8274 */
    s3_instruction(c, 0x006724b9u, 5u, 0x10e0e8ull, 0x0ull);
    {   /* 006724b9 CALL 0x67359e */
        c->r[4] -= 4; wr32(c->r[4], 0x6724beu);
        CALL_FN(0067359e);
    }
    s3_verify_return(c, 0x006724beu);
    s3_instruction(c, 0x006724beu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 006724be TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006724c3u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006724d0; }  /* 006724c3 JE 0x6724d0 */
    s3_instruction(c, 0x006724c5u, 1u, 0x56ull, 0x0ull);
    {   /* 006724c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006724c6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006724c6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006724cbu, 5u, 0xffd90d1de8ull, 0x0ull);
    {   /* 006724cb CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6724d0u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006724d0u);
L_006724d0: ;
    s3_instruction(c, 0x006724d0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006724d0 MOV EAX,ESI */
    s3_instruction(c, 0x006724d2u, 1u, 0x5eull, 0x0ull);
    {   /* 006724d2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006724d3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006724d3 RET 0x4 */
}
void fn_0067267e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067267eu, 1u, 0x56ull, 0x0ull);
    {   /* 0067267e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067267fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0067267f MOV ESI,ECX */
    s3_instruction(c, 0x00672681u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00672681 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00672685u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00672692; }  /* 00672685 JE 0x672692 */
    s3_instruction(c, 0x00672687u, 2u, 0x6aull, 0x0ull);
    {   /* 00672687 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672689u, 5u, 0xcae8ull, 0x0ull);
    {   /* 00672689 CALL 0x672758 */
        c->r[4] -= 4; wr32(c->r[4], 0x67268eu);
        recomp_call(c, 0x672758u);
    }
    s3_verify_return(c, 0x0067268eu);
    s3_instruction(c, 0x0067268eu, 4u, 0x46683ull, 0x0ull);
    {   /* 0067268e AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00672692: ;
    s3_instruction(c, 0x00672692u, 1u, 0x5eull, 0x0ull);
    {   /* 00672692 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00672693u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00672693 RET */
}
void fn_00672ca1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00672ca1u, 1u, 0x56ull, 0x0ull);
    {   /* 00672ca1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672ca2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00672ca2 MOV ESI,ECX */
    s3_instruction(c, 0x00672ca4u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00672ca4 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00672ca7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00672ca7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672ca9u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00672ccd; }  /* 00672ca9 JE 0x672ccd */
    s3_instruction(c, 0x00672cabu, 1u, 0x57ull, 0x0ull);
    {   /* 00672cab PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00672cac: ;
    s3_instruction(c, 0x00672cacu, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 00672cac LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00672cafu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00672caf NEG EAX */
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
    s3_instruction(c, 0x00672cb1u, 2u, 0xc01bull, 0x0ull);
    {   /* 00672cb1 SBB EAX,EAX */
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
    s3_instruction(c, 0x00672cb3u, 2u, 0xc123ull, 0x0ull);
    {   /* 00672cb3 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672cb5u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00672cb5 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00672cb8u, 1u, 0x50ull, 0x0ull);
    {   /* 00672cb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672cb9u, 5u, 0xffd90070e8ull, 0x0ull);
    {   /* 00672cb9 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x672cbeu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00672cbeu);
    s3_instruction(c, 0x00672cbeu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00672cbe MOV EAX,EDI */
    s3_instruction(c, 0x00672cc0u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00672cc0 ADD EDI,0x10 */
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
    s3_instruction(c, 0x00672cc3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00672cc3 NEG EAX */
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
    s3_instruction(c, 0x00672cc5u, 2u, 0xc01bull, 0x0ull);
    {   /* 00672cc5 SBB EAX,EAX */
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
    s3_instruction(c, 0x00672cc7u, 2u, 0xc723ull, 0x0ull);
    {   /* 00672cc7 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672cc9u, 1u, 0x59ull, 0x0ull);
    {   /* 00672cc9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00672ccau, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00672cac; }  /* 00672cca JNE 0x672cac */
    s3_instruction(c, 0x00672cccu, 1u, 0x5full, 0x0ull);
    {   /* 00672ccc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00672ccd: ;
    s3_instruction(c, 0x00672ccdu, 4u, 0x106683ull, 0x0ull);
    {   /* 00672ccd AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672cd1u, 4u, 0xc6683ull, 0x0ull);
    {   /* 00672cd1 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672cd5u, 4u, 0x86683ull, 0x0ull);
    {   /* 00672cd5 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672cd9u, 1u, 0x5eull, 0x0ull);
    {   /* 00672cd9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00672cdau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00672cda RET */
}
void fn_00672d19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00672d19u, 1u, 0x56ull, 0x0ull);
    {   /* 00672d19 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672d1au, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00672d1a MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00672d1eu, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 00672d1e LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x00672d21u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00672d21 NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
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
    s3_instruction(c, 0x00672d23u, 2u, 0xf61bull, 0x0ull);
    {   /* 00672d23 SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672d25u, 2u, 0xf023ull, 0x0ull);
    {   /* 00672d25 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672d27u, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 00672d27 MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00672d2au, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00672d2a MOV EAX,EDX */
    s3_instruction(c, 0x00672d2cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00672d2c NEG EAX */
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
    s3_instruction(c, 0x00672d2eu, 1u, 0x57ull, 0x0ull);
    {   /* 00672d2e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672d2fu, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 00672d2f LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x00672d32u, 2u, 0xc01bull, 0x0ull);
    {   /* 00672d32 SBB EAX,EAX */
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
    s3_instruction(c, 0x00672d34u, 2u, 0xc785ull, 0x0ull);
    {   /* 00672d34 TEST EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672d36u, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00672d83; }  /* 00672d36 JNE 0x672d83 */
    s3_instruction(c, 0x00672d38u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00672d38 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00672d3bu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00672d3b MOV EDX,EAX */
    s3_instruction(c, 0x00672d3du, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00672d3d NEG EDX */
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
    s3_instruction(c, 0x00672d3fu, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00672d3f LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00672d42u, 2u, 0xd21bull, 0x0ull);
    {   /* 00672d42 SBB EDX,EDX */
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
    s3_instruction(c, 0x00672d44u, 2u, 0xd785ull, 0x0ull);
    {   /* 00672d44 TEST EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672d46u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00672d55; }  /* 00672d46 JNE 0x672d55 */
    s3_instruction(c, 0x00672d48u, 4u, 0x106183ull, 0x0ull);
    {   /* 00672d48 AND dword ptr [ECX + 0x10],0x0 */
        uint32_t ad_ = (c->r[1] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672d4cu, 4u, 0xc6183ull, 0x0ull);
    {   /* 00672d4c AND dword ptr [ECX + 0xc],0x0 */
        uint32_t ad_ = (c->r[1] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672d50u, 5u, 0xc7e9ull, 0x0ull);
    goto L_00672e1c;  /* 00672d50 JMP 0x672e1c */
L_00672d55: ;
    s3_instruction(c, 0x00672d55u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00672d55 MOV EDX,EAX */
    s3_instruction(c, 0x00672d57u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00672d57 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00672d5au, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00672d5a NEG EDX */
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
    s3_instruction(c, 0x00672d5cu, 2u, 0xd21bull, 0x0ull);
    {   /* 00672d5c SBB EDX,EDX */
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
    s3_instruction(c, 0x00672d5eu, 2u, 0xd023ull, 0x0ull);
    {   /* 00672d5e AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672d60u, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 00672d60 MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x00672d63u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00672d63 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00672d66u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 00672d66 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00672d69u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00672d69 NEG EAX */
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
    s3_instruction(c, 0x00672d6bu, 2u, 0xc01bull, 0x0ull);
    {   /* 00672d6b SBB EAX,EAX */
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
    s3_instruction(c, 0x00672d6du, 2u, 0xc223ull, 0x0ull);
    {   /* 00672d6d AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672d6fu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00672d6f MOV EDX,EAX */
    s3_instruction(c, 0x00672d71u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00672d71 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00672d74u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00672d74 NEG EDX */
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
    s3_instruction(c, 0x00672d76u, 2u, 0xd21bull, 0x0ull);
    {   /* 00672d76 SBB EDX,EDX */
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
    s3_instruction(c, 0x00672d78u, 2u, 0xd023ull, 0x0ull);
    {   /* 00672d78 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672d7au, 4u, 0x86283ull, 0x0ull);
    {   /* 00672d7a AND dword ptr [EDX + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672d7eu, 5u, 0x99e9ull, 0x0ull);
    goto L_00672e1c;  /* 00672d7e JMP 0x672e1c */
L_00672d83: ;
    s3_instruction(c, 0x00672d83u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00672d83 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00672d86u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00672d86 MOV EDI,EAX */
    s3_instruction(c, 0x00672d88u, 2u, 0xdff7ull, 0x0ull);
    {   /* 00672d88 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x00672d8au, 1u, 0x53ull, 0x0ull);
    {   /* 00672d8a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672d8bu, 3u, 0x10588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x10u);  /* 00672d8b LEA EBX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00672d8eu, 2u, 0xff1bull, 0x0ull);
    {   /* 00672d8e SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672d90u, 2u, 0xfb85ull, 0x0ull);
    {   /* 00672d90 TEST EBX,EDI */
        uint32_t r_ = (c->r[3] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672d92u, 1u, 0x5bull, 0x0ull);
    {   /* 00672d92 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00672d93u, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00672dc0; }  /* 00672d93 JNE 0x672dc0 */
    s3_instruction(c, 0x00672d95u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00672d95 MOV EAX,EDX */
    s3_instruction(c, 0x00672d97u, 3u, 0x10c283ull, 0x0ull);
    {   /* 00672d97 ADD EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672d9au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00672d9a NEG EAX */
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
    s3_instruction(c, 0x00672d9cu, 2u, 0xc01bull, 0x0ull);
    {   /* 00672d9c SBB EAX,EAX */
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
    s3_instruction(c, 0x00672d9eu, 2u, 0xc223ull, 0x0ull);
    {   /* 00672d9e AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672da0u, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 00672da0 MOV dword ptr [ECX + 0x10],EAX */
    s3_instruction(c, 0x00672da3u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00672da3 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00672da6u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 00672da6 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00672da9u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00672da9 NEG EAX */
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
    s3_instruction(c, 0x00672dabu, 2u, 0xc01bull, 0x0ull);
    {   /* 00672dab SBB EAX,EAX */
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
    s3_instruction(c, 0x00672dadu, 2u, 0xc223ull, 0x0ull);
    {   /* 00672dad AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672dafu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00672daf MOV EDX,EAX */
    s3_instruction(c, 0x00672db1u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00672db1 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00672db4u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00672db4 NEG EDX */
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
    s3_instruction(c, 0x00672db6u, 2u, 0xd21bull, 0x0ull);
    {   /* 00672db6 SBB EDX,EDX */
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
    s3_instruction(c, 0x00672db8u, 2u, 0xd023ull, 0x0ull);
    {   /* 00672db8 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672dbau, 4u, 0x46283ull, 0x0ull);
    {   /* 00672dba AND dword ptr [EDX + 0x4],0x0 */
        uint32_t ad_ = (c->r[2] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672dbeu, 2u, 0x5cebull, 0x0ull);
    goto L_00672e1c;  /* 00672dbe JMP 0x672e1c */
L_00672dc0: ;
    s3_instruction(c, 0x00672dc0u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00672dc0 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00672dc3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00672dc3 NEG EAX */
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
    s3_instruction(c, 0x00672dc5u, 2u, 0xc01bull, 0x0ull);
    {   /* 00672dc5 SBB EAX,EAX */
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
    s3_instruction(c, 0x00672dc7u, 2u, 0xc723ull, 0x0ull);
    {   /* 00672dc7 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672dc9u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 00672dc9 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x00672dccu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00672dcc NEG EDX */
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
    s3_instruction(c, 0x00672dceu, 2u, 0xd21bull, 0x0ull);
    {   /* 00672dce SBB EDX,EDX */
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
    s3_instruction(c, 0x00672dd0u, 2u, 0xd723ull, 0x0ull);
    {   /* 00672dd0 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672dd2u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00672dd2 MOV EDI,EAX */
    s3_instruction(c, 0x00672dd4u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00672dd4 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00672dd7u, 2u, 0xdff7ull, 0x0ull);
    {   /* 00672dd7 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x00672dd9u, 2u, 0xff1bull, 0x0ull);
    {   /* 00672dd9 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672ddbu, 2u, 0xf823ull, 0x0ull);
    {   /* 00672ddb AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672dddu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00672ddd MOV EAX,EDX */
    s3_instruction(c, 0x00672ddfu, 3u, 0xf0c283ull, 0x0ull);
    {   /* 00672ddf ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672de2u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00672de2 NEG EAX */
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
    s3_instruction(c, 0x00672de4u, 2u, 0xc01bull, 0x0ull);
    {   /* 00672de4 SBB EAX,EAX */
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
    s3_instruction(c, 0x00672de6u, 2u, 0xc223ull, 0x0ull);
    {   /* 00672de6 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672de8u, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 00672de8 MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x00672debu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00672deb MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00672deeu, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 00672dee MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00672df1u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00672df1 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00672df4u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00672df4 NEG EAX */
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
    s3_instruction(c, 0x00672df6u, 2u, 0xc01bull, 0x0ull);
    {   /* 00672df6 SBB EAX,EAX */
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
    s3_instruction(c, 0x00672df8u, 2u, 0xc723ull, 0x0ull);
    {   /* 00672df8 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672dfau, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 00672dfa LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x00672dfdu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00672dfd NEG EDX */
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
    s3_instruction(c, 0x00672dffu, 2u, 0xd21bull, 0x0ull);
    {   /* 00672dff SBB EDX,EDX */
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
    s3_instruction(c, 0x00672e01u, 2u, 0xd723ull, 0x0ull);
    {   /* 00672e01 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672e03u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00672e03 MOV EDI,EAX */
    s3_instruction(c, 0x00672e05u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00672e05 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00672e08u, 2u, 0xdff7ull, 0x0ull);
    {   /* 00672e08 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x00672e0au, 2u, 0xff1bull, 0x0ull);
    {   /* 00672e0a SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672e0cu, 2u, 0xf823ull, 0x0ull);
    {   /* 00672e0c AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672e0eu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00672e0e MOV EAX,EDX */
    s3_instruction(c, 0x00672e10u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 00672e10 ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672e13u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00672e13 NEG EAX */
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
    s3_instruction(c, 0x00672e15u, 2u, 0xc01bull, 0x0ull);
    {   /* 00672e15 SBB EAX,EAX */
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
    s3_instruction(c, 0x00672e17u, 2u, 0xc223ull, 0x0ull);
    {   /* 00672e17 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672e19u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 00672e19 MOV dword ptr [EAX + 0x8],EDI */
L_00672e1c: ;
    s3_instruction(c, 0x00672e1cu, 3u, 0x849ffull, 0x0ull);
    {   /* 00672e1c DEC dword ptr [ECX + 0x8] */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    s3_instruction(c, 0x00672e1fu, 1u, 0x56ull, 0x0ull);
    {   /* 00672e1f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672e20u, 5u, 0xffd8ff09e8ull, 0x0ull);
    {   /* 00672e20 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x672e25u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00672e25u);
    s3_instruction(c, 0x00672e25u, 1u, 0x59ull, 0x0ull);
    {   /* 00672e25 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00672e26u, 1u, 0x5full, 0x0ull);
    {   /* 00672e26 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00672e27u, 1u, 0x5eull, 0x0ull);
    {   /* 00672e27 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00672e28u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00672e28 RET 0x4 */
}
void fn_00672e2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00672e2bu, 1u, 0x56ull, 0x0ull);
    {   /* 00672e2b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672e2cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00672e2c MOV ESI,ECX */
    s3_instruction(c, 0x00672e2eu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00672e2e MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00672e31u, 2u, 0xc085ull, 0x0ull);
    {   /* 00672e31 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672e33u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00672e57; }  /* 00672e33 JE 0x672e57 */
    s3_instruction(c, 0x00672e35u, 1u, 0x57ull, 0x0ull);
    {   /* 00672e35 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00672e36: ;
    s3_instruction(c, 0x00672e36u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 00672e36 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00672e39u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00672e39 NEG EAX */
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
    s3_instruction(c, 0x00672e3bu, 2u, 0xc01bull, 0x0ull);
    {   /* 00672e3b SBB EAX,EAX */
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
    s3_instruction(c, 0x00672e3du, 2u, 0xc123ull, 0x0ull);
    {   /* 00672e3d AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672e3fu, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00672e3f MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00672e42u, 1u, 0x50ull, 0x0ull);
    {   /* 00672e42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672e43u, 5u, 0xffd8fee6e8ull, 0x0ull);
    {   /* 00672e43 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x672e48u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00672e48u);
    s3_instruction(c, 0x00672e48u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00672e48 MOV EAX,EDI */
    s3_instruction(c, 0x00672e4au, 3u, 0x10c783ull, 0x0ull);
    {   /* 00672e4a ADD EDI,0x10 */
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
    s3_instruction(c, 0x00672e4du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00672e4d NEG EAX */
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
    s3_instruction(c, 0x00672e4fu, 2u, 0xc01bull, 0x0ull);
    {   /* 00672e4f SBB EAX,EAX */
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
    s3_instruction(c, 0x00672e51u, 2u, 0xc723ull, 0x0ull);
    {   /* 00672e51 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672e53u, 1u, 0x59ull, 0x0ull);
    {   /* 00672e53 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00672e54u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00672e36; }  /* 00672e54 JNE 0x672e36 */
    s3_instruction(c, 0x00672e56u, 1u, 0x5full, 0x0ull);
    {   /* 00672e56 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00672e57: ;
    s3_instruction(c, 0x00672e57u, 4u, 0x106683ull, 0x0ull);
    {   /* 00672e57 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672e5bu, 4u, 0xc6683ull, 0x0ull);
    {   /* 00672e5b AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672e5fu, 4u, 0x86683ull, 0x0ull);
    {   /* 00672e5f AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672e63u, 1u, 0x5eull, 0x0ull);
    {   /* 00672e63 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00672e64u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00672e64 RET */
}
void fn_00672ea3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00672ea3u, 1u, 0x56ull, 0x0ull);
    {   /* 00672ea3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672ea4u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00672ea4 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00672ea8u, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 00672ea8 LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x00672eabu, 2u, 0xdef7ull, 0x0ull);
    {   /* 00672eab NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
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
    s3_instruction(c, 0x00672eadu, 2u, 0xf61bull, 0x0ull);
    {   /* 00672ead SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672eafu, 2u, 0xf023ull, 0x0ull);
    {   /* 00672eaf AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672eb1u, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 00672eb1 MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00672eb4u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00672eb4 MOV EAX,EDX */
    s3_instruction(c, 0x00672eb6u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00672eb6 NEG EAX */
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
    s3_instruction(c, 0x00672eb8u, 1u, 0x57ull, 0x0ull);
    {   /* 00672eb8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672eb9u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 00672eb9 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x00672ebcu, 2u, 0xc01bull, 0x0ull);
    {   /* 00672ebc SBB EAX,EAX */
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
    s3_instruction(c, 0x00672ebeu, 2u, 0xc785ull, 0x0ull);
    {   /* 00672ebe TEST EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672ec0u, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00672f0d; }  /* 00672ec0 JNE 0x672f0d */
    s3_instruction(c, 0x00672ec2u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00672ec2 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00672ec5u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00672ec5 MOV EDX,EAX */
    s3_instruction(c, 0x00672ec7u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00672ec7 NEG EDX */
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
    s3_instruction(c, 0x00672ec9u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00672ec9 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00672eccu, 2u, 0xd21bull, 0x0ull);
    {   /* 00672ecc SBB EDX,EDX */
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
    s3_instruction(c, 0x00672eceu, 2u, 0xd785ull, 0x0ull);
    {   /* 00672ece TEST EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672ed0u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00672edf; }  /* 00672ed0 JNE 0x672edf */
    s3_instruction(c, 0x00672ed2u, 4u, 0x106183ull, 0x0ull);
    {   /* 00672ed2 AND dword ptr [ECX + 0x10],0x0 */
        uint32_t ad_ = (c->r[1] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672ed6u, 4u, 0xc6183ull, 0x0ull);
    {   /* 00672ed6 AND dword ptr [ECX + 0xc],0x0 */
        uint32_t ad_ = (c->r[1] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672edau, 5u, 0xc7e9ull, 0x0ull);
    goto L_00672fa6;  /* 00672eda JMP 0x672fa6 */
L_00672edf: ;
    s3_instruction(c, 0x00672edfu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00672edf MOV EDX,EAX */
    s3_instruction(c, 0x00672ee1u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00672ee1 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00672ee4u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00672ee4 NEG EDX */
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
    s3_instruction(c, 0x00672ee6u, 2u, 0xd21bull, 0x0ull);
    {   /* 00672ee6 SBB EDX,EDX */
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
    s3_instruction(c, 0x00672ee8u, 2u, 0xd023ull, 0x0ull);
    {   /* 00672ee8 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672eeau, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 00672eea MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x00672eedu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00672eed MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00672ef0u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 00672ef0 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00672ef3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00672ef3 NEG EAX */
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
    s3_instruction(c, 0x00672ef5u, 2u, 0xc01bull, 0x0ull);
    {   /* 00672ef5 SBB EAX,EAX */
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
    s3_instruction(c, 0x00672ef7u, 2u, 0xc223ull, 0x0ull);
    {   /* 00672ef7 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672ef9u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00672ef9 MOV EDX,EAX */
    s3_instruction(c, 0x00672efbu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00672efb ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00672efeu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00672efe NEG EDX */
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
    s3_instruction(c, 0x00672f00u, 2u, 0xd21bull, 0x0ull);
    {   /* 00672f00 SBB EDX,EDX */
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
    s3_instruction(c, 0x00672f02u, 2u, 0xd023ull, 0x0ull);
    {   /* 00672f02 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672f04u, 4u, 0x86283ull, 0x0ull);
    {   /* 00672f04 AND dword ptr [EDX + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672f08u, 5u, 0x99e9ull, 0x0ull);
    goto L_00672fa6;  /* 00672f08 JMP 0x672fa6 */
L_00672f0d: ;
    s3_instruction(c, 0x00672f0du, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00672f0d MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00672f10u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00672f10 MOV EDI,EAX */
    s3_instruction(c, 0x00672f12u, 2u, 0xdff7ull, 0x0ull);
    {   /* 00672f12 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x00672f14u, 1u, 0x53ull, 0x0ull);
    {   /* 00672f14 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672f15u, 3u, 0x10588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x10u);  /* 00672f15 LEA EBX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00672f18u, 2u, 0xff1bull, 0x0ull);
    {   /* 00672f18 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672f1au, 2u, 0xfb85ull, 0x0ull);
    {   /* 00672f1a TEST EBX,EDI */
        uint32_t r_ = (c->r[3] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672f1cu, 1u, 0x5bull, 0x0ull);
    {   /* 00672f1c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00672f1du, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00672f4a; }  /* 00672f1d JNE 0x672f4a */
    s3_instruction(c, 0x00672f1fu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00672f1f MOV EAX,EDX */
    s3_instruction(c, 0x00672f21u, 3u, 0x10c283ull, 0x0ull);
    {   /* 00672f21 ADD EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672f24u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00672f24 NEG EAX */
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
    s3_instruction(c, 0x00672f26u, 2u, 0xc01bull, 0x0ull);
    {   /* 00672f26 SBB EAX,EAX */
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
    s3_instruction(c, 0x00672f28u, 2u, 0xc223ull, 0x0ull);
    {   /* 00672f28 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672f2au, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 00672f2a MOV dword ptr [ECX + 0x10],EAX */
    s3_instruction(c, 0x00672f2du, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00672f2d MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00672f30u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 00672f30 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00672f33u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00672f33 NEG EAX */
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
    s3_instruction(c, 0x00672f35u, 2u, 0xc01bull, 0x0ull);
    {   /* 00672f35 SBB EAX,EAX */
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
    s3_instruction(c, 0x00672f37u, 2u, 0xc223ull, 0x0ull);
    {   /* 00672f37 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672f39u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00672f39 MOV EDX,EAX */
    s3_instruction(c, 0x00672f3bu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00672f3b ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00672f3eu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00672f3e NEG EDX */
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
    s3_instruction(c, 0x00672f40u, 2u, 0xd21bull, 0x0ull);
    {   /* 00672f40 SBB EDX,EDX */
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
    s3_instruction(c, 0x00672f42u, 2u, 0xd023ull, 0x0ull);
    {   /* 00672f42 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672f44u, 4u, 0x46283ull, 0x0ull);
    {   /* 00672f44 AND dword ptr [EDX + 0x4],0x0 */
        uint32_t ad_ = (c->r[2] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672f48u, 2u, 0x5cebull, 0x0ull);
    goto L_00672fa6;  /* 00672f48 JMP 0x672fa6 */
L_00672f4a: ;
    s3_instruction(c, 0x00672f4au, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00672f4a LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00672f4du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00672f4d NEG EAX */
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
    s3_instruction(c, 0x00672f4fu, 2u, 0xc01bull, 0x0ull);
    {   /* 00672f4f SBB EAX,EAX */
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
    s3_instruction(c, 0x00672f51u, 2u, 0xc723ull, 0x0ull);
    {   /* 00672f51 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672f53u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 00672f53 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x00672f56u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00672f56 NEG EDX */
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
    s3_instruction(c, 0x00672f58u, 2u, 0xd21bull, 0x0ull);
    {   /* 00672f58 SBB EDX,EDX */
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
    s3_instruction(c, 0x00672f5au, 2u, 0xd723ull, 0x0ull);
    {   /* 00672f5a AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672f5cu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00672f5c MOV EDI,EAX */
    s3_instruction(c, 0x00672f5eu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00672f5e ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00672f61u, 2u, 0xdff7ull, 0x0ull);
    {   /* 00672f61 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x00672f63u, 2u, 0xff1bull, 0x0ull);
    {   /* 00672f63 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672f65u, 2u, 0xf823ull, 0x0ull);
    {   /* 00672f65 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672f67u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00672f67 MOV EAX,EDX */
    s3_instruction(c, 0x00672f69u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 00672f69 ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672f6cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00672f6c NEG EAX */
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
    s3_instruction(c, 0x00672f6eu, 2u, 0xc01bull, 0x0ull);
    {   /* 00672f6e SBB EAX,EAX */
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
    s3_instruction(c, 0x00672f70u, 2u, 0xc223ull, 0x0ull);
    {   /* 00672f70 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672f72u, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 00672f72 MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x00672f75u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00672f75 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00672f78u, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 00672f78 MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00672f7bu, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00672f7b LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00672f7eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00672f7e NEG EAX */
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
    s3_instruction(c, 0x00672f80u, 2u, 0xc01bull, 0x0ull);
    {   /* 00672f80 SBB EAX,EAX */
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
    s3_instruction(c, 0x00672f82u, 2u, 0xc723ull, 0x0ull);
    {   /* 00672f82 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672f84u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 00672f84 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x00672f87u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00672f87 NEG EDX */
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
    s3_instruction(c, 0x00672f89u, 2u, 0xd21bull, 0x0ull);
    {   /* 00672f89 SBB EDX,EDX */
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
    s3_instruction(c, 0x00672f8bu, 2u, 0xd723ull, 0x0ull);
    {   /* 00672f8b AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672f8du, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00672f8d MOV EDI,EAX */
    s3_instruction(c, 0x00672f8fu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00672f8f ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00672f92u, 2u, 0xdff7ull, 0x0ull);
    {   /* 00672f92 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x00672f94u, 2u, 0xff1bull, 0x0ull);
    {   /* 00672f94 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672f96u, 2u, 0xf823ull, 0x0ull);
    {   /* 00672f96 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672f98u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00672f98 MOV EAX,EDX */
    s3_instruction(c, 0x00672f9au, 3u, 0xf0c283ull, 0x0ull);
    {   /* 00672f9a ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672f9du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00672f9d NEG EAX */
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
    s3_instruction(c, 0x00672f9fu, 2u, 0xc01bull, 0x0ull);
    {   /* 00672f9f SBB EAX,EAX */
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
    s3_instruction(c, 0x00672fa1u, 2u, 0xc223ull, 0x0ull);
    {   /* 00672fa1 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672fa3u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 00672fa3 MOV dword ptr [EAX + 0x8],EDI */
L_00672fa6: ;
    s3_instruction(c, 0x00672fa6u, 3u, 0x849ffull, 0x0ull);
    {   /* 00672fa6 DEC dword ptr [ECX + 0x8] */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    s3_instruction(c, 0x00672fa9u, 1u, 0x56ull, 0x0ull);
    {   /* 00672fa9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672faau, 5u, 0xffd8fd7fe8ull, 0x0ull);
    {   /* 00672faa CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x672fafu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00672fafu);
    s3_instruction(c, 0x00672fafu, 1u, 0x59ull, 0x0ull);
    {   /* 00672faf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00672fb0u, 1u, 0x5full, 0x0ull);
    {   /* 00672fb0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00672fb1u, 1u, 0x5eull, 0x0ull);
    {   /* 00672fb1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00672fb2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00672fb2 RET 0x4 */
}
void fn_00672fb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00672fb5u, 1u, 0x56ull, 0x0ull);
    {   /* 00672fb5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672fb6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00672fb6 MOV ESI,ECX */
    s3_instruction(c, 0x00672fb8u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00672fb8 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00672fbbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00672fbb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672fbdu, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00672fe1; }  /* 00672fbd JE 0x672fe1 */
    s3_instruction(c, 0x00672fbfu, 1u, 0x57ull, 0x0ull);
    {   /* 00672fbf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00672fc0: ;
    s3_instruction(c, 0x00672fc0u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 00672fc0 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00672fc3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00672fc3 NEG EAX */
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
    s3_instruction(c, 0x00672fc5u, 2u, 0xc01bull, 0x0ull);
    {   /* 00672fc5 SBB EAX,EAX */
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
    s3_instruction(c, 0x00672fc7u, 2u, 0xc123ull, 0x0ull);
    {   /* 00672fc7 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672fc9u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00672fc9 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00672fccu, 1u, 0x50ull, 0x0ull);
    {   /* 00672fcc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672fcdu, 5u, 0xffd8fd5ce8ull, 0x0ull);
    {   /* 00672fcd CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x672fd2u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00672fd2u);
    s3_instruction(c, 0x00672fd2u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00672fd2 MOV EAX,EDI */
    s3_instruction(c, 0x00672fd4u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00672fd4 ADD EDI,0x10 */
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
    s3_instruction(c, 0x00672fd7u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00672fd7 NEG EAX */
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
    s3_instruction(c, 0x00672fd9u, 2u, 0xc01bull, 0x0ull);
    {   /* 00672fd9 SBB EAX,EAX */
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
    s3_instruction(c, 0x00672fdbu, 2u, 0xc723ull, 0x0ull);
    {   /* 00672fdb AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672fddu, 1u, 0x59ull, 0x0ull);
    {   /* 00672fdd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00672fdeu, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00672fc0; }  /* 00672fde JNE 0x672fc0 */
    s3_instruction(c, 0x00672fe0u, 1u, 0x5full, 0x0ull);
    {   /* 00672fe0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00672fe1: ;
    s3_instruction(c, 0x00672fe1u, 4u, 0x106683ull, 0x0ull);
    {   /* 00672fe1 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672fe5u, 4u, 0xc6683ull, 0x0ull);
    {   /* 00672fe5 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672fe9u, 4u, 0x86683ull, 0x0ull);
    {   /* 00672fe9 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672fedu, 1u, 0x5eull, 0x0ull);
    {   /* 00672fed POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00672feeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00672fee RET */
}
void fn_00673100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00673100u, 1u, 0x56ull, 0x0ull);
    {   /* 00673100 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00673101u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00673101 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00673105u, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 00673105 LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x00673108u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00673108 NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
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
    s3_instruction(c, 0x0067310au, 2u, 0xf61bull, 0x0ull);
    {   /* 0067310a SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067310cu, 2u, 0xf023ull, 0x0ull);
    {   /* 0067310c AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067310eu, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 0067310e MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00673111u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00673111 MOV EAX,EDX */
    s3_instruction(c, 0x00673113u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00673113 NEG EAX */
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
    s3_instruction(c, 0x00673115u, 1u, 0x57ull, 0x0ull);
    {   /* 00673115 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00673116u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 00673116 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x00673119u, 2u, 0xc01bull, 0x0ull);
    {   /* 00673119 SBB EAX,EAX */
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
    s3_instruction(c, 0x0067311bu, 2u, 0xc785ull, 0x0ull);
    {   /* 0067311b TEST EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067311du, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0067316a; }  /* 0067311d JNE 0x67316a */
    s3_instruction(c, 0x0067311fu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0067311f MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00673122u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00673122 MOV EDX,EAX */
    s3_instruction(c, 0x00673124u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00673124 NEG EDX */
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
    s3_instruction(c, 0x00673126u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00673126 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00673129u, 2u, 0xd21bull, 0x0ull);
    {   /* 00673129 SBB EDX,EDX */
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
    s3_instruction(c, 0x0067312bu, 2u, 0xd785ull, 0x0ull);
    {   /* 0067312b TEST EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067312du, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0067313c; }  /* 0067312d JNE 0x67313c */
    s3_instruction(c, 0x0067312fu, 4u, 0x106183ull, 0x0ull);
    {   /* 0067312f AND dword ptr [ECX + 0x10],0x0 */
        uint32_t ad_ = (c->r[1] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673133u, 4u, 0xc6183ull, 0x0ull);
    {   /* 00673133 AND dword ptr [ECX + 0xc],0x0 */
        uint32_t ad_ = (c->r[1] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673137u, 5u, 0xc7e9ull, 0x0ull);
    goto L_00673203;  /* 00673137 JMP 0x673203 */
L_0067313c: ;
    s3_instruction(c, 0x0067313cu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0067313c MOV EDX,EAX */
    s3_instruction(c, 0x0067313eu, 3u, 0x10c083ull, 0x0ull);
    {   /* 0067313e ADD EAX,0x10 */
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
    s3_instruction(c, 0x00673141u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00673141 NEG EDX */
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
    s3_instruction(c, 0x00673143u, 2u, 0xd21bull, 0x0ull);
    {   /* 00673143 SBB EDX,EDX */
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
    s3_instruction(c, 0x00673145u, 2u, 0xd023ull, 0x0ull);
    {   /* 00673145 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673147u, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 00673147 MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x0067314au, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0067314a MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0067314du, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 0067314d LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00673150u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00673150 NEG EAX */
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
    s3_instruction(c, 0x00673152u, 2u, 0xc01bull, 0x0ull);
    {   /* 00673152 SBB EAX,EAX */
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
    s3_instruction(c, 0x00673154u, 2u, 0xc223ull, 0x0ull);
    {   /* 00673154 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673156u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00673156 MOV EDX,EAX */
    s3_instruction(c, 0x00673158u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00673158 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0067315bu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0067315b NEG EDX */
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
    s3_instruction(c, 0x0067315du, 2u, 0xd21bull, 0x0ull);
    {   /* 0067315d SBB EDX,EDX */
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
    s3_instruction(c, 0x0067315fu, 2u, 0xd023ull, 0x0ull);
    {   /* 0067315f AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673161u, 4u, 0x86283ull, 0x0ull);
    {   /* 00673161 AND dword ptr [EDX + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673165u, 5u, 0x99e9ull, 0x0ull);
    goto L_00673203;  /* 00673165 JMP 0x673203 */
L_0067316a: ;
    s3_instruction(c, 0x0067316au, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0067316a MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0067316du, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0067316d MOV EDI,EAX */
    s3_instruction(c, 0x0067316fu, 2u, 0xdff7ull, 0x0ull);
    {   /* 0067316f NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x00673171u, 1u, 0x53ull, 0x0ull);
    {   /* 00673171 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00673172u, 3u, 0x10588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x10u);  /* 00673172 LEA EBX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00673175u, 2u, 0xff1bull, 0x0ull);
    {   /* 00673175 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673177u, 2u, 0xfb85ull, 0x0ull);
    {   /* 00673177 TEST EBX,EDI */
        uint32_t r_ = (c->r[3] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673179u, 1u, 0x5bull, 0x0ull);
    {   /* 00673179 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0067317au, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006731a7; }  /* 0067317a JNE 0x6731a7 */
    s3_instruction(c, 0x0067317cu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0067317c MOV EAX,EDX */
    s3_instruction(c, 0x0067317eu, 3u, 0x10c283ull, 0x0ull);
    {   /* 0067317e ADD EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673181u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00673181 NEG EAX */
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
    s3_instruction(c, 0x00673183u, 2u, 0xc01bull, 0x0ull);
    {   /* 00673183 SBB EAX,EAX */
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
    s3_instruction(c, 0x00673185u, 2u, 0xc223ull, 0x0ull);
    {   /* 00673185 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673187u, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 00673187 MOV dword ptr [ECX + 0x10],EAX */
    s3_instruction(c, 0x0067318au, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0067318a MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0067318du, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 0067318d LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00673190u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00673190 NEG EAX */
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
    s3_instruction(c, 0x00673192u, 2u, 0xc01bull, 0x0ull);
    {   /* 00673192 SBB EAX,EAX */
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
    s3_instruction(c, 0x00673194u, 2u, 0xc223ull, 0x0ull);
    {   /* 00673194 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673196u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00673196 MOV EDX,EAX */
    s3_instruction(c, 0x00673198u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00673198 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0067319bu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0067319b NEG EDX */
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
    s3_instruction(c, 0x0067319du, 2u, 0xd21bull, 0x0ull);
    {   /* 0067319d SBB EDX,EDX */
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
    s3_instruction(c, 0x0067319fu, 2u, 0xd023ull, 0x0ull);
    {   /* 0067319f AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006731a1u, 4u, 0x46283ull, 0x0ull);
    {   /* 006731a1 AND dword ptr [EDX + 0x4],0x0 */
        uint32_t ad_ = (c->r[2] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006731a5u, 2u, 0x5cebull, 0x0ull);
    goto L_00673203;  /* 006731a5 JMP 0x673203 */
L_006731a7: ;
    s3_instruction(c, 0x006731a7u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 006731a7 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x006731aau, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006731aa NEG EAX */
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
    s3_instruction(c, 0x006731acu, 2u, 0xc01bull, 0x0ull);
    {   /* 006731ac SBB EAX,EAX */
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
    s3_instruction(c, 0x006731aeu, 2u, 0xc723ull, 0x0ull);
    {   /* 006731ae AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006731b0u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 006731b0 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x006731b3u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006731b3 NEG EDX */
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
    s3_instruction(c, 0x006731b5u, 2u, 0xd21bull, 0x0ull);
    {   /* 006731b5 SBB EDX,EDX */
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
    s3_instruction(c, 0x006731b7u, 2u, 0xd723ull, 0x0ull);
    {   /* 006731b7 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006731b9u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 006731b9 MOV EDI,EAX */
    s3_instruction(c, 0x006731bbu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 006731bb ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x006731beu, 2u, 0xdff7ull, 0x0ull);
    {   /* 006731be NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x006731c0u, 2u, 0xff1bull, 0x0ull);
    {   /* 006731c0 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006731c2u, 2u, 0xf823ull, 0x0ull);
    {   /* 006731c2 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006731c4u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 006731c4 MOV EAX,EDX */
    s3_instruction(c, 0x006731c6u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 006731c6 ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006731c9u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006731c9 NEG EAX */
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
    s3_instruction(c, 0x006731cbu, 2u, 0xc01bull, 0x0ull);
    {   /* 006731cb SBB EAX,EAX */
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
    s3_instruction(c, 0x006731cdu, 2u, 0xc223ull, 0x0ull);
    {   /* 006731cd AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006731cfu, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 006731cf MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x006731d2u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006731d2 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006731d5u, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 006731d5 MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006731d8u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 006731d8 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x006731dbu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006731db NEG EAX */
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
    s3_instruction(c, 0x006731ddu, 2u, 0xc01bull, 0x0ull);
    {   /* 006731dd SBB EAX,EAX */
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
    s3_instruction(c, 0x006731dfu, 2u, 0xc723ull, 0x0ull);
    {   /* 006731df AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006731e1u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 006731e1 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x006731e4u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006731e4 NEG EDX */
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
    s3_instruction(c, 0x006731e6u, 2u, 0xd21bull, 0x0ull);
    {   /* 006731e6 SBB EDX,EDX */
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
    s3_instruction(c, 0x006731e8u, 2u, 0xd723ull, 0x0ull);
    {   /* 006731e8 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006731eau, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 006731ea MOV EDI,EAX */
    s3_instruction(c, 0x006731ecu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 006731ec ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x006731efu, 2u, 0xdff7ull, 0x0ull);
    {   /* 006731ef NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x006731f1u, 2u, 0xff1bull, 0x0ull);
    {   /* 006731f1 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006731f3u, 2u, 0xf823ull, 0x0ull);
    {   /* 006731f3 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006731f5u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 006731f5 MOV EAX,EDX */
    s3_instruction(c, 0x006731f7u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 006731f7 ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006731fau, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006731fa NEG EAX */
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
    s3_instruction(c, 0x006731fcu, 2u, 0xc01bull, 0x0ull);
    {   /* 006731fc SBB EAX,EAX */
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
    s3_instruction(c, 0x006731feu, 2u, 0xc223ull, 0x0ull);
    {   /* 006731fe AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673200u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 00673200 MOV dword ptr [EAX + 0x8],EDI */
L_00673203: ;
    s3_instruction(c, 0x00673203u, 3u, 0x849ffull, 0x0ull);
    {   /* 00673203 DEC dword ptr [ECX + 0x8] */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    s3_instruction(c, 0x00673206u, 1u, 0x56ull, 0x0ull);
    {   /* 00673206 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00673207u, 5u, 0xffd8fb22e8ull, 0x0ull);
    {   /* 00673207 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x67320cu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0067320cu);
    s3_instruction(c, 0x0067320cu, 1u, 0x59ull, 0x0ull);
    {   /* 0067320c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0067320du, 1u, 0x5full, 0x0ull);
    {   /* 0067320d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0067320eu, 1u, 0x5eull, 0x0ull);
    {   /* 0067320e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0067320fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0067320f RET 0x4 */
}
void fn_00673212(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00673212u, 1u, 0x56ull, 0x0ull);
    {   /* 00673212 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00673213u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00673213 MOV ESI,ECX */
    s3_instruction(c, 0x00673215u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00673215 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00673218u, 2u, 0xc085ull, 0x0ull);
    {   /* 00673218 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067321au, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067323e; }  /* 0067321a JE 0x67323e */
    s3_instruction(c, 0x0067321cu, 1u, 0x57ull, 0x0ull);
    {   /* 0067321c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0067321d: ;
    s3_instruction(c, 0x0067321du, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 0067321d LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00673220u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00673220 NEG EAX */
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
    s3_instruction(c, 0x00673222u, 2u, 0xc01bull, 0x0ull);
    {   /* 00673222 SBB EAX,EAX */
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
    s3_instruction(c, 0x00673224u, 2u, 0xc123ull, 0x0ull);
    {   /* 00673224 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673226u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00673226 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00673229u, 1u, 0x50ull, 0x0ull);
    {   /* 00673229 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067322au, 5u, 0xffd8faffe8ull, 0x0ull);
    {   /* 0067322a CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x67322fu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0067322fu);
    s3_instruction(c, 0x0067322fu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0067322f MOV EAX,EDI */
    s3_instruction(c, 0x00673231u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00673231 ADD EDI,0x10 */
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
    s3_instruction(c, 0x00673234u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00673234 NEG EAX */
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
    s3_instruction(c, 0x00673236u, 2u, 0xc01bull, 0x0ull);
    {   /* 00673236 SBB EAX,EAX */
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
    s3_instruction(c, 0x00673238u, 2u, 0xc723ull, 0x0ull);
    {   /* 00673238 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067323au, 1u, 0x59ull, 0x0ull);
    {   /* 0067323a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0067323bu, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0067321d; }  /* 0067323b JNE 0x67321d */
    s3_instruction(c, 0x0067323du, 1u, 0x5full, 0x0ull);
    {   /* 0067323d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0067323e: ;
    s3_instruction(c, 0x0067323eu, 4u, 0x106683ull, 0x0ull);
    {   /* 0067323e AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673242u, 4u, 0xc6683ull, 0x0ull);
    {   /* 00673242 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673246u, 4u, 0x86683ull, 0x0ull);
    {   /* 00673246 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067324au, 1u, 0x5eull, 0x0ull);
    {   /* 0067324a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0067324bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0067324b RET */
}
void fn_0067328a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067328au, 1u, 0x56ull, 0x0ull);
    {   /* 0067328a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067328bu, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 0067328b MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0067328fu, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 0067328f LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x00673292u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00673292 NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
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
    s3_instruction(c, 0x00673294u, 2u, 0xf61bull, 0x0ull);
    {   /* 00673294 SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673296u, 2u, 0xf023ull, 0x0ull);
    {   /* 00673296 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673298u, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 00673298 MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0067329bu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0067329b MOV EAX,EDX */
    s3_instruction(c, 0x0067329du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0067329d NEG EAX */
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
    s3_instruction(c, 0x0067329fu, 1u, 0x57ull, 0x0ull);
    {   /* 0067329f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006732a0u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 006732a0 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x006732a3u, 2u, 0xc01bull, 0x0ull);
    {   /* 006732a3 SBB EAX,EAX */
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
    s3_instruction(c, 0x006732a5u, 2u, 0xc785ull, 0x0ull);
    {   /* 006732a5 TEST EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006732a7u, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006732f4; }  /* 006732a7 JNE 0x6732f4 */
    s3_instruction(c, 0x006732a9u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006732a9 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006732acu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 006732ac MOV EDX,EAX */
    s3_instruction(c, 0x006732aeu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006732ae NEG EDX */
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
    s3_instruction(c, 0x006732b0u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 006732b0 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x006732b3u, 2u, 0xd21bull, 0x0ull);
    {   /* 006732b3 SBB EDX,EDX */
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
    s3_instruction(c, 0x006732b5u, 2u, 0xd785ull, 0x0ull);
    {   /* 006732b5 TEST EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006732b7u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006732c6; }  /* 006732b7 JNE 0x6732c6 */
    s3_instruction(c, 0x006732b9u, 4u, 0x106183ull, 0x0ull);
    {   /* 006732b9 AND dword ptr [ECX + 0x10],0x0 */
        uint32_t ad_ = (c->r[1] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006732bdu, 4u, 0xc6183ull, 0x0ull);
    {   /* 006732bd AND dword ptr [ECX + 0xc],0x0 */
        uint32_t ad_ = (c->r[1] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006732c1u, 5u, 0xc7e9ull, 0x0ull);
    goto L_0067338d;  /* 006732c1 JMP 0x67338d */
L_006732c6: ;
    s3_instruction(c, 0x006732c6u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 006732c6 MOV EDX,EAX */
    s3_instruction(c, 0x006732c8u, 3u, 0x10c083ull, 0x0ull);
    {   /* 006732c8 ADD EAX,0x10 */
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
    s3_instruction(c, 0x006732cbu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006732cb NEG EDX */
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
    s3_instruction(c, 0x006732cdu, 2u, 0xd21bull, 0x0ull);
    {   /* 006732cd SBB EDX,EDX */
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
    s3_instruction(c, 0x006732cfu, 2u, 0xd023ull, 0x0ull);
    {   /* 006732cf AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006732d1u, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 006732d1 MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x006732d4u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006732d4 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006732d7u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 006732d7 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x006732dau, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006732da NEG EAX */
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
    s3_instruction(c, 0x006732dcu, 2u, 0xc01bull, 0x0ull);
    {   /* 006732dc SBB EAX,EAX */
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
    s3_instruction(c, 0x006732deu, 2u, 0xc223ull, 0x0ull);
    {   /* 006732de AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006732e0u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 006732e0 MOV EDX,EAX */
    s3_instruction(c, 0x006732e2u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 006732e2 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x006732e5u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006732e5 NEG EDX */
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
    s3_instruction(c, 0x006732e7u, 2u, 0xd21bull, 0x0ull);
    {   /* 006732e7 SBB EDX,EDX */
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
    s3_instruction(c, 0x006732e9u, 2u, 0xd023ull, 0x0ull);
    {   /* 006732e9 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006732ebu, 4u, 0x86283ull, 0x0ull);
    {   /* 006732eb AND dword ptr [EDX + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006732efu, 5u, 0x99e9ull, 0x0ull);
    goto L_0067338d;  /* 006732ef JMP 0x67338d */
L_006732f4: ;
    s3_instruction(c, 0x006732f4u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006732f4 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006732f7u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 006732f7 MOV EDI,EAX */
    s3_instruction(c, 0x006732f9u, 2u, 0xdff7ull, 0x0ull);
    {   /* 006732f9 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x006732fbu, 1u, 0x53ull, 0x0ull);
    {   /* 006732fb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006732fcu, 3u, 0x10588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x10u);  /* 006732fc LEA EBX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x006732ffu, 2u, 0xff1bull, 0x0ull);
    {   /* 006732ff SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673301u, 2u, 0xfb85ull, 0x0ull);
    {   /* 00673301 TEST EBX,EDI */
        uint32_t r_ = (c->r[3] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673303u, 1u, 0x5bull, 0x0ull);
    {   /* 00673303 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00673304u, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00673331; }  /* 00673304 JNE 0x673331 */
    s3_instruction(c, 0x00673306u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00673306 MOV EAX,EDX */
    s3_instruction(c, 0x00673308u, 3u, 0x10c283ull, 0x0ull);
    {   /* 00673308 ADD EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067330bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0067330b NEG EAX */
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
    s3_instruction(c, 0x0067330du, 2u, 0xc01bull, 0x0ull);
    {   /* 0067330d SBB EAX,EAX */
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
    s3_instruction(c, 0x0067330fu, 2u, 0xc223ull, 0x0ull);
    {   /* 0067330f AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673311u, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 00673311 MOV dword ptr [ECX + 0x10],EAX */
    s3_instruction(c, 0x00673314u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00673314 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00673317u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 00673317 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0067331au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0067331a NEG EAX */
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
    s3_instruction(c, 0x0067331cu, 2u, 0xc01bull, 0x0ull);
    {   /* 0067331c SBB EAX,EAX */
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
    s3_instruction(c, 0x0067331eu, 2u, 0xc223ull, 0x0ull);
    {   /* 0067331e AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673320u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00673320 MOV EDX,EAX */
    s3_instruction(c, 0x00673322u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00673322 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00673325u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00673325 NEG EDX */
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
    s3_instruction(c, 0x00673327u, 2u, 0xd21bull, 0x0ull);
    {   /* 00673327 SBB EDX,EDX */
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
    s3_instruction(c, 0x00673329u, 2u, 0xd023ull, 0x0ull);
    {   /* 00673329 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067332bu, 4u, 0x46283ull, 0x0ull);
    {   /* 0067332b AND dword ptr [EDX + 0x4],0x0 */
        uint32_t ad_ = (c->r[2] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067332fu, 2u, 0x5cebull, 0x0ull);
    goto L_0067338d;  /* 0067332f JMP 0x67338d */
L_00673331: ;
    s3_instruction(c, 0x00673331u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00673331 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00673334u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00673334 NEG EAX */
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
    s3_instruction(c, 0x00673336u, 2u, 0xc01bull, 0x0ull);
    {   /* 00673336 SBB EAX,EAX */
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
    s3_instruction(c, 0x00673338u, 2u, 0xc723ull, 0x0ull);
    {   /* 00673338 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067333au, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 0067333a LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x0067333du, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0067333d NEG EDX */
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
    s3_instruction(c, 0x0067333fu, 2u, 0xd21bull, 0x0ull);
    {   /* 0067333f SBB EDX,EDX */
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
    s3_instruction(c, 0x00673341u, 2u, 0xd723ull, 0x0ull);
    {   /* 00673341 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673343u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00673343 MOV EDI,EAX */
    s3_instruction(c, 0x00673345u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00673345 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00673348u, 2u, 0xdff7ull, 0x0ull);
    {   /* 00673348 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x0067334au, 2u, 0xff1bull, 0x0ull);
    {   /* 0067334a SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067334cu, 2u, 0xf823ull, 0x0ull);
    {   /* 0067334c AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067334eu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0067334e MOV EAX,EDX */
    s3_instruction(c, 0x00673350u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 00673350 ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673353u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00673353 NEG EAX */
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
    s3_instruction(c, 0x00673355u, 2u, 0xc01bull, 0x0ull);
    {   /* 00673355 SBB EAX,EAX */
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
    s3_instruction(c, 0x00673357u, 2u, 0xc223ull, 0x0ull);
    {   /* 00673357 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673359u, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 00673359 MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x0067335cu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0067335c MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0067335fu, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 0067335f MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00673362u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00673362 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00673365u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00673365 NEG EAX */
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
    s3_instruction(c, 0x00673367u, 2u, 0xc01bull, 0x0ull);
    {   /* 00673367 SBB EAX,EAX */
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
    s3_instruction(c, 0x00673369u, 2u, 0xc723ull, 0x0ull);
    {   /* 00673369 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067336bu, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 0067336b LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x0067336eu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0067336e NEG EDX */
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
    s3_instruction(c, 0x00673370u, 2u, 0xd21bull, 0x0ull);
    {   /* 00673370 SBB EDX,EDX */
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
    s3_instruction(c, 0x00673372u, 2u, 0xd723ull, 0x0ull);
    {   /* 00673372 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673374u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00673374 MOV EDI,EAX */
    s3_instruction(c, 0x00673376u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00673376 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00673379u, 2u, 0xdff7ull, 0x0ull);
    {   /* 00673379 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x0067337bu, 2u, 0xff1bull, 0x0ull);
    {   /* 0067337b SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067337du, 2u, 0xf823ull, 0x0ull);
    {   /* 0067337d AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067337fu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0067337f MOV EAX,EDX */
    s3_instruction(c, 0x00673381u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 00673381 ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673384u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00673384 NEG EAX */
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
    s3_instruction(c, 0x00673386u, 2u, 0xc01bull, 0x0ull);
    {   /* 00673386 SBB EAX,EAX */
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
    s3_instruction(c, 0x00673388u, 2u, 0xc223ull, 0x0ull);
    {   /* 00673388 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067338au, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 0067338a MOV dword ptr [EAX + 0x8],EDI */
L_0067338d: ;
    s3_instruction(c, 0x0067338du, 3u, 0x849ffull, 0x0ull);
    {   /* 0067338d DEC dword ptr [ECX + 0x8] */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    s3_instruction(c, 0x00673390u, 1u, 0x56ull, 0x0ull);
    {   /* 00673390 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00673391u, 5u, 0xffd8f998e8ull, 0x0ull);
    {   /* 00673391 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x673396u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00673396u);
    s3_instruction(c, 0x00673396u, 1u, 0x59ull, 0x0ull);
    {   /* 00673396 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00673397u, 1u, 0x5full, 0x0ull);
    {   /* 00673397 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00673398u, 1u, 0x5eull, 0x0ull);
    {   /* 00673398 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00673399u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00673399 RET 0x4 */
}
void fn_0067339c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067339cu, 1u, 0x56ull, 0x0ull);
    {   /* 0067339c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067339du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0067339d MOV ESI,ECX */
    s3_instruction(c, 0x0067339fu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0067339f MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006733a2u, 2u, 0xc085ull, 0x0ull);
    {   /* 006733a2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006733a4u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_006733c8; }  /* 006733a4 JE 0x6733c8 */
    s3_instruction(c, 0x006733a6u, 1u, 0x57ull, 0x0ull);
    {   /* 006733a6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_006733a7: ;
    s3_instruction(c, 0x006733a7u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 006733a7 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x006733aau, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006733aa NEG EAX */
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
    s3_instruction(c, 0x006733acu, 2u, 0xc01bull, 0x0ull);
    {   /* 006733ac SBB EAX,EAX */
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
    s3_instruction(c, 0x006733aeu, 2u, 0xc123ull, 0x0ull);
    {   /* 006733ae AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006733b0u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 006733b0 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006733b3u, 1u, 0x50ull, 0x0ull);
    {   /* 006733b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006733b4u, 5u, 0xffd8f975e8ull, 0x0ull);
    {   /* 006733b4 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x6733b9u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x006733b9u);
    s3_instruction(c, 0x006733b9u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 006733b9 MOV EAX,EDI */
    s3_instruction(c, 0x006733bbu, 3u, 0x10c783ull, 0x0ull);
    {   /* 006733bb ADD EDI,0x10 */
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
    s3_instruction(c, 0x006733beu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006733be NEG EAX */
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
    s3_instruction(c, 0x006733c0u, 2u, 0xc01bull, 0x0ull);
    {   /* 006733c0 SBB EAX,EAX */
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
    s3_instruction(c, 0x006733c2u, 2u, 0xc723ull, 0x0ull);
    {   /* 006733c2 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006733c4u, 1u, 0x59ull, 0x0ull);
    {   /* 006733c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006733c5u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006733a7; }  /* 006733c5 JNE 0x6733a7 */
    s3_instruction(c, 0x006733c7u, 1u, 0x5full, 0x0ull);
    {   /* 006733c7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_006733c8: ;
    s3_instruction(c, 0x006733c8u, 4u, 0x106683ull, 0x0ull);
    {   /* 006733c8 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006733ccu, 4u, 0xc6683ull, 0x0ull);
    {   /* 006733cc AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006733d0u, 4u, 0x86683ull, 0x0ull);
    {   /* 006733d0 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006733d4u, 1u, 0x5eull, 0x0ull);
    {   /* 006733d4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006733d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006733d5 RET */
}
void fn_006733d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006733d6u, 1u, 0x56ull, 0x0ull);
    {   /* 006733d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006733d7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006733d7 MOV ESI,ECX */
    s3_instruction(c, 0x006733d9u, 2u, 0x6aull, 0x0ull);
    {   /* 006733d9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006733dbu, 3u, 0x1076ffull, 0x0ull);
    {   /* 006733db PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006733deu, 5u, 0x25b2e8ull, 0x0ull);
    {   /* 006733de CALL 0x675995 */
        c->r[4] -= 4; wr32(c->r[4], 0x6733e3u);
        CALL_FN(00675995);
    }
    s3_verify_return(c, 0x006733e3u);
    s3_instruction(c, 0x006733e3u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 006733e3 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x006733e6u, 2u, 0xc985ull, 0x0ull);
    {   /* 006733e6 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006733e8u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006733ef; }  /* 006733e8 JNE 0x6733ef */
    s3_instruction(c, 0x006733eau, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 006733ea MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x006733edu, 2u, 0x20ebull, 0x0ull);
    goto L_0067340f;  /* 006733ed JMP 0x67340f */
L_006733ef: ;
    s3_instruction(c, 0x006733efu, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 006733ef LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x006733f2u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006733f2 NEG EAX */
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
    s3_instruction(c, 0x006733f4u, 2u, 0xc01bull, 0x0ull);
    {   /* 006733f4 SBB EAX,EAX */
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
    s3_instruction(c, 0x006733f6u, 2u, 0xc223ull, 0x0ull);
    {   /* 006733f6 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006733f8u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 006733f8 MOV EDX,ECX */
    s3_instruction(c, 0x006733fau, 3u, 0xf0c183ull, 0x0ull);
    {   /* 006733fa ADD ECX,-0x10 */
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
    s3_instruction(c, 0x006733fdu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006733fd NEG EDX */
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
    s3_instruction(c, 0x006733ffu, 2u, 0xd21bull, 0x0ull);
    {   /* 006733ff SBB EDX,EDX */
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
    s3_instruction(c, 0x00673401u, 2u, 0xd123ull, 0x0ull);
    {   /* 00673401 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673403u, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 00673403 MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x00673406u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 00673406 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00673409u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00673409 NEG EAX */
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
    s3_instruction(c, 0x0067340bu, 2u, 0xc01bull, 0x0ull);
    {   /* 0067340b SBB EAX,EAX */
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
    s3_instruction(c, 0x0067340du, 2u, 0xc123ull, 0x0ull);
    {   /* 0067340d AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0067340f: ;
    s3_instruction(c, 0x0067340fu, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 0067340f MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x00673412u, 1u, 0x5eull, 0x0ull);
    {   /* 00673412 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00673413u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00673413 RET */
}
void fn_00673414(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00673414u, 1u, 0x56ull, 0x0ull);
    {   /* 00673414 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00673415u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00673415 MOV ESI,ECX */
    s3_instruction(c, 0x00673417u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00673417 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0067341au, 2u, 0xc085ull, 0x0ull);
    {   /* 0067341a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067341cu, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00673440; }  /* 0067341c JE 0x673440 */
    s3_instruction(c, 0x0067341eu, 1u, 0x57ull, 0x0ull);
    {   /* 0067341e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0067341f: ;
    s3_instruction(c, 0x0067341fu, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 0067341f LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00673422u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00673422 NEG EAX */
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
    s3_instruction(c, 0x00673424u, 2u, 0xc01bull, 0x0ull);
    {   /* 00673424 SBB EAX,EAX */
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
    s3_instruction(c, 0x00673426u, 2u, 0xc123ull, 0x0ull);
    {   /* 00673426 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673428u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00673428 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0067342bu, 1u, 0x50ull, 0x0ull);
    {   /* 0067342b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067342cu, 5u, 0xffd8f8fde8ull, 0x0ull);
    {   /* 0067342c CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x673431u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00673431u);
    s3_instruction(c, 0x00673431u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00673431 MOV EAX,EDI */
    s3_instruction(c, 0x00673433u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00673433 ADD EDI,0x10 */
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
    s3_instruction(c, 0x00673436u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00673436 NEG EAX */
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
    s3_instruction(c, 0x00673438u, 2u, 0xc01bull, 0x0ull);
    {   /* 00673438 SBB EAX,EAX */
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
    s3_instruction(c, 0x0067343au, 2u, 0xc723ull, 0x0ull);
    {   /* 0067343a AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067343cu, 1u, 0x59ull, 0x0ull);
    {   /* 0067343c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0067343du, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0067341f; }  /* 0067343d JNE 0x67341f */
    s3_instruction(c, 0x0067343fu, 1u, 0x5full, 0x0ull);
    {   /* 0067343f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00673440: ;
    s3_instruction(c, 0x00673440u, 4u, 0x106683ull, 0x0ull);
    {   /* 00673440 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673444u, 4u, 0xc6683ull, 0x0ull);
    {   /* 00673444 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673448u, 4u, 0x86683ull, 0x0ull);
    {   /* 00673448 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067344cu, 1u, 0x5eull, 0x0ull);
    {   /* 0067344c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0067344du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0067344d RET */
}
void fn_0067348c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067348cu, 1u, 0x56ull, 0x0ull);
    {   /* 0067348c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067348du, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 0067348d MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00673491u, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 00673491 LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x00673494u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00673494 NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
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
    s3_instruction(c, 0x00673496u, 2u, 0xf61bull, 0x0ull);
    {   /* 00673496 SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673498u, 2u, 0xf023ull, 0x0ull);
    {   /* 00673498 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067349au, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 0067349a MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0067349du, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0067349d MOV EAX,EDX */
    s3_instruction(c, 0x0067349fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0067349f NEG EAX */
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
    s3_instruction(c, 0x006734a1u, 1u, 0x57ull, 0x0ull);
    {   /* 006734a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006734a2u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 006734a2 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x006734a5u, 2u, 0xc01bull, 0x0ull);
    {   /* 006734a5 SBB EAX,EAX */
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
    s3_instruction(c, 0x006734a7u, 2u, 0xc785ull, 0x0ull);
    {   /* 006734a7 TEST EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006734a9u, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006734f6; }  /* 006734a9 JNE 0x6734f6 */
    s3_instruction(c, 0x006734abu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006734ab MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006734aeu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 006734ae MOV EDX,EAX */
    s3_instruction(c, 0x006734b0u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006734b0 NEG EDX */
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
    s3_instruction(c, 0x006734b2u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 006734b2 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x006734b5u, 2u, 0xd21bull, 0x0ull);
    {   /* 006734b5 SBB EDX,EDX */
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
    s3_instruction(c, 0x006734b7u, 2u, 0xd785ull, 0x0ull);
    {   /* 006734b7 TEST EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006734b9u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006734c8; }  /* 006734b9 JNE 0x6734c8 */
    s3_instruction(c, 0x006734bbu, 4u, 0x106183ull, 0x0ull);
    {   /* 006734bb AND dword ptr [ECX + 0x10],0x0 */
        uint32_t ad_ = (c->r[1] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006734bfu, 4u, 0xc6183ull, 0x0ull);
    {   /* 006734bf AND dword ptr [ECX + 0xc],0x0 */
        uint32_t ad_ = (c->r[1] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006734c3u, 5u, 0xc7e9ull, 0x0ull);
    goto L_0067358f;  /* 006734c3 JMP 0x67358f */
L_006734c8: ;
    s3_instruction(c, 0x006734c8u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 006734c8 MOV EDX,EAX */
    s3_instruction(c, 0x006734cau, 3u, 0x10c083ull, 0x0ull);
    {   /* 006734ca ADD EAX,0x10 */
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
    s3_instruction(c, 0x006734cdu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006734cd NEG EDX */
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
    s3_instruction(c, 0x006734cfu, 2u, 0xd21bull, 0x0ull);
    {   /* 006734cf SBB EDX,EDX */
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
    s3_instruction(c, 0x006734d1u, 2u, 0xd023ull, 0x0ull);
    {   /* 006734d1 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006734d3u, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 006734d3 MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x006734d6u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006734d6 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006734d9u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 006734d9 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x006734dcu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006734dc NEG EAX */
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
    s3_instruction(c, 0x006734deu, 2u, 0xc01bull, 0x0ull);
    {   /* 006734de SBB EAX,EAX */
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
    s3_instruction(c, 0x006734e0u, 2u, 0xc223ull, 0x0ull);
    {   /* 006734e0 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006734e2u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 006734e2 MOV EDX,EAX */
    s3_instruction(c, 0x006734e4u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 006734e4 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x006734e7u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006734e7 NEG EDX */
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
    s3_instruction(c, 0x006734e9u, 2u, 0xd21bull, 0x0ull);
    {   /* 006734e9 SBB EDX,EDX */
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
    s3_instruction(c, 0x006734ebu, 2u, 0xd023ull, 0x0ull);
    {   /* 006734eb AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006734edu, 4u, 0x86283ull, 0x0ull);
    {   /* 006734ed AND dword ptr [EDX + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006734f1u, 5u, 0x99e9ull, 0x0ull);
    goto L_0067358f;  /* 006734f1 JMP 0x67358f */
L_006734f6: ;
    s3_instruction(c, 0x006734f6u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006734f6 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006734f9u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 006734f9 MOV EDI,EAX */
    s3_instruction(c, 0x006734fbu, 2u, 0xdff7ull, 0x0ull);
    {   /* 006734fb NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x006734fdu, 1u, 0x53ull, 0x0ull);
    {   /* 006734fd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006734feu, 3u, 0x10588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x10u);  /* 006734fe LEA EBX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00673501u, 2u, 0xff1bull, 0x0ull);
    {   /* 00673501 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673503u, 2u, 0xfb85ull, 0x0ull);
    {   /* 00673503 TEST EBX,EDI */
        uint32_t r_ = (c->r[3] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673505u, 1u, 0x5bull, 0x0ull);
    {   /* 00673505 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00673506u, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00673533; }  /* 00673506 JNE 0x673533 */
    s3_instruction(c, 0x00673508u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00673508 MOV EAX,EDX */
    s3_instruction(c, 0x0067350au, 3u, 0x10c283ull, 0x0ull);
    {   /* 0067350a ADD EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067350du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0067350d NEG EAX */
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
    s3_instruction(c, 0x0067350fu, 2u, 0xc01bull, 0x0ull);
    {   /* 0067350f SBB EAX,EAX */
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
    s3_instruction(c, 0x00673511u, 2u, 0xc223ull, 0x0ull);
    {   /* 00673511 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673513u, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 00673513 MOV dword ptr [ECX + 0x10],EAX */
    s3_instruction(c, 0x00673516u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00673516 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00673519u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 00673519 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0067351cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0067351c NEG EAX */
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
    s3_instruction(c, 0x0067351eu, 2u, 0xc01bull, 0x0ull);
    {   /* 0067351e SBB EAX,EAX */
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
    s3_instruction(c, 0x00673520u, 2u, 0xc223ull, 0x0ull);
    {   /* 00673520 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673522u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00673522 MOV EDX,EAX */
    s3_instruction(c, 0x00673524u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00673524 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00673527u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00673527 NEG EDX */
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
    s3_instruction(c, 0x00673529u, 2u, 0xd21bull, 0x0ull);
    {   /* 00673529 SBB EDX,EDX */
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
    s3_instruction(c, 0x0067352bu, 2u, 0xd023ull, 0x0ull);
    {   /* 0067352b AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067352du, 4u, 0x46283ull, 0x0ull);
    {   /* 0067352d AND dword ptr [EDX + 0x4],0x0 */
        uint32_t ad_ = (c->r[2] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673531u, 2u, 0x5cebull, 0x0ull);
    goto L_0067358f;  /* 00673531 JMP 0x67358f */
L_00673533: ;
    s3_instruction(c, 0x00673533u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00673533 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00673536u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00673536 NEG EAX */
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
    s3_instruction(c, 0x00673538u, 2u, 0xc01bull, 0x0ull);
    {   /* 00673538 SBB EAX,EAX */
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
    s3_instruction(c, 0x0067353au, 2u, 0xc723ull, 0x0ull);
    {   /* 0067353a AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067353cu, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 0067353c LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x0067353fu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0067353f NEG EDX */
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
    s3_instruction(c, 0x00673541u, 2u, 0xd21bull, 0x0ull);
    {   /* 00673541 SBB EDX,EDX */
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
    s3_instruction(c, 0x00673543u, 2u, 0xd723ull, 0x0ull);
    {   /* 00673543 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673545u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00673545 MOV EDI,EAX */
    s3_instruction(c, 0x00673547u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00673547 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0067354au, 2u, 0xdff7ull, 0x0ull);
    {   /* 0067354a NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x0067354cu, 2u, 0xff1bull, 0x0ull);
    {   /* 0067354c SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067354eu, 2u, 0xf823ull, 0x0ull);
    {   /* 0067354e AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673550u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00673550 MOV EAX,EDX */
    s3_instruction(c, 0x00673552u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 00673552 ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673555u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00673555 NEG EAX */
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
    s3_instruction(c, 0x00673557u, 2u, 0xc01bull, 0x0ull);
    {   /* 00673557 SBB EAX,EAX */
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
    s3_instruction(c, 0x00673559u, 2u, 0xc223ull, 0x0ull);
    {   /* 00673559 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067355bu, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 0067355b MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x0067355eu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0067355e MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00673561u, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 00673561 MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00673564u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00673564 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00673567u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00673567 NEG EAX */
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
    s3_instruction(c, 0x00673569u, 2u, 0xc01bull, 0x0ull);
    {   /* 00673569 SBB EAX,EAX */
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
    s3_instruction(c, 0x0067356bu, 2u, 0xc723ull, 0x0ull);
    {   /* 0067356b AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067356du, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 0067356d LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x00673570u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00673570 NEG EDX */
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
    s3_instruction(c, 0x00673572u, 2u, 0xd21bull, 0x0ull);
    {   /* 00673572 SBB EDX,EDX */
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
    s3_instruction(c, 0x00673574u, 2u, 0xd723ull, 0x0ull);
    {   /* 00673574 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673576u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00673576 MOV EDI,EAX */
    s3_instruction(c, 0x00673578u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00673578 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0067357bu, 2u, 0xdff7ull, 0x0ull);
    {   /* 0067357b NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x0067357du, 2u, 0xff1bull, 0x0ull);
    {   /* 0067357d SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067357fu, 2u, 0xf823ull, 0x0ull);
    {   /* 0067357f AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673581u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00673581 MOV EAX,EDX */
    s3_instruction(c, 0x00673583u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 00673583 ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673586u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00673586 NEG EAX */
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
    s3_instruction(c, 0x00673588u, 2u, 0xc01bull, 0x0ull);
    {   /* 00673588 SBB EAX,EAX */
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
    s3_instruction(c, 0x0067358au, 2u, 0xc223ull, 0x0ull);
    {   /* 0067358a AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067358cu, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 0067358c MOV dword ptr [EAX + 0x8],EDI */
L_0067358f: ;
    s3_instruction(c, 0x0067358fu, 3u, 0x849ffull, 0x0ull);
    {   /* 0067358f DEC dword ptr [ECX + 0x8] */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    s3_instruction(c, 0x00673592u, 1u, 0x56ull, 0x0ull);
    {   /* 00673592 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00673593u, 5u, 0xffd8f796e8ull, 0x0ull);
    {   /* 00673593 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x673598u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00673598u);
    s3_instruction(c, 0x00673598u, 1u, 0x59ull, 0x0ull);
    {   /* 00673598 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00673599u, 1u, 0x5full, 0x0ull);
    {   /* 00673599 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0067359au, 1u, 0x5eull, 0x0ull);
    {   /* 0067359a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0067359bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0067359b RET 0x4 */
}
void fn_0067359e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067359eu, 1u, 0x56ull, 0x0ull);
    {   /* 0067359e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067359fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0067359f MOV ESI,ECX */
    s3_instruction(c, 0x006735a1u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 006735a1 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006735a4u, 2u, 0xc085ull, 0x0ull);
    {   /* 006735a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006735a6u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_006735ca; }  /* 006735a6 JE 0x6735ca */
    s3_instruction(c, 0x006735a8u, 1u, 0x57ull, 0x0ull);
    {   /* 006735a8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_006735a9: ;
    s3_instruction(c, 0x006735a9u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 006735a9 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x006735acu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006735ac NEG EAX */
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
    s3_instruction(c, 0x006735aeu, 2u, 0xc01bull, 0x0ull);
    {   /* 006735ae SBB EAX,EAX */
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
    s3_instruction(c, 0x006735b0u, 2u, 0xc123ull, 0x0ull);
    {   /* 006735b0 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006735b2u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 006735b2 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006735b5u, 1u, 0x50ull, 0x0ull);
    {   /* 006735b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006735b6u, 5u, 0xffd8f773e8ull, 0x0ull);
    {   /* 006735b6 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x6735bbu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x006735bbu);
    s3_instruction(c, 0x006735bbu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 006735bb MOV EAX,EDI */
    s3_instruction(c, 0x006735bdu, 3u, 0x10c783ull, 0x0ull);
    {   /* 006735bd ADD EDI,0x10 */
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
    s3_instruction(c, 0x006735c0u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006735c0 NEG EAX */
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
    s3_instruction(c, 0x006735c2u, 2u, 0xc01bull, 0x0ull);
    {   /* 006735c2 SBB EAX,EAX */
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
    s3_instruction(c, 0x006735c4u, 2u, 0xc723ull, 0x0ull);
    {   /* 006735c4 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006735c6u, 1u, 0x59ull, 0x0ull);
    {   /* 006735c6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006735c7u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006735a9; }  /* 006735c7 JNE 0x6735a9 */
    s3_instruction(c, 0x006735c9u, 1u, 0x5full, 0x0ull);
    {   /* 006735c9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_006735ca: ;
    s3_instruction(c, 0x006735cau, 4u, 0x106683ull, 0x0ull);
    {   /* 006735ca AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006735ceu, 4u, 0xc6683ull, 0x0ull);
    {   /* 006735ce AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006735d2u, 4u, 0x86683ull, 0x0ull);
    {   /* 006735d2 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006735d6u, 1u, 0x5eull, 0x0ull);
    {   /* 006735d6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006735d7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006735d7 RET */
}
void fn_00675995(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00675995u, 1u, 0x56ull, 0x0ull);
    {   /* 00675995 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00675996u, 2u, 0x6aull, 0x0ull);
    {   /* 00675996 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00675998u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00675998 MOV ESI,ECX */
    s3_instruction(c, 0x0067599au, 5u, 0x1fbce8ull, 0x0ull);
    {   /* 0067599a CALL 0x67795b */
        c->r[4] -= 4; wr32(c->r[4], 0x67599fu);
        CALL_FN(0067795b);
    }
    s3_verify_return(c, 0x0067599fu);
    s3_instruction(c, 0x0067599fu, 1u, 0x59ull, 0x0ull);
    {   /* 0067599f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006759a0u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 006759a0 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x006759a4u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 006759a4 MOV EDX,ECX */
    s3_instruction(c, 0x006759a6u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 006759a6 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x006759a9u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006759a9 NEG EDX */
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
    s3_instruction(c, 0x006759abu, 2u, 0xd21bull, 0x0ull);
    {   /* 006759ab SBB EDX,EDX */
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
    s3_instruction(c, 0x006759adu, 2u, 0xd123ull, 0x0ull);
    {   /* 006759ad AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006759afu, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 006759af MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006759b3u, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 006759b3 MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x006759b6u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 006759b6 MOV EDX,ECX */
    s3_instruction(c, 0x006759b8u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 006759b8 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x006759bbu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006759bb NEG EDX */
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
    s3_instruction(c, 0x006759bdu, 2u, 0xd21bull, 0x0ull);
    {   /* 006759bd SBB EDX,EDX */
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
    s3_instruction(c, 0x006759bfu, 2u, 0xd123ull, 0x0ull);
    {   /* 006759bf AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006759c1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006759c1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006759c4u, 3u, 0x846ffull, 0x0ull);
    {   /* 006759c4 INC dword ptr [ESI + 0x8] */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x006759c7u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 006759c7 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x006759cau, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006759ca NEG EAX */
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
    s3_instruction(c, 0x006759ccu, 2u, 0xc01bull, 0x0ull);
    {   /* 006759cc SBB EAX,EAX */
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
    s3_instruction(c, 0x006759ceu, 2u, 0xc123ull, 0x0ull);
    {   /* 006759ce AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006759d0u, 1u, 0x5eull, 0x0ull);
    {   /* 006759d0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006759d1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006759d1 RET 0x8 */
}
void fn_006777ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006777abu, 5u, 0xaa226ab8ull, 0x0ull);
    c->r[0] = 0xaa226au;  /* 006777ab MOV EAX,0xaa226a */
    s3_instruction(c, 0x006777b0u, 5u, 0x3e93e3e8ull, 0x0ull);
    {   /* 006777b0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6777b5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006777b5u);
    s3_instruction(c, 0x006777b5u, 1u, 0x51ull, 0x0ull);
    {   /* 006777b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006777b6u, 6u, 0xbf69480d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6948u);  /* 006777b6 MOV ECX,dword ptr [0xbf6948] */
    s3_instruction(c, 0x006777bcu, 5u, 0x77ae8ull, 0x0ull);
    {   /* 006777bc CALL 0x677f3b */
        c->r[4] -= 4; wr32(c->r[4], 0x6777c1u);
        CALL_FN(00677f3b);
    }
    s3_verify_return(c, 0x006777c1u);
    s3_instruction(c, 0x006777c1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006777c1 MOV ECX,EAX */
    s3_instruction(c, 0x006777c3u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 006777c3 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x006777c6u, 2u, 0xc033ull, 0x0ull);
    {   /* 006777c6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006777c8u, 2u, 0xc83bull, 0x0ull);
    {   /* 006777c8 CMP ECX,EAX */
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
    s3_instruction(c, 0x006777cau, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 006777ca MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x006777cdu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006777d4; }  /* 006777cd JE 0x6777d4 */
    s3_instruction(c, 0x006777cfu, 5u, 0x2b3e8ull, 0x0ull);
    {   /* 006777cf CALL 0x677a87 */
        c->r[4] -= 4; wr32(c->r[4], 0x6777d4u);
        CALL_FN(00677a87);
    }
    s3_verify_return(c, 0x006777d4u);
L_006777d4: ;
    s3_instruction(c, 0x006777d4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006777d4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006777d7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006777d7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006777deu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006777de LEAVE */
    s3_instruction(c, 0x006777dfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006777df RET */
}
void fn_00677817(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677817u, 5u, 0xaa227eb8ull, 0x0ull);
    c->r[0] = 0xaa227eu;  /* 00677817 MOV EAX,0xaa227e */
    s3_instruction(c, 0x0067781cu, 5u, 0x3e9377e8ull, 0x0ull);
    {   /* 0067781c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x677821u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00677821u);
    s3_instruction(c, 0x00677821u, 1u, 0x51ull, 0x0ull);
    {   /* 00677821 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677822u, 6u, 0xbf69440d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6944u);  /* 00677822 MOV ECX,dword ptr [0xbf6944] */
    s3_instruction(c, 0x00677828u, 5u, 0x75fe8ull, 0x0ull);
    {   /* 00677828 CALL 0x677f8c */
        c->r[4] -= 4; wr32(c->r[4], 0x67782du);
        CALL_FN(00677f8c);
    }
    s3_verify_return(c, 0x0067782du);
    s3_instruction(c, 0x0067782du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0067782d MOV ECX,EAX */
    s3_instruction(c, 0x0067782fu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0067782f MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00677832u, 2u, 0xc033ull, 0x0ull);
    {   /* 00677832 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00677834u, 2u, 0xc83bull, 0x0ull);
    {   /* 00677834 CMP ECX,EAX */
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
    s3_instruction(c, 0x00677836u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00677836 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00677839u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00677840; }  /* 00677839 JE 0x677840 */
    s3_instruction(c, 0x0067783bu, 5u, 0x29fe8ull, 0x0ull);
    {   /* 0067783b CALL 0x677adf */
        c->r[4] -= 4; wr32(c->r[4], 0x677840u);
        CALL_FN(00677adf);
    }
    s3_verify_return(c, 0x00677840u);
L_00677840: ;
    s3_instruction(c, 0x00677840u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00677840 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00677843u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00677843 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0067784au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0067784a LEAVE */
    s3_instruction(c, 0x0067784bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0067784b RET */
}
void fn_0067795b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067795bu, 5u, 0xaa22bab8ull, 0x0ull);
    c->r[0] = 0xaa22bau;  /* 0067795b MOV EAX,0xaa22ba */
    s3_instruction(c, 0x00677960u, 5u, 0x3e9233e8ull, 0x0ull);
    {   /* 00677960 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x677965u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00677965u);
    s3_instruction(c, 0x00677965u, 1u, 0x51ull, 0x0ull);
    {   /* 00677965 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677966u, 6u, 0xbf69380d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6938u);  /* 00677966 MOV ECX,dword ptr [0xbf6938] */
    s3_instruction(c, 0x0067796cu, 5u, 0x711e8ull, 0x0ull);
    {   /* 0067796c CALL 0x678082 */
        c->r[4] -= 4; wr32(c->r[4], 0x677971u);
        CALL_FN(00678082);
    }
    s3_verify_return(c, 0x00677971u);
    s3_instruction(c, 0x00677971u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00677971 MOV ECX,EAX */
    s3_instruction(c, 0x00677973u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00677973 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00677976u, 2u, 0xc033ull, 0x0ull);
    {   /* 00677976 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00677978u, 2u, 0xc83bull, 0x0ull);
    {   /* 00677978 CMP ECX,EAX */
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
    s3_instruction(c, 0x0067797au, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0067797a MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0067797du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00677984; }  /* 0067797d JE 0x677984 */
    s3_instruction(c, 0x0067797fu, 5u, 0x24fe8ull, 0x0ull);
    {   /* 0067797f CALL 0x677bd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x677984u);
        CALL_FN(00677bd3);
    }
    s3_verify_return(c, 0x00677984u);
L_00677984: ;
    s3_instruction(c, 0x00677984u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00677984 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00677987u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00677987 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0067798eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0067798e LEAVE */
    s3_instruction(c, 0x0067798fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0067798f RET */
}
void fn_00677a87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677a87u, 1u, 0x56ull, 0x0ull);
    {   /* 00677a87 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677a88u, 2u, 0xc6aull, 0x0ull);
    {   /* 00677a88 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677a8au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00677a8a MOV ESI,ECX */
    s3_instruction(c, 0x00677a8cu, 2u, 0x6aull, 0x0ull);
    {   /* 00677a8c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677a8eu, 1u, 0x56ull, 0x0ull);
    {   /* 00677a8e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677a8fu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00677a8f MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00677a95u, 5u, 0x3e95a6e8ull, 0x0ull);
    {   /* 00677a95 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x677a9au);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00677a9au);
    s3_instruction(c, 0x00677a9au, 7u, 0xaf83300c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf8330u));  /* 00677a9a MOV dword ptr [ESI + 0xc],0xaf8330 */
    s3_instruction(c, 0x00677aa1u, 4u, 0x2c6683ull, 0x0ull);
    {   /* 00677aa1 AND dword ptr [ESI + 0x2c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x2cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00677aa5u, 4u, 0x306683ull, 0x0ull);
    {   /* 00677aa5 AND dword ptr [ESI + 0x30],0x0 */
        uint32_t ad_ = (c->r[6] + 0x30u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00677aa9u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00677aa9 ADD ESP,0xc */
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
    s3_instruction(c, 0x00677aacu, 6u, 0xaf832c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf832cu));  /* 00677aac MOV dword ptr [ESI],0xaf832c */
    s3_instruction(c, 0x00677ab2u, 7u, 0xaf83280c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf8328u));  /* 00677ab2 MOV dword ptr [ESI + 0xc],0xaf8328 */
    s3_instruction(c, 0x00677ab9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00677ab9 MOV EAX,ESI */
    s3_instruction(c, 0x00677abbu, 1u, 0x5eull, 0x0ull);
    {   /* 00677abb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00677abcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00677abc RET */
}
void fn_00677adf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677adfu, 1u, 0x56ull, 0x0ull);
    {   /* 00677adf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677ae0u, 2u, 0xc6aull, 0x0ull);
    {   /* 00677ae0 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677ae2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00677ae2 MOV ESI,ECX */
    s3_instruction(c, 0x00677ae4u, 2u, 0x6aull, 0x0ull);
    {   /* 00677ae4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677ae6u, 1u, 0x56ull, 0x0ull);
    {   /* 00677ae6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677ae7u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00677ae7 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00677aedu, 5u, 0x3e954ee8ull, 0x0ull);
    {   /* 00677aed CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x677af2u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00677af2u);
    s3_instruction(c, 0x00677af2u, 7u, 0xaf833c0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf833cu));  /* 00677af2 MOV dword ptr [ESI + 0xc],0xaf833c */
    s3_instruction(c, 0x00677af9u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00677af9 ADD ESP,0xc */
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
    s3_instruction(c, 0x00677afcu, 6u, 0xaf833806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8338u));  /* 00677afc MOV dword ptr [ESI],0xaf8338 */
    s3_instruction(c, 0x00677b02u, 7u, 0xaf83340c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf8334u));  /* 00677b02 MOV dword ptr [ESI + 0xc],0xaf8334 */
    s3_instruction(c, 0x00677b09u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00677b09 MOV EAX,ESI */
    s3_instruction(c, 0x00677b0bu, 1u, 0x5eull, 0x0ull);
    {   /* 00677b0b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00677b0cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00677b0c RET */
}
void fn_00677bd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677bd3u, 1u, 0x56ull, 0x0ull);
    {   /* 00677bd3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677bd4u, 2u, 0xc6aull, 0x0ull);
    {   /* 00677bd4 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677bd6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00677bd6 MOV ESI,ECX */
    s3_instruction(c, 0x00677bd8u, 2u, 0x6aull, 0x0ull);
    {   /* 00677bd8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677bdau, 1u, 0x56ull, 0x0ull);
    {   /* 00677bda PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677bdbu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00677bdb MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00677be1u, 5u, 0x3e945ae8ull, 0x0ull);
    {   /* 00677be1 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x677be6u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00677be6u);
    s3_instruction(c, 0x00677be6u, 7u, 0xaf83600c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf8360u));  /* 00677be6 MOV dword ptr [ESI + 0xc],0xaf8360 */
    s3_instruction(c, 0x00677bedu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00677bed ADD ESP,0xc */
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
    s3_instruction(c, 0x00677bf0u, 6u, 0xaf835c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf835cu));  /* 00677bf0 MOV dword ptr [ESI],0xaf835c */
    s3_instruction(c, 0x00677bf6u, 7u, 0xaf83580c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf8358u));  /* 00677bf6 MOV dword ptr [ESI + 0xc],0xaf8358 */
    s3_instruction(c, 0x00677bfdu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00677bfd MOV EAX,ESI */
    s3_instruction(c, 0x00677bffu, 1u, 0x5eull, 0x0ull);
    {   /* 00677bff POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00677c00u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00677c00 RET */
}
void fn_00677f3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677f3bu, 5u, 0xaa236cb8ull, 0x0ull);
    c->r[0] = 0xaa236cu;  /* 00677f3b MOV EAX,0xaa236c */
    s3_instruction(c, 0x00677f40u, 5u, 0x3e8c53e8ull, 0x0ull);
    {   /* 00677f40 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x677f45u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00677f45u);
    s3_instruction(c, 0x00677f45u, 1u, 0x51ull, 0x0ull);
    {   /* 00677f45 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677f46u, 1u, 0x56ull, 0x0ull);
    {   /* 00677f46 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677f47u, 1u, 0x57ull, 0x0ull);
    {   /* 00677f47 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677f48u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00677f48 MOV EDI,ECX */
    s3_instruction(c, 0x00677f4au, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00677f4a LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00677f4du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00677f4d MOV ECX,ESI */
    s3_instruction(c, 0x00677f4fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00677f4f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00677f52u, 5u, 0xffd8b20fe8ull, 0x0ull);
    {   /* 00677f52 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x677f57u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00677f57u);
    s3_instruction(c, 0x00677f57u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00677f57 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00677f5bu, 3u, 0x14c783ull, 0x0ull);
    {   /* 00677f5b ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x00677f5eu, 3u, 0x3f83ull, 0x0ull);
    {   /* 00677f5e CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00677f61u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00677f70; }  /* 00677f61 JNE 0x677f70 */
    s3_instruction(c, 0x00677f63u, 2u, 0x106aull, 0x0ull);
    {   /* 00677f63 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677f65u, 2u, 0x386aull, 0x0ull);
    {   /* 00677f65 PUSH 0x38 */
        uint32_t v_ = 0x38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677f67u, 5u, 0xffd8b22ae8ull, 0x0ull);
    {   /* 00677f67 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x677f6cu);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x00677f6cu);
    s3_instruction(c, 0x00677f6cu, 1u, 0x59ull, 0x0ull);
    {   /* 00677f6c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00677f6du, 1u, 0x59ull, 0x0ull);
    {   /* 00677f6d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00677f6eu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00677f6e MOV dword ptr [EDI],EAX */
L_00677f70: ;
    s3_instruction(c, 0x00677f70u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00677f70 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00677f72u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00677f72 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00677f74u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 00677f74 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x00677f76u, 3u, 0x44effull, 0x0ull);
    {   /* 00677f76 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00677f79u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00677f7e; }  /* 00677f79 JNE 0x677f7e */
    s3_instruction(c, 0x00677f7bu, 3u, 0x2683ull, 0x0ull);
    {   /* 00677f7b AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00677f7e: ;
    s3_instruction(c, 0x00677f7eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00677f7e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00677f81u, 1u, 0x5full, 0x0ull);
    {   /* 00677f81 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00677f82u, 1u, 0x5eull, 0x0ull);
    {   /* 00677f82 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00677f83u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00677f83 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00677f8au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00677f8a LEAVE */
    s3_instruction(c, 0x00677f8bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00677f8b RET */
}
void fn_00677f8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677f8cu, 5u, 0xaa2380b8ull, 0x0ull);
    c->r[0] = 0xaa2380u;  /* 00677f8c MOV EAX,0xaa2380 */
    s3_instruction(c, 0x00677f91u, 5u, 0x3e8c02e8ull, 0x0ull);
    {   /* 00677f91 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x677f96u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00677f96u);
    s3_instruction(c, 0x00677f96u, 1u, 0x51ull, 0x0ull);
    {   /* 00677f96 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677f97u, 1u, 0x56ull, 0x0ull);
    {   /* 00677f97 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677f98u, 1u, 0x57ull, 0x0ull);
    {   /* 00677f98 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677f99u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00677f99 MOV EDI,ECX */
    s3_instruction(c, 0x00677f9bu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00677f9b LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00677f9eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00677f9e MOV ECX,ESI */
    s3_instruction(c, 0x00677fa0u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00677fa0 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00677fa3u, 5u, 0xffd8b1bee8ull, 0x0ull);
    {   /* 00677fa3 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x677fa8u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00677fa8u);
    s3_instruction(c, 0x00677fa8u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00677fa8 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00677facu, 3u, 0x14c783ull, 0x0ull);
    {   /* 00677fac ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x00677fafu, 3u, 0x3f83ull, 0x0ull);
    {   /* 00677faf CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00677fb2u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00677fc1; }  /* 00677fb2 JNE 0x677fc1 */
    s3_instruction(c, 0x00677fb4u, 2u, 0x106aull, 0x0ull);
    {   /* 00677fb4 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677fb6u, 2u, 0x306aull, 0x0ull);
    {   /* 00677fb6 PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677fb8u, 5u, 0xffd8b1d9e8ull, 0x0ull);
    {   /* 00677fb8 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x677fbdu);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x00677fbdu);
    s3_instruction(c, 0x00677fbdu, 1u, 0x59ull, 0x0ull);
    {   /* 00677fbd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00677fbeu, 1u, 0x59ull, 0x0ull);
    {   /* 00677fbe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00677fbfu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00677fbf MOV dword ptr [EDI],EAX */
L_00677fc1: ;
    s3_instruction(c, 0x00677fc1u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00677fc1 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00677fc3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00677fc3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00677fc5u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 00677fc5 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x00677fc7u, 3u, 0x44effull, 0x0ull);
    {   /* 00677fc7 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00677fcau, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00677fcf; }  /* 00677fca JNE 0x677fcf */
    s3_instruction(c, 0x00677fccu, 3u, 0x2683ull, 0x0ull);
    {   /* 00677fcc AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00677fcf: ;
    s3_instruction(c, 0x00677fcfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00677fcf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00677fd2u, 1u, 0x5full, 0x0ull);
    {   /* 00677fd2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00677fd3u, 1u, 0x5eull, 0x0ull);
    {   /* 00677fd3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00677fd4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00677fd4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00677fdbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00677fdb LEAVE */
    s3_instruction(c, 0x00677fdcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00677fdc RET */
}
void fn_00678082(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00678082u, 5u, 0xaa23bcb8ull, 0x0ull);
    c->r[0] = 0xaa23bcu;  /* 00678082 MOV EAX,0xaa23bc */
    s3_instruction(c, 0x00678087u, 5u, 0x3e8b0ce8ull, 0x0ull);
    {   /* 00678087 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x67808cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0067808cu);
    s3_instruction(c, 0x0067808cu, 1u, 0x51ull, 0x0ull);
    {   /* 0067808c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067808du, 1u, 0x56ull, 0x0ull);
    {   /* 0067808d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067808eu, 1u, 0x57ull, 0x0ull);
    {   /* 0067808e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067808fu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0067808f MOV EDI,ECX */
    s3_instruction(c, 0x00678091u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00678091 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00678094u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00678094 MOV ECX,ESI */
    s3_instruction(c, 0x00678096u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00678096 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00678099u, 5u, 0xffd8b0c8e8ull, 0x0ull);
    {   /* 00678099 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x67809eu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0067809eu);
    s3_instruction(c, 0x0067809eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0067809e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006780a2u, 3u, 0x14c783ull, 0x0ull);
    {   /* 006780a2 ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x006780a5u, 3u, 0x3f83ull, 0x0ull);
    {   /* 006780a5 CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x006780a8u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006780b7; }  /* 006780a8 JNE 0x6780b7 */
    s3_instruction(c, 0x006780aau, 2u, 0x106aull, 0x0ull);
    {   /* 006780aa PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006780acu, 2u, 0x186aull, 0x0ull);
    {   /* 006780ac PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006780aeu, 5u, 0xffd8b0e3e8ull, 0x0ull);
    {   /* 006780ae CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x6780b3u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x006780b3u);
    s3_instruction(c, 0x006780b3u, 1u, 0x59ull, 0x0ull);
    {   /* 006780b3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006780b4u, 1u, 0x59ull, 0x0ull);
    {   /* 006780b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006780b5u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 006780b5 MOV dword ptr [EDI],EAX */
L_006780b7: ;
    s3_instruction(c, 0x006780b7u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006780b7 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006780b9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006780b9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006780bbu, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 006780bb MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x006780bdu, 3u, 0x44effull, 0x0ull);
    {   /* 006780bd DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x006780c0u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006780c5; }  /* 006780c0 JNE 0x6780c5 */
    s3_instruction(c, 0x006780c2u, 3u, 0x2683ull, 0x0ull);
    {   /* 006780c2 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006780c5: ;
    s3_instruction(c, 0x006780c5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006780c5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006780c8u, 1u, 0x5full, 0x0ull);
    {   /* 006780c8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006780c9u, 1u, 0x5eull, 0x0ull);
    {   /* 006780c9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006780cau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006780ca MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006780d1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006780d1 LEAVE */
    s3_instruction(c, 0x006780d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006780d2 RET */
}
void fn_00678c77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00678c77u, 5u, 0xaa246cb8ull, 0x0ull);
    c->r[0] = 0xaa246cu;  /* 00678c77 MOV EAX,0xaa246c */
    s3_instruction(c, 0x00678c7cu, 5u, 0x3e7f17e8ull, 0x0ull);
    {   /* 00678c7c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x678c81u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00678c81u);
    s3_instruction(c, 0x00678c81u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 00678c81 SUB ESP,0x2c */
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
    s3_instruction(c, 0x00678c84u, 3u, 0x28418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x28u));  /* 00678c84 MOV EAX,dword ptr [ECX + 0x28] */
    s3_instruction(c, 0x00678c87u, 1u, 0x53ull, 0x0ull);
    {   /* 00678c87 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678c88u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00678c88 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678c8au, 2u, 0xc33bull, 0x0ull);
    {   /* 00678c8a CMP EAX,EBX */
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
    s3_instruction(c, 0x00678c8cu, 1u, 0x56ull, 0x0ull);
    {   /* 00678c8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678c8du, 1u, 0x57ull, 0x0ull);
    {   /* 00678c8d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678c8eu, 6u, 0x215840full, 0x0ull);
    if (c->eflags_zf) { goto L_00678ea9; }  /* 00678c8e JE 0x678ea9 */
    s3_instruction(c, 0x00678c94u, 2u, 0x3ebull, 0x0ull);
    goto L_00678c99;  /* 00678c94 JMP 0x678c99 */
L_00678c96: ;
    s3_instruction(c, 0x00678c96u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00678c96 MOV EAX,dword ptr [EBP + -0x14] */
L_00678c99: ;
    s3_instruction(c, 0x00678c99u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00678c99 MOV ECX,EAX */
    s3_instruction(c, 0x00678c9bu, 3u, 0x4718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 00678c9b MOV ESI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00678c9eu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00678c9e MOV EDX,EAX */
    s3_instruction(c, 0x00678ca0u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00678ca0 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00678ca3u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00678ca3 NEG EDX */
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
    s3_instruction(c, 0x00678ca5u, 2u, 0xd21bull, 0x0ull);
    {   /* 00678ca5 SBB EDX,EDX */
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
    s3_instruction(c, 0x00678ca7u, 2u, 0xd023ull, 0x0ull);
    {   /* 00678ca7 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678ca9u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 00678ca9 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x00678cacu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00678cac MOV EDX,EAX */
    s3_instruction(c, 0x00678caeu, 3u, 0x10c083ull, 0x0ull);
    {   /* 00678cae ADD EAX,0x10 */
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
    s3_instruction(c, 0x00678cb1u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00678cb1 NEG EDX */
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
    s3_instruction(c, 0x00678cb3u, 2u, 0xd21bull, 0x0ull);
    {   /* 00678cb3 SBB EDX,EDX */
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
    s3_instruction(c, 0x00678cb5u, 2u, 0xd023ull, 0x0ull);
    {   /* 00678cb5 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678cb7u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 00678cb7 MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x00678cbau, 5u, 0xffdbed4de8ull, 0x0ull);
    {   /* 00678cba CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x678cbfu);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00678cbfu);
    s3_instruction(c, 0x00678cbfu, 6u, 0x144808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x144u));  /* 00678cbf MOV EAX,dword ptr [EAX + 0x144] */
    s3_instruction(c, 0x00678cc5u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 00678cc5 SHR EAX,0x1 */
    s3_instruction(c, 0x00678cc7u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00678cc7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678ccau, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00678cca MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00678ccdu, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00678cf3; }  /* 00678ccd JNE 0x678cf3 */
    s3_instruction(c, 0x00678ccfu, 3u, 0xc5d39ull, 0x0ull);
    {   /* 00678ccf CMP dword ptr [EBP + 0xc],EBX */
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
    s3_instruction(c, 0x00678cd2u, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00678cf3; }  /* 00678cd2 JE 0x678cf3 */
    s3_instruction(c, 0x00678cd4u, 6u, 0x184b6ffull, 0x0ull);
    {   /* 00678cd4 PUSH dword ptr [ESI + 0x184] */
        uint32_t v_ = rd32((c->r[6] + 0x184u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678cdau, 6u, 0x17c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x17cu);  /* 00678cda LEA EAX,dword ptr [ESI + 0x17c] */
    s3_instruction(c, 0x00678ce0u, 1u, 0x50ull, 0x0ull);
    {   /* 00678ce0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678ce1u, 5u, 0xffe6f46ce8ull, 0x0ull);
    {   /* 00678ce1 CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x678ce6u);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x00678ce6u);
    s3_instruction(c, 0x00678ce6u, 5u, 0x8f71123dull, 0x0ull);
    {   /* 00678ce6 CMP EAX,0x8f7112 */
        uint32_t a_ = c->r[0], b_ = 0x8f7112u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678cebu, 1u, 0x59ull, 0x0ull);
    {   /* 00678ceb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00678cecu, 1u, 0x59ull, 0x0ull);
    {   /* 00678cec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00678cedu, 6u, 0x1ad850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00678ea0; }  /* 00678ced JNE 0x678ea0 */
L_00678cf3: ;
    s3_instruction(c, 0x00678cf3u, 6u, 0x12cb6ffull, 0x0ull);
    {   /* 00678cf3 PUSH dword ptr [ESI + 0x12c] */
        uint32_t v_ = rd32((c->r[6] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678cf9u, 6u, 0x124868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x124u);  /* 00678cf9 LEA EAX,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x00678cffu, 1u, 0x50ull, 0x0ull);
    {   /* 00678cff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678d00u, 5u, 0xffe8fd90e8ull, 0x0ull);
    {   /* 00678d00 CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x678d05u);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x00678d05u);
    s3_instruction(c, 0x00678d05u, 2u, 0xc33bull, 0x0ull);
    {   /* 00678d05 CMP EAX,EBX */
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
    s3_instruction(c, 0x00678d07u, 1u, 0x59ull, 0x0ull);
    {   /* 00678d07 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00678d08u, 1u, 0x59ull, 0x0ull);
    {   /* 00678d08 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00678d09u, 6u, 0x191840full, 0x0ull);
    if (c->eflags_zf) { goto L_00678ea0; }  /* 00678d09 JE 0x678ea0 */
    s3_instruction(c, 0x00678d0fu, 6u, 0x440b6ffull, 0x0ull);
    {   /* 00678d0f PUSH dword ptr [ESI + 0x440] */
        uint32_t v_ = rd32((c->r[6] + 0x440u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678d15u, 6u, 0x438868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x438u);  /* 00678d15 LEA EAX,dword ptr [ESI + 0x438] */
    s3_instruction(c, 0x00678d1bu, 1u, 0x50ull, 0x0ull);
    {   /* 00678d1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678d1cu, 5u, 0xffd9d842e8ull, 0x0ull);
    {   /* 00678d1c CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x678d21u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00678d21u);
    s3_instruction(c, 0x00678d21u, 2u, 0xc33bull, 0x0ull);
    {   /* 00678d21 CMP EAX,EBX */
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
    s3_instruction(c, 0x00678d23u, 1u, 0x59ull, 0x0ull);
    {   /* 00678d23 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00678d24u, 1u, 0x59ull, 0x0ull);
    {   /* 00678d24 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00678d25u, 6u, 0x175850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00678ea0; }  /* 00678d25 JNE 0x678ea0 */
    s3_instruction(c, 0x00678d2bu, 6u, 0x458b6ffull, 0x0ull);
    {   /* 00678d2b PUSH dword ptr [ESI + 0x458] */
        uint32_t v_ = rd32((c->r[6] + 0x458u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678d31u, 6u, 0x450868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x450u);  /* 00678d31 LEA EAX,dword ptr [ESI + 0x450] */
    s3_instruction(c, 0x00678d37u, 1u, 0x50ull, 0x0ull);
    {   /* 00678d37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678d38u, 5u, 0xffe8fd58e8ull, 0x0ull);
    {   /* 00678d38 CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x678d3du);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x00678d3du);
    s3_instruction(c, 0x00678d3du, 2u, 0xc33bull, 0x0ull);
    {   /* 00678d3d CMP EAX,EBX */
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
    s3_instruction(c, 0x00678d3fu, 1u, 0x59ull, 0x0ull);
    {   /* 00678d3f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00678d40u, 1u, 0x59ull, 0x0ull);
    {   /* 00678d40 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00678d41u, 6u, 0x159850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00678ea0; }  /* 00678d41 JNE 0x678ea0 */
    s3_instruction(c, 0x00678d47u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00678d47 MOV ECX,ESI */
    s3_instruction(c, 0x00678d49u, 5u, 0xfffee81be8ull, 0x0ull);
    {   /* 00678d49 CALL 0x667569 */
        c->r[4] -= 4; wr32(c->r[4], 0x678d4eu);
        CALL_FN(00667569);
    }
    s3_verify_return(c, 0x00678d4eu);
    s3_instruction(c, 0x00678d4eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00678d4e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678d50u, 6u, 0x14a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00678ea0; }  /* 00678d50 JNE 0x678ea0 */
    s3_instruction(c, 0x00678d56u, 6u, 0x188868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x188u));  /* 00678d56 MOV EAX,dword ptr [ESI + 0x188] */
    s3_instruction(c, 0x00678d5cu, 3u, 0x6070ffull, 0x0ull);
    {   /* 00678d5c PUSH dword ptr [EAX + 0x60] */
        uint32_t v_ = rd32((c->r[0] + 0x60u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678d5fu, 6u, 0x188be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x188u);  /* 00678d5f LEA EDI,dword ptr [ESI + 0x188] */
    s3_instruction(c, 0x00678d65u, 3u, 0x58c083ull, 0x0ull);
    {   /* 00678d65 ADD EAX,0x58 */
        uint32_t a_ = c->r[0], b_ = 0x58u;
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
    s3_instruction(c, 0x00678d68u, 1u, 0x50ull, 0x0ull);
    {   /* 00678d68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678d69u, 5u, 0xffe8fd27e8ull, 0x0ull);
    {   /* 00678d69 CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x678d6eu);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x00678d6eu);
    s3_instruction(c, 0x00678d6eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00678d6e CMP EAX,EBX */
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
    s3_instruction(c, 0x00678d70u, 1u, 0x59ull, 0x0ull);
    {   /* 00678d70 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00678d71u, 1u, 0x59ull, 0x0ull);
    {   /* 00678d71 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00678d72u, 6u, 0x128840full, 0x0ull);
    if (c->eflags_zf) { goto L_00678ea0; }  /* 00678d72 JE 0x678ea0 */
    s3_instruction(c, 0x00678d78u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00678d78 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00678d7au, 6u, 0x2089839ull, 0x0ull);
    {   /* 00678d7a CMP dword ptr [EAX + 0x208],EBX */
        uint32_t ad_ = (c->r[0] + 0x208u);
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
    s3_instruction(c, 0x00678d80u, 6u, 0x11a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00678ea0; }  /* 00678d80 JNE 0x678ea0 */
    s3_instruction(c, 0x00678d86u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00678d86 MOV ECX,ESI */
    s3_instruction(c, 0x00678d88u, 5u, 0xffff7e79e8ull, 0x0ull);
    {   /* 00678d88 CALL 0x670c06 */
        c->r[4] -= 4; wr32(c->r[4], 0x678d8du);
        recomp_call(c, 0x670c06u);
    }
    s3_verify_return(c, 0x00678d8du);
    s3_instruction(c, 0x00678d8du, 2u, 0xc085ull, 0x0ull);
    {   /* 00678d8d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678d8fu, 6u, 0x10b850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00678ea0; }  /* 00678d8f JNE 0x678ea0 */
    s3_instruction(c, 0x00678d95u, 6u, 0x3289e39ull, 0x0ull);
    {   /* 00678d95 CMP dword ptr [ESI + 0x328],EBX */
        uint32_t ad_ = (c->r[6] + 0x328u);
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
    s3_instruction(c, 0x00678d9bu, 6u, 0xff850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00678ea0; }  /* 00678d9b JNE 0x678ea0 */
    s3_instruction(c, 0x00678da1u, 6u, 0x1a0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1a0u);  /* 00678da1 LEA EAX,dword ptr [ESI + 0x1a0] */
    s3_instruction(c, 0x00678da7u, 2u, 0xc33bull, 0x0ull);
    {   /* 00678da7 CMP EAX,EBX */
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
    s3_instruction(c, 0x00678da9u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00678db7; }  /* 00678da9 JE 0x678db7 */
    s3_instruction(c, 0x00678dabu, 6u, 0x1c49839ull, 0x0ull);
    {   /* 00678dab CMP dword ptr [EAX + 0x1c4],EBX */
        uint32_t ad_ = (c->r[0] + 0x1c4u);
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
    s3_instruction(c, 0x00678db1u, 6u, 0xe98f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00678ea0; }  /* 00678db1 JG 0x678ea0 */
L_00678db7: ;
    s3_instruction(c, 0x00678db7u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00678db7 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00678dbau, 2u, 0x16aull, 0x0ull);
    {   /* 00678dba PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678dbcu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00678dbc LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00678dbfu, 1u, 0x50ull, 0x0ull);
    {   /* 00678dbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678dc0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00678dc0 MOV ECX,ESI */
    s3_instruction(c, 0x00678dc2u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00678dc2 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00678dc5u, 5u, 0xfffeb8cfe8ull, 0x0ull);
    {   /* 00678dc5 CALL 0x664699 */
        c->r[4] -= 4; wr32(c->r[4], 0x678dcau);
        CALL_FN(00664699);
    }
    s3_verify_return(c, 0x00678dcau);
    s3_instruction(c, 0x00678dcau, 2u, 0xff33ull, 0x0ull);
    {   /* 00678dca XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00678dcc: ;
    s3_instruction(c, 0x00678dccu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00678dcc MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00678dcfu, 2u, 0xc085ull, 0x0ull);
    {   /* 00678dcf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678dd1u, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00678e06; }  /* 00678dd1 JE 0x678e06 */
    s3_instruction(c, 0x00678dd3u, 3u, 0xfc583bull, 0x0ull);
    {   /* 00678dd3 CMP EBX,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x00678dd6u, 2u, 0x2e73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00678e06; }  /* 00678dd6 JAE 0x678e06 */
    s3_instruction(c, 0x00678dd8u, 2u, 0xc703ull, 0x0ull);
    {   /* 00678dd8 ADD EAX,EDI */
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
    s3_instruction(c, 0x00678ddau, 1u, 0x50ull, 0x0ull);
    {   /* 00678dda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678ddbu, 6u, 0xbf04ac15ffull, 0x0ull);
    {   /* 00678ddb CALL dword ptr [0xbf04ac] */
        uint32_t t_ = rd32(0xbf04acu);
        c->r[4] -= 4; wr32(c->r[4], 0x678de1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00678de1u);
    s3_instruction(c, 0x00678de1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00678de1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678de3u, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00678e00; }  /* 00678de3 JNE 0x678e00 */
    s3_instruction(c, 0x00678de5u, 3u, 0x875ffull, 0x0ull);
    {   /* 00678de5 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678de8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00678de8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00678debu, 2u, 0xc703ull, 0x0ull);
    {   /* 00678deb ADD EAX,EDI */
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
    s3_instruction(c, 0x00678dedu, 1u, 0x50ull, 0x0ull);
    {   /* 00678ded PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678deeu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00678dee LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00678df1u, 1u, 0x50ull, 0x0ull);
    {   /* 00678df1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678df2u, 6u, 0xbf04a815ffull, 0x0ull);
    {   /* 00678df2 CALL dword ptr [0xbf04a8] */
        uint32_t t_ = rd32(0xbf04a8u);
        c->r[4] -= 4; wr32(c->r[4], 0x678df8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00678df8u);
    s3_instruction(c, 0x00678df8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00678df8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678dfau, 6u, 0xbc850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00678ebc; }  /* 00678dfa JNE 0x678ebc */
L_00678e00: ;
    s3_instruction(c, 0x00678e00u, 1u, 0x43ull, 0x0ull);
    {   /* 00678e00 INC EBX */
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
    s3_instruction(c, 0x00678e01u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00678e01 ADD EDI,0x10 */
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
    s3_instruction(c, 0x00678e04u, 2u, 0xc6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00678dcc;  /* 00678e04 JMP 0x678dcc */
L_00678e06: ;
    s3_instruction(c, 0x00678e06u, 2u, 0x16aull, 0x0ull);
    {   /* 00678e06 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678e08u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00678e08 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00678e0bu, 1u, 0x50ull, 0x0ull);
    {   /* 00678e0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678e0cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00678e0c MOV ECX,ESI */
    s3_instruction(c, 0x00678e0eu, 5u, 0xfffeb746e8ull, 0x0ull);
    {   /* 00678e0e CALL 0x664559 */
        c->r[4] -= 4; wr32(c->r[4], 0x678e13u);
        recomp_call(c, 0x664559u);
    }
    s3_verify_return(c, 0x00678e13u);
    s3_instruction(c, 0x00678e13u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00678e13 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00678e16u, 1u, 0x50ull, 0x0ull);
    {   /* 00678e16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678e17u, 6u, 0xbf04ac15ffull, 0x0ull);
    {   /* 00678e17 CALL dword ptr [0xbf04ac] */
        uint32_t t_ = rd32(0xbf04acu);
        c->r[4] -= 4; wr32(c->r[4], 0x678e1du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00678e1du);
    s3_instruction(c, 0x00678e1du, 2u, 0xc085ull, 0x0ull);
    {   /* 00678e1d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678e1fu, 2u, 0x7175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00678e92; }  /* 00678e1f JNE 0x678e92 */
    s3_instruction(c, 0x00678e21u, 3u, 0xe05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe0u));  /* 00678e21 MOV EBX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00678e24u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00678e24 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00678e27u, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 00678e27 MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00678e2au, 2u, 0xc303ull, 0x0ull);
    {   /* 00678e2a ADD EAX,EBX */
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
    s3_instruction(c, 0x00678e2cu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00678e2c CDQ */
    s3_instruction(c, 0x00678e2du, 2u, 0xc22bull, 0x0ull);
    {   /* 00678e2d SUB EAX,EDX */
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
    s3_instruction(c, 0x00678e2fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00678e2f MOV ECX,EAX */
    s3_instruction(c, 0x00678e31u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00678e31 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00678e34u, 2u, 0xc703ull, 0x0ull);
    {   /* 00678e34 ADD EAX,EDI */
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
    s3_instruction(c, 0x00678e36u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00678e36 CDQ */
    s3_instruction(c, 0x00678e37u, 2u, 0xc22bull, 0x0ull);
    {   /* 00678e37 SUB EAX,EDX */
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
    s3_instruction(c, 0x00678e39u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 00678e39 SAR EAX,0x1 */
    s3_instruction(c, 0x00678e3bu, 3u, 0x1508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x1u);  /* 00678e3b LEA EDX,dword ptr [EAX + 0x1] */
    s3_instruction(c, 0x00678e3eu, 3u, 0xf6c783ull, 0x0ull);
    {   /* 00678e3e ADD EDI,-0xa */
        uint32_t a_ = c->r[7], b_ = 0xfffffff6u;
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
    s3_instruction(c, 0x00678e41u, 2u, 0xf9d1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x1u);  /* 00678e41 SAR ECX,0x1 */
    s3_instruction(c, 0x00678e43u, 2u, 0xd73bull, 0x0ull);
    {   /* 00678e43 CMP EDX,EDI */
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
    s3_instruction(c, 0x00678e45u, 2u, 0x27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00678e49; }  /* 00678e45 JL 0x678e49 */
    s3_instruction(c, 0x00678e47u, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 00678e47 MOV EDI,EDX */
L_00678e49: ;
    s3_instruction(c, 0x00678e49u, 3u, 0xe7c383ull, 0x0ull);
    {   /* 00678e49 ADD EBX,-0x19 */
        uint32_t a_ = c->r[3], b_ = 0xffffffe7u;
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
    s3_instruction(c, 0x00678e4cu, 3u, 0x1518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0x1u);  /* 00678e4c LEA EDX,dword ptr [ECX + 0x1] */
    s3_instruction(c, 0x00678e4fu, 2u, 0xd33bull, 0x0ull);
    {   /* 00678e4f CMP EDX,EBX */
        uint32_t a_ = c->r[2], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678e51u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00678e55; }  /* 00678e51 JGE 0x678e55 */
    s3_instruction(c, 0x00678e53u, 2u, 0xd38bull, 0x0ull);
    c->r[2] = c->r[3];  /* 00678e53 MOV EDX,EBX */
L_00678e55: ;
    s3_instruction(c, 0x00678e55u, 3u, 0xdc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffdcu));  /* 00678e55 MOV EBX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00678e58u, 3u, 0x1ec383ull, 0x0ull);
    {   /* 00678e58 ADD EBX,0x1e */
        uint32_t a_ = c->r[3], b_ = 0x1eu;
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
    s3_instruction(c, 0x00678e5bu, 1u, 0x48ull, 0x0ull);
    {   /* 00678e5b DEC EAX */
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
    s3_instruction(c, 0x00678e5cu, 2u, 0xd83bull, 0x0ull);
    {   /* 00678e5c CMP EBX,EAX */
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
    s3_instruction(c, 0x00678e5eu, 2u, 0x27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00678e62; }  /* 00678e5e JL 0x678e62 */
    s3_instruction(c, 0x00678e60u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00678e60 MOV EBX,EAX */
L_00678e62: ;
    s3_instruction(c, 0x00678e62u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00678e62 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00678e65u, 3u, 0x19c083ull, 0x0ull);
    {   /* 00678e65 ADD EAX,0x19 */
        uint32_t a_ = c->r[0], b_ = 0x19u;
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
    s3_instruction(c, 0x00678e68u, 1u, 0x49ull, 0x0ull);
    {   /* 00678e68 DEC ECX */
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
    s3_instruction(c, 0x00678e69u, 2u, 0xc13bull, 0x0ull);
    {   /* 00678e69 CMP EAX,ECX */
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
    s3_instruction(c, 0x00678e6bu, 2u, 0x27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00678e6f; }  /* 00678e6b JL 0x678e6f */
    s3_instruction(c, 0x00678e6du, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00678e6d MOV EAX,ECX */
L_00678e6f: ;
    s3_instruction(c, 0x00678e6fu, 1u, 0x57ull, 0x0ull);
    {   /* 00678e6f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678e70u, 1u, 0x52ull, 0x0ull);
    {   /* 00678e70 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678e71u, 1u, 0x53ull, 0x0ull);
    {   /* 00678e71 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678e72u, 1u, 0x50ull, 0x0ull);
    {   /* 00678e72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678e73u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00678e73 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00678e76u, 1u, 0x50ull, 0x0ull);
    {   /* 00678e76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678e77u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 00678e77 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x678e7du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00678e7du);
    s3_instruction(c, 0x00678e7du, 3u, 0x875ffull, 0x0ull);
    {   /* 00678e7d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678e80u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00678e80 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00678e83u, 1u, 0x50ull, 0x0ull);
    {   /* 00678e83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678e84u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00678e84 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00678e87u, 1u, 0x50ull, 0x0ull);
    {   /* 00678e87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678e88u, 6u, 0xbf04a815ffull, 0x0ull);
    {   /* 00678e88 CALL dword ptr [0xbf04a8] */
        uint32_t t_ = rd32(0xbf04a8u);
        c->r[4] -= 4; wr32(c->r[4], 0x678e8eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00678e8eu);
    s3_instruction(c, 0x00678e8eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00678e8e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678e90u, 2u, 0x2a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00678ebc; }  /* 00678e90 JNE 0x678ebc */
L_00678e92: ;
    s3_instruction(c, 0x00678e92u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00678e92 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678e96u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00678e96 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00678e99u, 5u, 0xffec058fe8ull, 0x0ull);
    {   /* 00678e99 CALL 0x53942d */
        c->r[4] -= 4; wr32(c->r[4], 0x678e9eu);
        recomp_call(c, 0x53942du);
    }
    s3_verify_return(c, 0x00678e9eu);
    s3_instruction(c, 0x00678e9eu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00678e9e XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00678ea0: ;
    s3_instruction(c, 0x00678ea0u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 00678ea0 CMP dword ptr [EBP + -0x14],EBX */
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
    s3_instruction(c, 0x00678ea3u, 6u, 0xfffffded850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00678c96; }  /* 00678ea3 JNE 0x678c96 */
L_00678ea9: ;
    s3_instruction(c, 0x00678ea9u, 2u, 0xc033ull, 0x0ull);
    {   /* 00678ea9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00678eab: ;
    s3_instruction(c, 0x00678eabu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00678eab MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00678eaeu, 1u, 0x5full, 0x0ull);
    {   /* 00678eae POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00678eafu, 1u, 0x5eull, 0x0ull);
    {   /* 00678eaf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00678eb0u, 1u, 0x5bull, 0x0ull);
    {   /* 00678eb0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00678eb1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00678eb1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00678eb8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00678eb8 LEAVE */
    s3_instruction(c, 0x00678eb9u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00678eb9 RET 0x8 */
L_00678ebc: ;
    s3_instruction(c, 0x00678ebcu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00678ebc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678ec0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00678ec0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00678ec3u, 5u, 0xffec0565e8ull, 0x0ull);
    {   /* 00678ec3 CALL 0x53942d */
        c->r[4] -= 4; wr32(c->r[4], 0x678ec8u);
        recomp_call(c, 0x53942du);
    }
    s3_verify_return(c, 0x00678ec8u);
    s3_instruction(c, 0x00678ec8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00678ec8 MOV EAX,ESI */
    s3_instruction(c, 0x00678ecau, 2u, 0xdfebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00678eab;  /* 00678eca JMP 0x678eab */
}
void fn_00678ecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00678eccu, 1u, 0x55ull, 0x0ull);
    {   /* 00678ecc PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678ecdu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00678ecd MOV EBP,ESP */
    s3_instruction(c, 0x00678ecfu, 3u, 0x44ec83ull, 0x0ull);
    {   /* 00678ecf SUB ESP,0x44 */
        uint32_t a_ = c->r[4], b_ = 0x44u;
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
    s3_instruction(c, 0x00678ed2u, 1u, 0x53ull, 0x0ull);
    {   /* 00678ed2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678ed3u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00678ed3 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00678ed6u, 1u, 0x56ull, 0x0ull);
    {   /* 00678ed6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678ed7u, 1u, 0x57ull, 0x0ull);
    {   /* 00678ed7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678ed8u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00678ed8 MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00678edbu, 3u, 0x64478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x64u);  /* 00678edb LEA EAX,dword ptr [EDI + 0x64] */
    s3_instruction(c, 0x00678edeu, 1u, 0x50ull, 0x0ull);
    {   /* 00678ede PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678edfu, 6u, 0x12c838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x12cu);  /* 00678edf LEA EAX,dword ptr [EBX + 0x12c] */
    s3_instruction(c, 0x00678ee5u, 1u, 0x50ull, 0x0ull);
    {   /* 00678ee5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678ee6u, 3u, 0x9c478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xffffff9cu);  /* 00678ee6 LEA EAX,dword ptr [EDI + -0x64] */
    s3_instruction(c, 0x00678ee9u, 1u, 0x50ull, 0x0ull);
    {   /* 00678ee9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678eeau, 6u, 0xfffffed4838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xfffffed4u);  /* 00678eea LEA EAX,dword ptr [EBX + -0x12c] */
    s3_instruction(c, 0x00678ef0u, 1u, 0x50ull, 0x0ull);
    {   /* 00678ef0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678ef1u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00678ef1 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00678ef4u, 1u, 0x50ull, 0x0ull);
    {   /* 00678ef4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678ef5u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 00678ef5 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x00678ef8u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 00678ef8 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x678efeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00678efeu);
    s3_instruction(c, 0x00678efeu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 00678efe MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00678f01u, 2u, 0xf633ull, 0x0ull);
    {   /* 00678f01 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678f03u, 1u, 0x56ull, 0x0ull);
    {   /* 00678f03 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678f04u, 1u, 0x56ull, 0x0ull);
    {   /* 00678f04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678f05u, 1u, 0x56ull, 0x0ull);
    {   /* 00678f05 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678f06u, 1u, 0x56ull, 0x0ull);
    {   /* 00678f06 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678f07u, 1u, 0x56ull, 0x0ull);
    {   /* 00678f07 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678f08u, 2u, 0xa6aull, 0x0ull);
    {   /* 00678f08 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678f0au, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00678f0a LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00678f0du, 1u, 0x50ull, 0x0ull);
    {   /* 00678f0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678f0eu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00678f0e LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00678f11u, 1u, 0x50ull, 0x0ull);
    {   /* 00678f11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678f12u, 5u, 0xfffff55fe8ull, 0x0ull);
    {   /* 00678f12 CALL 0x678476 */
        c->r[4] -= 4; wr32(c->r[4], 0x678f17u);
        recomp_call(c, 0x678476u);
    }
    s3_verify_return(c, 0x00678f17u);
    s3_instruction(c, 0x00678f17u, 2u, 0xc63bull, 0x0ull);
    {   /* 00678f17 CMP EAX,ESI */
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
    s3_instruction(c, 0x00678f19u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 00678f19 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x00678f1cu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00678f22; }  /* 00678f1c JNE 0x678f22 */
    s3_instruction(c, 0x00678f1eu, 2u, 0xc033ull, 0x0ull);
    {   /* 00678f1e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678f20u, 2u, 0x5aebull, 0x0ull);
    goto L_00678f7c;  /* 00678f20 JMP 0x678f7c */
L_00678f22: ;
    s3_instruction(c, 0x00678f22u, 2u, 0xc63bull, 0x0ull);
    {   /* 00678f22 CMP EAX,ESI */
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
    s3_instruction(c, 0x00678f24u, 3u, 0xf87589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[6]));  /* 00678f24 MOV dword ptr [EBP + -0x8],ESI */
    s3_instruction(c, 0x00678f27u, 7u, 0x7ffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7fffffffu));  /* 00678f27 MOV dword ptr [EBP + -0x4],0x7fffffff */
    s3_instruction(c, 0x00678f2eu, 3u, 0xc7589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[6]));  /* 00678f2e MOV dword ptr [EBP + 0xc],ESI */
    s3_instruction(c, 0x00678f31u, 2u, 0x427eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00678f75; }  /* 00678f31 JLE 0x678f75 */
    s3_instruction(c, 0x00678f33u, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 00678f33 LEA ESI,dword ptr [EBP + -0x44] */
L_00678f36: ;
    s3_instruction(c, 0x00678f36u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00678f36 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00678f38u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00678f38 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00678f3bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00678f3b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00678f3du, 3u, 0x1050ffull, 0x0ull);
    {   /* 00678f3d CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x678f40u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00678f40u);
    s3_instruction(c, 0x00678f40u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00678f40 MOV ECX,EAX */
    s3_instruction(c, 0x00678f42u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00678f42 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00678f44u, 3u, 0x4498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 00678f44 MOV ECX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00678f47u, 2u, 0xc32bull, 0x0ull);
    {   /* 00678f47 SUB EAX,EBX */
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
    s3_instruction(c, 0x00678f49u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00678f49 MOV EDX,EAX */
    s3_instruction(c, 0x00678f4bu, 2u, 0xcf2bull, 0x0ull);
    {   /* 00678f4b SUB ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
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
    s3_instruction(c, 0x00678f4du, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00678f4d MOV EAX,ECX */
    s3_instruction(c, 0x00678f4fu, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 00678f4f MOV ECX,EDX */
    s3_instruction(c, 0x00678f51u, 3u, 0xc0af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[0]);  /* 00678f51 IMUL EAX,EAX */
    s3_instruction(c, 0x00678f54u, 3u, 0xcaaf0full, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], c->r[2]);  /* 00678f54 IMUL ECX,EDX */
    s3_instruction(c, 0x00678f57u, 2u, 0xc103ull, 0x0ull);
    {   /* 00678f57 ADD EAX,ECX */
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
    s3_instruction(c, 0x00678f59u, 3u, 0xfc453bull, 0x0ull);
    {   /* 00678f59 CMP EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678f5cu, 2u, 0x97dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00678f67; }  /* 00678f5c JGE 0x678f67 */
    s3_instruction(c, 0x00678f5eu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00678f5e MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00678f61u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00678f61 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00678f64u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00678f64 MOV dword ptr [EBP + -0x8],EAX */
L_00678f67: ;
    s3_instruction(c, 0x00678f67u, 3u, 0xc45ffull, 0x0ull);
    {   /* 00678f67 INC dword ptr [EBP + 0xc] */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00678f6au, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00678f6a MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00678f6du, 3u, 0x4c683ull, 0x0ull);
    {   /* 00678f6d ADD ESI,0x4 */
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
    s3_instruction(c, 0x00678f70u, 3u, 0xf4453bull, 0x0ull);
    {   /* 00678f70 CMP EAX,dword ptr [EBP + -0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678f73u, 2u, 0xc17cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00678f36; }  /* 00678f73 JL 0x678f36 */
L_00678f75: ;
    s3_instruction(c, 0x00678f75u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 00678f75 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00678f78u, 4u, 0xbc85448bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + c->r[0] * 4u + 0xffffffbcu));  /* 00678f78 MOV EAX,dword ptr [EBP + EAX*0x4 + -0x44] */
L_00678f7c: ;
    s3_instruction(c, 0x00678f7cu, 1u, 0x5full, 0x0ull);
    {   /* 00678f7c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00678f7du, 1u, 0x5eull, 0x0ull);
    {   /* 00678f7d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00678f7eu, 1u, 0x5bull, 0x0ull);
    {   /* 00678f7e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00678f7fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00678f7f LEAVE */
    s3_instruction(c, 0x00678f80u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00678f80 RET 0x8 */
}
