#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005a15d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a15d3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 005a15d3 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x005a15d6u, 5u, 0xffe61083e9ull, 0x0ull);
    c->eip = 0x5a15d6u; recomp_jump(c, 0x40265eu); return;  /* 005a15d6 JMP 0x40265e */
}
void fn_005a2eba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a2ebau, 1u, 0x56ull, 0x0ull);
    {   /* 005a2eba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2ebbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a2ebb MOV ESI,ECX */
    s3_instruction(c, 0x005a2ebdu, 5u, 0x18e8ull, 0x0ull);
    {   /* 005a2ebd CALL 0x5a2eda */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2ec2u);
        CALL_FN(005a2eda);
    }
    s3_verify_return(c, 0x005a2ec2u);
    s3_instruction(c, 0x005a2ec2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005a2ec2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a2ec7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a2ed4; }  /* 005a2ec7 JE 0x5a2ed4 */
    s3_instruction(c, 0x005a2ec9u, 1u, 0x56ull, 0x0ull);
    {   /* 005a2ec9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2ecau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005a2eca MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005a2ecfu, 5u, 0xffe60319e8ull, 0x0ull);
    {   /* 005a2ecf CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2ed4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005a2ed4u);
L_005a2ed4: ;
    s3_instruction(c, 0x005a2ed4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005a2ed4 MOV EAX,ESI */
    s3_instruction(c, 0x005a2ed6u, 1u, 0x5eull, 0x0ull);
    {   /* 005a2ed6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a2ed7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a2ed7 RET 0x4 */
}
void fn_005a2eda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a2edau, 5u, 0xa90922b8ull, 0x0ull);
    c->r[0] = 0xa90922u;  /* 005a2eda MOV EAX,0xa90922 */
    s3_instruction(c, 0x005a2edfu, 5u, 0x4bdcb4e8ull, 0x0ull);
    {   /* 005a2edf CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2ee4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005a2ee4u);
    s3_instruction(c, 0x005a2ee4u, 1u, 0x51ull, 0x0ull);
    {   /* 005a2ee4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2ee5u, 1u, 0x56ull, 0x0ull);
    {   /* 005a2ee5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2ee6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a2ee6 MOV ESI,ECX */
    s3_instruction(c, 0x005a2ee8u, 1u, 0x57ull, 0x0ull);
    {   /* 005a2ee8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2ee9u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005a2ee9 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005a2eecu, 6u, 0x1008e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x100u);  /* 005a2eec LEA ECX,dword ptr [ESI + 0x100] */
    s3_instruction(c, 0x005a2ef2u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 005a2ef2 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005a2ef9u, 5u, 0xffe633e1e8ull, 0x0ull);
    {   /* 005a2ef9 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2efeu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005a2efeu);
    s3_instruction(c, 0x005a2efeu, 3u, 0x284e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x28u);  /* 005a2efe LEA ECX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x005a2f01u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005a2f01 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005a2f05u, 5u, 0xffe633d5e8ull, 0x0ull);
    {   /* 005a2f05 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2f0au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005a2f0au);
    s3_instruction(c, 0x005a2f0au, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005a2f0a AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a2f0eu, 4u, 0x187e83ull, 0x0ull);
    {   /* 005a2f0e CMP dword ptr [ESI + 0x18],0x0 */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x005a2f12u, 3u, 0x147e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x14u);  /* 005a2f12 LEA EDI,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x005a2f15u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a2f24; }  /* 005a2f15 JE 0x5a2f24 */
    s3_instruction(c, 0x005a2f17u, 2u, 0x6aull, 0x0ull);
    {   /* 005a2f17 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a2f19u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005a2f19 MOV ECX,EDI */
    s3_instruction(c, 0x005a2f1bu, 5u, 0xffe85b30e8ull, 0x0ull);
    {   /* 005a2f1b CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a2f20u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x005a2f20u);
    s3_instruction(c, 0x005a2f20u, 4u, 0x46783ull, 0x0ull);
    {   /* 005a2f20 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005a2f24: ;
    s3_instruction(c, 0x005a2f24u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005a2f24 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005a2f27u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 005a2f27 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x005a2f2du, 1u, 0x5full, 0x0ull);
    {   /* 005a2f2d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a2f2eu, 1u, 0x5eull, 0x0ull);
    {   /* 005a2f2e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a2f2fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005a2f2f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005a2f36u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005a2f36 LEAVE */
    s3_instruction(c, 0x005a2f37u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005a2f37 RET */
}
void fn_005a3066(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a3066u, 5u, 0xa90934b8ull, 0x0ull);
    c->r[0] = 0xa90934u;  /* 005a3066 MOV EAX,0xa90934 */
    s3_instruction(c, 0x005a306bu, 5u, 0x4bdb28e8ull, 0x0ull);
    {   /* 005a306b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a3070u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005a3070u);
    s3_instruction(c, 0x005a3070u, 1u, 0x56ull, 0x0ull);
    {   /* 005a3070 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a3071u, 1u, 0x57ull, 0x0ull);
    {   /* 005a3071 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a3072u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 005a3072 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005a3075u, 2u, 0xff33ull, 0x0ull);
    {   /* 005a3075 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a3077u, 2u, 0xcf3bull, 0x0ull);
    {   /* 005a3077 CMP ECX,EDI */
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
    s3_instruction(c, 0x005a3079u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 005a3079 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x005a307cu, 6u, 0xd6840full, 0x0ull);
    if (c->eflags_zf) { goto L_005a3158; }  /* 005a307c JE 0x5a3158 */
    s3_instruction(c, 0x005a3082u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005a3082 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005a3084u, 3u, 0x450ffull, 0x0ull);
    {   /* 005a3084 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x5a3087u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005a3087u);
    s3_instruction(c, 0x005a3087u, 2u, 0xc085ull, 0x0ull);
    {   /* 005a3087 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a3089u, 6u, 0x96850full, 0x0ull);
    if (!c->eflags_zf) { goto L_005a3125; }  /* 005a3089 JNE 0x5a3125 */
    s3_instruction(c, 0x005a308fu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005a308f MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005a3092u, 6u, 0xbe78d8358bull, 0x0ull);
    c->r[6] = rd32(0xbe78d8u);  /* 005a3092 MOV ESI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x005a3098u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 005a3098 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x005a309bu, 5u, 0xffe8569de8ull, 0x0ull);
    {   /* 005a309b CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x5a30a0u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x005a30a0u);
    s3_instruction(c, 0x005a30a0u, 1u, 0x50ull, 0x0ull);
    {   /* 005a30a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a30a1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a30a1 MOV ECX,ESI */
    s3_instruction(c, 0x005a30a3u, 5u, 0x32010e8ull, 0x0ull);
    {   /* 005a30a3 CALL 0x5d50b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a30a8u);
        recomp_call(c, 0x5d50b8u);
    }
    s3_verify_return(c, 0x005a30a8u);
    s3_instruction(c, 0x005a30a8u, 2u, 0xc085ull, 0x0ull);
    {   /* 005a30a8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a30aau, 6u, 0x94850full, 0x0ull);
    if (!c->eflags_zf) { goto L_005a3144; }  /* 005a30aa JNE 0x5a3144 */
    s3_instruction(c, 0x005a30b0u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005a30b0 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005a30b3u, 6u, 0xbe78d8358bull, 0x0ull);
    c->r[6] = rd32(0xbe78d8u);  /* 005a30b3 MOV ESI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x005a30b9u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 005a30b9 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x005a30bcu, 5u, 0xffe8567ce8ull, 0x0ull);
    {   /* 005a30bc CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x5a30c1u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x005a30c1u);
    s3_instruction(c, 0x005a30c1u, 1u, 0x50ull, 0x0ull);
    {   /* 005a30c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a30c2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a30c2 MOV ECX,ESI */
    s3_instruction(c, 0x005a30c4u, 5u, 0x31acee8ull, 0x0ull);
    {   /* 005a30c4 CALL 0x5d4b97 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a30c9u);
        CALL_FN(005d4b97);
    }
    s3_verify_return(c, 0x005a30c9u);
    s3_instruction(c, 0x005a30c9u, 2u, 0xc085ull, 0x0ull);
    {   /* 005a30c9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a30cbu, 2u, 0x7775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005a3144; }  /* 005a30cb JNE 0x5a3144 */
    s3_instruction(c, 0x005a30cdu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005a30cd MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005a30d0u, 6u, 0xbe78d8358bull, 0x0ull);
    c->r[6] = rd32(0xbe78d8u);  /* 005a30d0 MOV ESI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x005a30d6u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 005a30d6 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x005a30d9u, 5u, 0xffe8565fe8ull, 0x0ull);
    {   /* 005a30d9 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x5a30deu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x005a30deu);
    s3_instruction(c, 0x005a30deu, 1u, 0x50ull, 0x0ull);
    {   /* 005a30de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a30dfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a30df MOV ECX,ESI */
    s3_instruction(c, 0x005a30e1u, 5u, 0x31945e8ull, 0x0ull);
    {   /* 005a30e1 CALL 0x5d4a2b */
        c->r[4] -= 4; wr32(c->r[4], 0x5a30e6u);
        recomp_call(c, 0x5d4a2bu);
    }
    s3_verify_return(c, 0x005a30e6u);
    s3_instruction(c, 0x005a30e6u, 2u, 0xc085ull, 0x0ull);
    {   /* 005a30e6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a30e8u, 2u, 0x5a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005a3144; }  /* 005a30e8 JNE 0x5a3144 */
    s3_instruction(c, 0x005a30eau, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005a30ea MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005a30edu, 3u, 0x18488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x18u));  /* 005a30ed MOV ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x005a30f0u, 3u, 0x1c480bull, 0x0ull);
    {   /* 005a30f0 OR ECX,dword ptr [EAX + 0x1c] */
        uint32_t r_ = (c->r[1] | rd32((c->r[0] + 0x1cu))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a30f3u, 2u, 0x5275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005a3147; }  /* 005a30f3 JNE 0x5a3147 */
    s3_instruction(c, 0x005a30f5u, 5u, 0xaf5cc868ull, 0x0ull);
    {   /* 005a30f5 PUSH 0xaf5cc8 */
        uint32_t v_ = 0xaf5cc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a30fau, 3u, 0x20c083ull, 0x0ull);
    {   /* 005a30fa ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x005a30fdu, 1u, 0x50ull, 0x0ull);
    {   /* 005a30fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a30feu, 6u, 0xbf03b415ffull, 0x0ull);
    {   /* 005a30fe CALL dword ptr [0xbf03b4] */
        uint32_t t_ = rd32(0xbf03b4u);
        c->r[4] -= 4; wr32(c->r[4], 0x5a3104u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005a3104u);
    s3_instruction(c, 0x005a3104u, 2u, 0xc085ull, 0x0ull);
    {   /* 005a3104 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a3106u, 2u, 0x3c7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_005a3144; }  /* 005a3106 JL 0x5a3144 */
    s3_instruction(c, 0x005a3108u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005a3108 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005a310bu, 6u, 0xbe78d8358bull, 0x0ull);
    c->r[6] = rd32(0xbe78d8u);  /* 005a310b MOV ESI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x005a3111u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 005a3111 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x005a3114u, 5u, 0xffe85624e8ull, 0x0ull);
    {   /* 005a3114 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x5a3119u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x005a3119u);
    s3_instruction(c, 0x005a3119u, 1u, 0x50ull, 0x0ull);
    {   /* 005a3119 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a311au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a311a MOV ECX,ESI */
    s3_instruction(c, 0x005a311cu, 5u, 0x31c98e8ull, 0x0ull);
    {   /* 005a311c CALL 0x5d4db9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a3121u);
        CALL_FN(005d4db9);
    }
    s3_verify_return(c, 0x005a3121u);
    s3_instruction(c, 0x005a3121u, 2u, 0xc085ull, 0x0ull);
    {   /* 005a3121 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a3123u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a312e; }  /* 005a3123 JE 0x5a312e */
L_005a3125: ;
    s3_instruction(c, 0x005a3125u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005a3125 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a3129u, 3u, 0xc7d39ull, 0x0ull);
    {   /* 005a3129 CMP dword ptr [EBP + 0xc],EDI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x005a312cu, 2u, 0x1febull, 0x0ull);
    goto L_005a314d;  /* 005a312c JMP 0x5a314d */
L_005a312e: ;
    s3_instruction(c, 0x005a312eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005a312e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a3132u, 3u, 0xc7d39ull, 0x0ull);
    {   /* 005a3132 CMP dword ptr [EBP + 0xc],EDI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x005a3135u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a3140; }  /* 005a3135 JE 0x5a3140 */
    s3_instruction(c, 0x005a3137u, 1u, 0x57ull, 0x0ull);
    {   /* 005a3137 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a3138u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005a3138 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a313bu, 5u, 0xffe85910e8ull, 0x0ull);
    {   /* 005a313b CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a3140u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x005a3140u);
L_005a3140: ;
    s3_instruction(c, 0x005a3140u, 2u, 0xc033ull, 0x0ull);
    {   /* 005a3140 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a3142u, 2u, 0x17ebull, 0x0ull);
    goto L_005a315b;  /* 005a3142 JMP 0x5a315b */
L_005a3144: ;
    s3_instruction(c, 0x005a3144u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005a3144 MOV EAX,dword ptr [EBP + 0xc] */
L_005a3147: ;
    s3_instruction(c, 0x005a3147u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005a3147 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a314bu, 2u, 0xc73bull, 0x0ull);
    {   /* 005a314b CMP EAX,EDI */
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
L_005a314d: ;
    s3_instruction(c, 0x005a314du, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a3158; }  /* 005a314d JE 0x5a3158 */
    s3_instruction(c, 0x005a314fu, 1u, 0x57ull, 0x0ull);
    {   /* 005a314f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a3150u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005a3150 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a3153u, 5u, 0xffe858f8e8ull, 0x0ull);
    {   /* 005a3153 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a3158u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x005a3158u);
L_005a3158: ;
    s3_instruction(c, 0x005a3158u, 2u, 0x16aull, 0x0ull);
    {   /* 005a3158 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a315au, 1u, 0x58ull, 0x0ull);
    {   /* 005a315a POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_005a315b: ;
    s3_instruction(c, 0x005a315bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005a315b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005a315eu, 1u, 0x5full, 0x0ull);
    {   /* 005a315e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a315fu, 1u, 0x5eull, 0x0ull);
    {   /* 005a315f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a3160u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005a3160 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005a3167u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005a3167 LEAVE */
    s3_instruction(c, 0x005a3168u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005a3168 RET */
}
void fn_005a317f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a317fu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 005a317f MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x005a3183u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 005a3183 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x005a3186u, 2u, 0xc085ull, 0x0ull);
    {   /* 005a3186 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a3188u, 1u, 0x56ull, 0x0ull);
    {   /* 005a3188 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a3189u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a3189 MOV ESI,ECX */
    s3_instruction(c, 0x005a318bu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 005a318b MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x005a318eu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a319a; }  /* 005a318e JE 0x5a319a */
    s3_instruction(c, 0x005a3190u, 3u, 0x4c083ull, 0x0ull);
    {   /* 005a3190 ADD EAX,0x4 */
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
    s3_instruction(c, 0x005a3193u, 1u, 0x50ull, 0x0ull);
    {   /* 005a3193 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a3194u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 005a3194 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x5a319au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005a319au);
L_005a319a: ;
    s3_instruction(c, 0x005a319au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005a319a MOV EAX,ESI */
    s3_instruction(c, 0x005a319cu, 1u, 0x5eull, 0x0ull);
    {   /* 005a319c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a319du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a319d RET 0x4 */
}
void fn_005a31b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a31b2u, 1u, 0x56ull, 0x0ull);
    {   /* 005a31b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a31b3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a31b3 MOV ESI,ECX */
    s3_instruction(c, 0x005a31b5u, 4u, 0x47e83ull, 0x0ull);
    {   /* 005a31b5 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x005a31b9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a31c6; }  /* 005a31b9 JE 0x5a31c6 */
    s3_instruction(c, 0x005a31bbu, 2u, 0x6aull, 0x0ull);
    {   /* 005a31bb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a31bdu, 5u, 0xffee3701e8ull, 0x0ull);
    {   /* 005a31bd CALL 0x4868c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a31c2u);
        CALL_FN(004868c3);
    }
    s3_verify_return(c, 0x005a31c2u);
    s3_instruction(c, 0x005a31c2u, 4u, 0x46683ull, 0x0ull);
    {   /* 005a31c2 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005a31c6: ;
    s3_instruction(c, 0x005a31c6u, 1u, 0x5eull, 0x0ull);
    {   /* 005a31c6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a31c7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005a31c7 RET */
}
void fn_005a54bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a54bcu, 1u, 0x56ull, 0x0ull);
    {   /* 005a54bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a54bdu, 1u, 0x57ull, 0x0ull);
    {   /* 005a54bd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a54beu, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 005a54be MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005a54c2u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 005a54c2 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x005a54c5u, 2u, 0xc085ull, 0x0ull);
    {   /* 005a54c5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a54c7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a54c7 MOV ESI,ECX */
    s3_instruction(c, 0x005a54c9u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a54d5; }  /* 005a54c9 JE 0x5a54d5 */
    s3_instruction(c, 0x005a54cbu, 3u, 0x4c083ull, 0x0ull);
    {   /* 005a54cb ADD EAX,0x4 */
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
    s3_instruction(c, 0x005a54ceu, 1u, 0x50ull, 0x0ull);
    {   /* 005a54ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a54cfu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 005a54cf CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x5a54d5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005a54d5u);
L_005a54d5: ;
    s3_instruction(c, 0x005a54d5u, 4u, 0x47e83ull, 0x0ull);
    {   /* 005a54d5 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x005a54d9u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a54e8; }  /* 005a54d9 JE 0x5a54e8 */
    s3_instruction(c, 0x005a54dbu, 2u, 0x6aull, 0x0ull);
    {   /* 005a54db PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a54ddu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a54dd MOV ECX,ESI */
    s3_instruction(c, 0x005a54dfu, 5u, 0xffee13dfe8ull, 0x0ull);
    {   /* 005a54df CALL 0x4868c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a54e4u);
        CALL_FN(004868c3);
    }
    s3_verify_return(c, 0x005a54e4u);
    s3_instruction(c, 0x005a54e4u, 4u, 0x46683ull, 0x0ull);
    {   /* 005a54e4 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005a54e8: ;
    s3_instruction(c, 0x005a54e8u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 005a54e8 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x005a54ebu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 005a54eb MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x005a54eeu, 1u, 0x5full, 0x0ull);
    {   /* 005a54ee POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a54efu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005a54ef MOV EAX,ESI */
    s3_instruction(c, 0x005a54f1u, 1u, 0x5eull, 0x0ull);
    {   /* 005a54f1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a54f2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a54f2 RET 0x4 */
}
void fn_005a86dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a86ddu, 5u, 0xa90ae7b8ull, 0x0ull);
    c->r[0] = 0xa90ae7u;  /* 005a86dd MOV EAX,0xa90ae7 */
    s3_instruction(c, 0x005a86e2u, 5u, 0x4b84b1e8ull, 0x0ull);
    {   /* 005a86e2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a86e7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005a86e7u);
    s3_instruction(c, 0x005a86e7u, 1u, 0x51ull, 0x0ull);
    {   /* 005a86e7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a86e8u, 1u, 0x53ull, 0x0ull);
    {   /* 005a86e8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a86e9u, 1u, 0x56ull, 0x0ull);
    {   /* 005a86e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a86eau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a86ea MOV ESI,ECX */
    s3_instruction(c, 0x005a86ecu, 1u, 0x57ull, 0x0ull);
    {   /* 005a86ec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a86edu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005a86ed MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005a86f0u, 5u, 0xfff45307e8ull, 0x0ull);
    {   /* 005a86f0 CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x5a86f5u);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x005a86f5u);
    s3_instruction(c, 0x005a86f5u, 2u, 0xdb33ull, 0x0ull);
    {   /* 005a86f5 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a86f7u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005a86f7 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005a86fau, 6u, 0x909e89ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[3]));  /* 005a86fa MOV dword ptr [ESI + 0x90],EBX */
    s3_instruction(c, 0x005a8700u, 6u, 0x989e89ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[3]));  /* 005a8700 MOV dword ptr [ESI + 0x98],EBX */
    s3_instruction(c, 0x005a8706u, 6u, 0xa09e89ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[3]));  /* 005a8706 MOV dword ptr [ESI + 0xa0],EBX */
    s3_instruction(c, 0x005a870cu, 6u, 0xa89e89ull, 0x0ull);
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[3]));  /* 005a870c MOV dword ptr [ESI + 0xa8],EBX */
    s3_instruction(c, 0x005a8712u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 005a8712 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005a8715u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 005a8715 MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005a8718u, 1u, 0x53ull, 0x0ull);
    {   /* 005a8718 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a8719u, 2u, 0x16aull, 0x0ull);
    {   /* 005a8719 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a871bu, 1u, 0x53ull, 0x0ull);
    {   /* 005a871b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a871cu, 1u, 0x53ull, 0x0ull);
    {   /* 005a871c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a871du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a871d MOV ECX,ESI */
    s3_instruction(c, 0x005a871fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005a871f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005a8723u, 6u, 0xaf5d5806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf5d58u));  /* 005a8723 MOV dword ptr [ESI],0xaf5d58 */
    s3_instruction(c, 0x005a8729u, 7u, 0xaf5d0c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf5d0cu));  /* 005a8729 MOV dword ptr [ESI + 0x4],0xaf5d0c */
    s3_instruction(c, 0x005a8730u, 7u, 0xaf5d080846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf5d08u));  /* 005a8730 MOV dword ptr [ESI + 0x8],0xaf5d08 */
    s3_instruction(c, 0x005a8737u, 6u, 0xac8689ull, 0x0ull);
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[0]));  /* 005a8737 MOV dword ptr [ESI + 0xac],EAX */
    s3_instruction(c, 0x005a873du, 6u, 0xb0be89ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[7]));  /* 005a873d MOV dword ptr [ESI + 0xb0],EDI */
    s3_instruction(c, 0x005a8743u, 5u, 0xfff4536fe8ull, 0x0ull);
    {   /* 005a8743 CALL 0x4edab7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a8748u);
        recomp_call(c, 0x4edab7u);
    }
    s3_verify_return(c, 0x005a8748u);
    s3_instruction(c, 0x005a8748u, 1u, 0x57ull, 0x0ull);
    {   /* 005a8748 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a8749u, 5u, 0xfff4a9f6e8ull, 0x0ull);
    {   /* 005a8749 CALL 0x4f3144 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a874eu);
        CALL_FN(004f3144);
    }
    s3_verify_return(c, 0x005a874eu);
    s3_instruction(c, 0x005a874eu, 2u, 0xc085ull, 0x0ull);
    {   /* 005a874e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a8750u, 1u, 0x59ull, 0x0ull);
    {   /* 005a8750 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005a8751u, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a878e; }  /* 005a8751 JE 0x5a878e */
    s3_instruction(c, 0x005a8753u, 2u, 0x206aull, 0x0ull);
    {   /* 005a8753 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a8755u, 1u, 0x58ull, 0x0ull);
    {   /* 005a8755 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005a8756u, 5u, 0x4b8a35e8ull, 0x0ull);
    {   /* 005a8756 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a875bu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x005a875bu);
    s3_instruction(c, 0x005a875bu, 6u, 0xa88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa8u));  /* 005a875b MOV ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x005a8761u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005a8761 MOV EAX,ESP */
    s3_instruction(c, 0x005a8763u, 2u, 0xa6aull, 0x0ull);
    {   /* 005a8763 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a8765u, 6u, 0xa8be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xa8u);  /* 005a8765 LEA EDI,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x005a876bu, 1u, 0x50ull, 0x0ull);
    {   /* 005a876b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a876cu, 2u, 0x16aull, 0x0ull);
    {   /* 005a876c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a876eu, 3u, 0x104d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 005a876e MOV dword ptr [EBP + 0x10],ECX */
    s3_instruction(c, 0x005a8771u, 5u, 0x4b934ae8ull, 0x0ull);
    {   /* 005a8771 CALL 0xa61ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a8776u);
        recomp_call(c, 0xa61ac0u);
    }
    s3_verify_return(c, 0x005a8776u);
    s3_instruction(c, 0x005a8776u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 005a8776 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005a8779u, 3u, 0xcc483ull, 0x0ull);
    {   /* 005a8779 ADD ESP,0xc */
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
    s3_instruction(c, 0x005a877cu, 1u, 0x50ull, 0x0ull);
    {   /* 005a877c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a877du, 5u, 0xfff23d90e8ull, 0x0ull);
    {   /* 005a877d CALL 0x4cc512 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a8782u);
        recomp_call(c, 0x4cc512u);
    }
    s3_verify_return(c, 0x005a8782u);
    s3_instruction(c, 0x005a8782u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 005a8782 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x005a8784u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 005a8784 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x005a8787u, 3u, 0x44f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4u);  /* 005a8787 LEA ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x005a878au, 1u, 0x53ull, 0x0ull);
    {   /* 005a878a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a878bu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 005a878b CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x5a878eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005a878eu);
L_005a878e: ;
    s3_instruction(c, 0x005a878eu, 6u, 0xac868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xacu));  /* 005a878e MOV EAX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x005a8794u, 6u, 0x1e6c888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x1e6cu));  /* 005a8794 MOV ECX,dword ptr [EAX + 0x1e6c] */
    s3_instruction(c, 0x005a879au, 3u, 0x7c4e89ull, 0x0ull);
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[1]));  /* 005a879a MOV dword ptr [ESI + 0x7c],ECX */
    s3_instruction(c, 0x005a879du, 6u, 0x809e89ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[3]));  /* 005a879d MOV dword ptr [ESI + 0x80],EBX */
    s3_instruction(c, 0x005a87a3u, 6u, 0x1e70888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x1e70u));  /* 005a87a3 MOV ECX,dword ptr [EAX + 0x1e70] */
    s3_instruction(c, 0x005a87a9u, 6u, 0x848e89ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[1]));  /* 005a87a9 MOV dword ptr [ESI + 0x84],ECX */
    s3_instruction(c, 0x005a87afu, 6u, 0x1e74808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x1e74u));  /* 005a87af MOV EAX,dword ptr [EAX + 0x1e74] */
    s3_instruction(c, 0x005a87b5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005a87b5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005a87b8u, 6u, 0x888689ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[0]));  /* 005a87b8 MOV dword ptr [ESI + 0x88],EAX */
    s3_instruction(c, 0x005a87beu, 3u, 0xe4658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffe4u);  /* 005a87be LEA ESP,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005a87c1u, 1u, 0x5full, 0x0ull);
    {   /* 005a87c1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a87c2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005a87c2 MOV EAX,ESI */
    s3_instruction(c, 0x005a87c4u, 1u, 0x5eull, 0x0ull);
    {   /* 005a87c4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a87c5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005a87c5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005a87ccu, 1u, 0x5bull, 0x0ull);
    {   /* 005a87cc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005a87cdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005a87cd LEAVE */
    s3_instruction(c, 0x005a87ceu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 005a87ce RET 0xc */
}
void fn_005a9480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a9480u, 5u, 0xa90cf2b8ull, 0x0ull);
    c->r[0] = 0xa90cf2u;  /* 005a9480 MOV EAX,0xa90cf2 */
    s3_instruction(c, 0x005a9485u, 5u, 0x4b770ee8ull, 0x0ull);
    {   /* 005a9485 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a948au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005a948au);
    s3_instruction(c, 0x005a948au, 3u, 0xcec83ull, 0x0ull);
    {   /* 005a948a SUB ESP,0xc */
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
    s3_instruction(c, 0x005a948du, 5u, 0xb468ull, 0x0ull);
    {   /* 005a948d PUSH 0xb4 */
        uint32_t v_ = 0xb4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a9492u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005a9492 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005a9497u, 5u, 0xffe59bc9e8ull, 0x0ull);
    {   /* 005a9497 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a949cu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005a949cu);
    TAIL_FN(005a949c); return;
}
void fn_005a949c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a949cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a949c MOV ECX,EAX */
    s3_instruction(c, 0x005a949eu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 005a949e MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x005a94a1u, 2u, 0xc033ull, 0x0ull);
    {   /* 005a94a1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a94a3u, 2u, 0xc83bull, 0x0ull);
    {   /* 005a94a3 CMP ECX,EAX */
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
    s3_instruction(c, 0x005a94a5u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 005a94a5 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x005a94a8u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a94b8; }  /* 005a94a8 JE 0x5a94b8 */
    s3_instruction(c, 0x005a94aau, 3u, 0x1075ffull, 0x0ull);
    {   /* 005a94aa PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a94adu, 3u, 0xc75ffull, 0x0ull);
    {   /* 005a94ad PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a94b0u, 3u, 0x875ffull, 0x0ull);
    {   /* 005a94b0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a94b3u, 5u, 0xfffff225e8ull, 0x0ull);
    {   /* 005a94b3 CALL 0x5a86dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5a94b8u);
        CALL_FN(005a86dd);
    }
    s3_verify_return(c, 0x005a94b8u);
L_005a94b8: ;
    s3_instruction(c, 0x005a94b8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005a94b8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a94bcu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 005a94bc LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x005a94bfu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005a94bf NEG EAX */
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
    s3_instruction(c, 0x005a94c1u, 2u, 0xc01bull, 0x0ull);
    {   /* 005a94c1 SBB EAX,EAX */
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
    s3_instruction(c, 0x005a94c3u, 2u, 0xc123ull, 0x0ull);
    {   /* 005a94c3 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a94c5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005a94c5 MOV ECX,EAX */
    s3_instruction(c, 0x005a94c7u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 005a94c7 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x005a94cau, 2u, 0xd9f7ull, 0x0ull);
    {   /* 005a94ca NEG ECX */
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
    s3_instruction(c, 0x005a94ccu, 2u, 0xc91bull, 0x0ull);
    {   /* 005a94cc SBB ECX,ECX */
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
    s3_instruction(c, 0x005a94ceu, 2u, 0xc823ull, 0x0ull);
    {   /* 005a94ce AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a94d0u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 005a94d0 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x005a94d3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005a94d3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005a94d6u, 5u, 0x4646e8ull, 0x0ull);
    {   /* 005a94d6 CALL 0x5adb21 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a94dbu);
        CALL_FN(005adb21);
    }
    s3_verify_return(c, 0x005a94dbu);
    s3_instruction(c, 0x005a94dbu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 005a94db MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005a94deu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 005a94de MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005a94e5u, 5u, 0xfff446b7e8ull, 0x0ull);
    {   /* 005a94e5 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a94eau);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x005a94eau);
    s3_instruction(c, 0x005a94eau, 3u, 0x1f883ull, 0x0ull);
    {   /* 005a94ea CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a94edu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 005a94ed MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x005a94f0u, 2u, 0x6275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005a9554; }  /* 005a94f0 JNE 0x5a9554 */
    s3_instruction(c, 0x005a94f2u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005a94f2 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005a94f5u, 6u, 0xa8888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xa8u));  /* 005a94f5 MOV ECX,dword ptr [EAX + 0xa8] */
    s3_instruction(c, 0x005a94fbu, 1u, 0x56ull, 0x0ull);
    {   /* 005a94fb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a94fcu, 1u, 0x57ull, 0x0ull);
    {   /* 005a94fc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a94fdu, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 005a94fd LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005a9500u, 1u, 0x50ull, 0x0ull);
    {   /* 005a9500 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a9501u, 5u, 0xffec7e4de8ull, 0x0ull);
    {   /* 005a9501 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a9506u);
        CALL_FN(00471353);
    }
    s3_verify_return(c, 0x005a9506u);
    s3_instruction(c, 0x005a9506u, 2u, 0x30ffull, 0x0ull);
    {   /* 005a9506 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a9508u, 5u, 0x4b7e3de8ull, 0x0ull);
    {   /* 005a9508 CALL 0xa6134a */
        c->r[4] -= 4; wr32(c->r[4], 0x5a950du);
        recomp_call(c, 0xa6134au);
    }
    s3_verify_return(c, 0x005a950du);
    s3_instruction(c, 0x005a950du, 1u, 0x59ull, 0x0ull);
    {   /* 005a950d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005a950eu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 005a950e LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005a9511u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 005a9511 MOV ESI,EAX */
    s3_instruction(c, 0x005a9513u, 5u, 0xffe5cdc7e8ull, 0x0ull);
    {   /* 005a9513 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5a9518u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005a9518u);
    s3_instruction(c, 0x005a9518u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005a9518 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005a951bu, 6u, 0xa0888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xa0u));  /* 005a951b MOV ECX,dword ptr [EAX + 0xa0] */
    s3_instruction(c, 0x005a9521u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 005a9521 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005a9524u, 1u, 0x50ull, 0x0ull);
    {   /* 005a9524 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a9525u, 5u, 0xffec7e29e8ull, 0x0ull);
    {   /* 005a9525 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a952au);
        CALL_FN(00471353);
    }
    s3_verify_return(c, 0x005a952au);
    s3_instruction(c, 0x005a952au, 2u, 0x30ffull, 0x0ull);
    {   /* 005a952a PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a952cu, 5u, 0x4b7e19e8ull, 0x0ull);
    {   /* 005a952c CALL 0xa6134a */
        c->r[4] -= 4; wr32(c->r[4], 0x5a9531u);
        recomp_call(c, 0xa6134au);
    }
    s3_verify_return(c, 0x005a9531u);
    s3_instruction(c, 0x005a9531u, 1u, 0x59ull, 0x0ull);
    {   /* 005a9531 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005a9532u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 005a9532 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005a9535u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 005a9535 MOV EDI,EAX */
    s3_instruction(c, 0x005a9537u, 5u, 0xffe5cda3e8ull, 0x0ull);
    {   /* 005a9537 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5a953cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005a953cu);
    s3_instruction(c, 0x005a953cu, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 005a953c MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x005a953fu, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 005a953f MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x005a9541u, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 005a9541 MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x005a9544u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 005a9544 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x005a9546u, 3u, 0x1c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x1cu));  /* 005a9546 MOV EAX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x005a9549u, 3u, 0x700c6ull, 0x0ull);
    wr8(c->r[0], (uint8_t)(0x7u));  /* 005a9549 MOV byte ptr [EAX],0x7 */
    s3_instruction(c, 0x005a954cu, 3u, 0x20458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x20u));  /* 005a954c MOV EAX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x005a954fu, 1u, 0x5full, 0x0ull);
    {   /* 005a954f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a9550u, 3u, 0x100c6ull, 0x0ull);
    wr8(c->r[0], (uint8_t)(0x1u));  /* 005a9550 MOV byte ptr [EAX],0x1 */
    s3_instruction(c, 0x005a9553u, 1u, 0x5eull, 0x0ull);
    {   /* 005a9553 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_005a9554: ;
    s3_instruction(c, 0x005a9554u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005a9554 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a9558u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005a9558 LEA ECX,dword ptr [EBP + -0x18] */
    TAIL_FN(005a955b); return;
}
void fn_005a955b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a955bu, 5u, 0x45dee8ull, 0x0ull);
    {   /* 005a955b CALL 0x5adb3e */
        c->r[4] -= 4; wr32(c->r[4], 0x5a9560u);
        CALL_FN(005adb3e);
    }
    s3_verify_return(c, 0x005a9560u);
    s3_instruction(c, 0x005a9560u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005a9560 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005a9563u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005a9563 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005a9566u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005a9566 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005a956du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005a956d LEAVE */
    s3_instruction(c, 0x005a956eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005a956e RET */
}
void fn_005a9707(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a9707u, 5u, 0xa90d8db8ull, 0x0ull);
    c->r[0] = 0xa90d8du;  /* 005a9707 MOV EAX,0xa90d8d */
    s3_instruction(c, 0x005a970cu, 5u, 0x4b7487e8ull, 0x0ull);
    {   /* 005a970c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a9711u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005a9711u);
    s3_instruction(c, 0x005a9711u, 1u, 0x51ull, 0x0ull);
    {   /* 005a9711 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a9712u, 1u, 0x56ull, 0x0ull);
    {   /* 005a9712 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a9713u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a9713 MOV ESI,ECX */
    s3_instruction(c, 0x005a9715u, 1u, 0x57ull, 0x0ull);
    {   /* 005a9715 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a9716u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005a9716 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005a9719u, 5u, 0xfff442dee8ull, 0x0ull);
    {   /* 005a9719 CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x5a971eu);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x005a971eu);
    s3_instruction(c, 0x005a971eu, 7u, 0xff000000808e83ull, 0x0ull);
    {   /* 005a971e OR dword ptr [ESI + 0x80],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x80u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a9725u, 7u, 0xff000000848e83ull, 0x0ull);
    {   /* 005a9725 OR dword ptr [ESI + 0x84],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x84u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a972cu, 2u, 0xff33ull, 0x0ull);
    {   /* 005a972c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a972eu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 005a972e MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x005a9731u, 6u, 0x8cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[7]));  /* 005a9731 MOV dword ptr [ESI + 0x8c],EDI */
    s3_instruction(c, 0x005a9737u, 6u, 0x94be89ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[7]));  /* 005a9737 MOV dword ptr [ESI + 0x94],EDI */
    s3_instruction(c, 0x005a973du, 6u, 0x9cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[7]));  /* 005a973d MOV dword ptr [ESI + 0x9c],EDI */
    s3_instruction(c, 0x005a9743u, 6u, 0xa4be89ull, 0x0ull);
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[7]));  /* 005a9743 MOV dword ptr [ESI + 0xa4],EDI */
    s3_instruction(c, 0x005a9749u, 6u, 0xacbe89ull, 0x0ull);
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[7]));  /* 005a9749 MOV dword ptr [ESI + 0xac],EDI */
    s3_instruction(c, 0x005a974fu, 6u, 0xb0be89ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[7]));  /* 005a974f MOV dword ptr [ESI + 0xb0],EDI */
    s3_instruction(c, 0x005a9755u, 6u, 0xb48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb4u);  /* 005a9755 LEA ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x005a975bu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 005a975b MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x005a975fu, 5u, 0x33b251e8ull, 0x0ull);
    {   /* 005a975f CALL 0x8e49b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a9764u);
        recomp_call(c, 0x8e49b5u);
    }
    s3_verify_return(c, 0x005a9764u);
    s3_instruction(c, 0x005a9764u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005a9764 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005a9767u, 1u, 0x57ull, 0x0ull);
    {   /* 005a9767 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a9768u, 2u, 0x16aull, 0x0ull);
    {   /* 005a9768 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a976au, 1u, 0x57ull, 0x0ull);
    {   /* 005a976a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a976bu, 1u, 0x57ull, 0x0ull);
    {   /* 005a976b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a976cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005a976c MOV ECX,ESI */
    s3_instruction(c, 0x005a976eu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 005a976e MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005a9772u, 6u, 0xaf5de006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf5de0u));  /* 005a9772 MOV dword ptr [ESI],0xaf5de0 */
    s3_instruction(c, 0x005a9778u, 7u, 0xaf5d940446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf5d94u));  /* 005a9778 MOV dword ptr [ESI + 0x4],0xaf5d94 */
    s3_instruction(c, 0x005a977fu, 7u, 0xaf5d900846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf5d90u));  /* 005a977f MOV dword ptr [ESI + 0x8],0xaf5d90 */
    s3_instruction(c, 0x005a9786u, 3u, 0x7c4689ull, 0x0ull);
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[0]));  /* 005a9786 MOV dword ptr [ESI + 0x7c],EAX */
    s3_instruction(c, 0x005a9789u, 5u, 0xfff44329e8ull, 0x0ull);
    {   /* 005a9789 CALL 0x4edab7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a978eu);
        recomp_call(c, 0x4edab7u);
    }
    s3_verify_return(c, 0x005a978eu);
    s3_instruction(c, 0x005a978eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005a978e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005a9791u, 1u, 0x5full, 0x0ull);
    {   /* 005a9791 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005a9792u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005a9792 MOV EAX,ESI */
    s3_instruction(c, 0x005a9794u, 1u, 0x5eull, 0x0ull);
    {   /* 005a9794 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a9795u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005a9795 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005a979cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005a979c LEAVE */
    s3_instruction(c, 0x005a979du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a979d RET 0x4 */
}
void fn_005aaf23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005aaf23u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 005aaf23 MOV EAX,ECX */
    s3_instruction(c, 0x005aaf25u, 2u, 0xc933ull, 0x0ull);
    {   /* 005aaf25 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005aaf27u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 005aaf27 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x005aaf2au, 6u, 0x100c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1u));  /* 005aaf2a MOV dword ptr [EAX],0x1 */
    s3_instruction(c, 0x005aaf30u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 005aaf30 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x005aaf33u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 005aaf33 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x005aaf36u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005aaf36 RET */
}
void fn_005ac65a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ac65au, 5u, 0xa914b5b8ull, 0x0ull);
    c->r[0] = 0xa914b5u;  /* 005ac65a MOV EAX,0xa914b5 */
    s3_instruction(c, 0x005ac65fu, 5u, 0x4b4534e8ull, 0x0ull);
    {   /* 005ac65f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ac664u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005ac664u);
    s3_instruction(c, 0x005ac664u, 1u, 0x51ull, 0x0ull);
    {   /* 005ac664 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ac665u, 1u, 0x53ull, 0x0ull);
    {   /* 005ac665 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ac666u, 1u, 0x56ull, 0x0ull);
    {   /* 005ac666 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ac667u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ac667 MOV ESI,ECX */
    s3_instruction(c, 0x005ac669u, 1u, 0x57ull, 0x0ull);
    {   /* 005ac669 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ac66au, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005ac66a MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005ac66du, 5u, 0xfff4138ae8ull, 0x0ull);
    {   /* 005ac66d CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x5ac672u);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x005ac672u);
    s3_instruction(c, 0x005ac672u, 2u, 0xdb33ull, 0x0ull);
    {   /* 005ac672 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ac674u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005ac674 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005ac677u, 6u, 0x9c9e89ull, 0x0ull);
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[3]));  /* 005ac677 MOV dword ptr [ESI + 0x9c],EBX */
    s3_instruction(c, 0x005ac67du, 6u, 0xa49e89ull, 0x0ull);
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[3]));  /* 005ac67d MOV dword ptr [ESI + 0xa4],EBX */
    s3_instruction(c, 0x005ac683u, 6u, 0xac9e89ull, 0x0ull);
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[3]));  /* 005ac683 MOV dword ptr [ESI + 0xac],EBX */
    s3_instruction(c, 0x005ac689u, 6u, 0xb49e89ull, 0x0ull);
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[3]));  /* 005ac689 MOV dword ptr [ESI + 0xb4],EBX */
    s3_instruction(c, 0x005ac68fu, 6u, 0xbc9e89ull, 0x0ull);
    wr32((c->r[6] + 0xbcu), (uint32_t)(c->r[3]));  /* 005ac68f MOV dword ptr [ESI + 0xbc],EBX */
    s3_instruction(c, 0x005ac695u, 6u, 0xc49e89ull, 0x0ull);
    wr32((c->r[6] + 0xc4u), (uint32_t)(c->r[3]));  /* 005ac695 MOV dword ptr [ESI + 0xc4],EBX */
    s3_instruction(c, 0x005ac69bu, 6u, 0xcc9e89ull, 0x0ull);
    wr32((c->r[6] + 0xccu), (uint32_t)(c->r[3]));  /* 005ac69b MOV dword ptr [ESI + 0xcc],EBX */
    s3_instruction(c, 0x005ac6a1u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 005ac6a1 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005ac6a4u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 005ac6a4 MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005ac6a7u, 1u, 0x53ull, 0x0ull);
    {   /* 005ac6a7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ac6a8u, 2u, 0x16aull, 0x0ull);
    {   /* 005ac6a8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ac6aau, 1u, 0x53ull, 0x0ull);
    {   /* 005ac6aa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ac6abu, 1u, 0x53ull, 0x0ull);
    {   /* 005ac6ab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ac6acu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005ac6ac MOV ECX,ESI */
    s3_instruction(c, 0x005ac6aeu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 005ac6ae MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005ac6b2u, 6u, 0xaf5f7806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf5f78u));  /* 005ac6b2 MOV dword ptr [ESI],0xaf5f78 */
    s3_instruction(c, 0x005ac6b8u, 7u, 0xaf5f2c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf5f2cu));  /* 005ac6b8 MOV dword ptr [ESI + 0x4],0xaf5f2c */
    s3_instruction(c, 0x005ac6bfu, 7u, 0xaf5f280846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf5f28u));  /* 005ac6bf MOV dword ptr [ESI + 0x8],0xaf5f28 */
    s3_instruction(c, 0x005ac6c6u, 6u, 0xd08689ull, 0x0ull);
    wr32((c->r[6] + 0xd0u), (uint32_t)(c->r[0]));  /* 005ac6c6 MOV dword ptr [ESI + 0xd0],EAX */
    s3_instruction(c, 0x005ac6ccu, 6u, 0xd4be89ull, 0x0ull);
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[7]));  /* 005ac6cc MOV dword ptr [ESI + 0xd4],EDI */
    s3_instruction(c, 0x005ac6d2u, 5u, 0xfff413e0e8ull, 0x0ull);
    {   /* 005ac6d2 CALL 0x4edab7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ac6d7u);
        recomp_call(c, 0x4edab7u);
    }
    s3_verify_return(c, 0x005ac6d7u);
    s3_instruction(c, 0x005ac6d7u, 1u, 0x57ull, 0x0ull);
    {   /* 005ac6d7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ac6d8u, 5u, 0xfff46a67e8ull, 0x0ull);
    {   /* 005ac6d8 CALL 0x4f3144 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ac6ddu);
        CALL_FN(004f3144);
    }
    s3_verify_return(c, 0x005ac6ddu);
    s3_instruction(c, 0x005ac6ddu, 2u, 0xc085ull, 0x0ull);
    {   /* 005ac6dd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ac6dfu, 1u, 0x59ull, 0x0ull);
    {   /* 005ac6df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ac6e0u, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ac71d; }  /* 005ac6e0 JE 0x5ac71d */
    s3_instruction(c, 0x005ac6e2u, 2u, 0x206aull, 0x0ull);
    {   /* 005ac6e2 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ac6e4u, 1u, 0x58ull, 0x0ull);
    {   /* 005ac6e4 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005ac6e5u, 5u, 0x4b4aa6e8ull, 0x0ull);
    {   /* 005ac6e5 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ac6eau);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x005ac6eau);
    s3_instruction(c, 0x005ac6eau, 6u, 0xc48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xc4u));  /* 005ac6ea MOV ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x005ac6f0u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005ac6f0 MOV EAX,ESP */
    s3_instruction(c, 0x005ac6f2u, 2u, 0xa6aull, 0x0ull);
    {   /* 005ac6f2 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ac6f4u, 6u, 0xc4be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xc4u);  /* 005ac6f4 LEA EDI,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x005ac6fau, 1u, 0x50ull, 0x0ull);
    {   /* 005ac6fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ac6fbu, 2u, 0x16aull, 0x0ull);
    {   /* 005ac6fb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ac6fdu, 3u, 0x104d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 005ac6fd MOV dword ptr [EBP + 0x10],ECX */
    s3_instruction(c, 0x005ac700u, 5u, 0x4b53bbe8ull, 0x0ull);
    {   /* 005ac700 CALL 0xa61ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ac705u);
        recomp_call(c, 0xa61ac0u);
    }
    s3_verify_return(c, 0x005ac705u);
    s3_instruction(c, 0x005ac705u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 005ac705 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005ac708u, 3u, 0xcc483ull, 0x0ull);
    {   /* 005ac708 ADD ESP,0xc */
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
    s3_instruction(c, 0x005ac70bu, 1u, 0x50ull, 0x0ull);
    {   /* 005ac70b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ac70cu, 5u, 0xfff1fe01e8ull, 0x0ull);
    {   /* 005ac70c CALL 0x4cc512 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ac711u);
        recomp_call(c, 0x4cc512u);
    }
    s3_verify_return(c, 0x005ac711u);
    s3_instruction(c, 0x005ac711u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 005ac711 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x005ac713u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 005ac713 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x005ac716u, 3u, 0x44f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4u);  /* 005ac716 LEA ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x005ac719u, 1u, 0x53ull, 0x0ull);
    {   /* 005ac719 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ac71au, 3u, 0x1c50ffull, 0x0ull);
    {   /* 005ac71a CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x5ac71du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005ac71du);
L_005ac71d: ;
    s3_instruction(c, 0x005ac71du, 6u, 0xd0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd0u));  /* 005ac71d MOV EAX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x005ac723u, 6u, 0x1e6c888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x1e6cu));  /* 005ac723 MOV ECX,dword ptr [EAX + 0x1e6c] */
    s3_instruction(c, 0x005ac729u, 3u, 0x7c4e89ull, 0x0ull);
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[1]));  /* 005ac729 MOV dword ptr [ESI + 0x7c],ECX */
    s3_instruction(c, 0x005ac72cu, 6u, 0x809e89ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[3]));  /* 005ac72c MOV dword ptr [ESI + 0x80],EBX */
    s3_instruction(c, 0x005ac732u, 6u, 0x849e89ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[3]));  /* 005ac732 MOV dword ptr [ESI + 0x84],EBX */
    s3_instruction(c, 0x005ac738u, 6u, 0x1e70888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x1e70u));  /* 005ac738 MOV ECX,dword ptr [EAX + 0x1e70] */
    s3_instruction(c, 0x005ac73eu, 6u, 0x888e89ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[1]));  /* 005ac73e MOV dword ptr [ESI + 0x88],ECX */
    s3_instruction(c, 0x005ac744u, 6u, 0x1e74888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x1e74u));  /* 005ac744 MOV ECX,dword ptr [EAX + 0x1e74] */
    s3_instruction(c, 0x005ac74au, 6u, 0x8c8e89ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[1]));  /* 005ac74a MOV dword ptr [ESI + 0x8c],ECX */
    s3_instruction(c, 0x005ac750u, 6u, 0x1e7c888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x1e7cu));  /* 005ac750 MOV ECX,dword ptr [EAX + 0x1e7c] */
    s3_instruction(c, 0x005ac756u, 6u, 0x948e89ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[1]));  /* 005ac756 MOV dword ptr [ESI + 0x94],ECX */
    s3_instruction(c, 0x005ac75cu, 6u, 0x1e78808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x1e78u));  /* 005ac75c MOV EAX,dword ptr [EAX + 0x1e78] */
    s3_instruction(c, 0x005ac762u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005ac762 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005ac765u, 6u, 0x908689ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[0]));  /* 005ac765 MOV dword ptr [ESI + 0x90],EAX */
    s3_instruction(c, 0x005ac76bu, 3u, 0xe4658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffe4u);  /* 005ac76b LEA ESP,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005ac76eu, 1u, 0x5full, 0x0ull);
    {   /* 005ac76e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005ac76fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005ac76f MOV EAX,ESI */
    s3_instruction(c, 0x005ac771u, 1u, 0x5eull, 0x0ull);
    {   /* 005ac771 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ac772u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005ac772 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005ac779u, 1u, 0x5bull, 0x0ull);
    {   /* 005ac779 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005ac77au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005ac77a LEAVE */
    s3_instruction(c, 0x005ac77bu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 005ac77b RET 0xc */
}
void fn_005ad76b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ad76bu, 5u, 0xa9174eb8ull, 0x0ull);
    c->r[0] = 0xa9174eu;  /* 005ad76b MOV EAX,0xa9174e */
    s3_instruction(c, 0x005ad770u, 5u, 0x4b3423e8ull, 0x0ull);
    {   /* 005ad770 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ad775u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005ad775u);
    s3_instruction(c, 0x005ad775u, 3u, 0xcec83ull, 0x0ull);
    {   /* 005ad775 SUB ESP,0xc */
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
    s3_instruction(c, 0x005ad778u, 1u, 0x56ull, 0x0ull);
    {   /* 005ad778 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ad779u, 1u, 0x57ull, 0x0ull);
    {   /* 005ad779 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ad77au, 5u, 0xd868ull, 0x0ull);
    {   /* 005ad77a PUSH 0xd8 */
        uint32_t v_ = 0xd8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ad77fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005ad77f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005ad784u, 5u, 0xffe558dce8ull, 0x0ull);
    {   /* 005ad784 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ad789u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005ad789u);
    TAIL_FN(005ad789); return;
}
void fn_005ad789(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ad789u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005ad789 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005ad78cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005ad78c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ad790u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ad790 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ad792u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ad7a6; }  /* 005ad792 JE 0x5ad7a6 */
    s3_instruction(c, 0x005ad794u, 3u, 0x1075ffull, 0x0ull);
    {   /* 005ad794 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ad797u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005ad797 MOV ECX,EAX */
    s3_instruction(c, 0x005ad799u, 3u, 0xc75ffull, 0x0ull);
    {   /* 005ad799 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ad79cu, 3u, 0x875ffull, 0x0ull);
    {   /* 005ad79c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ad79fu, 5u, 0xffffeeb6e8ull, 0x0ull);
    {   /* 005ad79f CALL 0x5ac65a */
        c->r[4] -= 4; wr32(c->r[4], 0x5ad7a4u);
        CALL_FN(005ac65a);
    }
    s3_verify_return(c, 0x005ad7a4u);
    s3_instruction(c, 0x005ad7a4u, 2u, 0x2ebull, 0x0ull);
    goto L_005ad7a8;  /* 005ad7a4 JMP 0x5ad7a8 */
L_005ad7a6: ;
    s3_instruction(c, 0x005ad7a6u, 2u, 0xc033ull, 0x0ull);
    {   /* 005ad7a6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005ad7a8: ;
    s3_instruction(c, 0x005ad7a8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005ad7a8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ad7acu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 005ad7ac LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x005ad7afu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005ad7af NEG EAX */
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
    s3_instruction(c, 0x005ad7b1u, 2u, 0xc01bull, 0x0ull);
    {   /* 005ad7b1 SBB EAX,EAX */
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
    s3_instruction(c, 0x005ad7b3u, 2u, 0xc123ull, 0x0ull);
    {   /* 005ad7b3 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ad7b5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005ad7b5 MOV ECX,EAX */
    s3_instruction(c, 0x005ad7b7u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 005ad7b7 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x005ad7bau, 2u, 0xd9f7ull, 0x0ull);
    {   /* 005ad7ba NEG ECX */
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
    s3_instruction(c, 0x005ad7bcu, 2u, 0xc91bull, 0x0ull);
    {   /* 005ad7bc SBB ECX,ECX */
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
    s3_instruction(c, 0x005ad7beu, 2u, 0xc823ull, 0x0ull);
    {   /* 005ad7be AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ad7c0u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 005ad7c0 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x005ad7c3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005ad7c3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005ad7c6u, 5u, 0x3bce8ull, 0x0ull);
    {   /* 005ad7c6 CALL 0x5adb87 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ad7cbu);
        CALL_FN(005adb87);
    }
    s3_verify_return(c, 0x005ad7cbu);
    s3_instruction(c, 0x005ad7cbu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 005ad7cb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005ad7ceu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 005ad7ce MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005ad7d5u, 5u, 0xfff403c7e8ull, 0x0ull);
    {   /* 005ad7d5 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ad7dau);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x005ad7dau);
    s3_instruction(c, 0x005ad7dau, 3u, 0x1f883ull, 0x0ull);
    {   /* 005ad7da CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ad7ddu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 005ad7dd MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x005ad7e0u, 6u, 0x129850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(005ad90f); return; }  /* 005ad7e0 JNE 0x5ad90f */
    s3_instruction(c, 0x005ad7e6u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005ad7e6 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005ad7e9u, 6u, 0xc4888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xc4u));  /* 005ad7e9 MOV ECX,dword ptr [EAX + 0xc4] */
    s3_instruction(c, 0x005ad7efu, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 005ad7ef LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005ad7f2u, 1u, 0x50ull, 0x0ull);
    {   /* 005ad7f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ad7f3u, 5u, 0xffec3b5be8ull, 0x0ull);
    {   /* 005ad7f3 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ad7f8u);
        CALL_FN(00471353);
    }
    s3_verify_return(c, 0x005ad7f8u);
    s3_instruction(c, 0x005ad7f8u, 2u, 0x30ffull, 0x0ull);
    {   /* 005ad7f8 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ad7fau, 5u, 0x4b3b4be8ull, 0x0ull);
    {   /* 005ad7fa CALL 0xa6134a */
        c->r[4] -= 4; wr32(c->r[4], 0x5ad7ffu);
        recomp_call(c, 0xa6134au);
    }
    s3_verify_return(c, 0x005ad7ffu);
    s3_instruction(c, 0x005ad7ffu, 1u, 0x59ull, 0x0ull);
    {   /* 005ad7ff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ad800u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 005ad800 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x005ad803u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 005ad803 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x005ad805u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 005ad805 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005ad808u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ad808 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ad80au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ad816; }  /* 005ad80a JE 0x5ad816 */
    s3_instruction(c, 0x005ad80cu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 005ad80c ADD EAX,-0xc */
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
    s3_instruction(c, 0x005ad80fu, 1u, 0x50ull, 0x0ull);
    {   /* 005ad80f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ad810u, 5u, 0xffe7b4fee8ull, 0x0ull);
    {   /* 005ad810 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ad815u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x005ad815u);
    s3_instruction(c, 0x005ad815u, 1u, 0x59ull, 0x0ull);
    {   /* 005ad815 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005ad816: ;
    s3_instruction(c, 0x005ad816u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005ad816 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005ad819u, 6u, 0xac888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xacu));  /* 005ad819 MOV ECX,dword ptr [EAX + 0xac] */
    s3_instruction(c, 0x005ad81fu, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 005ad81f LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005ad822u, 1u, 0x50ull, 0x0ull);
    {   /* 005ad822 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ad823u, 5u, 0xffec3b2be8ull, 0x0ull);
    {   /* 005ad823 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ad828u);
        CALL_FN(00471353);
    }
    s3_verify_return(c, 0x005ad828u);
    s3_instruction(c, 0x005ad828u, 2u, 0x30ffull, 0x0ull);
    {   /* 005ad828 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ad82au, 5u, 0x4b3b1be8ull, 0x0ull);
    {   /* 005ad82a CALL 0xa6134a */
        c->r[4] -= 4; wr32(c->r[4], 0x5ad82fu);
        recomp_call(c, 0xa6134au);
    }
    s3_verify_return(c, 0x005ad82fu);
    s3_instruction(c, 0x005ad82fu, 3u, 0x14758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x14u));  /* 005ad82f MOV ESI,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x005ad832u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 005ad832 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x005ad834u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 005ad834 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005ad837u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ad837 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ad839u, 1u, 0x59ull, 0x0ull);
    {   /* 005ad839 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ad83au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ad846; }  /* 005ad83a JE 0x5ad846 */
    s3_instruction(c, 0x005ad83cu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 005ad83c ADD EAX,-0xc */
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
    s3_instruction(c, 0x005ad83fu, 1u, 0x50ull, 0x0ull);
    {   /* 005ad83f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ad840u, 5u, 0xffe7b4cee8ull, 0x0ull);
    {   /* 005ad840 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ad845u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x005ad845u);
    s3_instruction(c, 0x005ad845u, 1u, 0x59ull, 0x0ull);
    {   /* 005ad845 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005ad846: ;
    s3_instruction(c, 0x005ad846u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005ad846 MOV EAX,dword ptr [EBP + -0x14] */
    TAIL_FN(005ad849); return;
}
void fn_005ad849(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ad849u, 6u, 0xb4888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xb4u));  /* 005ad849 MOV ECX,dword ptr [EAX + 0xb4] */
    s3_instruction(c, 0x005ad84fu, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 005ad84f LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005ad852u, 1u, 0x50ull, 0x0ull);
    {   /* 005ad852 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ad853u, 5u, 0xffec3afbe8ull, 0x0ull);
    {   /* 005ad853 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ad858u);
        CALL_FN(00471353);
    }
    s3_verify_return(c, 0x005ad858u);
    s3_instruction(c, 0x005ad858u, 2u, 0x30ffull, 0x0ull);
    {   /* 005ad858 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ad85au, 5u, 0x4b3aebe8ull, 0x0ull);
    {   /* 005ad85a CALL 0xa6134a */
        c->r[4] -= 4; wr32(c->r[4], 0x5ad85fu);
        recomp_call(c, 0xa6134au);
    }
    s3_verify_return(c, 0x005ad85fu);
    s3_instruction(c, 0x005ad85fu, 3u, 0x187d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x18u));  /* 005ad85f MOV EDI,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x005ad862u, 1u, 0x59ull, 0x0ull);
    {   /* 005ad862 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ad863u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 005ad863 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005ad866u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 005ad866 MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x005ad868u, 5u, 0xffe58a72e8ull, 0x0ull);
    {   /* 005ad868 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5ad86du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005ad86du);
    s3_instruction(c, 0x005ad86du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005ad86d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005ad870u, 6u, 0xbc888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xbcu));  /* 005ad870 MOV ECX,dword ptr [EAX + 0xbc] */
    s3_instruction(c, 0x005ad876u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 005ad876 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005ad879u, 1u, 0x50ull, 0x0ull);
    {   /* 005ad879 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ad87au, 5u, 0xffec3ad4e8ull, 0x0ull);
    {   /* 005ad87a CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ad87fu);
        CALL_FN(00471353);
    }
    s3_verify_return(c, 0x005ad87fu);
    s3_instruction(c, 0x005ad87fu, 2u, 0x30ffull, 0x0ull);
    {   /* 005ad87f PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ad881u, 5u, 0x4b3ac4e8ull, 0x0ull);
    {   /* 005ad881 CALL 0xa6134a */
        c->r[4] -= 4; wr32(c->r[4], 0x5ad886u);
        recomp_call(c, 0xa6134au);
    }
    s3_verify_return(c, 0x005ad886u);
    s3_instruction(c, 0x005ad886u, 1u, 0x59ull, 0x0ull);
    {   /* 005ad886 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ad887u, 3u, 0x204d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x20u));  /* 005ad887 MOV ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x005ad88au, 2u, 0x188ull, 0x0ull);
    wr8(c->r[1], (uint8_t)((uint8_t)c->r[0]));  /* 005ad88a MOV byte ptr [ECX],AL */
    s3_instruction(c, 0x005ad88cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 005ad88c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005ad88fu, 5u, 0xffe58a4be8ull, 0x0ull);
    {   /* 005ad88f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5ad894u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005ad894u);
    s3_instruction(c, 0x005ad894u, 3u, 0x24458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x24u));  /* 005ad894 MOV EAX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x005ad897u, 3u, 0x100c6ull, 0x0ull);
    wr8(c->r[0], (uint8_t)(0x1u));  /* 005ad897 MOV byte ptr [EAX],0x1 */
    s3_instruction(c, 0x005ad89au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005ad89a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005ad89du, 6u, 0xcc888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xccu));  /* 005ad89d MOV ECX,dword ptr [EAX + 0xcc] */
    s3_instruction(c, 0x005ad8a3u, 3u, 0x6871ffull, 0x0ull);
    {   /* 005ad8a3 PUSH dword ptr [ECX + 0x68] */
        uint32_t v_ = rd32((c->r[1] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ad8a6u, 5u, 0xfff19acee8ull, 0x0ull);
    {   /* 005ad8a6 CALL 0x4c7379 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ad8abu);
        recomp_call(c, 0x4c7379u);
    }
    s3_verify_return(c, 0x005ad8abu);
    s3_instruction(c, 0x005ad8abu, 3u, 0x284d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x28u));  /* 005ad8ab MOV ECX,dword ptr [EBP + 0x28] */
    s3_instruction(c, 0x005ad8aeu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 005ad8ae MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x005ad8b0u, 2u, 0x168bull, 0x0ull);
    c->r[2] = rd32(c->r[6]);  /* 005ad8b0 MOV EDX,dword ptr [ESI] */
    s3_instruction(c, 0x005ad8b2u, 5u, 0x98967fb9ull, 0x0ull);
    c->r[1] = 0x98967fu;  /* 005ad8b2 MOV ECX,0x98967f */
    s3_instruction(c, 0x005ad8b7u, 2u, 0xd13bull, 0x0ull);
    {   /* 005ad8b7 CMP EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ad8b9u, 2u, 0x297full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_005ad8e4; }  /* 005ad8b9 JG 0x5ad8e4 */
    s3_instruction(c, 0x005ad8bbu, 3u, 0x6dfa83ull, 0x0ull);
    {   /* 005ad8bb CMP EDX,0x6d */
        uint32_t a_ = c->r[2], b_ = 0x6du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ad8beu, 2u, 0x247eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_005ad8e4; }  /* 005ad8be JLE 0x5ad8e4 */
    s3_instruction(c, 0x005ad8c0u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 005ad8c0 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x005ad8c2u, 2u, 0xf93bull, 0x0ull);
    {   /* 005ad8c2 CMP EDI,ECX */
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
    s3_instruction(c, 0x005ad8c4u, 2u, 0x1e7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_005ad8e4; }  /* 005ad8c4 JG 0x5ad8e4 */
    s3_instruction(c, 0x005ad8c6u, 3u, 0x6dff83ull, 0x0ull);
    {   /* 005ad8c6 CMP EDI,0x6d */
        uint32_t a_ = c->r[7], b_ = 0x6du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ad8c9u, 2u, 0x197eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_005ad8e4; }  /* 005ad8c9 JLE 0x5ad8e4 */
    s3_instruction(c, 0x005ad8cbu, 2u, 0xd003ull, 0x0ull);
    {   /* 005ad8cb ADD EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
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
    s3_instruction(c, 0x005ad8cdu, 2u, 0xd73bull, 0x0ull);
    {   /* 005ad8cd CMP EDX,EDI */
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
    s3_instruction(c, 0x005ad8cfu, 2u, 0x3e7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { TAIL_FN(005ad90f); return; }  /* 005ad8cf JLE 0x5ad90f */
    s3_instruction(c, 0x005ad8d1u, 2u, 0xc033ull, 0x0ull);
    {   /* 005ad8d1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ad8d3u, 1u, 0x50ull, 0x0ull);
    {   /* 005ad8d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ad8d4u, 1u, 0x50ull, 0x0ull);
    {   /* 005ad8d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ad8d5u, 1u, 0x50ull, 0x0ull);
    {   /* 005ad8d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ad8d6u, 1u, 0x50ull, 0x0ull);
    {   /* 005ad8d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ad8d7u, 1u, 0x51ull, 0x0ull);
    {   /* 005ad8d7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ad8d8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005ad8d8 MOV EAX,ESP */
    s3_instruction(c, 0x005ad8dau, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 005ad8da MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x005ad8ddu, 5u, 0x129d68ull, 0x0ull);
    {   /* 005ad8dd PUSH 0x129d */
        uint32_t v_ = 0x129du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ad8e2u, 2u, 0x11ebull, 0x0ull);
    goto L_005ad8f5;  /* 005ad8e2 JMP 0x5ad8f5 */
L_005ad8e4: ;
    s3_instruction(c, 0x005ad8e4u, 2u, 0xc033ull, 0x0ull);
    {   /* 005ad8e4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ad8e6u, 1u, 0x50ull, 0x0ull);
    {   /* 005ad8e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ad8e7u, 1u, 0x50ull, 0x0ull);
    {   /* 005ad8e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ad8e8u, 1u, 0x50ull, 0x0ull);
    {   /* 005ad8e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ad8e9u, 1u, 0x50ull, 0x0ull);
    {   /* 005ad8e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ad8eau, 1u, 0x51ull, 0x0ull);
    {   /* 005ad8ea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ad8ebu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005ad8eb MOV EAX,ESP */
    s3_instruction(c, 0x005ad8edu, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 005ad8ed MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x005ad8f0u, 5u, 0x15b868ull, 0x0ull);
    {   /* 005ad8f0 PUSH 0x15b8 */
        uint32_t v_ = 0x15b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_005ad8f5: ;
    s3_instruction(c, 0x005ad8f5u, 1u, 0x50ull, 0x0ull);
    {   /* 005ad8f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ad8f6u, 5u, 0x1f0f0ae8ull, 0x0ull);
    {   /* 005ad8f6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ad8fbu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005ad8fbu);
    s3_instruction(c, 0x005ad8fbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005ad8fb MOV ECX,EAX */
    s3_instruction(c, 0x005ad8fdu, 5u, 0xffe58b53e8ull, 0x0ull);
    {   /* 005ad8fd CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ad902u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005ad902u);
    s3_instruction(c, 0x005ad902u, 5u, 0x3e50d6e8ull, 0x0ull);
    {   /* 005ad902 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x5ad907u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x005ad907u);
    TAIL_FN(005ad907); return;
}
static void body_005ad907(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5ad912u: goto L_005ad912;
    default: break;
    }
    s3_instruction(c, 0x005ad907u, 3u, 0x14c483ull, 0x0ull);
    {   /* 005ad907 ADD ESP,0x14 */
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
    s3_instruction(c, 0x005ad90au, 2u, 0x46aull, 0x0ull);
    {   /* 005ad90a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ad90cu, 1u, 0x5eull, 0x0ull);
    {   /* 005ad90c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ad90du, 2u, 0x3ebull, 0x0ull);
    goto L_005ad912;  /* 005ad90d JMP 0x5ad912 */
L_005ad912: ;
    s3_instruction(c, 0x005ad912u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005ad912 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ad916u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005ad916 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005ad919u, 5u, 0x286e8ull, 0x0ull);
    {   /* 005ad919 CALL 0x5adba4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ad91eu);
        CALL_FN(005adba4);
    }
    s3_verify_return(c, 0x005ad91eu);
    s3_instruction(c, 0x005ad91eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005ad91e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005ad921u, 1u, 0x5full, 0x0ull);
    {   /* 005ad921 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005ad922u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005ad922 MOV EAX,ESI */
    s3_instruction(c, 0x005ad924u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005ad924 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005ad92bu, 1u, 0x5eull, 0x0ull);
    {   /* 005ad92b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ad92cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005ad92c LEAVE */
    s3_instruction(c, 0x005ad92du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ad92d RET */
}
void fn_005ad907(X86 *RECOMP_CTX c) { body_005ad907(c, 0u); }
void fn_005ad912(X86 *RECOMP_CTX c) { body_005ad907(c, 0x5ad912u); }
void fn_005ad90f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ad90fu, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 005ad90f MOV ESI,dword ptr [EBP + 0xc] */
    TAIL_FN(005ad912); return;
}
void fn_005adb21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005adb21u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 005adb21 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x005adb24u, 2u, 0xc085ull, 0x0ull);
    {   /* 005adb24 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005adb26u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005adb3d; }  /* 005adb26 JE 0x5adb3d */
    s3_instruction(c, 0x005adb28u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005adb28 MOV ECX,EAX */
    s3_instruction(c, 0x005adb2au, 3u, 0x8c083ull, 0x0ull);
    {   /* 005adb2a ADD EAX,0x8 */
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
    s3_instruction(c, 0x005adb2du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 005adb2d NEG ECX */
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
    s3_instruction(c, 0x005adb2fu, 2u, 0xc91bull, 0x0ull);
    {   /* 005adb2f SBB ECX,ECX */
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
    s3_instruction(c, 0x005adb31u, 2u, 0xc823ull, 0x0ull);
    {   /* 005adb31 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005adb33u, 3u, 0x4c183ull, 0x0ull);
    {   /* 005adb33 ADD ECX,0x4 */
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
    s3_instruction(c, 0x005adb36u, 1u, 0x51ull, 0x0ull);
    {   /* 005adb36 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005adb37u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 005adb37 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x5adb3du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005adb3du);
L_005adb3d: ;
    s3_instruction(c, 0x005adb3du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005adb3d RET */
}
void fn_005adb3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005adb3eu, 1u, 0x56ull, 0x0ull);
    {   /* 005adb3e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005adb3fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005adb3f MOV ESI,ECX */
    s3_instruction(c, 0x005adb41u, 4u, 0x47e83ull, 0x0ull);
    {   /* 005adb41 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x005adb45u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005adb52; }  /* 005adb45 JE 0x5adb52 */
    s3_instruction(c, 0x005adb47u, 2u, 0x6aull, 0x0ull);
    {   /* 005adb47 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005adb49u, 5u, 0x6ce8ull, 0x0ull);
    {   /* 005adb49 CALL 0x5adbba */
        c->r[4] -= 4; wr32(c->r[4], 0x5adb4eu);
        CALL_FN(005adbba);
    }
    s3_verify_return(c, 0x005adb4eu);
    s3_instruction(c, 0x005adb4eu, 4u, 0x46683ull, 0x0ull);
    {   /* 005adb4e AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005adb52: ;
    s3_instruction(c, 0x005adb52u, 1u, 0x5eull, 0x0ull);
    {   /* 005adb52 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005adb53u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005adb53 RET */
}
void fn_005adb87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005adb87u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 005adb87 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x005adb8au, 2u, 0xc085ull, 0x0ull);
    {   /* 005adb8a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005adb8cu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005adba3; }  /* 005adb8c JE 0x5adba3 */
    s3_instruction(c, 0x005adb8eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005adb8e MOV ECX,EAX */
    s3_instruction(c, 0x005adb90u, 3u, 0x8c083ull, 0x0ull);
    {   /* 005adb90 ADD EAX,0x8 */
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
    s3_instruction(c, 0x005adb93u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 005adb93 NEG ECX */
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
    s3_instruction(c, 0x005adb95u, 2u, 0xc91bull, 0x0ull);
    {   /* 005adb95 SBB ECX,ECX */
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
    s3_instruction(c, 0x005adb97u, 2u, 0xc823ull, 0x0ull);
    {   /* 005adb97 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005adb99u, 3u, 0x4c183ull, 0x0ull);
    {   /* 005adb99 ADD ECX,0x4 */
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
    s3_instruction(c, 0x005adb9cu, 1u, 0x51ull, 0x0ull);
    {   /* 005adb9c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005adb9du, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 005adb9d CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x5adba3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005adba3u);
L_005adba3: ;
    s3_instruction(c, 0x005adba3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005adba3 RET */
}
void fn_005adba4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005adba4u, 1u, 0x56ull, 0x0ull);
    {   /* 005adba4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005adba5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005adba5 MOV ESI,ECX */
    s3_instruction(c, 0x005adba7u, 4u, 0x47e83ull, 0x0ull);
    {   /* 005adba7 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x005adbabu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005adbb8; }  /* 005adbab JE 0x5adbb8 */
    s3_instruction(c, 0x005adbadu, 2u, 0x6aull, 0x0ull);
    {   /* 005adbad PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005adbafu, 5u, 0xa6e8ull, 0x0ull);
    {   /* 005adbaf CALL 0x5adc5a */
        c->r[4] -= 4; wr32(c->r[4], 0x5adbb4u);
        CALL_FN(005adc5a);
    }
    s3_verify_return(c, 0x005adbb4u);
    s3_instruction(c, 0x005adbb4u, 4u, 0x46683ull, 0x0ull);
    {   /* 005adbb4 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005adbb8: ;
    s3_instruction(c, 0x005adbb8u, 1u, 0x5eull, 0x0ull);
    {   /* 005adbb8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005adbb9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005adbb9 RET */
}
void fn_005adbba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005adbbau, 1u, 0x56ull, 0x0ull);
    {   /* 005adbba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005adbbbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005adbbb MOV ESI,ECX */
    s3_instruction(c, 0x005adbbdu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005adbbd MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005adbc0u, 2u, 0xc085ull, 0x0ull);
    {   /* 005adbc0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005adbc2u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005adbc9; }  /* 005adbc2 JE 0x5adbc9 */
    s3_instruction(c, 0x005adbc4u, 3u, 0x8c083ull, 0x0ull);
    {   /* 005adbc4 ADD EAX,0x8 */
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
    s3_instruction(c, 0x005adbc7u, 2u, 0x2ebull, 0x0ull);
    goto L_005adbcb;  /* 005adbc7 JMP 0x5adbcb */
L_005adbc9: ;
    s3_instruction(c, 0x005adbc9u, 2u, 0xc033ull, 0x0ull);
    {   /* 005adbc9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005adbcb: ;
    s3_instruction(c, 0x005adbcbu, 3u, 0x4c083ull, 0x0ull);
    {   /* 005adbcb ADD EAX,0x4 */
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
    s3_instruction(c, 0x005adbceu, 1u, 0x50ull, 0x0ull);
    {   /* 005adbce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005adbcfu, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 005adbcf CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x5adbd5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005adbd5u);
    s3_instruction(c, 0x005adbd5u, 2u, 0xc085ull, 0x0ull);
    {   /* 005adbd5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005adbd7u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005adc06; }  /* 005adbd7 JNE 0x5adc06 */
    s3_instruction(c, 0x005adbd9u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005adbd9 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005adbdcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005adbdc MOV ECX,EAX */
    s3_instruction(c, 0x005adbdeu, 3u, 0x8c083ull, 0x0ull);
    {   /* 005adbde ADD EAX,0x8 */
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
    s3_instruction(c, 0x005adbe1u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 005adbe1 NEG ECX */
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
    s3_instruction(c, 0x005adbe3u, 2u, 0xc91bull, 0x0ull);
    {   /* 005adbe3 SBB ECX,ECX */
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
    s3_instruction(c, 0x005adbe5u, 2u, 0xc823ull, 0x0ull);
    {   /* 005adbe5 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005adbe7u, 3u, 0x4c183ull, 0x0ull);
    {   /* 005adbe7 ADD ECX,0x4 */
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
    s3_instruction(c, 0x005adbeau, 1u, 0x51ull, 0x0ull);
    {   /* 005adbea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005adbebu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 005adbeb CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x5adbf1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005adbf1u);
    s3_instruction(c, 0x005adbf1u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 005adbf1 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005adbf4u, 2u, 0xf685ull, 0x0ull);
    {   /* 005adbf4 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005adbf6u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005adbfd; }  /* 005adbf6 JE 0x5adbfd */
    s3_instruction(c, 0x005adbf8u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 005adbf8 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x005adbfbu, 2u, 0x2ebull, 0x0ull);
    goto L_005adbff;  /* 005adbfb JMP 0x5adbff */
L_005adbfd: ;
    s3_instruction(c, 0x005adbfdu, 2u, 0xc033ull, 0x0ull);
    {   /* 005adbfd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005adbff: ;
    s3_instruction(c, 0x005adbffu, 1u, 0x50ull, 0x0ull);
    {   /* 005adbff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005adc00u, 5u, 0xffe55129e8ull, 0x0ull);
    {   /* 005adc00 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x5adc05u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x005adc05u);
    s3_instruction(c, 0x005adc05u, 1u, 0x59ull, 0x0ull);
    {   /* 005adc05 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005adc06: ;
    s3_instruction(c, 0x005adc06u, 1u, 0x5eull, 0x0ull);
    {   /* 005adc06 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005adc07u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005adc07 RET 0x4 */
}
void fn_005adc5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005adc5au, 1u, 0x56ull, 0x0ull);
    {   /* 005adc5a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005adc5bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005adc5b MOV ESI,ECX */
    s3_instruction(c, 0x005adc5du, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005adc5d MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005adc60u, 2u, 0xc085ull, 0x0ull);
    {   /* 005adc60 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005adc62u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005adc69; }  /* 005adc62 JE 0x5adc69 */
    s3_instruction(c, 0x005adc64u, 3u, 0x8c083ull, 0x0ull);
    {   /* 005adc64 ADD EAX,0x8 */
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
    s3_instruction(c, 0x005adc67u, 2u, 0x2ebull, 0x0ull);
    goto L_005adc6b;  /* 005adc67 JMP 0x5adc6b */
L_005adc69: ;
    s3_instruction(c, 0x005adc69u, 2u, 0xc033ull, 0x0ull);
    {   /* 005adc69 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005adc6b: ;
    s3_instruction(c, 0x005adc6bu, 3u, 0x4c083ull, 0x0ull);
    {   /* 005adc6b ADD EAX,0x4 */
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
    s3_instruction(c, 0x005adc6eu, 1u, 0x50ull, 0x0ull);
    {   /* 005adc6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005adc6fu, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 005adc6f CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x5adc75u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005adc75u);
    s3_instruction(c, 0x005adc75u, 2u, 0xc085ull, 0x0ull);
    {   /* 005adc75 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005adc77u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005adca6; }  /* 005adc77 JNE 0x5adca6 */
    s3_instruction(c, 0x005adc79u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005adc79 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005adc7cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005adc7c MOV ECX,EAX */
    s3_instruction(c, 0x005adc7eu, 3u, 0x8c083ull, 0x0ull);
    {   /* 005adc7e ADD EAX,0x8 */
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
    s3_instruction(c, 0x005adc81u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 005adc81 NEG ECX */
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
    s3_instruction(c, 0x005adc83u, 2u, 0xc91bull, 0x0ull);
    {   /* 005adc83 SBB ECX,ECX */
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
    s3_instruction(c, 0x005adc85u, 2u, 0xc823ull, 0x0ull);
    {   /* 005adc85 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005adc87u, 3u, 0x4c183ull, 0x0ull);
    {   /* 005adc87 ADD ECX,0x4 */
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
    s3_instruction(c, 0x005adc8au, 1u, 0x51ull, 0x0ull);
    {   /* 005adc8a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005adc8bu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 005adc8b CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x5adc91u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005adc91u);
    s3_instruction(c, 0x005adc91u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 005adc91 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005adc94u, 2u, 0xf685ull, 0x0ull);
    {   /* 005adc94 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005adc96u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005adc9d; }  /* 005adc96 JE 0x5adc9d */
    s3_instruction(c, 0x005adc98u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 005adc98 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x005adc9bu, 2u, 0x2ebull, 0x0ull);
    goto L_005adc9f;  /* 005adc9b JMP 0x5adc9f */
L_005adc9d: ;
    s3_instruction(c, 0x005adc9du, 2u, 0xc033ull, 0x0ull);
    {   /* 005adc9d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005adc9f: ;
    s3_instruction(c, 0x005adc9fu, 1u, 0x50ull, 0x0ull);
    {   /* 005adc9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005adca0u, 5u, 0xffe55089e8ull, 0x0ull);
    {   /* 005adca0 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x5adca5u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x005adca5u);
    s3_instruction(c, 0x005adca5u, 1u, 0x59ull, 0x0ull);
    {   /* 005adca5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005adca6: ;
    s3_instruction(c, 0x005adca6u, 1u, 0x5eull, 0x0ull);
    {   /* 005adca6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005adca7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005adca7 RET 0x4 */
}
void fn_005adcaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005adcaau, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005adcaa MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005adcacu, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 005adcac MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x005adcb0u, 3u, 0x88048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 4u);  /* 005adcb0 LEA EAX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x005adcb3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005adcb3 RET 0x4 */
}
