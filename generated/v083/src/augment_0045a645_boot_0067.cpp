#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0067010a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067010au, 5u, 0xaa1f92b8ull, 0x0ull);
    c->r[0] = 0xaa1f92u;  /* 0067010a MOV EAX,0xaa1f92 */
    s3_instruction(c, 0x0067010fu, 5u, 0x3f0a84e8ull, 0x0ull);
    {   /* 0067010f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x670114u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00670114u);
    s3_instruction(c, 0x00670114u, 6u, 0x90ec81ull, 0x0ull);
    {   /* 00670114 SUB ESP,0x90 */
        uint32_t a_ = c->r[4], b_ = 0x90u;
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
    s3_instruction(c, 0x0067011au, 1u, 0x53ull, 0x0ull);
    {   /* 0067011a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067011bu, 1u, 0x56ull, 0x0ull);
    {   /* 0067011b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067011cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0067011c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067011eu, 1u, 0x57ull, 0x0ull);
    {   /* 0067011e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067011fu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0067011f MOV EDI,ECX */
    s3_instruction(c, 0x00670121u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 00670121 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x00670124u, 6u, 0x188878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x188u));  /* 00670124 MOV EAX,dword ptr [EDI + 0x188] */
    s3_instruction(c, 0x0067012au, 3u, 0x1470ffull, 0x0ull);
    {   /* 0067012a PUSH dword ptr [EAX + 0x14] */
        uint32_t v_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067012du, 3u, 0xcc083ull, 0x0ull);
    {   /* 0067012d ADD EAX,0xc */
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
    s3_instruction(c, 0x00670130u, 1u, 0x50ull, 0x0ull);
    {   /* 00670130 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670131u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00670131 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00670134u, 5u, 0xffe78019e8ull, 0x0ull);
    {   /* 00670134 CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x670139u);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x00670139u);
    s3_instruction(c, 0x00670139u, 1u, 0x59ull, 0x0ull);
    {   /* 00670139 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0067013au, 1u, 0x59ull, 0x0ull);
    {   /* 0067013a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0067013bu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0067013b MOV ESI,EAX */
    s3_instruction(c, 0x0067013du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0067013d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00670140u, 5u, 0x3ba68ull, 0x0ull);
    {   /* 00670140 PUSH 0x3ba */
        uint32_t v_ = 0x3bau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670145u, 1u, 0x50ull, 0x0ull);
    {   /* 00670145 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670146u, 5u, 0x12e6bae8ull, 0x0ull);
    {   /* 00670146 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x67014bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0067014bu);
    s3_instruction(c, 0x0067014bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0067014b MOV ECX,EAX */
    s3_instruction(c, 0x0067014du, 5u, 0xffd96140e8ull, 0x0ull);
    {   /* 0067014d CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x670152u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00670152u);
    s3_instruction(c, 0x00670152u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00670152 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00670154u, 2u, 0xc33bull, 0x0ull);
    {   /* 00670154 CMP EAX,EBX */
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
    s3_instruction(c, 0x00670156u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00670156 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0067015au, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00670160; }  /* 0067015a JE 0x670160 */
    s3_instruction(c, 0x0067015cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0067015c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0067015eu, 2u, 0x2ebull, 0x0ull);
    goto L_00670162;  /* 0067015e JMP 0x670162 */
L_00670160: ;
    s3_instruction(c, 0x00670160u, 2u, 0xc033ull, 0x0ull);
    {   /* 00670160 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00670162: ;
    s3_instruction(c, 0x00670162u, 1u, 0x56ull, 0x0ull);
    {   /* 00670162 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670163u, 1u, 0x50ull, 0x0ull);
    {   /* 00670163 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670164u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00670164 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00670167u, 1u, 0x50ull, 0x0ull);
    {   /* 00670167 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670168u, 5u, 0xffda66b4e8ull, 0x0ull);
    {   /* 00670168 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x67016du);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0067016du);
    s3_instruction(c, 0x0067016du, 3u, 0xcc483ull, 0x0ull);
    {   /* 0067016d ADD ESP,0xc */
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
    s3_instruction(c, 0x00670170u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00670170 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00670173u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00670173 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00670176u, 5u, 0xffd92c1fe8ull, 0x0ull);
    {   /* 00670176 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x67017bu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x0067017bu);
    s3_instruction(c, 0x0067017bu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0067017b MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00670180u, 1u, 0x56ull, 0x0ull);
    {   /* 00670180 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670181u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00670181 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00670184u, 5u, 0xffd92dfce8ull, 0x0ull);
    {   /* 00670184 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x670189u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00670189u);
    s3_instruction(c, 0x00670189u, 1u, 0x56ull, 0x0ull);
    {   /* 00670189 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067018au, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 0067018a LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0067018du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0067018d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00670191u, 5u, 0xffd92defe8ull, 0x0ull);
    {   /* 00670191 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x670196u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00670196u);
    s3_instruction(c, 0x00670196u, 1u, 0x53ull, 0x0ull);
    {   /* 00670196 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670197u, 1u, 0x53ull, 0x0ull);
    {   /* 00670197 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670198u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00670198 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0067019bu, 1u, 0x50ull, 0x0ull);
    {   /* 0067019b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067019cu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0067019c LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0067019fu, 1u, 0x50ull, 0x0ull);
    {   /* 0067019f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006701a0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006701a0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006701a3u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006701a3 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006701a7u, 5u, 0xffda44e0e8ull, 0x0ull);
    {   /* 006701a7 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x6701acu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x006701acu);
    s3_instruction(c, 0x006701acu, 1u, 0x51ull, 0x0ull);
    {   /* 006701ac PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006701adu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006701ad MOV ECX,ESP */
    s3_instruction(c, 0x006701afu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 006701af MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x006701b2u, 1u, 0x50ull, 0x0ull);
    {   /* 006701b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006701b3u, 5u, 0xffd931cae8ull, 0x0ull);
    {   /* 006701b3 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6701b8u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006701b8u);
    s3_instruction(c, 0x006701b8u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006701b8 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006701beu, 1u, 0x50ull, 0x0ull);
    {   /* 006701be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006701bfu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006701bf MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006701c3u, 5u, 0xffd962aae8ull, 0x0ull);
    {   /* 006701c3 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x6701c8u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x006701c8u);
    s3_instruction(c, 0x006701c8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006701c8 MOV ECX,EAX */
    s3_instruction(c, 0x006701cau, 5u, 0xffd924b1e8ull, 0x0ull);
    {   /* 006701ca CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6701cfu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x006701cfu);
    s3_instruction(c, 0x006701cfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006701cf MOV ECX,EAX */
    s3_instruction(c, 0x006701d1u, 5u, 0xffd938bde8ull, 0x0ull);
    {   /* 006701d1 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6701d6u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x006701d6u);
    s3_instruction(c, 0x006701d6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006701d6 MOV ECX,EAX */
    s3_instruction(c, 0x006701d8u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006701d8 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006701dcu, 5u, 0xffd930d1e8ull, 0x0ull);
    {   /* 006701dc CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6701e1u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x006701e1u);
    s3_instruction(c, 0x006701e1u, 2u, 0xc33bull, 0x0ull);
    {   /* 006701e1 CMP EAX,EBX */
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
    s3_instruction(c, 0x006701e3u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 006701e3 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x006701e6u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 006701e6 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x006701e9u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00670208; }  /* 006701e9 JE 0x670208 */
    s3_instruction(c, 0x006701ebu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 006701eb LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006701eeu, 1u, 0x50ull, 0x0ull);
    {   /* 006701ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006701efu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006701ef LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006701f2u, 5u, 0xffd950b6e8ull, 0x0ull);
    {   /* 006701f2 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6701f7u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x006701f7u);
    s3_instruction(c, 0x006701f7u, 2u, 0xc33bull, 0x0ull);
    {   /* 006701f7 CMP EAX,EBX */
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
    s3_instruction(c, 0x006701f9u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00670208; }  /* 006701f9 JGE 0x670208 */
    s3_instruction(c, 0x006701fbu, 5u, 0x800040023dull, 0x0ull);
    {   /* 006701fb CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00670200u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00670208; }  /* 00670200 JE 0x670208 */
    s3_instruction(c, 0x00670202u, 1u, 0x50ull, 0x0ull);
    {   /* 00670202 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670203u, 5u, 0x3efbdce8ull, 0x0ull);
    {   /* 00670203 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x670208u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00670208u);
L_00670208: ;
    s3_instruction(c, 0x00670208u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00670208 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0067020eu, 1u, 0x50ull, 0x0ull);
    {   /* 0067020e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067020fu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0067020f MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00670213u, 5u, 0xffd92705e8ull, 0x0ull);
    {   /* 00670213 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x670218u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00670218u);
    s3_instruction(c, 0x00670218u, 2u, 0xc33bull, 0x0ull);
    {   /* 00670218 CMP EAX,EBX */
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
    s3_instruction(c, 0x0067021au, 1u, 0x59ull, 0x0ull);
    {   /* 0067021a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0067021bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00670223; }  /* 0067021b JGE 0x670223 */
    s3_instruction(c, 0x0067021du, 1u, 0x50ull, 0x0ull);
    {   /* 0067021d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067021eu, 5u, 0x3efbc1e8ull, 0x0ull);
    {   /* 0067021e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x670223u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00670223u);
L_00670223: ;
    s3_instruction(c, 0x00670223u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00670223 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00670226u, 1u, 0x50ull, 0x0ull);
    {   /* 00670226 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670227u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00670227 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0067022bu, 5u, 0xffd926ede8ull, 0x0ull);
    {   /* 0067022b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x670230u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00670230u);
    s3_instruction(c, 0x00670230u, 2u, 0xc33bull, 0x0ull);
    {   /* 00670230 CMP EAX,EBX */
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
    s3_instruction(c, 0x00670232u, 1u, 0x59ull, 0x0ull);
    {   /* 00670232 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00670233u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0067023b; }  /* 00670233 JGE 0x67023b */
    s3_instruction(c, 0x00670235u, 1u, 0x50ull, 0x0ull);
    {   /* 00670235 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670236u, 5u, 0x3efba9e8ull, 0x0ull);
    {   /* 00670236 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x67023bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0067023bu);
L_0067023b: ;
    s3_instruction(c, 0x0067023bu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0067023b LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0067023eu, 1u, 0x50ull, 0x0ull);
    {   /* 0067023e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067023fu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0067023f MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00670243u, 5u, 0xffd926d5e8ull, 0x0ull);
    {   /* 00670243 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x670248u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00670248u);
    s3_instruction(c, 0x00670248u, 2u, 0xc33bull, 0x0ull);
    {   /* 00670248 CMP EAX,EBX */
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
    s3_instruction(c, 0x0067024au, 1u, 0x59ull, 0x0ull);
    {   /* 0067024a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0067024bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00670253; }  /* 0067024b JGE 0x670253 */
    s3_instruction(c, 0x0067024du, 1u, 0x50ull, 0x0ull);
    {   /* 0067024d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067024eu, 5u, 0x3efb91e8ull, 0x0ull);
    {   /* 0067024e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x670253u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00670253u);
L_00670253: ;
    s3_instruction(c, 0x00670253u, 1u, 0x53ull, 0x0ull);
    {   /* 00670253 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670254u, 1u, 0x53ull, 0x0ull);
    {   /* 00670254 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670255u, 1u, 0x51ull, 0x0ull);
    {   /* 00670255 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670256u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00670256 MOV EAX,ESP */
    s3_instruction(c, 0x00670258u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00670258 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0067025bu, 5u, 0xc0268ull, 0x0ull);
    {   /* 0067025b PUSH 0xc02 */
        uint32_t v_ = 0xc02u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670260u, 1u, 0x50ull, 0x0ull);
    {   /* 00670260 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670261u, 5u, 0x12e59fe8ull, 0x0ull);
    {   /* 00670261 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x670266u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00670266u);
    s3_instruction(c, 0x00670266u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00670266 MOV ECX,EAX */
    s3_instruction(c, 0x00670268u, 5u, 0xffd96025e8ull, 0x0ull);
    {   /* 00670268 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x67026du);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0067026du);
    s3_instruction(c, 0x0067026du, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 0067026d LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00670270u, 1u, 0x50ull, 0x0ull);
    {   /* 00670270 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670271u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00670271 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00670274u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00670274 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00670278u, 5u, 0xffd923bee8ull, 0x0ull);
    {   /* 00670278 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x67027du);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0067027du);
    s3_instruction(c, 0x0067027du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0067027d MOV ECX,EAX */
    s3_instruction(c, 0x0067027fu, 5u, 0xffd936b1e8ull, 0x0ull);
    {   /* 0067027f CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x670284u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00670284u);
    s3_instruction(c, 0x00670284u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00670284 MOV ECX,EAX */
    s3_instruction(c, 0x00670286u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00670286 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0067028au, 5u, 0xffd93023e8ull, 0x0ull);
    {   /* 0067028a CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x67028fu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0067028fu);
    s3_instruction(c, 0x0067028fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0067028f CMP EAX,EBX */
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
    s3_instruction(c, 0x00670291u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 00670291 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x00670294u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00670294 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00670297u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006702b6; }  /* 00670297 JE 0x6702b6 */
    s3_instruction(c, 0x00670299u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00670299 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0067029cu, 1u, 0x50ull, 0x0ull);
    {   /* 0067029c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067029du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0067029d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006702a0u, 5u, 0xffd95008e8ull, 0x0ull);
    {   /* 006702a0 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6702a5u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x006702a5u);
    s3_instruction(c, 0x006702a5u, 2u, 0xc33bull, 0x0ull);
    {   /* 006702a5 CMP EAX,EBX */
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
    s3_instruction(c, 0x006702a7u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006702b6; }  /* 006702a7 JGE 0x6702b6 */
    s3_instruction(c, 0x006702a9u, 5u, 0x800040023dull, 0x0ull);
    {   /* 006702a9 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x006702aeu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006702b6; }  /* 006702ae JE 0x6702b6 */
    s3_instruction(c, 0x006702b0u, 1u, 0x50ull, 0x0ull);
    {   /* 006702b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006702b1u, 5u, 0x3efb2ee8ull, 0x0ull);
    {   /* 006702b1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6702b6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006702b6u);
L_006702b6: ;
    s3_instruction(c, 0x006702b6u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006702b6 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006702b9u, 1u, 0x50ull, 0x0ull);
    {   /* 006702b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006702bau, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 006702ba MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x006702beu, 5u, 0xffd9265ae8ull, 0x0ull);
    {   /* 006702be CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6702c3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006702c3u);
    s3_instruction(c, 0x006702c3u, 2u, 0xc33bull, 0x0ull);
    {   /* 006702c3 CMP EAX,EBX */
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
    s3_instruction(c, 0x006702c5u, 1u, 0x59ull, 0x0ull);
    {   /* 006702c5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006702c6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006702ce; }  /* 006702c6 JGE 0x6702ce */
    s3_instruction(c, 0x006702c8u, 1u, 0x50ull, 0x0ull);
    {   /* 006702c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006702c9u, 5u, 0x3efb16e8ull, 0x0ull);
    {   /* 006702c9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6702ceu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006702ceu);
L_006702ce: ;
    s3_instruction(c, 0x006702ceu, 6u, 0x188878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x188u));  /* 006702ce MOV EAX,dword ptr [EDI + 0x188] */
    s3_instruction(c, 0x006702d4u, 6u, 0x1dcb0ffull, 0x0ull);
    {   /* 006702d4 PUSH dword ptr [EAX + 0x1dc] */
        uint32_t v_ = rd32((c->r[0] + 0x1dcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006702dau, 5u, 0x1d405ull, 0x0ull);
    {   /* 006702da ADD EAX,0x1d4 */
        uint32_t a_ = c->r[0], b_ = 0x1d4u;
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
    s3_instruction(c, 0x006702dfu, 1u, 0x50ull, 0x0ull);
    {   /* 006702df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006702e0u, 5u, 0xffda627ee8ull, 0x0ull);
    {   /* 006702e0 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x6702e5u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x006702e5u);
    s3_instruction(c, 0x006702e5u, 2u, 0xc33bull, 0x0ull);
    {   /* 006702e5 CMP EAX,EBX */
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
    s3_instruction(c, 0x006702e7u, 1u, 0x59ull, 0x0ull);
    {   /* 006702e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006702e8u, 1u, 0x59ull, 0x0ull);
    {   /* 006702e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006702e9u, 6u, 0x5048789ull, 0x0ull);
    wr32((c->r[7] + 0x504u), (uint32_t)(c->r[0]));  /* 006702e9 MOV dword ptr [EDI + 0x504],EAX */
    s3_instruction(c, 0x006702efu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 006702ef MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x006702f2u, 6u, 0x1978e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0067048f; }  /* 006702f2 JLE 0x67048f */
L_006702f8: ;
    s3_instruction(c, 0x006702f8u, 2u, 0x206aull, 0x0ull);
    {   /* 006702f8 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006702fau, 1u, 0x58ull, 0x0ull);
    {   /* 006702fa POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x006702fbu, 5u, 0x3f0e90e8ull, 0x0ull);
    {   /* 006702fb CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x670300u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00670300u);
    s3_instruction(c, 0x00670300u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00670300 MOV EAX,ESP */
    s3_instruction(c, 0x00670302u, 1u, 0x53ull, 0x0ull);
    {   /* 00670302 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670303u, 1u, 0x53ull, 0x0ull);
    {   /* 00670303 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670304u, 1u, 0x50ull, 0x0ull);
    {   /* 00670304 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670305u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00670305 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670308u, 5u, 0xffda47afe8ull, 0x0ull);
    {   /* 00670308 CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x67030du);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x0067030du);
    s3_instruction(c, 0x0067030du, 1u, 0x59ull, 0x0ull);
    {   /* 0067030d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0067030eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0067030e MOV ECX,ESP */
    s3_instruction(c, 0x00670310u, 3u, 0xc46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[4]));  /* 00670310 MOV dword ptr [EBP + -0x3c],ESP */
    s3_instruction(c, 0x00670313u, 1u, 0x50ull, 0x0ull);
    {   /* 00670313 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670314u, 5u, 0xffd93069e8ull, 0x0ull);
    {   /* 00670314 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x670319u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00670319u);
    s3_instruction(c, 0x00670319u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00670319 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0067031cu, 1u, 0x50ull, 0x0ull);
    {   /* 0067031c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067031du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0067031d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00670320u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00670320 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00670324u, 5u, 0xffd92312e8ull, 0x0ull);
    {   /* 00670324 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x670329u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00670329u);
    s3_instruction(c, 0x00670329u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00670329 MOV ECX,EAX */
    s3_instruction(c, 0x0067032bu, 5u, 0xffd93605e8ull, 0x0ull);
    {   /* 0067032b CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x670330u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00670330u);
    s3_instruction(c, 0x00670330u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00670330 MOV ECX,EAX */
    s3_instruction(c, 0x00670332u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00670332 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00670336u, 5u, 0xffd92f77e8ull, 0x0ull);
    {   /* 00670336 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x67033bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0067033bu);
    s3_instruction(c, 0x0067033bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0067033b CMP EAX,EBX */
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
    s3_instruction(c, 0x0067033du, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 0067033d MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x00670340u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00670340 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00670343u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00670362; }  /* 00670343 JE 0x670362 */
    s3_instruction(c, 0x00670345u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00670345 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00670348u, 1u, 0x50ull, 0x0ull);
    {   /* 00670348 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670349u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00670349 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0067034cu, 5u, 0xffd94f5ce8ull, 0x0ull);
    {   /* 0067034c CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x670351u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00670351u);
    s3_instruction(c, 0x00670351u, 2u, 0xc33bull, 0x0ull);
    {   /* 00670351 CMP EAX,EBX */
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
    s3_instruction(c, 0x00670353u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00670362; }  /* 00670353 JGE 0x670362 */
    s3_instruction(c, 0x00670355u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00670355 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0067035au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00670362; }  /* 0067035a JE 0x670362 */
    s3_instruction(c, 0x0067035cu, 1u, 0x50ull, 0x0ull);
    {   /* 0067035c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067035du, 5u, 0x3efa82e8ull, 0x0ull);
    {   /* 0067035d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x670362u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00670362u);
L_00670362: ;
    s3_instruction(c, 0x00670362u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00670362 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00670365u, 1u, 0x50ull, 0x0ull);
    {   /* 00670365 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670366u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00670366 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0067036au, 5u, 0xffd925aee8ull, 0x0ull);
    {   /* 0067036a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x67036fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0067036fu);
    s3_instruction(c, 0x0067036fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0067036f CMP EAX,EBX */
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
    s3_instruction(c, 0x00670371u, 1u, 0x59ull, 0x0ull);
    {   /* 00670371 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00670372u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0067037a; }  /* 00670372 JGE 0x67037a */
    s3_instruction(c, 0x00670374u, 1u, 0x50ull, 0x0ull);
    {   /* 00670374 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670375u, 5u, 0x3efa6ae8ull, 0x0ull);
    {   /* 00670375 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x67037au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0067037au);
L_0067037a: ;
    s3_instruction(c, 0x0067037au, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 0067037a MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x0067037du, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0067037d MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00670381u, 2u, 0xf633ull, 0x0ull);
    {   /* 00670381 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00670383: ;
    s3_instruction(c, 0x00670383u, 2u, 0x206aull, 0x0ull);
    {   /* 00670383 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670385u, 1u, 0x58ull, 0x0ull);
    {   /* 00670385 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00670386u, 5u, 0x3f0e05e8ull, 0x0ull);
    {   /* 00670386 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x67038bu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0067038bu);
    s3_instruction(c, 0x0067038bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0067038b MOV EAX,ESP */
    s3_instruction(c, 0x0067038du, 1u, 0x50ull, 0x0ull);
    {   /* 0067038d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067038eu, 1u, 0x56ull, 0x0ull);
    {   /* 0067038e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067038fu, 5u, 0xffda4728e8ull, 0x0ull);
    {   /* 0067038f CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x670394u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x00670394u);
    s3_instruction(c, 0x00670394u, 3u, 0x4c483ull, 0x0ull);
    {   /* 00670394 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x00670397u, 3u, 0xc46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[4]));  /* 00670397 MOV dword ptr [EBP + -0x3c],ESP */
    s3_instruction(c, 0x0067039au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0067039a MOV ECX,ESP */
    s3_instruction(c, 0x0067039cu, 1u, 0x50ull, 0x0ull);
    {   /* 0067039c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067039du, 5u, 0xffd92846e8ull, 0x0ull);
    {   /* 0067039d CALL 0x402be8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6703a2u);
        recomp_call(c, 0x402be8u);
    }
    s3_verify_return(c, 0x006703a2u);
    s3_instruction(c, 0x006703a2u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 006703a2 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x006703a8u, 1u, 0x50ull, 0x0ull);
    {   /* 006703a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006703a9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006703a9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006703acu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 006703ac MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x006703b0u, 5u, 0xffd92286e8ull, 0x0ull);
    {   /* 006703b0 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6703b5u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006703b5u);
    s3_instruction(c, 0x006703b5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006703b5 MOV ECX,EAX */
    s3_instruction(c, 0x006703b7u, 5u, 0xffd93579e8ull, 0x0ull);
    {   /* 006703b7 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6703bcu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006703bcu);
    s3_instruction(c, 0x006703bcu, 1u, 0x50ull, 0x0ull);
    {   /* 006703bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006703bdu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006703bd LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006703c0u, 1u, 0x50ull, 0x0ull);
    {   /* 006703c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006703c1u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 006703c1 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x006703c5u, 5u, 0xffda4710e8ull, 0x0ull);
    {   /* 006703c5 CALL 0x414ada */
        c->r[4] -= 4; wr32(c->r[4], 0x6703cau);
        recomp_call(c, 0x414adau);
    }
    s3_verify_return(c, 0x006703cau);
    s3_instruction(c, 0x006703cau, 1u, 0x59ull, 0x0ull);
    {   /* 006703ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006703cbu, 1u, 0x59ull, 0x0ull);
    {   /* 006703cb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006703ccu, 1u, 0x50ull, 0x0ull);
    {   /* 006703cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006703cdu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 006703cd LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006703d0u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006703d0 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006703d4u, 5u, 0xffdaa479e8ull, 0x0ull);
    {   /* 006703d4 CALL 0x41a852 */
        c->r[4] -= 4; wr32(c->r[4], 0x6703d9u);
        recomp_call(c, 0x41a852u);
    }
    s3_verify_return(c, 0x006703d9u);
    s3_instruction(c, 0x006703d9u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 006703d9 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006703dcu, 2u, 0xc33bull, 0x0ull);
    {   /* 006703dc CMP EAX,EBX */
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
    s3_instruction(c, 0x006703deu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 006703de MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x006703e2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006703ea; }  /* 006703e2 JE 0x6703ea */
    s3_instruction(c, 0x006703e4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006703e4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006703e6u, 1u, 0x50ull, 0x0ull);
    {   /* 006703e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006703e7u, 3u, 0x851ffull, 0x0ull);
    {   /* 006703e7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6703eau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006703eau);
L_006703ea: ;
    s3_instruction(c, 0x006703eau, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 006703ea LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x006703f0u, 1u, 0x50ull, 0x0ull);
    {   /* 006703f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006703f1u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006703f1 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006703f5u, 5u, 0xffd92523e8ull, 0x0ull);
    {   /* 006703f5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6703fau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006703fau);
    s3_instruction(c, 0x006703fau, 2u, 0xc33bull, 0x0ull);
    {   /* 006703fa CMP EAX,EBX */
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
    s3_instruction(c, 0x006703fcu, 1u, 0x59ull, 0x0ull);
    {   /* 006703fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006703fdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00670405; }  /* 006703fd JGE 0x670405 */
    s3_instruction(c, 0x006703ffu, 1u, 0x50ull, 0x0ull);
    {   /* 006703ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670400u, 5u, 0x3ef9dfe8ull, 0x0ull);
    {   /* 00670400 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x670405u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00670405u);
L_00670405: ;
    s3_instruction(c, 0x00670405u, 3u, 0xd85d39ull, 0x0ull);
    {   /* 00670405 CMP dword ptr [EBP + -0x28],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x00670408u, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00670435; }  /* 00670408 JE 0x670435 */
    s3_instruction(c, 0x0067040au, 2u, 0xff6aull, 0x0ull);
    {   /* 0067040a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067040cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0067040c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0067040fu, 5u, 0xffe41d6be8ull, 0x0ull);
    {   /* 0067040f CALL 0x4b217f */
        c->r[4] -= 4; wr32(c->r[4], 0x670414u);
        recomp_call(c, 0x4b217fu);
    }
    s3_verify_return(c, 0x00670414u);
    s3_instruction(c, 0x00670414u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00670414 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670417u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00670417 MOV ECX,EAX */
    s3_instruction(c, 0x00670419u, 5u, 0xffd94dc7e8ull, 0x0ull);
    {   /* 00670419 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x67041eu);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x0067041eu);
    s3_instruction(c, 0x0067041eu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0067041e MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00670421u, 2u, 0xc33bull, 0x0ull);
    {   /* 00670421 CMP EAX,EBX */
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
    s3_instruction(c, 0x00670423u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00670423 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00670427u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067042f; }  /* 00670427 JE 0x67042f */
    s3_instruction(c, 0x00670429u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00670429 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0067042bu, 1u, 0x50ull, 0x0ull);
    {   /* 0067042b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067042cu, 3u, 0x851ffull, 0x0ull);
    {   /* 0067042c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x67042fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0067042fu);
L_0067042f: ;
    s3_instruction(c, 0x0067042fu, 1u, 0x46ull, 0x0ull);
    {   /* 0067042f INC ESI */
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
    s3_instruction(c, 0x00670430u, 5u, 0xffffff4ee9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00670383;  /* 00670430 JMP 0x670383 */
L_00670435: ;
    s3_instruction(c, 0x00670435u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00670435 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00670438u, 1u, 0x50ull, 0x0ull);
    {   /* 00670438 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670439u, 2u, 0xff6aull, 0x0ull);
    {   /* 00670439 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067043bu, 6u, 0x5008f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x500u);  /* 0067043b LEA ECX,dword ptr [EDI + 0x500] */
    s3_instruction(c, 0x00670441u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00670441 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00670445u, 5u, 0x2677e8ull, 0x0ull);
    {   /* 00670445 CALL 0x672ac1 */
        c->r[4] -= 4; wr32(c->r[4], 0x67044au);
        CALL_FN(00672ac1);
    }
    s3_verify_return(c, 0x0067044au);
    s3_instruction(c, 0x0067044au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0067044a MOV ECX,EAX */
    s3_instruction(c, 0x0067044cu, 5u, 0x3187e8ull, 0x0ull);
    {   /* 0067044c CALL 0x6735d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x670451u);
        CALL_FN(006735d8);
    }
    s3_verify_return(c, 0x00670451u);
    s3_instruction(c, 0x00670451u, 2u, 0xff6aull, 0x0ull);
    {   /* 00670451 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670453u, 6u, 0x4fc8f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4fcu);  /* 00670453 LEA ECX,dword ptr [EDI + 0x4fc] */
    s3_instruction(c, 0x00670459u, 5u, 0xffe047d0e8ull, 0x0ull);
    {   /* 00670459 CALL 0x474c2e */
        c->r[4] -= 4; wr32(c->r[4], 0x67045eu);
        recomp_call(c, 0x474c2eu);
    }
    s3_verify_return(c, 0x0067045eu);
    s3_instruction(c, 0x0067045eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0067045e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00670461u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 00670461 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x00670463u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00670463 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00670467u, 5u, 0xffdae07fe8ull, 0x0ull);
    {   /* 00670467 CALL 0x41e4eb */
        c->r[4] -= 4; wr32(c->r[4], 0x67046cu);
        recomp_call(c, 0x41e4ebu);
    }
    s3_verify_return(c, 0x0067046cu);
    s3_instruction(c, 0x0067046cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0067046c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0067046fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0067046f CMP EAX,EBX */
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
    s3_instruction(c, 0x00670471u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00670471 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00670475u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067047d; }  /* 00670475 JE 0x67047d */
    s3_instruction(c, 0x00670477u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00670477 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00670479u, 1u, 0x50ull, 0x0ull);
    {   /* 00670479 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067047au, 3u, 0x851ffull, 0x0ull);
    {   /* 0067047a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x67047du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0067047du);
L_0067047d: ;
    s3_instruction(c, 0x0067047du, 3u, 0xec45ffull, 0x0ull);
    {   /* 0067047d INC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00670480u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00670480 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00670483u, 6u, 0x504873bull, 0x0ull);
    {   /* 00670483 CMP EAX,dword ptr [EDI + 0x504] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x504u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670489u, 6u, 0xfffffe698c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_006702f8; }  /* 00670489 JL 0x6702f8 */
L_0067048f: ;
    s3_instruction(c, 0x0067048fu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0067048f MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00670492u, 2u, 0xc33bull, 0x0ull);
    {   /* 00670492 CMP EAX,EBX */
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
    s3_instruction(c, 0x00670494u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00670494 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00670498u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006704a0; }  /* 00670498 JE 0x6704a0 */
    s3_instruction(c, 0x0067049au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0067049a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0067049cu, 1u, 0x50ull, 0x0ull);
    {   /* 0067049c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067049du, 3u, 0x851ffull, 0x0ull);
    {   /* 0067049d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6704a0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006704a0u);
L_006704a0: ;
    s3_instruction(c, 0x006704a0u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 006704a0 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006704a3u, 2u, 0xc33bull, 0x0ull);
    {   /* 006704a3 CMP EAX,EBX */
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
    s3_instruction(c, 0x006704a5u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 006704a5 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x006704a8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006704b0; }  /* 006704a8 JE 0x6704b0 */
    s3_instruction(c, 0x006704aau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006704aa MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006704acu, 1u, 0x50ull, 0x0ull);
    {   /* 006704ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006704adu, 3u, 0x851ffull, 0x0ull);
    {   /* 006704ad CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6704b0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006704b0u);
L_006704b0: ;
    s3_instruction(c, 0x006704b0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006704b0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006704b4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006704b4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006704b7u, 5u, 0xffd921a2e8ull, 0x0ull);
    {   /* 006704b7 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6704bcu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006704bcu);
    s3_instruction(c, 0x006704bcu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006704bc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006704bfu, 6u, 0xffffff58a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff58u);  /* 006704bf LEA ESP,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x006704c5u, 1u, 0x5full, 0x0ull);
    {   /* 006704c5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006704c6u, 1u, 0x5eull, 0x0ull);
    {   /* 006704c6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006704c7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006704c7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006704ceu, 1u, 0x5bull, 0x0ull);
    {   /* 006704ce POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006704cfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006704cf LEAVE */
    s3_instruction(c, 0x006704d0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006704d0 RET */
}
void fn_0067060b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067060bu, 5u, 0xaa1fd8b8ull, 0x0ull);
    c->r[0] = 0xaa1fd8u;  /* 0067060b MOV EAX,0xaa1fd8 */
    s3_instruction(c, 0x00670610u, 5u, 0x3f0583e8ull, 0x0ull);
    {   /* 00670610 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x670615u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00670615u);
    s3_instruction(c, 0x00670615u, 3u, 0x38ec83ull, 0x0ull);
    {   /* 00670615 SUB ESP,0x38 */
        uint32_t a_ = c->r[4], b_ = 0x38u;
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
    s3_instruction(c, 0x00670618u, 1u, 0x53ull, 0x0ull);
    {   /* 00670618 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670619u, 1u, 0x56ull, 0x0ull);
    {   /* 00670619 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067061au, 1u, 0x57ull, 0x0ull);
    {   /* 0067061a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067061bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0067061b MOV EDI,ECX */
    s3_instruction(c, 0x0067061du, 2u, 0xf633ull, 0x0ull);
    {   /* 0067061d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067061fu, 6u, 0x4d0b739ull, 0x0ull);
    {   /* 0067061f CMP dword ptr [EDI + 0x4d0],ESI */
        uint32_t ad_ = (c->r[7] + 0x4d0u);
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
    s3_instruction(c, 0x00670625u, 6u, 0x4d09f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x4d0u);  /* 00670625 LEA EBX,dword ptr [EDI + 0x4d0] */
    s3_instruction(c, 0x0067062bu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0067062b MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0067062eu, 6u, 0x90b789ull, 0x0ull);
    wr32((c->r[7] + 0x90u), (uint32_t)(c->r[6]));  /* 0067062e MOV dword ptr [EDI + 0x90],ESI */
    s3_instruction(c, 0x00670634u, 6u, 0x198850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006707d2; }  /* 00670634 JNE 0x6707d2 */
    s3_instruction(c, 0x0067063au, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0067063a PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067063fu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0067063f LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00670642u, 5u, 0xffd9293ee8ull, 0x0ull);
    {   /* 00670642 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x670647u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00670647u);
    s3_instruction(c, 0x00670647u, 2u, 0x36aull, 0x0ull);
    {   /* 00670647 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670649u, 1u, 0x56ull, 0x0ull);
    {   /* 00670649 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067064au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0067064a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0067064du, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0067064d MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00670650u, 5u, 0xffd92956e8ull, 0x0ull);
    {   /* 00670650 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x670655u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00670655u);
    s3_instruction(c, 0x00670655u, 6u, 0xbf14ec3539ull, 0x0ull);
    {   /* 00670655 CMP dword ptr [0xbf14ec],ESI */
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
    s3_instruction(c, 0x0067065bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0067065b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0067065fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0067066b; }  /* 0067065f JNE 0x67066b */
    s3_instruction(c, 0x00670661u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00670661 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670666u, 5u, 0x3ef779e8ull, 0x0ull);
    {   /* 00670666 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x67066bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0067066bu);
L_0067066b: ;
    s3_instruction(c, 0x0067066bu, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 0067066b MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x00670671u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00670671 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00670674u, 1u, 0x50ull, 0x0ull);
    {   /* 00670674 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670675u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00670675 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00670678u, 1u, 0x50ull, 0x0ull);
    {   /* 00670678 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670679u, 1u, 0x56ull, 0x0ull);
    {   /* 00670679 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067067au, 1u, 0x56ull, 0x0ull);
    {   /* 0067067a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067067bu, 1u, 0x56ull, 0x0ull);
    {   /* 0067067b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067067cu, 1u, 0x56ull, 0x0ull);
    {   /* 0067067c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067067du, 1u, 0x56ull, 0x0ull);
    {   /* 0067067d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067067eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0067067e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00670681u, 1u, 0x50ull, 0x0ull);
    {   /* 00670681 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670682u, 5u, 0xffdb65f7e8ull, 0x0ull);
    {   /* 00670682 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x670687u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x00670687u);
    s3_instruction(c, 0x00670687u, 2u, 0x30ffull, 0x0ull);
    {   /* 00670687 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670689u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00670689 MOV ECX,EBX */
    s3_instruction(c, 0x0067068bu, 5u, 0xffdb8082e8ull, 0x0ull);
    {   /* 0067068b CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x670690u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00670690u);
    s3_instruction(c, 0x00670690u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00670690 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00670693u, 2u, 0xc63bull, 0x0ull);
    {   /* 00670693 CMP EAX,ESI */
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
    s3_instruction(c, 0x00670695u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067069d; }  /* 00670695 JE 0x67069d */
    s3_instruction(c, 0x00670697u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00670697 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00670699u, 1u, 0x50ull, 0x0ull);
    {   /* 00670699 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067069au, 3u, 0x851ffull, 0x0ull);
    {   /* 0067069a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x67069du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0067069du);
L_0067069d: ;
    s3_instruction(c, 0x0067069du, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0067069d AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006706a1u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 006706a1 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006706a4u, 1u, 0x50ull, 0x0ull);
    {   /* 006706a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006706a5u, 5u, 0xffd92273e8ull, 0x0ull);
    {   /* 006706a5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6706aau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006706aau);
    s3_instruction(c, 0x006706aau, 2u, 0xc63bull, 0x0ull);
    {   /* 006706aa CMP EAX,ESI */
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
    s3_instruction(c, 0x006706acu, 1u, 0x59ull, 0x0ull);
    {   /* 006706ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006706adu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006706b5; }  /* 006706ad JGE 0x6706b5 */
    s3_instruction(c, 0x006706afu, 1u, 0x50ull, 0x0ull);
    {   /* 006706af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006706b0u, 5u, 0x3ef72fe8ull, 0x0ull);
    {   /* 006706b0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6706b5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006706b5u);
L_006706b5: ;
    s3_instruction(c, 0x006706b5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006706b5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006706b9u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 006706b9 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006706bcu, 1u, 0x50ull, 0x0ull);
    {   /* 006706bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006706bdu, 5u, 0xffd9225be8ull, 0x0ull);
    {   /* 006706bd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6706c2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006706c2u);
    s3_instruction(c, 0x006706c2u, 2u, 0xc63bull, 0x0ull);
    {   /* 006706c2 CMP EAX,ESI */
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
    s3_instruction(c, 0x006706c4u, 1u, 0x59ull, 0x0ull);
    {   /* 006706c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006706c5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006706cd; }  /* 006706c5 JGE 0x6706cd */
    s3_instruction(c, 0x006706c7u, 1u, 0x50ull, 0x0ull);
    {   /* 006706c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006706c8u, 5u, 0x3ef717e8ull, 0x0ull);
    {   /* 006706c8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6706cdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006706cdu);
L_006706cd: ;
    s3_instruction(c, 0x006706cdu, 6u, 0x4c0878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4c0u));  /* 006706cd MOV EAX,dword ptr [EDI + 0x4c0] */
    s3_instruction(c, 0x006706d3u, 2u, 0x16aull, 0x0ull);
    {   /* 006706d3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006706d5u, 1u, 0x50ull, 0x0ull);
    {   /* 006706d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006706d6u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 006706d6 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006706d9u, 5u, 0xffda0901e8ull, 0x0ull);
    {   /* 006706d9 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x6706deu);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x006706deu);
    s3_instruction(c, 0x006706deu, 2u, 0x3339ull, 0x0ull);
    {   /* 006706de CMP dword ptr [EBX],ESI */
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
    s3_instruction(c, 0x006706e0u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 006706e0 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006706e7u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006706f3; }  /* 006706e7 JNE 0x6706f3 */
    s3_instruction(c, 0x006706e9u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006706e9 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006706eeu, 5u, 0x3ef6f1e8ull, 0x0ull);
    {   /* 006706ee CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6706f3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006706f3u);
L_006706f3: ;
    s3_instruction(c, 0x006706f3u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006706f3 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006706f5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006706f5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006706f7u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006706f7 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006706fau, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006706fa MOV EDI,ESP */
    s3_instruction(c, 0x006706fcu, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 006706fc LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006706ffu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006706ff MOVSD */
    s3_instruction(c, 0x00670700u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00670700 MOVSD */
    s3_instruction(c, 0x00670701u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00670701 MOVSD */
    s3_instruction(c, 0x00670702u, 1u, 0x50ull, 0x0ull);
    {   /* 00670702 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670703u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00670703 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00670706u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00670706 MOVSD */
    s3_instruction(c, 0x00670707u, 6u, 0xfc91ffull, 0x0ull);
    {   /* 00670707 CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x67070du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0067070du);
    s3_instruction(c, 0x0067070du, 2u, 0xc085ull, 0x0ull);
    {   /* 0067070d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067070fu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0067071f; }  /* 0067070f JGE 0x67071f */
    s3_instruction(c, 0x00670711u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00670711 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670716u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00670716 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670719u, 1u, 0x50ull, 0x0ull);
    {   /* 00670719 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067071au, 5u, 0x3ef6d3e8ull, 0x0ull);
    {   /* 0067071a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x67071fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0067071fu);
L_0067071f: ;
    s3_instruction(c, 0x0067071fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0067071f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670723u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00670723 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00670726u, 1u, 0x50ull, 0x0ull);
    {   /* 00670726 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670727u, 5u, 0xffd921f1e8ull, 0x0ull);
    {   /* 00670727 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x67072cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0067072cu);
    s3_instruction(c, 0x0067072cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0067072c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067072eu, 1u, 0x59ull, 0x0ull);
    {   /* 0067072e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0067072fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00670737; }  /* 0067072f JGE 0x670737 */
    s3_instruction(c, 0x00670731u, 1u, 0x50ull, 0x0ull);
    {   /* 00670731 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670732u, 5u, 0x3ef6ade8ull, 0x0ull);
    {   /* 00670732 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x670737u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00670737u);
L_00670737: ;
    s3_instruction(c, 0x00670737u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00670737 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0067073au, 6u, 0x120808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x120u));  /* 0067073a MOV EAX,dword ptr [EAX + 0x120] */
    s3_instruction(c, 0x00670740u, 6u, 0xddc45c766ull, 0x0ull);
    wr16((c->r[5] + 0xffffffdcu), (uint16_t)(0xdu));  /* 00670740 MOV word ptr [EBP + -0x24],0xd */
    s3_instruction(c, 0x00670746u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00670746 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00670749u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00670749 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0067074bu, 1u, 0x50ull, 0x0ull);
    {   /* 0067074b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067074cu, 3u, 0x451ffull, 0x0ull);
    {   /* 0067074c CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x67074fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0067074fu);
    s3_instruction(c, 0x0067074fu, 3u, 0x3b83ull, 0x0ull);
    {   /* 0067074f CMP dword ptr [EBX],0x0 */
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
    s3_instruction(c, 0x00670752u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 00670752 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00670759u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00670765; }  /* 00670759 JNE 0x670765 */
    s3_instruction(c, 0x0067075bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0067075b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670760u, 5u, 0x3ef67fe8ull, 0x0ull);
    {   /* 00670760 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x670765u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00670765u);
L_00670765: ;
    s3_instruction(c, 0x00670765u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00670765 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00670767u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00670767 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00670769u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00670769 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0067076cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0067076c MOV EDI,ESP */
    s3_instruction(c, 0x0067076eu, 3u, 0xdc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffdcu);  /* 0067076e LEA ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00670771u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00670771 MOVSD */
    s3_instruction(c, 0x00670772u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00670772 MOVSD */
    s3_instruction(c, 0x00670773u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00670773 MOVSD */
    s3_instruction(c, 0x00670774u, 1u, 0x50ull, 0x0ull);
    {   /* 00670774 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670775u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00670775 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00670778u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00670778 MOVSD */
    s3_instruction(c, 0x00670779u, 3u, 0x6451ffull, 0x0ull);
    {   /* 00670779 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x67077cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0067077cu);
    s3_instruction(c, 0x0067077cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0067077c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067077eu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0067078e; }  /* 0067077e JGE 0x67078e */
    s3_instruction(c, 0x00670780u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00670780 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670785u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00670785 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670788u, 1u, 0x50ull, 0x0ull);
    {   /* 00670788 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670789u, 5u, 0x3ef664e8ull, 0x0ull);
    {   /* 00670789 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x67078eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0067078eu);
L_0067078e: ;
    s3_instruction(c, 0x0067078eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0067078e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670792u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00670792 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00670795u, 1u, 0x50ull, 0x0ull);
    {   /* 00670795 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670796u, 5u, 0xffd92182e8ull, 0x0ull);
    {   /* 00670796 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x67079bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0067079bu);
    s3_instruction(c, 0x0067079bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0067079b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067079du, 1u, 0x59ull, 0x0ull);
    {   /* 0067079d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0067079eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006707a6; }  /* 0067079e JGE 0x6707a6 */
    s3_instruction(c, 0x006707a0u, 1u, 0x50ull, 0x0ull);
    {   /* 006707a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006707a1u, 5u, 0x3ef63ee8ull, 0x0ull);
    {   /* 006707a1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6707a6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006707a6u);
L_006707a6: ;
    s3_instruction(c, 0x006707a6u, 3u, 0x3b83ull, 0x0ull);
    {   /* 006707a6 CMP dword ptr [EBX],0x0 */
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
    s3_instruction(c, 0x006707a9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006707b5; }  /* 006707a9 JNE 0x6707b5 */
    s3_instruction(c, 0x006707abu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006707ab PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006707b0u, 5u, 0x3ef62fe8ull, 0x0ull);
    {   /* 006707b0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6707b5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006707b5u);
L_006707b5: ;
    s3_instruction(c, 0x006707b5u, 2u, 0x1b8bull, 0x0ull);
    c->r[3] = rd32(c->r[3]);  /* 006707b5 MOV EBX,dword ptr [EBX] */
    s3_instruction(c, 0x006707b7u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006707b7 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006707b9u, 2u, 0xff6aull, 0x0ull);
    {   /* 006707b9 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006707bbu, 1u, 0x53ull, 0x0ull);
    {   /* 006707bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006707bcu, 6u, 0xe090ffull, 0x0ull);
    {   /* 006707bc CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6707c2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006707c2u);
    s3_instruction(c, 0x006707c2u, 2u, 0xc085ull, 0x0ull);
    {   /* 006707c2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006707c4u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006707d2; }  /* 006707c4 JGE 0x6707d2 */
    s3_instruction(c, 0x006707c6u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 006707c6 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006707cbu, 1u, 0x53ull, 0x0ull);
    {   /* 006707cb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006707ccu, 1u, 0x50ull, 0x0ull);
    {   /* 006707cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006707cdu, 5u, 0x3ef620e8ull, 0x0ull);
    {   /* 006707cd CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6707d2u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006707d2u);
L_006707d2: ;
    s3_instruction(c, 0x006707d2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006707d2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006707d5u, 1u, 0x5full, 0x0ull);
    {   /* 006707d5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006707d6u, 1u, 0x5eull, 0x0ull);
    {   /* 006707d6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006707d7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006707d7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006707deu, 1u, 0x5bull, 0x0ull);
    {   /* 006707de POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006707dfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006707df LEAVE */
    s3_instruction(c, 0x006707e0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006707e0 RET */
}
void fn_00670c54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00670c54u, 6u, 0xbebfa4158bull, 0x0ull);
    c->r[2] = rd32(0xbebfa4u);  /* 00670c54 MOV EDX,dword ptr [0xbebfa4] */
    s3_instruction(c, 0x00670c5au, 2u, 0xc033ull, 0x0ull);
    {   /* 00670c5a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670c5cu, 3u, 0x684a39ull, 0x0ull);
    {   /* 00670c5c CMP dword ptr [EDX + 0x68],ECX */
        uint32_t ad_ = (c->r[2] + 0x68u);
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
    s3_instruction(c, 0x00670c5fu, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00670c5f SETE AL */
    s3_instruction(c, 0x00670c62u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00670c62 RET */
}
void fn_00670f41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00670f41u, 5u, 0xaa20b8b8ull, 0x0ull);
    c->r[0] = 0xaa20b8u;  /* 00670f41 MOV EAX,0xaa20b8 */
    s3_instruction(c, 0x00670f46u, 5u, 0x3efc4de8ull, 0x0ull);
    {   /* 00670f46 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x670f4bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00670f4bu);
    s3_instruction(c, 0x00670f4bu, 3u, 0x2cec83ull, 0x0ull);
    {   /* 00670f4b SUB ESP,0x2c */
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
    s3_instruction(c, 0x00670f4eu, 1u, 0x53ull, 0x0ull);
    {   /* 00670f4e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670f4fu, 1u, 0x56ull, 0x0ull);
    {   /* 00670f4f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670f50u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00670f50 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00670f53u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00670f53 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00670f56u, 1u, 0x57ull, 0x0ull);
    {   /* 00670f56 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670f57u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00670f57 MOV ECX,ESI */
    s3_instruction(c, 0x00670f59u, 5u, 0xffd95695e8ull, 0x0ull);
    {   /* 00670f59 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x670f5eu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00670f5eu);
    s3_instruction(c, 0x00670f5eu, 3u, 0xf8be0full, 0x0ull);
    c->r[7] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[0]);  /* 00670f5e MOVSX EDI,AL */
    s3_instruction(c, 0x00670f61u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00670f61 MOV ECX,ESI */
    s3_instruction(c, 0x00670f63u, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 00670f63 MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x00670f66u, 5u, 0xffd956bee8ull, 0x0ull);
    {   /* 00670f66 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x670f6bu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00670f6bu);
    s3_instruction(c, 0x00670f6bu, 3u, 0xfeff83ull, 0x0ull);
    {   /* 00670f6b CMP EDI,-0x2 */
        uint32_t a_ = c->r[7], b_ = 0xfffffffeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670f6eu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00670f6e MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00670f71u, 6u, 0x1648e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_006710db; }  /* 00670f71 JLE 0x6710db */
    s3_instruction(c, 0x00670f77u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00670f77 MOV ECX,ESI */
    s3_instruction(c, 0x00670f79u, 5u, 0xffd956abe8ull, 0x0ull);
    {   /* 00670f79 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x670f7eu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00670f7eu);
    s3_instruction(c, 0x00670f7eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00670f7e MOV ECX,ESI */
    s3_instruction(c, 0x00670f80u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00670f80 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00670f83u, 5u, 0xffd9566be8ull, 0x0ull);
    {   /* 00670f83 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x670f88u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00670f88u);
    s3_instruction(c, 0x00670f88u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00670f88 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670f8bu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00670f8b MOVZX EAX,AL */
    s3_instruction(c, 0x00670f8eu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00670f8e MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00670f91u, 5u, 0xbd92e8ull, 0x0ull);
    {   /* 00670f91 CALL 0x67cd28 */
        c->r[4] -= 4; wr32(c->r[4], 0x670f96u);
        recomp_call(c, 0x67cd28u);
    }
    s3_verify_return(c, 0x00670f96u);
    s3_instruction(c, 0x00670f96u, 2u, 0xc085ull, 0x0ull);
    {   /* 00670f96 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670f98u, 1u, 0x59ull, 0x0ull);
    {   /* 00670f98 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00670f99u, 6u, 0x13c840full, 0x0ull);
    if (c->eflags_zf) { goto L_006710db; }  /* 00670f99 JE 0x6710db */
    s3_instruction(c, 0x00670f9fu, 2u, 0xff85ull, 0x0ull);
    {   /* 00670f9f TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670fa1u, 6u, 0x1348c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006710db; }  /* 00670fa1 JL 0x6710db */
    s3_instruction(c, 0x00670fa7u, 1u, 0x57ull, 0x0ull);
    {   /* 00670fa7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670fa8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00670fa8 MOV ECX,EAX */
    s3_instruction(c, 0x00670faau, 5u, 0xffeb8ecce8ull, 0x0ull);
    {   /* 00670faa CALL 0x529e7b */
        c->r[4] -= 4; wr32(c->r[4], 0x670fafu);
        recomp_call(c, 0x529e7bu);
    }
    s3_verify_return(c, 0x00670fafu);
    s3_instruction(c, 0x00670fafu, 2u, 0xc085ull, 0x0ull);
    {   /* 00670faf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670fb1u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00670fb1 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00670fb4u, 6u, 0x121840full, 0x0ull);
    if (c->eflags_zf) { goto L_006710db; }  /* 00670fb4 JE 0x6710db */
    s3_instruction(c, 0x00670fbau, 3u, 0x78c083ull, 0x0ull);
    {   /* 00670fba ADD EAX,0x78 */
        uint32_t a_ = c->r[0], b_ = 0x78u;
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
    s3_instruction(c, 0x00670fbdu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00670fbd MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00670fc0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00670fc0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00670fc2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00670fc2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670fc4u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00670fd3; }  /* 00670fc4 JE 0x670fd3 */
    s3_instruction(c, 0x00670fc6u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00670fc6 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00670fc8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00670fc8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670fcau, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00670fd3; }  /* 00670fca JE 0x670fd3 */
    s3_instruction(c, 0x00670fccu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00670fcc MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00670fcfu, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 00670fcf SHR EAX,0x1 */
    s3_instruction(c, 0x00670fd1u, 2u, 0x2ebull, 0x0ull);
    goto L_00670fd5;  /* 00670fd1 JMP 0x670fd5 */
L_00670fd3: ;
    s3_instruction(c, 0x00670fd3u, 2u, 0xc033ull, 0x0ull);
    {   /* 00670fd3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00670fd5: ;
    s3_instruction(c, 0x00670fd5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00670fd5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670fd7u, 6u, 0xfe840full, 0x0ull);
    if (c->eflags_zf) { goto L_006710db; }  /* 00670fd7 JE 0x6710db */
    s3_instruction(c, 0x00670fddu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00670fdd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00670fe0u, 2u, 0x16aull, 0x0ull);
    {   /* 00670fe0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670fe2u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00670fe2 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00670fe5u, 1u, 0x50ull, 0x0ull);
    {   /* 00670fe5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670fe6u, 5u, 0xffff356ee8ull, 0x0ull);
    {   /* 00670fe6 CALL 0x664559 */
        c->r[4] -= 4; wr32(c->r[4], 0x670febu);
        recomp_call(c, 0x664559u);
    }
    s3_verify_return(c, 0x00670febu);
    s3_instruction(c, 0x00670febu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 00670feb MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00670feeu, 3u, 0xd07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd0u));  /* 00670fee MOV EDI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00670ff1u, 2u, 0xf82bull, 0x0ull);
    {   /* 00670ff1 SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x00670ff3u, 5u, 0xbedd38beull, 0x0ull);
    c->r[6] = 0xbedd38u;  /* 00670ff3 MOV ESI,0xbedd38 */
    s3_instruction(c, 0x00670ff8u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00670ff8 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00670ffbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00670ffb MOV ECX,ESI */
    s3_instruction(c, 0x00670ffdu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067100f; }  /* 00670ffd JE 0x67100f */
    s3_instruction(c, 0x00670fffu, 5u, 0xffda55e8e8ull, 0x0ull);
    {   /* 00670fff CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x671004u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x00671004u);
    s3_instruction(c, 0x00671004u, 2u, 0xd233ull, 0x0ull);
    {   /* 00671004 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671006u, 2u, 0xf7f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[7]), 0x671006u);  /* 00671006 DIV EDI */
    s3_instruction(c, 0x00671008u, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 00671008 MOV EBX,EDX */
    s3_instruction(c, 0x0067100au, 3u, 0xe85d03ull, 0x0ull);
    {   /* 0067100a ADD EBX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xffffffe8u));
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
    s3_instruction(c, 0x0067100du, 2u, 0x7ebull, 0x0ull);
    goto L_00671016;  /* 0067100d JMP 0x671016 */
L_0067100f: ;
    s3_instruction(c, 0x0067100fu, 5u, 0xffda55d8e8ull, 0x0ull);
    {   /* 0067100f CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x671014u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x00671014u);
    s3_instruction(c, 0x00671014u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00671014 MOV EBX,EAX */
L_00671016: ;
    s3_instruction(c, 0x00671016u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00671016 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00671019u, 3u, 0xd47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd4u));  /* 00671019 MOV EDI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0067101cu, 2u, 0xf82bull, 0x0ull);
    {   /* 0067101c SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x0067101eu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0067101e MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00671021u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00671021 MOV ECX,ESI */
    s3_instruction(c, 0x00671023u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00671035; }  /* 00671023 JE 0x671035 */
    s3_instruction(c, 0x00671025u, 5u, 0xffda55c2e8ull, 0x0ull);
    {   /* 00671025 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x67102au);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x0067102au);
    s3_instruction(c, 0x0067102au, 2u, 0xd233ull, 0x0ull);
    {   /* 0067102a XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067102cu, 2u, 0xf7f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[7]), 0x67102cu);  /* 0067102c DIV EDI */
    s3_instruction(c, 0x0067102eu, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 0067102e MOV ESI,EDX */
    s3_instruction(c, 0x00671030u, 3u, 0xe87503ull, 0x0ull);
    {   /* 00671030 ADD ESI,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xffffffe8u));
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
    s3_instruction(c, 0x00671033u, 2u, 0x7ebull, 0x0ull);
    goto L_0067103c;  /* 00671033 JMP 0x67103c */
L_00671035: ;
    s3_instruction(c, 0x00671035u, 5u, 0xffda55b2e8ull, 0x0ull);
    {   /* 00671035 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x67103au);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x0067103au);
    s3_instruction(c, 0x0067103au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0067103a MOV ESI,EAX */
L_0067103c: ;
    s3_instruction(c, 0x0067103cu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0067103c MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0067103fu, 5u, 0xc00614a468ull, 0x0ull);
    {   /* 0067103f PUSH 0xc00614a4 */
        uint32_t v_ = 0xc00614a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671044u, 2u, 0xff33ull, 0x0ull);
    {   /* 00671044 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671046u, 6u, 0x84b839ull, 0x0ull);
    {   /* 00671046 CMP dword ptr [EAX + 0x84],EDI */
        uint32_t ad_ = (c->r[0] + 0x84u);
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
    s3_instruction(c, 0x0067104cu, 1u, 0x51ull, 0x0ull);
    {   /* 0067104c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067104du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0067104d MOV ECX,ESP */
    s3_instruction(c, 0x0067104fu, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00671081; }  /* 0067104f JE 0x671081 */
    s3_instruction(c, 0x00671051u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00671051 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00671054u, 1u, 0x57ull, 0x0ull);
    {   /* 00671054 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671055u, 5u, 0xffdc1bb6e8ull, 0x0ull);
    {   /* 00671055 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x67105au);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x0067105au);
    s3_instruction(c, 0x0067105au, 1u, 0x57ull, 0x0ull);
    {   /* 0067105a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067105bu, 1u, 0x57ull, 0x0ull);
    {   /* 0067105b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067105cu, 1u, 0x51ull, 0x0ull);
    {   /* 0067105c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067105du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0067105d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00671060u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00671060 MOV EAX,ESP */
    s3_instruction(c, 0x00671062u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00671062 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00671065u, 1u, 0x50ull, 0x0ull);
    {   /* 00671065 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671066u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00671066 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00671069u, 5u, 0xffff9484e8ull, 0x0ull);
    {   /* 00671069 CALL 0x66a4f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x67106eu);
        recomp_call(c, 0x66a4f2u);
    }
    s3_verify_return(c, 0x0067106eu);
    s3_instruction(c, 0x0067106eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0067106e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00671071u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00671071 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671075u, 5u, 0xffff2f68e8ull, 0x0ull);
    {   /* 00671075 CALL 0x663fe2 */
        c->r[4] -= 4; wr32(c->r[4], 0x67107au);
        recomp_call(c, 0x663fe2u);
    }
    s3_verify_return(c, 0x0067107au);
    s3_instruction(c, 0x0067107au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0067107a NEG EAX */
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
    s3_instruction(c, 0x0067107cu, 2u, 0xc01bull, 0x0ull);
    {   /* 0067107c SBB EAX,EAX */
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
    s3_instruction(c, 0x0067107eu, 1u, 0x40ull, 0x0ull);
    {   /* 0067107e INC EAX */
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
    s3_instruction(c, 0x0067107fu, 2u, 0x2aebull, 0x0ull);
    goto L_006710ab;  /* 0067107f JMP 0x6710ab */
L_00671081: ;
    s3_instruction(c, 0x00671081u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00671081 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00671084u, 1u, 0x57ull, 0x0ull);
    {   /* 00671084 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671085u, 5u, 0xffdc1b86e8ull, 0x0ull);
    {   /* 00671085 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x67108au);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x0067108au);
    s3_instruction(c, 0x0067108au, 1u, 0x56ull, 0x0ull);
    {   /* 0067108a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067108bu, 1u, 0x53ull, 0x0ull);
    {   /* 0067108b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067108cu, 1u, 0x51ull, 0x0ull);
    {   /* 0067108c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067108du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0067108d MOV ECX,ESP */
    s3_instruction(c, 0x0067108fu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0067108f MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00671092u, 1u, 0x57ull, 0x0ull);
    {   /* 00671092 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671093u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00671093 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0067109au, 5u, 0xffdc1b3ee8ull, 0x0ull);
    {   /* 0067109a CALL 0x432bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x67109fu);
        recomp_call(c, 0x432bddu);
    }
    s3_verify_return(c, 0x0067109fu);
    s3_instruction(c, 0x0067109fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0067109f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006710a3u, 2u, 0xc033ull, 0x0ull);
    {   /* 006710a3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006710a5u, 3u, 0xe07d39ull, 0x0ull);
    {   /* 006710a5 CMP dword ptr [EBP + -0x20],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x006710a8u, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 006710a8 SETE AL */
L_006710ab: ;
    s3_instruction(c, 0x006710abu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006710ab MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006710aeu, 1u, 0x50ull, 0x0ull);
    {   /* 006710ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006710afu, 5u, 0xffd9a26be8ull, 0x0ull);
    {   /* 006710af CALL 0x40b31f */
        c->r[4] -= 4; wr32(c->r[4], 0x6710b4u);
        recomp_call(c, 0x40b31fu);
    }
    s3_verify_return(c, 0x006710b4u);
    s3_instruction(c, 0x006710b4u, 1u, 0x50ull, 0x0ull);
    {   /* 006710b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006710b5u, 5u, 0xffdc1c02e8ull, 0x0ull);
    {   /* 006710b5 CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x6710bau);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x006710bau);
    s3_instruction(c, 0x006710bau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006710ba MOV ECX,EAX */
    s3_instruction(c, 0x006710bcu, 5u, 0xffdc868fe8ull, 0x0ull);
    {   /* 006710bc CALL 0x439750 */
        c->r[4] -= 4; wr32(c->r[4], 0x6710c1u);
        recomp_call(c, 0x439750u);
    }
    s3_verify_return(c, 0x006710c1u);
    s3_instruction(c, 0x006710c1u, 1u, 0x56ull, 0x0ull);
    {   /* 006710c1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006710c2u, 1u, 0x53ull, 0x0ull);
    {   /* 006710c2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006710c3u, 5u, 0x31842be8ull, 0x0ull);
    {   /* 006710c3 CALL 0x9894f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6710c8u);
        recomp_call(c, 0x9894f3u);
    }
    s3_verify_return(c, 0x006710c8u);
    s3_instruction(c, 0x006710c8u, 1u, 0x50ull, 0x0ull);
    {   /* 006710c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006710c9u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 006710c9 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006710ccu, 3u, 0xbc083ull, 0x0ull);
    {   /* 006710cc ADD EAX,0xb */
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
    s3_instruction(c, 0x006710cfu, 1u, 0x50ull, 0x0ull);
    {   /* 006710cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006710d0u, 3u, 0xec75ffull, 0x0ull);
    {   /* 006710d0 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006710d3u, 5u, 0x318ac9e8ull, 0x0ull);
    {   /* 006710d3 CALL 0x989ba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6710d8u);
        CALL_FN(00989ba1);
    }
    s3_verify_return(c, 0x006710d8u);
    s3_instruction(c, 0x006710d8u, 3u, 0x14c483ull, 0x0ull);
    {   /* 006710d8 ADD ESP,0x14 */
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
L_006710db: ;
    s3_instruction(c, 0x006710dbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 006710db MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006710deu, 2u, 0xc033ull, 0x0ull);
    {   /* 006710de XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006710e0u, 1u, 0x50ull, 0x0ull);
    {   /* 006710e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006710e1u, 1u, 0x50ull, 0x0ull);
    {   /* 006710e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006710e2u, 1u, 0x50ull, 0x0ull);
    {   /* 006710e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006710e3u, 3u, 0xd875ffull, 0x0ull);
    {   /* 006710e3 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006710e6u, 5u, 0xffff80e8e8ull, 0x0ull);
    {   /* 006710e6 CALL 0x6691d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6710ebu);
        CALL_FN(006691d3);
    }
    s3_verify_return(c, 0x006710ebu);
    s3_instruction(c, 0x006710ebu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006710eb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006710eeu, 1u, 0x5full, 0x0ull);
    {   /* 006710ee POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006710efu, 1u, 0x5eull, 0x0ull);
    {   /* 006710ef POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006710f0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006710f0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006710f7u, 1u, 0x5bull, 0x0ull);
    {   /* 006710f7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006710f8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006710f8 LEAVE */
    s3_instruction(c, 0x006710f9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006710f9 RET 0x4 */
}
void fn_006710fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006710fcu, 1u, 0x56ull, 0x0ull);
    {   /* 006710fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006710fdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006710fd MOV ESI,ECX */
    s3_instruction(c, 0x006710ffu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 006710ff MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00671103u, 5u, 0xffd95521e8ull, 0x0ull);
    {   /* 00671103 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x671108u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00671108u);
    s3_instruction(c, 0x00671108u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 00671108 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0067110cu, 6u, 0x888689ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[0]));  /* 0067110c MOV dword ptr [ESI + 0x88],EAX */
    s3_instruction(c, 0x00671112u, 5u, 0xffd95512e8ull, 0x0ull);
    {   /* 00671112 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x671117u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00671117u);
    s3_instruction(c, 0x00671117u, 6u, 0x8c8689ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[0]));  /* 00671117 MOV dword ptr [ESI + 0x8c],EAX */
    s3_instruction(c, 0x0067111du, 1u, 0x5eull, 0x0ull);
    {   /* 0067111d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0067111eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0067111e RET 0x4 */
}
void fn_006711ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006711eau, 1u, 0x56ull, 0x0ull);
    {   /* 006711ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006711ebu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006711eb MOV ESI,ECX */
    s3_instruction(c, 0x006711edu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 006711ed MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x006711f1u, 1u, 0x57ull, 0x0ull);
    {   /* 006711f1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006711f2u, 5u, 0xffd95432e8ull, 0x0ull);
    {   /* 006711f2 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x6711f7u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x006711f7u);
    s3_instruction(c, 0x006711f7u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 006711f7 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006711fbu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 006711fb MOV EDI,EAX */
    s3_instruction(c, 0x006711fdu, 5u, 0xffd95427e8ull, 0x0ull);
    {   /* 006711fd CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x671202u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00671202u);
    s3_instruction(c, 0x00671202u, 1u, 0x50ull, 0x0ull);
    {   /* 00671202 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671203u, 1u, 0x57ull, 0x0ull);
    {   /* 00671203 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671204u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00671204 MOV ECX,ESI */
    s3_instruction(c, 0x00671206u, 5u, 0xd5e8ull, 0x0ull);
    {   /* 00671206 CALL 0x6712e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x67120bu);
        CALL_FN(006712e0);
    }
    s3_verify_return(c, 0x0067120bu);
    s3_instruction(c, 0x0067120bu, 1u, 0x5full, 0x0ull);
    {   /* 0067120b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0067120cu, 1u, 0x5eull, 0x0ull);
    {   /* 0067120c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0067120du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0067120d RET 0x4 */
}
void fn_006712e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006712e0u, 5u, 0xaa211cb8ull, 0x0ull);
    c->r[0] = 0xaa211cu;  /* 006712e0 MOV EAX,0xaa211c */
    s3_instruction(c, 0x006712e5u, 5u, 0x3ef8aee8ull, 0x0ull);
    {   /* 006712e5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6712eau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006712eau);
    s3_instruction(c, 0x006712eau, 3u, 0x38ec83ull, 0x0ull);
    {   /* 006712ea SUB ESP,0x38 */
        uint32_t a_ = c->r[4], b_ = 0x38u;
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
    s3_instruction(c, 0x006712edu, 4u, 0xf06583ull, 0x0ull);
    {   /* 006712ed AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006712f1u, 1u, 0x53ull, 0x0ull);
    {   /* 006712f1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006712f2u, 1u, 0x56ull, 0x0ull);
    {   /* 006712f2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006712f3u, 1u, 0x57ull, 0x0ull);
    {   /* 006712f3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006712f4u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006712f4 MOV EDI,ECX */
    s3_instruction(c, 0x006712f6u, 6u, 0x1889f8bull, 0x0ull);
    c->r[3] = rd32((c->r[7] + 0x188u));  /* 006712f6 MOV EBX,dword ptr [EDI + 0x188] */
    s3_instruction(c, 0x006712fcu, 6u, 0x280838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x280u));  /* 006712fc MOV EAX,dword ptr [EBX + 0x280] */
    s3_instruction(c, 0x00671302u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00671302 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671306u, 6u, 0x280c381ull, 0x0ull);
    {   /* 00671306 ADD EBX,0x280 */
        uint32_t a_ = c->r[3], b_ = 0x280u;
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
    s3_instruction(c, 0x0067130cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0067130c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067130eu, 7u, 0x1388d845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x1388u));  /* 0067130e MOV dword ptr [EBP + -0x28],0x1388 */
    s3_instruction(c, 0x00671315u, 7u, 0x258dc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x258u));  /* 00671315 MOV dword ptr [EBP + -0x24],0x258 */
    s3_instruction(c, 0x0067131cu, 6u, 0x5be840full, 0x0ull);
    if (c->eflags_zf) { goto L_006718e0; }  /* 0067131c JE 0x6718e0 */
    s3_instruction(c, 0x00671322u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00671322 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00671325u, 2u, 0xc085ull, 0x0ull);
    {   /* 00671325 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671327u, 6u, 0x5b3840full, 0x0ull);
    if (c->eflags_zf) { goto L_006718e0; }  /* 00671327 JE 0x6718e0 */
    s3_instruction(c, 0x0067132du, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0067132d MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00671330u, 2u, 0xf03bull, 0x0ull);
    {   /* 00671330 CMP ESI,EAX */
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
    s3_instruction(c, 0x00671332u, 6u, 0x5a88d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006718e0; }  /* 00671332 JGE 0x6718e0 */
    s3_instruction(c, 0x00671338u, 2u, 0x6aull, 0x0ull);
    {   /* 00671338 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067133au, 5u, 0xffff39a1e8ull, 0x0ull);
    {   /* 0067133a CALL 0x664ce0 */
        c->r[4] -= 4; wr32(c->r[4], 0x67133fu);
        recomp_call(c, 0x664ce0u);
    }
    s3_verify_return(c, 0x0067133fu);
    s3_instruction(c, 0x0067133fu, 3u, 0x9f883ull, 0x0ull);
    {   /* 0067133f CMP EAX,0x9 */
        uint32_t a_ = c->r[0], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671342u, 6u, 0xf68c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0067143e; }  /* 00671342 JL 0x67143e */
    s3_instruction(c, 0x00671348u, 3u, 0xbf883ull, 0x0ull);
    {   /* 00671348 CMP EAX,0xb */
        uint32_t a_ = c->r[0], b_ = 0xbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067134bu, 6u, 0xed8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0067143e; }  /* 0067134b JG 0x67143e */
    s3_instruction(c, 0x00671351u, 3u, 0xfffe83ull, 0x0ull);
    {   /* 00671351 CMP ESI,-0x1 */
        uint32_t a_ = c->r[6], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671354u, 6u, 0xed850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00671447; }  /* 00671354 JNE 0x671447 */
    s3_instruction(c, 0x0067135au, 3u, 0xc7539ull, 0x0ull);
    {   /* 0067135a CMP dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x0067135du, 6u, 0x568850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006718cb; }  /* 0067135d JNE 0x6718cb */
    s3_instruction(c, 0x00671363u, 4u, 0xc6583ull, 0x0ull);
    {   /* 00671363 AND dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00671367: ;
    s3_instruction(c, 0x00671367u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00671367 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00671369u, 2u, 0xc085ull, 0x0ull);
    {   /* 00671369 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067136bu, 6u, 0x55a840full, 0x0ull);
    if (c->eflags_zf) { goto L_006718cb; }  /* 0067136b JE 0x6718cb */
    s3_instruction(c, 0x00671371u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00671371 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00671374u, 3u, 0xfc483bull, 0x0ull);
    {   /* 00671374 CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671377u, 6u, 0x54e830full, 0x0ull);
    if (!c->eflags_cf) { goto L_006718cb; }  /* 00671377 JAE 0x6718cb */
    s3_instruction(c, 0x0067137du, 3u, 0xc8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 8u);  /* 0067137d LEA EAX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x00671380u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00671380 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00671383u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00671383 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00671386u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 00671386 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x00671389u, 5u, 0x1306e8ull, 0x0ull);
    {   /* 00671389 CALL 0x672694 */
        c->r[4] -= 4; wr32(c->r[4], 0x67138eu);
        CALL_FN(00672694);
    }
    s3_verify_return(c, 0x0067138eu);
    s3_instruction(c, 0x0067138eu, 6u, 0x3c8b7ffull, 0x0ull);
    {   /* 0067138e PUSH dword ptr [EDI + 0x3c8] */
        uint32_t v_ = rd32((c->r[7] + 0x3c8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671394u, 3u, 0xc8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffc8u));  /* 00671394 MOV ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00671397u, 6u, 0x3c0878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x3c0u);  /* 00671397 LEA EAX,dword ptr [EDI + 0x3c0] */
    s3_instruction(c, 0x0067139du, 1u, 0x50ull, 0x0ull);
    {   /* 0067139d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067139eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0067139e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006713a2u, 5u, 0xffda51bce8ull, 0x0ull);
    {   /* 006713a2 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x6713a7u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x006713a7u);
    s3_instruction(c, 0x006713a7u, 1u, 0x59ull, 0x0ull);
    {   /* 006713a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006713a8u, 1u, 0x59ull, 0x0ull);
    {   /* 006713a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006713a9u, 2u, 0xc933ull, 0x0ull);
    {   /* 006713a9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006713abu, 3u, 0xc4639ull, 0x0ull);
    {   /* 006713ab CMP dword ptr [ESI + 0xc],EAX */
        uint32_t ad_ = (c->r[6] + 0xcu);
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
    s3_instruction(c, 0x006713aeu, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 006713ae SETE CL */
    s3_instruction(c, 0x006713b1u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006713b1 MOV EAX,ECX */
    s3_instruction(c, 0x006713b3u, 2u, 0xc085ull, 0x0ull);
    {   /* 006713b3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006713b5u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006713c7; }  /* 006713b5 JNE 0x6713c7 */
    s3_instruction(c, 0x006713b7u, 3u, 0xfc4d20ull, 0x0ull);
    {   /* 006713b7 AND byte ptr [EBP + -0x4],CL */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & (uint8_t)c->r[1]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006713bau, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 006713ba LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006713bdu, 5u, 0x12e4e8ull, 0x0ull);
    {   /* 006713bd CALL 0x6726a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6713c2u);
        recomp_call(c, 0x6726a6u);
    }
    s3_verify_return(c, 0x006713c2u);
    s3_instruction(c, 0x006713c2u, 3u, 0xc45ffull, 0x0ull);
    {   /* 006713c2 INC dword ptr [EBP + 0xc] */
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
    s3_instruction(c, 0x006713c5u, 2u, 0xa0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00671367;  /* 006713c5 JMP 0x671367 */
L_006713c7: ;
    s3_instruction(c, 0x006713c7u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006713c7 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006713cau, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006713ca MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006713cdu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 006713cd MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006713d0u, 3u, 0x1c408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x1cu));  /* 006713d0 MOV EAX,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x006713d3u, 2u, 0xc085ull, 0x0ull);
    {   /* 006713d3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006713d5u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006713f1; }  /* 006713d5 JE 0x6713f1 */
    s3_instruction(c, 0x006713d7u, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 006713d7 MOV ESI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x006713dau, 2u, 0xf685ull, 0x0ull);
    {   /* 006713da TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006713dcu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006713f1; }  /* 006713dc JE 0x6713f1 */
    s3_instruction(c, 0x006713deu, 5u, 0xbedd38b9ull, 0x0ull);
    c->r[1] = 0xbedd38u;  /* 006713de MOV ECX,0xbedd38 */
    s3_instruction(c, 0x006713e3u, 5u, 0xffda5204e8ull, 0x0ull);
    {   /* 006713e3 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x6713e8u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x006713e8u);
    s3_instruction(c, 0x006713e8u, 2u, 0xd233ull, 0x0ull);
    {   /* 006713e8 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006713eau, 2u, 0xf6f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[6]), 0x6713eau);  /* 006713ea DIV ESI */
    s3_instruction(c, 0x006713ecu, 3u, 0xc5589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 006713ec MOV dword ptr [EBP + 0xc],EDX */
    s3_instruction(c, 0x006713efu, 2u, 0xdebull, 0x0ull);
    goto L_006713fe;  /* 006713ef JMP 0x6713fe */
L_006713f1: ;
    s3_instruction(c, 0x006713f1u, 5u, 0xbedd38b9ull, 0x0ull);
    c->r[1] = 0xbedd38u;  /* 006713f1 MOV ECX,0xbedd38 */
    s3_instruction(c, 0x006713f6u, 5u, 0xffda51f1e8ull, 0x0ull);
    {   /* 006713f6 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x6713fbu);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x006713fbu);
    s3_instruction(c, 0x006713fbu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 006713fb MOV dword ptr [EBP + 0xc],EAX */
L_006713fe: ;
    s3_instruction(c, 0x006713feu, 6u, 0x3c8b7ffull, 0x0ull);
    {   /* 006713fe PUSH dword ptr [EDI + 0x3c8] */
        uint32_t v_ = rd32((c->r[7] + 0x3c8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671404u, 6u, 0x3c0878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x3c0u);  /* 00671404 LEA EAX,dword ptr [EDI + 0x3c0] */
    s3_instruction(c, 0x0067140au, 1u, 0x50ull, 0x0ull);
    {   /* 0067140a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067140bu, 5u, 0xffda5153e8ull, 0x0ull);
    {   /* 0067140b CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x671410u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00671410u);
    s3_instruction(c, 0x00671410u, 1u, 0x59ull, 0x0ull);
    {   /* 00671410 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00671411u, 1u, 0x59ull, 0x0ull);
    {   /* 00671411 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00671412u, 1u, 0x50ull, 0x0ull);
    {   /* 00671412 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671413u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00671413 MOV ECX,EDI */
    s3_instruction(c, 0x00671415u, 5u, 0xffff398be8ull, 0x0ull);
    {   /* 00671415 CALL 0x664da5 */
        c->r[4] -= 4; wr32(c->r[4], 0x67141au);
        CALL_FN(00664da5);
    }
    s3_verify_return(c, 0x0067141au);
    s3_instruction(c, 0x0067141au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0067141a MOV ECX,EAX */
    s3_instruction(c, 0x0067141cu, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 0067141c SHL EAX,0x2 */
    s3_instruction(c, 0x0067141fu, 2u, 0x56aull, 0x0ull);
    {   /* 0067141f PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671421u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00671421 CDQ */
    s3_instruction(c, 0x00671422u, 1u, 0x5eull, 0x0ull);
    {   /* 00671422 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00671423u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x671423u);  /* 00671423 IDIV ESI */
    s3_instruction(c, 0x00671425u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00671425 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671429u, 2u, 0xc82bull, 0x0ull);
    {   /* 00671429 SUB ECX,EAX */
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
    s3_instruction(c, 0x0067142bu, 3u, 0xdc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 0067142b MOV dword ptr [EBP + -0x24],ECX */
    s3_instruction(c, 0x0067142eu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0067142e LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00671431u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00671431 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00671434u, 5u, 0x126de8ull, 0x0ull);
    {   /* 00671434 CALL 0x6726a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x671439u);
        recomp_call(c, 0x6726a6u);
    }
    s3_verify_return(c, 0x00671439u);
    s3_instruction(c, 0x00671439u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00671439 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0067143cu, 2u, 0x4debull, 0x0ull);
    goto L_0067148b;  /* 0067143c JMP 0x67148b */
L_0067143e: ;
    s3_instruction(c, 0x0067143eu, 3u, 0xfffe83ull, 0x0ull);
    {   /* 0067143e CMP ESI,-0x1 */
        uint32_t a_ = c->r[6], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671441u, 6u, 0x484840full, 0x0ull);
    if (c->eflags_zf) { goto L_006718cb; }  /* 00671441 JE 0x6718cb */
L_00671447: ;
    s3_instruction(c, 0x00671447u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00671447 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00671449u, 2u, 0xc085ull, 0x0ull);
    {   /* 00671449 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067144bu, 6u, 0x47a840full, 0x0ull);
    if (c->eflags_zf) { goto L_006718cb; }  /* 0067144b JE 0x6718cb */
    s3_instruction(c, 0x00671451u, 3u, 0xfc7039ull, 0x0ull);
    {   /* 00671451 CMP dword ptr [EAX + -0x4],ESI */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x00671454u, 6u, 0x471860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006718cb; }  /* 00671454 JBE 0x6718cb */
    s3_instruction(c, 0x0067145au, 4u, 0x4f0448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[6] * 8u + 0x4u));  /* 0067145a MOV EAX,dword ptr [EAX + ESI*0x8 + 0x4] */
    s3_instruction(c, 0x0067145eu, 3u, 0x1c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x1cu));  /* 0067145e MOV ECX,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x00671461u, 2u, 0xc985ull, 0x0ull);
    {   /* 00671461 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671463u, 6u, 0x462840full, 0x0ull);
    if (c->eflags_zf) { goto L_006718cb; }  /* 00671463 JE 0x6718cb */
    s3_instruction(c, 0x00671469u, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 00671469 MOV ECX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x0067146cu, 3u, 0xc4d3bull, 0x0ull);
    {   /* 0067146c CMP ECX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067146fu, 6u, 0x456860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006718cb; }  /* 0067146f JBE 0x6718cb */
    s3_instruction(c, 0x00671475u, 4u, 0xc7883ull, 0x0ull);
    {   /* 00671475 CMP dword ptr [EAX + 0xc],0x0 */
        uint32_t ad_ = (c->r[0] + 0xcu);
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
    s3_instruction(c, 0x00671479u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067148b; }  /* 00671479 JE 0x67148b */
    s3_instruction(c, 0x0067147bu, 4u, 0x280c7883ull, 0x0ull);
    {   /* 0067147b CMP dword ptr [EAX + 0xc],0x28 */
        uint32_t ad_ = (c->r[0] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067147fu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0067148b; }  /* 0067147f JGE 0x67148b */
    s3_instruction(c, 0x00671481u, 4u, 0x187f83ull, 0x0ull);
    {   /* 00671481 CMP dword ptr [EDI + 0x18],0x0 */
        uint32_t ad_ = (c->r[7] + 0x18u);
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
    s3_instruction(c, 0x00671485u, 6u, 0x440850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006718cb; }  /* 00671485 JNE 0x6718cb */
L_0067148b: ;
    s3_instruction(c, 0x0067148bu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0067148b MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0067148du, 3u, 0xf0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] * 8u);  /* 0067148d LEA EAX,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x00671490u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00671490 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00671493u, 2u, 0xc085ull, 0x0ull);
    {   /* 00671493 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671495u, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 00671495 MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x00671498u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006714a7; }  /* 00671498 JE 0x6714a7 */
    s3_instruction(c, 0x0067149au, 3u, 0x4c083ull, 0x0ull);
    {   /* 0067149a ADD EAX,0x4 */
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
    s3_instruction(c, 0x0067149du, 1u, 0x50ull, 0x0ull);
    {   /* 0067149d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067149eu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0067149e CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x6714a4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006714a4u);
    s3_instruction(c, 0x006714a4u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 006714a4 MOV EAX,dword ptr [EBP + -0x40] */
L_006714a7: ;
    s3_instruction(c, 0x006714a7u, 3u, 0x1c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x1cu));  /* 006714a7 MOV ECX,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x006714aau, 2u, 0xc985ull, 0x0ull);
    {   /* 006714aa TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006714acu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006714ac MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006714b0u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006714ca; }  /* 006714b0 JE 0x6714ca */
    s3_instruction(c, 0x006714b2u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 006714b2 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006714b5u, 3u, 0xfc513bull, 0x0ull);
    {   /* 006714b5 CMP EDX,dword ptr [ECX + -0x4] */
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
    s3_instruction(c, 0x006714b8u, 2u, 0x1073ull, 0x0ull);
    if (!c->eflags_cf) { goto L_006714ca; }  /* 006714b8 JAE 0x6714ca */
    s3_instruction(c, 0x006714bau, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006714ba MOV EAX,ECX */
    s3_instruction(c, 0x006714bcu, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 006714bc MOV ECX,EDX */
    s3_instruction(c, 0x006714beu, 3u, 0x88048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 4u);  /* 006714be LEA EAX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x006714c1u, 1u, 0x50ull, 0x0ull);
    {   /* 006714c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006714c2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006714c2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006714c5u, 5u, 0xffda6cffe8ull, 0x0ull);
    {   /* 006714c5 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6714cau);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x006714cau);
L_006714ca: ;
    s3_instruction(c, 0x006714cau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006714ca MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006714cdu, 2u, 0xc085ull, 0x0ull);
    {   /* 006714cd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006714cfu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006714d6; }  /* 006714cf JE 0x6714d6 */
    s3_instruction(c, 0x006714d1u, 3u, 0x3880ull, 0x0ull);
    {   /* 006714d1 CMP byte ptr [EAX],0x0 */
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
    s3_instruction(c, 0x006714d4u, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006714f3; }  /* 006714d4 JNE 0x6714f3 */
L_006714d6: ;
    s3_instruction(c, 0x006714d6u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006714d6 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006714dau, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 006714da LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006714ddu, 5u, 0x11c4e8ull, 0x0ull);
    {   /* 006714dd CALL 0x6726a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6714e2u);
        recomp_call(c, 0x6726a6u);
    }
    s3_verify_return(c, 0x006714e2u);
L_006714e2: ;
    s3_instruction(c, 0x006714e2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006714e2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006714e6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006714e6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006714e9u, 5u, 0xffd94df1e8ull, 0x0ull);
    {   /* 006714e9 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6714eeu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006714eeu);
    s3_instruction(c, 0x006714eeu, 5u, 0x3ede9ull, 0x0ull);
    goto L_006718e0;  /* 006714ee JMP 0x6718e0 */
L_006714f3: ;
    s3_instruction(c, 0x006714f3u, 6u, 0x188878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x188u));  /* 006714f3 MOV EAX,dword ptr [EDI + 0x188] */
    s3_instruction(c, 0x006714f9u, 5u, 0x28405ull, 0x0ull);
    {   /* 006714f9 ADD EAX,0x284 */
        uint32_t a_ = c->r[0], b_ = 0x284u;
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
    s3_instruction(c, 0x006714feu, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 006714fe MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x00671501u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00671501 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00671503u, 2u, 0xc085ull, 0x0ull);
    {   /* 00671503 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671505u, 6u, 0x2e6840full, 0x0ull);
    if (c->eflags_zf) { goto L_006717f1; }  /* 00671505 JE 0x6717f1 */
    s3_instruction(c, 0x0067150bu, 4u, 0xfc7883ull, 0x0ull);
    {   /* 0067150b CMP dword ptr [EAX + -0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x0067150fu, 6u, 0x2dc840full, 0x0ull);
    if (c->eflags_zf) { goto L_006717f1; }  /* 0067150f JE 0x6717f1 */
    s3_instruction(c, 0x00671515u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00671515 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0067151bu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0067151b LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0067151eu, 1u, 0x50ull, 0x0ull);
    {   /* 0067151e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067151fu, 3u, 0xcc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[1]));  /* 0067151f MOV dword ptr [EBP + -0x34],ECX */
    s3_instruction(c, 0x00671522u, 5u, 0xffdb47e4e8ull, 0x0ull);
    {   /* 00671522 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x671527u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00671527u);
    s3_instruction(c, 0x00671527u, 4u, 0xc87d83ull, 0x0ull);
    {   /* 00671527 CMP dword ptr [EBP + -0x38],0x0 */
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
    s3_instruction(c, 0x0067152bu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00671537; }  /* 0067152b JE 0x671537 */
    s3_instruction(c, 0x0067152du, 2u, 0x6aull, 0x0ull);
    {   /* 0067152d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067152fu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0067152f LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00671532u, 5u, 0xffdb770de8ull, 0x0ull);
    {   /* 00671532 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x671537u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00671537u);
L_00671537: ;
    s3_instruction(c, 0x00671537u, 5u, 0xbebfa8a1ull, 0x0ull);
    c->r[0] = rd32(0xbebfa8u);  /* 00671537 MOV EAX,dword ptr [0xbebfa8] */
    s3_instruction(c, 0x0067153cu, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 0067153c MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0067153fu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0067153f XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671541u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00671541 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00671544u, 2u, 0xf633ull, 0x0ull);
    {   /* 00671544 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671546u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00671546 MOV dword ptr [EBP + 0x8],EBX */
L_00671549: ;
    s3_instruction(c, 0x00671549u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00671549 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0067154cu, 6u, 0x1edc808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x1edcu));  /* 0067154c MOV EAX,dword ptr [EAX + 0x1edc] */
    s3_instruction(c, 0x00671552u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00671552 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00671555u, 4u, 0x401448bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] + 0x4u));  /* 00671555 MOV EAX,dword ptr [ECX + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00671559u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00671559 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0067155cu, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 0067155c MOV dword ptr [EBP + 0xc],EBX */
L_0067155f: ;
    s3_instruction(c, 0x0067155fu, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 0067155f MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00671562u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00671562 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00671564u, 2u, 0xc33bull, 0x0ull);
    {   /* 00671564 CMP EAX,EBX */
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
    s3_instruction(c, 0x00671566u, 6u, 0xe0840full, 0x0ull);
    if (c->eflags_zf) { goto L_0067164c; }  /* 00671566 JE 0x67164c */
    s3_instruction(c, 0x0067156cu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0067156c MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0067156fu, 3u, 0xfc483bull, 0x0ull);
    {   /* 0067156f CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671572u, 6u, 0xd4830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0067164c; }  /* 00671572 JAE 0x67164c */
    s3_instruction(c, 0x00671578u, 2u, 0xf33bull, 0x0ull);
    {   /* 00671578 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067157au, 6u, 0xcc850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0067164c; }  /* 0067157a JNE 0x67164c */
    s3_instruction(c, 0x00671580u, 3u, 0xc8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 8u);  /* 00671580 LEA EAX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x00671583u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00671583 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00671586u, 2u, 0xc33bull, 0x0ull);
    {   /* 00671586 CMP EAX,EBX */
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
    s3_instruction(c, 0x00671588u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 00671588 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x0067158bu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067159a; }  /* 0067158b JE 0x67159a */
    s3_instruction(c, 0x0067158du, 3u, 0x4c083ull, 0x0ull);
    {   /* 0067158d ADD EAX,0x4 */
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
    s3_instruction(c, 0x00671590u, 1u, 0x50ull, 0x0ull);
    {   /* 00671590 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671591u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00671591 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x671597u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00671597u);
    s3_instruction(c, 0x00671597u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 00671597 MOV EAX,dword ptr [EBP + -0x38] */
L_0067159a: ;
    s3_instruction(c, 0x0067159au, 3u, 0x14488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x14u));  /* 0067159a MOV ECX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x0067159du, 2u, 0xcb3bull, 0x0ull);
    {   /* 0067159d CMP ECX,EBX */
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
    s3_instruction(c, 0x0067159fu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0067159f MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006715a3u, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006715c4; }  /* 006715a3 JE 0x6715c4 */
    s3_instruction(c, 0x006715a5u, 3u, 0xe05d39ull, 0x0ull);
    {   /* 006715a5 CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x006715a8u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006715c0; }  /* 006715a8 JE 0x6715c0 */
    s3_instruction(c, 0x006715aau, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 006715aa MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006715adu, 6u, 0x88928bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x88u));  /* 006715ad MOV EDX,dword ptr [EDX + 0x88] */
    s3_instruction(c, 0x006715b3u, 2u, 0x328bull, 0x0ull);
    c->r[6] = rd32(c->r[2]);  /* 006715b3 MOV ESI,dword ptr [EDX] */
    s3_instruction(c, 0x006715b5u, 2u, 0xd233ull, 0x0ull);
    {   /* 006715b5 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006715b7u, 2u, 0xf13bull, 0x0ull);
    {   /* 006715b7 CMP ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006715b9u, 3u, 0xc2940full, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 006715b9 SETE DL */
    s3_instruction(c, 0x006715bcu, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 006715bc MOV ESI,EDX */
    s3_instruction(c, 0x006715beu, 2u, 0x4ebull, 0x0ull);
    goto L_006715c4;  /* 006715be JMP 0x6715c4 */
L_006715c0: ;
    s3_instruction(c, 0x006715c0u, 2u, 0xcb3bull, 0x0ull);
    {   /* 006715c0 CMP ECX,EBX */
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
    s3_instruction(c, 0x006715c2u, 2u, 0x6c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00671630; }  /* 006715c2 JNE 0x671630 */
L_006715c4: ;
    s3_instruction(c, 0x006715c4u, 3u, 0xc5839ull, 0x0ull);
    {   /* 006715c4 CMP dword ptr [EAX + 0xc],EBX */
        uint32_t ad_ = (c->r[0] + 0xcu);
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
    s3_instruction(c, 0x006715c7u, 2u, 0x6774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00671630; }  /* 006715c7 JE 0x671630 */
    s3_instruction(c, 0x006715c9u, 6u, 0xbed6140d8bull, 0x0ull);
    c->r[1] = rd32(0xbed614u);  /* 006715c9 MOV ECX,dword ptr [0xbed614] */
    s3_instruction(c, 0x006715cfu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006715cf LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006715d2u, 1u, 0x50ull, 0x0ull);
    {   /* 006715d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006715d3u, 5u, 0x319e8ull, 0x0ull);
    {   /* 006715d3 CALL 0x6718f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6715d8u);
        recomp_call(c, 0x6718f1u);
    }
    s3_verify_return(c, 0x006715d8u);
    s3_instruction(c, 0x006715d8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 006715d8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006715dbu, 3u, 0xc8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffc8u));  /* 006715db MOV EDX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006715deu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 006715de MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006715e2u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 006715e2 MOV dword ptr [EBP + -0x14],EBX */
L_006715e5: ;
    s3_instruction(c, 0x006715e5u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 006715e5 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006715e8u, 2u, 0xc33bull, 0x0ull);
    {   /* 006715e8 CMP EAX,EBX */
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
    s3_instruction(c, 0x006715eau, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00671621; }  /* 006715ea JE 0x671621 */
    s3_instruction(c, 0x006715ecu, 3u, 0xec5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffecu));  /* 006715ec MOV EBX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006715efu, 3u, 0xfc583bull, 0x0ull);
    {   /* 006715ef CMP EBX,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x006715f2u, 2u, 0x2b73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0067161f; }  /* 006715f2 JAE 0x67161f */
    s3_instruction(c, 0x006715f4u, 3u, 0x18b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[1])) & 0xffffu);  /* 006715f4 MOV AX,word ptr [ECX] */
    s3_instruction(c, 0x006715f7u, 2u, 0xdb33ull, 0x0ull);
    {   /* 006715f7 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006715f9u, 3u, 0xd88b66ull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffff0000u) | (((uint16_t)c->r[0]) & 0xffffu);  /* 006715f9 MOV BX,AX */
    s3_instruction(c, 0x006715fcu, 3u, 0xc5a3bull, 0x0ull);
    {   /* 006715fc CMP EBX,dword ptr [EDX + 0xc] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[2] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006715ffu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067160a; }  /* 006715ff JE 0x67160a */
    s3_instruction(c, 0x00671601u, 3u, 0xec45ffull, 0x0ull);
    {   /* 00671601 INC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00671604u, 1u, 0x41ull, 0x0ull);
    {   /* 00671604 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671605u, 1u, 0x41ull, 0x0ull);
    {   /* 00671605 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671606u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00671606 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671608u, 2u, 0xdbebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006715e5;  /* 00671608 JMP 0x6715e5 */
L_0067160a: ;
    s3_instruction(c, 0x0067160au, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 0067160a MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0067160du, 1u, 0x50ull, 0x0ull);
    {   /* 0067160d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067160eu, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 0067160e MOV EBX,EDX */
    s3_instruction(c, 0x00671610u, 5u, 0x3b8aa9e8ull, 0x0ull);
    {   /* 00671610 CALL 0xa2a0be */
        c->r[4] -= 4; wr32(c->r[4], 0x671615u);
        recomp_call(c, 0xa2a0beu);
    }
    s3_verify_return(c, 0x00671615u);
    s3_instruction(c, 0x00671615u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00671615 MOV ESI,EAX */
    s3_instruction(c, 0x00671617u, 3u, 0x10732bull, 0x0ull);
    {   /* 00671617 SUB ESI,dword ptr [EBX + 0x10] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[3] + 0x10u));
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
    s3_instruction(c, 0x0067161au, 2u, 0xdef7ull, 0x0ull);
    {   /* 0067161a NEG ESI */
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
    s3_instruction(c, 0x0067161cu, 2u, 0xf61bull, 0x0ull);
    {   /* 0067161c SBB ESI,ESI */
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
    s3_instruction(c, 0x0067161eu, 1u, 0x46ull, 0x0ull);
    {   /* 0067161e INC ESI */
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
L_0067161f: ;
    s3_instruction(c, 0x0067161fu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0067161f XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00671621: ;
    s3_instruction(c, 0x00671621u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00671621 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00671624u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00671624 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00671628u, 5u, 0xffe8f8b9e8ull, 0x0ull);
    {   /* 00671628 CALL 0x500ee6 */
        c->r[4] -= 4; wr32(c->r[4], 0x67162du);
        recomp_call(c, 0x500ee6u);
    }
    s3_verify_return(c, 0x0067162du);
    s3_instruction(c, 0x0067162du, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 0067162d MOV EAX,dword ptr [EBP + -0x38] */
L_00671630: ;
    s3_instruction(c, 0x00671630u, 2u, 0xc33bull, 0x0ull);
    {   /* 00671630 CMP EAX,EBX */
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
    s3_instruction(c, 0x00671632u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00671632 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00671636u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00671644; }  /* 00671636 JE 0x671644 */
    s3_instruction(c, 0x00671638u, 1u, 0x53ull, 0x0ull);
    {   /* 00671638 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671639u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00671639 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0067163cu, 5u, 0x1174e8ull, 0x0ull);
    {   /* 0067163c CALL 0x6727b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x671641u);
        recomp_call(c, 0x6727b5u);
    }
    s3_verify_return(c, 0x00671641u);
    s3_instruction(c, 0x00671641u, 3u, 0xc85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[3]));  /* 00671641 MOV dword ptr [EBP + -0x38],EBX */
L_00671644: ;
    s3_instruction(c, 0x00671644u, 3u, 0xc45ffull, 0x0ull);
    {   /* 00671644 INC dword ptr [EBP + 0xc] */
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
    s3_instruction(c, 0x00671647u, 5u, 0xffffff13e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0067155f;  /* 00671647 JMP 0x67155f */
L_0067164c: ;
    s3_instruction(c, 0x0067164cu, 4u, 0x8084583ull, 0x0ull);
    {   /* 0067164c ADD dword ptr [EBP + 0x8],0x8 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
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
    s3_instruction(c, 0x00671650u, 4u, 0x18087d83ull, 0x0ull);
    {   /* 00671650 CMP dword ptr [EBP + 0x8],0x18 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671654u, 6u, 0xfffffeef8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00671549; }  /* 00671654 JL 0x671549 */
    s3_instruction(c, 0x0067165au, 2u, 0xf33bull, 0x0ull);
    {   /* 0067165a CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067165cu, 6u, 0x18f850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006717f1; }  /* 0067165c JNE 0x6717f1 */
    s3_instruction(c, 0x00671662u, 7u, 0x100bedb3405f6ull, 0x0ull);
    {   /* 00671662 TEST byte ptr [0xbedb34],0x1 */
        uint32_t r_ = (rd8(0xbedb34u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671669u, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00671694; }  /* 00671669 JNE 0x671694 */
    s3_instruction(c, 0x0067166bu, 7u, 0x100bedb340d80ull, 0x0ull);
    {   /* 0067166b OR byte ptr [0xbedb34],0x1 */
        uint32_t ad_ = 0xbedb34u;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671672u, 2u, 0xff6aull, 0x0ull);
    {   /* 00671672 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671674u, 5u, 0xaf82ec68ull, 0x0ull);
    {   /* 00671674 PUSH 0xaf82ec */
        uint32_t v_ = 0xaf82ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671679u, 5u, 0xbedb30b9ull, 0x0ull);
    c->r[1] = 0xbedb30u;  /* 00671679 MOV ECX,0xbedb30 */
    s3_instruction(c, 0x0067167eu, 6u, 0xbedb301d89ull, 0x0ull);
    wr32(0xbedb30u, (uint32_t)(c->r[3]));  /* 0067167e MOV dword ptr [0xbedb30],EBX */
    s3_instruction(c, 0x00671684u, 5u, 0xffdaa9e3e8ull, 0x0ull);
    {   /* 00671684 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x671689u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x00671689u);
    s3_instruction(c, 0x00671689u, 5u, 0x67191f68ull, 0x0ull);
    {   /* 00671689 PUSH 0x67191f */
        uint32_t v_ = 0x67191fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067168eu, 5u, 0x3ef01be8ull, 0x0ull);
    {   /* 0067168e CALL 0xa606ae */
        c->r[4] -= 4; wr32(c->r[4], 0x671693u);
        recomp_call(c, 0xa606aeu);
    }
    s3_verify_return(c, 0x00671693u);
    s3_instruction(c, 0x00671693u, 1u, 0x59ull, 0x0ull);
    {   /* 00671693 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00671694: ;
    s3_instruction(c, 0x00671694u, 7u, 0x200bedb3405f6ull, 0x0ull);
    {   /* 00671694 TEST byte ptr [0xbedb34],0x2 */
        uint32_t r_ = (rd8(0xbedb34u) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067169bu, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006716c6; }  /* 0067169b JNE 0x6716c6 */
    s3_instruction(c, 0x0067169du, 7u, 0x200bedb340d80ull, 0x0ull);
    {   /* 0067169d OR byte ptr [0xbedb34],0x2 */
        uint32_t ad_ = 0xbedb34u;
        uint32_t r_ = (rd8(ad_) | 0x2u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006716a4u, 2u, 0xff6aull, 0x0ull);
    {   /* 006716a4 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006716a6u, 5u, 0xaf82dc68ull, 0x0ull);
    {   /* 006716a6 PUSH 0xaf82dc */
        uint32_t v_ = 0xaf82dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006716abu, 5u, 0xbedb2cb9ull, 0x0ull);
    c->r[1] = 0xbedb2cu;  /* 006716ab MOV ECX,0xbedb2c */
    s3_instruction(c, 0x006716b0u, 6u, 0xbedb2c1d89ull, 0x0ull);
    wr32(0xbedb2cu, (uint32_t)(c->r[3]));  /* 006716b0 MOV dword ptr [0xbedb2c],EBX */
    s3_instruction(c, 0x006716b6u, 5u, 0xffdf653ae8ull, 0x0ull);
    {   /* 006716b6 CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6716bbu);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x006716bbu);
    s3_instruction(c, 0x006716bbu, 5u, 0x67191568ull, 0x0ull);
    {   /* 006716bb PUSH 0x671915 */
        uint32_t v_ = 0x671915u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006716c0u, 5u, 0x3eefe9e8ull, 0x0ull);
    {   /* 006716c0 CALL 0xa606ae */
        c->r[4] -= 4; wr32(c->r[4], 0x6716c5u);
        recomp_call(c, 0xa606aeu);
    }
    s3_verify_return(c, 0x006716c5u);
    s3_instruction(c, 0x006716c5u, 1u, 0x59ull, 0x0ull);
    {   /* 006716c5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_006716c6: ;
    s3_instruction(c, 0x006716c6u, 5u, 0xbedb30a1ull, 0x0ull);
    c->r[0] = rd32(0xbedb30u);  /* 006716c6 MOV EAX,dword ptr [0xbedb30] */
    s3_instruction(c, 0x006716cbu, 2u, 0xc33bull, 0x0ull);
    {   /* 006716cb CMP EAX,EBX */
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
    s3_instruction(c, 0x006716cdu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_006716d6; }  /* 006716cd JE 0x6716d6 */
    s3_instruction(c, 0x006716cfu, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 006716cf MOV ESI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x006716d2u, 2u, 0xeed1ull, 0x0ull);
    c->r[6] = shr32_f(c, c->r[6], 0x1u);  /* 006716d2 SHR ESI,0x1 */
    s3_instruction(c, 0x006716d4u, 2u, 0x2ebull, 0x0ull);
    goto L_006716d8;  /* 006716d4 JMP 0x6716d8 */
L_006716d6: ;
    s3_instruction(c, 0x006716d6u, 2u, 0xf633ull, 0x0ull);
    {   /* 006716d6 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006716d8: ;
    s3_instruction(c, 0x006716d8u, 2u, 0xf33bull, 0x0ull);
    {   /* 006716d8 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006716dau, 5u, 0xbedd38b9ull, 0x0ull);
    c->r[1] = 0xbedd38u;  /* 006716da MOV ECX,0xbedd38 */
    s3_instruction(c, 0x006716dfu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006716ee; }  /* 006716df JE 0x6716ee */
    s3_instruction(c, 0x006716e1u, 5u, 0xffda4f06e8ull, 0x0ull);
    {   /* 006716e1 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x6716e6u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x006716e6u);
    s3_instruction(c, 0x006716e6u, 2u, 0xd233ull, 0x0ull);
    {   /* 006716e6 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006716e8u, 2u, 0xf6f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[6]), 0x6716e8u);  /* 006716e8 DIV ESI */
    s3_instruction(c, 0x006716eau, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 006716ea MOV EAX,EDX */
    s3_instruction(c, 0x006716ecu, 2u, 0x5ebull, 0x0ull);
    goto L_006716f3;  /* 006716ec JMP 0x6716f3 */
L_006716ee: ;
    s3_instruction(c, 0x006716eeu, 5u, 0xffda4ef9e8ull, 0x0ull);
    {   /* 006716ee CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x6716f3u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x006716f3u);
L_006716f3: ;
    s3_instruction(c, 0x006716f3u, 6u, 0xbedb300d8bull, 0x0ull);
    c->r[1] = rd32(0xbedb30u);  /* 006716f3 MOV ECX,dword ptr [0xbedb30] */
    s3_instruction(c, 0x006716f9u, 4u, 0x41048b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[1] + c->r[0] * 2u))) & 0xffffu);  /* 006716f9 MOV AX,word ptr [ECX + EAX*0x2] */
    s3_instruction(c, 0x006716fdu, 4u, 0xe0458966ull, 0x0ull);
    wr16((c->r[5] + 0xffffffe0u), (uint16_t)((uint16_t)c->r[0]));  /* 006716fd MOV word ptr [EBP + -0x20],AX */
    s3_instruction(c, 0x00671701u, 2u, 0xff6aull, 0x0ull);
    {   /* 00671701 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671703u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00671703 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00671706u, 1u, 0x50ull, 0x0ull);
    {   /* 00671706 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671707u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00671707 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0067170au, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 0067170a MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x0067170du, 4u, 0xe25d8966ull, 0x0ull);
    wr16((c->r[5] + 0xffffffe2u), (uint16_t)((uint16_t)c->r[3]));  /* 0067170d MOV word ptr [EBP + -0x1e],BX */
    s3_instruction(c, 0x00671711u, 5u, 0xffdf64dfe8ull, 0x0ull);
    {   /* 00671711 CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x671716u);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x00671716u);
    s3_instruction(c, 0x00671716u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00671716 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00671719u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00671719 MOV byte ptr [EBP + -0x4],0x6 */
L_0067171d: ;
    s3_instruction(c, 0x0067171du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0067171d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00671720u, 2u, 0xc985ull, 0x0ull);
    {   /* 00671720 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671722u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00671729; }  /* 00671722 JE 0x671729 */
    s3_instruction(c, 0x00671724u, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 00671724 MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x00671727u, 2u, 0x2ebull, 0x0ull);
    goto L_0067172b;  /* 00671727 JMP 0x67172b */
L_00671729: ;
    s3_instruction(c, 0x00671729u, 2u, 0xc033ull, 0x0ull);
    {   /* 00671729 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0067172b: ;
    s3_instruction(c, 0x0067172bu, 2u, 0xd83bull, 0x0ull);
    {   /* 0067172b CMP EBX,EAX */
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
    s3_instruction(c, 0x0067172du, 6u, 0x9a8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006717cd; }  /* 0067172d JGE 0x6717cd */
    s3_instruction(c, 0x00671733u, 6u, 0xbedb2c358bull, 0x0ull);
    c->r[6] = rd32(0xbedb2cu);  /* 00671733 MOV ESI,dword ptr [0xbedb2c] */
    s3_instruction(c, 0x00671739u, 2u, 0xf685ull, 0x0ull);
    {   /* 00671739 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067173bu, 3u, 0xb048aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[3] + c->r[1]))) & 0xffu);  /* 0067173b MOV AL,byte ptr [EBX + ECX*0x1] */
    s3_instruction(c, 0x0067173eu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00671746; }  /* 0067173e JNE 0x671746 */
    s3_instruction(c, 0x00671740u, 2u, 0xd8f6ull, 0x0ull);
    {   /* 00671740 NEG AL */
        uint32_t b_ = (uint8_t)c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671742u, 2u, 0xc01bull, 0x0ull);
    {   /* 00671742 SBB EAX,EAX */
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
    s3_instruction(c, 0x00671744u, 2u, 0x17ebull, 0x0ull);
    goto L_0067175d;  /* 00671744 JMP 0x67175d */
L_00671746: ;
    s3_instruction(c, 0x00671746u, 3u, 0xc0be0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[0]);  /* 00671746 MOVSX EAX,AL */
    s3_instruction(c, 0x00671749u, 1u, 0x50ull, 0x0ull);
    {   /* 00671749 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067174au, 1u, 0x56ull, 0x0ull);
    {   /* 0067174a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067174bu, 5u, 0x3f10f0e8ull, 0x0ull);
    {   /* 0067174b CALL 0xa62840 */
        c->r[4] -= 4; wr32(c->r[4], 0x671750u);
        recomp_call(c, 0xa62840u);
    }
    s3_verify_return(c, 0x00671750u);
    s3_instruction(c, 0x00671750u, 2u, 0xc085ull, 0x0ull);
    {   /* 00671750 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671752u, 1u, 0x59ull, 0x0ull);
    {   /* 00671752 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00671753u, 1u, 0x59ull, 0x0ull);
    {   /* 00671753 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00671754u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067175a; }  /* 00671754 JE 0x67175a */
    s3_instruction(c, 0x00671756u, 2u, 0xc62bull, 0x0ull);
    {   /* 00671756 SUB EAX,ESI */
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
    s3_instruction(c, 0x00671758u, 2u, 0x3ebull, 0x0ull);
    goto L_0067175d;  /* 00671758 JMP 0x67175d */
L_0067175a: ;
    s3_instruction(c, 0x0067175au, 3u, 0xffc883ull, 0x0ull);
    {   /* 0067175a OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0067175d: ;
    s3_instruction(c, 0x0067175du, 3u, 0xfff883ull, 0x0ull);
    {   /* 0067175d CMP EAX,-0x1 */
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
    s3_instruction(c, 0x00671760u, 2u, 0x4e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006717b0; }  /* 00671760 JNE 0x6717b0 */
    s3_instruction(c, 0x00671762u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00671762 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00671765u, 2u, 0xc985ull, 0x0ull);
    {   /* 00671765 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671767u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067176e; }  /* 00671767 JE 0x67176e */
    s3_instruction(c, 0x00671769u, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 00671769 MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x0067176cu, 2u, 0x2ebull, 0x0ull);
    goto L_00671770;  /* 0067176c JMP 0x671770 */
L_0067176e: ;
    s3_instruction(c, 0x0067176eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0067176e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00671770: ;
    s3_instruction(c, 0x00671770u, 1u, 0x50ull, 0x0ull);
    {   /* 00671770 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671771u, 1u, 0x51ull, 0x0ull);
    {   /* 00671771 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671772u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00671772 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00671775u, 5u, 0xffdb75b6e8ull, 0x0ull);
    {   /* 00671775 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x67177au);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x0067177au);
    s3_instruction(c, 0x0067177au, 6u, 0xbedb2c358bull, 0x0ull);
    c->r[6] = rd32(0xbedb2cu);  /* 0067177a MOV ESI,dword ptr [0xbedb2c] */
    s3_instruction(c, 0x00671780u, 2u, 0xf685ull, 0x0ull);
    {   /* 00671780 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671782u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00671782 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00671785u, 4u, 0x103448aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[3] + c->r[0] + 0x1u))) & 0xffu);  /* 00671785 MOV AL,byte ptr [EBX + EAX*0x1 + 0x1] */
    s3_instruction(c, 0x00671789u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00671791; }  /* 00671789 JNE 0x671791 */
    s3_instruction(c, 0x0067178bu, 2u, 0xd8f6ull, 0x0ull);
    {   /* 0067178b NEG AL */
        uint32_t b_ = (uint8_t)c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067178du, 2u, 0xc01bull, 0x0ull);
    {   /* 0067178d SBB EAX,EAX */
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
    s3_instruction(c, 0x0067178fu, 2u, 0x17ebull, 0x0ull);
    goto L_006717a8;  /* 0067178f JMP 0x6717a8 */
L_00671791: ;
    s3_instruction(c, 0x00671791u, 3u, 0xc0be0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[0]);  /* 00671791 MOVSX EAX,AL */
    s3_instruction(c, 0x00671794u, 1u, 0x50ull, 0x0ull);
    {   /* 00671794 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671795u, 1u, 0x56ull, 0x0ull);
    {   /* 00671795 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671796u, 5u, 0x3f10a5e8ull, 0x0ull);
    {   /* 00671796 CALL 0xa62840 */
        c->r[4] -= 4; wr32(c->r[4], 0x67179bu);
        recomp_call(c, 0xa62840u);
    }
    s3_verify_return(c, 0x0067179bu);
    s3_instruction(c, 0x0067179bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0067179b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067179du, 1u, 0x59ull, 0x0ull);
    {   /* 0067179d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0067179eu, 1u, 0x59ull, 0x0ull);
    {   /* 0067179e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0067179fu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006717a5; }  /* 0067179f JE 0x6717a5 */
    s3_instruction(c, 0x006717a1u, 2u, 0xc62bull, 0x0ull);
    {   /* 006717a1 SUB EAX,ESI */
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
    s3_instruction(c, 0x006717a3u, 2u, 0x3ebull, 0x0ull);
    goto L_006717a8;  /* 006717a3 JMP 0x6717a8 */
L_006717a5: ;
    s3_instruction(c, 0x006717a5u, 3u, 0xffc883ull, 0x0ull);
    {   /* 006717a5 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006717a8: ;
    s3_instruction(c, 0x006717a8u, 3u, 0xfff883ull, 0x0ull);
    {   /* 006717a8 CMP EAX,-0x1 */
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
    s3_instruction(c, 0x006717abu, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006717c7; }  /* 006717ab JNE 0x6717c7 */
    s3_instruction(c, 0x006717adu, 1u, 0x43ull, 0x0ull);
    {   /* 006717ad INC EBX */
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
    s3_instruction(c, 0x006717aeu, 2u, 0x17ebull, 0x0ull);
    goto L_006717c7;  /* 006717ae JMP 0x6717c7 */
L_006717b0: ;
    s3_instruction(c, 0x006717b0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006717b0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006717b3u, 3u, 0x3048aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[3] + c->r[0]))) & 0xffu);  /* 006717b3 MOV AL,byte ptr [EBX + EAX*0x1] */
    s3_instruction(c, 0x006717b6u, 3u, 0xf4588ull, 0x0ull);
    wr8((c->r[5] + 0xfu), (uint8_t)((uint8_t)c->r[0]));  /* 006717b6 MOV byte ptr [EBP + 0xf],AL */
    s3_instruction(c, 0x006717b9u, 2u, 0x16aull, 0x0ull);
    {   /* 006717b9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006717bbu, 3u, 0xf458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfu);  /* 006717bb LEA EAX,dword ptr [EBP + 0xf] */
    s3_instruction(c, 0x006717beu, 1u, 0x50ull, 0x0ull);
    {   /* 006717be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006717bfu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006717bf LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006717c2u, 5u, 0xffdb7569e8ull, 0x0ull);
    {   /* 006717c2 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x6717c7u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x006717c7u);
L_006717c7: ;
    s3_instruction(c, 0x006717c7u, 1u, 0x43ull, 0x0ull);
    {   /* 006717c7 INC EBX */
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
    s3_instruction(c, 0x006717c8u, 5u, 0xffffff50e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0067171d;  /* 006717c8 JMP 0x67171d */
L_006717cd: ;
    s3_instruction(c, 0x006717cdu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 006717cd LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006717d0u, 1u, 0x50ull, 0x0ull);
    {   /* 006717d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006717d1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006717d1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006717d4u, 5u, 0xffda69f0e8ull, 0x0ull);
    {   /* 006717d4 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6717d9u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x006717d9u);
    s3_instruction(c, 0x006717d9u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006717d9 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006717dcu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006717dc MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006717e0u, 5u, 0xffd94afae8ull, 0x0ull);
    {   /* 006717e0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6717e5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006717e5u);
    s3_instruction(c, 0x006717e5u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006717e5 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006717e8u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006717e8 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006717ecu, 5u, 0xffd94aeee8ull, 0x0ull);
    {   /* 006717ec CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6717f1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006717f1u);
L_006717f1: ;
    s3_instruction(c, 0x006717f1u, 2u, 0xf633ull, 0x0ull);
    {   /* 006717f1 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006717f3u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 006717f3 MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x006717f6u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 006717f6 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006717f9u, 5u, 0x70468ull, 0x0ull);
    {   /* 006717f9 PUSH 0x704 */
        uint32_t v_ = 0x704u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006717feu, 1u, 0x50ull, 0x0ull);
    {   /* 006717fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006717ffu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 006717ff MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00671803u, 5u, 0x12cffde8ull, 0x0ull);
    {   /* 00671803 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x671808u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00671808u);
    s3_instruction(c, 0x00671808u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00671808 MOV ECX,EAX */
    s3_instruction(c, 0x0067180au, 5u, 0xffd94c46e8ull, 0x0ull);
    {   /* 0067180a CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x67180fu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0067180fu);
    s3_instruction(c, 0x0067180fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0067180f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671812u, 6u, 0x1888f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x188u));  /* 00671812 MOV ECX,dword ptr [EDI + 0x188] */
    s3_instruction(c, 0x00671818u, 3u, 0x3071ffull, 0x0ull);
    {   /* 00671818 PUSH dword ptr [ECX + 0x30] */
        uint32_t v_ = rd32((c->r[1] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067181bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0067181b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0067181du, 1u, 0x50ull, 0x0ull);
    {   /* 0067181d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067181eu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0067181e LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00671821u, 1u, 0x50ull, 0x0ull);
    {   /* 00671821 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671822u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00671822 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00671826u, 5u, 0xffdd4320e8ull, 0x0ull);
    {   /* 00671826 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x67182bu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0067182bu);
    s3_instruction(c, 0x0067182bu, 3u, 0x10c483ull, 0x0ull);
    {   /* 0067182b ADD ESP,0x10 */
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
    s3_instruction(c, 0x0067182eu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0067182e LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00671831u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00671831 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00671835u, 5u, 0xffd94aa5e8ull, 0x0ull);
    {   /* 00671835 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x67183au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0067183au);
    s3_instruction(c, 0x0067183au, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0067183a LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0067183du, 2u, 0x166aull, 0x0ull);
    {   /* 0067183d PUSH 0x16 */
        uint32_t v_ = 0x16u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067183fu, 1u, 0x50ull, 0x0ull);
    {   /* 0067183f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671840u, 5u, 0xffe1ee70e8ull, 0x0ull);
    {   /* 00671840 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x671845u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00671845u);
    s3_instruction(c, 0x00671845u, 6u, 0x188878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x188u));  /* 00671845 MOV EAX,dword ptr [EDI + 0x188] */
    s3_instruction(c, 0x0067184bu, 1u, 0x59ull, 0x0ull);
    {   /* 0067184b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0067184cu, 1u, 0x59ull, 0x0ull);
    {   /* 0067184c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0067184du, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0067184d PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671850u, 6u, 0x288b0ffull, 0x0ull);
    {   /* 00671850 PUSH dword ptr [EAX + 0x288] */
        uint32_t v_ = rd32((c->r[0] + 0x288u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671856u, 6u, 0x118878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x118u);  /* 00671856 LEA EAX,dword ptr [EDI + 0x118] */
    s3_instruction(c, 0x0067185cu, 3u, 0xd875ffull, 0x0ull);
    {   /* 0067185c PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067185fu, 1u, 0x51ull, 0x0ull);
    {   /* 0067185f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671860u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00671860 MOV ECX,ESP */
    s3_instruction(c, 0x00671862u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00671862 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00671865u, 1u, 0x50ull, 0x0ull);
    {   /* 00671865 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671866u, 5u, 0xffdd368fe8ull, 0x0ull);
    {   /* 00671866 CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x67186bu);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x0067186bu);
    s3_instruction(c, 0x0067186bu, 1u, 0x51ull, 0x0ull);
    {   /* 0067186b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067186cu, 6u, 0x4c0878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x4c0u);  /* 0067186c LEA EAX,dword ptr [EDI + 0x4c0] */
    s3_instruction(c, 0x00671872u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00671872 MOV ECX,ESP */
    s3_instruction(c, 0x00671874u, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 00671874 MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x00671877u, 1u, 0x50ull, 0x0ull);
    {   /* 00671877 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671878u, 5u, 0xffda2d2ee8ull, 0x0ull);
    {   /* 00671878 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x67187du);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x0067187du);
    s3_instruction(c, 0x0067187du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0067187d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00671880u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00671880 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00671884u, 5u, 0xffdb699de8ull, 0x0ull);
    {   /* 00671884 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x671889u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00671889u);
    s3_instruction(c, 0x00671889u, 1u, 0x51ull, 0x0ull);
    {   /* 00671889 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067188au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0067188a MOV ECX,ESP */
    s3_instruction(c, 0x0067188cu, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 0067188c MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x0067188fu, 1u, 0x50ull, 0x0ull);
    {   /* 0067188f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671890u, 5u, 0xffdb4248e8ull, 0x0ull);
    {   /* 00671890 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x671895u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00671895u);
    s3_instruction(c, 0x00671895u, 3u, 0x144f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x14u);  /* 00671895 LEA ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00671898u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00671898 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0067189cu, 5u, 0xffe19c5ee8ull, 0x0ull);
    {   /* 0067189c CALL 0x48b4ff */
        c->r[4] -= 4; wr32(c->r[4], 0x6718a1u);
        CALL_FN(0048b4ff);
    }
    s3_verify_return(c, 0x006718a1u);
    s3_instruction(c, 0x006718a1u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006718a1 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006718a4u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006718a4 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006718a8u, 5u, 0xffd94a32e8ull, 0x0ull);
    {   /* 006718a8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6718adu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006718adu);
    s3_instruction(c, 0x006718adu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006718ad AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006718b1u, 3u, 0xc07539ull, 0x0ull);
    {   /* 006718b1 CMP dword ptr [EBP + -0x40],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffc0u);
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
    s3_instruction(c, 0x006718b4u, 6u, 0xfffffc28840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006714e2; }  /* 006718b4 JE 0x6714e2 */
    s3_instruction(c, 0x006718bau, 1u, 0x56ull, 0x0ull);
    {   /* 006718ba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006718bbu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 006718bb LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x006718beu, 5u, 0xec4e8ull, 0x0ull);
    {   /* 006718be CALL 0x672787 */
        c->r[4] -= 4; wr32(c->r[4], 0x6718c3u);
        recomp_call(c, 0x672787u);
    }
    s3_verify_return(c, 0x006718c3u);
    s3_instruction(c, 0x006718c3u, 3u, 0xc07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[6]));  /* 006718c3 MOV dword ptr [EBP + -0x40],ESI */
    s3_instruction(c, 0x006718c6u, 5u, 0xfffffc17e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006714e2;  /* 006718c6 JMP 0x6714e2 */
L_006718cb: ;
    s3_instruction(c, 0x006718cbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006718cb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006718ceu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006718ce OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006718d2u, 2u, 0xc085ull, 0x0ull);
    {   /* 006718d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006718d4u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006718e0; }  /* 006718d4 JE 0x6718e0 */
    s3_instruction(c, 0x006718d6u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 006718d6 ADD EAX,-0xc */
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
    s3_instruction(c, 0x006718d9u, 1u, 0x50ull, 0x0ull);
    {   /* 006718d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006718dau, 5u, 0xffdb7434e8ull, 0x0ull);
    {   /* 006718da CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x6718dfu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x006718dfu);
    s3_instruction(c, 0x006718dfu, 1u, 0x59ull, 0x0ull);
    {   /* 006718df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_006718e0: ;
    s3_instruction(c, 0x006718e0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006718e0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006718e3u, 1u, 0x5full, 0x0ull);
    {   /* 006718e3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006718e4u, 1u, 0x5eull, 0x0ull);
    {   /* 006718e4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006718e5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006718e5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006718ecu, 1u, 0x5bull, 0x0ull);
    {   /* 006718ec POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006718edu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006718ed LEAVE */
    s3_instruction(c, 0x006718eeu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006718ee RET 0x8 */
}
void fn_00671aff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00671affu, 1u, 0x55ull, 0x0ull);
    {   /* 00671aff PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671b00u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00671b00 MOV EBP,ESP */
    s3_instruction(c, 0x00671b02u, 1u, 0x56ull, 0x0ull);
    {   /* 00671b02 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671b03u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00671b03 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00671b06u, 1u, 0x50ull, 0x0ull);
    {   /* 00671b06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671b07u, 3u, 0x875ffull, 0x0ull);
    {   /* 00671b07 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671b0au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00671b0a MOV ESI,ECX */
    s3_instruction(c, 0x00671b0cu, 5u, 0xffff3231e8ull, 0x0ull);
    {   /* 00671b0c CALL 0x664d42 */
        c->r[4] -= 4; wr32(c->r[4], 0x671b11u);
        recomp_call(c, 0x664d42u);
    }
    s3_verify_return(c, 0x00671b11u);
    s3_instruction(c, 0x00671b11u, 1u, 0x50ull, 0x0ull);
    {   /* 00671b11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671b12u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00671b12 MOV ECX,ESI */
    s3_instruction(c, 0x00671b14u, 5u, 0xfffffe80e8ull, 0x0ull);
    {   /* 00671b14 CALL 0x671999 */
        c->r[4] -= 4; wr32(c->r[4], 0x671b19u);
        recomp_call(c, 0x671999u);
    }
    s3_verify_return(c, 0x00671b19u);
    s3_instruction(c, 0x00671b19u, 3u, 0xe883ull, 0x0ull);
    {   /* 00671b19 SUB EAX,0x0 */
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
    s3_instruction(c, 0x00671b1cu, 2u, 0x4174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00671b5f; }  /* 00671b1c JE 0x671b5f */
    s3_instruction(c, 0x00671b1eu, 1u, 0x48ull, 0x0ull);
    {   /* 00671b1e DEC EAX */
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
    s3_instruction(c, 0x00671b1fu, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00671b5b; }  /* 00671b1f JE 0x671b5b */
    s3_instruction(c, 0x00671b21u, 1u, 0x48ull, 0x0ull);
    {   /* 00671b21 DEC EAX */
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
    s3_instruction(c, 0x00671b22u, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00671b57; }  /* 00671b22 JE 0x671b57 */
    s3_instruction(c, 0x00671b24u, 1u, 0x48ull, 0x0ull);
    {   /* 00671b24 DEC EAX */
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
    s3_instruction(c, 0x00671b25u, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00671b53; }  /* 00671b25 JE 0x671b53 */
    s3_instruction(c, 0x00671b27u, 3u, 0x23e883ull, 0x0ull);
    {   /* 00671b27 SUB EAX,0x23 */
        uint32_t a_ = c->r[0], b_ = 0x23u;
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
    s3_instruction(c, 0x00671b2au, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00671b4f; }  /* 00671b2a JE 0x671b4f */
    s3_instruction(c, 0x00671b2cu, 6u, 0x188868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x188u));  /* 00671b2c MOV EAX,dword ptr [ESI + 0x188] */
    s3_instruction(c, 0x00671b32u, 3u, 0x4870ffull, 0x0ull);
    {   /* 00671b32 PUSH dword ptr [EAX + 0x48] */
        uint32_t v_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671b35u, 3u, 0x40c083ull, 0x0ull);
    {   /* 00671b35 ADD EAX,0x40 */
        uint32_t a_ = c->r[0], b_ = 0x40u;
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
    s3_instruction(c, 0x00671b38u, 1u, 0x50ull, 0x0ull);
    {   /* 00671b38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671b39u, 5u, 0xffda4a25e8ull, 0x0ull);
    {   /* 00671b39 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x671b3eu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00671b3eu);
    s3_instruction(c, 0x00671b3eu, 3u, 0x3e883ull, 0x0ull);
    {   /* 00671b3e SUB EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x00671b41u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00671b41 NEG EAX */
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
    s3_instruction(c, 0x00671b43u, 2u, 0xc01bull, 0x0ull);
    {   /* 00671b43 SBB EAX,EAX */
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
    s3_instruction(c, 0x00671b45u, 1u, 0x59ull, 0x0ull);
    {   /* 00671b45 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00671b46u, 3u, 0xfce083ull, 0x0ull);
    {   /* 00671b46 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671b49u, 1u, 0x59ull, 0x0ull);
    {   /* 00671b49 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00671b4au, 3u, 0x6c083ull, 0x0ull);
    {   /* 00671b4a ADD EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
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
    s3_instruction(c, 0x00671b4du, 2u, 0x13ebull, 0x0ull);
    goto L_00671b62;  /* 00671b4d JMP 0x671b62 */
L_00671b4f: ;
    s3_instruction(c, 0x00671b4fu, 2u, 0x106aull, 0x0ull);
    {   /* 00671b4f PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671b51u, 2u, 0xeebull, 0x0ull);
    goto L_00671b61;  /* 00671b51 JMP 0x671b61 */
L_00671b53: ;
    s3_instruction(c, 0x00671b53u, 2u, 0x66aull, 0x0ull);
    {   /* 00671b53 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671b55u, 2u, 0xaebull, 0x0ull);
    goto L_00671b61;  /* 00671b55 JMP 0x671b61 */
L_00671b57: ;
    s3_instruction(c, 0x00671b57u, 2u, 0x36aull, 0x0ull);
    {   /* 00671b57 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671b59u, 2u, 0x6ebull, 0x0ull);
    goto L_00671b61;  /* 00671b59 JMP 0x671b61 */
L_00671b5b: ;
    s3_instruction(c, 0x00671b5bu, 2u, 0x26aull, 0x0ull);
    {   /* 00671b5b PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671b5du, 2u, 0x2ebull, 0x0ull);
    goto L_00671b61;  /* 00671b5d JMP 0x671b61 */
L_00671b5f: ;
    s3_instruction(c, 0x00671b5fu, 2u, 0x16aull, 0x0ull);
    {   /* 00671b5f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00671b61: ;
    s3_instruction(c, 0x00671b61u, 1u, 0x58ull, 0x0ull);
    {   /* 00671b61 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00671b62: ;
    s3_instruction(c, 0x00671b62u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00671b62 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00671b65u, 2u, 0xc003ull, 0x0ull);
    {   /* 00671b65 ADD EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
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
    s3_instruction(c, 0x00671b67u, 3u, 0x1e183ull, 0x0ull);
    {   /* 00671b67 AND ECX,0x1 */
        uint32_t r_ = (c->r[1] & 0x1u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671b6au, 2u, 0xc10bull, 0x0ull);
    {   /* 00671b6a OR EAX,ECX */
        uint32_t r_ = (c->r[0] | c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671b6cu, 1u, 0x5eull, 0x0ull);
    {   /* 00671b6c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00671b6du, 1u, 0x5dull, 0x0ull);
    {   /* 00671b6d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00671b6eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00671b6e RET 0x4 */
}
void fn_00671b71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00671b71u, 5u, 0xaa2194b8ull, 0x0ull);
    c->r[0] = 0xaa2194u;  /* 00671b71 MOV EAX,0xaa2194 */
    s3_instruction(c, 0x00671b76u, 5u, 0x3ef01de8ull, 0x0ull);
    {   /* 00671b76 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x671b7bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00671b7bu);
    s3_instruction(c, 0x00671b7bu, 3u, 0x40ec83ull, 0x0ull);
    {   /* 00671b7b SUB ESP,0x40 */
        uint32_t a_ = c->r[4], b_ = 0x40u;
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
    s3_instruction(c, 0x00671b7eu, 1u, 0x53ull, 0x0ull);
    {   /* 00671b7e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671b7fu, 1u, 0x56ull, 0x0ull);
    {   /* 00671b7f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671b80u, 1u, 0x57ull, 0x0ull);
    {   /* 00671b80 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671b81u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00671b81 MOV EBX,ECX */
    s3_instruction(c, 0x00671b83u, 5u, 0x3156cfe8ull, 0x0ull);
    {   /* 00671b83 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x671b88u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00671b88u);
    s3_instruction(c, 0x00671b88u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00671b88 MOV ESI,EAX */
    s3_instruction(c, 0x00671b8au, 1u, 0x56ull, 0x0ull);
    {   /* 00671b8a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671b8bu, 3u, 0x1875ffull, 0x0ull);
    {   /* 00671b8b PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671b8eu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00671b8e LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00671b91u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00671b91 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00671b94u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00671b94 MOV ECX,ESP */
    s3_instruction(c, 0x00671b96u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00671b96 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00671b99u, 5u, 0x8068ull, 0x0ull);
    {   /* 00671b99 PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671b9eu, 1u, 0x50ull, 0x0ull);
    {   /* 00671b9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671b9fu, 6u, 0x1a0bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x1a0u);  /* 00671b9f LEA EDI,dword ptr [EBX + 0x1a0] */
    s3_instruction(c, 0x00671ba5u, 5u, 0x201e97e8ull, 0x0ull);
    {   /* 00671ba5 CALL 0x873a41 */
        c->r[4] -= 4; wr32(c->r[4], 0x671baau);
        recomp_call(c, 0x873a41u);
    }
    s3_verify_return(c, 0x00671baau);
    s3_instruction(c, 0x00671baau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00671baa MOV ECX,EDI */
    s3_instruction(c, 0x00671bacu, 5u, 0x119500e8ull, 0x0ull);
    {   /* 00671bac CALL 0x78b0b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x671bb1u);
        CALL_FN(0078b0b1);
    }
    s3_verify_return(c, 0x00671bb1u);
    s3_instruction(c, 0x00671bb1u, 5u, 0xbefa2068ull, 0x0ull);
    {   /* 00671bb1 PUSH 0xbefa20 */
        uint32_t v_ = 0xbefa20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671bb6u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00671bb6 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00671bb9u, 1u, 0x50ull, 0x0ull);
    {   /* 00671bb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671bbau, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00671bba LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00671bbdu, 5u, 0x202487e8ull, 0x0ull);
    {   /* 00671bbd CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x671bc2u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x00671bc2u);
    s3_instruction(c, 0x00671bc2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00671bc2 MOV ECX,EAX */
    s3_instruction(c, 0x00671bc4u, 5u, 0x20251ce8ull, 0x0ull);
    {   /* 00671bc4 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x671bc9u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x00671bc9u);
    s3_instruction(c, 0x00671bc9u, 2u, 0xc084ull, 0x0ull);
    {   /* 00671bc9 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671bcbu, 2u, 0x4a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00671c17; }  /* 00671bcb JE 0x671c17 */
    s3_instruction(c, 0x00671bcdu, 6u, 0x250838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x250u));  /* 00671bcd MOV EAX,dword ptr [EBX + 0x250] */
    s3_instruction(c, 0x00671bd3u, 5u, 0x205d2b3dull, 0x0ull);
    {   /* 00671bd3 CMP EAX,0x205d2b */
        uint32_t a_ = c->r[0], b_ = 0x205d2bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671bd8u, 6u, 0x45cb389ull, 0x0ull);
    wr32((c->r[3] + 0x45cu), (uint32_t)(c->r[6]));  /* 00671bd8 MOV dword ptr [EBX + 0x45c],ESI */
    s3_instruction(c, 0x00671bdeu, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00671c0f; }  /* 00671bde JE 0x671c0f */
    s3_instruction(c, 0x00671be0u, 5u, 0x21e3cb3dull, 0x0ull);
    {   /* 00671be0 CMP EAX,0x21e3cb */
        uint32_t a_ = c->r[0], b_ = 0x21e3cbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671be5u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00671c0f; }  /* 00671be5 JE 0x671c0f */
    s3_instruction(c, 0x00671be7u, 7u, 0x2a4bb83ull, 0x0ull);
    {   /* 00671be7 CMP dword ptr [EBX + 0x2a4],0x0 */
        uint32_t ad_ = (c->r[3] + 0x2a4u);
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
    s3_instruction(c, 0x00671beeu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00671bfa; }  /* 00671bee JE 0x671bfa */
    s3_instruction(c, 0x00671bf0u, 6u, 0x18c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x18cu));  /* 00671bf0 MOV EAX,dword ptr [EBX + 0x18c] */
    s3_instruction(c, 0x00671bf6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00671bf6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671bf8u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00671c00; }  /* 00671bf8 JNE 0x671c00 */
L_00671bfa: ;
    s3_instruction(c, 0x00671bfau, 6u, 0x188838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x188u));  /* 00671bfa MOV EAX,dword ptr [EBX + 0x188] */
L_00671c00: ;
    s3_instruction(c, 0x00671c00u, 5u, 0x11805ull, 0x0ull);
    {   /* 00671c00 ADD EAX,0x118 */
        uint32_t a_ = c->r[0], b_ = 0x118u;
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
    s3_instruction(c, 0x00671c05u, 1u, 0x50ull, 0x0ull);
    {   /* 00671c05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671c06u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00671c06 MOV ECX,EDI */
    s3_instruction(c, 0x00671c08u, 5u, 0x11abdbe8ull, 0x0ull);
    {   /* 00671c08 CALL 0x78c7e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x671c0du);
        CALL_FN(0078c7e8);
    }
    s3_verify_return(c, 0x00671c0du);
    s3_instruction(c, 0x00671c0du, 2u, 0x8ebull, 0x0ull);
    goto L_00671c17;  /* 00671c0d JMP 0x671c17 */
L_00671c0f: ;
    s3_instruction(c, 0x00671c0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00671c0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671c10u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00671c10 MOV ECX,EDI */
    s3_instruction(c, 0x00671c12u, 5u, 0x11ab94e8ull, 0x0ull);
    {   /* 00671c12 CALL 0x78c7ab */
        c->r[4] -= 4; wr32(c->r[4], 0x671c17u);
        CALL_FN(0078c7ab);
    }
    s3_verify_return(c, 0x00671c17u);
L_00671c17: ;
    s3_instruction(c, 0x00671c17u, 5u, 0xbef93068ull, 0x0ull);
    {   /* 00671c17 PUSH 0xbef930 */
        uint32_t v_ = 0xbef930u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671c1cu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00671c1c LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00671c1fu, 1u, 0x50ull, 0x0ull);
    {   /* 00671c1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671c20u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00671c20 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00671c23u, 5u, 0x202421e8ull, 0x0ull);
    {   /* 00671c23 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x671c28u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x00671c28u);
    s3_instruction(c, 0x00671c28u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00671c28 MOV ECX,EAX */
    s3_instruction(c, 0x00671c2au, 5u, 0x2024b6e8ull, 0x0ull);
    {   /* 00671c2a CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x671c2fu);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x00671c2fu);
    s3_instruction(c, 0x00671c2fu, 2u, 0xc084ull, 0x0ull);
    {   /* 00671c2f TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671c31u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00671c39; }  /* 00671c31 JE 0x671c39 */
    s3_instruction(c, 0x00671c33u, 6u, 0x460b389ull, 0x0ull);
    wr32((c->r[3] + 0x460u), (uint32_t)(c->r[6]));  /* 00671c33 MOV dword ptr [EBX + 0x460],ESI */
L_00671c39: ;
    s3_instruction(c, 0x00671c39u, 5u, 0xbef95068ull, 0x0ull);
    {   /* 00671c39 PUSH 0xbef950 */
        uint32_t v_ = 0xbef950u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671c3eu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00671c3e LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00671c41u, 1u, 0x50ull, 0x0ull);
    {   /* 00671c41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671c42u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00671c42 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00671c45u, 5u, 0x2023ffe8ull, 0x0ull);
    {   /* 00671c45 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x671c4au);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x00671c4au);
    s3_instruction(c, 0x00671c4au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00671c4a MOV ECX,EAX */
    s3_instruction(c, 0x00671c4cu, 5u, 0x202494e8ull, 0x0ull);
    {   /* 00671c4c CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x671c51u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x00671c51u);
    s3_instruction(c, 0x00671c51u, 2u, 0xc084ull, 0x0ull);
    {   /* 00671c51 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671c53u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00671c5b; }  /* 00671c53 JE 0x671c5b */
    s3_instruction(c, 0x00671c55u, 6u, 0x464b389ull, 0x0ull);
    wr32((c->r[3] + 0x464u), (uint32_t)(c->r[6]));  /* 00671c55 MOV dword ptr [EBX + 0x464],ESI */
L_00671c5b: ;
    s3_instruction(c, 0x00671c5bu, 5u, 0xbef8f068ull, 0x0ull);
    {   /* 00671c5b PUSH 0xbef8f0 */
        uint32_t v_ = 0xbef8f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671c60u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00671c60 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00671c63u, 1u, 0x50ull, 0x0ull);
    {   /* 00671c63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671c64u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00671c64 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00671c67u, 5u, 0x2023dde8ull, 0x0ull);
    {   /* 00671c67 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x671c6cu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x00671c6cu);
    s3_instruction(c, 0x00671c6cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00671c6c MOV ECX,EAX */
    s3_instruction(c, 0x00671c6eu, 5u, 0x202472e8ull, 0x0ull);
    {   /* 00671c6e CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x671c73u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x00671c73u);
    s3_instruction(c, 0x00671c73u, 2u, 0xc084ull, 0x0ull);
    {   /* 00671c73 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671c75u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00671c91; }  /* 00671c75 JE 0x671c91 */
    s3_instruction(c, 0x00671c77u, 2u, 0xc033ull, 0x0ull);
    {   /* 00671c77 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671c79u, 1u, 0x50ull, 0x0ull);
    {   /* 00671c79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671c7au, 1u, 0x50ull, 0x0ull);
    {   /* 00671c7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671c7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00671c7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671c7cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00671c7c MOV ECX,EBX */
    s3_instruction(c, 0x00671c7eu, 5u, 0xffff98dfe8ull, 0x0ull);
    {   /* 00671c7e CALL 0x66b562 */
        c->r[4] -= 4; wr32(c->r[4], 0x671c83u);
        CALL_FN(0066b562);
    }
    s3_verify_return(c, 0x00671c83u);
    s3_instruction(c, 0x00671c83u, 5u, 0xbebfa4a1ull, 0x0ull);
    c->r[0] = rd32(0xbebfa4u);  /* 00671c83 MOV EAX,dword ptr [0xbebfa4] */
    s3_instruction(c, 0x00671c88u, 1u, 0x53ull, 0x0ull);
    {   /* 00671c88 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671c89u, 3u, 0x64488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x64u);  /* 00671c89 LEA ECX,dword ptr [EAX + 0x64] */
    s3_instruction(c, 0x00671c8cu, 5u, 0x674e8ull, 0x0ull);
    {   /* 00671c8c CALL 0x672305 */
        c->r[4] -= 4; wr32(c->r[4], 0x671c91u);
        recomp_call(c, 0x672305u);
    }
    s3_verify_return(c, 0x00671c91u);
L_00671c91: ;
    s3_instruction(c, 0x00671c91u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00671c91 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00671c94u, 5u, 0xffdb2a73e8ull, 0x0ull);
    {   /* 00671c94 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0x671c99u);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x00671c99u);
    s3_instruction(c, 0x00671c99u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00671c99 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00671c9cu, 2u, 0xf633ull, 0x0ull);
    {   /* 00671c9c XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671c9eu, 3u, 0xf08b66ull, 0x0ull);
    c->r[6] = (c->r[6] & 0xffff0000u) | (((uint16_t)c->r[0]) & 0xffffu);  /* 00671c9e MOV SI,AX */
    s3_instruction(c, 0x00671ca1u, 5u, 0xffd9494de8ull, 0x0ull);
    {   /* 00671ca1 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x671ca6u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00671ca6u);
    s3_instruction(c, 0x00671ca6u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00671ca6 MOVZX EAX,AL */
    s3_instruction(c, 0x00671ca9u, 1u, 0x56ull, 0x0ull);
    {   /* 00671ca9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671caau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00671caa MOV ECX,EBX */
    s3_instruction(c, 0x00671cacu, 6u, 0x4c48389ull, 0x0ull);
    wr32((c->r[3] + 0x4c4u), (uint32_t)(c->r[0]));  /* 00671cac MOV dword ptr [EBX + 0x4c4],EAX */
    s3_instruction(c, 0x00671cb2u, 5u, 0xffff4046e8ull, 0x0ull);
    {   /* 00671cb2 CALL 0x665cfd */
        c->r[4] -= 4; wr32(c->r[4], 0x671cb7u);
        CALL_FN(00665cfd);
    }
    s3_verify_return(c, 0x00671cb7u);
    s3_instruction(c, 0x00671cb7u, 5u, 0xbefa5068ull, 0x0ull);
    {   /* 00671cb7 PUSH 0xbefa50 */
        uint32_t v_ = 0xbefa50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671cbcu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00671cbc LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00671cbfu, 1u, 0x50ull, 0x0ull);
    {   /* 00671cbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671cc0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00671cc0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00671cc3u, 5u, 0x202381e8ull, 0x0ull);
    {   /* 00671cc3 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x671cc8u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x00671cc8u);
    s3_instruction(c, 0x00671cc8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00671cc8 MOV ECX,EAX */
    s3_instruction(c, 0x00671ccau, 5u, 0x202416e8ull, 0x0ull);
    {   /* 00671cca CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x671ccfu);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x00671ccfu);
    s3_instruction(c, 0x00671ccfu, 2u, 0xc084ull, 0x0ull);
    {   /* 00671ccf TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671cd1u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00671cda; }  /* 00671cd1 JE 0x671cda */
    s3_instruction(c, 0x00671cd3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00671cd3 MOV ECX,EBX */
    s3_instruction(c, 0x00671cd5u, 5u, 0xffff25d6e8ull, 0x0ull);
    {   /* 00671cd5 CALL 0x6642b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x671cdau);
        CALL_FN(006642b0);
    }
    s3_verify_return(c, 0x00671cdau);
L_00671cda: ;
    s3_instruction(c, 0x00671cdau, 5u, 0xbef8c068ull, 0x0ull);
    {   /* 00671cda PUSH 0xbef8c0 */
        uint32_t v_ = 0xbef8c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671cdfu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00671cdf LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00671ce2u, 1u, 0x50ull, 0x0ull);
    {   /* 00671ce2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671ce3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00671ce3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00671ce6u, 5u, 0x20235ee8ull, 0x0ull);
    {   /* 00671ce6 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x671cebu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x00671cebu);
    s3_instruction(c, 0x00671cebu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00671ceb MOV ECX,EAX */
    s3_instruction(c, 0x00671cedu, 5u, 0x2023f3e8ull, 0x0ull);
    {   /* 00671ced CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x671cf2u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x00671cf2u);
    s3_instruction(c, 0x00671cf2u, 2u, 0xc084ull, 0x0ull);
    {   /* 00671cf2 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671cf4u, 6u, 0x380840full, 0x0ull);
    if (c->eflags_zf) { goto L_0067207a; }  /* 00671cf4 JE 0x67207a */
    s3_instruction(c, 0x00671cfau, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00671cfa MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00671cffu, 1u, 0x56ull, 0x0ull);
    {   /* 00671cff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671d00u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00671d00 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00671d03u, 5u, 0xffd9127de8ull, 0x0ull);
    {   /* 00671d03 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x671d08u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00671d08u);
    s3_instruction(c, 0x00671d08u, 2u, 0xff33ull, 0x0ull);
    {   /* 00671d08 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671d0au, 1u, 0x56ull, 0x0ull);
    {   /* 00671d0a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671d0bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00671d0b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00671d0eu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00671d0e MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00671d11u, 5u, 0xffd9126fe8ull, 0x0ull);
    {   /* 00671d11 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x671d16u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00671d16u);
    s3_instruction(c, 0x00671d16u, 6u, 0x4c0bb39ull, 0x0ull);
    {   /* 00671d16 CMP dword ptr [EBX + 0x4c0],EDI */
        uint32_t ad_ = (c->r[3] + 0x4c0u);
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
    s3_instruction(c, 0x00671d1cu, 6u, 0x4c0b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x4c0u);  /* 00671d1c LEA ESI,dword ptr [EBX + 0x4c0] */
    s3_instruction(c, 0x00671d22u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00671d22 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00671d26u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00671d32; }  /* 00671d26 JNE 0x671d32 */
    s3_instruction(c, 0x00671d28u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00671d28 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671d2du, 5u, 0x3ee0b2e8ull, 0x0ull);
    {   /* 00671d2d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x671d32u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00671d32u);
L_00671d32: ;
    s3_instruction(c, 0x00671d32u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00671d32 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00671d34u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00671d34 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00671d37u, 1u, 0x50ull, 0x0ull);
    {   /* 00671d37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671d38u, 5u, 0xffda2689e8ull, 0x0ull);
    {   /* 00671d38 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x671d3du);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00671d3du);
    s3_instruction(c, 0x00671d3du, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00671d3d MOV ESI,EAX */
    s3_instruction(c, 0x00671d3fu, 2u, 0x3e39ull, 0x0ull);
    {   /* 00671d3f CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x00671d41u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00671d41 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00671d45u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00671d51; }  /* 00671d45 JNE 0x671d51 */
    s3_instruction(c, 0x00671d47u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00671d47 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671d4cu, 5u, 0x3ee093e8ull, 0x0ull);
    {   /* 00671d4c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x671d51u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00671d51u);
L_00671d51: ;
    s3_instruction(c, 0x00671d51u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00671d51 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00671d53u, 6u, 0x38c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x38cu));  /* 00671d53 MOV EAX,dword ptr [EBX + 0x38c] */
    s3_instruction(c, 0x00671d59u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00671d59 NEG EAX */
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
    s3_instruction(c, 0x00671d5bu, 2u, 0xc01bull, 0x0ull);
    {   /* 00671d5b SBB EAX,EAX */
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
    s3_instruction(c, 0x00671d5du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00671d5d SUB ESP,0x10 */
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
    s3_instruction(c, 0x00671d60u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00671d60 MOV EDI,ESP */
    s3_instruction(c, 0x00671d62u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 00671d62 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00671d65u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00671d65 MOVSD */
    s3_instruction(c, 0x00671d66u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00671d66 MOVSD */
    s3_instruction(c, 0x00671d67u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00671d67 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00671d69u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00671d69 MOVSD */
    s3_instruction(c, 0x00671d6au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00671d6a MOVSD */
    s3_instruction(c, 0x00671d6bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00671d6b SUB ESP,0x10 */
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
    s3_instruction(c, 0x00671d6eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00671d6e MOV EDI,ESP */
    s3_instruction(c, 0x00671d70u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 00671d70 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00671d73u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00671d73 MOVSD */
    s3_instruction(c, 0x00671d74u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00671d74 MOVSD */
    s3_instruction(c, 0x00671d75u, 5u, 0xffffff0125ull, 0x0ull);
    {   /* 00671d75 AND EAX,0xffffff01 */
        uint32_t r_ = (c->r[0] & 0xffffff01u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671d7au, 2u, 0x6aull, 0x0ull);
    {   /* 00671d7a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671d7cu, 5u, 0xff05ull, 0x0ull);
    {   /* 00671d7c ADD EAX,0xff */
        uint32_t a_ = c->r[0], b_ = 0xffu;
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
    s3_instruction(c, 0x00671d81u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00671d81 MOVSD */
    s3_instruction(c, 0x00671d82u, 1u, 0x50ull, 0x0ull);
    {   /* 00671d82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671d83u, 1u, 0x51ull, 0x0ull);
    {   /* 00671d83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671d84u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00671d84 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00671d87u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00671d87 MOVSD */
    s3_instruction(c, 0x00671d88u, 6u, 0x9092ffull, 0x0ull);
    {   /* 00671d88 CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x671d8eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00671d8eu);
    s3_instruction(c, 0x00671d8eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00671d8e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671d90u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00671da0; }  /* 00671d90 JGE 0x671da0 */
    s3_instruction(c, 0x00671d92u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00671d92 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671d97u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00671d97 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671d9au, 1u, 0x50ull, 0x0ull);
    {   /* 00671d9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671d9bu, 5u, 0x3ee052e8ull, 0x0ull);
    {   /* 00671d9b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x671da0u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00671da0u);
L_00671da0: ;
    s3_instruction(c, 0x00671da0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00671da0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00671da3u, 5u, 0xffda38f6e8ull, 0x0ull);
    {   /* 00671da3 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x671da8u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00671da8u);
    s3_instruction(c, 0x00671da8u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00671da8 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671dacu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00671dac LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00671dafu, 1u, 0x50ull, 0x0ull);
    {   /* 00671daf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671db0u, 5u, 0xffd90b68e8ull, 0x0ull);
    {   /* 00671db0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x671db5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00671db5u);
    s3_instruction(c, 0x00671db5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00671db5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671db7u, 1u, 0x59ull, 0x0ull);
    {   /* 00671db7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00671db8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00671dc0; }  /* 00671db8 JGE 0x671dc0 */
    s3_instruction(c, 0x00671dbau, 1u, 0x50ull, 0x0ull);
    {   /* 00671dba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671dbbu, 5u, 0x3ee024e8ull, 0x0ull);
    {   /* 00671dbb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x671dc0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00671dc0u);
L_00671dc0: ;
    s3_instruction(c, 0x00671dc0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00671dc0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671dc4u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00671dc4 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00671dc7u, 1u, 0x50ull, 0x0ull);
    {   /* 00671dc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671dc8u, 5u, 0xffd90b50e8ull, 0x0ull);
    {   /* 00671dc8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x671dcdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00671dcdu);
    s3_instruction(c, 0x00671dcdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00671dcd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671dcfu, 1u, 0x59ull, 0x0ull);
    {   /* 00671dcf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00671dd0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00671dd8; }  /* 00671dd0 JGE 0x671dd8 */
    s3_instruction(c, 0x00671dd2u, 1u, 0x50ull, 0x0ull);
    {   /* 00671dd2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671dd3u, 5u, 0x3ee00ce8ull, 0x0ull);
    {   /* 00671dd3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x671dd8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00671dd8u);
L_00671dd8: ;
    s3_instruction(c, 0x00671dd8u, 6u, 0x10c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10cu));  /* 00671dd8 MOV EAX,dword ptr [EBX + 0x10c] */
    s3_instruction(c, 0x00671ddeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00671dde TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671de0u, 6u, 0x128840full, 0x0ull);
    if (c->eflags_zf) { goto L_00671f0e; }  /* 00671de0 JE 0x671f0e */
    s3_instruction(c, 0x00671de6u, 2u, 0x3ebull, 0x0ull);
    goto L_00671deb;  /* 00671de6 JMP 0x671deb */
L_00671de8: ;
    s3_instruction(c, 0x00671de8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00671de8 MOV EAX,dword ptr [EBP + -0x10] */
L_00671deb: ;
    s3_instruction(c, 0x00671debu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00671deb MOV ECX,EAX */
    s3_instruction(c, 0x00671dedu, 2u, 0x318bull, 0x0ull);
    c->r[6] = rd32(c->r[1]);  /* 00671ded MOV ESI,dword ptr [ECX] */
    s3_instruction(c, 0x00671defu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00671def MOV EDX,EAX */
    s3_instruction(c, 0x00671df1u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00671df1 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x00671df4u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00671df4 NEG EDX */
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
    s3_instruction(c, 0x00671df6u, 2u, 0xd21bull, 0x0ull);
    {   /* 00671df6 SBB EDX,EDX */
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
    s3_instruction(c, 0x00671df8u, 2u, 0xd023ull, 0x0ull);
    {   /* 00671df8 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671dfau, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 00671dfa MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x00671dfdu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00671dfd MOV EDX,EAX */
    s3_instruction(c, 0x00671dffu, 3u, 0x10c083ull, 0x0ull);
    {   /* 00671dff ADD EAX,0x10 */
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
    s3_instruction(c, 0x00671e02u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00671e02 NEG EDX */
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
    s3_instruction(c, 0x00671e04u, 2u, 0xd21bull, 0x0ull);
    {   /* 00671e04 SBB EDX,EDX */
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
    s3_instruction(c, 0x00671e06u, 2u, 0xd023ull, 0x0ull);
    {   /* 00671e06 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671e08u, 2u, 0xf685ull, 0x0ull);
    {   /* 00671e08 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671e0au, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 00671e0a MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x00671e0du, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 00671e0d MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x00671e10u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00671e18; }  /* 00671e10 JE 0x671e18 */
    s3_instruction(c, 0x00671e12u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00671e12 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00671e14u, 1u, 0x56ull, 0x0ull);
    {   /* 00671e14 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671e15u, 3u, 0x450ffull, 0x0ull);
    {   /* 00671e15 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x671e18u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00671e18u);
L_00671e18: ;
    s3_instruction(c, 0x00671e18u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 00671e18 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x00671e1du, 1u, 0x57ull, 0x0ull);
    {   /* 00671e1d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671e1eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00671e1e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00671e21u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 00671e21 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00671e28u, 5u, 0xffd91158e8ull, 0x0ull);
    {   /* 00671e28 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x671e2du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00671e2du);
    s3_instruction(c, 0x00671e2du, 1u, 0x57ull, 0x0ull);
    {   /* 00671e2d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671e2eu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00671e2e LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00671e31u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00671e31 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00671e35u, 5u, 0xffd9114be8ull, 0x0ull);
    {   /* 00671e35 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x671e3au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00671e3au);
    s3_instruction(c, 0x00671e3au, 2u, 0xf685ull, 0x0ull);
    {   /* 00671e3a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671e3cu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00671e3c MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00671e40u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00671e4c; }  /* 00671e40 JNE 0x671e4c */
    s3_instruction(c, 0x00671e42u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00671e42 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671e47u, 5u, 0x3edf98e8ull, 0x0ull);
    {   /* 00671e47 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x671e4cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00671e4cu);
L_00671e4c: ;
    s3_instruction(c, 0x00671e4cu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00671e4c LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00671e4fu, 1u, 0x50ull, 0x0ull);
    {   /* 00671e4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671e50u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00671e50 MOV ECX,ESI */
    s3_instruction(c, 0x00671e52u, 5u, 0xffda256fe8ull, 0x0ull);
    {   /* 00671e52 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x671e57u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00671e57u);
    s3_instruction(c, 0x00671e57u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00671e57 MOV ESI,EAX */
    s3_instruction(c, 0x00671e59u, 3u, 0x3e83ull, 0x0ull);
    {   /* 00671e59 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00671e5cu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00671e5c MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00671e60u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00671e6c; }  /* 00671e60 JNE 0x671e6c */
    s3_instruction(c, 0x00671e62u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00671e62 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671e67u, 5u, 0x3edf78e8ull, 0x0ull);
    {   /* 00671e67 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x671e6cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00671e6cu);
L_00671e6c: ;
    s3_instruction(c, 0x00671e6cu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00671e6c MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00671e6eu, 6u, 0x38c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x38cu));  /* 00671e6e MOV EAX,dword ptr [EBX + 0x38c] */
    s3_instruction(c, 0x00671e74u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00671e74 NEG EAX */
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
    s3_instruction(c, 0x00671e76u, 2u, 0xc01bull, 0x0ull);
    {   /* 00671e76 SBB EAX,EAX */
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
    s3_instruction(c, 0x00671e78u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00671e78 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00671e7bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00671e7b MOV EDI,ESP */
    s3_instruction(c, 0x00671e7du, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 00671e7d LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00671e80u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00671e80 MOVSD */
    s3_instruction(c, 0x00671e81u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00671e81 MOVSD */
    s3_instruction(c, 0x00671e82u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00671e82 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00671e84u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00671e84 MOVSD */
    s3_instruction(c, 0x00671e85u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00671e85 MOVSD */
    s3_instruction(c, 0x00671e86u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00671e86 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00671e89u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00671e89 MOV EDI,ESP */
    s3_instruction(c, 0x00671e8bu, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 00671e8b LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00671e8eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00671e8e MOVSD */
    s3_instruction(c, 0x00671e8fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00671e8f MOVSD */
    s3_instruction(c, 0x00671e90u, 5u, 0xffffff0125ull, 0x0ull);
    {   /* 00671e90 AND EAX,0xffffff01 */
        uint32_t r_ = (c->r[0] & 0xffffff01u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671e95u, 2u, 0x6aull, 0x0ull);
    {   /* 00671e95 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671e97u, 5u, 0xff05ull, 0x0ull);
    {   /* 00671e97 ADD EAX,0xff */
        uint32_t a_ = c->r[0], b_ = 0xffu;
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
    s3_instruction(c, 0x00671e9cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00671e9c MOVSD */
    s3_instruction(c, 0x00671e9du, 1u, 0x50ull, 0x0ull);
    {   /* 00671e9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671e9eu, 1u, 0x51ull, 0x0ull);
    {   /* 00671e9e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671e9fu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00671e9f MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00671ea2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00671ea2 MOVSD */
    s3_instruction(c, 0x00671ea3u, 6u, 0x9092ffull, 0x0ull);
    {   /* 00671ea3 CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x671ea9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00671ea9u);
    s3_instruction(c, 0x00671ea9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00671ea9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671eabu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00671ebb; }  /* 00671eab JGE 0x671ebb */
    s3_instruction(c, 0x00671eadu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00671ead PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671eb2u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00671eb2 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671eb5u, 1u, 0x50ull, 0x0ull);
    {   /* 00671eb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671eb6u, 5u, 0x3edf37e8ull, 0x0ull);
    {   /* 00671eb6 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x671ebbu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00671ebbu);
L_00671ebb: ;
    s3_instruction(c, 0x00671ebbu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00671ebb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00671ebeu, 5u, 0xffda37dbe8ull, 0x0ull);
    {   /* 00671ebe CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x671ec3u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00671ec3u);
    s3_instruction(c, 0x00671ec3u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00671ec3 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00671ec6u, 1u, 0x50ull, 0x0ull);
    {   /* 00671ec6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671ec7u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00671ec7 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00671ecbu, 5u, 0xffd90a4de8ull, 0x0ull);
    {   /* 00671ecb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x671ed0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00671ed0u);
    s3_instruction(c, 0x00671ed0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00671ed0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671ed2u, 1u, 0x59ull, 0x0ull);
    {   /* 00671ed2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00671ed3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00671edb; }  /* 00671ed3 JGE 0x671edb */
    s3_instruction(c, 0x00671ed5u, 1u, 0x50ull, 0x0ull);
    {   /* 00671ed5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671ed6u, 5u, 0x3edf09e8ull, 0x0ull);
    {   /* 00671ed6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x671edbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00671edbu);
L_00671edb: ;
    s3_instruction(c, 0x00671edbu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00671edb LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00671edeu, 1u, 0x50ull, 0x0ull);
    {   /* 00671ede PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671edfu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00671edf MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00671ee3u, 5u, 0xffd90a35e8ull, 0x0ull);
    {   /* 00671ee3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x671ee8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00671ee8u);
    s3_instruction(c, 0x00671ee8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00671ee8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671eeau, 1u, 0x59ull, 0x0ull);
    {   /* 00671eea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00671eebu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00671ef3; }  /* 00671eeb JGE 0x671ef3 */
    s3_instruction(c, 0x00671eedu, 1u, 0x50ull, 0x0ull);
    {   /* 00671eed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671eeeu, 5u, 0x3edef1e8ull, 0x0ull);
    {   /* 00671eee CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x671ef3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00671ef3u);
L_00671ef3: ;
    s3_instruction(c, 0x00671ef3u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00671ef3 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00671ef6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00671ef6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671efau, 2u, 0xc085ull, 0x0ull);
    {   /* 00671efa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671efcu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00671f04; }  /* 00671efc JE 0x671f04 */
    s3_instruction(c, 0x00671efeu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00671efe MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00671f00u, 1u, 0x50ull, 0x0ull);
    {   /* 00671f00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671f01u, 3u, 0x851ffull, 0x0ull);
    {   /* 00671f01 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x671f04u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00671f04u);
L_00671f04: ;
    s3_instruction(c, 0x00671f04u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 00671f04 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x00671f08u, 6u, 0xfffffeda850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00671de8; }  /* 00671f08 JNE 0x671de8 */
L_00671f0e: ;
    s3_instruction(c, 0x00671f0eu, 6u, 0xf8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xf8u));  /* 00671f0e MOV EAX,dword ptr [EBX + 0xf8] */
    s3_instruction(c, 0x00671f14u, 2u, 0xc085ull, 0x0ull);
    {   /* 00671f14 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671f16u, 6u, 0x131840full, 0x0ull);
    if (c->eflags_zf) { goto L_0067204d; }  /* 00671f16 JE 0x67204d */
    s3_instruction(c, 0x00671f1cu, 2u, 0x3ebull, 0x0ull);
    goto L_00671f21;  /* 00671f1c JMP 0x671f21 */
L_00671f1e: ;
    s3_instruction(c, 0x00671f1eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00671f1e MOV EAX,dword ptr [EBP + -0x10] */
L_00671f21: ;
    s3_instruction(c, 0x00671f21u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00671f21 MOV ECX,EAX */
    s3_instruction(c, 0x00671f23u, 2u, 0x318bull, 0x0ull);
    c->r[6] = rd32(c->r[1]);  /* 00671f23 MOV ESI,dword ptr [ECX] */
    s3_instruction(c, 0x00671f25u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00671f25 MOV EDX,EAX */
    s3_instruction(c, 0x00671f27u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00671f27 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x00671f2au, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00671f2a NEG EDX */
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
    s3_instruction(c, 0x00671f2cu, 2u, 0xd21bull, 0x0ull);
    {   /* 00671f2c SBB EDX,EDX */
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
    s3_instruction(c, 0x00671f2eu, 2u, 0xd023ull, 0x0ull);
    {   /* 00671f2e AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671f30u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 00671f30 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x00671f33u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00671f33 MOV EDX,EAX */
    s3_instruction(c, 0x00671f35u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00671f35 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00671f38u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00671f38 NEG EDX */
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
    s3_instruction(c, 0x00671f3au, 2u, 0xd21bull, 0x0ull);
    {   /* 00671f3a SBB EDX,EDX */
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
    s3_instruction(c, 0x00671f3cu, 2u, 0xd023ull, 0x0ull);
    {   /* 00671f3c AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671f3eu, 2u, 0xf685ull, 0x0ull);
    {   /* 00671f3e TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671f40u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 00671f40 MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x00671f43u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00671f43 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00671f46u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00671f4e; }  /* 00671f46 JE 0x671f4e */
    s3_instruction(c, 0x00671f48u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00671f48 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00671f4au, 1u, 0x56ull, 0x0ull);
    {   /* 00671f4a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671f4bu, 3u, 0x450ffull, 0x0ull);
    {   /* 00671f4b CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x671f4eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00671f4eu);
L_00671f4e: ;
    s3_instruction(c, 0x00671f4eu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 00671f4e MOV EDI,0xbf6300 */
    s3_instruction(c, 0x00671f53u, 1u, 0x57ull, 0x0ull);
    {   /* 00671f53 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671f54u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00671f54 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00671f57u, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 00671f57 MOV dword ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00671f5eu, 5u, 0xffd91022e8ull, 0x0ull);
    {   /* 00671f5e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x671f63u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00671f63u);
    s3_instruction(c, 0x00671f63u, 1u, 0x57ull, 0x0ull);
    {   /* 00671f63 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671f64u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00671f64 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00671f67u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00671f67 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00671f6bu, 5u, 0xffd91015e8ull, 0x0ull);
    {   /* 00671f6b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x671f70u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00671f70u);
    s3_instruction(c, 0x00671f70u, 2u, 0xf685ull, 0x0ull);
    {   /* 00671f70 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671f72u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00671f72 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00671f76u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00671f82; }  /* 00671f76 JNE 0x671f82 */
    s3_instruction(c, 0x00671f78u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00671f78 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671f7du, 5u, 0x3ede62e8ull, 0x0ull);
    {   /* 00671f7d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x671f82u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00671f82u);
L_00671f82: ;
    s3_instruction(c, 0x00671f82u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00671f82 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00671f85u, 1u, 0x50ull, 0x0ull);
    {   /* 00671f85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671f86u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00671f86 MOV ECX,ESI */
    s3_instruction(c, 0x00671f88u, 5u, 0xffda2439e8ull, 0x0ull);
    {   /* 00671f88 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x671f8du);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00671f8du);
    s3_instruction(c, 0x00671f8du, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00671f8d MOV ESI,EAX */
    s3_instruction(c, 0x00671f8fu, 3u, 0x3e83ull, 0x0ull);
    {   /* 00671f8f CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00671f92u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00671f92 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00671f96u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00671fa2; }  /* 00671f96 JNE 0x671fa2 */
    s3_instruction(c, 0x00671f98u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00671f98 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671f9du, 5u, 0x3ede42e8ull, 0x0ull);
    {   /* 00671f9d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x671fa2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00671fa2u);
L_00671fa2: ;
    s3_instruction(c, 0x00671fa2u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00671fa2 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00671fa4u, 6u, 0x38c838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x38cu));  /* 00671fa4 MOV EAX,dword ptr [EBX + 0x38c] */
    s3_instruction(c, 0x00671faau, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00671faa NEG EAX */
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
    s3_instruction(c, 0x00671facu, 2u, 0xc01bull, 0x0ull);
    {   /* 00671fac SBB EAX,EAX */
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
    s3_instruction(c, 0x00671faeu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00671fae SUB ESP,0x10 */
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
    s3_instruction(c, 0x00671fb1u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00671fb1 MOV EDI,ESP */
    s3_instruction(c, 0x00671fb3u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 00671fb3 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00671fb6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00671fb6 MOVSD */
    s3_instruction(c, 0x00671fb7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00671fb7 MOVSD */
    s3_instruction(c, 0x00671fb8u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00671fb8 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00671fbau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00671fba MOVSD */
    s3_instruction(c, 0x00671fbbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00671fbb MOVSD */
    s3_instruction(c, 0x00671fbcu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00671fbc SUB ESP,0x10 */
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
    s3_instruction(c, 0x00671fbfu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00671fbf MOV EDI,ESP */
    s3_instruction(c, 0x00671fc1u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 00671fc1 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00671fc4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00671fc4 MOVSD */
    s3_instruction(c, 0x00671fc5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00671fc5 MOVSD */
    s3_instruction(c, 0x00671fc6u, 5u, 0xffffff0125ull, 0x0ull);
    {   /* 00671fc6 AND EAX,0xffffff01 */
        uint32_t r_ = (c->r[0] & 0xffffff01u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671fcbu, 2u, 0x6aull, 0x0ull);
    {   /* 00671fcb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671fcdu, 5u, 0xff05ull, 0x0ull);
    {   /* 00671fcd ADD EAX,0xff */
        uint32_t a_ = c->r[0], b_ = 0xffu;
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
    s3_instruction(c, 0x00671fd2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00671fd2 MOVSD */
    s3_instruction(c, 0x00671fd3u, 1u, 0x50ull, 0x0ull);
    {   /* 00671fd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671fd4u, 1u, 0x51ull, 0x0ull);
    {   /* 00671fd4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671fd5u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 00671fd5 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x00671fd8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00671fd8 MOVSD */
    s3_instruction(c, 0x00671fd9u, 6u, 0x9092ffull, 0x0ull);
    {   /* 00671fd9 CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x671fdfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00671fdfu);
    s3_instruction(c, 0x00671fdfu, 2u, 0xc085ull, 0x0ull);
    {   /* 00671fdf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671fe1u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00671ff1; }  /* 00671fe1 JGE 0x671ff1 */
    s3_instruction(c, 0x00671fe3u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00671fe3 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671fe8u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00671fe8 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671febu, 1u, 0x50ull, 0x0ull);
    {   /* 00671feb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671fecu, 5u, 0x3ede01e8ull, 0x0ull);
    {   /* 00671fec CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x671ff1u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00671ff1u);
L_00671ff1: ;
    s3_instruction(c, 0x00671ff1u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00671ff1 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00671ff4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00671ff4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00671ff6u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00671ff6 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00671ffau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00672002; }  /* 00671ffa JE 0x672002 */
    s3_instruction(c, 0x00671ffcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00671ffc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00671ffeu, 1u, 0x50ull, 0x0ull);
    {   /* 00671ffe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00671fffu, 3u, 0x851ffull, 0x0ull);
    {   /* 00671fff CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x672002u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00672002u);
L_00672002: ;
    s3_instruction(c, 0x00672002u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00672002 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00672005u, 1u, 0x50ull, 0x0ull);
    {   /* 00672005 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672006u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00672006 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0067200au, 5u, 0xffd9090ee8ull, 0x0ull);
    {   /* 0067200a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x67200fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0067200fu);
    s3_instruction(c, 0x0067200fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0067200f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672011u, 1u, 0x59ull, 0x0ull);
    {   /* 00672011 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00672012u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0067201a; }  /* 00672012 JGE 0x67201a */
    s3_instruction(c, 0x00672014u, 1u, 0x50ull, 0x0ull);
    {   /* 00672014 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672015u, 5u, 0x3eddcae8ull, 0x0ull);
    {   /* 00672015 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x67201au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0067201au);
L_0067201a: ;
    s3_instruction(c, 0x0067201au, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0067201a LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0067201du, 1u, 0x50ull, 0x0ull);
    {   /* 0067201d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067201eu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0067201e MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00672022u, 5u, 0xffd908f6e8ull, 0x0ull);
    {   /* 00672022 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x672027u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00672027u);
    s3_instruction(c, 0x00672027u, 2u, 0xc085ull, 0x0ull);
    {   /* 00672027 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672029u, 1u, 0x59ull, 0x0ull);
    {   /* 00672029 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0067202au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00672032; }  /* 0067202a JGE 0x672032 */
    s3_instruction(c, 0x0067202cu, 1u, 0x50ull, 0x0ull);
    {   /* 0067202c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067202du, 5u, 0x3eddb2e8ull, 0x0ull);
    {   /* 0067202d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x672032u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00672032u);
L_00672032: ;
    s3_instruction(c, 0x00672032u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00672032 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00672035u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00672035 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672039u, 2u, 0xc085ull, 0x0ull);
    {   /* 00672039 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067203bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00672043; }  /* 0067203b JE 0x672043 */
    s3_instruction(c, 0x0067203du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0067203d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0067203fu, 1u, 0x50ull, 0x0ull);
    {   /* 0067203f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672040u, 3u, 0x851ffull, 0x0ull);
    {   /* 00672040 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x672043u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00672043u);
L_00672043: ;
    s3_instruction(c, 0x00672043u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 00672043 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x00672047u, 6u, 0xfffffed1850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00671f1e; }  /* 00672047 JNE 0x671f1e */
L_0067204d: ;
    s3_instruction(c, 0x0067204du, 7u, 0x38cbb83ull, 0x0ull);
    {   /* 0067204d CMP dword ptr [EBX + 0x38c],0x0 */
        uint32_t ad_ = (c->r[3] + 0x38cu);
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
    s3_instruction(c, 0x00672054u, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0067207a; }  /* 00672054 JNE 0x67207a */
    s3_instruction(c, 0x00672056u, 7u, 0x388bb83ull, 0x0ull);
    {   /* 00672056 CMP dword ptr [EBX + 0x388],0x0 */
        uint32_t ad_ = (c->r[3] + 0x388u);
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
    s3_instruction(c, 0x0067205du, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0067207a; }  /* 0067205d JNE 0x67207a */
    s3_instruction(c, 0x0067205fu, 2u, 0x246aull, 0x0ull);
    {   /* 0067205f PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672061u, 6u, 0x3c0938dull, 0x0ull);
    c->r[2] = (c->r[3] + 0x3c0u);  /* 00672061 LEA EDX,dword ptr [EBX + 0x3c0] */
    s3_instruction(c, 0x00672067u, 1u, 0x59ull, 0x0ull);
    {   /* 00672067 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00672068u, 5u, 0xffda4544e8ull, 0x0ull);
    {   /* 00672068 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x67206du);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x0067206du);
    s3_instruction(c, 0x0067206du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0067206d MOV ECX,EBX */
    s3_instruction(c, 0x0067206fu, 6u, 0x3c88389ull, 0x0ull);
    wr32((c->r[3] + 0x3c8u), (uint32_t)(c->r[0]));  /* 0067206f MOV dword ptr [EBX + 0x3c8],EAX */
    s3_instruction(c, 0x00672075u, 5u, 0xffff2916e8ull, 0x0ull);
    {   /* 00672075 CALL 0x664990 */
        c->r[4] -= 4; wr32(c->r[4], 0x67207au);
        CALL_FN(00664990);
    }
    s3_verify_return(c, 0x0067207au);
L_0067207a: ;
    s3_instruction(c, 0x0067207au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0067207a SUB ESP,0x10 */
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
    s3_instruction(c, 0x0067207du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0067207d MOV ECX,ESP */
    s3_instruction(c, 0x0067207fu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0067207f MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00672082u, 5u, 0x8068ull, 0x0ull);
    {   /* 00672082 PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672087u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00672087 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0067208au, 1u, 0x50ull, 0x0ull);
    {   /* 0067208a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067208bu, 5u, 0x2019b1e8ull, 0x0ull);
    {   /* 0067208b CALL 0x873a41 */
        c->r[4] -= 4; wr32(c->r[4], 0x672090u);
        recomp_call(c, 0x873a41u);
    }
    s3_verify_return(c, 0x00672090u);
    s3_instruction(c, 0x00672090u, 5u, 0x11a76ee8ull, 0x0ull);
    {   /* 00672090 CALL 0x78c803 */
        c->r[4] -= 4; wr32(c->r[4], 0x672095u);
        CALL_FN(0078c803);
    }
    s3_verify_return(c, 0x00672095u);
    s3_instruction(c, 0x00672095u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00672095 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00672098u, 2u, 0xc085ull, 0x0ull);
    {   /* 00672098 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067209au, 2u, 0x6474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00672100; }  /* 0067209a JE 0x672100 */
    s3_instruction(c, 0x0067209cu, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 0067209c MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0067209fu, 5u, 0xffd9454fe8ull, 0x0ull);
    {   /* 0067209f CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6720a4u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x006720a4u);
    s3_instruction(c, 0x006720a4u, 3u, 0x184588ull, 0x0ull);
    wr8((c->r[5] + 0x18u), (uint8_t)((uint8_t)c->r[0]));  /* 006720a4 MOV byte ptr [EBP + 0x18],AL */
    s3_instruction(c, 0x006720a7u, 5u, 0xbef9b068ull, 0x0ull);
    {   /* 006720a7 PUSH 0xbef9b0 */
        uint32_t v_ = 0xbef9b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006720acu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 006720ac LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006720afu, 1u, 0x50ull, 0x0ull);
    {   /* 006720af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006720b0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006720b0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006720b3u, 5u, 0x201f91e8ull, 0x0ull);
    {   /* 006720b3 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x6720b8u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x006720b8u);
    s3_instruction(c, 0x006720b8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006720b8 MOV ECX,EAX */
    s3_instruction(c, 0x006720bau, 5u, 0x202026e8ull, 0x0ull);
    {   /* 006720ba CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6720bfu);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x006720bfu);
    s3_instruction(c, 0x006720bfu, 2u, 0xc084ull, 0x0ull);
    {   /* 006720bf TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006720c1u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006720e3; }  /* 006720c1 JE 0x6720e3 */
    s3_instruction(c, 0x006720c3u, 7u, 0x528bb83ull, 0x0ull);
    {   /* 006720c3 CMP dword ptr [EBX + 0x528],0x0 */
        uint32_t ad_ = (c->r[3] + 0x528u);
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
    s3_instruction(c, 0x006720cau, 6u, 0x528838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x528u);  /* 006720ca LEA EAX,dword ptr [EBX + 0x528] */
    s3_instruction(c, 0x006720d0u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006720e3; }  /* 006720d0 JNE 0x6720e3 */
    s3_instruction(c, 0x006720d2u, 6u, 0x100c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1u));  /* 006720d2 MOV dword ptr [EAX],0x1 */
    s3_instruction(c, 0x006720d8u, 3u, 0x18458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0x18u))) & 0xffu);  /* 006720d8 MOV AL,byte ptr [EBP + 0x18] */
    s3_instruction(c, 0x006720dbu, 6u, 0x52c8388ull, 0x0ull);
    wr8((c->r[3] + 0x52cu), (uint8_t)((uint8_t)c->r[0]));  /* 006720db MOV byte ptr [EBX + 0x52c],AL */
    s3_instruction(c, 0x006720e1u, 2u, 0x1debull, 0x0ull);
    goto L_00672100;  /* 006720e1 JMP 0x672100 */
L_006720e3: ;
    s3_instruction(c, 0x006720e3u, 6u, 0x11c8b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x11cu));  /* 006720e3 MOV ECX,dword ptr [EBX + 0x11c] */
    s3_instruction(c, 0x006720e9u, 3u, 0x1875ffull, 0x0ull);
    {   /* 006720e9 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006720ecu, 3u, 0xf4418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffff4u);  /* 006720ec LEA EAX,dword ptr [ECX + -0xc] */
    s3_instruction(c, 0x006720efu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 006720ef NEG ECX */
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
    s3_instruction(c, 0x006720f1u, 2u, 0xc91bull, 0x0ull);
    {   /* 006720f1 SBB ECX,ECX */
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
    s3_instruction(c, 0x006720f3u, 2u, 0xc823ull, 0x0ull);
    {   /* 006720f3 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006720f5u, 6u, 0x1acc181ull, 0x0ull);
    {   /* 006720f5 ADD ECX,0x1ac */
        uint32_t a_ = c->r[1], b_ = 0x1acu;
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
    s3_instruction(c, 0x006720fbu, 5u, 0x18c7fe8ull, 0x0ull);
    {   /* 006720fb CALL 0x68ad7f */
        c->r[4] -= 4; wr32(c->r[4], 0x672100u);
        recomp_call(c, 0x68ad7fu);
    }
    s3_verify_return(c, 0x00672100u);
L_00672100: ;
    s3_instruction(c, 0x00672100u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00672100 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00672103u, 1u, 0x5full, 0x0ull);
    {   /* 00672103 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00672104u, 1u, 0x5eull, 0x0ull);
    {   /* 00672104 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00672105u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00672105 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0067210cu, 1u, 0x5bull, 0x0ull);
    {   /* 0067210c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0067210du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0067210d LEAVE */
    s3_instruction(c, 0x0067210eu, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 0067210e RET 0x14 */
}
void fn_00672111(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00672111u, 1u, 0x55ull, 0x0ull);
    {   /* 00672111 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672112u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00672112 MOV EBP,ESP */
    s3_instruction(c, 0x00672114u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00672114 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00672117u, 1u, 0x53ull, 0x0ull);
    {   /* 00672117 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672118u, 1u, 0x56ull, 0x0ull);
    {   /* 00672118 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672119u, 1u, 0x57ull, 0x0ull);
    {   /* 00672119 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067211au, 3u, 0x1875ffull, 0x0ull);
    {   /* 0067211a PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067211du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0067211d MOV ESI,ECX */
    s3_instruction(c, 0x0067211fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0067211f SUB ESP,0x10 */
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
    s3_instruction(c, 0x00672122u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00672122 MOV ECX,ESP */
    s3_instruction(c, 0x00672124u, 5u, 0x8068ull, 0x0ull);
    {   /* 00672124 PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672129u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00672129 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0067212cu, 1u, 0x50ull, 0x0ull);
    {   /* 0067212c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067212du, 6u, 0x1a0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x1a0u);  /* 0067212d LEA EDI,dword ptr [ESI + 0x1a0] */
    s3_instruction(c, 0x00672133u, 5u, 0x201909e8ull, 0x0ull);
    {   /* 00672133 CALL 0x873a41 */
        c->r[4] -= 4; wr32(c->r[4], 0x672138u);
        recomp_call(c, 0x873a41u);
    }
    s3_verify_return(c, 0x00672138u);
    s3_instruction(c, 0x00672138u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00672138 MOV ECX,EDI */
    s3_instruction(c, 0x0067213au, 5u, 0x11a5cbe8ull, 0x0ull);
    {   /* 0067213a CALL 0x78c70a */
        c->r[4] -= 4; wr32(c->r[4], 0x67213fu);
        CALL_FN(0078c70a);
    }
    s3_verify_return(c, 0x0067213fu);
    s3_instruction(c, 0x0067213fu, 5u, 0xbefa2068ull, 0x0ull);
    {   /* 0067213f PUSH 0xbefa20 */
        uint32_t v_ = 0xbefa20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672144u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00672144 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00672147u, 1u, 0x50ull, 0x0ull);
    {   /* 00672147 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672148u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00672148 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0067214bu, 5u, 0x201ef9e8ull, 0x0ull);
    {   /* 0067214b CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x672150u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x00672150u);
    s3_instruction(c, 0x00672150u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00672150 MOV ECX,EAX */
    s3_instruction(c, 0x00672152u, 5u, 0x201f8ee8ull, 0x0ull);
    {   /* 00672152 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x672157u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x00672157u);
    s3_instruction(c, 0x00672157u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00672157 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672159u, 2u, 0xc084ull, 0x0ull);
    {   /* 00672159 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067215bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00672182; }  /* 0067215b JE 0x672182 */
    s3_instruction(c, 0x0067215du, 6u, 0x2a49e39ull, 0x0ull);
    {   /* 0067215d CMP dword ptr [ESI + 0x2a4],EBX */
        uint32_t ad_ = (c->r[6] + 0x2a4u);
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
    s3_instruction(c, 0x00672163u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067216f; }  /* 00672163 JE 0x67216f */
    s3_instruction(c, 0x00672165u, 6u, 0x18c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18cu));  /* 00672165 MOV EAX,dword ptr [ESI + 0x18c] */
    s3_instruction(c, 0x0067216bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0067216b CMP EAX,EBX */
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
    s3_instruction(c, 0x0067216du, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00672175; }  /* 0067216d JNE 0x672175 */
L_0067216f: ;
    s3_instruction(c, 0x0067216fu, 6u, 0x188868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x188u));  /* 0067216f MOV EAX,dword ptr [ESI + 0x188] */
L_00672175: ;
    s3_instruction(c, 0x00672175u, 5u, 0x11805ull, 0x0ull);
    {   /* 00672175 ADD EAX,0x118 */
        uint32_t a_ = c->r[0], b_ = 0x118u;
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
    s3_instruction(c, 0x0067217au, 1u, 0x50ull, 0x0ull);
    {   /* 0067217a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067217bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0067217b MOV ECX,EDI */
    s3_instruction(c, 0x0067217du, 5u, 0x11a666e8ull, 0x0ull);
    {   /* 0067217d CALL 0x78c7e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x672182u);
        CALL_FN(0078c7e8);
    }
    s3_verify_return(c, 0x00672182u);
L_00672182: ;
    s3_instruction(c, 0x00672182u, 5u, 0xbef9b068ull, 0x0ull);
    {   /* 00672182 PUSH 0xbef9b0 */
        uint32_t v_ = 0xbef9b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672187u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00672187 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0067218au, 1u, 0x50ull, 0x0ull);
    {   /* 0067218a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067218bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0067218b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0067218eu, 5u, 0x201eb6e8ull, 0x0ull);
    {   /* 0067218e CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x672193u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x00672193u);
    s3_instruction(c, 0x00672193u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00672193 MOV ECX,EAX */
    s3_instruction(c, 0x00672195u, 5u, 0x201f4be8ull, 0x0ull);
    {   /* 00672195 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x67219au);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0067219au);
    s3_instruction(c, 0x0067219au, 2u, 0xc084ull, 0x0ull);
    {   /* 0067219a TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067219cu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006721b3; }  /* 0067219c JE 0x6721b3 */
    s3_instruction(c, 0x0067219eu, 6u, 0x188b6ffull, 0x0ull);
    {   /* 0067219e PUSH dword ptr [ESI + 0x188] */
        uint32_t v_ = rd32((c->r[6] + 0x188u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006721a4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006721a4 MOV ECX,EDI */
    s3_instruction(c, 0x006721a6u, 5u, 0x117c1ce8ull, 0x0ull);
    {   /* 006721a6 CALL 0x789dc7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6721abu);
        CALL_FN(00789dc7);
    }
    s3_verify_return(c, 0x006721abu);
    s3_instruction(c, 0x006721abu, 1u, 0x53ull, 0x0ull);
    {   /* 006721ab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006721acu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006721ac MOV ECX,ESI */
    s3_instruction(c, 0x006721aeu, 5u, 0xffffb521e8ull, 0x0ull);
    {   /* 006721ae CALL 0x66d6d4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6721b3u);
        CALL_FN(0066d6d4);
    }
    s3_verify_return(c, 0x006721b3u);
L_006721b3: ;
    s3_instruction(c, 0x006721b3u, 5u, 0xbef8f068ull, 0x0ull);
    {   /* 006721b3 PUSH 0xbef8f0 */
        uint32_t v_ = 0xbef8f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006721b8u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006721b8 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006721bbu, 1u, 0x50ull, 0x0ull);
    {   /* 006721bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006721bcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006721bc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006721bfu, 5u, 0x201e85e8ull, 0x0ull);
    {   /* 006721bf CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x6721c4u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x006721c4u);
    s3_instruction(c, 0x006721c4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006721c4 MOV ECX,EAX */
    s3_instruction(c, 0x006721c6u, 5u, 0x201f1ae8ull, 0x0ull);
    {   /* 006721c6 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6721cbu);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x006721cbu);
    s3_instruction(c, 0x006721cbu, 2u, 0xc084ull, 0x0ull);
    {   /* 006721cb TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006721cdu, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006721fe; }  /* 006721cd JE 0x6721fe */
    s3_instruction(c, 0x006721cfu, 1u, 0x53ull, 0x0ull);
    {   /* 006721cf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006721d0u, 1u, 0x53ull, 0x0ull);
    {   /* 006721d0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006721d1u, 1u, 0x53ull, 0x0ull);
    {   /* 006721d1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006721d2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006721d2 MOV ECX,ESI */
    s3_instruction(c, 0x006721d4u, 5u, 0xffff9389e8ull, 0x0ull);
    {   /* 006721d4 CALL 0x66b562 */
        c->r[4] -= 4; wr32(c->r[4], 0x6721d9u);
        CALL_FN(0066b562);
    }
    s3_verify_return(c, 0x006721d9u);
    s3_instruction(c, 0x006721d9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006721d9 MOV ECX,ESI */
    s3_instruction(c, 0x006721dbu, 5u, 0xffffea74e8ull, 0x0ull);
    {   /* 006721db CALL 0x670c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x6721e0u);
        CALL_FN(00670c54);
    }
    s3_verify_return(c, 0x006721e0u);
    s3_instruction(c, 0x006721e0u, 2u, 0xc085ull, 0x0ull);
    {   /* 006721e0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006721e2u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006721f0; }  /* 006721e2 JE 0x6721f0 */
    s3_instruction(c, 0x006721e4u, 6u, 0xbebfa40d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa4u);  /* 006721e4 MOV ECX,dword ptr [0xbebfa4] */
    s3_instruction(c, 0x006721eau, 1u, 0x56ull, 0x0ull);
    {   /* 006721ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006721ebu, 5u, 0x73a0e8ull, 0x0ull);
    {   /* 006721eb CALL 0x679590 */
        c->r[4] -= 4; wr32(c->r[4], 0x6721f0u);
        CALL_FN(00679590);
    }
    s3_verify_return(c, 0x006721f0u);
L_006721f0: ;
    s3_instruction(c, 0x006721f0u, 5u, 0xbebfa4a1ull, 0x0ull);
    c->r[0] = rd32(0xbebfa4u);  /* 006721f0 MOV EAX,dword ptr [0xbebfa4] */
    s3_instruction(c, 0x006721f5u, 1u, 0x53ull, 0x0ull);
    {   /* 006721f5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006721f6u, 3u, 0x64488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x64u);  /* 006721f6 LEA ECX,dword ptr [EAX + 0x64] */
    s3_instruction(c, 0x006721f9u, 5u, 0x107e8ull, 0x0ull);
    {   /* 006721f9 CALL 0x672305 */
        c->r[4] -= 4; wr32(c->r[4], 0x6721feu);
        recomp_call(c, 0x672305u);
    }
    s3_verify_return(c, 0x006721feu);
L_006721fe: ;
    s3_instruction(c, 0x006721feu, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 006721fe MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00672201u, 5u, 0xffd943ede8ull, 0x0ull);
    {   /* 00672201 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x672206u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00672206u);
    s3_instruction(c, 0x00672206u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00672206 MOVZX EAX,AL */
    s3_instruction(c, 0x00672209u, 1u, 0x53ull, 0x0ull);
    {   /* 00672209 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067220au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0067220a MOV ECX,ESI */
    s3_instruction(c, 0x0067220cu, 6u, 0x4c48689ull, 0x0ull);
    wr32((c->r[6] + 0x4c4u), (uint32_t)(c->r[0]));  /* 0067220c MOV dword ptr [ESI + 0x4c4],EAX */
    s3_instruction(c, 0x00672212u, 5u, 0xffff3ae6e8ull, 0x0ull);
    {   /* 00672212 CALL 0x665cfd */
        c->r[4] -= 4; wr32(c->r[4], 0x672217u);
        CALL_FN(00665cfd);
    }
    s3_verify_return(c, 0x00672217u);
    s3_instruction(c, 0x00672217u, 5u, 0xbefa5068ull, 0x0ull);
    {   /* 00672217 PUSH 0xbefa50 */
        uint32_t v_ = 0xbefa50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067221cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0067221c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0067221fu, 1u, 0x50ull, 0x0ull);
    {   /* 0067221f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672220u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00672220 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00672223u, 5u, 0x201e21e8ull, 0x0ull);
    {   /* 00672223 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x672228u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x00672228u);
    s3_instruction(c, 0x00672228u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00672228 MOV ECX,EAX */
    s3_instruction(c, 0x0067222au, 5u, 0x201eb6e8ull, 0x0ull);
    {   /* 0067222a CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x67222fu);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0067222fu);
    s3_instruction(c, 0x0067222fu, 2u, 0xc084ull, 0x0ull);
    {   /* 0067222f TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672231u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067223a; }  /* 00672231 JE 0x67223a */
    s3_instruction(c, 0x00672233u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00672233 MOV ECX,ESI */
    s3_instruction(c, 0x00672235u, 5u, 0xffff2076e8ull, 0x0ull);
    {   /* 00672235 CALL 0x6642b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x67223au);
        CALL_FN(006642b0);
    }
    s3_verify_return(c, 0x0067223au);
L_0067223a: ;
    s3_instruction(c, 0x0067223au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0067223a MOV ECX,ESI */
    s3_instruction(c, 0x0067223cu, 5u, 0xffff16e1e8ull, 0x0ull);
    {   /* 0067223c CALL 0x663922 */
        c->r[4] -= 4; wr32(c->r[4], 0x672241u);
        CALL_FN(00663922);
    }
    s3_verify_return(c, 0x00672241u);
    s3_instruction(c, 0x00672241u, 2u, 0xc085ull, 0x0ull);
    {   /* 00672241 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672243u, 2u, 0x4774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067228c; }  /* 00672243 JE 0x67228c */
    s3_instruction(c, 0x00672245u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00672245 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00672248u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00672248 MOV ECX,ESP */
    s3_instruction(c, 0x0067224au, 5u, 0x8068ull, 0x0ull);
    {   /* 0067224a PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067224fu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0067224f LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00672252u, 1u, 0x50ull, 0x0ull);
    {   /* 00672252 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672253u, 5u, 0x2017e9e8ull, 0x0ull);
    {   /* 00672253 CALL 0x873a41 */
        c->r[4] -= 4; wr32(c->r[4], 0x672258u);
        recomp_call(c, 0x873a41u);
    }
    s3_verify_return(c, 0x00672258u);
    s3_instruction(c, 0x00672258u, 5u, 0x11a5a6e8ull, 0x0ull);
    {   /* 00672258 CALL 0x78c803 */
        c->r[4] -= 4; wr32(c->r[4], 0x67225du);
        CALL_FN(0078c803);
    }
    s3_verify_return(c, 0x0067225du);
    s3_instruction(c, 0x0067225du, 3u, 0x10c483ull, 0x0ull);
    {   /* 0067225d ADD ESP,0x10 */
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
    s3_instruction(c, 0x00672260u, 2u, 0xc085ull, 0x0ull);
    {   /* 00672260 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672262u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067228c; }  /* 00672262 JE 0x67228c */
    s3_instruction(c, 0x00672264u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00672264 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00672267u, 5u, 0xffd94387e8ull, 0x0ull);
    {   /* 00672267 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x67226cu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0067226cu);
    s3_instruction(c, 0x0067226cu, 6u, 0x11c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x11cu));  /* 0067226c MOV ECX,dword ptr [ESI + 0x11c] */
    s3_instruction(c, 0x00672272u, 3u, 0x184588ull, 0x0ull);
    wr8((c->r[5] + 0x18u), (uint8_t)((uint8_t)c->r[0]));  /* 00672272 MOV byte ptr [EBP + 0x18],AL */
    s3_instruction(c, 0x00672275u, 3u, 0x1875ffull, 0x0ull);
    {   /* 00672275 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672278u, 3u, 0xf4418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffff4u);  /* 00672278 LEA EAX,dword ptr [ECX + -0xc] */
    s3_instruction(c, 0x0067227bu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0067227b NEG ECX */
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
    s3_instruction(c, 0x0067227du, 2u, 0xc91bull, 0x0ull);
    {   /* 0067227d SBB ECX,ECX */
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
    s3_instruction(c, 0x0067227fu, 2u, 0xc823ull, 0x0ull);
    {   /* 0067227f AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672281u, 6u, 0x1acc181ull, 0x0ull);
    {   /* 00672281 ADD ECX,0x1ac */
        uint32_t a_ = c->r[1], b_ = 0x1acu;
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
    s3_instruction(c, 0x00672287u, 5u, 0x18af3e8ull, 0x0ull);
    {   /* 00672287 CALL 0x68ad7f */
        c->r[4] -= 4; wr32(c->r[4], 0x67228cu);
        recomp_call(c, 0x68ad7fu);
    }
    s3_verify_return(c, 0x0067228cu);
L_0067228c: ;
    s3_instruction(c, 0x0067228cu, 1u, 0x5full, 0x0ull);
    {   /* 0067228c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0067228du, 1u, 0x5eull, 0x0ull);
    {   /* 0067228d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0067228eu, 1u, 0x5bull, 0x0ull);
    {   /* 0067228e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0067228fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0067228f LEAVE */
    s3_instruction(c, 0x00672290u, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 00672290 RET 0x14 */
}
void fn_006725cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006725ccu, 1u, 0x56ull, 0x0ull);
    {   /* 006725cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006725cdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006725cd MOV ESI,ECX */
    s3_instruction(c, 0x006725cfu, 4u, 0x47e83ull, 0x0ull);
    {   /* 006725cf CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x006725d3u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006725e0; }  /* 006725d3 JE 0x6725e0 */
    s3_instruction(c, 0x006725d5u, 2u, 0x6aull, 0x0ull);
    {   /* 006725d5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006725d7u, 5u, 0xfde8ull, 0x0ull);
    {   /* 006725d7 CALL 0x6726d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6725dcu);
        CALL_FN(006726d9);
    }
    s3_verify_return(c, 0x006725dcu);
    s3_instruction(c, 0x006725dcu, 4u, 0x46683ull, 0x0ull);
    {   /* 006725dc AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006725e0: ;
    s3_instruction(c, 0x006725e0u, 1u, 0x5eull, 0x0ull);
    {   /* 006725e0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006725e1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006725e1 RET */
}
void fn_006725e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006725e2u, 1u, 0x56ull, 0x0ull);
    {   /* 006725e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006725e3u, 1u, 0x57ull, 0x0ull);
    {   /* 006725e3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006725e4u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 006725e4 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006725e8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006725e8 MOV ESI,ECX */
    s3_instruction(c, 0x006725eau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006725ea MOV ECX,EDI */
    s3_instruction(c, 0x006725ecu, 5u, 0x53e8ull, 0x0ull);
    {   /* 006725ec CALL 0x672644 */
        c->r[4] -= 4; wr32(c->r[4], 0x6725f1u);
        CALL_FN(00672644);
    }
    s3_verify_return(c, 0x006725f1u);
    s3_instruction(c, 0x006725f1u, 4u, 0x47e83ull, 0x0ull);
    {   /* 006725f1 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x006725f5u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00672604; }  /* 006725f5 JE 0x672604 */
    s3_instruction(c, 0x006725f7u, 2u, 0x6aull, 0x0ull);
    {   /* 006725f7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006725f9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006725f9 MOV ECX,ESI */
    s3_instruction(c, 0x006725fbu, 5u, 0x129e8ull, 0x0ull);
    {   /* 006725fb CALL 0x672729 */
        c->r[4] -= 4; wr32(c->r[4], 0x672600u);
        CALL_FN(00672729);
    }
    s3_verify_return(c, 0x00672600u);
    s3_instruction(c, 0x00672600u, 4u, 0x46683ull, 0x0ull);
    {   /* 00672600 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00672604: ;
    s3_instruction(c, 0x00672604u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00672604 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00672607u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00672607 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x0067260au, 1u, 0x5full, 0x0ull);
    {   /* 0067260a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0067260bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0067260b MOV EAX,ESI */
    s3_instruction(c, 0x0067260du, 1u, 0x5eull, 0x0ull);
    {   /* 0067260d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0067260eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0067260e RET 0x4 */
}
void fn_00672611(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00672611u, 1u, 0x56ull, 0x0ull);
    {   /* 00672611 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672612u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00672612 MOV ESI,ECX */
    s3_instruction(c, 0x00672614u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00672614 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00672618u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00672625; }  /* 00672618 JE 0x672625 */
    s3_instruction(c, 0x0067261au, 2u, 0x6aull, 0x0ull);
    {   /* 0067261a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067261cu, 5u, 0x108e8ull, 0x0ull);
    {   /* 0067261c CALL 0x672729 */
        c->r[4] -= 4; wr32(c->r[4], 0x672621u);
        CALL_FN(00672729);
    }
    s3_verify_return(c, 0x00672621u);
    s3_instruction(c, 0x00672621u, 4u, 0x46683ull, 0x0ull);
    {   /* 00672621 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00672625: ;
    s3_instruction(c, 0x00672625u, 2u, 0x6aull, 0x0ull);
    {   /* 00672625 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672627u, 5u, 0x11d8e8ull, 0x0ull);
    {   /* 00672627 CALL 0x673804 */
        c->r[4] -= 4; wr32(c->r[4], 0x67262cu);
        CALL_FN(00673804);
    }
    s3_verify_return(c, 0x0067262cu);
    s3_instruction(c, 0x0067262cu, 1u, 0x59ull, 0x0ull);
    {   /* 0067262c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0067262du, 7u, 0x10440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 0067262d MOV dword ptr [EAX + 0x4],0x1 */
    s3_instruction(c, 0x00672634u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00672634 MOV ECX,EAX */
    s3_instruction(c, 0x00672636u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00672636 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00672639u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00672639 NEG ECX */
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
    s3_instruction(c, 0x0067263bu, 2u, 0xc91bull, 0x0ull);
    {   /* 0067263b SBB ECX,ECX */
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
    s3_instruction(c, 0x0067263du, 2u, 0xc823ull, 0x0ull);
    {   /* 0067263d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067263fu, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 0067263f MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00672642u, 1u, 0x5eull, 0x0ull);
    {   /* 00672642 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00672643u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00672643 RET */
}
void fn_00672644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00672644u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00672644 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00672647u, 2u, 0xc085ull, 0x0ull);
    {   /* 00672647 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672649u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00672660; }  /* 00672649 JE 0x672660 */
    s3_instruction(c, 0x0067264bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0067264b MOV ECX,EAX */
    s3_instruction(c, 0x0067264du, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0067264d ADD EAX,-0x10 */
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
    s3_instruction(c, 0x00672650u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00672650 NEG ECX */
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
    s3_instruction(c, 0x00672652u, 2u, 0xc91bull, 0x0ull);
    {   /* 00672652 SBB ECX,ECX */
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
    s3_instruction(c, 0x00672654u, 2u, 0xc823ull, 0x0ull);
    {   /* 00672654 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672656u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00672656 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00672659u, 1u, 0x51ull, 0x0ull);
    {   /* 00672659 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067265au, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0067265a CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x672660u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00672660u);
L_00672660: ;
    s3_instruction(c, 0x00672660u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00672660 RET */
}
void fn_00672694(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00672694u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00672694 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00672697u, 2u, 0xc085ull, 0x0ull);
    {   /* 00672697 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672699u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006726a5; }  /* 00672699 JE 0x6726a5 */
    s3_instruction(c, 0x0067269bu, 3u, 0x4c083ull, 0x0ull);
    {   /* 0067269b ADD EAX,0x4 */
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
    s3_instruction(c, 0x0067269eu, 1u, 0x50ull, 0x0ull);
    {   /* 0067269e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067269fu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0067269f CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x6726a5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006726a5u);
L_006726a5: ;
    s3_instruction(c, 0x006726a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006726a5 RET */
}
void fn_006726d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006726d9u, 1u, 0x56ull, 0x0ull);
    {   /* 006726d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006726dau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006726da MOV ESI,ECX */
    s3_instruction(c, 0x006726dcu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006726dc MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006726dfu, 2u, 0xc085ull, 0x0ull);
    {   /* 006726df TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006726e1u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006726e8; }  /* 006726e1 JE 0x6726e8 */
    s3_instruction(c, 0x006726e3u, 3u, 0x8c083ull, 0x0ull);
    {   /* 006726e3 ADD EAX,0x8 */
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
    s3_instruction(c, 0x006726e6u, 2u, 0x2ebull, 0x0ull);
    goto L_006726ea;  /* 006726e6 JMP 0x6726ea */
L_006726e8: ;
    s3_instruction(c, 0x006726e8u, 2u, 0xc033ull, 0x0ull);
    {   /* 006726e8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006726ea: ;
    s3_instruction(c, 0x006726eau, 3u, 0x4c083ull, 0x0ull);
    {   /* 006726ea ADD EAX,0x4 */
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
    s3_instruction(c, 0x006726edu, 1u, 0x50ull, 0x0ull);
    {   /* 006726ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006726eeu, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 006726ee CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x6726f4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006726f4u);
    s3_instruction(c, 0x006726f4u, 2u, 0xc085ull, 0x0ull);
    {   /* 006726f4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006726f6u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00672725; }  /* 006726f6 JNE 0x672725 */
    s3_instruction(c, 0x006726f8u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006726f8 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006726fbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006726fb MOV ECX,EAX */
    s3_instruction(c, 0x006726fdu, 3u, 0x8c083ull, 0x0ull);
    {   /* 006726fd ADD EAX,0x8 */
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
    s3_instruction(c, 0x00672700u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00672700 NEG ECX */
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
    s3_instruction(c, 0x00672702u, 2u, 0xc91bull, 0x0ull);
    {   /* 00672702 SBB ECX,ECX */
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
    s3_instruction(c, 0x00672704u, 2u, 0xc823ull, 0x0ull);
    {   /* 00672704 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672706u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00672706 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00672709u, 1u, 0x51ull, 0x0ull);
    {   /* 00672709 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067270au, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0067270a CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x672710u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00672710u);
    s3_instruction(c, 0x00672710u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00672710 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00672713u, 2u, 0xf685ull, 0x0ull);
    {   /* 00672713 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672715u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067271c; }  /* 00672715 JE 0x67271c */
    s3_instruction(c, 0x00672717u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00672717 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0067271au, 2u, 0x2ebull, 0x0ull);
    goto L_0067271e;  /* 0067271a JMP 0x67271e */
L_0067271c: ;
    s3_instruction(c, 0x0067271cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0067271c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0067271e: ;
    s3_instruction(c, 0x0067271eu, 1u, 0x50ull, 0x0ull);
    {   /* 0067271e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067271fu, 5u, 0xffd9060ae8ull, 0x0ull);
    {   /* 0067271f CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x672724u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00672724u);
    s3_instruction(c, 0x00672724u, 1u, 0x59ull, 0x0ull);
    {   /* 00672724 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00672725: ;
    s3_instruction(c, 0x00672725u, 1u, 0x5eull, 0x0ull);
    {   /* 00672725 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00672726u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00672726 RET 0x4 */
}
void fn_00672729(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00672729u, 1u, 0x56ull, 0x0ull);
    {   /* 00672729 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067272au, 3u, 0x4718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 0067272a MOV ESI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0067272du, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 0067272d LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x00672730u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00672730 NEG ESI */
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
    s3_instruction(c, 0x00672732u, 2u, 0xf61bull, 0x0ull);
    {   /* 00672732 SBB ESI,ESI */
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
    s3_instruction(c, 0x00672734u, 1u, 0x57ull, 0x0ull);
    {   /* 00672734 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672735u, 2u, 0xf023ull, 0x0ull);
    {   /* 00672735 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672737u, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 00672737 LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0067273au, 1u, 0x57ull, 0x0ull);
    {   /* 0067273a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067273bu, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 0067273b CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x672741u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00672741u);
    s3_instruction(c, 0x00672741u, 2u, 0xc085ull, 0x0ull);
    {   /* 00672741 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672743u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00672753; }  /* 00672743 JNE 0x672753 */
    s3_instruction(c, 0x00672745u, 1u, 0x57ull, 0x0ull);
    {   /* 00672745 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672746u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00672746 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x67274cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0067274cu);
    s3_instruction(c, 0x0067274cu, 1u, 0x56ull, 0x0ull);
    {   /* 0067274c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067274du, 5u, 0xffd905dce8ull, 0x0ull);
    {   /* 0067274d CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x672752u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00672752u);
    s3_instruction(c, 0x00672752u, 1u, 0x59ull, 0x0ull);
    {   /* 00672752 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00672753: ;
    s3_instruction(c, 0x00672753u, 1u, 0x5full, 0x0ull);
    {   /* 00672753 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00672754u, 1u, 0x5eull, 0x0ull);
    {   /* 00672754 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00672755u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00672755 RET 0x4 */
}
void fn_006727e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006727e3u, 1u, 0x56ull, 0x0ull);
    {   /* 006727e3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006727e4u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 006727e4 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x006727e8u, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 006727e8 LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x006727ebu, 2u, 0xdef7ull, 0x0ull);
    {   /* 006727eb NEG ESI */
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
    s3_instruction(c, 0x006727edu, 2u, 0xf61bull, 0x0ull);
    {   /* 006727ed SBB ESI,ESI */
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
    s3_instruction(c, 0x006727efu, 2u, 0xf023ull, 0x0ull);
    {   /* 006727ef AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006727f1u, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 006727f1 MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006727f4u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 006727f4 MOV EAX,EDX */
    s3_instruction(c, 0x006727f6u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006727f6 NEG EAX */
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
    s3_instruction(c, 0x006727f8u, 1u, 0x57ull, 0x0ull);
    {   /* 006727f8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006727f9u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 006727f9 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x006727fcu, 2u, 0xc01bull, 0x0ull);
    {   /* 006727fc SBB EAX,EAX */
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
    s3_instruction(c, 0x006727feu, 2u, 0xc785ull, 0x0ull);
    {   /* 006727fe TEST EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672800u, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0067284d; }  /* 00672800 JNE 0x67284d */
    s3_instruction(c, 0x00672802u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00672802 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00672805u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00672805 MOV EDX,EAX */
    s3_instruction(c, 0x00672807u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00672807 NEG EDX */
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
    s3_instruction(c, 0x00672809u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00672809 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0067280cu, 2u, 0xd21bull, 0x0ull);
    {   /* 0067280c SBB EDX,EDX */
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
    s3_instruction(c, 0x0067280eu, 2u, 0xd785ull, 0x0ull);
    {   /* 0067280e TEST EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672810u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0067281f; }  /* 00672810 JNE 0x67281f */
    s3_instruction(c, 0x00672812u, 4u, 0x106183ull, 0x0ull);
    {   /* 00672812 AND dword ptr [ECX + 0x10],0x0 */
        uint32_t ad_ = (c->r[1] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672816u, 4u, 0xc6183ull, 0x0ull);
    {   /* 00672816 AND dword ptr [ECX + 0xc],0x0 */
        uint32_t ad_ = (c->r[1] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067281au, 5u, 0xc7e9ull, 0x0ull);
    goto L_006728e6;  /* 0067281a JMP 0x6728e6 */
L_0067281f: ;
    s3_instruction(c, 0x0067281fu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0067281f MOV EDX,EAX */
    s3_instruction(c, 0x00672821u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00672821 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00672824u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00672824 NEG EDX */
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
    s3_instruction(c, 0x00672826u, 2u, 0xd21bull, 0x0ull);
    {   /* 00672826 SBB EDX,EDX */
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
    s3_instruction(c, 0x00672828u, 2u, 0xd023ull, 0x0ull);
    {   /* 00672828 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067282au, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 0067282a MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x0067282du, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0067282d MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00672830u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 00672830 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00672833u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00672833 NEG EAX */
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
    s3_instruction(c, 0x00672835u, 2u, 0xc01bull, 0x0ull);
    {   /* 00672835 SBB EAX,EAX */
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
    s3_instruction(c, 0x00672837u, 2u, 0xc223ull, 0x0ull);
    {   /* 00672837 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672839u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00672839 MOV EDX,EAX */
    s3_instruction(c, 0x0067283bu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0067283b ADD EAX,-0x10 */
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
    s3_instruction(c, 0x0067283eu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0067283e NEG EDX */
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
    s3_instruction(c, 0x00672840u, 2u, 0xd21bull, 0x0ull);
    {   /* 00672840 SBB EDX,EDX */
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
    s3_instruction(c, 0x00672842u, 2u, 0xd023ull, 0x0ull);
    {   /* 00672842 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672844u, 4u, 0x86283ull, 0x0ull);
    {   /* 00672844 AND dword ptr [EDX + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672848u, 5u, 0x99e9ull, 0x0ull);
    goto L_006728e6;  /* 00672848 JMP 0x6728e6 */
L_0067284d: ;
    s3_instruction(c, 0x0067284du, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0067284d MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00672850u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00672850 MOV EDI,EAX */
    s3_instruction(c, 0x00672852u, 2u, 0xdff7ull, 0x0ull);
    {   /* 00672852 NEG EDI */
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
    s3_instruction(c, 0x00672854u, 1u, 0x53ull, 0x0ull);
    {   /* 00672854 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672855u, 3u, 0x10588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x10u);  /* 00672855 LEA EBX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00672858u, 2u, 0xff1bull, 0x0ull);
    {   /* 00672858 SBB EDI,EDI */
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
    s3_instruction(c, 0x0067285au, 2u, 0xfb85ull, 0x0ull);
    {   /* 0067285a TEST EBX,EDI */
        uint32_t r_ = (c->r[3] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067285cu, 1u, 0x5bull, 0x0ull);
    {   /* 0067285c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0067285du, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0067288a; }  /* 0067285d JNE 0x67288a */
    s3_instruction(c, 0x0067285fu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0067285f MOV EAX,EDX */
    s3_instruction(c, 0x00672861u, 3u, 0x10c283ull, 0x0ull);
    {   /* 00672861 ADD EDX,0x10 */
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
    s3_instruction(c, 0x00672864u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00672864 NEG EAX */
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
    s3_instruction(c, 0x00672866u, 2u, 0xc01bull, 0x0ull);
    {   /* 00672866 SBB EAX,EAX */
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
    s3_instruction(c, 0x00672868u, 2u, 0xc223ull, 0x0ull);
    {   /* 00672868 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067286au, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 0067286a MOV dword ptr [ECX + 0x10],EAX */
    s3_instruction(c, 0x0067286du, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0067286d MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00672870u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 00672870 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00672873u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00672873 NEG EAX */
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
    s3_instruction(c, 0x00672875u, 2u, 0xc01bull, 0x0ull);
    {   /* 00672875 SBB EAX,EAX */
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
    s3_instruction(c, 0x00672877u, 2u, 0xc223ull, 0x0ull);
    {   /* 00672877 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672879u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00672879 MOV EDX,EAX */
    s3_instruction(c, 0x0067287bu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0067287b ADD EAX,-0x10 */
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
    s3_instruction(c, 0x0067287eu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0067287e NEG EDX */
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
    s3_instruction(c, 0x00672880u, 2u, 0xd21bull, 0x0ull);
    {   /* 00672880 SBB EDX,EDX */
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
    s3_instruction(c, 0x00672882u, 2u, 0xd023ull, 0x0ull);
    {   /* 00672882 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672884u, 4u, 0x46283ull, 0x0ull);
    {   /* 00672884 AND dword ptr [EDX + 0x4],0x0 */
        uint32_t ad_ = (c->r[2] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672888u, 2u, 0x5cebull, 0x0ull);
    goto L_006728e6;  /* 00672888 JMP 0x6728e6 */
L_0067288a: ;
    s3_instruction(c, 0x0067288au, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 0067288a LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0067288du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0067288d NEG EAX */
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
    s3_instruction(c, 0x0067288fu, 2u, 0xc01bull, 0x0ull);
    {   /* 0067288f SBB EAX,EAX */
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
    s3_instruction(c, 0x00672891u, 2u, 0xc723ull, 0x0ull);
    {   /* 00672891 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672893u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 00672893 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x00672896u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00672896 NEG EDX */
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
    s3_instruction(c, 0x00672898u, 2u, 0xd21bull, 0x0ull);
    {   /* 00672898 SBB EDX,EDX */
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
    s3_instruction(c, 0x0067289au, 2u, 0xd723ull, 0x0ull);
    {   /* 0067289a AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067289cu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0067289c MOV EDI,EAX */
    s3_instruction(c, 0x0067289eu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0067289e ADD EAX,-0x10 */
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
    s3_instruction(c, 0x006728a1u, 2u, 0xdff7ull, 0x0ull);
    {   /* 006728a1 NEG EDI */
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
    s3_instruction(c, 0x006728a3u, 2u, 0xff1bull, 0x0ull);
    {   /* 006728a3 SBB EDI,EDI */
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
    s3_instruction(c, 0x006728a5u, 2u, 0xf823ull, 0x0ull);
    {   /* 006728a5 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006728a7u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 006728a7 MOV EAX,EDX */
    s3_instruction(c, 0x006728a9u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 006728a9 ADD EDX,-0x10 */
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
    s3_instruction(c, 0x006728acu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006728ac NEG EAX */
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
    s3_instruction(c, 0x006728aeu, 2u, 0xc01bull, 0x0ull);
    {   /* 006728ae SBB EAX,EAX */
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
    s3_instruction(c, 0x006728b0u, 2u, 0xc223ull, 0x0ull);
    {   /* 006728b0 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006728b2u, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 006728b2 MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x006728b5u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006728b5 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006728b8u, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 006728b8 MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006728bbu, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 006728bb LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x006728beu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006728be NEG EAX */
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
    s3_instruction(c, 0x006728c0u, 2u, 0xc01bull, 0x0ull);
    {   /* 006728c0 SBB EAX,EAX */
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
    s3_instruction(c, 0x006728c2u, 2u, 0xc723ull, 0x0ull);
    {   /* 006728c2 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006728c4u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 006728c4 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x006728c7u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006728c7 NEG EDX */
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
    s3_instruction(c, 0x006728c9u, 2u, 0xd21bull, 0x0ull);
    {   /* 006728c9 SBB EDX,EDX */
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
    s3_instruction(c, 0x006728cbu, 2u, 0xd723ull, 0x0ull);
    {   /* 006728cb AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006728cdu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 006728cd MOV EDI,EAX */
    s3_instruction(c, 0x006728cfu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 006728cf ADD EAX,-0x10 */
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
    s3_instruction(c, 0x006728d2u, 2u, 0xdff7ull, 0x0ull);
    {   /* 006728d2 NEG EDI */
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
    s3_instruction(c, 0x006728d4u, 2u, 0xff1bull, 0x0ull);
    {   /* 006728d4 SBB EDI,EDI */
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
    s3_instruction(c, 0x006728d6u, 2u, 0xf823ull, 0x0ull);
    {   /* 006728d6 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006728d8u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 006728d8 MOV EAX,EDX */
    s3_instruction(c, 0x006728dau, 3u, 0xf0c283ull, 0x0ull);
    {   /* 006728da ADD EDX,-0x10 */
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
    s3_instruction(c, 0x006728ddu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006728dd NEG EAX */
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
    s3_instruction(c, 0x006728dfu, 2u, 0xc01bull, 0x0ull);
    {   /* 006728df SBB EAX,EAX */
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
    s3_instruction(c, 0x006728e1u, 2u, 0xc223ull, 0x0ull);
    {   /* 006728e1 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006728e3u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 006728e3 MOV dword ptr [EAX + 0x8],EDI */
L_006728e6: ;
    s3_instruction(c, 0x006728e6u, 3u, 0x849ffull, 0x0ull);
    {   /* 006728e6 DEC dword ptr [ECX + 0x8] */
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
    s3_instruction(c, 0x006728e9u, 1u, 0x56ull, 0x0ull);
    {   /* 006728e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006728eau, 5u, 0xffd9043fe8ull, 0x0ull);
    {   /* 006728ea CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x6728efu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x006728efu);
    s3_instruction(c, 0x006728efu, 1u, 0x59ull, 0x0ull);
    {   /* 006728ef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006728f0u, 1u, 0x5full, 0x0ull);
    {   /* 006728f0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006728f1u, 1u, 0x5eull, 0x0ull);
    {   /* 006728f1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006728f2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006728f2 RET 0x4 */
}
void fn_006728f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006728f5u, 3u, 0x8518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x8u));  /* 006728f5 MOV EDX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x006728f8u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 006728f8 MOV EAX,EDX */
    s3_instruction(c, 0x006728fau, 1u, 0x56ull, 0x0ull);
    {   /* 006728fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006728fbu, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 006728fb MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x006728ffu, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 006728ff SHR EAX,0x1 */
    s3_instruction(c, 0x00672901u, 2u, 0xf03bull, 0x0ull);
    {   /* 00672901 CMP ESI,EAX */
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
    s3_instruction(c, 0x00672903u, 2u, 0x1f76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00672924; }  /* 00672903 JBE 0x672924 */
    s3_instruction(c, 0x00672905u, 3u, 0x10418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x10u));  /* 00672905 MOV EAX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x00672908u, 3u, 0xff4a8dull, 0x0ull);
    c->r[1] = (c->r[2] + 0xffffffffu);  /* 00672908 LEA ECX,dword ptr [EDX + -0x1] */
L_0067290b: ;
    s3_instruction(c, 0x0067290bu, 2u, 0xce3bull, 0x0ull);
    {   /* 0067290b CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067290du, 2u, 0x3576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00672944; }  /* 0067290d JBE 0x672944 */
    s3_instruction(c, 0x0067290fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0067290f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672911u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00672944; }  /* 00672911 JE 0x672944 */
    s3_instruction(c, 0x00672913u, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 00672913 MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x00672916u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00672916 MOV EDX,EAX */
    s3_instruction(c, 0x00672918u, 1u, 0x49ull, 0x0ull);
    {   /* 00672918 DEC ECX */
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
    s3_instruction(c, 0x00672919u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00672919 ADD EAX,0x10 */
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
    s3_instruction(c, 0x0067291cu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0067291c NEG EDX */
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
    s3_instruction(c, 0x0067291eu, 2u, 0xd21bull, 0x0ull);
    {   /* 0067291e SBB EDX,EDX */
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
    s3_instruction(c, 0x00672920u, 2u, 0xc223ull, 0x0ull);
    {   /* 00672920 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672922u, 2u, 0xe7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0067290b;  /* 00672922 JMP 0x67290b */
L_00672924: ;
    s3_instruction(c, 0x00672924u, 3u, 0xc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xcu));  /* 00672924 MOV EAX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x00672927u, 2u, 0xc933ull, 0x0ull);
    {   /* 00672927 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672929u, 2u, 0xf685ull, 0x0ull);
    {   /* 00672929 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067292bu, 2u, 0x1776ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00672944; }  /* 0067292b JBE 0x672944 */
L_0067292d: ;
    s3_instruction(c, 0x0067292du, 2u, 0xc085ull, 0x0ull);
    {   /* 0067292d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067292fu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00672944; }  /* 0067292f JE 0x672944 */
    s3_instruction(c, 0x00672931u, 3u, 0xf4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff4u));  /* 00672931 MOV EAX,dword ptr [EAX + -0xc] */
    s3_instruction(c, 0x00672934u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00672934 MOV EDX,EAX */
    s3_instruction(c, 0x00672936u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00672936 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00672939u, 1u, 0x41ull, 0x0ull);
    {   /* 00672939 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067293au, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0067293a NEG EDX */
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
    s3_instruction(c, 0x0067293cu, 2u, 0xd21bull, 0x0ull);
    {   /* 0067293c SBB EDX,EDX */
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
    s3_instruction(c, 0x0067293eu, 2u, 0xc223ull, 0x0ull);
    {   /* 0067293e AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672940u, 2u, 0xce3bull, 0x0ull);
    {   /* 00672940 CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672942u, 2u, 0xe972ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0067292d; }  /* 00672942 JB 0x67292d */
L_00672944: ;
    s3_instruction(c, 0x00672944u, 1u, 0x5eull, 0x0ull);
    {   /* 00672944 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00672945u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00672945 RET 0x4 */
}
void fn_006729b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006729b6u, 1u, 0x56ull, 0x0ull);
    {   /* 006729b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006729b7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006729b7 MOV ESI,ECX */
    s3_instruction(c, 0x006729b9u, 4u, 0x47e83ull, 0x0ull);
    {   /* 006729b9 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x006729bdu, 1u, 0x57ull, 0x0ull);
    {   /* 006729bd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006729beu, 2u, 0x5d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00672a1d; }  /* 006729be JE 0x672a1d */
    s3_instruction(c, 0x006729c0u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 006729c0 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006729c4u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006729c4 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006729c6u, 2u, 0x56aull, 0x0ull);
    {   /* 006729c6 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006729c8u, 1u, 0x50ull, 0x0ull);
    {   /* 006729c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006729c9u, 5u, 0x3ee636e8ull, 0x0ull);
    {   /* 006729c9 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x6729ceu);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x006729ceu);
    s3_instruction(c, 0x006729ceu, 2u, 0xd233ull, 0x0ull);
    {   /* 006729ce XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006729d0u, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x6729d0u);  /* 006729d0 DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006729d3u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006729d3 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006729d6u, 1u, 0x59ull, 0x0ull);
    {   /* 006729d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006729d7u, 1u, 0x59ull, 0x0ull);
    {   /* 006729d7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006729d8u, 3u, 0x900c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[2] * 4u));  /* 006729d8 MOV ECX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x006729dbu, 2u, 0xc985ull, 0x0ull);
    {   /* 006729db TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006729ddu, 3u, 0x90048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[2] * 4u);  /* 006729dd LEA EAX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x006729e0u, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00672a1d; }  /* 006729e0 JE 0x672a1d */
    s3_instruction(c, 0x006729e2u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 006729e2 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x006729e4u, 3u, 0x87939ull, 0x0ull);
    {   /* 006729e4 CMP dword ptr [ECX + 0x8],EDI */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    s3_instruction(c, 0x006729e7u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006729f0; }  /* 006729e7 JNE 0x6729f0 */
    s3_instruction(c, 0x006729e9u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 006729e9 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x006729ecu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 006729ec MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x006729eeu, 2u, 0x1bebull, 0x0ull);
    goto L_00672a0b;  /* 006729ee JMP 0x672a0b */
L_006729f0: ;
    s3_instruction(c, 0x006729f0u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 006729f0 MOV EAX,dword ptr [ECX + 0x4] */
L_006729f3: ;
    s3_instruction(c, 0x006729f3u, 2u, 0xc085ull, 0x0ull);
    {   /* 006729f3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006729f5u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00672a1d; }  /* 006729f5 JE 0x672a1d */
    s3_instruction(c, 0x006729f7u, 3u, 0x87839ull, 0x0ull);
    {   /* 006729f7 CMP dword ptr [EAX + 0x8],EDI */
        uint32_t ad_ = (c->r[0] + 0x8u);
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
    s3_instruction(c, 0x006729fau, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00672a03; }  /* 006729fa JE 0x672a03 */
    s3_instruction(c, 0x006729fcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006729fc MOV ECX,EAX */
    s3_instruction(c, 0x006729feu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 006729fe MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00672a01u, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006729f3;  /* 00672a01 JMP 0x6729f3 */
L_00672a03: ;
    s3_instruction(c, 0x00672a03u, 3u, 0x4508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 00672a03 MOV EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00672a06u, 3u, 0x45189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 00672a06 MOV dword ptr [ECX + 0x4],EDX */
    s3_instruction(c, 0x00672a09u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00672a09 MOV ECX,EAX */
L_00672a0b: ;
    s3_instruction(c, 0x00672a0bu, 2u, 0xc985ull, 0x0ull);
    {   /* 00672a0b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672a0du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00672a15; }  /* 00672a0d JE 0x672a15 */
    s3_instruction(c, 0x00672a0fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00672a0f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00672a11u, 2u, 0x16aull, 0x0ull);
    {   /* 00672a11 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672a13u, 2u, 0x10ffull, 0x0ull);
    {   /* 00672a13 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x672a15u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00672a15u);
L_00672a15: ;
    s3_instruction(c, 0x00672a15u, 3u, 0xc4effull, 0x0ull);
    {   /* 00672a15 DEC dword ptr [ESI + 0xc] */
        uint32_t ad_ = (c->r[6] + 0xcu);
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
    s3_instruction(c, 0x00672a18u, 2u, 0x16aull, 0x0ull);
    {   /* 00672a18 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672a1au, 1u, 0x58ull, 0x0ull);
    {   /* 00672a1a POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00672a1bu, 2u, 0x2ebull, 0x0ull);
    goto L_00672a1f;  /* 00672a1b JMP 0x672a1f */
L_00672a1d: ;
    s3_instruction(c, 0x00672a1du, 2u, 0xc033ull, 0x0ull);
    {   /* 00672a1d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00672a1f: ;
    s3_instruction(c, 0x00672a1fu, 1u, 0x5full, 0x0ull);
    {   /* 00672a1f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00672a20u, 1u, 0x5eull, 0x0ull);
    {   /* 00672a20 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00672a21u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00672a21 RET 0x4 */
}
void fn_00672a24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00672a24u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00672a24 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00672a28u, 1u, 0x53ull, 0x0ull);
    {   /* 00672a28 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672a29u, 2u, 0x188bull, 0x0ull);
    c->r[3] = rd32(c->r[0]);  /* 00672a29 MOV EBX,dword ptr [EAX] */
    s3_instruction(c, 0x00672a2bu, 1u, 0x57ull, 0x0ull);
    {   /* 00672a2b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672a2cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00672a2c MOV EDI,ECX */
    s3_instruction(c, 0x00672a2eu, 3u, 0x44b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 00672a2e MOV ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00672a31u, 2u, 0xc985ull, 0x0ull);
    {   /* 00672a31 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672a33u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00672a39; }  /* 00672a33 JE 0x672a39 */
    s3_instruction(c, 0x00672a35u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00672a35 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00672a37u, 2u, 0x39ebull, 0x0ull);
    goto L_00672a72;  /* 00672a37 JMP 0x672a72 */
L_00672a39: ;
    s3_instruction(c, 0x00672a39u, 3u, 0x2083ull, 0x0ull);
    {   /* 00672a39 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672a3cu, 3u, 0x8438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 00672a3c MOV EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x00672a3fu, 1u, 0x56ull, 0x0ull);
    {   /* 00672a3f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672a40u, 3u, 0x8778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x8u));  /* 00672a40 MOV ESI,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00672a43u, 2u, 0x56aull, 0x0ull);
    {   /* 00672a43 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672a45u, 1u, 0x50ull, 0x0ull);
    {   /* 00672a45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672a46u, 5u, 0x3ee5b9e8ull, 0x0ull);
    {   /* 00672a46 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x672a4bu);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x00672a4bu);
    s3_instruction(c, 0x00672a4bu, 2u, 0xd233ull, 0x0ull);
    {   /* 00672a4b XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672a4du, 2u, 0xf6f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[6]), 0x672a4du);  /* 00672a4d DIV ESI */
    s3_instruction(c, 0x00672a4fu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00672a4f MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00672a52u, 1u, 0x59ull, 0x0ull);
    {   /* 00672a52 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00672a53u, 1u, 0x59ull, 0x0ull);
    {   /* 00672a53 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00672a54u, 4u, 0x4904c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[2] * 4u + 0x4u);  /* 00672a54 LEA ECX,dword ptr [EAX + EDX*0x4 + 0x4] */
    s3_instruction(c, 0x00672a58u, 3u, 0xb0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] * 4u);  /* 00672a58 LEA EAX,dword ptr [EAX + ESI*0x4] */
    s3_instruction(c, 0x00672a5bu, 1u, 0x5eull, 0x0ull);
    {   /* 00672a5b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00672a5c: ;
    s3_instruction(c, 0x00672a5cu, 2u, 0xc83bull, 0x0ull);
    {   /* 00672a5c CMP ECX,EAX */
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
    s3_instruction(c, 0x00672a5eu, 2u, 0x1273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00672a72; }  /* 00672a5e JAE 0x672a72 */
    s3_instruction(c, 0x00672a60u, 3u, 0x3983ull, 0x0ull);
    {   /* 00672a60 CMP dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x00672a63u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00672a6a; }  /* 00672a63 JNE 0x672a6a */
    s3_instruction(c, 0x00672a65u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00672a65 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00672a68u, 2u, 0xf2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00672a5c;  /* 00672a68 JMP 0x672a5c */
L_00672a6a: ;
    s3_instruction(c, 0x00672a6au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00672a6a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00672a6cu, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 00672a6c MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00672a70u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00672a70 MOV dword ptr [ECX],EAX */
L_00672a72: ;
    s3_instruction(c, 0x00672a72u, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 00672a72 MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00672a76u, 2u, 0xc085ull, 0x0ull);
    {   /* 00672a76 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672a78u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00672a7f; }  /* 00672a78 JE 0x672a7f */
    s3_instruction(c, 0x00672a7au, 3u, 0xc4b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xcu));  /* 00672a7a MOV ECX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x00672a7du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00672a7d MOV dword ptr [EAX],ECX */
L_00672a7f: ;
    s3_instruction(c, 0x00672a7fu, 1u, 0x5full, 0x0ull);
    {   /* 00672a7f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00672a80u, 3u, 0x8438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x8u);  /* 00672a80 LEA EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x00672a83u, 1u, 0x5bull, 0x0ull);
    {   /* 00672a83 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00672a84u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00672a84 RET 0x8 */
}
void fn_00672a87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00672a87u, 1u, 0x56ull, 0x0ull);
    {   /* 00672a87 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672a88u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00672a88 MOV ESI,ECX */
    s3_instruction(c, 0x00672a8au, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00672a8a MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00672a8du, 2u, 0xc085ull, 0x0ull);
    {   /* 00672a8d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672a8fu, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00672ab3; }  /* 00672a8f JE 0x672ab3 */
    s3_instruction(c, 0x00672a91u, 1u, 0x57ull, 0x0ull);
    {   /* 00672a91 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00672a92: ;
    s3_instruction(c, 0x00672a92u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 00672a92 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00672a95u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00672a95 NEG EAX */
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
    s3_instruction(c, 0x00672a97u, 2u, 0xc01bull, 0x0ull);
    {   /* 00672a97 SBB EAX,EAX */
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
    s3_instruction(c, 0x00672a99u, 2u, 0xc123ull, 0x0ull);
    {   /* 00672a99 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672a9bu, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00672a9b MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00672a9eu, 1u, 0x50ull, 0x0ull);
    {   /* 00672a9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672a9fu, 5u, 0xffd9028ae8ull, 0x0ull);
    {   /* 00672a9f CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x672aa4u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00672aa4u);
    s3_instruction(c, 0x00672aa4u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00672aa4 MOV EAX,EDI */
    s3_instruction(c, 0x00672aa6u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00672aa6 ADD EDI,0x10 */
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
    s3_instruction(c, 0x00672aa9u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00672aa9 NEG EAX */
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
    s3_instruction(c, 0x00672aabu, 2u, 0xc01bull, 0x0ull);
    {   /* 00672aab SBB EAX,EAX */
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
    s3_instruction(c, 0x00672aadu, 2u, 0xc723ull, 0x0ull);
    {   /* 00672aad AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672aafu, 1u, 0x59ull, 0x0ull);
    {   /* 00672aaf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00672ab0u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00672a92; }  /* 00672ab0 JNE 0x672a92 */
    s3_instruction(c, 0x00672ab2u, 1u, 0x5full, 0x0ull);
    {   /* 00672ab2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00672ab3: ;
    s3_instruction(c, 0x00672ab3u, 4u, 0x106683ull, 0x0ull);
    {   /* 00672ab3 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672ab7u, 4u, 0xc6683ull, 0x0ull);
    {   /* 00672ab7 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672abbu, 4u, 0x86683ull, 0x0ull);
    {   /* 00672abb AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672abfu, 1u, 0x5eull, 0x0ull);
    {   /* 00672abf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00672ac0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00672ac0 RET */
}
void fn_00672ac1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00672ac1u, 1u, 0x55ull, 0x0ull);
    {   /* 00672ac1 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672ac2u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00672ac2 MOV EBP,ESP */
    s3_instruction(c, 0x00672ac4u, 1u, 0x51ull, 0x0ull);
    {   /* 00672ac4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672ac5u, 1u, 0x51ull, 0x0ull);
    {   /* 00672ac5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672ac6u, 1u, 0x53ull, 0x0ull);
    {   /* 00672ac6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672ac7u, 1u, 0x56ull, 0x0ull);
    {   /* 00672ac7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672ac8u, 1u, 0x57ull, 0x0ull);
    {   /* 00672ac8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672ac9u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00672ac9 MOV EDI,ECX */
    s3_instruction(c, 0x00672acbu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00672acb MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00672acdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00672acd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672acfu, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 00672acf MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x00672ad2u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00672ad9; }  /* 00672ad2 JNE 0x672ad9 */
    s3_instruction(c, 0x00672ad4u, 3u, 0xfc4521ull, 0x0ull);
    {   /* 00672ad4 AND dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672ad7u, 2u, 0x6ebull, 0x0ull);
    goto L_00672adf;  /* 00672ad7 JMP 0x672adf */
L_00672ad9: ;
    s3_instruction(c, 0x00672ad9u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00672ad9 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00672adcu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00672adc MOV dword ptr [EBP + -0x4],EAX */
L_00672adf: ;
    s3_instruction(c, 0x00672adfu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00672adf MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00672ae2u, 3u, 0xfffe83ull, 0x0ull);
    {   /* 00672ae2 CMP ESI,-0x1 */
        uint32_t a_ = c->r[6], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672ae5u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00672aea; }  /* 00672ae5 JNE 0x672aea */
    s3_instruction(c, 0x00672ae7u, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 00672ae7 MOV ESI,dword ptr [EBP + -0x4] */
L_00672aea: ;
    s3_instruction(c, 0x00672aeau, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 00672aea LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x00672aedu, 1u, 0x50ull, 0x0ull);
    {   /* 00672aed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672aeeu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00672aee MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00672af1u, 2u, 0x26aull, 0x0ull);
    {   /* 00672af1 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672af3u, 1u, 0x40ull, 0x0ull);
    {   /* 00672af3 INC EAX */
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
    s3_instruction(c, 0x00672af4u, 1u, 0x50ull, 0x0ull);
    {   /* 00672af4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672af5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00672af5 MOV ECX,EDI */
    s3_instruction(c, 0x00672af7u, 5u, 0x2c5ae8ull, 0x0ull);
    {   /* 00672af7 CALL 0x675756 */
        c->r[4] -= 4; wr32(c->r[4], 0x672afcu);
        CALL_FN(00675756);
    }
    s3_verify_return(c, 0x00672afcu);
    s3_instruction(c, 0x00672afcu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00672afc MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00672afeu, 2u, 0xde8bull, 0x0ull);
    c->r[3] = c->r[6];  /* 00672afe MOV EBX,ESI */
    s3_instruction(c, 0x00672b00u, 7u, 0x4b53c8dull, 0x0ull);
    c->r[7] = (c->r[6] * 4u + 0x4u);  /* 00672b00 LEA EDI,dword ptr [ESI*0x4 + 0x4] */
    s3_instruction(c, 0x00672b07u, 6u, 0x3ffffffff669ull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x3fffffffu);  /* 00672b07 IMUL ESI,ESI,0x3fffffff */
    s3_instruction(c, 0x00672b0du, 3u, 0xfc7503ull, 0x0ull);
    {   /* 00672b0d ADD ESI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xfffffffcu));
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
    s3_instruction(c, 0x00672b10u, 3u, 0x2e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x2u);  /* 00672b10 SHL EBX,0x2 */
    s3_instruction(c, 0x00672b13u, 3u, 0x2e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x2u);  /* 00672b13 SHL ESI,0x2 */
    s3_instruction(c, 0x00672b16u, 3u, 0x30c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[0]);  /* 00672b16 LEA ECX,dword ptr [EBX + EAX*0x1] */
    s3_instruction(c, 0x00672b19u, 1u, 0x56ull, 0x0ull);
    {   /* 00672b19 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672b1au, 1u, 0x51ull, 0x0ull);
    {   /* 00672b1a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672b1bu, 2u, 0xc703ull, 0x0ull);
    {   /* 00672b1b ADD EAX,EDI */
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
    s3_instruction(c, 0x00672b1du, 1u, 0x50ull, 0x0ull);
    {   /* 00672b1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672b1eu, 5u, 0x3eea2de8ull, 0x0ull);
    {   /* 00672b1e CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x672b23u);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x00672b23u);
    s3_instruction(c, 0x00672b23u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 00672b23 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00672b26u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00672b26 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00672b28u, 3u, 0x7348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[0]);  /* 00672b28 LEA ESI,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x00672b2bu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00672b2b ADD ESP,0xc */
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
    s3_instruction(c, 0x00672b2eu, 3u, 0x33c8dull, 0x0ull);
    c->r[7] = (c->r[3] + c->r[0]);  /* 00672b2e LEA EDI,dword ptr [EBX + EAX*0x1] */
L_00672b31: ;
    s3_instruction(c, 0x00672b31u, 2u, 0xfe3bull, 0x0ull);
    {   /* 00672b31 CMP EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672b33u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00672b43; }  /* 00672b33 JAE 0x672b43 */
    s3_instruction(c, 0x00672b35u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00672b35 MOV EAX,EDI */
    s3_instruction(c, 0x00672b37u, 1u, 0x50ull, 0x0ull);
    {   /* 00672b37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672b38u, 3u, 0x4c783ull, 0x0ull);
    {   /* 00672b38 ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x00672b3bu, 5u, 0xffdabf57e8ull, 0x0ull);
    {   /* 00672b3b CALL 0x41ea97 */
        c->r[4] -= 4; wr32(c->r[4], 0x672b40u);
        recomp_call(c, 0x41ea97u);
    }
    s3_verify_return(c, 0x00672b40u);
    s3_instruction(c, 0x00672b40u, 1u, 0x59ull, 0x0ull);
    {   /* 00672b40 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00672b41u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00672b31;  /* 00672b41 JMP 0x672b31 */
L_00672b43: ;
    s3_instruction(c, 0x00672b43u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 00672b43 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00672b46u, 1u, 0x5full, 0x0ull);
    {   /* 00672b46 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00672b47u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00672b47 MOV EAX,EBX */
    s3_instruction(c, 0x00672b49u, 2u, 0x103ull, 0x0ull);
    {   /* 00672b49 ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x00672b4bu, 1u, 0x5eull, 0x0ull);
    {   /* 00672b4b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00672b4cu, 1u, 0x5bull, 0x0ull);
    {   /* 00672b4c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00672b4du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00672b4d LEAVE */
    s3_instruction(c, 0x00672b4eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00672b4e RET 0x4 */
}
void fn_00672cdb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00672cdbu, 1u, 0x56ull, 0x0ull);
    {   /* 00672cdb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672cdcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00672cdc MOV ESI,ECX */
    s3_instruction(c, 0x00672cdeu, 2u, 0x6aull, 0x0ull);
    {   /* 00672cde PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672ce0u, 3u, 0x1076ffull, 0x0ull);
    {   /* 00672ce0 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672ce3u, 5u, 0x2bb1e8ull, 0x0ull);
    {   /* 00672ce3 CALL 0x675899 */
        c->r[4] -= 4; wr32(c->r[4], 0x672ce8u);
        CALL_FN(00675899);
    }
    s3_verify_return(c, 0x00672ce8u);
    s3_instruction(c, 0x00672ce8u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00672ce8 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00672cebu, 2u, 0xc985ull, 0x0ull);
    {   /* 00672ceb TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672cedu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00672cf4; }  /* 00672ced JNE 0x672cf4 */
    s3_instruction(c, 0x00672cefu, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 00672cef MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x00672cf2u, 2u, 0x20ebull, 0x0ull);
    goto L_00672d14;  /* 00672cf2 JMP 0x672d14 */
L_00672cf4: ;
    s3_instruction(c, 0x00672cf4u, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 00672cf4 LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00672cf7u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00672cf7 NEG EAX */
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
    s3_instruction(c, 0x00672cf9u, 2u, 0xc01bull, 0x0ull);
    {   /* 00672cf9 SBB EAX,EAX */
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
    s3_instruction(c, 0x00672cfbu, 2u, 0xc223ull, 0x0ull);
    {   /* 00672cfb AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672cfdu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00672cfd MOV EDX,ECX */
    s3_instruction(c, 0x00672cffu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 00672cff ADD ECX,-0x10 */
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
    s3_instruction(c, 0x00672d02u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00672d02 NEG EDX */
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
    s3_instruction(c, 0x00672d04u, 2u, 0xd21bull, 0x0ull);
    {   /* 00672d04 SBB EDX,EDX */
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
    s3_instruction(c, 0x00672d06u, 2u, 0xd123ull, 0x0ull);
    {   /* 00672d06 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672d08u, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 00672d08 MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x00672d0bu, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 00672d0b LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00672d0eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00672d0e NEG EAX */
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
    s3_instruction(c, 0x00672d10u, 2u, 0xc01bull, 0x0ull);
    {   /* 00672d10 SBB EAX,EAX */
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
    s3_instruction(c, 0x00672d12u, 2u, 0xc123ull, 0x0ull);
    {   /* 00672d12 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00672d14: ;
    s3_instruction(c, 0x00672d14u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 00672d14 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x00672d17u, 1u, 0x5eull, 0x0ull);
    {   /* 00672d17 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00672d18u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00672d18 RET */
}
void fn_00672e65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00672e65u, 1u, 0x56ull, 0x0ull);
    {   /* 00672e65 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672e66u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00672e66 MOV ESI,ECX */
    s3_instruction(c, 0x00672e68u, 2u, 0x6aull, 0x0ull);
    {   /* 00672e68 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672e6au, 3u, 0x1076ffull, 0x0ull);
    {   /* 00672e6a PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672e6du, 5u, 0x2a66e8ull, 0x0ull);
    {   /* 00672e6d CALL 0x6758d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x672e72u);
        CALL_FN(006758d8);
    }
    s3_verify_return(c, 0x00672e72u);
    s3_instruction(c, 0x00672e72u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00672e72 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00672e75u, 2u, 0xc985ull, 0x0ull);
    {   /* 00672e75 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672e77u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00672e7e; }  /* 00672e77 JNE 0x672e7e */
    s3_instruction(c, 0x00672e79u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 00672e79 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x00672e7cu, 2u, 0x20ebull, 0x0ull);
    goto L_00672e9e;  /* 00672e7c JMP 0x672e9e */
L_00672e7e: ;
    s3_instruction(c, 0x00672e7eu, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 00672e7e LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00672e81u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00672e81 NEG EAX */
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
    s3_instruction(c, 0x00672e83u, 2u, 0xc01bull, 0x0ull);
    {   /* 00672e83 SBB EAX,EAX */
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
    s3_instruction(c, 0x00672e85u, 2u, 0xc223ull, 0x0ull);
    {   /* 00672e85 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672e87u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00672e87 MOV EDX,ECX */
    s3_instruction(c, 0x00672e89u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 00672e89 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x00672e8cu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00672e8c NEG EDX */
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
    s3_instruction(c, 0x00672e8eu, 2u, 0xd21bull, 0x0ull);
    {   /* 00672e8e SBB EDX,EDX */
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
    s3_instruction(c, 0x00672e90u, 2u, 0xd123ull, 0x0ull);
    {   /* 00672e90 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00672e92u, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 00672e92 MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x00672e95u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 00672e95 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00672e98u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00672e98 NEG EAX */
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
    s3_instruction(c, 0x00672e9au, 2u, 0xc01bull, 0x0ull);
    {   /* 00672e9a SBB EAX,EAX */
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
    s3_instruction(c, 0x00672e9cu, 2u, 0xc123ull, 0x0ull);
    {   /* 00672e9c AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00672e9e: ;
    s3_instruction(c, 0x00672e9eu, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 00672e9e MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x00672ea1u, 1u, 0x5eull, 0x0ull);
    {   /* 00672ea1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00672ea2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00672ea2 RET */
}
void fn_00672fef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00672fefu, 1u, 0x56ull, 0x0ull);
    {   /* 00672fef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672ff0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00672ff0 MOV ESI,ECX */
    s3_instruction(c, 0x00672ff2u, 3u, 0xc76ffull, 0x0ull);
    {   /* 00672ff2 PUSH dword ptr [ESI + 0xc] */
        uint32_t v_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672ff5u, 2u, 0x6aull, 0x0ull);
    {   /* 00672ff5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00672ff7u, 5u, 0xffe40d01e8ull, 0x0ull);
    {   /* 00672ff7 CALL 0x4b3cfd */
        c->r[4] -= 4; wr32(c->r[4], 0x672ffcu);
        recomp_call(c, 0x4b3cfdu);
    }
    s3_verify_return(c, 0x00672ffcu);
    s3_instruction(c, 0x00672ffcu, 4u, 0x107e83ull, 0x0ull);
    {   /* 00672ffc CMP dword ptr [ESI + 0x10],0x0 */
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
    s3_instruction(c, 0x00673000u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0067300a; }  /* 00673000 JNE 0x67300a */
    s3_instruction(c, 0x00673002u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 00673002 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x00673005u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 00673005 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x00673008u, 1u, 0x5eull, 0x0ull);
    {   /* 00673008 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00673009u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00673009 RET */
L_0067300a: ;
    s3_instruction(c, 0x0067300au, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 0067300a MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0067300du, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 0067300d LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00673010u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00673010 NEG EAX */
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
    s3_instruction(c, 0x00673012u, 2u, 0xc01bull, 0x0ull);
    {   /* 00673012 SBB EAX,EAX */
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
    s3_instruction(c, 0x00673014u, 2u, 0xc223ull, 0x0ull);
    {   /* 00673014 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673016u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00673016 MOV EDX,ECX */
    s3_instruction(c, 0x00673018u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 00673018 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x0067301bu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0067301b NEG EDX */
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
    s3_instruction(c, 0x0067301du, 2u, 0xd21bull, 0x0ull);
    {   /* 0067301d SBB EDX,EDX */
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
    s3_instruction(c, 0x0067301fu, 2u, 0xd123ull, 0x0ull);
    {   /* 0067301f AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673021u, 3u, 0x84289ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[0]));  /* 00673021 MOV dword ptr [EDX + 0x8],EAX */
    s3_instruction(c, 0x00673024u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 00673024 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00673027u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00673027 NEG EAX */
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
    s3_instruction(c, 0x00673029u, 2u, 0xc01bull, 0x0ull);
    {   /* 00673029 SBB EAX,EAX */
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
    s3_instruction(c, 0x0067302bu, 2u, 0xc123ull, 0x0ull);
    {   /* 0067302b AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067302du, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0067302d MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x00673030u, 1u, 0x5eull, 0x0ull);
    {   /* 00673030 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00673031u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00673031 RET */
}
void fn_00673032(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00673032u, 1u, 0x53ull, 0x0ull);
    {   /* 00673032 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00673033u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00673033 MOV EBX,ECX */
    s3_instruction(c, 0x00673035u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00673035 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00673037u, 2u, 0xc085ull, 0x0ull);
    {   /* 00673037 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673039u, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067306e; }  /* 00673039 JE 0x67306e */
    s3_instruction(c, 0x0067303bu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 0067303b MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0067303eu, 1u, 0x56ull, 0x0ull);
    {   /* 0067303e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067303fu, 3u, 0x890c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[1] * 4u);  /* 0067303f LEA ECX,dword ptr [ECX + ECX*0x4] */
    s3_instruction(c, 0x00673042u, 1u, 0x57ull, 0x0ull);
    {   /* 00673042 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00673043u, 3u, 0x883c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[1] * 4u);  /* 00673043 LEA EDI,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x00673046u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00673046 MOV ESI,EAX */
L_00673048: ;
    s3_instruction(c, 0x00673048u, 2u, 0xf73bull, 0x0ull);
    {   /* 00673048 CMP ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067304au, 2u, 0xd73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00673059; }  /* 0067304a JAE 0x673059 */
    s3_instruction(c, 0x0067304cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0067304c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0067304eu, 2u, 0x6aull, 0x0ull);
    {   /* 0067304e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00673050u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00673050 MOV ECX,ESI */
    s3_instruction(c, 0x00673052u, 2u, 0x10ffull, 0x0ull);
    {   /* 00673052 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x673054u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00673054u);
    s3_instruction(c, 0x00673054u, 3u, 0x14c683ull, 0x0ull);
    {   /* 00673054 ADD ESI,0x14 */
        uint32_t a_ = c->r[6], b_ = 0x14u;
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
    s3_instruction(c, 0x00673057u, 2u, 0xefebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00673048;  /* 00673057 JMP 0x673048 */
L_00673059: ;
    s3_instruction(c, 0x00673059u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00673059 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0067305bu, 3u, 0x4e883ull, 0x0ull);
    {   /* 0067305b SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x0067305eu, 1u, 0x50ull, 0x0ull);
    {   /* 0067305e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067305fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0067305f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00673064u, 5u, 0xffd90184e8ull, 0x0ull);
    {   /* 00673064 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x673069u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00673069u);
    s3_instruction(c, 0x00673069u, 3u, 0x2383ull, 0x0ull);
    {   /* 00673069 AND dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067306cu, 1u, 0x5full, 0x0ull);
    {   /* 0067306c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0067306du, 1u, 0x5eull, 0x0ull);
    {   /* 0067306d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_0067306e: ;
    s3_instruction(c, 0x0067306eu, 1u, 0x5bull, 0x0ull);
    {   /* 0067306e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0067306fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0067306f RET */
}
static void body_00673070(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6730bdu: goto L_006730bd;
    default: break;
    }
    s3_instruction(c, 0x00673070u, 1u, 0x53ull, 0x0ull);
    {   /* 00673070 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00673071u, 1u, 0x57ull, 0x0ull);
    {   /* 00673071 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00673072u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00673072 MOV EBX,ECX */
    s3_instruction(c, 0x00673074u, 5u, 0xffffffb9e8ull, 0x0ull);
    {   /* 00673074 CALL 0x673032 */
        c->r[4] -= 4; wr32(c->r[4], 0x673079u);
        CALL_FN(00673032);
    }
    s3_verify_return(c, 0x00673079u);
    s3_instruction(c, 0x00673079u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00673079 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0067307du, 2u, 0xff85ull, 0x0ull);
    {   /* 0067307d TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067307fu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00673085; }  /* 0067307f JNE 0x673085 */
    s3_instruction(c, 0x00673081u, 2u, 0xc033ull, 0x0ull);
    {   /* 00673081 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673083u, 2u, 0x38ebull, 0x0ull);
    goto L_006730bd;  /* 00673083 JMP 0x6730bd */
L_00673085: ;
    s3_instruction(c, 0x00673085u, 1u, 0x56ull, 0x0ull);
    {   /* 00673085 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00673086u, 3u, 0xbf348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[7] * 4u);  /* 00673086 LEA ESI,dword ptr [EDI + EDI*0x4] */
    s3_instruction(c, 0x00673089u, 3u, 0x2e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x2u);  /* 00673089 SHL ESI,0x2 */
    s3_instruction(c, 0x0067308cu, 3u, 0x4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x4u);  /* 0067308c LEA EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0067308fu, 1u, 0x50ull, 0x0ull);
    {   /* 0067308f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00673090u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00673090 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00673095u, 5u, 0xffd8ffcbe8ull, 0x0ull);
    {   /* 00673095 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x67309au);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0067309au);
    TAIL_FN2(0067309a); return;
L_006730bd: ;
    s3_instruction(c, 0x006730bdu, 1u, 0x5full, 0x0ull);
    {   /* 006730bd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006730beu, 1u, 0x5bull, 0x0ull);
    {   /* 006730be POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006730bfu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006730bf RET 0x8 */
}
void fn_00673070(X86 *RECOMP_CTX c) { body_00673070(c, 0u); }
void fn_006730bd(X86 *RECOMP_CTX c) { body_00673070(c, 0x6730bdu); }
void fn_0067309a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067309au, 3u, 0x4c083ull, 0x0ull);
    {   /* 0067309a ADD EAX,0x4 */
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
    s3_instruction(c, 0x0067309du, 2u, 0x389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[0]));  /* 0067309d MOV dword ptr [EBX],EAX */
    s3_instruction(c, 0x0067309fu, 3u, 0xfc7889ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0067309f MOV dword ptr [EAX + -0x4],EDI */
    s3_instruction(c, 0x006730a2u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006730a2 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006730a4u, 2u, 0xf003ull, 0x0ull);
    {   /* 006730a4 ADD ESI,EAX */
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
    s3_instruction(c, 0x006730a6u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 006730a6 MOV EDI,EAX */
L_006730a8: ;
    s3_instruction(c, 0x006730a8u, 2u, 0xfe3bull, 0x0ull);
    {   /* 006730a8 CMP EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006730aau, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_006730ba; }  /* 006730aa JAE 0x6730ba */
    s3_instruction(c, 0x006730acu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 006730ac MOV EAX,EDI */
    s3_instruction(c, 0x006730aeu, 1u, 0x50ull, 0x0ull);
    {   /* 006730ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006730afu, 3u, 0x14c783ull, 0x0ull);
    {   /* 006730af ADD EDI,0x14 */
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
    s3_instruction(c, 0x006730b2u, 5u, 0x2b31e8ull, 0x0ull);
    {   /* 006730b2 CALL 0x675be8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6730b7u);
        CALL_FN(00675be8);
    }
    s3_verify_return(c, 0x006730b7u);
    s3_instruction(c, 0x006730b7u, 1u, 0x59ull, 0x0ull);
    {   /* 006730b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006730b8u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006730a8;  /* 006730b8 JMP 0x6730a8 */
L_006730ba: ;
    s3_instruction(c, 0x006730bau, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006730ba MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006730bcu, 1u, 0x5eull, 0x0ull);
    {   /* 006730bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    TAIL_FN(006730bd); return;
}
void fn_0067344e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067344eu, 1u, 0x56ull, 0x0ull);
    {   /* 0067344e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067344fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0067344f MOV ESI,ECX */
    s3_instruction(c, 0x00673451u, 2u, 0x6aull, 0x0ull);
    {   /* 00673451 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00673453u, 3u, 0x1076ffull, 0x0ull);
    {   /* 00673453 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00673456u, 5u, 0x2579e8ull, 0x0ull);
    {   /* 00673456 CALL 0x6759d4 */
        c->r[4] -= 4; wr32(c->r[4], 0x67345bu);
        CALL_FN(006759d4);
    }
    s3_verify_return(c, 0x0067345bu);
    s3_instruction(c, 0x0067345bu, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 0067345b MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0067345eu, 2u, 0xc985ull, 0x0ull);
    {   /* 0067345e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673460u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00673467; }  /* 00673460 JNE 0x673467 */
    s3_instruction(c, 0x00673462u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 00673462 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x00673465u, 2u, 0x20ebull, 0x0ull);
    goto L_00673487;  /* 00673465 JMP 0x673487 */
L_00673467: ;
    s3_instruction(c, 0x00673467u, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 00673467 LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x0067346au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0067346a NEG EAX */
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
    s3_instruction(c, 0x0067346cu, 2u, 0xc01bull, 0x0ull);
    {   /* 0067346c SBB EAX,EAX */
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
    s3_instruction(c, 0x0067346eu, 2u, 0xc223ull, 0x0ull);
    {   /* 0067346e AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673470u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00673470 MOV EDX,ECX */
    s3_instruction(c, 0x00673472u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 00673472 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x00673475u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00673475 NEG EDX */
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
    s3_instruction(c, 0x00673477u, 2u, 0xd21bull, 0x0ull);
    {   /* 00673477 SBB EDX,EDX */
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
    s3_instruction(c, 0x00673479u, 2u, 0xd123ull, 0x0ull);
    {   /* 00673479 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067347bu, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 0067347b MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x0067347eu, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0067347e LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00673481u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00673481 NEG EAX */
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
    s3_instruction(c, 0x00673483u, 2u, 0xc01bull, 0x0ull);
    {   /* 00673483 SBB EAX,EAX */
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
    s3_instruction(c, 0x00673485u, 2u, 0xc123ull, 0x0ull);
    {   /* 00673485 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00673487: ;
    s3_instruction(c, 0x00673487u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 00673487 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x0067348au, 1u, 0x5eull, 0x0ull);
    {   /* 0067348a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0067348bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0067348b RET */
}
static void body_006735d8(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x673642u: goto L_00673642;
    default: break;
    }
    s3_instruction(c, 0x006735d8u, 1u, 0x55ull, 0x0ull);
    {   /* 006735d8 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006735d9u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006735d9 MOV EBP,ESP */
    s3_instruction(c, 0x006735dbu, 1u, 0x53ull, 0x0ull);
    {   /* 006735db PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006735dcu, 1u, 0x56ull, 0x0ull);
    {   /* 006735dc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006735ddu, 1u, 0x57ull, 0x0ull);
    {   /* 006735dd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006735deu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 006735de MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006735e1u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 006735e1 MOV EBX,ECX */
    s3_instruction(c, 0x006735e3u, 2u, 0xdf3bull, 0x0ull);
    {   /* 006735e3 CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006735e5u, 2u, 0x5b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00673642; }  /* 006735e5 JE 0x673642 */
    s3_instruction(c, 0x006735e7u, 5u, 0xffdaaeffe8ull, 0x0ull);
    {   /* 006735e7 CALL 0x41e4eb */
        c->r[4] -= 4; wr32(c->r[4], 0x6735ecu);
        recomp_call(c, 0x41e4ebu);
    }
    s3_verify_return(c, 0x006735ecu);
    s3_instruction(c, 0x006735ecu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006735ec MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006735eeu, 2u, 0xc085ull, 0x0ull);
    {   /* 006735ee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006735f0u, 2u, 0x5074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00673642; }  /* 006735f0 JE 0x673642 */
    s3_instruction(c, 0x006735f2u, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 006735f2 MOV ESI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x006735f5u, 2u, 0xf685ull, 0x0ull);
    {   /* 006735f5 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006735f7u, 2u, 0x4974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00673642; }  /* 006735f7 JE 0x673642 */
    s3_instruction(c, 0x006735f9u, 7u, 0x4b5048dull, 0x0ull);
    c->r[0] = (c->r[6] * 4u + 0x4u);  /* 006735f9 LEA EAX,dword ptr [ESI*0x4 + 0x4] */
    s3_instruction(c, 0x00673600u, 1u, 0x50ull, 0x0ull);
    {   /* 00673600 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00673601u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00673601 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00673606u, 5u, 0xffd8fa5ae8ull, 0x0ull);
    {   /* 00673606 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x67360bu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0067360bu);
    TAIL_FN2(0067360b); return;
L_00673642: ;
    s3_instruction(c, 0x00673642u, 1u, 0x5full, 0x0ull);
    {   /* 00673642 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00673643u, 1u, 0x5eull, 0x0ull);
    {   /* 00673643 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00673644u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00673644 MOV EAX,EBX */
    s3_instruction(c, 0x00673646u, 1u, 0x5bull, 0x0ull);
    {   /* 00673646 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00673647u, 1u, 0x5dull, 0x0ull);
    {   /* 00673647 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00673648u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00673648 RET 0x4 */
}
void fn_006735d8(X86 *RECOMP_CTX c) { body_006735d8(c, 0u); }
void fn_00673642(X86 *RECOMP_CTX c) { body_006735d8(c, 0x673642u); }
void fn_0067360b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067360bu, 3u, 0x4c083ull, 0x0ull);
    {   /* 0067360b ADD EAX,0x4 */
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
    s3_instruction(c, 0x0067360eu, 2u, 0x389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[0]));  /* 0067360e MOV dword ptr [EBX],EAX */
    s3_instruction(c, 0x00673610u, 3u, 0xfc7089ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00673610 MOV dword ptr [EAX + -0x4],ESI */
    s3_instruction(c, 0x00673613u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 00673613 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x00673615u, 3u, 0xb7048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[6] * 4u);  /* 00673615 LEA EAX,dword ptr [EDI + ESI*0x4] */
    s3_instruction(c, 0x00673618u, 2u, 0xf83bull, 0x0ull);
    {   /* 00673618 CMP EDI,EAX */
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
    s3_instruction(c, 0x0067361au, 2u, 0x338bull, 0x0ull);
    c->r[6] = rd32(c->r[3]);  /* 0067361a MOV ESI,dword ptr [EBX] */
    s3_instruction(c, 0x0067361cu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0067361c MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0067361fu, 2u, 0x2173ull, 0x0ull);
    if (!c->eflags_cf) { TAIL_FN(00673642); return; }  /* 0067361f JAE 0x673642 */
L_00673621: ;
    s3_instruction(c, 0x00673621u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00673621 MOV ECX,ESI */
    s3_instruction(c, 0x00673623u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00673623 MOV EAX,EDI */
    s3_instruction(c, 0x00673625u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00673625 ADD ESI,0x4 */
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
    s3_instruction(c, 0x00673628u, 3u, 0x4c783ull, 0x0ull);
    {   /* 00673628 ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x0067362bu, 2u, 0xc985ull, 0x0ull);
    {   /* 0067362b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067362du, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067363d; }  /* 0067362d JE 0x67363d */
    s3_instruction(c, 0x0067362fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0067362f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00673631u, 2u, 0xc085ull, 0x0ull);
    {   /* 00673631 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673633u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00673633 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x00673635u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067363d; }  /* 00673635 JE 0x67363d */
    s3_instruction(c, 0x00673637u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00673637 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00673639u, 1u, 0x50ull, 0x0ull);
    {   /* 00673639 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067363au, 3u, 0x451ffull, 0x0ull);
    {   /* 0067363a CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x67363du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0067363du);
L_0067363d: ;
    s3_instruction(c, 0x0067363du, 3u, 0x87d3bull, 0x0ull);
    {   /* 0067363d CMP EDI,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673640u, 2u, 0xdf72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00673621; }  /* 00673640 JB 0x673621 */
    TAIL_FN(00673642); return;
}
void fn_00673804(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00673804u, 5u, 0xaa21beb8ull, 0x0ull);
    c->r[0] = 0xaa21beu;  /* 00673804 MOV EAX,0xaa21be */
    s3_instruction(c, 0x00673809u, 5u, 0x3ed38ae8ull, 0x0ull);
    {   /* 00673809 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x67380eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0067380eu);
    s3_instruction(c, 0x0067380eu, 1u, 0x51ull, 0x0ull);
    {   /* 0067380e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067380fu, 6u, 0xbf67cc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67ccu);  /* 0067380f MOV ECX,dword ptr [0xbf67cc] */
    s3_instruction(c, 0x00673815u, 5u, 0x237de8ull, 0x0ull);
    {   /* 00673815 CALL 0x675b97 */
        c->r[4] -= 4; wr32(c->r[4], 0x67381au);
        CALL_FN(00675b97);
    }
    s3_verify_return(c, 0x0067381au);
    s3_instruction(c, 0x0067381au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0067381a MOV ECX,EAX */
    s3_instruction(c, 0x0067381cu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0067381c MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0067381fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0067381f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00673821u, 2u, 0xc83bull, 0x0ull);
    {   /* 00673821 CMP ECX,EAX */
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
    s3_instruction(c, 0x00673823u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00673823 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00673826u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067382d; }  /* 00673826 JE 0x67382d */
    s3_instruction(c, 0x00673828u, 5u, 0x1c27e8ull, 0x0ull);
    {   /* 00673828 CALL 0x675454 */
        c->r[4] -= 4; wr32(c->r[4], 0x67382du);
        CALL_FN(00675454);
    }
    s3_verify_return(c, 0x0067382du);
L_0067382d: ;
    s3_instruction(c, 0x0067382du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0067382d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00673830u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00673830 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00673837u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00673837 LEAVE */
    s3_instruction(c, 0x00673838u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00673838 RET */
}
void fn_00675454(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00675454u, 5u, 0xaa21dbb8ull, 0x0ull);
    c->r[0] = 0xaa21dbu;  /* 00675454 MOV EAX,0xaa21db */
    s3_instruction(c, 0x00675459u, 5u, 0x3eb73ae8ull, 0x0ull);
    {   /* 00675459 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x67545eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0067545eu);
    s3_instruction(c, 0x0067545eu, 1u, 0x51ull, 0x0ull);
    {   /* 0067545e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067545fu, 1u, 0x56ull, 0x0ull);
    {   /* 0067545f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00675460u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00675460 MOV ESI,ECX */
    s3_instruction(c, 0x00675462u, 2u, 0xc6aull, 0x0ull);
    {   /* 00675462 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00675464u, 2u, 0x6aull, 0x0ull);
    {   /* 00675464 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00675466u, 1u, 0x56ull, 0x0ull);
    {   /* 00675466 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00675467u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00675467 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0067546au, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0067546a MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00675470u, 5u, 0x3ebbcbe8ull, 0x0ull);
    {   /* 00675470 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x675475u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00675475u);
    s3_instruction(c, 0x00675475u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00675475 ADD ESP,0xc */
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
    s3_instruction(c, 0x00675478u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00675478 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067547cu, 7u, 0xaf830c0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf830cu));  /* 0067547c MOV dword ptr [ESI + 0xc],0xaf830c */
    s3_instruction(c, 0x00675483u, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 00675483 LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00675486u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00675486 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0067548au, 5u, 0x1fe592e8ull, 0x0ull);
    {   /* 0067548a CALL 0x873a21 */
        c->r[4] -= 4; wr32(c->r[4], 0x67548fu);
        recomp_call(c, 0x873a21u);
    }
    s3_verify_return(c, 0x0067548fu);
    s3_instruction(c, 0x0067548fu, 2u, 0x6aull, 0x0ull);
    {   /* 0067548f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00675491u, 3u, 0x244e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x24u);  /* 00675491 LEA ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x00675494u, 5u, 0xffe1f33fe8ull, 0x0ull);
    {   /* 00675494 CALL 0x4947d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x675499u);
        recomp_call(c, 0x4947d8u);
    }
    s3_verify_return(c, 0x00675499u);
    s3_instruction(c, 0x00675499u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00675499 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0067549cu, 6u, 0xaf830806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8308u));  /* 0067549c MOV dword ptr [ESI],0xaf8308 */
    s3_instruction(c, 0x006754a2u, 7u, 0xaf83040c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf8304u));  /* 006754a2 MOV dword ptr [ESI + 0xc],0xaf8304 */
    s3_instruction(c, 0x006754a9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006754a9 MOV EAX,ESI */
    s3_instruction(c, 0x006754abu, 1u, 0x5eull, 0x0ull);
    {   /* 006754ab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006754acu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006754ac MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006754b3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006754b3 LEAVE */
    s3_instruction(c, 0x006754b4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006754b4 RET */
}
static void body_00675756(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x675845u: goto L_00675845;
    default: break;
    }
    s3_instruction(c, 0x00675756u, 1u, 0x55ull, 0x0ull);
    {   /* 00675756 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00675757u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00675757 MOV EBP,ESP */
    s3_instruction(c, 0x00675759u, 1u, 0x51ull, 0x0ull);
    {   /* 00675759 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067575au, 1u, 0x53ull, 0x0ull);
    {   /* 0067575a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067575bu, 1u, 0x56ull, 0x0ull);
    {   /* 0067575b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067575cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0067575c MOV ESI,ECX */
    s3_instruction(c, 0x0067575eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0067575e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00675760u, 2u, 0xc085ull, 0x0ull);
    {   /* 00675760 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00675762u, 1u, 0x57ull, 0x0ull);
    {   /* 00675762 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00675763u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00675763 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00675766u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0067576c; }  /* 00675766 JNE 0x67576c */
    s3_instruction(c, 0x00675768u, 2u, 0xff33ull, 0x0ull);
    {   /* 00675768 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067576au, 2u, 0x3ebull, 0x0ull);
    goto L_0067576f;  /* 0067576a JMP 0x67576f */
L_0067576c: ;
    s3_instruction(c, 0x0067576cu, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 0067576c MOV EDI,dword ptr [EAX + -0x4] */
L_0067576f: ;
    s3_instruction(c, 0x0067576fu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0067576f MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00675772u, 2u, 0xdf3bull, 0x0ull);
    {   /* 00675772 CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00675774u, 2u, 0x2577ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0067579b; }  /* 00675774 JA 0x67579b */
    s3_instruction(c, 0x00675776u, 3u, 0xb80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[7] * 4u);  /* 00675776 LEA ECX,dword ptr [EAX + EDI*0x4] */
    s3_instruction(c, 0x00675779u, 3u, 0x983c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[3] * 4u);  /* 00675779 LEA EDI,dword ptr [EAX + EBX*0x4] */
    s3_instruction(c, 0x0067577cu, 2u, 0xf93bull, 0x0ull);
    {   /* 0067577c CMP EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067577eu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 0067577e MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00675781u, 6u, 0xc1830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00675848; }  /* 00675781 JAE 0x675848 */
L_00675787: ;
    s3_instruction(c, 0x00675787u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00675787 MOV ECX,EDI */
    s3_instruction(c, 0x00675789u, 5u, 0xffda8d5de8ull, 0x0ull);
    {   /* 00675789 CALL 0x41e4eb */
        c->r[4] -= 4; wr32(c->r[4], 0x67578eu);
        recomp_call(c, 0x41e4ebu);
    }
    s3_verify_return(c, 0x0067578eu);
    s3_instruction(c, 0x0067578eu, 3u, 0x4c783ull, 0x0ull);
    {   /* 0067578e ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x00675791u, 3u, 0xc7d3bull, 0x0ull);
    {   /* 00675791 CMP EDI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00675794u, 2u, 0xf172ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00675787; }  /* 00675794 JB 0x675787 */
    s3_instruction(c, 0x00675796u, 5u, 0xade9ull, 0x0ull);
    goto L_00675848;  /* 00675796 JMP 0x675848 */
L_0067579b: ;
    s3_instruction(c, 0x0067579bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0067579b MOV ECX,ESI */
    s3_instruction(c, 0x0067579du, 5u, 0x1f5fe8ull, 0x0ull);
    {   /* 0067579d CALL 0x677701 */
        c->r[4] -= 4; wr32(c->r[4], 0x6757a2u);
        recomp_call(c, 0x677701u);
    }
    s3_verify_return(c, 0x006757a2u);
    s3_instruction(c, 0x006757a2u, 2u, 0xd83bull, 0x0ull);
    {   /* 006757a2 CMP EBX,EAX */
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
    s3_instruction(c, 0x006757a4u, 2u, 0x2877ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_006757ce; }  /* 006757a4 JA 0x6757ce */
    s3_instruction(c, 0x006757a6u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 006757a6 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006757aau, 6u, 0x98850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00675848; }  /* 006757aa JNE 0x675848 */
    s3_instruction(c, 0x006757b0u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006757b0 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006757b2u, 3u, 0x98348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[3] * 4u);  /* 006757b2 LEA ESI,dword ptr [EAX + EBX*0x4] */
    s3_instruction(c, 0x006757b5u, 3u, 0xb83c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[7] * 4u);  /* 006757b5 LEA EDI,dword ptr [EAX + EDI*0x4] */
L_006757b8: ;
    s3_instruction(c, 0x006757b8u, 2u, 0xfe3bull, 0x0ull);
    {   /* 006757b8 CMP EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006757bau, 6u, 0x85830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00675845; }  /* 006757ba JAE 0x675845 */
    s3_instruction(c, 0x006757c0u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 006757c0 MOV EAX,EDI */
    s3_instruction(c, 0x006757c2u, 1u, 0x50ull, 0x0ull);
    {   /* 006757c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006757c3u, 3u, 0x4c783ull, 0x0ull);
    {   /* 006757c3 ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x006757c6u, 5u, 0xffda92cce8ull, 0x0ull);
    {   /* 006757c6 CALL 0x41ea97 */
        c->r[4] -= 4; wr32(c->r[4], 0x6757cbu);
        recomp_call(c, 0x41ea97u);
    }
    s3_verify_return(c, 0x006757cbu);
    s3_instruction(c, 0x006757cbu, 1u, 0x59ull, 0x0ull);
    {   /* 006757cb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006757ccu, 2u, 0xeaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006757b8;  /* 006757cc JMP 0x6757b8 */
L_006757ce: ;
    s3_instruction(c, 0x006757ceu, 7u, 0x49d048dull, 0x0ull);
    c->r[0] = (c->r[3] * 4u + 0x4u);  /* 006757ce LEA EAX,dword ptr [EBX*0x4 + 0x4] */
    s3_instruction(c, 0x006757d5u, 1u, 0x50ull, 0x0ull);
    {   /* 006757d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006757d6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006757d6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006757dbu, 5u, 0xffd8d885e8ull, 0x0ull);
    {   /* 006757db CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6757e0u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006757e0u);
    TAIL_FN2(006757e0); return;
L_00675845: ;
    s3_instruction(c, 0x00675845u, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 00675845 MOV ESI,dword ptr [EBP + -0x4] */
L_00675848: ;
    s3_instruction(c, 0x00675848u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00675848 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0067584au, 2u, 0xc085ull, 0x0ull);
    {   /* 0067584a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067584cu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00675851; }  /* 0067584c JE 0x675851 */
    s3_instruction(c, 0x0067584eu, 3u, 0xfc5889ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0067584e MOV dword ptr [EAX + -0x4],EBX */
L_00675851: ;
    s3_instruction(c, 0x00675851u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00675851 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00675853u, 1u, 0x5full, 0x0ull);
    {   /* 00675853 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00675854u, 1u, 0x5eull, 0x0ull);
    {   /* 00675854 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00675855u, 1u, 0x5bull, 0x0ull);
    {   /* 00675855 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00675856u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00675856 LEAVE */
    s3_instruction(c, 0x00675857u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00675857 RET 0xc */
}
void fn_00675756(X86 *RECOMP_CTX c) { body_00675756(c, 0u); }
void fn_00675845(X86 *RECOMP_CTX c) { body_00675756(c, 0x675845u); }
void fn_006757e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006757e0u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006757e0 MOV ESI,EAX */
    s3_instruction(c, 0x006757e2u, 3u, 0x4c683ull, 0x0ull);
    {   /* 006757e2 ADD ESI,0x4 */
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
    s3_instruction(c, 0x006757e5u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 006757e5 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006757e9u, 2u, 0x2375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0067580e; }  /* 006757e9 JNE 0x67580e */
    s3_instruction(c, 0x006757ebu, 3u, 0xbe0c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[7] * 4u);  /* 006757eb LEA ECX,dword ptr [ESI + EDI*0x4] */
    s3_instruction(c, 0x006757eeu, 3u, 0x9e048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[3] * 4u);  /* 006757ee LEA EAX,dword ptr [ESI + EBX*0x4] */
    s3_instruction(c, 0x006757f1u, 2u, 0xc83bull, 0x0ull);
    {   /* 006757f1 CMP ECX,EAX */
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
    s3_instruction(c, 0x006757f3u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 006757f3 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x006757f6u, 2u, 0x1673ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0067580e; }  /* 006757f6 JAE 0x67580e */
L_006757f8: ;
    s3_instruction(c, 0x006757f8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006757f8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006757fbu, 4u, 0x4084583ull, 0x0ull);
    {   /* 006757fb ADD dword ptr [EBP + 0x8],0x4 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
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
    s3_instruction(c, 0x006757ffu, 1u, 0x50ull, 0x0ull);
    {   /* 006757ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00675800u, 5u, 0xffda9292e8ull, 0x0ull);
    {   /* 00675800 CALL 0x41ea97 */
        c->r[4] -= 4; wr32(c->r[4], 0x675805u);
        recomp_call(c, 0x41ea97u);
    }
    s3_verify_return(c, 0x00675805u);
    s3_instruction(c, 0x00675805u, 3u, 0x9e048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[3] * 4u);  /* 00675805 LEA EAX,dword ptr [ESI + EBX*0x4] */
    s3_instruction(c, 0x00675808u, 3u, 0x84539ull, 0x0ull);
    {   /* 00675808 CMP dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0067580bu, 1u, 0x59ull, 0x0ull);
    {   /* 0067580b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0067580cu, 2u, 0xea72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_006757f8; }  /* 0067580c JB 0x6757f8 */
L_0067580e: ;
    s3_instruction(c, 0x0067580eu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0067580e MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00675811u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00675811 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00675813u, 2u, 0xc085ull, 0x0ull);
    {   /* 00675813 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00675815u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00675840; }  /* 00675815 JE 0x675840 */
    s3_instruction(c, 0x00675817u, 4u, 0x10c45f6ull, 0x0ull);
    {   /* 00675817 TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067581bu, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0067582d; }  /* 0067581b JNE 0x67582d */
    s3_instruction(c, 0x0067581du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0067581d MOV ECX,EDI */
    s3_instruction(c, 0x0067581fu, 3u, 0x2e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x2u);  /* 0067581f SHL ECX,0x2 */
    s3_instruction(c, 0x00675822u, 1u, 0x51ull, 0x0ull);
    {   /* 00675822 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00675823u, 1u, 0x50ull, 0x0ull);
    {   /* 00675823 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00675824u, 1u, 0x56ull, 0x0ull);
    {   /* 00675824 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00675825u, 5u, 0x3eb3d6e8ull, 0x0ull);
    {   /* 00675825 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x67582au);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x0067582au);
    s3_instruction(c, 0x0067582au, 3u, 0xcc483ull, 0x0ull);
    {   /* 0067582a ADD ESP,0xc */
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
L_0067582d: ;
    s3_instruction(c, 0x0067582du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0067582d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00675830u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00675830 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00675832u, 3u, 0x4e883ull, 0x0ull);
    {   /* 00675832 SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00675835u, 1u, 0x50ull, 0x0ull);
    {   /* 00675835 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00675836u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00675836 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0067583bu, 5u, 0xffd8d9ade8ull, 0x0ull);
    {   /* 0067583b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x675840u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00675840u);
L_00675840: ;
    s3_instruction(c, 0x00675840u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00675840 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00675843u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 00675843 MOV dword ptr [EAX],ESI */
    TAIL_FN(00675845); return;
}
void fn_00675899(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00675899u, 1u, 0x56ull, 0x0ull);
    {   /* 00675899 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067589au, 2u, 0x6aull, 0x0ull);
    {   /* 0067589a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067589cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0067589c MOV ESI,ECX */
    s3_instruction(c, 0x0067589eu, 5u, 0x1f08e8ull, 0x0ull);
    {   /* 0067589e CALL 0x6777ab */
        c->r[4] -= 4; wr32(c->r[4], 0x6758a3u);
        recomp_call(c, 0x6777abu);
    }
    s3_verify_return(c, 0x006758a3u);
    s3_instruction(c, 0x006758a3u, 1u, 0x59ull, 0x0ull);
    {   /* 006758a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006758a4u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 006758a4 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x006758a8u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 006758a8 MOV EDX,ECX */
    s3_instruction(c, 0x006758aau, 3u, 0xf0c183ull, 0x0ull);
    {   /* 006758aa ADD ECX,-0x10 */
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
    s3_instruction(c, 0x006758adu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006758ad NEG EDX */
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
    s3_instruction(c, 0x006758afu, 2u, 0xd21bull, 0x0ull);
    {   /* 006758af SBB EDX,EDX */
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
    s3_instruction(c, 0x006758b1u, 2u, 0xd123ull, 0x0ull);
    {   /* 006758b1 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006758b3u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 006758b3 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006758b7u, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 006758b7 MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x006758bau, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 006758ba MOV EDX,ECX */
    s3_instruction(c, 0x006758bcu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 006758bc ADD ECX,-0x10 */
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
    s3_instruction(c, 0x006758bfu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006758bf NEG EDX */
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
    s3_instruction(c, 0x006758c1u, 2u, 0xd21bull, 0x0ull);
    {   /* 006758c1 SBB EDX,EDX */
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
    s3_instruction(c, 0x006758c3u, 2u, 0xd123ull, 0x0ull);
    {   /* 006758c3 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006758c5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 006758c5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x006758c8u, 3u, 0x846ffull, 0x0ull);
    {   /* 006758c8 INC dword ptr [ESI + 0x8] */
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
    s3_instruction(c, 0x006758cbu, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 006758cb LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x006758ceu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006758ce NEG EAX */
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
    s3_instruction(c, 0x006758d0u, 2u, 0xc01bull, 0x0ull);
    {   /* 006758d0 SBB EAX,EAX */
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
    s3_instruction(c, 0x006758d2u, 2u, 0xc123ull, 0x0ull);
    {   /* 006758d2 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006758d4u, 1u, 0x5eull, 0x0ull);
    {   /* 006758d4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006758d5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006758d5 RET 0x8 */
}
void fn_006758d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006758d8u, 1u, 0x56ull, 0x0ull);
    {   /* 006758d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006758d9u, 2u, 0x6aull, 0x0ull);
    {   /* 006758d9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006758dbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006758db MOV ESI,ECX */
    s3_instruction(c, 0x006758ddu, 5u, 0x1f35e8ull, 0x0ull);
    {   /* 006758dd CALL 0x677817 */
        c->r[4] -= 4; wr32(c->r[4], 0x6758e2u);
        recomp_call(c, 0x677817u);
    }
    s3_verify_return(c, 0x006758e2u);
    s3_instruction(c, 0x006758e2u, 1u, 0x59ull, 0x0ull);
    {   /* 006758e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006758e3u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 006758e3 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x006758e7u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 006758e7 MOV EDX,ECX */
    s3_instruction(c, 0x006758e9u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 006758e9 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x006758ecu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006758ec NEG EDX */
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
    s3_instruction(c, 0x006758eeu, 2u, 0xd21bull, 0x0ull);
    {   /* 006758ee SBB EDX,EDX */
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
    s3_instruction(c, 0x006758f0u, 2u, 0xd123ull, 0x0ull);
    {   /* 006758f0 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006758f2u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 006758f2 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006758f6u, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 006758f6 MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x006758f9u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 006758f9 MOV EDX,ECX */
    s3_instruction(c, 0x006758fbu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 006758fb ADD ECX,-0x10 */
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
    s3_instruction(c, 0x006758feu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006758fe NEG EDX */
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
    s3_instruction(c, 0x00675900u, 2u, 0xd21bull, 0x0ull);
    {   /* 00675900 SBB EDX,EDX */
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
    s3_instruction(c, 0x00675902u, 2u, 0xd123ull, 0x0ull);
    {   /* 00675902 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00675904u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00675904 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00675907u, 3u, 0x846ffull, 0x0ull);
    {   /* 00675907 INC dword ptr [ESI + 0x8] */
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
    s3_instruction(c, 0x0067590au, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0067590a LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0067590du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0067590d NEG EAX */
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
    s3_instruction(c, 0x0067590fu, 2u, 0xc01bull, 0x0ull);
    {   /* 0067590f SBB EAX,EAX */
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
    s3_instruction(c, 0x00675911u, 2u, 0xc123ull, 0x0ull);
    {   /* 00675911 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00675913u, 1u, 0x5eull, 0x0ull);
    {   /* 00675913 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00675914u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00675914 RET 0x8 */
}
void fn_006759d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006759d4u, 1u, 0x56ull, 0x0ull);
    {   /* 006759d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006759d5u, 2u, 0x6aull, 0x0ull);
    {   /* 006759d5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006759d7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006759d7 MOV ESI,ECX */
    s3_instruction(c, 0x006759d9u, 5u, 0x1fe9e8ull, 0x0ull);
    {   /* 006759d9 CALL 0x6779c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6759deu);
        CALL_FN(006779c7);
    }
    s3_verify_return(c, 0x006759deu);
    s3_instruction(c, 0x006759deu, 1u, 0x59ull, 0x0ull);
    {   /* 006759de POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006759dfu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 006759df MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x006759e3u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 006759e3 MOV EDX,ECX */
    s3_instruction(c, 0x006759e5u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 006759e5 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x006759e8u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006759e8 NEG EDX */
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
    s3_instruction(c, 0x006759eau, 2u, 0xd21bull, 0x0ull);
    {   /* 006759ea SBB EDX,EDX */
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
    s3_instruction(c, 0x006759ecu, 2u, 0xd123ull, 0x0ull);
    {   /* 006759ec AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006759eeu, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 006759ee MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006759f2u, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 006759f2 MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x006759f5u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 006759f5 MOV EDX,ECX */
    s3_instruction(c, 0x006759f7u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 006759f7 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x006759fau, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006759fa NEG EDX */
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
    s3_instruction(c, 0x006759fcu, 2u, 0xd21bull, 0x0ull);
    {   /* 006759fc SBB EDX,EDX */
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
    s3_instruction(c, 0x006759feu, 2u, 0xd123ull, 0x0ull);
    {   /* 006759fe AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00675a00u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00675a00 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00675a03u, 3u, 0x846ffull, 0x0ull);
    {   /* 00675a03 INC dword ptr [ESI + 0x8] */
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
    s3_instruction(c, 0x00675a06u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 00675a06 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00675a09u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00675a09 NEG EAX */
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
    s3_instruction(c, 0x00675a0bu, 2u, 0xc01bull, 0x0ull);
    {   /* 00675a0b SBB EAX,EAX */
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
    s3_instruction(c, 0x00675a0du, 2u, 0xc123ull, 0x0ull);
    {   /* 00675a0d AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00675a0fu, 1u, 0x5eull, 0x0ull);
    {   /* 00675a0f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00675a10u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00675a10 RET 0x8 */
}
void fn_00675a13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00675a13u, 1u, 0x55ull, 0x0ull);
    {   /* 00675a13 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00675a14u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00675a14 MOV EBP,ESP */
    s3_instruction(c, 0x00675a16u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00675a16 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00675a19u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00675a19 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00675a1bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00675a1b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00675a1du, 1u, 0x53ull, 0x0ull);
    {   /* 00675a1d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00675a1eu, 1u, 0x56ull, 0x0ull);
    {   /* 00675a1e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00675a1fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00675a1f MOV ESI,ECX */
    s3_instruction(c, 0x00675a21u, 2u, 0x3e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00675a61; }  /* 00675a21 JE 0x675a61 */
    s3_instruction(c, 0x00675a23u, 3u, 0xc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 00675a23 MOV ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00675a26u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 00675a26 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00675a29u, 1u, 0x52ull, 0x0ull);
    {   /* 00675a29 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00675a2au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00675a2a ADD EAX,0xc */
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
    s3_instruction(c, 0x00675a2du, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00675a2d PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00675a32u, 1u, 0x50ull, 0x0ull);
    {   /* 00675a32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00675a33u, 2u, 0x11ffull, 0x0ull);
    {   /* 00675a33 CALL dword ptr [ECX] */
        uint32_t t_ = rd32(c->r[1]);
        c->r[4] -= 4; wr32(c->r[4], 0x675a35u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00675a35u);
    s3_instruction(c, 0x00675a35u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00675a35 MOV EBX,EAX */
    s3_instruction(c, 0x00675a37u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00675a37 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00675a39u, 2u, 0x117dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00675a4c; }  /* 00675a39 JGE 0x675a4c */
    s3_instruction(c, 0x00675a3bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00675a3b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00675a3du, 2u, 0xc085ull, 0x0ull);
    {   /* 00675a3d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00675a3fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00675a47; }  /* 00675a3f JE 0x675a47 */
    s3_instruction(c, 0x00675a41u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00675a41 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00675a43u, 1u, 0x50ull, 0x0ull);
    {   /* 00675a43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00675a44u, 3u, 0x851ffull, 0x0ull);
    {   /* 00675a44 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x675a47u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00675a47u);
L_00675a47: ;
    s3_instruction(c, 0x00675a47u, 3u, 0x2683ull, 0x0ull);
    {   /* 00675a47 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00675a4au, 2u, 0x23ebull, 0x0ull);
    goto L_00675a6f;  /* 00675a4a JMP 0x675a6f */
L_00675a4c: ;
    s3_instruction(c, 0x00675a4cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00675a4c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00675a4eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00675a4e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00675a50u, 1u, 0x57ull, 0x0ull);
    {   /* 00675a50 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00675a51u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00675a51 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00675a54u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00675a5c; }  /* 00675a54 JE 0x675a5c */
    s3_instruction(c, 0x00675a56u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00675a56 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00675a58u, 1u, 0x50ull, 0x0ull);
    {   /* 00675a58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00675a59u, 3u, 0x851ffull, 0x0ull);
    {   /* 00675a59 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x675a5cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00675a5cu);
L_00675a5c: ;
    s3_instruction(c, 0x00675a5cu, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 00675a5c MOV dword ptr [ESI],EDI */
    s3_instruction(c, 0x00675a5eu, 1u, 0x5full, 0x0ull);
    {   /* 00675a5e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00675a5fu, 2u, 0xeebull, 0x0ull);
    goto L_00675a6f;  /* 00675a5f JMP 0x675a6f */
L_00675a61: ;
    s3_instruction(c, 0x00675a61u, 2u, 0x6aull, 0x0ull);
    {   /* 00675a61 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00675a63u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00675a63 MOV ECX,ESI */
    s3_instruction(c, 0x00675a65u, 5u, 0xffdaa3ffe8ull, 0x0ull);
    {   /* 00675a65 CALL 0x41fe69 */
        c->r[4] -= 4; wr32(c->r[4], 0x675a6au);
        recomp_call(c, 0x41fe69u);
    }
    s3_verify_return(c, 0x00675a6au);
    s3_instruction(c, 0x00675a6au, 5u, 0x80004002bbull, 0x0ull);
    c->r[3] = 0x80004002u;  /* 00675a6a MOV EBX,0x80004002 */
L_00675a6f: ;
    s3_instruction(c, 0x00675a6fu, 1u, 0x5eull, 0x0ull);
    {   /* 00675a6f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00675a70u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00675a70 MOV EAX,EBX */
    s3_instruction(c, 0x00675a72u, 1u, 0x5bull, 0x0ull);
    {   /* 00675a72 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00675a73u, 1u, 0x5dull, 0x0ull);
    {   /* 00675a73 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00675a74u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00675a74 RET 0x4 */
}
void fn_00675b97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00675b97u, 5u, 0xaa2240b8ull, 0x0ull);
    c->r[0] = 0xaa2240u;  /* 00675b97 MOV EAX,0xaa2240 */
    s3_instruction(c, 0x00675b9cu, 5u, 0x3eaff7e8ull, 0x0ull);
    {   /* 00675b9c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x675ba1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00675ba1u);
    s3_instruction(c, 0x00675ba1u, 1u, 0x51ull, 0x0ull);
    {   /* 00675ba1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00675ba2u, 1u, 0x56ull, 0x0ull);
    {   /* 00675ba2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00675ba3u, 1u, 0x57ull, 0x0ull);
    {   /* 00675ba3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00675ba4u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00675ba4 MOV EDI,ECX */
    s3_instruction(c, 0x00675ba6u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00675ba6 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00675ba9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00675ba9 MOV ECX,ESI */
    s3_instruction(c, 0x00675babu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00675bab MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00675baeu, 5u, 0xffd8d5b3e8ull, 0x0ull);
    {   /* 00675bae CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x675bb3u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00675bb3u);
    s3_instruction(c, 0x00675bb3u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00675bb3 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00675bb7u, 3u, 0x14c783ull, 0x0ull);
    {   /* 00675bb7 ADD EDI,0x14 */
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
    s3_instruction(c, 0x00675bbau, 3u, 0x3f83ull, 0x0ull);
    {   /* 00675bba CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x00675bbdu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00675bcc; }  /* 00675bbd JNE 0x675bcc */
    s3_instruction(c, 0x00675bbfu, 2u, 0x106aull, 0x0ull);
    {   /* 00675bbf PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00675bc1u, 2u, 0x3c6aull, 0x0ull);
    {   /* 00675bc1 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00675bc3u, 5u, 0xffd8d5cee8ull, 0x0ull);
    {   /* 00675bc3 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x675bc8u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x00675bc8u);
    s3_instruction(c, 0x00675bc8u, 1u, 0x59ull, 0x0ull);
    {   /* 00675bc8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00675bc9u, 1u, 0x59ull, 0x0ull);
    {   /* 00675bc9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00675bcau, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00675bca MOV dword ptr [EDI],EAX */
L_00675bcc: ;
    s3_instruction(c, 0x00675bccu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00675bcc MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00675bceu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00675bce MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00675bd0u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 00675bd0 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x00675bd2u, 3u, 0x44effull, 0x0ull);
    {   /* 00675bd2 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00675bd5u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00675bda; }  /* 00675bd5 JNE 0x675bda */
    s3_instruction(c, 0x00675bd7u, 3u, 0x2683ull, 0x0ull);
    {   /* 00675bd7 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00675bda: ;
    s3_instruction(c, 0x00675bdau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00675bda MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00675bddu, 1u, 0x5full, 0x0ull);
    {   /* 00675bdd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00675bdeu, 1u, 0x5eull, 0x0ull);
    {   /* 00675bde POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00675bdfu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00675bdf MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00675be6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00675be6 LEAVE */
    s3_instruction(c, 0x00675be7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00675be7 RET */
}
void fn_00675be8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00675be8u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00675be8 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00675becu, 2u, 0xc933ull, 0x0ull);
    {   /* 00675bec XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00675beeu, 2u, 0xc13bull, 0x0ull);
    {   /* 00675bee CMP EAX,ECX */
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
    s3_instruction(c, 0x00675bf0u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00675c02; }  /* 00675bf0 JE 0x675c02 */
    s3_instruction(c, 0x00675bf2u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00675bf2 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00675bf5u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00675bf5 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00675bf8u, 3u, 0x104889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 00675bf8 MOV dword ptr [EAX + 0x10],ECX */
    s3_instruction(c, 0x00675bfbu, 6u, 0xaf06ac00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf06acu));  /* 00675bfb MOV dword ptr [EAX],0xaf06ac */
    s3_instruction(c, 0x00675c01u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00675c01 RET */
L_00675c02: ;
    s3_instruction(c, 0x00675c02u, 2u, 0xc033ull, 0x0ull);
    {   /* 00675c02 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00675c04u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00675c04 RET */
}
void fn_006779c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006779c7u, 5u, 0xaa22ceb8ull, 0x0ull);
    c->r[0] = 0xaa22ceu;  /* 006779c7 MOV EAX,0xaa22ce */
    s3_instruction(c, 0x006779ccu, 5u, 0x3e91c7e8ull, 0x0ull);
    {   /* 006779cc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6779d1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006779d1u);
    s3_instruction(c, 0x006779d1u, 1u, 0x51ull, 0x0ull);
    {   /* 006779d1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006779d2u, 6u, 0xbf69340d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6934u);  /* 006779d2 MOV ECX,dword ptr [0xbf6934] */
    s3_instruction(c, 0x006779d8u, 5u, 0x6f6e8ull, 0x0ull);
    {   /* 006779d8 CALL 0x6780d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6779ddu);
        recomp_call(c, 0x6780d3u);
    }
    s3_verify_return(c, 0x006779ddu);
    s3_instruction(c, 0x006779ddu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006779dd MOV ECX,EAX */
    s3_instruction(c, 0x006779dfu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 006779df MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x006779e2u, 2u, 0xc033ull, 0x0ull);
    {   /* 006779e2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006779e4u, 2u, 0xc83bull, 0x0ull);
    {   /* 006779e4 CMP ECX,EAX */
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
    s3_instruction(c, 0x006779e6u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 006779e6 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x006779e9u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006779f0; }  /* 006779e9 JE 0x6779f0 */
    s3_instruction(c, 0x006779ebu, 5u, 0x233e8ull, 0x0ull);
    {   /* 006779eb CALL 0x677c23 */
        c->r[4] -= 4; wr32(c->r[4], 0x6779f0u);
        recomp_call(c, 0x677c23u);
    }
    s3_verify_return(c, 0x006779f0u);
L_006779f0: ;
    s3_instruction(c, 0x006779f0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006779f0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006779f3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006779f3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006779fau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006779fa LEAVE */
    s3_instruction(c, 0x006779fbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006779fb RET */
}
void fn_00678308(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00678308u, 5u, 0xaa2444b8ull, 0x0ull);
    c->r[0] = 0xaa2444u;  /* 00678308 MOV EAX,0xaa2444 */
    s3_instruction(c, 0x0067830du, 5u, 0x3e8886e8ull, 0x0ull);
    {   /* 0067830d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x678312u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00678312u);
    s3_instruction(c, 0x00678312u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00678312 SUB ESP,0xc */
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
    s3_instruction(c, 0x00678315u, 4u, 0xf06583ull, 0x0ull);
    {   /* 00678315 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678319u, 1u, 0x53ull, 0x0ull);
    {   /* 00678319 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067831au, 1u, 0x56ull, 0x0ull);
    {   /* 0067831a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067831bu, 1u, 0x57ull, 0x0ull);
    {   /* 0067831b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067831cu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0067831c PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067831fu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0067831f MOV EDI,ECX */
    s3_instruction(c, 0x00678321u, 5u, 0xffdc97c2e8ull, 0x0ull);
    {   /* 00678321 CALL 0x441ae8 */
        c->r[4] -= 4; wr32(c->r[4], 0x678326u);
        recomp_call(c, 0x441ae8u);
    }
    s3_verify_return(c, 0x00678326u);
    s3_instruction(c, 0x00678326u, 3u, 0x145d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x14u));  /* 00678326 MOV EBX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00678329u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00678329 MOV ECX,EBX */
    s3_instruction(c, 0x0067832bu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0067832b MOV ESI,EAX */
    s3_instruction(c, 0x0067832du, 5u, 0xffd8e2f7e8ull, 0x0ull);
    {   /* 0067832d CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x678332u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00678332u);
    s3_instruction(c, 0x00678332u, 2u, 0xf685ull, 0x0ull);
    {   /* 00678332 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678334u, 2u, 0x7675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006783ac; }  /* 00678334 JNE 0x6783ac */
    s3_instruction(c, 0x00678336u, 1u, 0x50ull, 0x0ull);
    {   /* 00678336 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678337u, 5u, 0x49ece8ull, 0x0ull);
    {   /* 00678337 CALL 0x67cd28 */
        c->r[4] -= 4; wr32(c->r[4], 0x67833cu);
        recomp_call(c, 0x67cd28u);
    }
    s3_verify_return(c, 0x0067833cu);
    s3_instruction(c, 0x0067833cu, 1u, 0x50ull, 0x0ull);
    {   /* 0067833c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067833du, 5u, 0xfffe9e5be8ull, 0x0ull);
    {   /* 0067833d CALL 0x66219d */
        c->r[4] -= 4; wr32(c->r[4], 0x678342u);
        CALL_FN(0066219d);
    }
    s3_verify_return(c, 0x00678342u);
    s3_instruction(c, 0x00678342u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00678342 MOV ESI,EAX */
    s3_instruction(c, 0x00678344u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00678344 NEG EAX */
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
    s3_instruction(c, 0x00678346u, 2u, 0xc01bull, 0x0ull);
    {   /* 00678346 SBB EAX,EAX */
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
    s3_instruction(c, 0x00678348u, 1u, 0x59ull, 0x0ull);
    {   /* 00678348 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00678349u, 1u, 0x59ull, 0x0ull);
    {   /* 00678349 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0067834au, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 0067834a LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0067834du, 2u, 0xc123ull, 0x0ull);
    {   /* 0067834d AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067834fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0067834f MOV ECX,EAX */
    s3_instruction(c, 0x00678351u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00678351 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x00678354u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00678354 NEG ECX */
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
    s3_instruction(c, 0x00678356u, 2u, 0xc91bull, 0x0ull);
    {   /* 00678356 SBB ECX,ECX */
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
    s3_instruction(c, 0x00678358u, 2u, 0xc823ull, 0x0ull);
    {   /* 00678358 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067835au, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 0067835a MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x0067835du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0067835d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00678360u, 5u, 0xffffa357e8ull, 0x0ull);
    {   /* 00678360 CALL 0x6726bc */
        c->r[4] -= 4; wr32(c->r[4], 0x678365u);
        recomp_call(c, 0x6726bcu);
    }
    s3_verify_return(c, 0x00678365u);
    s3_instruction(c, 0x00678365u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00678365 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678369u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00678369 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0067836cu, 1u, 0x50ull, 0x0ull);
    {   /* 0067836c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067836du, 3u, 0x1c4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1cu);  /* 0067836d LEA ECX,dword ptr [EDI + 0x1c] */
    s3_instruction(c, 0x00678370u, 5u, 0x15dbe8ull, 0x0ull);
    {   /* 00678370 CALL 0x679950 */
        c->r[4] -= 4; wr32(c->r[4], 0x678375u);
        CALL_FN(00679950);
    }
    s3_verify_return(c, 0x00678375u);
    s3_instruction(c, 0x00678375u, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 00678375 MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x00678378u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 00678378 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0067837bu, 1u, 0x50ull, 0x0ull);
    {   /* 0067837b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067837cu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0067837c LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0067837fu, 1u, 0x50ull, 0x0ull);
    {   /* 0067837f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678380u, 3u, 0x44f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4u);  /* 00678380 LEA ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00678383u, 5u, 0xffe98db0e8ull, 0x0ull);
    {   /* 00678383 CALL 0x511138 */
        c->r[4] -= 4; wr32(c->r[4], 0x678388u);
        recomp_call(c, 0x511138u);
    }
    s3_verify_return(c, 0x00678388u);
    s3_instruction(c, 0x00678388u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00678388 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067838cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0067838c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0067838fu, 5u, 0xffdcd6f3e8ull, 0x0ull);
    {   /* 0067838f CALL 0x445a87 */
        c->r[4] -= 4; wr32(c->r[4], 0x678394u);
        recomp_call(c, 0x445a87u);
    }
    s3_verify_return(c, 0x00678394u);
    s3_instruction(c, 0x00678394u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00678394 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678397u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00678397 MOV ECX,ESI */
    s3_instruction(c, 0x00678399u, 1u, 0x53ull, 0x0ull);
    {   /* 00678399 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067839au, 5u, 0xffff767ee8ull, 0x0ull);
    {   /* 0067839a CALL 0x66fa1d */
        c->r[4] -= 4; wr32(c->r[4], 0x67839fu);
        CALL_FN(0066fa1d);
    }
    s3_verify_return(c, 0x0067839fu);
    s3_instruction(c, 0x0067839fu, 1u, 0x53ull, 0x0ull);
    {   /* 0067839f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006783a0u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006783a0 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006783a3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006783a3 MOV ECX,ESI */
    s3_instruction(c, 0x006783a5u, 5u, 0xfffea4dae8ull, 0x0ull);
    {   /* 006783a5 CALL 0x662884 */
        c->r[4] -= 4; wr32(c->r[4], 0x6783aau);
        CALL_FN(00662884);
    }
    s3_verify_return(c, 0x006783aau);
    s3_instruction(c, 0x006783aau, 2u, 0xbebull, 0x0ull);
    goto L_006783b7;  /* 006783aa JMP 0x6783b7 */
L_006783ac: ;
    s3_instruction(c, 0x006783acu, 3u, 0x1075ffull, 0x0ull);
    {   /* 006783ac PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006783afu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006783af MOV ECX,ESI */
    s3_instruction(c, 0x006783b1u, 1u, 0x53ull, 0x0ull);
    {   /* 006783b1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006783b2u, 5u, 0xffff7666e8ull, 0x0ull);
    {   /* 006783b2 CALL 0x66fa1d */
        c->r[4] -= 4; wr32(c->r[4], 0x6783b7u);
        CALL_FN(0066fa1d);
    }
    s3_verify_return(c, 0x006783b7u);
L_006783b7: ;
    s3_instruction(c, 0x006783b7u, 2u, 0x16aull, 0x0ull);
    {   /* 006783b7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006783b9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006783b9 MOV ECX,ESI */
    s3_instruction(c, 0x006783bbu, 5u, 0xfffeb42ce8ull, 0x0ull);
    {   /* 006783bb CALL 0x6637ec */
        c->r[4] -= 4; wr32(c->r[4], 0x6783c0u);
        CALL_FN(006637ec);
    }
    s3_verify_return(c, 0x006783c0u);
    s3_instruction(c, 0x006783c0u, 4u, 0x1087d83ull, 0x0ull);
    {   /* 006783c0 CMP dword ptr [EBP + 0x8],0x1 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006783c4u, 2u, 0x1c7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_006783e2; }  /* 006783c4 JLE 0x6783e2 */
    s3_instruction(c, 0x006783c6u, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 006783c6 MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x006783cbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006783cb MOV ECX,EAX */
    s3_instruction(c, 0x006783cdu, 3u, 0x4c083ull, 0x0ull);
    {   /* 006783cd ADD EAX,0x4 */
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
    s3_instruction(c, 0x006783d0u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 006783d0 NEG ECX */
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
    s3_instruction(c, 0x006783d2u, 2u, 0xc91bull, 0x0ull);
    {   /* 006783d2 SBB ECX,ECX */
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
    s3_instruction(c, 0x006783d4u, 2u, 0x6aull, 0x0ull);
    {   /* 006783d4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006783d6u, 2u, 0xc823ull, 0x0ull);
    {   /* 006783d6 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006783d8u, 1u, 0x51ull, 0x0ull);
    {   /* 006783d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006783d9u, 2u, 0x16aull, 0x0ull);
    {   /* 006783d9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006783dbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006783db MOV ECX,ESI */
    s3_instruction(c, 0x006783ddu, 5u, 0xffff3180e8ull, 0x0ull);
    {   /* 006783dd CALL 0x66b562 */
        c->r[4] -= 4; wr32(c->r[4], 0x6783e2u);
        CALL_FN(0066b562);
    }
    s3_verify_return(c, 0x006783e2u);
L_006783e2: ;
    s3_instruction(c, 0x006783e2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006783e2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006783e5u, 1u, 0x5full, 0x0ull);
    {   /* 006783e5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006783e6u, 1u, 0x5eull, 0x0ull);
    {   /* 006783e6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006783e7u, 1u, 0x5bull, 0x0ull);
    {   /* 006783e7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006783e8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006783e8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006783efu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006783ef LEAVE */
    s3_instruction(c, 0x006783f0u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 006783f0 RET 0x10 */
}
void fn_006783f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006783f3u, 1u, 0x55ull, 0x0ull);
    {   /* 006783f3 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006783f4u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006783f4 MOV EBP,ESP */
    s3_instruction(c, 0x006783f6u, 1u, 0x51ull, 0x0ull);
    {   /* 006783f6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006783f7u, 1u, 0x53ull, 0x0ull);
    {   /* 006783f7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006783f8u, 1u, 0x56ull, 0x0ull);
    {   /* 006783f8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006783f9u, 1u, 0x57ull, 0x0ull);
    {   /* 006783f9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006783fau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006783fa MOV ESI,ECX */
    s3_instruction(c, 0x006783fcu, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 006783fc LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006783ffu, 1u, 0x50ull, 0x0ull);
    {   /* 006783ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678400u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00678400 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00678403u, 3u, 0x45e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x4u);  /* 00678403 LEA EBX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00678406u, 1u, 0x50ull, 0x0ull);
    {   /* 00678406 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678407u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00678407 MOV ECX,EBX */
    s3_instruction(c, 0x00678409u, 5u, 0xffdcfae2e8ull, 0x0ull);
    {   /* 00678409 CALL 0x447ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x67840eu);
        recomp_call(c, 0x447ef0u);
    }
    s3_verify_return(c, 0x0067840eu);
    s3_instruction(c, 0x0067840eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0067840e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678410u, 2u, 0x4874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067845a; }  /* 00678410 JE 0x67845a */
    s3_instruction(c, 0x00678412u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00678412 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00678415u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00678415 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00678418u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00678418 MOV ECX,EDI */
    s3_instruction(c, 0x0067841au, 5u, 0xfffeb503e8ull, 0x0ull);
    {   /* 0067841a CALL 0x663922 */
        c->r[4] -= 4; wr32(c->r[4], 0x67841fu);
        CALL_FN(00663922);
    }
    s3_verify_return(c, 0x0067841fu);
    s3_instruction(c, 0x0067841fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0067841f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678421u, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067845a; }  /* 00678421 JE 0x67845a */
    s3_instruction(c, 0x00678423u, 2u, 0x6aull, 0x0ull);
    {   /* 00678423 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678425u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00678425 MOV ECX,EDI */
    s3_instruction(c, 0x00678427u, 5u, 0xfffeb3c0e8ull, 0x0ull);
    {   /* 00678427 CALL 0x6637ec */
        c->r[4] -= 4; wr32(c->r[4], 0x67842cu);
        CALL_FN(006637ec);
    }
    s3_verify_return(c, 0x0067842cu);
    s3_instruction(c, 0x0067842cu, 6u, 0x12cb7ffull, 0x0ull);
    {   /* 0067842c PUSH dword ptr [EDI + 0x12c] */
        uint32_t v_ = rd32((c->r[7] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678432u, 6u, 0x124c781ull, 0x0ull);
    {   /* 00678432 ADD EDI,0x124 */
        uint32_t a_ = c->r[7], b_ = 0x124u;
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
    s3_instruction(c, 0x00678438u, 1u, 0x57ull, 0x0ull);
    {   /* 00678438 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678439u, 5u, 0xffe90657e8ull, 0x0ull);
    {   /* 00678439 CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x67843eu);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x0067843eu);
    s3_instruction(c, 0x0067843eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0067843e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678440u, 1u, 0x59ull, 0x0ull);
    {   /* 00678440 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00678441u, 1u, 0x59ull, 0x0ull);
    {   /* 00678441 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00678442u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0067845a; }  /* 00678442 JNE 0x67845a */
    s3_instruction(c, 0x00678444u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 00678444 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678447u, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 00678447 LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0067844au, 5u, 0x15b5e8ull, 0x0ull);
    {   /* 0067844a CALL 0x679a04 */
        c->r[4] -= 4; wr32(c->r[4], 0x67844fu);
        CALL_FN(00679a04);
    }
    s3_verify_return(c, 0x0067844fu);
    s3_instruction(c, 0x0067844fu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0067844f LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00678452u, 1u, 0x50ull, 0x0ull);
    {   /* 00678452 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678453u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00678453 MOV ECX,EBX */
    s3_instruction(c, 0x00678455u, 5u, 0xffe98dace8ull, 0x0ull);
    {   /* 00678455 CALL 0x511206 */
        c->r[4] -= 4; wr32(c->r[4], 0x67845au);
        recomp_call(c, 0x511206u);
    }
    s3_verify_return(c, 0x0067845au);
L_0067845a: ;
    s3_instruction(c, 0x0067845au, 1u, 0x5full, 0x0ull);
    {   /* 0067845a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0067845bu, 1u, 0x5eull, 0x0ull);
    {   /* 0067845b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0067845cu, 1u, 0x5bull, 0x0ull);
    {   /* 0067845c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0067845du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0067845d LEAVE */
    s3_instruction(c, 0x0067845eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0067845e RET 0x4 */
}
void fn_00678606(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00678606u, 1u, 0x55ull, 0x0ull);
    {   /* 00678606 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678607u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00678607 MOV EBP,ESP */
    s3_instruction(c, 0x00678609u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 00678609 SUB ESP,0x2c */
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
    s3_instruction(c, 0x0067860cu, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 0067860c MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0067860fu, 1u, 0x53ull, 0x0ull);
    {   /* 0067860f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678610u, 1u, 0x56ull, 0x0ull);
    {   /* 00678610 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678611u, 1u, 0x57ull, 0x0ull);
    {   /* 00678611 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678612u, 2u, 0xff33ull, 0x0ull);
    {   /* 00678612 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678614u, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 00678614 MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x00678616u, 3u, 0x28498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x28u));  /* 00678616 MOV ECX,dword ptr [ECX + 0x28] */
    s3_instruction(c, 0x00678619u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00678619 CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067861bu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0067861b MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0067861eu, 6u, 0x132840full, 0x0ull);
    if (c->eflags_zf) { goto L_00678756; }  /* 0067861e JE 0x678756 */
    s3_instruction(c, 0x00678624u, 3u, 0x105d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 00678624 MOV EBX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00678627u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00678627 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0067862au, 2u, 0xc32bull, 0x0ull);
    {   /* 0067862a SUB EAX,EBX */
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
    s3_instruction(c, 0x0067862cu, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 0067862c MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x0067862fu, 2u, 0x3ebull, 0x0ull);
    goto L_00678634;  /* 0067862f JMP 0x678634 */
L_00678631: ;
    s3_instruction(c, 0x00678631u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 00678631 MOV ECX,dword ptr [EBP + -0x8] */
L_00678634: ;
    s3_instruction(c, 0x00678634u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00678634 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00678637u, 3u, 0x14453bull, 0x0ull);
    {   /* 00678637 CMP EAX,dword ptr [EBP + 0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067863au, 6u, 0x1168d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00678756; }  /* 0067863a JGE 0x678756 */
    s3_instruction(c, 0x00678640u, 3u, 0x4718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 00678640 MOV ESI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00678643u, 6u, 0x12cb6ffull, 0x0ull);
    {   /* 00678643 PUSH dword ptr [ESI + 0x12c] */
        uint32_t v_ = rd32((c->r[6] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678649u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00678649 MOV EAX,ECX */
    s3_instruction(c, 0x0067864bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0067864b NEG EAX */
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
    s3_instruction(c, 0x0067864du, 2u, 0xc01bull, 0x0ull);
    {   /* 0067864d SBB EAX,EAX */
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
    s3_instruction(c, 0x0067864fu, 3u, 0xf0518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xfffffff0u);  /* 0067864f LEA EDX,dword ptr [ECX + -0x10] */
    s3_instruction(c, 0x00678652u, 2u, 0xc223ull, 0x0ull);
    {   /* 00678652 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678654u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00678654 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00678657u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00678657 MOV EDX,EAX */
    s3_instruction(c, 0x00678659u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00678659 ADD EAX,0x10 */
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
    s3_instruction(c, 0x0067865cu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0067865c NEG EDX */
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
    s3_instruction(c, 0x0067865eu, 2u, 0xd21bull, 0x0ull);
    {   /* 0067865e SBB EDX,EDX */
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
    s3_instruction(c, 0x00678660u, 2u, 0xd023ull, 0x0ull);
    {   /* 00678660 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678662u, 6u, 0x124868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x124u);  /* 00678662 LEA EAX,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x00678668u, 1u, 0x50ull, 0x0ull);
    {   /* 00678668 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678669u, 3u, 0xf85589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 00678669 MOV dword ptr [EBP + -0x8],EDX */
    s3_instruction(c, 0x0067866cu, 5u, 0xffe90424e8ull, 0x0ull);
    {   /* 0067866c CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x678671u);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x00678671u);
    s3_instruction(c, 0x00678671u, 2u, 0xc085ull, 0x0ull);
    {   /* 00678671 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678673u, 1u, 0x59ull, 0x0ull);
    {   /* 00678673 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00678674u, 1u, 0x59ull, 0x0ull);
    {   /* 00678674 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00678675u, 6u, 0xd0840full, 0x0ull);
    if (c->eflags_zf) { goto L_0067874b; }  /* 00678675 JE 0x67874b */
    s3_instruction(c, 0x0067867bu, 6u, 0x458b6ffull, 0x0ull);
    {   /* 0067867b PUSH dword ptr [ESI + 0x458] */
        uint32_t v_ = rd32((c->r[6] + 0x458u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678681u, 6u, 0x450868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x450u);  /* 00678681 LEA EAX,dword ptr [ESI + 0x450] */
    s3_instruction(c, 0x00678687u, 1u, 0x50ull, 0x0ull);
    {   /* 00678687 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678688u, 5u, 0xffe90408e8ull, 0x0ull);
    {   /* 00678688 CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x67868du);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x0067868du);
    s3_instruction(c, 0x0067868du, 2u, 0xc085ull, 0x0ull);
    {   /* 0067868d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067868fu, 1u, 0x59ull, 0x0ull);
    {   /* 0067868f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00678690u, 1u, 0x59ull, 0x0ull);
    {   /* 00678690 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00678691u, 6u, 0xb4850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0067874b; }  /* 00678691 JNE 0x67874b */
    s3_instruction(c, 0x00678697u, 6u, 0x188868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x188u));  /* 00678697 MOV EAX,dword ptr [ESI + 0x188] */
    s3_instruction(c, 0x0067869du, 6u, 0x208b839ull, 0x0ull);
    {   /* 0067869d CMP dword ptr [EAX + 0x208],EDI */
        uint32_t ad_ = (c->r[0] + 0x208u);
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
    s3_instruction(c, 0x006786a3u, 6u, 0xa2850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0067874b; }  /* 006786a3 JNE 0x67874b */
    s3_instruction(c, 0x006786a9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006786a9 MOV ECX,ESI */
    s3_instruction(c, 0x006786abu, 5u, 0xffff8556e8ull, 0x0ull);
    {   /* 006786ab CALL 0x670c06 */
        c->r[4] -= 4; wr32(c->r[4], 0x6786b0u);
        recomp_call(c, 0x670c06u);
    }
    s3_verify_return(c, 0x006786b0u);
    s3_instruction(c, 0x006786b0u, 2u, 0xc085ull, 0x0ull);
    {   /* 006786b0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006786b2u, 6u, 0x93850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0067874b; }  /* 006786b2 JNE 0x67874b */
    s3_instruction(c, 0x006786b8u, 6u, 0x328be39ull, 0x0ull);
    {   /* 006786b8 CMP dword ptr [ESI + 0x328],EDI */
        uint32_t ad_ = (c->r[6] + 0x328u);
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
    s3_instruction(c, 0x006786beu, 6u, 0x87850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0067874b; }  /* 006786be JNE 0x67874b */
    s3_instruction(c, 0x006786c4u, 2u, 0x16aull, 0x0ull);
    {   /* 006786c4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006786c6u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006786c6 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006786c9u, 1u, 0x50ull, 0x0ull);
    {   /* 006786c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006786cau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006786ca MOV ECX,ESI */
    s3_instruction(c, 0x006786ccu, 3u, 0x107d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[7]));  /* 006786cc MOV dword ptr [EBP + 0x10],EDI */
    s3_instruction(c, 0x006786cfu, 5u, 0xfffebe85e8ull, 0x0ull);
    {   /* 006786cf CALL 0x664559 */
        c->r[4] -= 4; wr32(c->r[4], 0x6786d4u);
        recomp_call(c, 0x664559u);
    }
    s3_verify_return(c, 0x006786d4u);
    s3_instruction(c, 0x006786d4u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006786d4 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006786d7u, 1u, 0x50ull, 0x0ull);
    {   /* 006786d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006786d8u, 6u, 0xbf04ac15ffull, 0x0ull);
    {   /* 006786d8 CALL dword ptr [0xbf04ac] */
        uint32_t t_ = rd32(0xbf04acu);
        c->r[4] -= 4; wr32(c->r[4], 0x6786deu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006786deu);
    s3_instruction(c, 0x006786deu, 2u, 0xc085ull, 0x0ull);
    {   /* 006786de TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006786e0u, 2u, 0x6975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0067874b; }  /* 006786e0 JNE 0x67874b */
    s3_instruction(c, 0x006786e2u, 3u, 0xc4521ull, 0x0ull);
    {   /* 006786e2 AND dword ptr [EBP + 0xc],EAX */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006786e5: ;
    s3_instruction(c, 0x006786e5u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006786e5 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006786e8u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006786e8 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006786eau, 2u, 0xc085ull, 0x0ull);
    {   /* 006786ea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006786ecu, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067872a; }  /* 006786ec JE 0x67872a */
    s3_instruction(c, 0x006786eeu, 3u, 0xfc783bull, 0x0ull);
    {   /* 006786ee CMP EDI,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006786f1u, 2u, 0x3773ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0067872a; }  /* 006786f1 JAE 0x67872a */
    s3_instruction(c, 0x006786f3u, 4u, 0xf107d83ull, 0x0ull);
    {   /* 006786f3 CMP dword ptr [EBP + 0x10],0xf */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0xfu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006786f7u, 2u, 0x317dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0067872a; }  /* 006786f7 JGE 0x67872a */
    s3_instruction(c, 0x006786f9u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006786f9 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006786fcu, 2u, 0xc803ull, 0x0ull);
    {   /* 006786fc ADD ECX,EAX */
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
    s3_instruction(c, 0x006786feu, 1u, 0x51ull, 0x0ull);
    {   /* 006786fe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006786ffu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006786ff LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00678702u, 1u, 0x50ull, 0x0ull);
    {   /* 00678702 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678703u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00678703 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00678706u, 1u, 0x50ull, 0x0ull);
    {   /* 00678706 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678707u, 6u, 0xbf04a815ffull, 0x0ull);
    {   /* 00678707 CALL dword ptr [0xbf04a8] */
        uint32_t t_ = rd32(0xbf04a8u);
        c->r[4] -= 4; wr32(c->r[4], 0x67870du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0067870du);
    s3_instruction(c, 0x0067870du, 2u, 0xc085ull, 0x0ull);
    {   /* 0067870d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067870fu, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00678723; }  /* 0067870f JE 0x678723 */
    s3_instruction(c, 0x00678711u, 2u, 0x16aull, 0x0ull);
    {   /* 00678711 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678713u, 1u, 0x58ull, 0x0ull);
    {   /* 00678713 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00678714u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00678714 MOV ECX,EDI */
    s3_instruction(c, 0x00678716u, 2u, 0xe0d3ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], (uint32_t)(uint8_t)c->r[1]);  /* 00678716 SHL EAX,CL */
    s3_instruction(c, 0x00678718u, 2u, 0x309ull, 0x0ull);
    {   /* 00678718 OR dword ptr [EBX],EAX */
        uint32_t ad_ = c->r[3];
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067871au, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0067871a MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0067871du, 3u, 0x1045ffull, 0x0ull);
    {   /* 0067871d INC dword ptr [EBP + 0x10] */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x00678720u, 3u, 0x183489ull, 0x0ull);
    wr32((c->r[0] + c->r[3]), (uint32_t)(c->r[6]));  /* 00678720 MOV dword ptr [EAX + EBX*0x1],ESI */
L_00678723: ;
    s3_instruction(c, 0x00678723u, 1u, 0x47ull, 0x0ull);
    {   /* 00678723 INC EDI */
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
    s3_instruction(c, 0x00678724u, 4u, 0x100c4583ull, 0x0ull);
    {   /* 00678724 ADD dword ptr [EBP + 0xc],0x10 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x10u;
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
    s3_instruction(c, 0x00678728u, 2u, 0xbbebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006786e5;  /* 00678728 JMP 0x6786e5 */
L_0067872a: ;
    s3_instruction(c, 0x0067872au, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 0067872a MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0067872du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0067872d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0067872fu, 3u, 0x10453bull, 0x0ull);
    {   /* 0067872f CMP EAX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678732u, 2u, 0x37dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00678737; }  /* 00678732 JGE 0x678737 */
    s3_instruction(c, 0x00678734u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00678734 MOV EAX,dword ptr [EBP + 0x10] */
L_00678737: ;
    s3_instruction(c, 0x00678737u, 2u, 0xc085ull, 0x0ull);
    {   /* 00678737 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678739u, 2u, 0x27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0067873d; }  /* 00678739 JG 0x67873d */
    s3_instruction(c, 0x0067873bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0067873b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0067873d: ;
    s3_instruction(c, 0x0067873du, 4u, 0x107d83ull, 0x0ull);
    {   /* 0067873d CMP dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x00678741u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00678741 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x00678743u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067874b; }  /* 00678743 JE 0x67874b */
    s3_instruction(c, 0x00678745u, 3u, 0xfc45ffull, 0x0ull);
    {   /* 00678745 INC dword ptr [EBP + -0x4] */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x00678748u, 3u, 0x4c383ull, 0x0ull);
    {   /* 00678748 ADD EBX,0x4 */
        uint32_t a_ = c->r[3], b_ = 0x4u;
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
L_0067874b: ;
    s3_instruction(c, 0x0067874bu, 2u, 0xff33ull, 0x0ull);
    {   /* 0067874b XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067874du, 3u, 0xf87d39ull, 0x0ull);
    {   /* 0067874d CMP dword ptr [EBP + -0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    s3_instruction(c, 0x00678750u, 6u, 0xfffffedb850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00678631; }  /* 00678750 JNE 0x678631 */
L_00678756: ;
    s3_instruction(c, 0x00678756u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00678756 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00678759u, 1u, 0x5full, 0x0ull);
    {   /* 00678759 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0067875au, 1u, 0x5eull, 0x0ull);
    {   /* 0067875a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0067875bu, 1u, 0x5bull, 0x0ull);
    {   /* 0067875b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0067875cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0067875c LEAVE */
    s3_instruction(c, 0x0067875du, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 0067875d RET 0x14 */
}
void fn_00678f83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00678f83u, 1u, 0x55ull, 0x0ull);
    {   /* 00678f83 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678f84u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00678f84 MOV EBP,ESP */
    s3_instruction(c, 0x00678f86u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00678f86 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00678f89u, 1u, 0x56ull, 0x0ull);
    {   /* 00678f89 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678f8au, 1u, 0x57ull, 0x0ull);
    {   /* 00678f8a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678f8bu, 3u, 0x28798bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0x28u));  /* 00678f8b MOV EDI,dword ptr [ECX + 0x28] */
L_00678f8e: ;
    s3_instruction(c, 0x00678f8eu, 2u, 0xff85ull, 0x0ull);
    {   /* 00678f8e TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678f90u, 6u, 0x87840full, 0x0ull);
    if (c->eflags_zf) { goto L_0067901d; }  /* 00678f90 JE 0x67901d */
    s3_instruction(c, 0x00678f96u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00678f96 MOV ECX,EDI */
    s3_instruction(c, 0x00678f98u, 3u, 0x4718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 00678f98 MOV ESI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00678f9bu, 6u, 0x12cb6ffull, 0x0ull);
    {   /* 00678f9b PUSH dword ptr [ESI + 0x12c] */
        uint32_t v_ = rd32((c->r[6] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678fa1u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00678fa1 MOV EAX,EDI */
    s3_instruction(c, 0x00678fa3u, 3u, 0xf0c783ull, 0x0ull);
    {   /* 00678fa3 ADD EDI,-0x10 */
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
    s3_instruction(c, 0x00678fa6u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00678fa6 NEG EAX */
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
    s3_instruction(c, 0x00678fa8u, 2u, 0xc01bull, 0x0ull);
    {   /* 00678fa8 SBB EAX,EAX */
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
    s3_instruction(c, 0x00678faau, 2u, 0xc723ull, 0x0ull);
    {   /* 00678faa AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678facu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00678fac MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00678fafu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00678faf MOV EDX,EAX */
    s3_instruction(c, 0x00678fb1u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00678fb1 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00678fb4u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00678fb4 NEG EDX */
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
    s3_instruction(c, 0x00678fb6u, 2u, 0xd21bull, 0x0ull);
    {   /* 00678fb6 SBB EDX,EDX */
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
    s3_instruction(c, 0x00678fb8u, 2u, 0xd023ull, 0x0ull);
    {   /* 00678fb8 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678fbau, 6u, 0x124868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x124u);  /* 00678fba LEA EAX,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x00678fc0u, 1u, 0x50ull, 0x0ull);
    {   /* 00678fc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678fc1u, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 00678fc1 MOV EDI,EDX */
    s3_instruction(c, 0x00678fc3u, 5u, 0xffe8facde8ull, 0x0ull);
    {   /* 00678fc3 CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x678fc8u);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x00678fc8u);
    s3_instruction(c, 0x00678fc8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00678fc8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678fcau, 1u, 0x59ull, 0x0ull);
    {   /* 00678fca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00678fcbu, 1u, 0x59ull, 0x0ull);
    {   /* 00678fcb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00678fccu, 2u, 0xc074ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00678f8e; }  /* 00678fcc JE 0x678f8e */
    s3_instruction(c, 0x00678fceu, 6u, 0x458b6ffull, 0x0ull);
    {   /* 00678fce PUSH dword ptr [ESI + 0x458] */
        uint32_t v_ = rd32((c->r[6] + 0x458u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678fd4u, 6u, 0x450868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x450u);  /* 00678fd4 LEA EAX,dword ptr [ESI + 0x450] */
    s3_instruction(c, 0x00678fdau, 1u, 0x50ull, 0x0ull);
    {   /* 00678fda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678fdbu, 5u, 0xffe8fab5e8ull, 0x0ull);
    {   /* 00678fdb CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x678fe0u);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x00678fe0u);
    s3_instruction(c, 0x00678fe0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00678fe0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678fe2u, 1u, 0x59ull, 0x0ull);
    {   /* 00678fe2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00678fe3u, 1u, 0x59ull, 0x0ull);
    {   /* 00678fe3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00678fe4u, 2u, 0xa875ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00678f8e; }  /* 00678fe4 JNE 0x678f8e */
    s3_instruction(c, 0x00678fe6u, 2u, 0x16aull, 0x0ull);
    {   /* 00678fe6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678fe8u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00678fe8 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00678febu, 1u, 0x50ull, 0x0ull);
    {   /* 00678feb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678fecu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00678fec MOV ECX,ESI */
    s3_instruction(c, 0x00678feeu, 5u, 0xfffeb566e8ull, 0x0ull);
    {   /* 00678fee CALL 0x664559 */
        c->r[4] -= 4; wr32(c->r[4], 0x678ff3u);
        recomp_call(c, 0x664559u);
    }
    s3_verify_return(c, 0x00678ff3u);
    s3_instruction(c, 0x00678ff3u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00678ff3 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00678ff6u, 1u, 0x50ull, 0x0ull);
    {   /* 00678ff6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00678ff7u, 6u, 0xbf04ac15ffull, 0x0ull);
    {   /* 00678ff7 CALL dword ptr [0xbf04ac] */
        uint32_t t_ = rd32(0xbf04acu);
        c->r[4] -= 4; wr32(c->r[4], 0x678ffdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00678ffdu);
    s3_instruction(c, 0x00678ffdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00678ffd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00678fffu, 2u, 0x8d75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00678f8e; }  /* 00678fff JNE 0x678f8e */
    s3_instruction(c, 0x00679001u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00679001 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679004u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00679004 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00679007u, 3u, 0x875ffull, 0x0ull);
    {   /* 00679007 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067900au, 1u, 0x50ull, 0x0ull);
    {   /* 0067900a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067900bu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0067900b CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x679011u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00679011u);
    s3_instruction(c, 0x00679011u, 2u, 0xc085ull, 0x0ull);
    {   /* 00679011 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679013u, 6u, 0xffffff75840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00678f8e; }  /* 00679013 JE 0x678f8e */
    s3_instruction(c, 0x00679019u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00679019 MOV EAX,ESI */
    s3_instruction(c, 0x0067901bu, 2u, 0x2ebull, 0x0ull);
    goto L_0067901f;  /* 0067901b JMP 0x67901f */
L_0067901d: ;
    s3_instruction(c, 0x0067901du, 2u, 0xc033ull, 0x0ull);
    {   /* 0067901d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0067901f: ;
    s3_instruction(c, 0x0067901fu, 1u, 0x5full, 0x0ull);
    {   /* 0067901f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00679020u, 1u, 0x5eull, 0x0ull);
    {   /* 00679020 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00679021u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00679021 LEAVE */
    s3_instruction(c, 0x00679022u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00679022 RET 0x8 */
}
void fn_0067930e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067930eu, 1u, 0x55ull, 0x0ull);
    {   /* 0067930e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067930fu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0067930f MOV EBP,ESP */
    s3_instruction(c, 0x00679311u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 00679311 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00679314u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00679314 MOV EAX,EDX */
    s3_instruction(c, 0x00679316u, 5u, 0xec2dull, 0x0ull);
    {   /* 00679316 SUB EAX,0xec */
        uint32_t a_ = c->r[0], b_ = 0xecu;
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
    s3_instruction(c, 0x0067931bu, 2u, 0x4474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00679361; }  /* 0067931b JE 0x679361 */
    s3_instruction(c, 0x0067931du, 1u, 0x48ull, 0x0ull);
    {   /* 0067931d DEC EAX */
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
    s3_instruction(c, 0x0067931eu, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00679357; }  /* 0067931e JE 0x679357 */
    s3_instruction(c, 0x00679320u, 1u, 0x48ull, 0x0ull);
    {   /* 00679320 DEC EAX */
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
    s3_instruction(c, 0x00679321u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067934d; }  /* 00679321 JE 0x67934d */
    s3_instruction(c, 0x00679323u, 3u, 0xbe883ull, 0x0ull);
    {   /* 00679323 SUB EAX,0xb */
        uint32_t a_ = c->r[0], b_ = 0xbu;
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
    s3_instruction(c, 0x00679326u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00679343; }  /* 00679326 JE 0x679343 */
    s3_instruction(c, 0x00679328u, 6u, 0xeffa81ull, 0x0ull);
    {   /* 00679328 CMP EDX,0xef */
        uint32_t a_ = c->r[2], b_ = 0xefu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067932eu, 2u, 0x397cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00679369; }  /* 0067932e JL 0x679369 */
    s3_instruction(c, 0x00679330u, 6u, 0xfffa81ull, 0x0ull);
    {   /* 00679330 CMP EDX,0xff */
        uint32_t a_ = c->r[2], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679336u, 2u, 0x317full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00679369; }  /* 00679336 JG 0x679369 */
    s3_instruction(c, 0x00679338u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00679338 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067933bu, 1u, 0x52ull, 0x0ull);
    {   /* 0067933b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067933cu, 5u, 0x2ce8ull, 0x0ull);
    {   /* 0067933c CALL 0x67936d */
        c->r[4] -= 4; wr32(c->r[4], 0x679341u);
        CALL_FN(0067936d);
    }
    s3_verify_return(c, 0x00679341u);
    s3_instruction(c, 0x00679341u, 2u, 0x26ebull, 0x0ull);
    goto L_00679369;  /* 00679341 JMP 0x679369 */
L_00679343: ;
    s3_instruction(c, 0x00679343u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00679343 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679346u, 5u, 0x473e8ull, 0x0ull);
    {   /* 00679346 CALL 0x6797be */
        c->r[4] -= 4; wr32(c->r[4], 0x67934bu);
        CALL_FN(006797be);
    }
    s3_verify_return(c, 0x0067934bu);
    s3_instruction(c, 0x0067934bu, 2u, 0x1cebull, 0x0ull);
    goto L_00679369;  /* 0067934b JMP 0x679369 */
L_0067934d: ;
    s3_instruction(c, 0x0067934du, 3u, 0xc75ffull, 0x0ull);
    {   /* 0067934d PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679350u, 5u, 0x422e8ull, 0x0ull);
    {   /* 00679350 CALL 0x679777 */
        c->r[4] -= 4; wr32(c->r[4], 0x679355u);
        CALL_FN(00679777);
    }
    s3_verify_return(c, 0x00679355u);
    s3_instruction(c, 0x00679355u, 2u, 0x12ebull, 0x0ull);
    goto L_00679369;  /* 00679355 JMP 0x679369 */
L_00679357: ;
    s3_instruction(c, 0x00679357u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00679357 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067935au, 5u, 0x2bee8ull, 0x0ull);
    {   /* 0067935a CALL 0x67961d */
        c->r[4] -= 4; wr32(c->r[4], 0x67935fu);
        CALL_FN(0067961d);
    }
    s3_verify_return(c, 0x0067935fu);
    s3_instruction(c, 0x0067935fu, 2u, 0x8ebull, 0x0ull);
    goto L_00679369;  /* 0067935f JMP 0x679369 */
L_00679361: ;
    s3_instruction(c, 0x00679361u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00679361 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679364u, 5u, 0xf1e8ull, 0x0ull);
    {   /* 00679364 CALL 0x67945a */
        c->r[4] -= 4; wr32(c->r[4], 0x679369u);
        CALL_FN(0067945a);
    }
    s3_verify_return(c, 0x00679369u);
L_00679369: ;
    s3_instruction(c, 0x00679369u, 1u, 0x5dull, 0x0ull);
    {   /* 00679369 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0067936au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0067936a RET 0x8 */
}
void fn_0067936d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067936du, 1u, 0x56ull, 0x0ull);
    {   /* 0067936d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067936eu, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 0067936e MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00679372u, 1u, 0x57ull, 0x0ull);
    {   /* 00679372 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679373u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00679373 MOV EDI,ECX */
    s3_instruction(c, 0x00679375u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00679375 MOV ECX,ESI */
    s3_instruction(c, 0x00679377u, 5u, 0xffd8d2ade8ull, 0x0ull);
    {   /* 00679377 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x67937cu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0067937cu);
    s3_instruction(c, 0x0067937cu, 1u, 0x50ull, 0x0ull);
    {   /* 0067937c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067937du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0067937d MOV ECX,EDI */
    s3_instruction(c, 0x0067937fu, 5u, 0xffdc8764e8ull, 0x0ull);
    {   /* 0067937f CALL 0x441ae8 */
        c->r[4] -= 4; wr32(c->r[4], 0x679384u);
        recomp_call(c, 0x441ae8u);
    }
    s3_verify_return(c, 0x00679384u);
    s3_instruction(c, 0x00679384u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00679384 MOV ECX,EAX */
    s3_instruction(c, 0x00679386u, 2u, 0xc985ull, 0x0ull);
    {   /* 00679386 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679388u, 6u, 0x83840full, 0x0ull);
    if (c->eflags_zf) { goto L_00679411; }  /* 00679388 JE 0x679411 */
    s3_instruction(c, 0x0067938eu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0067938e MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00679392u, 5u, 0xffffff1105ull, 0x0ull);
    {   /* 00679392 ADD EAX,0xffffff11 */
        uint32_t a_ = c->r[0], b_ = 0xffffff11u;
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
    s3_instruction(c, 0x00679397u, 3u, 0x10f883ull, 0x0ull);
    {   /* 00679397 CMP EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067939au, 2u, 0x7577ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00679411; }  /* 0067939a JA 0x679411 */
    s3_instruction(c, 0x0067939cu, 7u, 0x6794168524ffull, 0x0ull);
    {   /* 0067939c JMP dword ptr [EAX*0x4 + 0x679416] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0x679416u));
        switch (t_) {
        case 0x6793a3u: goto L_006793a3;
        case 0x6793abu: goto L_006793ab;
        case 0x6793b3u: goto L_006793b3;
        case 0x6793bbu: goto L_006793bb;
        case 0x6793c3u: goto L_006793c3;
        case 0x6793cbu: goto L_006793cb;
        case 0x6793d3u: goto L_006793d3;
        case 0x6793dbu: goto L_006793db;
        case 0x6793e3u: goto L_006793e3;
        case 0x6793ebu: goto L_006793eb;
        case 0x6793f3u: goto L_006793f3;
        case 0x6793fbu: goto L_006793fb;
        case 0x679403u: goto L_00679403;
        case 0x67940bu: goto L_0067940b;
        case 0x679411u: goto L_00679411;
        default: c->eip = 0x67939cu; recomp_jump(c, t_); return;
        }
    }
L_006793a3: ;
    s3_instruction(c, 0x006793a3u, 1u, 0x56ull, 0x0ull);
    {   /* 006793a3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006793a4u, 5u, 0xffff2ab8e8ull, 0x0ull);
    {   /* 006793a4 CALL 0x66be61 */
        c->r[4] -= 4; wr32(c->r[4], 0x6793a9u);
        CALL_FN(0066be61);
    }
    s3_verify_return(c, 0x006793a9u);
    s3_instruction(c, 0x006793a9u, 2u, 0x66ebull, 0x0ull);
    goto L_00679411;  /* 006793a9 JMP 0x679411 */
L_006793ab: ;
    s3_instruction(c, 0x006793abu, 1u, 0x56ull, 0x0ull);
    {   /* 006793ab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006793acu, 5u, 0xffff2e8ae8ull, 0x0ull);
    {   /* 006793ac CALL 0x66c23b */
        c->r[4] -= 4; wr32(c->r[4], 0x6793b1u);
        CALL_FN(0066c23b);
    }
    s3_verify_return(c, 0x006793b1u);
    s3_instruction(c, 0x006793b1u, 2u, 0x5eebull, 0x0ull);
    goto L_00679411;  /* 006793b1 JMP 0x679411 */
L_006793b3: ;
    s3_instruction(c, 0x006793b3u, 1u, 0x56ull, 0x0ull);
    {   /* 006793b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006793b4u, 5u, 0xffff2f48e8ull, 0x0ull);
    {   /* 006793b4 CALL 0x66c301 */
        c->r[4] -= 4; wr32(c->r[4], 0x6793b9u);
        CALL_FN(0066c301);
    }
    s3_verify_return(c, 0x006793b9u);
    s3_instruction(c, 0x006793b9u, 2u, 0x56ebull, 0x0ull);
    goto L_00679411;  /* 006793b9 JMP 0x679411 */
L_006793bb: ;
    s3_instruction(c, 0x006793bbu, 1u, 0x56ull, 0x0ull);
    {   /* 006793bb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006793bcu, 5u, 0xffff3063e8ull, 0x0ull);
    {   /* 006793bc CALL 0x66c424 */
        c->r[4] -= 4; wr32(c->r[4], 0x6793c1u);
        CALL_FN(0066c424);
    }
    s3_verify_return(c, 0x006793c1u);
    s3_instruction(c, 0x006793c1u, 2u, 0x4eebull, 0x0ull);
    goto L_00679411;  /* 006793c1 JMP 0x679411 */
L_006793c3: ;
    s3_instruction(c, 0x006793c3u, 1u, 0x56ull, 0x0ull);
    {   /* 006793c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006793c4u, 5u, 0xffff32ace8ull, 0x0ull);
    {   /* 006793c4 CALL 0x66c675 */
        c->r[4] -= 4; wr32(c->r[4], 0x6793c9u);
        CALL_FN(0066c675);
    }
    s3_verify_return(c, 0x006793c9u);
    s3_instruction(c, 0x006793c9u, 2u, 0x46ebull, 0x0ull);
    goto L_00679411;  /* 006793c9 JMP 0x679411 */
L_006793cb: ;
    s3_instruction(c, 0x006793cbu, 1u, 0x56ull, 0x0ull);
    {   /* 006793cb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006793ccu, 5u, 0xffff32f1e8ull, 0x0ull);
    {   /* 006793cc CALL 0x66c6c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6793d1u);
        CALL_FN(0066c6c2);
    }
    s3_verify_return(c, 0x006793d1u);
    s3_instruction(c, 0x006793d1u, 2u, 0x3eebull, 0x0ull);
    goto L_00679411;  /* 006793d1 JMP 0x679411 */
L_006793d3: ;
    s3_instruction(c, 0x006793d3u, 1u, 0x56ull, 0x0ull);
    {   /* 006793d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006793d4u, 5u, 0xffff4260e8ull, 0x0ull);
    {   /* 006793d4 CALL 0x66d639 */
        c->r[4] -= 4; wr32(c->r[4], 0x6793d9u);
        CALL_FN(0066d639);
    }
    s3_verify_return(c, 0x006793d9u);
    s3_instruction(c, 0x006793d9u, 2u, 0x36ebull, 0x0ull);
    goto L_00679411;  /* 006793d9 JMP 0x679411 */
L_006793db: ;
    s3_instruction(c, 0x006793dbu, 1u, 0x56ull, 0x0ull);
    {   /* 006793db PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006793dcu, 5u, 0xffff42d8e8ull, 0x0ull);
    {   /* 006793dc CALL 0x66d6b9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6793e1u);
        CALL_FN(0066d6b9);
    }
    s3_verify_return(c, 0x006793e1u);
    s3_instruction(c, 0x006793e1u, 2u, 0x2eebull, 0x0ull);
    goto L_00679411;  /* 006793e1 JMP 0x679411 */
L_006793e3: ;
    s3_instruction(c, 0x006793e3u, 1u, 0x56ull, 0x0ull);
    {   /* 006793e3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006793e4u, 5u, 0xffff45aee8ull, 0x0ull);
    {   /* 006793e4 CALL 0x66d997 */
        c->r[4] -= 4; wr32(c->r[4], 0x6793e9u);
        CALL_FN(0066d997);
    }
    s3_verify_return(c, 0x006793e9u);
    s3_instruction(c, 0x006793e9u, 2u, 0x26ebull, 0x0ull);
    goto L_00679411;  /* 006793e9 JMP 0x679411 */
L_006793eb: ;
    s3_instruction(c, 0x006793ebu, 1u, 0x56ull, 0x0ull);
    {   /* 006793eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006793ecu, 5u, 0xffff44f6e8ull, 0x0ull);
    {   /* 006793ec CALL 0x66d8e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6793f1u);
        CALL_FN(0066d8e7);
    }
    s3_verify_return(c, 0x006793f1u);
    s3_instruction(c, 0x006793f1u, 2u, 0x1eebull, 0x0ull);
    goto L_00679411;  /* 006793f1 JMP 0x679411 */
L_006793f3: ;
    s3_instruction(c, 0x006793f3u, 1u, 0x56ull, 0x0ull);
    {   /* 006793f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006793f4u, 5u, 0xffff3107e8ull, 0x0ull);
    {   /* 006793f4 CALL 0x66c500 */
        c->r[4] -= 4; wr32(c->r[4], 0x6793f9u);
        CALL_FN(0066c500);
    }
    s3_verify_return(c, 0x006793f9u);
    s3_instruction(c, 0x006793f9u, 2u, 0x16ebull, 0x0ull);
    goto L_00679411;  /* 006793f9 JMP 0x679411 */
L_006793fb: ;
    s3_instruction(c, 0x006793fbu, 1u, 0x56ull, 0x0ull);
    {   /* 006793fb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006793fcu, 5u, 0xffff7b40e8ull, 0x0ull);
    {   /* 006793fc CALL 0x670f41 */
        c->r[4] -= 4; wr32(c->r[4], 0x679401u);
        CALL_FN(00670f41);
    }
    s3_verify_return(c, 0x00679401u);
    s3_instruction(c, 0x00679401u, 2u, 0xeebull, 0x0ull);
    goto L_00679411;  /* 00679401 JMP 0x679411 */
L_00679403: ;
    s3_instruction(c, 0x00679403u, 1u, 0x56ull, 0x0ull);
    {   /* 00679403 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679404u, 5u, 0xffff7de1e8ull, 0x0ull);
    {   /* 00679404 CALL 0x6711ea */
        c->r[4] -= 4; wr32(c->r[4], 0x679409u);
        CALL_FN(006711ea);
    }
    s3_verify_return(c, 0x00679409u);
    s3_instruction(c, 0x00679409u, 2u, 0x6ebull, 0x0ull);
    goto L_00679411;  /* 00679409 JMP 0x679411 */
L_0067940b: ;
    s3_instruction(c, 0x0067940bu, 1u, 0x56ull, 0x0ull);
    {   /* 0067940b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067940cu, 5u, 0xffff7cebe8ull, 0x0ull);
    {   /* 0067940c CALL 0x6710fc */
        c->r[4] -= 4; wr32(c->r[4], 0x679411u);
        CALL_FN(006710fc);
    }
    s3_verify_return(c, 0x00679411u);
L_00679411: ;
    s3_instruction(c, 0x00679411u, 1u, 0x5full, 0x0ull);
    {   /* 00679411 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00679412u, 1u, 0x5eull, 0x0ull);
    {   /* 00679412 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00679413u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00679413 RET 0x8 */
}
void fn_0067945a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067945au, 5u, 0xaa249cb8ull, 0x0ull);
    c->r[0] = 0xaa249cu;  /* 0067945a MOV EAX,0xaa249c */
    s3_instruction(c, 0x0067945fu, 5u, 0x3e7734e8ull, 0x0ull);
    {   /* 0067945f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x679464u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00679464u);
    s3_instruction(c, 0x00679464u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00679464 SUB ESP,0x18 */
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
    s3_instruction(c, 0x00679467u, 4u, 0xe86583ull, 0x0ull);
    {   /* 00679467 AND dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067946bu, 1u, 0x53ull, 0x0ull);
    {   /* 0067946b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067946cu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0067946c MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0067946fu, 1u, 0x56ull, 0x0ull);
    {   /* 0067946f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679470u, 1u, 0x57ull, 0x0ull);
    {   /* 00679470 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679471u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00679471 MOV EDI,ECX */
    s3_instruction(c, 0x00679473u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00679473 MOV ECX,EBX */
    s3_instruction(c, 0x00679475u, 5u, 0xffd8d1afe8ull, 0x0ull);
    {   /* 00679475 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x67947au);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0067947au);
    s3_instruction(c, 0x0067947au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0067947a MOV ECX,EBX */
    s3_instruction(c, 0x0067947cu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0067947c MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0067947fu, 5u, 0xffd8d16fe8ull, 0x0ull);
    {   /* 0067947f CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x679484u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00679484u);
    s3_instruction(c, 0x00679484u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00679484 MOVZX EAX,AL */
    s3_instruction(c, 0x00679487u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00679487 MOV ECX,EBX */
    s3_instruction(c, 0x00679489u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00679489 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0067948cu, 5u, 0xffd8d198e8ull, 0x0ull);
    {   /* 0067948c CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x679491u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00679491u);
    s3_instruction(c, 0x00679491u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00679491 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679494u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00679494 MOV ECX,EDI */
    s3_instruction(c, 0x00679496u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00679496 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00679499u, 5u, 0xffdc864ae8ull, 0x0ull);
    {   /* 00679499 CALL 0x441ae8 */
        c->r[4] -= 4; wr32(c->r[4], 0x67949eu);
        recomp_call(c, 0x441ae8u);
    }
    s3_verify_return(c, 0x0067949eu);
    s3_instruction(c, 0x0067949eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0067949e MOV ESI,EAX */
    s3_instruction(c, 0x006794a0u, 2u, 0xf685ull, 0x0ull);
    {   /* 006794a0 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006794a2u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006794c8; }  /* 006794a2 JE 0x6794c8 */
    s3_instruction(c, 0x006794a4u, 2u, 0x16aull, 0x0ull);
    {   /* 006794a4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006794a6u, 6u, 0x124968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x124u);  /* 006794a6 LEA EDX,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x006794acu, 1u, 0x59ull, 0x0ull);
    {   /* 006794ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006794adu, 5u, 0xfff650d0e8ull, 0x0ull);
    {   /* 006794ad CALL 0x5de582 */
        c->r[4] -= 4; wr32(c->r[4], 0x6794b2u);
        recomp_call(c, 0x5de582u);
    }
    s3_verify_return(c, 0x006794b2u);
    s3_instruction(c, 0x006794b2u, 3u, 0xec75ffull, 0x0ull);
    {   /* 006794b2 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006794b5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006794b5 MOV ECX,ESI */
    s3_instruction(c, 0x006794b7u, 1u, 0x53ull, 0x0ull);
    {   /* 006794b7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006794b8u, 6u, 0x12c8689ull, 0x0ull);
    wr32((c->r[6] + 0x12cu), (uint32_t)(c->r[0]));  /* 006794b8 MOV dword ptr [ESI + 0x12c],EAX */
    s3_instruction(c, 0x006794beu, 5u, 0xffff655ae8ull, 0x0ull);
    {   /* 006794be CALL 0x66fa1d */
        c->r[4] -= 4; wr32(c->r[4], 0x6794c3u);
        CALL_FN(0066fa1d);
    }
    s3_verify_return(c, 0x006794c3u);
    s3_instruction(c, 0x006794c3u, 5u, 0x97e9ull, 0x0ull);
    goto L_0067955f;  /* 006794c3 JMP 0x67955f */
L_006794c8: ;
    s3_instruction(c, 0x006794c8u, 3u, 0xe875ffull, 0x0ull);
    {   /* 006794c8 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006794cbu, 5u, 0x3858e8ull, 0x0ull);
    {   /* 006794cb CALL 0x67cd28 */
        c->r[4] -= 4; wr32(c->r[4], 0x6794d0u);
        recomp_call(c, 0x67cd28u);
    }
    s3_verify_return(c, 0x006794d0u);
    s3_instruction(c, 0x006794d0u, 1u, 0x50ull, 0x0ull);
    {   /* 006794d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006794d1u, 5u, 0xfffe8cc7e8ull, 0x0ull);
    {   /* 006794d1 CALL 0x66219d */
        c->r[4] -= 4; wr32(c->r[4], 0x6794d6u);
        CALL_FN(0066219d);
    }
    s3_verify_return(c, 0x006794d6u);
    s3_instruction(c, 0x006794d6u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006794d6 MOV ESI,EAX */
    s3_instruction(c, 0x006794d8u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006794d8 NEG EAX */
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
    s3_instruction(c, 0x006794dau, 2u, 0xc01bull, 0x0ull);
    {   /* 006794da SBB EAX,EAX */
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
    s3_instruction(c, 0x006794dcu, 1u, 0x59ull, 0x0ull);
    {   /* 006794dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006794ddu, 1u, 0x59ull, 0x0ull);
    {   /* 006794dd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006794deu, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 006794de LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006794e1u, 2u, 0xc123ull, 0x0ull);
    {   /* 006794e1 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006794e3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006794e3 MOV ECX,EAX */
    s3_instruction(c, 0x006794e5u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 006794e5 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x006794e8u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 006794e8 NEG ECX */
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
    s3_instruction(c, 0x006794eau, 2u, 0xc91bull, 0x0ull);
    {   /* 006794ea SBB ECX,ECX */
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
    s3_instruction(c, 0x006794ecu, 2u, 0xc823ull, 0x0ull);
    {   /* 006794ec AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006794eeu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 006794ee MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x006794f1u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006794f1 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006794f4u, 5u, 0xffff91c3e8ull, 0x0ull);
    {   /* 006794f4 CALL 0x6726bc */
        c->r[4] -= 4; wr32(c->r[4], 0x6794f9u);
        recomp_call(c, 0x6726bcu);
    }
    s3_verify_return(c, 0x006794f9u);
    s3_instruction(c, 0x006794f9u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006794f9 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006794fdu, 3u, 0x1c4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1cu);  /* 006794fd LEA ECX,dword ptr [EDI + 0x1c] */
    s3_instruction(c, 0x00679500u, 5u, 0x4c1e8ull, 0x0ull);
    {   /* 00679500 CALL 0x6799c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x679505u);
        CALL_FN(006799c6);
    }
    s3_verify_return(c, 0x00679505u);
    s3_instruction(c, 0x00679505u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00679505 MOV EBX,EAX */
    s3_instruction(c, 0x00679507u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00679507 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0067950au, 1u, 0x50ull, 0x0ull);
    {   /* 0067950a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067950bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0067950b MOV ECX,EBX */
    s3_instruction(c, 0x0067950du, 5u, 0x491e8ull, 0x0ull);
    {   /* 0067950d CALL 0x6799a3 */
        c->r[4] -= 4; wr32(c->r[4], 0x679512u);
        CALL_FN(006799a3);
    }
    s3_verify_return(c, 0x00679512u);
    s3_instruction(c, 0x00679512u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00679512 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00679515u, 1u, 0x50ull, 0x0ull);
    {   /* 00679515 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679516u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00679516 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00679519u, 1u, 0x50ull, 0x0ull);
    {   /* 00679519 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067951au, 3u, 0x44f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4u);  /* 0067951a LEA ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0067951du, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 0067951d MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x00679520u, 5u, 0xffe97c13e8ull, 0x0ull);
    {   /* 00679520 CALL 0x511138 */
        c->r[4] -= 4; wr32(c->r[4], 0x679525u);
        recomp_call(c, 0x511138u);
    }
    s3_verify_return(c, 0x00679525u);
    s3_instruction(c, 0x00679525u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00679525 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679529u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00679529 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0067952cu, 5u, 0xffdcc556e8ull, 0x0ull);
    {   /* 0067952c CALL 0x445a87 */
        c->r[4] -= 4; wr32(c->r[4], 0x679531u);
        recomp_call(c, 0x445a87u);
    }
    s3_verify_return(c, 0x00679531u);
    s3_instruction(c, 0x00679531u, 2u, 0x16aull, 0x0ull);
    {   /* 00679531 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679533u, 6u, 0x124968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x124u);  /* 00679533 LEA EDX,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x00679539u, 1u, 0x59ull, 0x0ull);
    {   /* 00679539 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0067953au, 5u, 0xfff65043e8ull, 0x0ull);
    {   /* 0067953a CALL 0x5de582 */
        c->r[4] -= 4; wr32(c->r[4], 0x67953fu);
        recomp_call(c, 0x5de582u);
    }
    s3_verify_return(c, 0x0067953fu);
    s3_instruction(c, 0x0067953fu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0067953f PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679542u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00679542 MOV ECX,ESI */
    s3_instruction(c, 0x00679544u, 3u, 0x875ffull, 0x0ull);
    {   /* 00679544 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679547u, 6u, 0x12c8689ull, 0x0ull);
    wr32((c->r[6] + 0x12cu), (uint32_t)(c->r[0]));  /* 00679547 MOV dword ptr [ESI + 0x12c],EAX */
    s3_instruction(c, 0x0067954du, 5u, 0xffff64cbe8ull, 0x0ull);
    {   /* 0067954d CALL 0x66fa1d */
        c->r[4] -= 4; wr32(c->r[4], 0x679552u);
        CALL_FN(0066fa1d);
    }
    s3_verify_return(c, 0x00679552u);
    s3_instruction(c, 0x00679552u, 3u, 0x875ffull, 0x0ull);
    {   /* 00679552 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679555u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00679555 MOV ECX,ESI */
    s3_instruction(c, 0x00679557u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00679557 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067955au, 5u, 0xfffe9325e8ull, 0x0ull);
    {   /* 0067955a CALL 0x662884 */
        c->r[4] -= 4; wr32(c->r[4], 0x67955fu);
        CALL_FN(00662884);
    }
    s3_verify_return(c, 0x0067955fu);
L_0067955f: ;
    s3_instruction(c, 0x0067955fu, 6u, 0x188868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x188u));  /* 0067955f MOV EAX,dword ptr [ESI + 0x188] */
    s3_instruction(c, 0x00679565u, 7u, 0x208b883ull, 0x0ull);
    {   /* 00679565 CMP dword ptr [EAX + 0x208],0x0 */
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
    s3_instruction(c, 0x0067956cu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067957f; }  /* 0067956c JE 0x67957f */
    s3_instruction(c, 0x0067956eu, 1u, 0x56ull, 0x0ull);
    {   /* 0067956e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067956fu, 3u, 0x584f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x58u);  /* 0067956f LEA ECX,dword ptr [EDI + 0x58] */
    s3_instruction(c, 0x00679572u, 5u, 0xffff8d8ee8ull, 0x0ull);
    {   /* 00679572 CALL 0x672305 */
        c->r[4] -= 4; wr32(c->r[4], 0x679577u);
        recomp_call(c, 0x672305u);
    }
    s3_verify_return(c, 0x00679577u);
    s3_instruction(c, 0x00679577u, 5u, 0x30dcdbe8ull, 0x0ull);
    {   /* 00679577 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x67957cu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0067957cu);
    s3_instruction(c, 0x0067957cu, 3u, 0x604789ull, 0x0ull);
    wr32((c->r[7] + 0x60u), (uint32_t)(c->r[0]));  /* 0067957c MOV dword ptr [EDI + 0x60],EAX */
L_0067957f: ;
    s3_instruction(c, 0x0067957fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0067957f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00679582u, 1u, 0x5full, 0x0ull);
    {   /* 00679582 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00679583u, 1u, 0x5eull, 0x0ull);
    {   /* 00679583 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00679584u, 1u, 0x5bull, 0x0ull);
    {   /* 00679584 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00679585u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00679585 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0067958cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0067958c LEAVE */
    s3_instruction(c, 0x0067958du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0067958d RET 0x4 */
}
void fn_00679590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00679590u, 1u, 0x55ull, 0x0ull);
    {   /* 00679590 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679591u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00679591 MOV EBP,ESP */
    s3_instruction(c, 0x00679593u, 1u, 0x51ull, 0x0ull);
    {   /* 00679593 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679594u, 1u, 0x57ull, 0x0ull);
    {   /* 00679594 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679595u, 3u, 0x28798bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0x28u));  /* 00679595 MOV EDI,dword ptr [ECX + 0x28] */
    s3_instruction(c, 0x00679598u, 2u, 0xff85ull, 0x0ull);
    {   /* 00679598 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067959au, 2u, 0x7c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00679618; }  /* 0067959a JE 0x679618 */
    s3_instruction(c, 0x0067959cu, 1u, 0x53ull, 0x0ull);
    {   /* 0067959c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067959du, 1u, 0x56ull, 0x0ull);
    {   /* 0067959d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0067959e: ;
    s3_instruction(c, 0x0067959eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0067959e MOV ECX,EDI */
    s3_instruction(c, 0x006795a0u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 006795a0 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x006795a3u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 006795a3 MOV EAX,EDI */
    s3_instruction(c, 0x006795a5u, 3u, 0xf0c783ull, 0x0ull);
    {   /* 006795a5 ADD EDI,-0x10 */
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
    s3_instruction(c, 0x006795a8u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006795a8 NEG EAX */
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
    s3_instruction(c, 0x006795aau, 2u, 0xc01bull, 0x0ull);
    {   /* 006795aa SBB EAX,EAX */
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
    s3_instruction(c, 0x006795acu, 2u, 0xc723ull, 0x0ull);
    {   /* 006795ac AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006795aeu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 006795ae MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006795b1u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 006795b1 MOV EDX,EAX */
    s3_instruction(c, 0x006795b3u, 3u, 0x10c083ull, 0x0ull);
    {   /* 006795b3 ADD EAX,0x10 */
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
    s3_instruction(c, 0x006795b6u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006795b6 NEG EDX */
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
    s3_instruction(c, 0x006795b8u, 2u, 0xd21bull, 0x0ull);
    {   /* 006795b8 SBB EDX,EDX */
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
    s3_instruction(c, 0x006795bau, 2u, 0xd023ull, 0x0ull);
    {   /* 006795ba AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006795bcu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006795bc MOV ECX,EBX */
    s3_instruction(c, 0x006795beu, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 006795be MOV EDI,EDX */
    s3_instruction(c, 0x006795c0u, 5u, 0xfffea35de8ull, 0x0ull);
    {   /* 006795c0 CALL 0x663922 */
        c->r[4] -= 4; wr32(c->r[4], 0x6795c5u);
        CALL_FN(00663922);
    }
    s3_verify_return(c, 0x006795c5u);
    s3_instruction(c, 0x006795c5u, 2u, 0xc085ull, 0x0ull);
    {   /* 006795c5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006795c7u, 2u, 0x4974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00679612; }  /* 006795c7 JE 0x679612 */
    s3_instruction(c, 0x006795c9u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 006795c9 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006795ccu, 1u, 0x50ull, 0x0ull);
    {   /* 006795cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006795cdu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006795cd MOV ECX,EBX */
    s3_instruction(c, 0x006795cfu, 5u, 0xfffef509e8ull, 0x0ull);
    {   /* 006795cf CALL 0x668add */
        c->r[4] -= 4; wr32(c->r[4], 0x6795d4u);
        CALL_FN(00668add);
    }
    s3_verify_return(c, 0x006795d4u);
    s3_instruction(c, 0x006795d4u, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 006795d4 MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x006795d6u, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 006795d6 LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x006795d9u, 2u, 0xdef7ull, 0x0ull);
    {   /* 006795d9 NEG ESI */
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
    s3_instruction(c, 0x006795dbu, 2u, 0xf61bull, 0x0ull);
    {   /* 006795db SBB ESI,ESI */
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
    s3_instruction(c, 0x006795ddu, 2u, 0xf023ull, 0x0ull);
    {   /* 006795dd AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006795dfu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 006795df MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006795e2u, 2u, 0xc085ull, 0x0ull);
    {   /* 006795e2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006795e4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006795ec; }  /* 006795e4 JE 0x6795ec */
    s3_instruction(c, 0x006795e6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006795e6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006795e8u, 1u, 0x50ull, 0x0ull);
    {   /* 006795e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006795e9u, 3u, 0x851ffull, 0x0ull);
    {   /* 006795e9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6795ecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006795ecu);
L_006795ec: ;
    s3_instruction(c, 0x006795ecu, 2u, 0xf685ull, 0x0ull);
    {   /* 006795ec TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006795eeu, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00679612; }  /* 006795ee JE 0x679612 */
    s3_instruction(c, 0x006795f0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006795f0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006795f3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006795f3 MOV ECX,EAX */
    s3_instruction(c, 0x006795f5u, 3u, 0x4c083ull, 0x0ull);
    {   /* 006795f5 ADD EAX,0x4 */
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
    s3_instruction(c, 0x006795f8u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 006795f8 NEG ECX */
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
    s3_instruction(c, 0x006795fau, 2u, 0xc91bull, 0x0ull);
    {   /* 006795fa SBB ECX,ECX */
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
    s3_instruction(c, 0x006795fcu, 2u, 0xc823ull, 0x0ull);
    {   /* 006795fc AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006795feu, 6u, 0x2508e39ull, 0x0ull);
    {   /* 006795fe CMP dword ptr [ESI + 0x250],ECX */
        uint32_t ad_ = (c->r[6] + 0x250u);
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
    s3_instruction(c, 0x00679604u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00679612; }  /* 00679604 JNE 0x679612 */
    s3_instruction(c, 0x00679606u, 2u, 0xc033ull, 0x0ull);
    {   /* 00679606 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679608u, 1u, 0x50ull, 0x0ull);
    {   /* 00679608 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679609u, 1u, 0x50ull, 0x0ull);
    {   /* 00679609 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067960au, 1u, 0x50ull, 0x0ull);
    {   /* 0067960a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067960bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0067960b MOV ECX,EBX */
    s3_instruction(c, 0x0067960du, 5u, 0xffff1f50e8ull, 0x0ull);
    {   /* 0067960d CALL 0x66b562 */
        c->r[4] -= 4; wr32(c->r[4], 0x679612u);
        CALL_FN(0066b562);
    }
    s3_verify_return(c, 0x00679612u);
L_00679612: ;
    s3_instruction(c, 0x00679612u, 2u, 0xff85ull, 0x0ull);
    {   /* 00679612 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679614u, 2u, 0x8875ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0067959e; }  /* 00679614 JNE 0x67959e */
    s3_instruction(c, 0x00679616u, 1u, 0x5eull, 0x0ull);
    {   /* 00679616 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00679617u, 1u, 0x5bull, 0x0ull);
    {   /* 00679617 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00679618: ;
    s3_instruction(c, 0x00679618u, 1u, 0x5full, 0x0ull);
    {   /* 00679618 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00679619u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00679619 LEAVE */
    s3_instruction(c, 0x0067961au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0067961a RET 0x4 */
}
void fn_0067961d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067961du, 5u, 0xaa24b0b8ull, 0x0ull);
    c->r[0] = 0xaa24b0u;  /* 0067961d MOV EAX,0xaa24b0 */
    s3_instruction(c, 0x00679622u, 5u, 0x3e7571e8ull, 0x0ull);
    {   /* 00679622 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x679627u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00679627u);
    s3_instruction(c, 0x00679627u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00679627 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0067962au, 1u, 0x56ull, 0x0ull);
    {   /* 0067962a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067962bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0067962b MOV ESI,ECX */
    s3_instruction(c, 0x0067962du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0067962d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00679630u, 1u, 0x57ull, 0x0ull);
    {   /* 00679630 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679631u, 5u, 0xffd8cff3e8ull, 0x0ull);
    {   /* 00679631 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x679636u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00679636u);
    s3_instruction(c, 0x00679636u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00679636 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00679639u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00679639 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0067963cu, 5u, 0xffd8cfb2e8ull, 0x0ull);
    {   /* 0067963c CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x679641u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00679641u);
    s3_instruction(c, 0x00679641u, 3u, 0xf8b60full, 0x0ull);
    c->r[7] = (uint32_t)((uint8_t)c->r[0]);  /* 00679641 MOVZX EDI,AL */
    s3_instruction(c, 0x00679644u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00679644 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00679647u, 1u, 0x50ull, 0x0ull);
    {   /* 00679647 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679648u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00679648 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0067964bu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 0067964b LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0067964eu, 1u, 0x50ull, 0x0ull);
    {   /* 0067964e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067964fu, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 0067964f MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x00679652u, 5u, 0xffdce899e8ull, 0x0ull);
    {   /* 00679652 CALL 0x447ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x679657u);
        recomp_call(c, 0x447ef0u);
    }
    s3_verify_return(c, 0x00679657u);
    s3_instruction(c, 0x00679657u, 2u, 0xc085ull, 0x0ull);
    {   /* 00679657 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679659u, 6u, 0x108840full, 0x0ull);
    if (c->eflags_zf) { goto L_00679767; }  /* 00679659 JE 0x679767 */
    s3_instruction(c, 0x0067965fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0067965f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00679662u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00679662 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00679665u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00679665 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00679668u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00679668 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0067966bu, 5u, 0xffff904ce8ull, 0x0ull);
    {   /* 0067966b CALL 0x6726bc */
        c->r[4] -= 4; wr32(c->r[4], 0x679670u);
        recomp_call(c, 0x6726bcu);
    }
    s3_verify_return(c, 0x00679670u);
    s3_instruction(c, 0x00679670u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00679670 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679674u, 2u, 0xff85ull, 0x0ull);
    {   /* 00679674 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679676u, 2u, 0x4375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006796bb; }  /* 00679676 JNE 0x6796bb */
    s3_instruction(c, 0x00679678u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00679678 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0067967bu, 6u, 0x12cb0ffull, 0x0ull);
    {   /* 0067967b PUSH dword ptr [EAX + 0x12c] */
        uint32_t v_ = rd32((c->r[0] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679681u, 5u, 0x12405ull, 0x0ull);
    {   /* 00679681 ADD EAX,0x124 */
        uint32_t a_ = c->r[0], b_ = 0x124u;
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
    s3_instruction(c, 0x00679686u, 1u, 0x50ull, 0x0ull);
    {   /* 00679686 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679687u, 5u, 0xffe8f409e8ull, 0x0ull);
    {   /* 00679687 CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x67968cu);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x0067968cu);
    s3_instruction(c, 0x0067968cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0067968c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067968eu, 1u, 0x59ull, 0x0ull);
    {   /* 0067968e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0067968fu, 1u, 0x59ull, 0x0ull);
    {   /* 0067968f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00679690u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006796aa; }  /* 00679690 JE 0x6796aa */
    s3_instruction(c, 0x00679692u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00679692 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00679695u, 6u, 0x124908dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x124u);  /* 00679695 LEA EDX,dword ptr [EAX + 0x124] */
    s3_instruction(c, 0x0067969bu, 2u, 0xc933ull, 0x0ull);
    {   /* 0067969b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067969du, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0067969d MOV EDI,EAX */
    s3_instruction(c, 0x0067969fu, 5u, 0xfff64edee8ull, 0x0ull);
    {   /* 0067969f CALL 0x5de582 */
        c->r[4] -= 4; wr32(c->r[4], 0x6796a4u);
        recomp_call(c, 0x5de582u);
    }
    s3_verify_return(c, 0x006796a4u);
    s3_instruction(c, 0x006796a4u, 6u, 0x12c8789ull, 0x0ull);
    wr32((c->r[7] + 0x12cu), (uint32_t)(c->r[0]));  /* 006796a4 MOV dword ptr [EDI + 0x12c],EAX */
L_006796aa: ;
    s3_instruction(c, 0x006796aau, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 006796aa MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006796adu, 5u, 0xfffea270e8ull, 0x0ull);
    {   /* 006796ad CALL 0x663922 */
        c->r[4] -= 4; wr32(c->r[4], 0x6796b2u);
        CALL_FN(00663922);
    }
    s3_verify_return(c, 0x006796b2u);
    s3_instruction(c, 0x006796b2u, 2u, 0xc085ull, 0x0ull);
    {   /* 006796b2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006796b4u, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006796e1; }  /* 006796b4 JE 0x6796e1 */
    s3_instruction(c, 0x006796b6u, 5u, 0xa0e9ull, 0x0ull);
    goto L_0067975b;  /* 006796b6 JMP 0x67975b */
L_006796bb: ;
    s3_instruction(c, 0x006796bbu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 006796bb MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006796beu, 1u, 0x53ull, 0x0ull);
    {   /* 006796be PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006796bfu, 6u, 0x444908dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x444u);  /* 006796bf LEA EDX,dword ptr [EAX + 0x444] */
    s3_instruction(c, 0x006796c5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006796c5 MOV ECX,EDI */
    s3_instruction(c, 0x006796c7u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 006796c7 MOV EBX,EAX */
    s3_instruction(c, 0x006796c9u, 5u, 0xffd9cee3e8ull, 0x0ull);
    {   /* 006796c9 CALL 0x4165b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6796ceu);
        recomp_call(c, 0x4165b1u);
    }
    s3_verify_return(c, 0x006796ceu);
    s3_instruction(c, 0x006796ceu, 6u, 0x44c8389ull, 0x0ull);
    wr32((c->r[3] + 0x44cu), (uint32_t)(c->r[0]));  /* 006796ce MOV dword ptr [EBX + 0x44c],EAX */
    s3_instruction(c, 0x006796d4u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006796d4 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006796d7u, 1u, 0x50ull, 0x0ull);
    {   /* 006796d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006796d8u, 3u, 0x304e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x30u);  /* 006796d8 LEA ECX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x006796dbu, 5u, 0x270e8ull, 0x0ull);
    {   /* 006796db CALL 0x679950 */
        c->r[4] -= 4; wr32(c->r[4], 0x6796e0u);
        CALL_FN(00679950);
    }
    s3_verify_return(c, 0x006796e0u);
    s3_instruction(c, 0x006796e0u, 1u, 0x5bull, 0x0ull);
    {   /* 006796e0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_006796e1: ;
    s3_instruction(c, 0x006796e1u, 3u, 0xe875ffull, 0x0ull);
    {   /* 006796e1 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006796e4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006796e4 MOV ECX,ESI */
    s3_instruction(c, 0x006796e6u, 5u, 0xfffffea5e8ull, 0x0ull);
    {   /* 006796e6 CALL 0x679590 */
        c->r[4] -= 4; wr32(c->r[4], 0x6796ebu);
        CALL_FN(00679590);
    }
    s3_verify_return(c, 0x006796ebu);
    s3_instruction(c, 0x006796ebu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 006796eb MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006796eeu, 6u, 0x188818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x188u));  /* 006796ee MOV EAX,dword ptr [ECX + 0x188] */
    s3_instruction(c, 0x006796f4u, 7u, 0x208b883ull, 0x0ull);
    {   /* 006796f4 CMP dword ptr [EAX + 0x208],0x0 */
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
    s3_instruction(c, 0x006796fbu, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00679709; }  /* 006796fb JNE 0x679709 */
    s3_instruction(c, 0x006796fdu, 5u, 0xffff7552e8ull, 0x0ull);
    {   /* 006796fd CALL 0x670c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x679702u);
        CALL_FN(00670c54);
    }
    s3_verify_return(c, 0x00679702u);
    s3_instruction(c, 0x00679702u, 2u, 0xc085ull, 0x0ull);
    {   /* 00679702 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679704u, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00679739; }  /* 00679704 JE 0x679739 */
    s3_instruction(c, 0x00679706u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00679706 MOV ECX,dword ptr [EBP + -0x18] */
L_00679709: ;
    s3_instruction(c, 0x00679709u, 6u, 0x188818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x188u));  /* 00679709 MOV EAX,dword ptr [ECX + 0x188] */
    s3_instruction(c, 0x0067970fu, 7u, 0x208b883ull, 0x0ull);
    {   /* 0067970f CMP dword ptr [EAX + 0x208],0x0 */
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
    s3_instruction(c, 0x00679716u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00679728; }  /* 00679716 JE 0x679728 */
    s3_instruction(c, 0x00679718u, 3u, 0x5c4e39ull, 0x0ull);
    {   /* 00679718 CMP dword ptr [ESI + 0x5c],ECX */
        uint32_t ad_ = (c->r[6] + 0x5cu);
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
    s3_instruction(c, 0x0067971bu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00679728; }  /* 0067971b JNE 0x679728 */
    s3_instruction(c, 0x0067971du, 3u, 0x584e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x58u);  /* 0067971d LEA ECX,dword ptr [ESI + 0x58] */
    s3_instruction(c, 0x00679720u, 5u, 0xffdcc362e8ull, 0x0ull);
    {   /* 00679720 CALL 0x445a87 */
        c->r[4] -= 4; wr32(c->r[4], 0x679725u);
        recomp_call(c, 0x445a87u);
    }
    s3_verify_return(c, 0x00679725u);
    s3_instruction(c, 0x00679725u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00679725 MOV ECX,dword ptr [EBP + -0x18] */
L_00679728: ;
    s3_instruction(c, 0x00679728u, 5u, 0xffff7527e8ull, 0x0ull);
    {   /* 00679728 CALL 0x670c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x67972du);
        CALL_FN(00670c54);
    }
    s3_verify_return(c, 0x0067972du);
    s3_instruction(c, 0x0067972du, 2u, 0xc085ull, 0x0ull);
    {   /* 0067972d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067972fu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00679739; }  /* 0067972f JE 0x679739 */
    s3_instruction(c, 0x00679731u, 3u, 0x644e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x64u);  /* 00679731 LEA ECX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x00679734u, 5u, 0xffdcc34ee8ull, 0x0ull);
    {   /* 00679734 CALL 0x445a87 */
        c->r[4] -= 4; wr32(c->r[4], 0x679739u);
        recomp_call(c, 0x445a87u);
    }
    s3_verify_return(c, 0x00679739u);
L_00679739: ;
    s3_instruction(c, 0x00679739u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00679739 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0067973fu, 5u, 0x38a8bfe8ull, 0x0ull);
    {   /* 0067973f CALL 0xa04003 */
        c->r[4] -= 4; wr32(c->r[4], 0x679744u);
        CALL_FN(00a04003);
    }
    s3_verify_return(c, 0x00679744u);
    s3_instruction(c, 0x00679744u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00679744 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679747u, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 00679747 LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0067974au, 5u, 0x2b5e8ull, 0x0ull);
    {   /* 0067974a CALL 0x679a04 */
        c->r[4] -= 4; wr32(c->r[4], 0x67974fu);
        CALL_FN(00679a04);
    }
    s3_verify_return(c, 0x0067974fu);
    s3_instruction(c, 0x0067974fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0067974f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00679752u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00679752 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00679755u, 1u, 0x50ull, 0x0ull);
    {   /* 00679755 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679756u, 5u, 0xffe97aabe8ull, 0x0ull);
    {   /* 00679756 CALL 0x511206 */
        c->r[4] -= 4; wr32(c->r[4], 0x67975bu);
        recomp_call(c, 0x511206u);
    }
    s3_verify_return(c, 0x0067975bu);
L_0067975b: ;
    s3_instruction(c, 0x0067975bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0067975b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067975fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0067975f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00679762u, 5u, 0xffdcc320e8ull, 0x0ull);
    {   /* 00679762 CALL 0x445a87 */
        c->r[4] -= 4; wr32(c->r[4], 0x679767u);
        recomp_call(c, 0x445a87u);
    }
    s3_verify_return(c, 0x00679767u);
L_00679767: ;
    s3_instruction(c, 0x00679767u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00679767 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0067976au, 1u, 0x5full, 0x0ull);
    {   /* 0067976a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0067976bu, 1u, 0x5eull, 0x0ull);
    {   /* 0067976b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0067976cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0067976c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00679773u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00679773 LEAVE */
    s3_instruction(c, 0x00679774u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00679774 RET 0x4 */
}
void fn_00679777(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00679777u, 1u, 0x53ull, 0x0ull);
    {   /* 00679777 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679778u, 1u, 0x55ull, 0x0ull);
    {   /* 00679778 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679779u, 1u, 0x56ull, 0x0ull);
    {   /* 00679779 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067977au, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 0067977a MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x0067977eu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0067977e MOV EBX,ECX */
    s3_instruction(c, 0x00679780u, 1u, 0x57ull, 0x0ull);
    {   /* 00679780 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679781u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00679781 MOV ECX,ESI */
    s3_instruction(c, 0x00679783u, 5u, 0xffd8ce6be8ull, 0x0ull);
    {   /* 00679783 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x679788u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00679788u);
    s3_instruction(c, 0x00679788u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00679788 MOV ECX,ESI */
    s3_instruction(c, 0x0067978au, 3u, 0xf8b60full, 0x0ull);
    c->r[7] = (uint32_t)((uint8_t)c->r[0]);  /* 0067978a MOVZX EDI,AL */
    s3_instruction(c, 0x0067978du, 5u, 0xffd8ce97e8ull, 0x0ull);
    {   /* 0067978d CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x679792u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00679792u);
    s3_instruction(c, 0x00679792u, 2u, 0xff85ull, 0x0ull);
    {   /* 00679792 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679794u, 2u, 0xe88bull, 0x0ull);
    c->r[5] = c->r[0];  /* 00679794 MOV EBP,EAX */
    s3_instruction(c, 0x00679796u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_006797af; }  /* 00679796 JE 0x6797af */
    s3_instruction(c, 0x00679798u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00679798 MOV ECX,ESI */
    s3_instruction(c, 0x0067979au, 5u, 0xffd8ce54e8ull, 0x0ull);
    {   /* 0067979a CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x67979fu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0067979fu);
    s3_instruction(c, 0x0067979fu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 0067979f MOVZX EAX,AL */
    s3_instruction(c, 0x006797a2u, 1u, 0x56ull, 0x0ull);
    {   /* 006797a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006797a3u, 1u, 0x50ull, 0x0ull);
    {   /* 006797a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006797a4u, 1u, 0x55ull, 0x0ull);
    {   /* 006797a4 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006797a5u, 1u, 0x57ull, 0x0ull);
    {   /* 006797a5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006797a6u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006797a6 MOV ECX,EBX */
    s3_instruction(c, 0x006797a8u, 5u, 0xffffeb5be8ull, 0x0ull);
    {   /* 006797a8 CALL 0x678308 */
        c->r[4] -= 4; wr32(c->r[4], 0x6797adu);
        CALL_FN(00678308);
    }
    s3_verify_return(c, 0x006797adu);
    s3_instruction(c, 0x006797adu, 2u, 0x8ebull, 0x0ull);
    goto L_006797b7;  /* 006797ad JMP 0x6797b7 */
L_006797af: ;
    s3_instruction(c, 0x006797afu, 1u, 0x55ull, 0x0ull);
    {   /* 006797af PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006797b0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006797b0 MOV ECX,EBX */
    s3_instruction(c, 0x006797b2u, 5u, 0xffffec3ce8ull, 0x0ull);
    {   /* 006797b2 CALL 0x6783f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6797b7u);
        CALL_FN(006783f3);
    }
    s3_verify_return(c, 0x006797b7u);
L_006797b7: ;
    s3_instruction(c, 0x006797b7u, 1u, 0x5full, 0x0ull);
    {   /* 006797b7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006797b8u, 1u, 0x5eull, 0x0ull);
    {   /* 006797b8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006797b9u, 1u, 0x5dull, 0x0ull);
    {   /* 006797b9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x006797bau, 1u, 0x5bull, 0x0ull);
    {   /* 006797ba POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006797bbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006797bb RET 0x4 */
}
void fn_006797be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006797beu, 5u, 0xaa24c4b8ull, 0x0ull);
    c->r[0] = 0xaa24c4u;  /* 006797be MOV EAX,0xaa24c4 */
    s3_instruction(c, 0x006797c3u, 5u, 0x3e73d0e8ull, 0x0ull);
    {   /* 006797c3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6797c8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006797c8u);
    s3_instruction(c, 0x006797c8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006797c8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006797cbu, 1u, 0x56ull, 0x0ull);
    {   /* 006797cb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006797ccu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006797cc MOV ESI,ECX */
    s3_instruction(c, 0x006797ceu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006797ce MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006797d1u, 5u, 0xffd8ce53e8ull, 0x0ull);
    {   /* 006797d1 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x6797d6u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x006797d6u);
    s3_instruction(c, 0x006797d6u, 3u, 0x784689ull, 0x0ull);
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[0]));  /* 006797d6 MOV dword ptr [ESI + 0x78],EAX */
    s3_instruction(c, 0x006797d9u, 3u, 0x28468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x28u));  /* 006797d9 MOV EAX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x006797dcu, 2u, 0xc085ull, 0x0ull);
    {   /* 006797dc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006797deu, 1u, 0x5eull, 0x0ull);
    {   /* 006797de POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006797dfu, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067980d; }  /* 006797df JE 0x67980d */
L_006797e1: ;
    s3_instruction(c, 0x006797e1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006797e1 MOV ECX,EAX */
    s3_instruction(c, 0x006797e3u, 3u, 0x4498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 006797e3 MOV ECX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x006797e6u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 006797e6 MOV EDX,EAX */
    s3_instruction(c, 0x006797e8u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 006797e8 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x006797ebu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006797eb NEG EDX */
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
    s3_instruction(c, 0x006797edu, 2u, 0xd21bull, 0x0ull);
    {   /* 006797ed SBB EDX,EDX */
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
    s3_instruction(c, 0x006797efu, 2u, 0xd023ull, 0x0ull);
    {   /* 006797ef AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006797f1u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 006797f1 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x006797f4u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 006797f4 MOV EDX,EAX */
    s3_instruction(c, 0x006797f6u, 3u, 0x10c083ull, 0x0ull);
    {   /* 006797f6 ADD EAX,0x10 */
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
    s3_instruction(c, 0x006797f9u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006797f9 NEG EDX */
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
    s3_instruction(c, 0x006797fbu, 2u, 0xd21bull, 0x0ull);
    {   /* 006797fb SBB EDX,EDX */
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
    s3_instruction(c, 0x006797fdu, 2u, 0xd023ull, 0x0ull);
    {   /* 006797fd AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006797ffu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 006797ff MOV EAX,EDX */
    s3_instruction(c, 0x00679801u, 10u, 0x1000004d481c7ull, 0x0ull);
    wr32((c->r[1] + 0x4d4u), (uint32_t)(0x1u));  /* 00679801 MOV dword ptr [ECX + 0x4d4],0x1 */
    s3_instruction(c, 0x0067980bu, 2u, 0xd475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006797e1; }  /* 0067980b JNE 0x6797e1 */
L_0067980d: ;
    s3_instruction(c, 0x0067980du, 5u, 0xa468ull, 0x0ull);
    {   /* 0067980d PUSH 0xa4 */
        uint32_t v_ = 0xa4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679812u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00679812 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00679815u, 5u, 0x731b4e8ull, 0x0ull);
    {   /* 00679815 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x67981au);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0067981au);
    s3_instruction(c, 0x0067981au, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0067981a MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00679820u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00679820 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679824u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00679824 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00679827u, 1u, 0x50ull, 0x0ull);
    {   /* 00679827 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679828u, 5u, 0xffe1cb4ee8ull, 0x0ull);
    {   /* 00679828 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x67982du);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0067982du);
    s3_instruction(c, 0x0067982du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0067982d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679831u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00679831 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00679834u, 5u, 0xffdaf4b8e8ull, 0x0ull);
    {   /* 00679834 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x679839u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00679839u);
    s3_instruction(c, 0x00679839u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00679839 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0067983cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0067983c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00679843u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00679843 LEAVE */
    s3_instruction(c, 0x00679844u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00679844 RET 0x4 */
}
void fn_00679847(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00679847u, 1u, 0x55ull, 0x0ull);
    {   /* 00679847 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679848u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00679848 MOV EBP,ESP */
    s3_instruction(c, 0x0067984au, 1u, 0x51ull, 0x0ull);
    {   /* 0067984a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067984bu, 1u, 0x53ull, 0x0ull);
    {   /* 0067984b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067984cu, 3u, 0x28598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x28u));  /* 0067984c MOV EBX,dword ptr [ECX + 0x28] */
    s3_instruction(c, 0x0067984fu, 2u, 0xdb85ull, 0x0ull);
    {   /* 0067984f TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679851u, 6u, 0x91840full, 0x0ull);
    if (c->eflags_zf) { goto L_006798e8; }  /* 00679851 JE 0x6798e8 */
    s3_instruction(c, 0x00679857u, 1u, 0x56ull, 0x0ull);
    {   /* 00679857 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679858u, 1u, 0x57ull, 0x0ull);
    {   /* 00679858 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00679859: ;
    s3_instruction(c, 0x00679859u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00679859 MOV ECX,EBX */
    s3_instruction(c, 0x0067985bu, 3u, 0x4798bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0x4u));  /* 0067985b MOV EDI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0067985eu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0067985e MOV EAX,EBX */
    s3_instruction(c, 0x00679860u, 3u, 0xf0c383ull, 0x0ull);
    {   /* 00679860 ADD EBX,-0x10 */
        uint32_t a_ = c->r[3], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00679863u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00679863 NEG EAX */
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
    s3_instruction(c, 0x00679865u, 2u, 0xc01bull, 0x0ull);
    {   /* 00679865 SBB EAX,EAX */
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
    s3_instruction(c, 0x00679867u, 2u, 0xc323ull, 0x0ull);
    {   /* 00679867 AND EAX,EBX */
        uint32_t r_ = (c->r[0] & c->r[3]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679869u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00679869 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0067986cu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0067986c MOV EDX,EAX */
    s3_instruction(c, 0x0067986eu, 3u, 0x10c083ull, 0x0ull);
    {   /* 0067986e ADD EAX,0x10 */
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
    s3_instruction(c, 0x00679871u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00679871 NEG EDX */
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
    s3_instruction(c, 0x00679873u, 2u, 0xd21bull, 0x0ull);
    {   /* 00679873 SBB EDX,EDX */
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
    s3_instruction(c, 0x00679875u, 2u, 0xd023ull, 0x0ull);
    {   /* 00679875 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679877u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00679877 MOV ECX,EDI */
    s3_instruction(c, 0x00679879u, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 00679879 MOV EBX,EDX */
    s3_instruction(c, 0x0067987bu, 5u, 0xfffea0a2e8ull, 0x0ull);
    {   /* 0067987b CALL 0x663922 */
        c->r[4] -= 4; wr32(c->r[4], 0x679880u);
        CALL_FN(00663922);
    }
    s3_verify_return(c, 0x00679880u);
    s3_instruction(c, 0x00679880u, 2u, 0xc085ull, 0x0ull);
    {   /* 00679880 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679882u, 2u, 0x5a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006798de; }  /* 00679882 JE 0x6798de */
    s3_instruction(c, 0x00679884u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 00679884 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00679887u, 1u, 0x50ull, 0x0ull);
    {   /* 00679887 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679888u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00679888 MOV ECX,EDI */
    s3_instruction(c, 0x0067988au, 5u, 0xfffef24ee8ull, 0x0ull);
    {   /* 0067988a CALL 0x668add */
        c->r[4] -= 4; wr32(c->r[4], 0x67988fu);
        CALL_FN(00668add);
    }
    s3_verify_return(c, 0x0067988fu);
    s3_instruction(c, 0x0067988fu, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 0067988f MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x00679891u, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 00679891 LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x00679894u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00679894 NEG ESI */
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
    s3_instruction(c, 0x00679896u, 2u, 0xf61bull, 0x0ull);
    {   /* 00679896 SBB ESI,ESI */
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
    s3_instruction(c, 0x00679898u, 2u, 0xf023ull, 0x0ull);
    {   /* 00679898 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067989au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0067989a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0067989du, 2u, 0xc085ull, 0x0ull);
    {   /* 0067989d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067989fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006798a7; }  /* 0067989f JE 0x6798a7 */
    s3_instruction(c, 0x006798a1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006798a1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006798a3u, 1u, 0x50ull, 0x0ull);
    {   /* 006798a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006798a4u, 3u, 0x851ffull, 0x0ull);
    {   /* 006798a4 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6798a7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006798a7u);
L_006798a7: ;
    s3_instruction(c, 0x006798a7u, 4u, 0x87d83ull, 0x0ull);
    {   /* 006798a7 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x006798abu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006798c3; }  /* 006798ab JE 0x6798c3 */
    s3_instruction(c, 0x006798adu, 2u, 0xf685ull, 0x0ull);
    {   /* 006798ad TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006798afu, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006798de; }  /* 006798af JE 0x6798de */
    s3_instruction(c, 0x006798b1u, 7u, 0x250be83ull, 0x0ull);
    {   /* 006798b1 CMP dword ptr [ESI + 0x250],0x0 */
        uint32_t ad_ = (c->r[6] + 0x250u);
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
    s3_instruction(c, 0x006798b8u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006798c3; }  /* 006798b8 JE 0x6798c3 */
    s3_instruction(c, 0x006798bau, 2u, 0x16aull, 0x0ull);
    {   /* 006798ba PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006798bcu, 3u, 0xc75ffull, 0x0ull);
    {   /* 006798bc PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006798bfu, 2u, 0x16aull, 0x0ull);
    {   /* 006798bf PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006798c1u, 2u, 0x14ebull, 0x0ull);
    goto L_006798d7;  /* 006798c1 JMP 0x6798d7 */
L_006798c3: ;
    s3_instruction(c, 0x006798c3u, 2u, 0xf685ull, 0x0ull);
    {   /* 006798c3 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006798c5u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_006798de; }  /* 006798c5 JE 0x6798de */
    s3_instruction(c, 0x006798c7u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006798c7 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006798cau, 6u, 0x2508639ull, 0x0ull);
    {   /* 006798ca CMP dword ptr [ESI + 0x250],EAX */
        uint32_t ad_ = (c->r[6] + 0x250u);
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
    s3_instruction(c, 0x006798d0u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006798de; }  /* 006798d0 JNE 0x6798de */
    s3_instruction(c, 0x006798d2u, 2u, 0xc033ull, 0x0ull);
    {   /* 006798d2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006798d4u, 1u, 0x50ull, 0x0ull);
    {   /* 006798d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006798d5u, 1u, 0x50ull, 0x0ull);
    {   /* 006798d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006798d6u, 1u, 0x50ull, 0x0ull);
    {   /* 006798d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_006798d7: ;
    s3_instruction(c, 0x006798d7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006798d7 MOV ECX,EDI */
    s3_instruction(c, 0x006798d9u, 5u, 0xffff1c84e8ull, 0x0ull);
    {   /* 006798d9 CALL 0x66b562 */
        c->r[4] -= 4; wr32(c->r[4], 0x6798deu);
        CALL_FN(0066b562);
    }
    s3_verify_return(c, 0x006798deu);
L_006798de: ;
    s3_instruction(c, 0x006798deu, 2u, 0xdb85ull, 0x0ull);
    {   /* 006798de TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006798e0u, 6u, 0xffffff73850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00679859; }  /* 006798e0 JNE 0x679859 */
    s3_instruction(c, 0x006798e6u, 1u, 0x5full, 0x0ull);
    {   /* 006798e6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006798e7u, 1u, 0x5eull, 0x0ull);
    {   /* 006798e7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_006798e8: ;
    s3_instruction(c, 0x006798e8u, 1u, 0x5bull, 0x0ull);
    {   /* 006798e8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006798e9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006798e9 LEAVE */
    s3_instruction(c, 0x006798eau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006798ea RET 0x8 */
}
void fn_00679950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00679950u, 1u, 0x56ull, 0x0ull);
    {   /* 00679950 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679951u, 1u, 0x57ull, 0x0ull);
    {   /* 00679951 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679952u, 5u, 0x6fe8ull, 0x0ull);
    {   /* 00679952 CALL 0x6799c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x679957u);
        CALL_FN(006799c6);
    }
    s3_verify_return(c, 0x00679957u);
    s3_instruction(c, 0x00679957u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00679957 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0067995bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0067995b MOV ECX,EDI */
    s3_instruction(c, 0x0067995du, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0067995d MOV ESI,EAX */
    s3_instruction(c, 0x0067995fu, 5u, 0xffff8d58e8ull, 0x0ull);
    {   /* 0067995f CALL 0x6726bc */
        c->r[4] -= 4; wr32(c->r[4], 0x679964u);
        recomp_call(c, 0x6726bcu);
    }
    s3_verify_return(c, 0x00679964u);
    s3_instruction(c, 0x00679964u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00679964 MOV ECX,ESI */
    s3_instruction(c, 0x00679966u, 5u, 0xffdcc11ce8ull, 0x0ull);
    {   /* 00679966 CALL 0x445a87 */
        c->r[4] -= 4; wr32(c->r[4], 0x67996bu);
        recomp_call(c, 0x445a87u);
    }
    s3_verify_return(c, 0x0067996bu);
    s3_instruction(c, 0x0067996bu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0067996b MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0067996eu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0067996e MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00679971u, 1u, 0x5full, 0x0ull);
    {   /* 00679971 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00679972u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00679972 MOV EAX,ESI */
    s3_instruction(c, 0x00679974u, 1u, 0x5eull, 0x0ull);
    {   /* 00679974 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00679975u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00679975 RET 0x4 */
}
void fn_006799a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006799a3u, 1u, 0x56ull, 0x0ull);
    {   /* 006799a3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006799a4u, 1u, 0x57ull, 0x0ull);
    {   /* 006799a4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006799a5u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 006799a5 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006799a9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006799a9 MOV ESI,ECX */
    s3_instruction(c, 0x006799abu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006799ab MOV ECX,EDI */
    s3_instruction(c, 0x006799adu, 5u, 0xffff8d0ae8ull, 0x0ull);
    {   /* 006799ad CALL 0x6726bc */
        c->r[4] -= 4; wr32(c->r[4], 0x6799b2u);
        recomp_call(c, 0x6726bcu);
    }
    s3_verify_return(c, 0x006799b2u);
    s3_instruction(c, 0x006799b2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006799b2 MOV ECX,ESI */
    s3_instruction(c, 0x006799b4u, 5u, 0xffdcc0cee8ull, 0x0ull);
    {   /* 006799b4 CALL 0x445a87 */
        c->r[4] -= 4; wr32(c->r[4], 0x6799b9u);
        recomp_call(c, 0x445a87u);
    }
    s3_verify_return(c, 0x006799b9u);
    s3_instruction(c, 0x006799b9u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006799b9 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x006799bcu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 006799bc MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x006799bfu, 1u, 0x5full, 0x0ull);
    {   /* 006799bf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006799c0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006799c0 MOV EAX,ESI */
    s3_instruction(c, 0x006799c2u, 1u, 0x5eull, 0x0ull);
    {   /* 006799c2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006799c3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006799c3 RET 0x4 */
}
void fn_006799c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006799c6u, 1u, 0x56ull, 0x0ull);
    {   /* 006799c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006799c7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006799c7 MOV ESI,ECX */
    s3_instruction(c, 0x006799c9u, 2u, 0x6aull, 0x0ull);
    {   /* 006799c9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006799cbu, 3u, 0x1076ffull, 0x0ull);
    {   /* 006799cb PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006799ceu, 5u, 0x1819e8ull, 0x0ull);
    {   /* 006799ce CALL 0x67b1ec */
        c->r[4] -= 4; wr32(c->r[4], 0x6799d3u);
        CALL_FN(0067b1ec);
    }
    s3_verify_return(c, 0x006799d3u);
    s3_instruction(c, 0x006799d3u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 006799d3 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x006799d6u, 2u, 0xc985ull, 0x0ull);
    {   /* 006799d6 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006799d8u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006799df; }  /* 006799d8 JNE 0x6799df */
    s3_instruction(c, 0x006799dau, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 006799da MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x006799ddu, 2u, 0x20ebull, 0x0ull);
    goto L_006799ff;  /* 006799dd JMP 0x6799ff */
L_006799df: ;
    s3_instruction(c, 0x006799dfu, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 006799df LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x006799e2u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006799e2 NEG EAX */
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
    s3_instruction(c, 0x006799e4u, 2u, 0xc01bull, 0x0ull);
    {   /* 006799e4 SBB EAX,EAX */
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
    s3_instruction(c, 0x006799e6u, 2u, 0xc223ull, 0x0ull);
    {   /* 006799e6 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006799e8u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 006799e8 MOV EDX,ECX */
    s3_instruction(c, 0x006799eau, 3u, 0xf0c183ull, 0x0ull);
    {   /* 006799ea ADD ECX,-0x10 */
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
    s3_instruction(c, 0x006799edu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006799ed NEG EDX */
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
    s3_instruction(c, 0x006799efu, 2u, 0xd21bull, 0x0ull);
    {   /* 006799ef SBB EDX,EDX */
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
    s3_instruction(c, 0x006799f1u, 2u, 0xd123ull, 0x0ull);
    {   /* 006799f1 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006799f3u, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 006799f3 MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x006799f6u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 006799f6 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x006799f9u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006799f9 NEG EAX */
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
    s3_instruction(c, 0x006799fbu, 2u, 0xc01bull, 0x0ull);
    {   /* 006799fb SBB EAX,EAX */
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
    s3_instruction(c, 0x006799fdu, 2u, 0xc123ull, 0x0ull);
    {   /* 006799fd AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006799ff: ;
    s3_instruction(c, 0x006799ffu, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 006799ff MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x00679a02u, 1u, 0x5eull, 0x0ull);
    {   /* 00679a02 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00679a03u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00679a03 RET */
}
void fn_00679a04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00679a04u, 1u, 0x56ull, 0x0ull);
    {   /* 00679a04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679a05u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00679a05 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00679a09u, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 00679a09 LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x00679a0cu, 2u, 0xdef7ull, 0x0ull);
    {   /* 00679a0c NEG ESI */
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
    s3_instruction(c, 0x00679a0eu, 2u, 0xf61bull, 0x0ull);
    {   /* 00679a0e SBB ESI,ESI */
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
    s3_instruction(c, 0x00679a10u, 2u, 0xf023ull, 0x0ull);
    {   /* 00679a10 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679a12u, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 00679a12 MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00679a15u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00679a15 MOV EAX,EDX */
    s3_instruction(c, 0x00679a17u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00679a17 NEG EAX */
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
    s3_instruction(c, 0x00679a19u, 1u, 0x57ull, 0x0ull);
    {   /* 00679a19 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679a1au, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 00679a1a LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x00679a1du, 2u, 0xc01bull, 0x0ull);
    {   /* 00679a1d SBB EAX,EAX */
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
    s3_instruction(c, 0x00679a1fu, 2u, 0xc785ull, 0x0ull);
    {   /* 00679a1f TEST EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679a21u, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00679a6e; }  /* 00679a21 JNE 0x679a6e */
    s3_instruction(c, 0x00679a23u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00679a23 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00679a26u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00679a26 MOV EDX,EAX */
    s3_instruction(c, 0x00679a28u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00679a28 NEG EDX */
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
    s3_instruction(c, 0x00679a2au, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00679a2a LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00679a2du, 2u, 0xd21bull, 0x0ull);
    {   /* 00679a2d SBB EDX,EDX */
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
    s3_instruction(c, 0x00679a2fu, 2u, 0xd785ull, 0x0ull);
    {   /* 00679a2f TEST EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679a31u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00679a40; }  /* 00679a31 JNE 0x679a40 */
    s3_instruction(c, 0x00679a33u, 4u, 0x106183ull, 0x0ull);
    {   /* 00679a33 AND dword ptr [ECX + 0x10],0x0 */
        uint32_t ad_ = (c->r[1] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679a37u, 4u, 0xc6183ull, 0x0ull);
    {   /* 00679a37 AND dword ptr [ECX + 0xc],0x0 */
        uint32_t ad_ = (c->r[1] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679a3bu, 5u, 0xc7e9ull, 0x0ull);
    goto L_00679b07;  /* 00679a3b JMP 0x679b07 */
L_00679a40: ;
    s3_instruction(c, 0x00679a40u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00679a40 MOV EDX,EAX */
    s3_instruction(c, 0x00679a42u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00679a42 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00679a45u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00679a45 NEG EDX */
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
    s3_instruction(c, 0x00679a47u, 2u, 0xd21bull, 0x0ull);
    {   /* 00679a47 SBB EDX,EDX */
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
    s3_instruction(c, 0x00679a49u, 2u, 0xd023ull, 0x0ull);
    {   /* 00679a49 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679a4bu, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 00679a4b MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x00679a4eu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00679a4e MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00679a51u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 00679a51 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00679a54u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00679a54 NEG EAX */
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
    s3_instruction(c, 0x00679a56u, 2u, 0xc01bull, 0x0ull);
    {   /* 00679a56 SBB EAX,EAX */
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
    s3_instruction(c, 0x00679a58u, 2u, 0xc223ull, 0x0ull);
    {   /* 00679a58 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679a5au, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00679a5a MOV EDX,EAX */
    s3_instruction(c, 0x00679a5cu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00679a5c ADD EAX,-0x10 */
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
    s3_instruction(c, 0x00679a5fu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00679a5f NEG EDX */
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
    s3_instruction(c, 0x00679a61u, 2u, 0xd21bull, 0x0ull);
    {   /* 00679a61 SBB EDX,EDX */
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
    s3_instruction(c, 0x00679a63u, 2u, 0xd023ull, 0x0ull);
    {   /* 00679a63 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679a65u, 4u, 0x86283ull, 0x0ull);
    {   /* 00679a65 AND dword ptr [EDX + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679a69u, 5u, 0x99e9ull, 0x0ull);
    goto L_00679b07;  /* 00679a69 JMP 0x679b07 */
L_00679a6e: ;
    s3_instruction(c, 0x00679a6eu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00679a6e MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00679a71u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00679a71 MOV EDI,EAX */
    s3_instruction(c, 0x00679a73u, 2u, 0xdff7ull, 0x0ull);
    {   /* 00679a73 NEG EDI */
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
    s3_instruction(c, 0x00679a75u, 1u, 0x53ull, 0x0ull);
    {   /* 00679a75 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679a76u, 3u, 0x10588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x10u);  /* 00679a76 LEA EBX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00679a79u, 2u, 0xff1bull, 0x0ull);
    {   /* 00679a79 SBB EDI,EDI */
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
    s3_instruction(c, 0x00679a7bu, 2u, 0xfb85ull, 0x0ull);
    {   /* 00679a7b TEST EBX,EDI */
        uint32_t r_ = (c->r[3] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679a7du, 1u, 0x5bull, 0x0ull);
    {   /* 00679a7d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00679a7eu, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00679aab; }  /* 00679a7e JNE 0x679aab */
    s3_instruction(c, 0x00679a80u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00679a80 MOV EAX,EDX */
    s3_instruction(c, 0x00679a82u, 3u, 0x10c283ull, 0x0ull);
    {   /* 00679a82 ADD EDX,0x10 */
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
    s3_instruction(c, 0x00679a85u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00679a85 NEG EAX */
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
    s3_instruction(c, 0x00679a87u, 2u, 0xc01bull, 0x0ull);
    {   /* 00679a87 SBB EAX,EAX */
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
    s3_instruction(c, 0x00679a89u, 2u, 0xc223ull, 0x0ull);
    {   /* 00679a89 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679a8bu, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 00679a8b MOV dword ptr [ECX + 0x10],EAX */
    s3_instruction(c, 0x00679a8eu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00679a8e MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00679a91u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 00679a91 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00679a94u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00679a94 NEG EAX */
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
    s3_instruction(c, 0x00679a96u, 2u, 0xc01bull, 0x0ull);
    {   /* 00679a96 SBB EAX,EAX */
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
    s3_instruction(c, 0x00679a98u, 2u, 0xc223ull, 0x0ull);
    {   /* 00679a98 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679a9au, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00679a9a MOV EDX,EAX */
    s3_instruction(c, 0x00679a9cu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00679a9c ADD EAX,-0x10 */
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
    s3_instruction(c, 0x00679a9fu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00679a9f NEG EDX */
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
    s3_instruction(c, 0x00679aa1u, 2u, 0xd21bull, 0x0ull);
    {   /* 00679aa1 SBB EDX,EDX */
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
    s3_instruction(c, 0x00679aa3u, 2u, 0xd023ull, 0x0ull);
    {   /* 00679aa3 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679aa5u, 4u, 0x46283ull, 0x0ull);
    {   /* 00679aa5 AND dword ptr [EDX + 0x4],0x0 */
        uint32_t ad_ = (c->r[2] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679aa9u, 2u, 0x5cebull, 0x0ull);
    goto L_00679b07;  /* 00679aa9 JMP 0x679b07 */
L_00679aab: ;
    s3_instruction(c, 0x00679aabu, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00679aab LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00679aaeu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00679aae NEG EAX */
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
    s3_instruction(c, 0x00679ab0u, 2u, 0xc01bull, 0x0ull);
    {   /* 00679ab0 SBB EAX,EAX */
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
    s3_instruction(c, 0x00679ab2u, 2u, 0xc723ull, 0x0ull);
    {   /* 00679ab2 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679ab4u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 00679ab4 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x00679ab7u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00679ab7 NEG EDX */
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
    s3_instruction(c, 0x00679ab9u, 2u, 0xd21bull, 0x0ull);
    {   /* 00679ab9 SBB EDX,EDX */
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
    s3_instruction(c, 0x00679abbu, 2u, 0xd723ull, 0x0ull);
    {   /* 00679abb AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679abdu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00679abd MOV EDI,EAX */
    s3_instruction(c, 0x00679abfu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00679abf ADD EAX,-0x10 */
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
    s3_instruction(c, 0x00679ac2u, 2u, 0xdff7ull, 0x0ull);
    {   /* 00679ac2 NEG EDI */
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
    s3_instruction(c, 0x00679ac4u, 2u, 0xff1bull, 0x0ull);
    {   /* 00679ac4 SBB EDI,EDI */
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
    s3_instruction(c, 0x00679ac6u, 2u, 0xf823ull, 0x0ull);
    {   /* 00679ac6 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679ac8u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00679ac8 MOV EAX,EDX */
    s3_instruction(c, 0x00679acau, 3u, 0xf0c283ull, 0x0ull);
    {   /* 00679aca ADD EDX,-0x10 */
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
    s3_instruction(c, 0x00679acdu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00679acd NEG EAX */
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
    s3_instruction(c, 0x00679acfu, 2u, 0xc01bull, 0x0ull);
    {   /* 00679acf SBB EAX,EAX */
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
    s3_instruction(c, 0x00679ad1u, 2u, 0xc223ull, 0x0ull);
    {   /* 00679ad1 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679ad3u, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 00679ad3 MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x00679ad6u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00679ad6 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00679ad9u, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 00679ad9 MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00679adcu, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00679adc LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00679adfu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00679adf NEG EAX */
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
    s3_instruction(c, 0x00679ae1u, 2u, 0xc01bull, 0x0ull);
    {   /* 00679ae1 SBB EAX,EAX */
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
    s3_instruction(c, 0x00679ae3u, 2u, 0xc723ull, 0x0ull);
    {   /* 00679ae3 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679ae5u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 00679ae5 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x00679ae8u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00679ae8 NEG EDX */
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
    s3_instruction(c, 0x00679aeau, 2u, 0xd21bull, 0x0ull);
    {   /* 00679aea SBB EDX,EDX */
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
    s3_instruction(c, 0x00679aecu, 2u, 0xd723ull, 0x0ull);
    {   /* 00679aec AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679aeeu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00679aee MOV EDI,EAX */
    s3_instruction(c, 0x00679af0u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00679af0 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x00679af3u, 2u, 0xdff7ull, 0x0ull);
    {   /* 00679af3 NEG EDI */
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
    s3_instruction(c, 0x00679af5u, 2u, 0xff1bull, 0x0ull);
    {   /* 00679af5 SBB EDI,EDI */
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
    s3_instruction(c, 0x00679af7u, 2u, 0xf823ull, 0x0ull);
    {   /* 00679af7 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679af9u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00679af9 MOV EAX,EDX */
    s3_instruction(c, 0x00679afbu, 3u, 0xf0c283ull, 0x0ull);
    {   /* 00679afb ADD EDX,-0x10 */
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
    s3_instruction(c, 0x00679afeu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00679afe NEG EAX */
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
    s3_instruction(c, 0x00679b00u, 2u, 0xc01bull, 0x0ull);
    {   /* 00679b00 SBB EAX,EAX */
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
    s3_instruction(c, 0x00679b02u, 2u, 0xc223ull, 0x0ull);
    {   /* 00679b02 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00679b04u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 00679b04 MOV dword ptr [EAX + 0x8],EDI */
L_00679b07: ;
    s3_instruction(c, 0x00679b07u, 3u, 0x849ffull, 0x0ull);
    {   /* 00679b07 DEC dword ptr [ECX + 0x8] */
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
    s3_instruction(c, 0x00679b0au, 1u, 0x56ull, 0x0ull);
    {   /* 00679b0a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00679b0bu, 5u, 0xffd8921ee8ull, 0x0ull);
    {   /* 00679b0b CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x679b10u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00679b10u);
    s3_instruction(c, 0x00679b10u, 1u, 0x59ull, 0x0ull);
    {   /* 00679b10 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00679b11u, 1u, 0x5full, 0x0ull);
    {   /* 00679b11 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00679b12u, 1u, 0x5eull, 0x0ull);
    {   /* 00679b12 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00679b13u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00679b13 RET 0x4 */
}
void fn_0067b1ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067b1ecu, 1u, 0x56ull, 0x0ull);
    {   /* 0067b1ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067b1edu, 2u, 0x6aull, 0x0ull);
    {   /* 0067b1ed PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067b1efu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0067b1ef MOV ESI,ECX */
    s3_instruction(c, 0x0067b1f1u, 5u, 0x1922e8ull, 0x0ull);
    {   /* 0067b1f1 CALL 0x67cb18 */
        c->r[4] -= 4; wr32(c->r[4], 0x67b1f6u);
        CALL_FN(0067cb18);
    }
    s3_verify_return(c, 0x0067b1f6u);
    s3_instruction(c, 0x0067b1f6u, 1u, 0x59ull, 0x0ull);
    {   /* 0067b1f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0067b1f7u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 0067b1f7 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0067b1fbu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0067b1fb MOV EDX,ECX */
    s3_instruction(c, 0x0067b1fdu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0067b1fd ADD ECX,-0x10 */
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
    s3_instruction(c, 0x0067b200u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0067b200 NEG EDX */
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
    s3_instruction(c, 0x0067b202u, 2u, 0xd21bull, 0x0ull);
    {   /* 0067b202 SBB EDX,EDX */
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
    s3_instruction(c, 0x0067b204u, 2u, 0xd123ull, 0x0ull);
    {   /* 0067b204 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067b206u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 0067b206 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0067b20au, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 0067b20a MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x0067b20du, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0067b20d MOV EDX,ECX */
    s3_instruction(c, 0x0067b20fu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0067b20f ADD ECX,-0x10 */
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
    s3_instruction(c, 0x0067b212u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0067b212 NEG EDX */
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
    s3_instruction(c, 0x0067b214u, 2u, 0xd21bull, 0x0ull);
    {   /* 0067b214 SBB EDX,EDX */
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
    s3_instruction(c, 0x0067b216u, 2u, 0xd123ull, 0x0ull);
    {   /* 0067b216 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067b218u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0067b218 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0067b21bu, 3u, 0x846ffull, 0x0ull);
    {   /* 0067b21b INC dword ptr [ESI + 0x8] */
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
    s3_instruction(c, 0x0067b21eu, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0067b21e LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0067b221u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0067b221 NEG EAX */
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
    s3_instruction(c, 0x0067b223u, 2u, 0xc01bull, 0x0ull);
    {   /* 0067b223 SBB EAX,EAX */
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
    s3_instruction(c, 0x0067b225u, 2u, 0xc123ull, 0x0ull);
    {   /* 0067b225 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067b227u, 1u, 0x5eull, 0x0ull);
    {   /* 0067b227 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0067b228u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0067b228 RET 0x8 */
}
void fn_0067cb18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067cb18u, 5u, 0xaa24dab8ull, 0x0ull);
    c->r[0] = 0xaa24dau;  /* 0067cb18 MOV EAX,0xaa24da */
    s3_instruction(c, 0x0067cb1du, 5u, 0x3e4076e8ull, 0x0ull);
    {   /* 0067cb1d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x67cb22u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0067cb22u);
    s3_instruction(c, 0x0067cb22u, 1u, 0x51ull, 0x0ull);
    {   /* 0067cb22 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067cb23u, 6u, 0xbf69300d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6930u);  /* 0067cb23 MOV ECX,dword ptr [0xbf6930] */
    s3_instruction(c, 0x0067cb29u, 5u, 0x116e8ull, 0x0ull);
    {   /* 0067cb29 CALL 0x67cc44 */
        c->r[4] -= 4; wr32(c->r[4], 0x67cb2eu);
        CALL_FN(0067cc44);
    }
    s3_verify_return(c, 0x0067cb2eu);
    s3_instruction(c, 0x0067cb2eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0067cb2e MOV ECX,EAX */
    s3_instruction(c, 0x0067cb30u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0067cb30 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0067cb33u, 2u, 0xc033ull, 0x0ull);
    {   /* 0067cb33 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067cb35u, 2u, 0xc83bull, 0x0ull);
    {   /* 0067cb35 CMP ECX,EAX */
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
    s3_instruction(c, 0x0067cb37u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0067cb37 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0067cb3au, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067cb41; }  /* 0067cb3a JE 0x67cb41 */
    s3_instruction(c, 0x0067cb3cu, 5u, 0x43e8ull, 0x0ull);
    {   /* 0067cb3c CALL 0x67cb84 */
        c->r[4] -= 4; wr32(c->r[4], 0x67cb41u);
        CALL_FN(0067cb84);
    }
    s3_verify_return(c, 0x0067cb41u);
L_0067cb41: ;
    s3_instruction(c, 0x0067cb41u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0067cb41 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0067cb44u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0067cb44 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0067cb4bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0067cb4b LEAVE */
    s3_instruction(c, 0x0067cb4cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0067cb4c RET */
}
void fn_0067cb84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067cb84u, 1u, 0x56ull, 0x0ull);
    {   /* 0067cb84 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067cb85u, 2u, 0xc6aull, 0x0ull);
    {   /* 0067cb85 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067cb87u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0067cb87 MOV ESI,ECX */
    s3_instruction(c, 0x0067cb89u, 2u, 0x6aull, 0x0ull);
    {   /* 0067cb89 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067cb8bu, 1u, 0x56ull, 0x0ull);
    {   /* 0067cb8b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067cb8cu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0067cb8c MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0067cb92u, 5u, 0x3e44a9e8ull, 0x0ull);
    {   /* 0067cb92 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x67cb97u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0067cb97u);
    s3_instruction(c, 0x0067cb97u, 7u, 0xaf83880c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf8388u));  /* 0067cb97 MOV dword ptr [ESI + 0xc],0xaf8388 */
    s3_instruction(c, 0x0067cb9eu, 4u, 0x146683ull, 0x0ull);
    {   /* 0067cb9e AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067cba2u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0067cba2 ADD ESP,0xc */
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
    s3_instruction(c, 0x0067cba5u, 6u, 0xaf838406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8384u));  /* 0067cba5 MOV dword ptr [ESI],0xaf8384 */
    s3_instruction(c, 0x0067cbabu, 7u, 0xaf83800c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf8380u));  /* 0067cbab MOV dword ptr [ESI + 0xc],0xaf8380 */
    s3_instruction(c, 0x0067cbb2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0067cbb2 MOV EAX,ESI */
    s3_instruction(c, 0x0067cbb4u, 1u, 0x5eull, 0x0ull);
    {   /* 0067cbb4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0067cbb5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0067cbb5 RET */
}
void fn_0067cc44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067cc44u, 5u, 0xaa2514b8ull, 0x0ull);
    c->r[0] = 0xaa2514u;  /* 0067cc44 MOV EAX,0xaa2514 */
    s3_instruction(c, 0x0067cc49u, 5u, 0x3e3f4ae8ull, 0x0ull);
    {   /* 0067cc49 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x67cc4eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0067cc4eu);
    s3_instruction(c, 0x0067cc4eu, 1u, 0x51ull, 0x0ull);
    {   /* 0067cc4e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067cc4fu, 1u, 0x56ull, 0x0ull);
    {   /* 0067cc4f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067cc50u, 1u, 0x57ull, 0x0ull);
    {   /* 0067cc50 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067cc51u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0067cc51 MOV EDI,ECX */
    s3_instruction(c, 0x0067cc53u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0067cc53 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0067cc56u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0067cc56 MOV ECX,ESI */
    s3_instruction(c, 0x0067cc58u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0067cc58 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0067cc5bu, 5u, 0xffd86506e8ull, 0x0ull);
    {   /* 0067cc5b CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x67cc60u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0067cc60u);
    s3_instruction(c, 0x0067cc60u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0067cc60 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067cc64u, 3u, 0x14c783ull, 0x0ull);
    {   /* 0067cc64 ADD EDI,0x14 */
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
    s3_instruction(c, 0x0067cc67u, 3u, 0x3f83ull, 0x0ull);
    {   /* 0067cc67 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x0067cc6au, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0067cc79; }  /* 0067cc6a JNE 0x67cc79 */
    s3_instruction(c, 0x0067cc6cu, 2u, 0x106aull, 0x0ull);
    {   /* 0067cc6c PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067cc6eu, 2u, 0x186aull, 0x0ull);
    {   /* 0067cc6e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067cc70u, 5u, 0xffd86521e8ull, 0x0ull);
    {   /* 0067cc70 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x67cc75u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x0067cc75u);
    s3_instruction(c, 0x0067cc75u, 1u, 0x59ull, 0x0ull);
    {   /* 0067cc75 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0067cc76u, 1u, 0x59ull, 0x0ull);
    {   /* 0067cc76 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0067cc77u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0067cc77 MOV dword ptr [EDI],EAX */
L_0067cc79: ;
    s3_instruction(c, 0x0067cc79u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0067cc79 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0067cc7bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0067cc7b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0067cc7du, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 0067cc7d MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x0067cc7fu, 3u, 0x44effull, 0x0ull);
    {   /* 0067cc7f DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0067cc82u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0067cc87; }  /* 0067cc82 JNE 0x67cc87 */
    s3_instruction(c, 0x0067cc84u, 3u, 0x2683ull, 0x0ull);
    {   /* 0067cc84 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0067cc87: ;
    s3_instruction(c, 0x0067cc87u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0067cc87 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0067cc8au, 1u, 0x5full, 0x0ull);
    {   /* 0067cc8a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0067cc8bu, 1u, 0x5eull, 0x0ull);
    {   /* 0067cc8b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0067cc8cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0067cc8c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0067cc93u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0067cc93 LEAVE */
    s3_instruction(c, 0x0067cc94u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0067cc94 RET */
}
