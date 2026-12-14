#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007b703f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007b703fu, 5u, 0xab8500b8ull, 0x0ull);
    c->r[0] = 0xab8500u;  /* 007b703f MOV EAX,0xab8500 */
    s3_instruction(c, 0x007b7044u, 5u, 0x2a9b4fe8ull, 0x0ull);
    {   /* 007b7044 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b7049u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007b7049u);
    s3_instruction(c, 0x007b7049u, 3u, 0x28ec83ull, 0x0ull);
    {   /* 007b7049 SUB ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x007b704cu, 1u, 0x53ull, 0x0ull);
    {   /* 007b704c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b704du, 1u, 0x56ull, 0x0ull);
    {   /* 007b704d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b704eu, 1u, 0x57ull, 0x0ull);
    {   /* 007b704e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b704fu, 3u, 0xdc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 007b704f MOV dword ptr [EBP + -0x24],ECX */
    s3_instruction(c, 0x007b7052u, 2u, 0xf633ull, 0x0ull);
    {   /* 007b7052 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b7054u, 3u, 0x107539ull, 0x0ull);
    {   /* 007b7054 CMP dword ptr [EBP + 0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x007b7057u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 007b7057 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007b705eu, 6u, 0x1d4840full, 0x0ull);
    if (c->eflags_zf) { goto L_007b7238; }  /* 007b705e JE 0x7b7238 */
    s3_instruction(c, 0x007b7064u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007b7064 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007b7067u, 2u, 0xc63bull, 0x0ull);
    {   /* 007b7067 CMP EAX,ESI */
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
    s3_instruction(c, 0x007b7069u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b7070; }  /* 007b7069 JE 0x7b7070 */
    s3_instruction(c, 0x007b706bu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 007b706b MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x007b706eu, 2u, 0x2ebull, 0x0ull);
    goto L_007b7072;  /* 007b706e JMP 0x7b7072 */
L_007b7070: ;
    s3_instruction(c, 0x007b7070u, 2u, 0xc033ull, 0x0ull);
    {   /* 007b7070 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007b7072: ;
    s3_instruction(c, 0x007b7072u, 2u, 0xc63bull, 0x0ull);
    {   /* 007b7072 CMP EAX,ESI */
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
    s3_instruction(c, 0x007b7074u, 6u, 0x1be840full, 0x0ull);
    if (c->eflags_zf) { goto L_007b7238; }  /* 007b7074 JE 0x7b7238 */
    s3_instruction(c, 0x007b707au, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 007b707a MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007b707du, 5u, 0xffcbd6cae8ull, 0x0ull);
    {   /* 007b707d CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x7b7082u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x007b7082u);
    s3_instruction(c, 0x007b7082u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007b7082 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007b7085u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007b7085 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007b7088u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007b7088 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007b708cu, 5u, 0xffca01b4e8ull, 0x0ull);
    {   /* 007b708c CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b7091u);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x007b7091u);
    s3_instruction(c, 0x007b7091u, 2u, 0xff6aull, 0x0ull);
    {   /* 007b7091 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b7093u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007b7093 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007b7096u, 5u, 0xffcbdb93e8ull, 0x0ull);
    {   /* 007b7096 CALL 0x474c2e */
        c->r[4] -= 4; wr32(c->r[4], 0x7b709bu);
        recomp_call(c, 0x474c2eu);
    }
    s3_verify_return(c, 0x007b709bu);
    s3_instruction(c, 0x007b709bu, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 007b709b MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x007b709du, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 007b709d MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007b70a0u, 2u, 0xdf8bull, 0x0ull);
    c->r[3] = c->r[7];  /* 007b70a0 MOV EBX,EDI */
    s3_instruction(c, 0x007b70a2u, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 007b70a2 MOV ESI,EDI */
L_007b70a4: ;
    s3_instruction(c, 0x007b70a4u, 1u, 0x57ull, 0x0ull);
    {   /* 007b70a4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b70a5u, 6u, 0xbf048c15ffull, 0x0ull);
    {   /* 007b70a5 CALL dword ptr [0xbf048c] */
        uint32_t t_ = rd32(0xbf048cu);
        c->r[4] -= 4; wr32(c->r[4], 0x7b70abu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007b70abu);
    s3_instruction(c, 0x007b70abu, 2u, 0xf83bull, 0x0ull);
    {   /* 007b70ab CMP EDI,EAX */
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
    s3_instruction(c, 0x007b70adu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007b70ad MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007b70b0u, 6u, 0xc1830full, 0x0ull);
    if (!c->eflags_cf) { goto L_007b7177; }  /* 007b70b0 JAE 0x7b7177 */
    s3_instruction(c, 0x007b70b6u, 3u, 0xd3f80ull, 0x0ull);
    {   /* 007b70b6 CMP byte ptr [EDI],0xd */
        uint32_t ad_ = c->r[7];
        uint32_t a_ = rd8(ad_), b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b70b9u, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007b70d4; }  /* 007b70b9 JNE 0x7b70d4 */
    s3_instruction(c, 0x007b70bbu, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 007b70bb MOV ESI,EDI */
    s3_instruction(c, 0x007b70bdu, 2u, 0xf32bull, 0x0ull);
    {   /* 007b70bd SUB ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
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
    s3_instruction(c, 0x007b70bfu, 2u, 0xff6aull, 0x0ull);
    {   /* 007b70bf PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b70c1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007b70c1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007b70c4u, 1u, 0x46ull, 0x0ull);
    {   /* 007b70c4 INC ESI */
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
    s3_instruction(c, 0x007b70c5u, 5u, 0xffcbdb64e8ull, 0x0ull);
    {   /* 007b70c5 CALL 0x474c2e */
        c->r[4] -= 4; wr32(c->r[4], 0x7b70cau);
        recomp_call(c, 0x474c2eu);
    }
    s3_verify_return(c, 0x007b70cau);
    s3_instruction(c, 0x007b70cau, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 007b70ca MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x007b70ccu, 3u, 0x1778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x1u);  /* 007b70cc LEA ESI,dword ptr [EDI + 0x1] */
    s3_instruction(c, 0x007b70cfu, 5u, 0x9be9ull, 0x0ull);
    goto L_007b716f;  /* 007b70cf JMP 0x7b716f */
L_007b70d4: ;
    s3_instruction(c, 0x007b70d4u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007b70d4 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007b70d7u, 2u, 0xc32bull, 0x0ull);
    {   /* 007b70d7 SUB EAX,EBX */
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
    s3_instruction(c, 0x007b70d9u, 1u, 0x50ull, 0x0ull);
    {   /* 007b70d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b70dau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007b70da MOV EAX,ESI */
    s3_instruction(c, 0x007b70dcu, 2u, 0xc32bull, 0x0ull);
    {   /* 007b70dc SUB EAX,EBX */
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
    s3_instruction(c, 0x007b70deu, 1u, 0x50ull, 0x0ull);
    {   /* 007b70de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b70dfu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007b70df LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007b70e2u, 1u, 0x50ull, 0x0ull);
    {   /* 007b70e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b70e3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007b70e3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007b70e6u, 5u, 0xffcbd297e8ull, 0x0ull);
    {   /* 007b70e6 CALL 0x474382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b70ebu);
        recomp_call(c, 0x474382u);
    }
    s3_verify_return(c, 0x007b70ebu);
    s3_instruction(c, 0x007b70ebu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 007b70eb PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b70f0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007b70f0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007b70f3u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007b70f3 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007b70f7u, 5u, 0xffc4be89e8ull, 0x0ull);
    {   /* 007b70f7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b70fcu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007b70fcu);
    s3_instruction(c, 0x007b70fcu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007b70fc LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007b70ffu, 1u, 0x50ull, 0x0ull);
    {   /* 007b70ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b7100u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007b7100 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007b7103u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007b7103 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007b7107u, 5u, 0xffc7111ae8ull, 0x0ull);
    {   /* 007b7107 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b710cu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x007b710cu);
    s3_instruction(c, 0x007b710cu, 1u, 0x51ull, 0x0ull);
    {   /* 007b710c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b710du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007b710d MOV ECX,ESP */
    s3_instruction(c, 0x007b710fu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 007b710f MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x007b7112u, 1u, 0x50ull, 0x0ull);
    {   /* 007b7112 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b7113u, 5u, 0xffc6e9c5e8ull, 0x0ull);
    {   /* 007b7113 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x7b7118u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x007b7118u);
    s3_instruction(c, 0x007b7118u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 007b7118 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007b711bu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007b711b MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007b711fu, 5u, 0xffc71384e8ull, 0x0ull);
    {   /* 007b711f CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b7124u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x007b7124u);
    s3_instruction(c, 0x007b7124u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007b7124 MOV ECX,EAX */
    s3_instruction(c, 0x007b7126u, 5u, 0xffc70703e8ull, 0x0ull);
    {   /* 007b7126 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x7b712bu);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x007b712bu);
    s3_instruction(c, 0x007b712bu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 007b712b MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x007b712eu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007b712e LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007b7131u, 1u, 0x50ull, 0x0ull);
    {   /* 007b7131 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b7132u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007b7132 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007b7136u, 5u, 0xffc4b7e2e8ull, 0x0ull);
    {   /* 007b7136 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7b713bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007b713bu);
    s3_instruction(c, 0x007b713bu, 2u, 0xc085ull, 0x0ull);
    {   /* 007b713b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b713du, 1u, 0x59ull, 0x0ull);
    {   /* 007b713d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007b713eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007b7146; }  /* 007b713e JGE 0x7b7146 */
    s3_instruction(c, 0x007b7140u, 1u, 0x50ull, 0x0ull);
    {   /* 007b7140 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b7141u, 5u, 0x2a8c9ee8ull, 0x0ull);
    {   /* 007b7141 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b7146u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007b7146u);
L_007b7146: ;
    s3_instruction(c, 0x007b7146u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 007b7146 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007b7149u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 007b7149 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007b714cu, 3u, 0xc413bull, 0x0ull);
    {   /* 007b714c CMP EAX,dword ptr [ECX + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b714fu, 2u, 0x127cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007b7163; }  /* 007b714f JL 0x7b7163 */
    s3_instruction(c, 0x007b7151u, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 007b7151 MOV ESI,EDI */
    s3_instruction(c, 0x007b7153u, 2u, 0xff6aull, 0x0ull);
    {   /* 007b7153 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b7155u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007b7155 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007b7158u, 2u, 0xf32bull, 0x0ull);
    {   /* 007b7158 SUB ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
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
    s3_instruction(c, 0x007b715au, 5u, 0xffcbdacfe8ull, 0x0ull);
    {   /* 007b715a CALL 0x474c2e */
        c->r[4] -= 4; wr32(c->r[4], 0x7b715fu);
        recomp_call(c, 0x474c2eu);
    }
    s3_verify_return(c, 0x007b715fu);
    s3_instruction(c, 0x007b715fu, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 007b715f MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x007b7161u, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 007b7161 MOV ESI,EDI */
L_007b7163: ;
    s3_instruction(c, 0x007b7163u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007b7163 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007b7166u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007b7166 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007b716au, 5u, 0xffc4f170e8ull, 0x0ull);
    {   /* 007b716a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7b716fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007b716fu);
L_007b716f: ;
    s3_instruction(c, 0x007b716fu, 3u, 0xe87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 007b716f MOV EDI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007b7172u, 5u, 0xffffff2de9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007b70a4;  /* 007b7172 JMP 0x7b70a4 */
L_007b7177: ;
    s3_instruction(c, 0x007b7177u, 4u, 0xec6583ull, 0x0ull);
    {   /* 007b7177 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b717bu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007b717b MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007b717fu, 2u, 0xf633ull, 0x0ull);
    {   /* 007b717f XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007b7181: ;
    s3_instruction(c, 0x007b7181u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007b7181 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007b7184u, 2u, 0xc085ull, 0x0ull);
    {   /* 007b7184 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b7186u, 2u, 0x7674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b71fe; }  /* 007b7186 JE 0x7b71fe */
    s3_instruction(c, 0x007b7188u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 007b7188 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x007b718bu, 2u, 0xf13bull, 0x0ull);
    {   /* 007b718b CMP ESI,ECX */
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
    s3_instruction(c, 0x007b718du, 2u, 0x6f73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007b71fe; }  /* 007b718d JAE 0x7b71fe */
    s3_instruction(c, 0x007b718fu, 3u, 0xb0148bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + c->r[6] * 4u));  /* 007b718f MOV EDX,dword ptr [EAX + ESI*0x4] */
    s3_instruction(c, 0x007b7192u, 1u, 0x49ull, 0x0ull);
    {   /* 007b7192 DEC ECX */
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
    s3_instruction(c, 0x007b7193u, 2u, 0xf13bull, 0x0ull);
    {   /* 007b7193 CMP ESI,ECX */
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
    s3_instruction(c, 0x007b7195u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007b71bc; }  /* 007b7195 JNE 0x7b71bc */
    s3_instruction(c, 0x007b7197u, 2u, 0xff6aull, 0x0ull);
    {   /* 007b7197 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b7199u, 1u, 0x52ull, 0x0ull);
    {   /* 007b7199 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b719au, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007b719a LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007b719du, 1u, 0x50ull, 0x0ull);
    {   /* 007b719d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b719eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007b719e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007b71a1u, 5u, 0xffcbd1dce8ull, 0x0ull);
    {   /* 007b71a1 CALL 0x474382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b71a6u);
        recomp_call(c, 0x474382u);
    }
    s3_verify_return(c, 0x007b71a6u);
    s3_instruction(c, 0x007b71a6u, 1u, 0x50ull, 0x0ull);
    {   /* 007b71a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b71a7u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007b71a7 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007b71aau, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007b71aa MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007b71aeu, 5u, 0xffc61016e8ull, 0x0ull);
    {   /* 007b71ae CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b71b3u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007b71b3u);
    s3_instruction(c, 0x007b71b3u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007b71b3 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007b71b7u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007b71b7 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007b71bau, 2u, 0x25ebull, 0x0ull);
    goto L_007b71e1;  /* 007b71ba JMP 0x7b71e1 */
L_007b71bc: ;
    s3_instruction(c, 0x007b71bcu, 4u, 0x4b074ffull, 0x0ull);
    {   /* 007b71bc PUSH dword ptr [EAX + ESI*0x4 + 0x4] */
        uint32_t v_ = rd32((c->r[0] + c->r[6] * 4u + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b71c0u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007b71c0 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007b71c3u, 1u, 0x52ull, 0x0ull);
    {   /* 007b71c3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b71c4u, 1u, 0x50ull, 0x0ull);
    {   /* 007b71c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b71c5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007b71c5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007b71c8u, 5u, 0xffcbd1b5e8ull, 0x0ull);
    {   /* 007b71c8 CALL 0x474382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b71cdu);
        recomp_call(c, 0x474382u);
    }
    s3_verify_return(c, 0x007b71cdu);
    s3_instruction(c, 0x007b71cdu, 1u, 0x50ull, 0x0ull);
    {   /* 007b71cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b71ceu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007b71ce LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007b71d1u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007b71d1 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007b71d5u, 5u, 0xffc60fefe8ull, 0x0ull);
    {   /* 007b71d5 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b71dau);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007b71dau);
    s3_instruction(c, 0x007b71dau, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007b71da MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007b71deu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007b71de LEA ECX,dword ptr [EBP + -0x20] */
L_007b71e1: ;
    s3_instruction(c, 0x007b71e1u, 5u, 0xffc4f0f9e8ull, 0x0ull);
    {   /* 007b71e1 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7b71e6u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007b71e6u);
    s3_instruction(c, 0x007b71e6u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 007b71e6 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007b71e9u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007b71e9 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007b71ecu, 1u, 0x50ull, 0x0ull);
    {   /* 007b71ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b71edu, 2u, 0xff6aull, 0x0ull);
    {   /* 007b71ed PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b71efu, 5u, 0xffcc5939e8ull, 0x0ull);
    {   /* 007b71ef CALL 0x47cb2d */
        c->r[4] -= 4; wr32(c->r[4], 0x7b71f4u);
        recomp_call(c, 0x47cb2du);
    }
    s3_verify_return(c, 0x007b71f4u);
    s3_instruction(c, 0x007b71f4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007b71f4 MOV ECX,EAX */
    s3_instruction(c, 0x007b71f6u, 5u, 0xffc60fcee8ull, 0x0ull);
    {   /* 007b71f6 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b71fbu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007b71fbu);
    s3_instruction(c, 0x007b71fbu, 1u, 0x46ull, 0x0ull);
    {   /* 007b71fb INC ESI */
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
    s3_instruction(c, 0x007b71fcu, 2u, 0x83ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007b7181;  /* 007b71fc JMP 0x7b7181 */
L_007b71fe: ;
    s3_instruction(c, 0x007b71feu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007b71fe LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007b7201u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007b7201 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007b7205u, 5u, 0xffc4f0d5e8ull, 0x0ull);
    {   /* 007b7205 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7b720au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007b720au);
    s3_instruction(c, 0x007b720au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007b720a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007b720du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007b720d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007b7211u, 5u, 0xffca002fe8ull, 0x0ull);
    {   /* 007b7211 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x7b7216u);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x007b7216u);
    s3_instruction(c, 0x007b7216u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007b7216 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b721au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007b721a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007b721du, 5u, 0xffc4f0bde8ull, 0x0ull);
    {   /* 007b721d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7b7222u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007b7222u);
    s3_instruction(c, 0x007b7222u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 007b7222 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007b7225u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007b7225 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b7229u, 2u, 0xc085ull, 0x0ull);
    {   /* 007b7229 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b722bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b7233; }  /* 007b722b JE 0x7b7233 */
    s3_instruction(c, 0x007b722du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007b722d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007b722fu, 1u, 0x50ull, 0x0ull);
    {   /* 007b722f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b7230u, 3u, 0x851ffull, 0x0ull);
    {   /* 007b7230 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7b7233u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007b7233u);
L_007b7233: ;
    s3_instruction(c, 0x007b7233u, 2u, 0x16aull, 0x0ull);
    {   /* 007b7233 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b7235u, 1u, 0x58ull, 0x0ull);
    {   /* 007b7235 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007b7236u, 2u, 0x1febull, 0x0ull);
    goto L_007b7257;  /* 007b7236 JMP 0x7b7257 */
L_007b7238: ;
    s3_instruction(c, 0x007b7238u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007b7238 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b723cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007b723c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007b723fu, 5u, 0xffc4f09be8ull, 0x0ull);
    {   /* 007b723f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7b7244u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007b7244u);
    s3_instruction(c, 0x007b7244u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 007b7244 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007b7247u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007b7247 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007b724bu, 2u, 0xc63bull, 0x0ull);
    {   /* 007b724b CMP EAX,ESI */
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
    s3_instruction(c, 0x007b724du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007b7255; }  /* 007b724d JE 0x7b7255 */
    s3_instruction(c, 0x007b724fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007b724f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007b7251u, 1u, 0x50ull, 0x0ull);
    {   /* 007b7251 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007b7252u, 3u, 0x851ffull, 0x0ull);
    {   /* 007b7252 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7b7255u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007b7255u);
L_007b7255: ;
    s3_instruction(c, 0x007b7255u, 2u, 0xc033ull, 0x0ull);
    {   /* 007b7255 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007b7257: ;
    s3_instruction(c, 0x007b7257u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007b7257 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007b725au, 1u, 0x5full, 0x0ull);
    {   /* 007b725a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007b725bu, 1u, 0x5eull, 0x0ull);
    {   /* 007b725b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007b725cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007b725c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007b7263u, 1u, 0x5bull, 0x0ull);
    {   /* 007b7263 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007b7264u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007b7264 LEAVE */
    s3_instruction(c, 0x007b7265u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 007b7265 RET 0xc */
}
