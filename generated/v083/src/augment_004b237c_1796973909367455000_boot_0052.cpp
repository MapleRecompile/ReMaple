#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00520074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00520074u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00520074 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00520077u, 5u, 0xfff4f353e8ull, 0x0ull);
    {   /* 00520077 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x52007cu);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x0052007cu);
    s3_instruction(c, 0x0052007cu, 5u, 0xfff0859ce8ull, 0x0ull);
    {   /* 0052007c CALL 0x42861d */
        c->r[4] -= 4; wr32(c->r[4], 0x520081u);
        recomp_call(c, 0x42861du);
    }
    s3_verify_return(c, 0x00520081u);
    s3_instruction(c, 0x00520081u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00520081 MOV ECX,EAX */
    s3_instruction(c, 0x00520083u, 5u, 0xfff8c280e8ull, 0x0ull);
    {   /* 00520083 CALL 0x4ac308 */
        c->r[4] -= 4; wr32(c->r[4], 0x520088u);
        recomp_call(c, 0x4ac308u);
    }
    s3_verify_return(c, 0x00520088u);
    s3_instruction(c, 0x00520088u, 1u, 0x51ull, 0x0ull);
    {   /* 00520088 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520089u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00520089 MOV ECX,ESP */
    s3_instruction(c, 0x0052008bu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0052008b MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0052008eu, 2u, 0xff6aull, 0x0ull);
    {   /* 0052008e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520090u, 1u, 0x50ull, 0x0ull);
    {   /* 00520090 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520091u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 00520091 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x00520093u, 5u, 0xffef457fe8ull, 0x0ull);
    {   /* 00520093 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x520098u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00520098u);
    s3_instruction(c, 0x00520098u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00520098 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0052009bu, 5u, 0xfff4f32fe8ull, 0x0ull);
    {   /* 0052009b CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x5200a0u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x005200a0u);
    s3_instruction(c, 0x005200a0u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 005200a0 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x005200a6u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 005200a6 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005200a9u, 1u, 0x50ull, 0x0ull);
    {   /* 005200a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005200aau, 5u, 0xfff762cce8ull, 0x0ull);
    {   /* 005200aa CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5200afu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005200afu);
    s3_instruction(c, 0x005200afu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005200af OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005200b3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005200b3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005200b6u, 5u, 0x184e9ull, 0x0ull);
    goto L_0052023f;  /* 005200b6 JMP 0x52023f */
    s3_instruction(c, 0x005200bbu, 5u, 0x9068ull, 0x0ull);
    {   /* 005200bb PUSH 0x90 */
        uint32_t v_ = 0x90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005200c0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 005200c0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005200c3u, 5u, 0x1cc906e8ull, 0x0ull);
    {   /* 005200c3 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x5200c8u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x005200c8u);
    s3_instruction(c, 0x005200c8u, 2u, 0x166aull, 0x0ull);
    {   /* 005200c8 PUSH 0x16 */
        uint32_t v_ = 0x16u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005200cau, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 005200ca LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005200cdu, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 005200cd MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005200d4u, 5u, 0xffee6470e8ull, 0x0ull);
    {   /* 005200d4 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x5200d9u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x005200d9u);
    s3_instruction(c, 0x005200d9u, 1u, 0x51ull, 0x0ull);
    {   /* 005200d9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005200dau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005200da MOV ECX,ESP */
    s3_instruction(c, 0x005200dcu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 005200dc MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x005200dfu, 6u, 0xc8c681ull, 0x0ull);
    {   /* 005200df ADD ESI,0xc8 */
        uint32_t a_ = c->r[6], b_ = 0xc8u;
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
    s3_instruction(c, 0x005200e5u, 1u, 0x56ull, 0x0ull);
    {   /* 005200e5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005200e6u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 005200e6 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x005200e8u, 5u, 0xffef80dce8ull, 0x0ull);
    {   /* 005200e8 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5200edu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005200edu);
    s3_instruction(c, 0x005200edu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 005200ed LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005200f0u, 5u, 0xfff4f2dae8ull, 0x0ull);
    {   /* 005200f0 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x5200f5u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x005200f5u);
    s3_instruction(c, 0x005200f5u, 1u, 0x51ull, 0x0ull);
    {   /* 005200f5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005200f6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005200f6 MOV EAX,ESP */
    s3_instruction(c, 0x005200f8u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 005200f8 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x005200fbu, 1u, 0x50ull, 0x0ull);
    {   /* 005200fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005200fcu, 5u, 0xfff0851ce8ull, 0x0ull);
    {   /* 005200fc CALL 0x42861d */
        c->r[4] -= 4; wr32(c->r[4], 0x520101u);
        recomp_call(c, 0x42861du);
    }
    s3_verify_return(c, 0x00520101u);
    s3_instruction(c, 0x00520101u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00520101 MOV ECX,EAX */
    s3_instruction(c, 0x00520103u, 5u, 0x14ae8ull, 0x0ull);
    {   /* 00520103 CALL 0x520252 */
        c->r[4] -= 4; wr32(c->r[4], 0x520108u);
        recomp_call(c, 0x520252u);
    }
    s3_verify_return(c, 0x00520108u);
    s3_instruction(c, 0x00520108u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00520108 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0052010bu, 5u, 0xfff4f2bfe8ull, 0x0ull);
    {   /* 0052010b CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x520110u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00520110u);
    s3_instruction(c, 0x00520110u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00520110 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00520116u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00520116 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00520119u, 1u, 0x50ull, 0x0ull);
    {   /* 00520119 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052011au, 5u, 0xfff7625ce8ull, 0x0ull);
    {   /* 0052011a CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x52011fu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0052011fu);
    s3_instruction(c, 0x0052011fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0052011f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00520123u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00520123 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00520126u, 5u, 0x114e9ull, 0x0ull);
    goto L_0052023f;  /* 00520126 JMP 0x52023f */
    s3_instruction(c, 0x0052012bu, 2u, 0x7d6aull, 0x0ull);
    {   /* 0052012b PUSH 0x7d */
        uint32_t v_ = 0x7du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052012du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0052012d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00520130u, 5u, 0x1cc899e8ull, 0x0ull);
    {   /* 00520130 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x520135u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00520135u);
    s3_instruction(c, 0x00520135u, 2u, 0x176aull, 0x0ull);
    {   /* 00520135 PUSH 0x17 */
        uint32_t v_ = 0x17u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520137u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00520137 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0052013au, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0052013a MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00520141u, 5u, 0xffee6403e8ull, 0x0ull);
    {   /* 00520141 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x520146u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00520146u);
    s3_instruction(c, 0x00520146u, 1u, 0x51ull, 0x0ull);
    {   /* 00520146 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520147u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00520147 MOV ECX,ESP */
    s3_instruction(c, 0x00520149u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00520149 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0052014cu, 6u, 0xc8c681ull, 0x0ull);
    {   /* 0052014c ADD ESI,0xc8 */
        uint32_t a_ = c->r[6], b_ = 0xc8u;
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
    s3_instruction(c, 0x00520152u, 1u, 0x56ull, 0x0ull);
    {   /* 00520152 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520153u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 00520153 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x00520155u, 5u, 0xffef806fe8ull, 0x0ull);
    {   /* 00520155 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x52015au);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0052015au);
    s3_instruction(c, 0x0052015au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0052015a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0052015du, 5u, 0xfff4f26de8ull, 0x0ull);
    {   /* 0052015d CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x520162u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00520162u);
    s3_instruction(c, 0x00520162u, 5u, 0xfff084b6e8ull, 0x0ull);
    {   /* 00520162 CALL 0x42861d */
        c->r[4] -= 4; wr32(c->r[4], 0x520167u);
        recomp_call(c, 0x42861du);
    }
    s3_verify_return(c, 0x00520167u);
    s3_instruction(c, 0x00520167u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00520167 MOV ECX,EAX */
    s3_instruction(c, 0x00520169u, 5u, 0xfff8c19ae8ull, 0x0ull);
    {   /* 00520169 CALL 0x4ac308 */
        c->r[4] -= 4; wr32(c->r[4], 0x52016eu);
        recomp_call(c, 0x4ac308u);
    }
    s3_verify_return(c, 0x0052016eu);
    s3_instruction(c, 0x0052016eu, 1u, 0x51ull, 0x0ull);
    {   /* 0052016e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0052016fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0052016f MOV ECX,ESP */
    s3_instruction(c, 0x00520171u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00520171 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00520174u, 2u, 0xff6aull, 0x0ull);
    {   /* 00520174 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520176u, 1u, 0x50ull, 0x0ull);
    {   /* 00520176 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520177u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 00520177 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x00520179u, 5u, 0xffef4499e8ull, 0x0ull);
    {   /* 00520179 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x52017eu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0052017eu);
    s3_instruction(c, 0x0052017eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0052017e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00520181u, 5u, 0xfff4f249e8ull, 0x0ull);
    {   /* 00520181 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x520186u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00520186u);
    s3_instruction(c, 0x00520186u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00520186 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0052018cu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0052018c LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0052018fu, 1u, 0x50ull, 0x0ull);
    {   /* 0052018f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520190u, 5u, 0xfff761e6e8ull, 0x0ull);
    {   /* 00520190 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x520195u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00520195u);
    s3_instruction(c, 0x00520195u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00520195 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00520199u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00520199 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0052019cu, 5u, 0x9ee9ull, 0x0ull);
    goto L_0052023f;  /* 0052019c JMP 0x52023f */
    s3_instruction(c, 0x005201a1u, 2u, 0x36aull, 0x0ull);
    {   /* 005201a1 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005201a3u, 6u, 0xccb6ffull, 0x0ull);
    {   /* 005201a3 PUSH dword ptr [ESI + 0xcc] */
        uint32_t v_ = rd32((c->r[6] + 0xccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005201a9u, 5u, 0x13e4bfe8ull, 0x0ull);
    {   /* 005201a9 CALL 0x65e66d */
        c->r[4] -= 4; wr32(c->r[4], 0x5201aeu);
        recomp_call(c, 0x65e66du);
    }
    s3_verify_return(c, 0x005201aeu);
    s3_instruction(c, 0x005201aeu, 1u, 0x59ull, 0x0ull);
    {   /* 005201ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005201afu, 1u, 0x59ull, 0x0ull);
    {   /* 005201af POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005201b0u, 5u, 0x8fe9ull, 0x0ull);
    goto L_00520244;  /* 005201b0 JMP 0x520244 */
    s3_instruction(c, 0x005201b5u, 6u, 0xd0b6ffull, 0x0ull);
    {   /* 005201b5 PUSH dword ptr [ESI + 0xd0] */
        uint32_t v_ = rd32((c->r[6] + 0xd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005201bbu, 5u, 0xfff1784ce8ull, 0x0ull);
    {   /* 005201bb CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x5201c0u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x005201c0u);
    s3_instruction(c, 0x005201c0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005201c0 MOV ECX,EAX */
    s3_instruction(c, 0x005201c2u, 5u, 0x10ffae8ull, 0x0ull);
    {   /* 005201c2 CALL 0x5311c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5201c7u);
        recomp_call(c, 0x5311c1u);
    }
    s3_verify_return(c, 0x005201c7u);
    s3_instruction(c, 0x005201c7u, 2u, 0x7bebull, 0x0ull);
    goto L_00520244;  /* 005201c7 JMP 0x520244 */
    s3_instruction(c, 0x005201c9u, 2u, 0x7a6aull, 0x0ull);
    {   /* 005201c9 PUSH 0x7a */
        uint32_t v_ = 0x7au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005201cbu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 005201cb LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005201ceu, 5u, 0x1cc7fbe8ull, 0x0ull);
    {   /* 005201ce CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x5201d3u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x005201d3u);
    s3_instruction(c, 0x005201d3u, 2u, 0x56aull, 0x0ull);
    {   /* 005201d3 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005201d5u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 005201d5 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005201d8u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 005201d8 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x005201dbu, 5u, 0xffee6369e8ull, 0x0ull);
    {   /* 005201db CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x5201e0u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x005201e0u);
    s3_instruction(c, 0x005201e0u, 1u, 0x51ull, 0x0ull);
    {   /* 005201e0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005201e1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005201e1 MOV ECX,ESP */
    s3_instruction(c, 0x005201e3u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 005201e3 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x005201e6u, 6u, 0xc8c681ull, 0x0ull);
    {   /* 005201e6 ADD ESI,0xc8 */
        uint32_t a_ = c->r[6], b_ = 0xc8u;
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
    s3_instruction(c, 0x005201ecu, 1u, 0x56ull, 0x0ull);
    {   /* 005201ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005201edu, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 005201ed MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x005201efu, 5u, 0xffef7fd5e8ull, 0x0ull);
    {   /* 005201ef CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5201f4u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005201f4u);
    s3_instruction(c, 0x005201f4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 005201f4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005201f7u, 5u, 0xfff4f1d3e8ull, 0x0ull);
    {   /* 005201f7 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x5201fcu);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x005201fcu);
    s3_instruction(c, 0x005201fcu, 5u, 0xfff0841ce8ull, 0x0ull);
    {   /* 005201fc CALL 0x42861d */
        c->r[4] -= 4; wr32(c->r[4], 0x520201u);
        recomp_call(c, 0x42861du);
    }
    s3_verify_return(c, 0x00520201u);
    s3_instruction(c, 0x00520201u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00520201 MOV ECX,EAX */
    s3_instruction(c, 0x00520203u, 5u, 0xfff8c100e8ull, 0x0ull);
    {   /* 00520203 CALL 0x4ac308 */
        c->r[4] -= 4; wr32(c->r[4], 0x520208u);
        recomp_call(c, 0x4ac308u);
    }
    s3_verify_return(c, 0x00520208u);
    s3_instruction(c, 0x00520208u, 1u, 0x51ull, 0x0ull);
    {   /* 00520208 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520209u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00520209 MOV ECX,ESP */
    s3_instruction(c, 0x0052020bu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0052020b MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0052020eu, 2u, 0xff6aull, 0x0ull);
    {   /* 0052020e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520210u, 1u, 0x50ull, 0x0ull);
    {   /* 00520210 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520211u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 00520211 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x00520213u, 5u, 0xffef43ffe8ull, 0x0ull);
    {   /* 00520213 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x520218u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00520218u);
    s3_instruction(c, 0x00520218u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00520218 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0052021bu, 5u, 0xfff4f1afe8ull, 0x0ull);
    {   /* 0052021b CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x520220u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00520220u);
    s3_instruction(c, 0x00520220u, 1u, 0x57ull, 0x0ull);
    {   /* 00520220 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520221u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00520221 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00520224u, 5u, 0xffee6320e8ull, 0x0ull);
    {   /* 00520224 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x520229u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00520229u);
    s3_instruction(c, 0x00520229u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00520229 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0052022fu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0052022f LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00520232u, 1u, 0x50ull, 0x0ull);
    {   /* 00520232 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00520233u, 5u, 0xfff76143e8ull, 0x0ull);
    {   /* 00520233 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x520238u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00520238u);
    s3_instruction(c, 0x00520238u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00520238 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052023cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0052023c LEA ECX,dword ptr [EBP + -0x1c] */
L_0052023f: ;
    s3_instruction(c, 0x0052023fu, 5u, 0xfff08aade8ull, 0x0ull);
    {   /* 0052023f CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x520244u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00520244u);
L_00520244: ;
    s3_instruction(c, 0x00520244u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00520244 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00520247u, 1u, 0x5full, 0x0ull);
    {   /* 00520247 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00520248u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00520248 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0052024fu, 1u, 0x5eull, 0x0ull);
    {   /* 0052024f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00520250u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00520250 LEAVE */
    s3_instruction(c, 0x00520251u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00520251 RET */
}
void fn_00520079(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00520079u, 2u, 0xf4f3ull, 0x0ull);
    recomp_hlt(c);  /* 00520079 HLT */
    c->eip = 0x520079u; recomp_jump(c, 0x52007bu); return;
}
void fn_005276fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005276fau, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005276fa TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005276ffu, 1u, 0x56ull, 0x0ull);
    {   /* 005276ff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527700u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00527700 MOV ESI,ECX */
    s3_instruction(c, 0x00527702u, 6u, 0xaf3c8806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3c88u));  /* 00527702 MOV dword ptr [ESI],0xaf3c88 */
    s3_instruction(c, 0x00527708u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00527716; }  /* 00527708 JE 0x527716 */
    s3_instruction(c, 0x0052770au, 6u, 0xbf6a140d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a14u);  /* 0052770a MOV ECX,dword ptr [0xbf6a14] */
    s3_instruction(c, 0x00527710u, 1u, 0x56ull, 0x0ull);
    {   /* 00527710 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00527711u, 5u, 0xffffff8fe8ull, 0x0ull);
    {   /* 00527711 CALL 0x5276a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x527716u);
        recomp_call(c, 0x5276a5u);
    }
    s3_verify_return(c, 0x00527716u);
L_00527716: ;
    s3_instruction(c, 0x00527716u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00527716 MOV EAX,ESI */
    s3_instruction(c, 0x00527718u, 1u, 0x5eull, 0x0ull);
    {   /* 00527718 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00527719u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00527719 RET 0x4 */
}
void fn_005277a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005277a9u, 3u, 0xce983ull, 0x0ull);
    {   /* 005277a9 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x005277acu, 5u, 0xffffff6be9ull, 0x0ull);
    c->eip = 0x5277acu; recomp_jump(c, 0x52771cu); return;  /* 005277ac JMP 0x52771c */
}
