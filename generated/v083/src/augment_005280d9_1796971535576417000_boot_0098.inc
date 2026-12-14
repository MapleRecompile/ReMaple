#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0098d25d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0098d25du, 5u, 0xae1d44b8ull, 0x0ull);
    c->r[0] = 0xae1d44u;  /* 0098d25d MOV EAX,0xae1d44 */
    s3_instruction(c, 0x0098d262u, 5u, 0xd3931e8ull, 0x0ull);
    {   /* 0098d262 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d267u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0098d267u);
    s3_instruction(c, 0x0098d267u, 3u, 0x6cec83ull, 0x0ull);
    {   /* 0098d267 SUB ESP,0x6c */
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
    s3_instruction(c, 0x0098d26au, 1u, 0x53ull, 0x0ull);
    {   /* 0098d26a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d26bu, 1u, 0x56ull, 0x0ull);
    {   /* 0098d26b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d26cu, 1u, 0x57ull, 0x0ull);
    {   /* 0098d26c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d26du, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0098d26d MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0098d272u, 2u, 0xff33ull, 0x0ull);
    {   /* 0098d272 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098d274u, 1u, 0x56ull, 0x0ull);
    {   /* 0098d274 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d275u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 0098d275 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0098d278u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0098d278 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0098d27bu, 5u, 0xffa75d05e8ull, 0x0ull);
    {   /* 0098d27b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d280u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0098d280u);
    s3_instruction(c, 0x0098d280u, 1u, 0x56ull, 0x0ull);
    {   /* 0098d280 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d281u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0098d281 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0098d284u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0098d284 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0098d288u, 5u, 0xffa75cf8e8ull, 0x0ull);
    {   /* 0098d288 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d28du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0098d28du);
    s3_instruction(c, 0x0098d28du, 1u, 0x57ull, 0x0ull);
    {   /* 0098d28d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d28eu, 1u, 0x57ull, 0x0ull);
    {   /* 0098d28e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d28fu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0098d28f LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0098d292u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d292 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d293u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0098d293 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0098d296u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d296 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d297u, 1u, 0x51ull, 0x0ull);
    {   /* 0098d297 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d298u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0098d298 MOV EAX,ESP */
    s3_instruction(c, 0x0098d29au, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0098d29a MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0098d29du, 5u, 0xc6f68ull, 0x0ull);
    {   /* 0098d29d PUSH 0xc6f */
        uint32_t v_ = 0xc6fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d2a2u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d2a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d2a3u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0098d2a3 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0098d2a7u, 5u, 0xffe11559e8ull, 0x0ull);
    {   /* 0098d2a7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d2acu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0098d2acu);
    s3_instruction(c, 0x0098d2acu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098d2ac MOV ECX,EAX */
    s3_instruction(c, 0x0098d2aeu, 5u, 0xffa78fdfe8ull, 0x0ull);
    {   /* 0098d2ae CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d2b3u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0098d2b3u);
    s3_instruction(c, 0x0098d2b3u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0098d2b3 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0098d2b6u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d2b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d2b7u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0098d2b7 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0098d2bbu, 5u, 0xffa791b2e8ull, 0x0ull);
    {   /* 0098d2bb CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d2c0u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0098d2c0u);
    s3_instruction(c, 0x0098d2c0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098d2c0 MOV ECX,EAX */
    s3_instruction(c, 0x0098d2c2u, 5u, 0xffa753b9e8ull, 0x0ull);
    {   /* 0098d2c2 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d2c7u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0098d2c7u);
    s3_instruction(c, 0x0098d2c7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098d2c7 MOV ECX,EAX */
    s3_instruction(c, 0x0098d2c9u, 5u, 0xffa767c5e8ull, 0x0ull);
    {   /* 0098d2c9 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d2ceu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0098d2ceu);
    s3_instruction(c, 0x0098d2ceu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098d2ce MOV ECX,EAX */
    s3_instruction(c, 0x0098d2d0u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0098d2d0 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0098d2d4u, 5u, 0xffa75fd9e8ull, 0x0ull);
    {   /* 0098d2d4 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d2d9u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0098d2d9u);
    s3_instruction(c, 0x0098d2d9u, 2u, 0xc73bull, 0x0ull);
    {   /* 0098d2d9 CMP EAX,EDI */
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
    s3_instruction(c, 0x0098d2dbu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0098d2db MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0098d2deu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0098d2de MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0098d2e1u, 5u, 0x80004002bbull, 0x0ull);
    c->r[3] = 0x80004002u;  /* 0098d2e1 MOV EBX,0x80004002 */
    s3_instruction(c, 0x0098d2e6u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0098d302; }  /* 0098d2e6 JE 0x98d302 */
    s3_instruction(c, 0x0098d2e8u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0098d2e8 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0098d2ebu, 1u, 0x50ull, 0x0ull);
    {   /* 0098d2eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d2ecu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0098d2ec LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0098d2efu, 5u, 0xffa77fb9e8ull, 0x0ull);
    {   /* 0098d2ef CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x98d2f4u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0098d2f4u);
    s3_instruction(c, 0x0098d2f4u, 2u, 0xc73bull, 0x0ull);
    {   /* 0098d2f4 CMP EAX,EDI */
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
    s3_instruction(c, 0x0098d2f6u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d302; }  /* 0098d2f6 JGE 0x98d302 */
    s3_instruction(c, 0x0098d2f8u, 2u, 0xc33bull, 0x0ull);
    {   /* 0098d2f8 CMP EAX,EBX */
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
    s3_instruction(c, 0x0098d2fau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0098d302; }  /* 0098d2fa JE 0x98d302 */
    s3_instruction(c, 0x0098d2fcu, 1u, 0x50ull, 0x0ull);
    {   /* 0098d2fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d2fdu, 5u, 0xd2ae2e8ull, 0x0ull);
    {   /* 0098d2fd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d302u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098d302u);
L_0098d302: ;
    s3_instruction(c, 0x0098d302u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0098d302 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0098d305u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d305 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d306u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0098d306 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0098d30au, 5u, 0xffa7560ee8ull, 0x0ull);
    {   /* 0098d30a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x98d30fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0098d30fu);
    s3_instruction(c, 0x0098d30fu, 2u, 0xc73bull, 0x0ull);
    {   /* 0098d30f CMP EAX,EDI */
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
    s3_instruction(c, 0x0098d311u, 1u, 0x59ull, 0x0ull);
    {   /* 0098d311 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0098d312u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d31a; }  /* 0098d312 JGE 0x98d31a */
    s3_instruction(c, 0x0098d314u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d314 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d315u, 5u, 0xd2acae8ull, 0x0ull);
    {   /* 0098d315 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d31au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098d31au);
L_0098d31a: ;
    s3_instruction(c, 0x0098d31au, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0098d31a LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0098d31du, 1u, 0x50ull, 0x0ull);
    {   /* 0098d31d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d31eu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0098d31e MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0098d322u, 5u, 0xffa755f6e8ull, 0x0ull);
    {   /* 0098d322 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x98d327u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0098d327u);
    s3_instruction(c, 0x0098d327u, 2u, 0xc73bull, 0x0ull);
    {   /* 0098d327 CMP EAX,EDI */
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
    s3_instruction(c, 0x0098d329u, 1u, 0x59ull, 0x0ull);
    {   /* 0098d329 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0098d32au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d332; }  /* 0098d32a JGE 0x98d332 */
    s3_instruction(c, 0x0098d32cu, 1u, 0x50ull, 0x0ull);
    {   /* 0098d32c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d32du, 5u, 0xd2ab2e8ull, 0x0ull);
    {   /* 0098d32d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d332u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098d332u);
L_0098d332: ;
    s3_instruction(c, 0x0098d332u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0098d332 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0098d335u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d335 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d336u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0098d336 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0098d33au, 5u, 0xffa755dee8ull, 0x0ull);
    {   /* 0098d33a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x98d33fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0098d33fu);
    s3_instruction(c, 0x0098d33fu, 2u, 0xc73bull, 0x0ull);
    {   /* 0098d33f CMP EAX,EDI */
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
    s3_instruction(c, 0x0098d341u, 1u, 0x59ull, 0x0ull);
    {   /* 0098d341 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0098d342u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d34a; }  /* 0098d342 JGE 0x98d34a */
    s3_instruction(c, 0x0098d344u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d344 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d345u, 5u, 0xd2a9ae8ull, 0x0ull);
    {   /* 0098d345 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d34au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098d34au);
L_0098d34a: ;
    s3_instruction(c, 0x0098d34au, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0098d34a MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0098d34du, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 0098d34d MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x0098d350u, 1u, 0x57ull, 0x0ull);
    {   /* 0098d350 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d351u, 1u, 0x57ull, 0x0ull);
    {   /* 0098d351 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d352u, 1u, 0x51ull, 0x0ull);
    {   /* 0098d352 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d353u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0098d353 MOV EAX,ESP */
    s3_instruction(c, 0x0098d355u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0098d355 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0098d358u, 5u, 0x57268ull, 0x0ull);
    {   /* 0098d358 PUSH 0x572 */
        uint32_t v_ = 0x572u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d35du, 1u, 0x50ull, 0x0ull);
    {   /* 0098d35d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d35eu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0098d35e MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0098d362u, 5u, 0xffe1149ee8ull, 0x0ull);
    {   /* 0098d362 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d367u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0098d367u);
    s3_instruction(c, 0x0098d367u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098d367 MOV ECX,EAX */
    s3_instruction(c, 0x0098d369u, 5u, 0xffa78f24e8ull, 0x0ull);
    {   /* 0098d369 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d36eu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0098d36eu);
    s3_instruction(c, 0x0098d36eu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0098d36e LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098d371u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d371 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d372u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0098d372 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0098d375u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0098d375 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0098d379u, 5u, 0xffa752bde8ull, 0x0ull);
    {   /* 0098d379 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x98d37eu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0098d37eu);
    s3_instruction(c, 0x0098d37eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098d37e MOV ECX,EAX */
    s3_instruction(c, 0x0098d380u, 5u, 0xffa765b0e8ull, 0x0ull);
    {   /* 0098d380 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d385u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0098d385u);
    s3_instruction(c, 0x0098d385u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098d385 MOV ECX,EAX */
    s3_instruction(c, 0x0098d387u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0098d387 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0098d38bu, 5u, 0xffa75f22e8ull, 0x0ull);
    {   /* 0098d38b CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d390u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0098d390u);
    s3_instruction(c, 0x0098d390u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0098d390 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0098d393u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0098d393 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0098d396u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d396 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d397u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0098d397 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0098d39au, 5u, 0xffa91188e8ull, 0x0ull);
    {   /* 0098d39a CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d39fu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0098d39fu);
    s3_instruction(c, 0x0098d39fu, 2u, 0xc73bull, 0x0ull);
    {   /* 0098d39f CMP EAX,EDI */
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
    s3_instruction(c, 0x0098d3a1u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d3ad; }  /* 0098d3a1 JGE 0x98d3ad */
    s3_instruction(c, 0x0098d3a3u, 2u, 0xc33bull, 0x0ull);
    {   /* 0098d3a3 CMP EAX,EBX */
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
    s3_instruction(c, 0x0098d3a5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0098d3ad; }  /* 0098d3a5 JE 0x98d3ad */
    s3_instruction(c, 0x0098d3a7u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d3a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d3a8u, 5u, 0xd2a37e8ull, 0x0ull);
    {   /* 0098d3a8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d3adu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098d3adu);
L_0098d3ad: ;
    s3_instruction(c, 0x0098d3adu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0098d3ad LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098d3b0u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d3b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d3b1u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0098d3b1 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0098d3b5u, 5u, 0xffa75563e8ull, 0x0ull);
    {   /* 0098d3b5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x98d3bau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0098d3bau);
    s3_instruction(c, 0x0098d3bau, 2u, 0xc73bull, 0x0ull);
    {   /* 0098d3ba CMP EAX,EDI */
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
    s3_instruction(c, 0x0098d3bcu, 1u, 0x59ull, 0x0ull);
    {   /* 0098d3bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0098d3bdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d3c5; }  /* 0098d3bd JGE 0x98d3c5 */
    s3_instruction(c, 0x0098d3bfu, 1u, 0x50ull, 0x0ull);
    {   /* 0098d3bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d3c0u, 5u, 0xd2a1fe8ull, 0x0ull);
    {   /* 0098d3c0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d3c5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098d3c5u);
L_0098d3c5: ;
    s3_instruction(c, 0x0098d3c5u, 1u, 0x56ull, 0x0ull);
    {   /* 0098d3c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d3c6u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0098d3c6 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098d3c9u, 5u, 0xffa75bb7e8ull, 0x0ull);
    {   /* 0098d3c9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d3ceu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0098d3ceu);
    s3_instruction(c, 0x0098d3ceu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0098d3ce MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0098d3d1u, 2u, 0xdf3bull, 0x0ull);
    {   /* 0098d3d1 CMP EBX,EDI */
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
    s3_instruction(c, 0x0098d3d3u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0098d3d3 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0098d3d7u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0098d3e3; }  /* 0098d3d7 JNE 0x98d3e3 */
    s3_instruction(c, 0x0098d3d9u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0098d3d9 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d3deu, 5u, 0xd2a01e8ull, 0x0ull);
    {   /* 0098d3de CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d3e3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098d3e3u);
L_0098d3e3: ;
    s3_instruction(c, 0x0098d3e3u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0098d3e3 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0098d3e5u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0098d3e5 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0098d3e8u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0098d3e8 MOV EDI,ESP */
    s3_instruction(c, 0x0098d3eau, 3u, 0xf075ffull, 0x0ull);
    {   /* 0098d3ea PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d3edu, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 0098d3ed LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098d3f0u, 3u, 0x1075ffull, 0x0ull);
    {   /* 0098d3f0 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d3f3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098d3f3 MOVSD */
    s3_instruction(c, 0x0098d3f4u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0098d3f4 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d3f7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098d3f7 MOVSD */
    s3_instruction(c, 0x0098d3f8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098d3f8 MOVSD */
    s3_instruction(c, 0x0098d3f9u, 1u, 0x53ull, 0x0ull);
    {   /* 0098d3f9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d3fau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098d3fa MOVSD */
    s3_instruction(c, 0x0098d3fbu, 6u, 0x8090ffull, 0x0ull);
    {   /* 0098d3fb CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x98d401u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0098d401u);
    s3_instruction(c, 0x0098d401u, 2u, 0xc085ull, 0x0ull);
    {   /* 0098d401 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098d403u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d411; }  /* 0098d403 JGE 0x98d411 */
    s3_instruction(c, 0x0098d405u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0098d405 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d40au, 1u, 0x53ull, 0x0ull);
    {   /* 0098d40a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d40bu, 1u, 0x50ull, 0x0ull);
    {   /* 0098d40b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d40cu, 5u, 0xd29e1e8ull, 0x0ull);
    {   /* 0098d40c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d411u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0098d411u);
L_0098d411: ;
    s3_instruction(c, 0x0098d411u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0098d411 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098d414u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d414 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d415u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0098d415 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0098d419u, 5u, 0xffa754ffe8ull, 0x0ull);
    {   /* 0098d419 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x98d41eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0098d41eu);
    s3_instruction(c, 0x0098d41eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0098d41e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098d420u, 1u, 0x59ull, 0x0ull);
    {   /* 0098d420 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0098d421u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d429; }  /* 0098d421 JGE 0x98d429 */
    s3_instruction(c, 0x0098d423u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d423 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d424u, 5u, 0xd29bbe8ull, 0x0ull);
    {   /* 0098d424 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d429u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098d429u);
L_0098d429: ;
    s3_instruction(c, 0x0098d429u, 2u, 0x6aull, 0x0ull);
    {   /* 0098d429 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d42bu, 2u, 0x6aull, 0x0ull);
    {   /* 0098d42b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d42du, 1u, 0x51ull, 0x0ull);
    {   /* 0098d42d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d42eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0098d42e MOV EAX,ESP */
    s3_instruction(c, 0x0098d430u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0098d430 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0098d433u, 5u, 0x57468ull, 0x0ull);
    {   /* 0098d433 PUSH 0x574 */
        uint32_t v_ = 0x574u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d438u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d438 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d439u, 5u, 0xffe113c7e8ull, 0x0ull);
    {   /* 0098d439 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d43eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0098d43eu);
    s3_instruction(c, 0x0098d43eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098d43e MOV ECX,EAX */
    s3_instruction(c, 0x0098d440u, 5u, 0xffa78e4de8ull, 0x0ull);
    {   /* 0098d440 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d445u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0098d445u);
    s3_instruction(c, 0x0098d445u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0098d445 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098d448u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d448 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d449u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0098d449 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0098d44cu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0098d44c MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0098d450u, 5u, 0xffa751e6e8ull, 0x0ull);
    {   /* 0098d450 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x98d455u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0098d455u);
    s3_instruction(c, 0x0098d455u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098d455 MOV ECX,EAX */
    s3_instruction(c, 0x0098d457u, 5u, 0xffa764d9e8ull, 0x0ull);
    {   /* 0098d457 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d45cu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0098d45cu);
    s3_instruction(c, 0x0098d45cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098d45c MOV ECX,EAX */
    s3_instruction(c, 0x0098d45eu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0098d45e MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0098d462u, 5u, 0xffa75e4be8ull, 0x0ull);
    {   /* 0098d462 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d467u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0098d467u);
    s3_instruction(c, 0x0098d467u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0098d467 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0098d46au, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0098d46a LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0098d46du, 1u, 0x50ull, 0x0ull);
    {   /* 0098d46d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d46eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0098d46e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0098d471u, 5u, 0xffa910b1e8ull, 0x0ull);
    {   /* 0098d471 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d476u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0098d476u);
    s3_instruction(c, 0x0098d476u, 2u, 0xc085ull, 0x0ull);
    {   /* 0098d476 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098d478u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d487; }  /* 0098d478 JGE 0x98d487 */
    s3_instruction(c, 0x0098d47au, 5u, 0x800040023dull, 0x0ull);
    {   /* 0098d47a CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0098d47fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0098d487; }  /* 0098d47f JE 0x98d487 */
    s3_instruction(c, 0x0098d481u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d481 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d482u, 5u, 0xd295de8ull, 0x0ull);
    {   /* 0098d482 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d487u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098d487u);
L_0098d487: ;
    s3_instruction(c, 0x0098d487u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0098d487 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098d48au, 1u, 0x50ull, 0x0ull);
    {   /* 0098d48a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d48bu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0098d48b MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0098d48fu, 5u, 0xffa75489e8ull, 0x0ull);
    {   /* 0098d48f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x98d494u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0098d494u);
    s3_instruction(c, 0x0098d494u, 2u, 0xc085ull, 0x0ull);
    {   /* 0098d494 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098d496u, 1u, 0x59ull, 0x0ull);
    {   /* 0098d496 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0098d497u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d49f; }  /* 0098d497 JGE 0x98d49f */
    s3_instruction(c, 0x0098d499u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d499 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d49au, 5u, 0xd2945e8ull, 0x0ull);
    {   /* 0098d49a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d49fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098d49fu);
L_0098d49f: ;
    s3_instruction(c, 0x0098d49fu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0098d49f PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d4a4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0098d4a4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098d4a7u, 5u, 0xffa75ad9e8ull, 0x0ull);
    {   /* 0098d4a7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d4acu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0098d4acu);
    s3_instruction(c, 0x0098d4acu, 2u, 0xdb85ull, 0x0ull);
    {   /* 0098d4ac TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098d4aeu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0098d4ae MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0098d4b2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0098d4be; }  /* 0098d4b2 JNE 0x98d4be */
    s3_instruction(c, 0x0098d4b4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0098d4b4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d4b9u, 5u, 0xd2926e8ull, 0x0ull);
    {   /* 0098d4b9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d4beu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098d4beu);
L_0098d4be: ;
    s3_instruction(c, 0x0098d4beu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0098d4be MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0098d4c1u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0098d4c1 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0098d4c4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0098d4c4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0098d4c7u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0098d4c7 MOV EDI,ESP */
    s3_instruction(c, 0x0098d4c9u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0098d4c9 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d4ccu, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 0098d4cc LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098d4cfu, 3u, 0x1075ffull, 0x0ull);
    {   /* 0098d4cf PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d4d2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098d4d2 MOVSD */
    s3_instruction(c, 0x0098d4d3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098d4d3 MOVSD */
    s3_instruction(c, 0x0098d4d4u, 4u, 0xf701448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] + 0xfffffff7u);  /* 0098d4d4 LEA EAX,dword ptr [ECX + EAX*0x1 + -0x9] */
    s3_instruction(c, 0x0098d4d8u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0098d4d8 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x0098d4dau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098d4da MOVSD */
    s3_instruction(c, 0x0098d4dbu, 1u, 0x50ull, 0x0ull);
    {   /* 0098d4db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d4dcu, 1u, 0x53ull, 0x0ull);
    {   /* 0098d4dc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d4ddu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0098d4dd MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0098d4e0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098d4e0 MOVSD */
    s3_instruction(c, 0x0098d4e1u, 6u, 0x8091ffull, 0x0ull);
    {   /* 0098d4e1 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x98d4e7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0098d4e7u);
    s3_instruction(c, 0x0098d4e7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0098d4e7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098d4e9u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d4f7; }  /* 0098d4e9 JGE 0x98d4f7 */
    s3_instruction(c, 0x0098d4ebu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0098d4eb PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d4f0u, 1u, 0x53ull, 0x0ull);
    {   /* 0098d4f0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d4f1u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d4f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d4f2u, 5u, 0xd28fbe8ull, 0x0ull);
    {   /* 0098d4f2 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d4f7u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0098d4f7u);
L_0098d4f7: ;
    s3_instruction(c, 0x0098d4f7u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0098d4f7 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098d4fau, 1u, 0x50ull, 0x0ull);
    {   /* 0098d4fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d4fbu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0098d4fb MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0098d4ffu, 5u, 0xffa75419e8ull, 0x0ull);
    {   /* 0098d4ff CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x98d504u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0098d504u);
    s3_instruction(c, 0x0098d504u, 2u, 0xc085ull, 0x0ull);
    {   /* 0098d504 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098d506u, 1u, 0x59ull, 0x0ull);
    {   /* 0098d506 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0098d507u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d50f; }  /* 0098d507 JGE 0x98d50f */
    s3_instruction(c, 0x0098d509u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d509 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d50au, 5u, 0xd28d5e8ull, 0x0ull);
    {   /* 0098d50a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d50fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098d50fu);
L_0098d50f: ;
    s3_instruction(c, 0x0098d50fu, 2u, 0x6aull, 0x0ull);
    {   /* 0098d50f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d511u, 2u, 0x6aull, 0x0ull);
    {   /* 0098d511 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d513u, 1u, 0x51ull, 0x0ull);
    {   /* 0098d513 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d514u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0098d514 MOV EAX,ESP */
    s3_instruction(c, 0x0098d516u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0098d516 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0098d519u, 5u, 0x57868ull, 0x0ull);
    {   /* 0098d519 PUSH 0x578 */
        uint32_t v_ = 0x578u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d51eu, 1u, 0x50ull, 0x0ull);
    {   /* 0098d51e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d51fu, 5u, 0xffe112e1e8ull, 0x0ull);
    {   /* 0098d51f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d524u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0098d524u);
    s3_instruction(c, 0x0098d524u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098d524 MOV ECX,EAX */
    s3_instruction(c, 0x0098d526u, 5u, 0xffa78d67e8ull, 0x0ull);
    {   /* 0098d526 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d52bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0098d52bu);
    s3_instruction(c, 0x0098d52bu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0098d52b LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098d52eu, 1u, 0x50ull, 0x0ull);
    {   /* 0098d52e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d52fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0098d52f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0098d532u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0098d532 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0098d536u, 5u, 0xffa75100e8ull, 0x0ull);
    {   /* 0098d536 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x98d53bu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0098d53bu);
    s3_instruction(c, 0x0098d53bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098d53b MOV ECX,EAX */
    s3_instruction(c, 0x0098d53du, 5u, 0xffa763f3e8ull, 0x0ull);
    {   /* 0098d53d CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d542u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0098d542u);
    s3_instruction(c, 0x0098d542u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098d542 MOV ECX,EAX */
    s3_instruction(c, 0x0098d544u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0098d544 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0098d548u, 5u, 0xffa75d65e8ull, 0x0ull);
    {   /* 0098d548 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d54du);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0098d54du);
    s3_instruction(c, 0x0098d54du, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 0098d54d MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x0098d550u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 0098d550 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0098d553u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d553 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d554u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0098d554 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0098d557u, 5u, 0xffa90fcbe8ull, 0x0ull);
    {   /* 0098d557 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d55cu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0098d55cu);
    s3_instruction(c, 0x0098d55cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0098d55c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098d55eu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d56d; }  /* 0098d55e JGE 0x98d56d */
    s3_instruction(c, 0x0098d560u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0098d560 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0098d565u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0098d56d; }  /* 0098d565 JE 0x98d56d */
    s3_instruction(c, 0x0098d567u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d567 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d568u, 5u, 0xd2877e8ull, 0x0ull);
    {   /* 0098d568 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d56du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098d56du);
L_0098d56d: ;
    s3_instruction(c, 0x0098d56du, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0098d56d LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098d570u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d570 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d571u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0098d571 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0098d575u, 5u, 0xffa753a3e8ull, 0x0ull);
    {   /* 0098d575 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x98d57au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0098d57au);
    s3_instruction(c, 0x0098d57au, 2u, 0xc085ull, 0x0ull);
    {   /* 0098d57a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098d57cu, 1u, 0x59ull, 0x0ull);
    {   /* 0098d57c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0098d57du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d585; }  /* 0098d57d JGE 0x98d585 */
    s3_instruction(c, 0x0098d57fu, 1u, 0x50ull, 0x0ull);
    {   /* 0098d57f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d580u, 5u, 0xd285fe8ull, 0x0ull);
    {   /* 0098d580 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d585u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098d585u);
L_0098d585: ;
    s3_instruction(c, 0x0098d585u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0098d585 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d58au, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0098d58a LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098d58du, 5u, 0xffa759f3e8ull, 0x0ull);
    {   /* 0098d58d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d592u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0098d592u);
    s3_instruction(c, 0x0098d592u, 2u, 0xdb85ull, 0x0ull);
    {   /* 0098d592 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098d594u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0098d594 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0098d598u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0098d5a4; }  /* 0098d598 JNE 0x98d5a4 */
    s3_instruction(c, 0x0098d59au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0098d59a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d59fu, 5u, 0xd2840e8ull, 0x0ull);
    {   /* 0098d59f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d5a4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098d5a4u);
L_0098d5a4: ;
    s3_instruction(c, 0x0098d5a4u, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 0098d5a4 MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0098d5a7u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0098d5a7 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0098d5aau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0098d5aa SUB ESP,0x10 */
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
    s3_instruction(c, 0x0098d5adu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0098d5ad MOV EDI,ESP */
    s3_instruction(c, 0x0098d5afu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0098d5af PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d5b2u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 0098d5b2 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098d5b5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098d5b5 MOVSD */
    s3_instruction(c, 0x0098d5b6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098d5b6 MOVSD */
    s3_instruction(c, 0x0098d5b7u, 4u, 0xf701448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] + 0xfffffff7u);  /* 0098d5b7 LEA EAX,dword ptr [ECX + EAX*0x1 + -0x9] */
    s3_instruction(c, 0x0098d5bbu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0098d5bb MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x0098d5bdu, 1u, 0x50ull, 0x0ull);
    {   /* 0098d5bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d5beu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0098d5be PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d5c1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098d5c1 MOVSD */
    s3_instruction(c, 0x0098d5c2u, 1u, 0x53ull, 0x0ull);
    {   /* 0098d5c2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d5c3u, 3u, 0x184589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[0]));  /* 0098d5c3 MOV dword ptr [EBP + 0x18],EAX */
    s3_instruction(c, 0x0098d5c6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098d5c6 MOVSD */
    s3_instruction(c, 0x0098d5c7u, 6u, 0x8091ffull, 0x0ull);
    {   /* 0098d5c7 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x98d5cdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0098d5cdu);
    s3_instruction(c, 0x0098d5cdu, 2u, 0xc085ull, 0x0ull);
    {   /* 0098d5cd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098d5cfu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d5dd; }  /* 0098d5cf JGE 0x98d5dd */
    s3_instruction(c, 0x0098d5d1u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0098d5d1 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d5d6u, 1u, 0x53ull, 0x0ull);
    {   /* 0098d5d6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d5d7u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d5d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d5d8u, 5u, 0xd2815e8ull, 0x0ull);
    {   /* 0098d5d8 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d5ddu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0098d5ddu);
L_0098d5dd: ;
    s3_instruction(c, 0x0098d5ddu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0098d5dd LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098d5e0u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d5e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d5e1u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0098d5e1 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0098d5e5u, 5u, 0xffa75333e8ull, 0x0ull);
    {   /* 0098d5e5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x98d5eau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0098d5eau);
    s3_instruction(c, 0x0098d5eau, 2u, 0xc085ull, 0x0ull);
    {   /* 0098d5ea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098d5ecu, 1u, 0x59ull, 0x0ull);
    {   /* 0098d5ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0098d5edu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d5f5; }  /* 0098d5ed JGE 0x98d5f5 */
    s3_instruction(c, 0x0098d5efu, 1u, 0x50ull, 0x0ull);
    {   /* 0098d5ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d5f0u, 5u, 0xd27efe8ull, 0x0ull);
    {   /* 0098d5f0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d5f5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098d5f5u);
L_0098d5f5: ;
    s3_instruction(c, 0x0098d5f5u, 2u, 0x6aull, 0x0ull);
    {   /* 0098d5f5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d5f7u, 2u, 0x6aull, 0x0ull);
    {   /* 0098d5f7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d5f9u, 1u, 0x51ull, 0x0ull);
    {   /* 0098d5f9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d5fau, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0098d5fa MOV EAX,ESP */
    s3_instruction(c, 0x0098d5fcu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0098d5fc MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0098d5ffu, 5u, 0x57a68ull, 0x0ull);
    {   /* 0098d5ff PUSH 0x57a */
        uint32_t v_ = 0x57au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d604u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d604 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d605u, 5u, 0xffe111fbe8ull, 0x0ull);
    {   /* 0098d605 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d60au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0098d60au);
    s3_instruction(c, 0x0098d60au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098d60a MOV ECX,EAX */
    s3_instruction(c, 0x0098d60cu, 5u, 0xffa78c81e8ull, 0x0ull);
    {   /* 0098d60c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d611u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0098d611u);
    s3_instruction(c, 0x0098d611u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0098d611 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098d614u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d614 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d615u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0098d615 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0098d618u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0098d618 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0098d61cu, 5u, 0xffa7501ae8ull, 0x0ull);
    {   /* 0098d61c CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x98d621u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0098d621u);
    s3_instruction(c, 0x0098d621u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098d621 MOV ECX,EAX */
    s3_instruction(c, 0x0098d623u, 5u, 0xffa7630de8ull, 0x0ull);
    {   /* 0098d623 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d628u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0098d628u);
    s3_instruction(c, 0x0098d628u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098d628 MOV ECX,EAX */
    s3_instruction(c, 0x0098d62au, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0098d62a MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0098d62eu, 5u, 0xffa75c7fe8ull, 0x0ull);
    {   /* 0098d62e CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d633u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0098d633u);
    s3_instruction(c, 0x0098d633u, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 0098d633 MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x0098d636u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 0098d636 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0098d639u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d639 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d63au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0098d63a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0098d63du, 5u, 0xffa90ee5e8ull, 0x0ull);
    {   /* 0098d63d CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d642u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0098d642u);
    s3_instruction(c, 0x0098d642u, 2u, 0xc085ull, 0x0ull);
    {   /* 0098d642 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098d644u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d653; }  /* 0098d644 JGE 0x98d653 */
    s3_instruction(c, 0x0098d646u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0098d646 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0098d64bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0098d653; }  /* 0098d64b JE 0x98d653 */
    s3_instruction(c, 0x0098d64du, 1u, 0x50ull, 0x0ull);
    {   /* 0098d64d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d64eu, 5u, 0xd2791e8ull, 0x0ull);
    {   /* 0098d64e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d653u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098d653u);
L_0098d653: ;
    s3_instruction(c, 0x0098d653u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0098d653 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098d656u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d656 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d657u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0098d657 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0098d65bu, 5u, 0xffa752bde8ull, 0x0ull);
    {   /* 0098d65b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x98d660u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0098d660u);
    s3_instruction(c, 0x0098d660u, 2u, 0xc085ull, 0x0ull);
    {   /* 0098d660 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098d662u, 1u, 0x59ull, 0x0ull);
    {   /* 0098d662 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0098d663u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d66b; }  /* 0098d663 JGE 0x98d66b */
    s3_instruction(c, 0x0098d665u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d665 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d666u, 5u, 0xd2779e8ull, 0x0ull);
    {   /* 0098d666 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d66bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098d66bu);
L_0098d66b: ;
    s3_instruction(c, 0x0098d66bu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0098d66b PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d670u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0098d670 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098d673u, 5u, 0xffa7590de8ull, 0x0ull);
    {   /* 0098d673 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d678u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0098d678u);
    s3_instruction(c, 0x0098d678u, 2u, 0xdb85ull, 0x0ull);
    {   /* 0098d678 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098d67au, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0098d67a MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0098d67eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0098d68a; }  /* 0098d67e JNE 0x98d68a */
    s3_instruction(c, 0x0098d680u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0098d680 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d685u, 5u, 0xd275ae8ull, 0x0ull);
    {   /* 0098d685 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d68au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098d68au);
L_0098d68a: ;
    s3_instruction(c, 0x0098d68au, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0098d68a MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0098d68cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0098d68c SUB ESP,0x10 */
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
    s3_instruction(c, 0x0098d68fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0098d68f MOV EDI,ESP */
    s3_instruction(c, 0x0098d691u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0098d691 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d694u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 0098d694 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098d697u, 3u, 0x1875ffull, 0x0ull);
    {   /* 0098d697 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d69au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098d69a MOVSD */
    s3_instruction(c, 0x0098d69bu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0098d69b PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d69eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098d69e MOVSD */
    s3_instruction(c, 0x0098d69fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098d69f MOVSD */
    s3_instruction(c, 0x0098d6a0u, 1u, 0x53ull, 0x0ull);
    {   /* 0098d6a0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d6a1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098d6a1 MOVSD */
    s3_instruction(c, 0x0098d6a2u, 6u, 0x8090ffull, 0x0ull);
    {   /* 0098d6a2 CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x98d6a8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0098d6a8u);
    s3_instruction(c, 0x0098d6a8u, 2u, 0xc085ull, 0x0ull);
    {   /* 0098d6a8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098d6aau, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d6b8; }  /* 0098d6aa JGE 0x98d6b8 */
    s3_instruction(c, 0x0098d6acu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0098d6ac PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d6b1u, 1u, 0x53ull, 0x0ull);
    {   /* 0098d6b1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d6b2u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d6b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d6b3u, 5u, 0xd273ae8ull, 0x0ull);
    {   /* 0098d6b3 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d6b8u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0098d6b8u);
L_0098d6b8: ;
    s3_instruction(c, 0x0098d6b8u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0098d6b8 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098d6bbu, 1u, 0x50ull, 0x0ull);
    {   /* 0098d6bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d6bcu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0098d6bc MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0098d6c0u, 5u, 0xffa75258e8ull, 0x0ull);
    {   /* 0098d6c0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x98d6c5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0098d6c5u);
    s3_instruction(c, 0x0098d6c5u, 2u, 0xf633ull, 0x0ull);
    {   /* 0098d6c5 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098d6c7u, 2u, 0xc63bull, 0x0ull);
    {   /* 0098d6c7 CMP EAX,ESI */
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
    s3_instruction(c, 0x0098d6c9u, 1u, 0x59ull, 0x0ull);
    {   /* 0098d6c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0098d6cau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d6d2; }  /* 0098d6ca JGE 0x98d6d2 */
    s3_instruction(c, 0x0098d6ccu, 1u, 0x50ull, 0x0ull);
    {   /* 0098d6cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d6cdu, 5u, 0xd2712e8ull, 0x0ull);
    {   /* 0098d6cd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d6d2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098d6d2u);
L_0098d6d2: ;
    s3_instruction(c, 0x0098d6d2u, 1u, 0x56ull, 0x0ull);
    {   /* 0098d6d2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d6d3u, 1u, 0x56ull, 0x0ull);
    {   /* 0098d6d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d6d4u, 1u, 0x51ull, 0x0ull);
    {   /* 0098d6d4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d6d5u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0098d6d5 MOV EAX,ESP */
    s3_instruction(c, 0x0098d6d7u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0098d6d7 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0098d6dau, 5u, 0x57368ull, 0x0ull);
    {   /* 0098d6da PUSH 0x573 */
        uint32_t v_ = 0x573u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d6dfu, 1u, 0x50ull, 0x0ull);
    {   /* 0098d6df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d6e0u, 5u, 0xffe11120e8ull, 0x0ull);
    {   /* 0098d6e0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d6e5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0098d6e5u);
    s3_instruction(c, 0x0098d6e5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098d6e5 MOV ECX,EAX */
    s3_instruction(c, 0x0098d6e7u, 5u, 0xffa78ba6e8ull, 0x0ull);
    {   /* 0098d6e7 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d6ecu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0098d6ecu);
    s3_instruction(c, 0x0098d6ecu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0098d6ec LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098d6efu, 1u, 0x50ull, 0x0ull);
    {   /* 0098d6ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d6f0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0098d6f0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0098d6f3u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0098d6f3 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0098d6f7u, 5u, 0xffa74f3fe8ull, 0x0ull);
    {   /* 0098d6f7 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x98d6fcu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0098d6fcu);
    s3_instruction(c, 0x0098d6fcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098d6fc MOV ECX,EAX */
    s3_instruction(c, 0x0098d6feu, 5u, 0xffa76232e8ull, 0x0ull);
    {   /* 0098d6fe CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d703u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0098d703u);
    s3_instruction(c, 0x0098d703u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098d703 MOV ECX,EAX */
    s3_instruction(c, 0x0098d705u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0098d705 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0098d709u, 5u, 0xffa75ba4e8ull, 0x0ull);
    {   /* 0098d709 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d70eu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0098d70eu);
    s3_instruction(c, 0x0098d70eu, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 0098d70e MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x0098d711u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 0098d711 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0098d714u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d714 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d715u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0098d715 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0098d718u, 5u, 0xffa90e0ae8ull, 0x0ull);
    {   /* 0098d718 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d71du);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0098d71du);
    s3_instruction(c, 0x0098d71du, 2u, 0xc63bull, 0x0ull);
    {   /* 0098d71d CMP EAX,ESI */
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
    s3_instruction(c, 0x0098d71fu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d72e; }  /* 0098d71f JGE 0x98d72e */
    s3_instruction(c, 0x0098d721u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0098d721 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0098d726u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0098d72e; }  /* 0098d726 JE 0x98d72e */
    s3_instruction(c, 0x0098d728u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d728 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d729u, 5u, 0xd26b6e8ull, 0x0ull);
    {   /* 0098d729 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d72eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098d72eu);
L_0098d72e: ;
    s3_instruction(c, 0x0098d72eu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0098d72e LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098d731u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d731 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d732u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0098d732 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0098d736u, 5u, 0xffa751e2e8ull, 0x0ull);
    {   /* 0098d736 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x98d73bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0098d73bu);
    s3_instruction(c, 0x0098d73bu, 2u, 0xc63bull, 0x0ull);
    {   /* 0098d73b CMP EAX,ESI */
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
    s3_instruction(c, 0x0098d73du, 1u, 0x59ull, 0x0ull);
    {   /* 0098d73d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0098d73eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d746; }  /* 0098d73e JGE 0x98d746 */
    s3_instruction(c, 0x0098d740u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d740 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d741u, 5u, 0xd269ee8ull, 0x0ull);
    {   /* 0098d741 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d746u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098d746u);
L_0098d746: ;
    s3_instruction(c, 0x0098d746u, 1u, 0x56ull, 0x0ull);
    {   /* 0098d746 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d747u, 1u, 0x56ull, 0x0ull);
    {   /* 0098d747 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d748u, 1u, 0x51ull, 0x0ull);
    {   /* 0098d748 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d749u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0098d749 MOV EAX,ESP */
    s3_instruction(c, 0x0098d74bu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0098d74b MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0098d74eu, 5u, 0x57968ull, 0x0ull);
    {   /* 0098d74e PUSH 0x579 */
        uint32_t v_ = 0x579u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d753u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d753 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d754u, 5u, 0xffe110ace8ull, 0x0ull);
    {   /* 0098d754 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d759u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0098d759u);
    s3_instruction(c, 0x0098d759u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098d759 MOV ECX,EAX */
    s3_instruction(c, 0x0098d75bu, 5u, 0xffa78b32e8ull, 0x0ull);
    {   /* 0098d75b CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d760u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0098d760u);
    s3_instruction(c, 0x0098d760u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0098d760 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098d763u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d763 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d764u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0098d764 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0098d767u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0098d767 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0098d76bu, 5u, 0xffa74ecbe8ull, 0x0ull);
    {   /* 0098d76b CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x98d770u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0098d770u);
    s3_instruction(c, 0x0098d770u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098d770 MOV ECX,EAX */
    s3_instruction(c, 0x0098d772u, 5u, 0xffa761bee8ull, 0x0ull);
    {   /* 0098d772 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d777u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0098d777u);
    s3_instruction(c, 0x0098d777u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098d777 MOV ECX,EAX */
    s3_instruction(c, 0x0098d779u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0098d779 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0098d77du, 5u, 0xffa75b30e8ull, 0x0ull);
    {   /* 0098d77d CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d782u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0098d782u);
    s3_instruction(c, 0x0098d782u, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 0098d782 MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x0098d785u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 0098d785 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0098d788u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d788 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d789u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0098d789 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0098d78cu, 5u, 0xffa90d96e8ull, 0x0ull);
    {   /* 0098d78c CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d791u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0098d791u);
    s3_instruction(c, 0x0098d791u, 2u, 0xc63bull, 0x0ull);
    {   /* 0098d791 CMP EAX,ESI */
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
    s3_instruction(c, 0x0098d793u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d7a2; }  /* 0098d793 JGE 0x98d7a2 */
    s3_instruction(c, 0x0098d795u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0098d795 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0098d79au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0098d7a2; }  /* 0098d79a JE 0x98d7a2 */
    s3_instruction(c, 0x0098d79cu, 1u, 0x50ull, 0x0ull);
    {   /* 0098d79c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d79du, 5u, 0xd2642e8ull, 0x0ull);
    {   /* 0098d79d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d7a2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098d7a2u);
L_0098d7a2: ;
    s3_instruction(c, 0x0098d7a2u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0098d7a2 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098d7a5u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d7a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d7a6u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0098d7a6 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0098d7aau, 5u, 0xffa7516ee8ull, 0x0ull);
    {   /* 0098d7aa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x98d7afu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0098d7afu);
    s3_instruction(c, 0x0098d7afu, 2u, 0xc63bull, 0x0ull);
    {   /* 0098d7af CMP EAX,ESI */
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
    s3_instruction(c, 0x0098d7b1u, 1u, 0x59ull, 0x0ull);
    {   /* 0098d7b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0098d7b2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d7ba; }  /* 0098d7b2 JGE 0x98d7ba */
    s3_instruction(c, 0x0098d7b4u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d7b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d7b5u, 5u, 0xd262ae8ull, 0x0ull);
    {   /* 0098d7b5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d7bau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098d7bau);
L_0098d7ba: ;
    s3_instruction(c, 0x0098d7bau, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0098d7ba MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0098d7bdu, 3u, 0x9c083ull, 0x0ull);
    {   /* 0098d7bd ADD EAX,0x9 */
        uint32_t a_ = c->r[0], b_ = 0x9u;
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
    s3_instruction(c, 0x0098d7c0u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0098d7c0 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0098d7c3u, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 0098d7c3 MOV dword ptr [EBP + 0x14],EAX */
L_0098d7c6: ;
    s3_instruction(c, 0x0098d7c6u, 3u, 0xe8453bull, 0x0ull);
    {   /* 0098d7c6 CMP EAX,dword ptr [EBP + -0x18] */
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
    s3_instruction(c, 0x0098d7c9u, 6u, 0x1038d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d8d2; }  /* 0098d7c9 JGE 0x98d8d2 */
    s3_instruction(c, 0x0098d7cfu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0098d7cf LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0098d7d2u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d7d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d7d3u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0098d7d3 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x98d7d9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0098d7d9u);
    s3_instruction(c, 0x0098d7d9u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0098d7d9 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0098d7dcu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0098d7dc PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d7e1u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d7e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d7e2u, 5u, 0xffa753a5e8ull, 0x0ull);
    {   /* 0098d7e2 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x98d7e7u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0098d7e7u);
    s3_instruction(c, 0x0098d7e7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0098d7e7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098d7e9u, 1u, 0x59ull, 0x0ull);
    {   /* 0098d7e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0098d7eau, 1u, 0x59ull, 0x0ull);
    {   /* 0098d7ea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0098d7ebu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d7f3; }  /* 0098d7eb JGE 0x98d7f3 */
    s3_instruction(c, 0x0098d7edu, 1u, 0x50ull, 0x0ull);
    {   /* 0098d7ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d7eeu, 5u, 0xd25f1e8ull, 0x0ull);
    {   /* 0098d7ee CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d7f3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098d7f3u);
L_0098d7f3: ;
    s3_instruction(c, 0x0098d7f3u, 2u, 0xdb85ull, 0x0ull);
    {   /* 0098d7f3 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098d7f5u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0098d7f5 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0098d7f9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0098d805; }  /* 0098d7f9 JNE 0x98d805 */
    s3_instruction(c, 0x0098d7fbu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0098d7fb PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d800u, 5u, 0xd25dfe8ull, 0x0ull);
    {   /* 0098d800 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d805u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098d805u);
L_0098d805: ;
    s3_instruction(c, 0x0098d805u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0098d805 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0098d807u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0098d807 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0098d80au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0098d80a MOV EDI,ESP */
    s3_instruction(c, 0x0098d80cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0098d80c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d80fu, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 0098d80f LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0098d812u, 3u, 0x1075ffull, 0x0ull);
    {   /* 0098d812 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d815u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098d815 MOVSD */
    s3_instruction(c, 0x0098d816u, 3u, 0x1475ffull, 0x0ull);
    {   /* 0098d816 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d819u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098d819 MOVSD */
    s3_instruction(c, 0x0098d81au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098d81a MOVSD */
    s3_instruction(c, 0x0098d81bu, 1u, 0x53ull, 0x0ull);
    {   /* 0098d81b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d81cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098d81c MOVSD */
    s3_instruction(c, 0x0098d81du, 6u, 0x8090ffull, 0x0ull);
    {   /* 0098d81d CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x98d823u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0098d823u);
    s3_instruction(c, 0x0098d823u, 2u, 0xc085ull, 0x0ull);
    {   /* 0098d823 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098d825u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d833; }  /* 0098d825 JGE 0x98d833 */
    s3_instruction(c, 0x0098d827u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0098d827 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d82cu, 1u, 0x53ull, 0x0ull);
    {   /* 0098d82c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d82du, 1u, 0x50ull, 0x0ull);
    {   /* 0098d82d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d82eu, 5u, 0xd25bfe8ull, 0x0ull);
    {   /* 0098d82e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d833u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0098d833u);
L_0098d833: ;
    s3_instruction(c, 0x0098d833u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0098d833 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0098d836u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d836 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d837u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0098d837 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0098d83bu, 5u, 0xffa750dde8ull, 0x0ull);
    {   /* 0098d83b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x98d840u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0098d840u);
    s3_instruction(c, 0x0098d840u, 2u, 0xc085ull, 0x0ull);
    {   /* 0098d840 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098d842u, 1u, 0x59ull, 0x0ull);
    {   /* 0098d842 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0098d843u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d84b; }  /* 0098d843 JGE 0x98d84b */
    s3_instruction(c, 0x0098d845u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d845 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d846u, 5u, 0xd2599e8ull, 0x0ull);
    {   /* 0098d846 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d84bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098d84bu);
L_0098d84b: ;
    s3_instruction(c, 0x0098d84bu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0098d84b LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098d84eu, 1u, 0x50ull, 0x0ull);
    {   /* 0098d84e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d84fu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0098d84f CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x98d855u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0098d855u);
    s3_instruction(c, 0x0098d855u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0098d855 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098d858u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0098d858 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d85du, 1u, 0x50ull, 0x0ull);
    {   /* 0098d85d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d85eu, 5u, 0xffa75329e8ull, 0x0ull);
    {   /* 0098d85e CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x98d863u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0098d863u);
    s3_instruction(c, 0x0098d863u, 2u, 0xc085ull, 0x0ull);
    {   /* 0098d863 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098d865u, 1u, 0x59ull, 0x0ull);
    {   /* 0098d865 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0098d866u, 1u, 0x59ull, 0x0ull);
    {   /* 0098d866 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0098d867u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d86f; }  /* 0098d867 JGE 0x98d86f */
    s3_instruction(c, 0x0098d869u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d869 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d86au, 5u, 0xd2575e8ull, 0x0ull);
    {   /* 0098d86a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d86fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098d86fu);
L_0098d86f: ;
    s3_instruction(c, 0x0098d86fu, 2u, 0xdb85ull, 0x0ull);
    {   /* 0098d86f TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098d871u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0098d871 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0098d875u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0098d881; }  /* 0098d875 JNE 0x98d881 */
    s3_instruction(c, 0x0098d877u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0098d877 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d87cu, 5u, 0xd2563e8ull, 0x0ull);
    {   /* 0098d87c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d881u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098d881u);
L_0098d881: ;
    s3_instruction(c, 0x0098d881u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0098d881 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0098d883u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0098d883 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0098d886u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0098d886 MOV EDI,ESP */
    s3_instruction(c, 0x0098d888u, 3u, 0xe475ffull, 0x0ull);
    {   /* 0098d888 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d88bu, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 0098d88b LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098d88eu, 3u, 0x1875ffull, 0x0ull);
    {   /* 0098d88e PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d891u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098d891 MOVSD */
    s3_instruction(c, 0x0098d892u, 3u, 0x1475ffull, 0x0ull);
    {   /* 0098d892 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d895u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098d895 MOVSD */
    s3_instruction(c, 0x0098d896u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098d896 MOVSD */
    s3_instruction(c, 0x0098d897u, 1u, 0x53ull, 0x0ull);
    {   /* 0098d897 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d898u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098d898 MOVSD */
    s3_instruction(c, 0x0098d899u, 6u, 0x8090ffull, 0x0ull);
    {   /* 0098d899 CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x98d89fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0098d89fu);
    s3_instruction(c, 0x0098d89fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0098d89f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098d8a1u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d8af; }  /* 0098d8a1 JGE 0x98d8af */
    s3_instruction(c, 0x0098d8a3u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0098d8a3 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d8a8u, 1u, 0x53ull, 0x0ull);
    {   /* 0098d8a8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d8a9u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d8a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d8aau, 5u, 0xd2543e8ull, 0x0ull);
    {   /* 0098d8aa CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d8afu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0098d8afu);
L_0098d8af: ;
    s3_instruction(c, 0x0098d8afu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0098d8af LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098d8b2u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d8b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d8b3u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0098d8b3 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0098d8b7u, 5u, 0xffa75061e8ull, 0x0ull);
    {   /* 0098d8b7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x98d8bcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0098d8bcu);
    s3_instruction(c, 0x0098d8bcu, 2u, 0xc085ull, 0x0ull);
    {   /* 0098d8bc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098d8beu, 1u, 0x59ull, 0x0ull);
    {   /* 0098d8be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0098d8bfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d8c7; }  /* 0098d8bf JGE 0x98d8c7 */
    s3_instruction(c, 0x0098d8c1u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d8c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d8c2u, 5u, 0xd251de8ull, 0x0ull);
    {   /* 0098d8c2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d8c7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098d8c7u);
L_0098d8c7: ;
    s3_instruction(c, 0x0098d8c7u, 3u, 0x1445ffull, 0x0ull);
    {   /* 0098d8c7 INC dword ptr [EBP + 0x14] */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x0098d8cau, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0098d8ca MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0098d8cdu, 5u, 0xfffffef4e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0098d7c6;  /* 0098d8cd JMP 0x98d7c6 */
L_0098d8d2: ;
    s3_instruction(c, 0x0098d8d2u, 2u, 0xf633ull, 0x0ull);
    {   /* 0098d8d2 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098d8d4u, 1u, 0x56ull, 0x0ull);
    {   /* 0098d8d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d8d5u, 1u, 0x56ull, 0x0ull);
    {   /* 0098d8d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d8d6u, 1u, 0x51ull, 0x0ull);
    {   /* 0098d8d6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d8d7u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0098d8d7 MOV EAX,ESP */
    s3_instruction(c, 0x0098d8d9u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0098d8d9 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0098d8dcu, 5u, 0x57668ull, 0x0ull);
    {   /* 0098d8dc PUSH 0x576 */
        uint32_t v_ = 0x576u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d8e1u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d8e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d8e2u, 5u, 0xffe10f1ee8ull, 0x0ull);
    {   /* 0098d8e2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d8e7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0098d8e7u);
    s3_instruction(c, 0x0098d8e7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098d8e7 MOV ECX,EAX */
    s3_instruction(c, 0x0098d8e9u, 5u, 0xffa789a4e8ull, 0x0ull);
    {   /* 0098d8e9 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d8eeu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0098d8eeu);
    s3_instruction(c, 0x0098d8eeu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0098d8ee LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098d8f1u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d8f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d8f2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0098d8f2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0098d8f5u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0098d8f5 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0098d8f9u, 5u, 0xffa74d3de8ull, 0x0ull);
    {   /* 0098d8f9 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x98d8feu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0098d8feu);
    s3_instruction(c, 0x0098d8feu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098d8fe MOV ECX,EAX */
    s3_instruction(c, 0x0098d900u, 5u, 0xffa76030e8ull, 0x0ull);
    {   /* 0098d900 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d905u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0098d905u);
    s3_instruction(c, 0x0098d905u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098d905 MOV ECX,EAX */
    s3_instruction(c, 0x0098d907u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0098d907 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0098d90bu, 5u, 0xffa759a2e8ull, 0x0ull);
    {   /* 0098d90b CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d910u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0098d910u);
    s3_instruction(c, 0x0098d910u, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 0098d910 MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x0098d913u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 0098d913 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0098d916u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d916 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d917u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0098d917 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0098d91au, 5u, 0xffa90c08e8ull, 0x0ull);
    {   /* 0098d91a CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d91fu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0098d91fu);
    s3_instruction(c, 0x0098d91fu, 2u, 0xc63bull, 0x0ull);
    {   /* 0098d91f CMP EAX,ESI */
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
    s3_instruction(c, 0x0098d921u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d930; }  /* 0098d921 JGE 0x98d930 */
    s3_instruction(c, 0x0098d923u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0098d923 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0098d928u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0098d930; }  /* 0098d928 JE 0x98d930 */
    s3_instruction(c, 0x0098d92au, 1u, 0x50ull, 0x0ull);
    {   /* 0098d92a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d92bu, 5u, 0xd24b4e8ull, 0x0ull);
    {   /* 0098d92b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d930u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098d930u);
L_0098d930: ;
    s3_instruction(c, 0x0098d930u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0098d930 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098d933u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d933 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d934u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0098d934 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0098d938u, 5u, 0xffa74fe0e8ull, 0x0ull);
    {   /* 0098d938 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x98d93du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0098d93du);
    s3_instruction(c, 0x0098d93du, 2u, 0xc63bull, 0x0ull);
    {   /* 0098d93d CMP EAX,ESI */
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
    s3_instruction(c, 0x0098d93fu, 1u, 0x59ull, 0x0ull);
    {   /* 0098d93f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0098d940u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d948; }  /* 0098d940 JGE 0x98d948 */
    s3_instruction(c, 0x0098d942u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d942 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d943u, 5u, 0xd249ce8ull, 0x0ull);
    {   /* 0098d943 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d948u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098d948u);
L_0098d948: ;
    s3_instruction(c, 0x0098d948u, 1u, 0x56ull, 0x0ull);
    {   /* 0098d948 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d949u, 1u, 0x56ull, 0x0ull);
    {   /* 0098d949 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d94au, 1u, 0x51ull, 0x0ull);
    {   /* 0098d94a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d94bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0098d94b MOV EAX,ESP */
    s3_instruction(c, 0x0098d94du, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0098d94d MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0098d950u, 5u, 0x57568ull, 0x0ull);
    {   /* 0098d950 PUSH 0x575 */
        uint32_t v_ = 0x575u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d955u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d955 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d956u, 5u, 0xffe10eaae8ull, 0x0ull);
    {   /* 0098d956 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d95bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0098d95bu);
    s3_instruction(c, 0x0098d95bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098d95b MOV ECX,EAX */
    s3_instruction(c, 0x0098d95du, 5u, 0xffa78930e8ull, 0x0ull);
    {   /* 0098d95d CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d962u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0098d962u);
    s3_instruction(c, 0x0098d962u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0098d962 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098d965u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d965 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d966u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0098d966 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0098d969u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0098d969 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0098d96du, 5u, 0xffa74cc9e8ull, 0x0ull);
    {   /* 0098d96d CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x98d972u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0098d972u);
    s3_instruction(c, 0x0098d972u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098d972 MOV ECX,EAX */
    s3_instruction(c, 0x0098d974u, 5u, 0xffa75fbce8ull, 0x0ull);
    {   /* 0098d974 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d979u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0098d979u);
    s3_instruction(c, 0x0098d979u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098d979 MOV ECX,EAX */
    s3_instruction(c, 0x0098d97bu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0098d97b MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0098d97fu, 5u, 0xffa7592ee8ull, 0x0ull);
    {   /* 0098d97f CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d984u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0098d984u);
    s3_instruction(c, 0x0098d984u, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 0098d984 MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x0098d987u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 0098d987 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0098d98au, 1u, 0x50ull, 0x0ull);
    {   /* 0098d98a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d98bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0098d98b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0098d98eu, 5u, 0xffa90b94e8ull, 0x0ull);
    {   /* 0098d98e CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d993u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0098d993u);
    s3_instruction(c, 0x0098d993u, 2u, 0xc63bull, 0x0ull);
    {   /* 0098d993 CMP EAX,ESI */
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
    s3_instruction(c, 0x0098d995u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d9a4; }  /* 0098d995 JGE 0x98d9a4 */
    s3_instruction(c, 0x0098d997u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0098d997 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0098d99cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0098d9a4; }  /* 0098d99c JE 0x98d9a4 */
    s3_instruction(c, 0x0098d99eu, 1u, 0x50ull, 0x0ull);
    {   /* 0098d99e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d99fu, 5u, 0xd2440e8ull, 0x0ull);
    {   /* 0098d99f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d9a4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098d9a4u);
L_0098d9a4: ;
    s3_instruction(c, 0x0098d9a4u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0098d9a4 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098d9a7u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d9a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d9a8u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0098d9a8 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0098d9acu, 5u, 0xffa74f6ce8ull, 0x0ull);
    {   /* 0098d9ac CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x98d9b1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0098d9b1u);
    s3_instruction(c, 0x0098d9b1u, 2u, 0xc63bull, 0x0ull);
    {   /* 0098d9b1 CMP EAX,ESI */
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
    s3_instruction(c, 0x0098d9b3u, 1u, 0x59ull, 0x0ull);
    {   /* 0098d9b3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0098d9b4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d9bc; }  /* 0098d9b4 JGE 0x98d9bc */
    s3_instruction(c, 0x0098d9b6u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d9b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d9b7u, 5u, 0xd2428e8ull, 0x0ull);
    {   /* 0098d9b7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d9bcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098d9bcu);
L_0098d9bc: ;
    s3_instruction(c, 0x0098d9bcu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0098d9bc MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0098d9bfu, 3u, 0x9c083ull, 0x0ull);
    {   /* 0098d9bf ADD EAX,0x9 */
        uint32_t a_ = c->r[0], b_ = 0x9u;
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
    s3_instruction(c, 0x0098d9c2u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0098d9c2 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0098d9c5u, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 0098d9c5 MOV dword ptr [EBP + 0x14],EAX */
L_0098d9c8: ;
    s3_instruction(c, 0x0098d9c8u, 3u, 0x18453bull, 0x0ull);
    {   /* 0098d9c8 CMP EAX,dword ptr [EBP + 0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x18u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098d9cbu, 6u, 0x1038d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098dad4; }  /* 0098d9cb JGE 0x98dad4 */
    s3_instruction(c, 0x0098d9d1u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0098d9d1 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098d9d4u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d9d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d9d5u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0098d9d5 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x98d9dbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0098d9dbu);
    s3_instruction(c, 0x0098d9dbu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0098d9db LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098d9deu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0098d9de PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d9e3u, 1u, 0x50ull, 0x0ull);
    {   /* 0098d9e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d9e4u, 5u, 0xffa751a3e8ull, 0x0ull);
    {   /* 0098d9e4 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x98d9e9u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0098d9e9u);
    s3_instruction(c, 0x0098d9e9u, 2u, 0xc085ull, 0x0ull);
    {   /* 0098d9e9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098d9ebu, 1u, 0x59ull, 0x0ull);
    {   /* 0098d9eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0098d9ecu, 1u, 0x59ull, 0x0ull);
    {   /* 0098d9ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0098d9edu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098d9f5; }  /* 0098d9ed JGE 0x98d9f5 */
    s3_instruction(c, 0x0098d9efu, 1u, 0x50ull, 0x0ull);
    {   /* 0098d9ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098d9f0u, 5u, 0xd23efe8ull, 0x0ull);
    {   /* 0098d9f0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98d9f5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098d9f5u);
L_0098d9f5: ;
    s3_instruction(c, 0x0098d9f5u, 2u, 0xdb85ull, 0x0ull);
    {   /* 0098d9f5 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098d9f7u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 0098d9f7 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x0098d9fbu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0098da07; }  /* 0098d9fb JNE 0x98da07 */
    s3_instruction(c, 0x0098d9fdu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0098d9fd PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098da02u, 5u, 0xd23dde8ull, 0x0ull);
    {   /* 0098da02 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98da07u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098da07u);
L_0098da07: ;
    s3_instruction(c, 0x0098da07u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0098da07 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0098da09u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0098da09 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0098da0cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0098da0c MOV EDI,ESP */
    s3_instruction(c, 0x0098da0eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0098da0e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098da11u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 0098da11 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098da14u, 3u, 0x1475ffull, 0x0ull);
    {   /* 0098da14 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098da17u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098da17 MOVSD */
    s3_instruction(c, 0x0098da18u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0098da18 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098da1bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098da1b MOVSD */
    s3_instruction(c, 0x0098da1cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098da1c MOVSD */
    s3_instruction(c, 0x0098da1du, 1u, 0x53ull, 0x0ull);
    {   /* 0098da1d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098da1eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098da1e MOVSD */
    s3_instruction(c, 0x0098da1fu, 6u, 0x8090ffull, 0x0ull);
    {   /* 0098da1f CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x98da25u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0098da25u);
    s3_instruction(c, 0x0098da25u, 2u, 0xc085ull, 0x0ull);
    {   /* 0098da25 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098da27u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098da35; }  /* 0098da27 JGE 0x98da35 */
    s3_instruction(c, 0x0098da29u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0098da29 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098da2eu, 1u, 0x53ull, 0x0ull);
    {   /* 0098da2e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098da2fu, 1u, 0x50ull, 0x0ull);
    {   /* 0098da2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098da30u, 5u, 0xd23bde8ull, 0x0ull);
    {   /* 0098da30 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x98da35u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0098da35u);
L_0098da35: ;
    s3_instruction(c, 0x0098da35u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0098da35 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098da38u, 1u, 0x50ull, 0x0ull);
    {   /* 0098da38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098da39u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0098da39 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0098da3du, 5u, 0xffa74edbe8ull, 0x0ull);
    {   /* 0098da3d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x98da42u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0098da42u);
    s3_instruction(c, 0x0098da42u, 2u, 0xc085ull, 0x0ull);
    {   /* 0098da42 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098da44u, 1u, 0x59ull, 0x0ull);
    {   /* 0098da44 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0098da45u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098da4d; }  /* 0098da45 JGE 0x98da4d */
    s3_instruction(c, 0x0098da47u, 1u, 0x50ull, 0x0ull);
    {   /* 0098da47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098da48u, 5u, 0xd2397e8ull, 0x0ull);
    {   /* 0098da48 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98da4du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098da4du);
L_0098da4d: ;
    s3_instruction(c, 0x0098da4du, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0098da4d LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0098da50u, 1u, 0x50ull, 0x0ull);
    {   /* 0098da50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098da51u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0098da51 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x98da57u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0098da57u);
    s3_instruction(c, 0x0098da57u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0098da57 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0098da5au, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0098da5a PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098da5fu, 1u, 0x50ull, 0x0ull);
    {   /* 0098da5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098da60u, 5u, 0xffa75127e8ull, 0x0ull);
    {   /* 0098da60 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x98da65u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0098da65u);
    s3_instruction(c, 0x0098da65u, 2u, 0xc085ull, 0x0ull);
    {   /* 0098da65 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098da67u, 1u, 0x59ull, 0x0ull);
    {   /* 0098da67 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0098da68u, 1u, 0x59ull, 0x0ull);
    {   /* 0098da68 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0098da69u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098da71; }  /* 0098da69 JGE 0x98da71 */
    s3_instruction(c, 0x0098da6bu, 1u, 0x50ull, 0x0ull);
    {   /* 0098da6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098da6cu, 5u, 0xd2373e8ull, 0x0ull);
    {   /* 0098da6c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98da71u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098da71u);
L_0098da71: ;
    s3_instruction(c, 0x0098da71u, 2u, 0xdb85ull, 0x0ull);
    {   /* 0098da71 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098da73u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0098da73 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0098da77u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0098da83; }  /* 0098da77 JNE 0x98da83 */
    s3_instruction(c, 0x0098da79u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0098da79 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098da7eu, 5u, 0xd2361e8ull, 0x0ull);
    {   /* 0098da7e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98da83u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098da83u);
L_0098da83: ;
    s3_instruction(c, 0x0098da83u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0098da83 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0098da85u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0098da85 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0098da88u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0098da88 MOV EDI,ESP */
    s3_instruction(c, 0x0098da8au, 3u, 0xe475ffull, 0x0ull);
    {   /* 0098da8a PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098da8du, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 0098da8d LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0098da90u, 3u, 0x1475ffull, 0x0ull);
    {   /* 0098da90 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098da93u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098da93 MOVSD */
    s3_instruction(c, 0x0098da94u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0098da94 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098da97u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098da97 MOVSD */
    s3_instruction(c, 0x0098da98u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098da98 MOVSD */
    s3_instruction(c, 0x0098da99u, 1u, 0x53ull, 0x0ull);
    {   /* 0098da99 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098da9au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098da9a MOVSD */
    s3_instruction(c, 0x0098da9bu, 6u, 0x8090ffull, 0x0ull);
    {   /* 0098da9b CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x98daa1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0098daa1u);
    s3_instruction(c, 0x0098daa1u, 2u, 0xc085ull, 0x0ull);
    {   /* 0098daa1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098daa3u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098dab1; }  /* 0098daa3 JGE 0x98dab1 */
    s3_instruction(c, 0x0098daa5u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0098daa5 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098daaau, 1u, 0x53ull, 0x0ull);
    {   /* 0098daaa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098daabu, 1u, 0x50ull, 0x0ull);
    {   /* 0098daab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098daacu, 5u, 0xd2341e8ull, 0x0ull);
    {   /* 0098daac CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x98dab1u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0098dab1u);
L_0098dab1: ;
    s3_instruction(c, 0x0098dab1u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0098dab1 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0098dab4u, 1u, 0x50ull, 0x0ull);
    {   /* 0098dab4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098dab5u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0098dab5 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0098dab9u, 5u, 0xffa74e5fe8ull, 0x0ull);
    {   /* 0098dab9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x98dabeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0098dabeu);
    s3_instruction(c, 0x0098dabeu, 2u, 0xc085ull, 0x0ull);
    {   /* 0098dabe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098dac0u, 1u, 0x59ull, 0x0ull);
    {   /* 0098dac0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0098dac1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098dac9; }  /* 0098dac1 JGE 0x98dac9 */
    s3_instruction(c, 0x0098dac3u, 1u, 0x50ull, 0x0ull);
    {   /* 0098dac3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098dac4u, 5u, 0xd231be8ull, 0x0ull);
    {   /* 0098dac4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98dac9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098dac9u);
L_0098dac9: ;
    s3_instruction(c, 0x0098dac9u, 3u, 0x1445ffull, 0x0ull);
    {   /* 0098dac9 INC dword ptr [EBP + 0x14] */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x0098daccu, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0098dacc MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0098dacfu, 5u, 0xfffffef4e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0098d9c8;  /* 0098dacf JMP 0x98d9c8 */
L_0098dad4: ;
    s3_instruction(c, 0x0098dad4u, 2u, 0x6aull, 0x0ull);
    {   /* 0098dad4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098dad6u, 2u, 0x6aull, 0x0ull);
    {   /* 0098dad6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098dad8u, 1u, 0x51ull, 0x0ull);
    {   /* 0098dad8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098dad9u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0098dad9 MOV EAX,ESP */
    s3_instruction(c, 0x0098dadbu, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 0098dadb MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x0098dadeu, 5u, 0x57768ull, 0x0ull);
    {   /* 0098dade PUSH 0x577 */
        uint32_t v_ = 0x577u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098dae3u, 1u, 0x50ull, 0x0ull);
    {   /* 0098dae3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098dae4u, 5u, 0xffe10d1ce8ull, 0x0ull);
    {   /* 0098dae4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x98dae9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0098dae9u);
    s3_instruction(c, 0x0098dae9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098dae9 MOV ECX,EAX */
    s3_instruction(c, 0x0098daebu, 5u, 0xffa787a2e8ull, 0x0ull);
    {   /* 0098daeb CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x98daf0u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0098daf0u);
    s3_instruction(c, 0x0098daf0u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0098daf0 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098daf3u, 1u, 0x50ull, 0x0ull);
    {   /* 0098daf3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098daf4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0098daf4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0098daf7u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0098daf7 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0098dafbu, 5u, 0xffa74b3be8ull, 0x0ull);
    {   /* 0098dafb CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x98db00u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0098db00u);
    s3_instruction(c, 0x0098db00u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098db00 MOV ECX,EAX */
    s3_instruction(c, 0x0098db02u, 5u, 0xffa75e2ee8ull, 0x0ull);
    {   /* 0098db02 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x98db07u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0098db07u);
    s3_instruction(c, 0x0098db07u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098db07 MOV ECX,EAX */
    s3_instruction(c, 0x0098db09u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 0098db09 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x0098db0du, 5u, 0xffa757a0e8ull, 0x0ull);
    {   /* 0098db0d CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x98db12u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0098db12u);
    s3_instruction(c, 0x0098db12u, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0098db12 MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x0098db15u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 0098db15 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0098db18u, 1u, 0x50ull, 0x0ull);
    {   /* 0098db18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098db19u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0098db19 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0098db1cu, 5u, 0xffa90a06e8ull, 0x0ull);
    {   /* 0098db1c CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x98db21u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0098db21u);
    s3_instruction(c, 0x0098db21u, 2u, 0xc085ull, 0x0ull);
    {   /* 0098db21 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098db23u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098db32; }  /* 0098db23 JGE 0x98db32 */
    s3_instruction(c, 0x0098db25u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0098db25 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0098db2au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0098db32; }  /* 0098db2a JE 0x98db32 */
    s3_instruction(c, 0x0098db2cu, 1u, 0x50ull, 0x0ull);
    {   /* 0098db2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098db2du, 5u, 0xd22b2e8ull, 0x0ull);
    {   /* 0098db2d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98db32u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098db32u);
L_0098db32: ;
    s3_instruction(c, 0x0098db32u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0098db32 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098db35u, 1u, 0x50ull, 0x0ull);
    {   /* 0098db35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098db36u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0098db36 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0098db3au, 5u, 0xffa74ddee8ull, 0x0ull);
    {   /* 0098db3a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x98db3fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0098db3fu);
    s3_instruction(c, 0x0098db3fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0098db3f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098db41u, 1u, 0x59ull, 0x0ull);
    {   /* 0098db41 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0098db42u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098db4a; }  /* 0098db42 JGE 0x98db4a */
    s3_instruction(c, 0x0098db44u, 1u, 0x50ull, 0x0ull);
    {   /* 0098db44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098db45u, 5u, 0xd229ae8ull, 0x0ull);
    {   /* 0098db45 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98db4au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098db4au);
L_0098db4a: ;
    s3_instruction(c, 0x0098db4au, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0098db4a MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0098db4du, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 0098db4d MOV dword ptr [EBP + 0x14],EAX */
L_0098db50: ;
    s3_instruction(c, 0x0098db50u, 3u, 0xe8453bull, 0x0ull);
    {   /* 0098db50 CMP EAX,dword ptr [EBP + -0x18] */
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
    s3_instruction(c, 0x0098db53u, 6u, 0xa18d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098dbfa; }  /* 0098db53 JGE 0x98dbfa */
    s3_instruction(c, 0x0098db59u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0098db59 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0098db5cu, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0098db5c MOV dword ptr [EBP + 0x10],EAX */
L_0098db5f: ;
    s3_instruction(c, 0x0098db5fu, 3u, 0x18453bull, 0x0ull);
    {   /* 0098db5f CMP EAX,dword ptr [EBP + 0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x18u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098db62u, 6u, 0x878d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098dbef; }  /* 0098db62 JGE 0x98dbef */
    s3_instruction(c, 0x0098db68u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0098db68 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098db6bu, 1u, 0x50ull, 0x0ull);
    {   /* 0098db6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098db6cu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0098db6c CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x98db72u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0098db72u);
    s3_instruction(c, 0x0098db72u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0098db72 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098db75u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0098db75 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098db7au, 1u, 0x50ull, 0x0ull);
    {   /* 0098db7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098db7bu, 5u, 0xffa7500ce8ull, 0x0ull);
    {   /* 0098db7b CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x98db80u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0098db80u);
    s3_instruction(c, 0x0098db80u, 2u, 0xc085ull, 0x0ull);
    {   /* 0098db80 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098db82u, 1u, 0x59ull, 0x0ull);
    {   /* 0098db82 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0098db83u, 1u, 0x59ull, 0x0ull);
    {   /* 0098db83 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0098db84u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098db8c; }  /* 0098db84 JGE 0x98db8c */
    s3_instruction(c, 0x0098db86u, 1u, 0x50ull, 0x0ull);
    {   /* 0098db86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098db87u, 5u, 0xd2258e8ull, 0x0ull);
    {   /* 0098db87 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98db8cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098db8cu);
L_0098db8c: ;
    s3_instruction(c, 0x0098db8cu, 2u, 0xdb85ull, 0x0ull);
    {   /* 0098db8c TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098db8eu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 0098db8e MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x0098db92u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0098db9e; }  /* 0098db92 JNE 0x98db9e */
    s3_instruction(c, 0x0098db94u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0098db94 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098db99u, 5u, 0xd2246e8ull, 0x0ull);
    {   /* 0098db99 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98db9eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098db9eu);
L_0098db9e: ;
    s3_instruction(c, 0x0098db9eu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0098db9e MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0098dba0u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0098dba0 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0098dba3u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0098dba3 MOV EDI,ESP */
    s3_instruction(c, 0x0098dba5u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0098dba5 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098dba8u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 0098dba8 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098dbabu, 3u, 0x1075ffull, 0x0ull);
    {   /* 0098dbab PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098dbaeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098dbae MOVSD */
    s3_instruction(c, 0x0098dbafu, 3u, 0x1475ffull, 0x0ull);
    {   /* 0098dbaf PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098dbb2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098dbb2 MOVSD */
    s3_instruction(c, 0x0098dbb3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098dbb3 MOVSD */
    s3_instruction(c, 0x0098dbb4u, 1u, 0x53ull, 0x0ull);
    {   /* 0098dbb4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098dbb5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0098dbb5 MOVSD */
    s3_instruction(c, 0x0098dbb6u, 6u, 0x8090ffull, 0x0ull);
    {   /* 0098dbb6 CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x98dbbcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0098dbbcu);
    s3_instruction(c, 0x0098dbbcu, 2u, 0xc085ull, 0x0ull);
    {   /* 0098dbbc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098dbbeu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098dbcc; }  /* 0098dbbe JGE 0x98dbcc */
    s3_instruction(c, 0x0098dbc0u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0098dbc0 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098dbc5u, 1u, 0x53ull, 0x0ull);
    {   /* 0098dbc5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098dbc6u, 1u, 0x50ull, 0x0ull);
    {   /* 0098dbc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098dbc7u, 5u, 0xd2226e8ull, 0x0ull);
    {   /* 0098dbc7 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x98dbccu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0098dbccu);
L_0098dbcc: ;
    s3_instruction(c, 0x0098dbccu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0098dbcc LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0098dbcfu, 1u, 0x50ull, 0x0ull);
    {   /* 0098dbcf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098dbd0u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0098dbd0 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0098dbd4u, 5u, 0xffa74d44e8ull, 0x0ull);
    {   /* 0098dbd4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x98dbd9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0098dbd9u);
    s3_instruction(c, 0x0098dbd9u, 2u, 0xc085ull, 0x0ull);
    {   /* 0098dbd9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098dbdbu, 1u, 0x59ull, 0x0ull);
    {   /* 0098dbdb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0098dbdcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098dbe4; }  /* 0098dbdc JGE 0x98dbe4 */
    s3_instruction(c, 0x0098dbdeu, 1u, 0x50ull, 0x0ull);
    {   /* 0098dbde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098dbdfu, 5u, 0xd2200e8ull, 0x0ull);
    {   /* 0098dbdf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98dbe4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098dbe4u);
L_0098dbe4: ;
    s3_instruction(c, 0x0098dbe4u, 3u, 0x1045ffull, 0x0ull);
    {   /* 0098dbe4 INC dword ptr [EBP + 0x10] */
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
    s3_instruction(c, 0x0098dbe7u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0098dbe7 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0098dbeau, 5u, 0xffffff70e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0098db5f;  /* 0098dbea JMP 0x98db5f */
L_0098dbef: ;
    s3_instruction(c, 0x0098dbefu, 3u, 0x1445ffull, 0x0ull);
    {   /* 0098dbef INC dword ptr [EBP + 0x14] */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x0098dbf2u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0098dbf2 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0098dbf5u, 5u, 0xffffff56e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0098db50;  /* 0098dbf5 JMP 0x98db50 */
L_0098dbfa: ;
    s3_instruction(c, 0x0098dbfau, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0098dbfa MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0098dbfdu, 2u, 0xc085ull, 0x0ull);
    {   /* 0098dbfd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098dbffu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0098dbff MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0098dc03u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0098dc0b; }  /* 0098dc03 JE 0x98dc0b */
    s3_instruction(c, 0x0098dc05u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0098dc05 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0098dc07u, 1u, 0x50ull, 0x0ull);
    {   /* 0098dc07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098dc08u, 3u, 0x851ffull, 0x0ull);
    {   /* 0098dc08 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x98dc0bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0098dc0bu);
L_0098dc0b: ;
    s3_instruction(c, 0x0098dc0bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0098dc0b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0098dc0eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0098dc0e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098dc10u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0098dc10 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0098dc14u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0098dc1c; }  /* 0098dc14 JE 0x98dc1c */
    s3_instruction(c, 0x0098dc16u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0098dc16 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0098dc18u, 1u, 0x50ull, 0x0ull);
    {   /* 0098dc18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098dc19u, 3u, 0x851ffull, 0x0ull);
    {   /* 0098dc19 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x98dc1cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0098dc1cu);
L_0098dc1c: ;
    s3_instruction(c, 0x0098dc1cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0098dc1c MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0098dc1fu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0098dc1f AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098dc23u, 2u, 0xc085ull, 0x0ull);
    {   /* 0098dc23 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098dc25u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0098dc2d; }  /* 0098dc25 JE 0x98dc2d */
    s3_instruction(c, 0x0098dc27u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0098dc27 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0098dc29u, 1u, 0x50ull, 0x0ull);
    {   /* 0098dc29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098dc2au, 3u, 0x851ffull, 0x0ull);
    {   /* 0098dc2a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x98dc2du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0098dc2du);
L_0098dc2d: ;
    s3_instruction(c, 0x0098dc2du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0098dc2d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098dc31u, 2u, 0xdb85ull, 0x0ull);
    {   /* 0098dc31 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098dc33u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0098dc3b; }  /* 0098dc33 JE 0x98dc3b */
    s3_instruction(c, 0x0098dc35u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0098dc35 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0098dc37u, 1u, 0x53ull, 0x0ull);
    {   /* 0098dc37 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098dc38u, 3u, 0x850ffull, 0x0ull);
    {   /* 0098dc38 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x98dc3bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0098dc3bu);
L_0098dc3b: ;
    s3_instruction(c, 0x0098dc3bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0098dc3b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0098dc3eu, 1u, 0x5full, 0x0ull);
    {   /* 0098dc3e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0098dc3fu, 1u, 0x5eull, 0x0ull);
    {   /* 0098dc3f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0098dc40u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0098dc40 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0098dc47u, 1u, 0x5bull, 0x0ull);
    {   /* 0098dc47 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0098dc48u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0098dc48 LEAVE */
    s3_instruction(c, 0x0098dc49u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0098dc49 RET */
}
