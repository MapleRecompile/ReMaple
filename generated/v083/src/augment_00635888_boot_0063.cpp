#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006317fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006317fcu, 1u, 0x56ull, 0x0ull);
    {   /* 006317fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006317fdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006317fd MOV ESI,ECX */
    s3_instruction(c, 0x006317ffu, 5u, 0x18e8ull, 0x0ull);
    {   /* 006317ff CALL 0x63181c */
        c->r[4] -= 4; wr32(c->r[4], 0x631804u);
        CALL_FN(0063181c);
    }
    s3_verify_return(c, 0x00631804u);
    s3_instruction(c, 0x00631804u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00631804 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631809u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00631816; }  /* 00631809 JE 0x631816 */
    s3_instruction(c, 0x0063180bu, 1u, 0x56ull, 0x0ull);
    {   /* 0063180b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063180cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0063180c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00631811u, 5u, 0xffdd19d7e8ull, 0x0ull);
    {   /* 00631811 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x631816u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00631816u);
L_00631816: ;
    s3_instruction(c, 0x00631816u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00631816 MOV EAX,ESI */
    s3_instruction(c, 0x00631818u, 1u, 0x5eull, 0x0ull);
    {   /* 00631818 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00631819u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00631819 RET 0x4 */
}
void fn_0063181c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0063181cu, 5u, 0xa9cc62b8ull, 0x0ull);
    c->r[0] = 0xa9cc62u;  /* 0063181c MOV EAX,0xa9cc62 */
    s3_instruction(c, 0x00631821u, 5u, 0x42f372e8ull, 0x0ull);
    {   /* 00631821 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x631826u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00631826u);
    s3_instruction(c, 0x00631826u, 1u, 0x51ull, 0x0ull);
    {   /* 00631826 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631827u, 1u, 0x51ull, 0x0ull);
    {   /* 00631827 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631828u, 1u, 0x56ull, 0x0ull);
    {   /* 00631828 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631829u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00631829 MOV ESI,ECX */
    s3_instruction(c, 0x0063182bu, 1u, 0x57ull, 0x0ull);
    {   /* 0063182b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063182cu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0063182c MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0063182fu, 6u, 0xaf7ca006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf7ca0u));  /* 0063182f MOV dword ptr [ESI],0xaf7ca0 */
    s3_instruction(c, 0x00631835u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00631835 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631839u, 3u, 0x207e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x20u);  /* 00631839 LEA EDI,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x0063183cu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0063183c MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0063183fu, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 0063183f LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00631842u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00631842 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00631846u, 5u, 0x660e8ull, 0x0ull);
    {   /* 00631846 CALL 0x631eab */
        c->r[4] -= 4; wr32(c->r[4], 0x63184bu);
        recomp_call(c, 0x631eabu);
    }
    s3_verify_return(c, 0x0063184bu);
    s3_instruction(c, 0x0063184bu, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 0063184b LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0063184eu, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 0063184e MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x00631854u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00631854 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00631858u, 5u, 0xffdd0e01e8ull, 0x0ull);
    {   /* 00631858 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x63185du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0063185du);
    s3_instruction(c, 0x0063185du, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0063185d AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631861u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00631861 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00631864u, 6u, 0xaf7ca801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf7ca8u));  /* 00631864 MOV dword ptr [ECX],0xaf7ca8 */
    s3_instruction(c, 0x0063186au, 5u, 0x805e8ull, 0x0ull);
    {   /* 0063186a CALL 0x632074 */
        c->r[4] -= 4; wr32(c->r[4], 0x63186fu);
        recomp_call(c, 0x632074u);
    }
    s3_verify_return(c, 0x0063186fu);
    s3_instruction(c, 0x0063186fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0063186f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00631872u, 7u, 0xbec1f42583ull, 0x0ull);
    {   /* 00631872 AND dword ptr [0xbec1f4],0x0 */
        uint32_t ad_ = 0xbec1f4u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631879u, 1u, 0x5full, 0x0ull);
    {   /* 00631879 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0063187au, 1u, 0x5eull, 0x0ull);
    {   /* 0063187a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0063187bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0063187b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00631882u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00631882 LEAVE */
    s3_instruction(c, 0x00631883u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00631883 RET */
}
void fn_006318a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006318a8u, 1u, 0x56ull, 0x0ull);
    {   /* 006318a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006318a9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006318a9 MOV ESI,ECX */
    s3_instruction(c, 0x006318abu, 5u, 0x18e8ull, 0x0ull);
    {   /* 006318ab CALL 0x6318c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6318b0u);
        CALL_FN(006318c8);
    }
    s3_verify_return(c, 0x006318b0u);
    s3_instruction(c, 0x006318b0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 006318b0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006318b5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006318c2; }  /* 006318b5 JE 0x6318c2 */
    s3_instruction(c, 0x006318b7u, 1u, 0x56ull, 0x0ull);
    {   /* 006318b7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006318b8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006318b8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006318bdu, 5u, 0xffdd192be8ull, 0x0ull);
    {   /* 006318bd CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6318c2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006318c2u);
L_006318c2: ;
    s3_instruction(c, 0x006318c2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006318c2 MOV EAX,ESI */
    s3_instruction(c, 0x006318c4u, 1u, 0x5eull, 0x0ull);
    {   /* 006318c4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006318c5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006318c5 RET 0x4 */
}
void fn_006318c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006318c8u, 5u, 0xa9cc74b8ull, 0x0ull);
    c->r[0] = 0xa9cc74u;  /* 006318c8 MOV EAX,0xa9cc74 */
    s3_instruction(c, 0x006318cdu, 5u, 0x42f2c6e8ull, 0x0ull);
    {   /* 006318cd CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6318d2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006318d2u);
    s3_instruction(c, 0x006318d2u, 1u, 0x51ull, 0x0ull);
    {   /* 006318d2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006318d3u, 1u, 0x56ull, 0x0ull);
    {   /* 006318d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006318d4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006318d4 MOV ESI,ECX */
    s3_instruction(c, 0x006318d6u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 006318d6 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x006318d9u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006318d9 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006318ddu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 006318dd LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006318e0u, 5u, 0x5c6e8ull, 0x0ull);
    {   /* 006318e0 CALL 0x631eab */
        c->r[4] -= 4; wr32(c->r[4], 0x6318e5u);
        recomp_call(c, 0x631eabu);
    }
    s3_verify_return(c, 0x006318e5u);
    s3_instruction(c, 0x006318e5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006318e5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006318e8u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 006318e8 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x006318eeu, 1u, 0x5eull, 0x0ull);
    {   /* 006318ee POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006318efu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006318ef MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006318f6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006318f6 LEAVE */
    s3_instruction(c, 0x006318f7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006318f7 RET */
}
void fn_0063196b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0063196bu, 5u, 0xa9cc9cb8ull, 0x0ull);
    c->r[0] = 0xa9cc9cu;  /* 0063196b MOV EAX,0xa9cc9c */
    s3_instruction(c, 0x00631970u, 5u, 0x42f223e8ull, 0x0ull);
    {   /* 00631970 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x631975u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00631975u);
    s3_instruction(c, 0x00631975u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00631975 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00631978u, 1u, 0x53ull, 0x0ull);
    {   /* 00631978 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631979u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00631979 MOV EBX,ECX */
    s3_instruction(c, 0x0063197bu, 4u, 0xc7b83ull, 0x0ull);
    {   /* 0063197b CMP dword ptr [EBX + 0xc],0x0 */
        uint32_t ad_ = (c->r[3] + 0xcu);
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
    s3_instruction(c, 0x0063197fu, 1u, 0x56ull, 0x0ull);
    {   /* 0063197f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631980u, 1u, 0x57ull, 0x0ull);
    {   /* 00631980 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631981u, 6u, 0xea840full, 0x0ull);
    if (c->eflags_zf) { goto L_00631a71; }  /* 00631981 JE 0x631a71 */
    s3_instruction(c, 0x00631987u, 3u, 0x10738bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x10u));  /* 00631987 MOV ESI,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x0063198au, 3u, 0xe47d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffe4u);  /* 0063198a LEA EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0063198du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0063198d MOVSD */
    s3_instruction(c, 0x0063198eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0063198e MOVSD */
    s3_instruction(c, 0x0063198fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0063198f MOVSD */
    s3_instruction(c, 0x00631990u, 6u, 0xbebf98358bull, 0x0ull);
    c->r[6] = rd32(0xbebf98u);  /* 00631990 MOV ESI,dword ptr [0xbebf98] */
    s3_instruction(c, 0x00631996u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00631996 MOV ECX,ESI */
    s3_instruction(c, 0x00631998u, 5u, 0xffebf3a8e8ull, 0x0ull);
    {   /* 00631998 CALL 0x4f0d45 */
        c->r[4] -= 4; wr32(c->r[4], 0x63199du);
        recomp_call(c, 0x4f0d45u);
    }
    s3_verify_return(c, 0x0063199du);
    s3_instruction(c, 0x0063199du, 2u, 0xc085ull, 0x0ull);
    {   /* 0063199d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063199fu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006319be; }  /* 0063199f JE 0x6319be */
    s3_instruction(c, 0x006319a1u, 7u, 0x406849e47d81ull, 0x0ull);
    {   /* 006319a1 CMP dword ptr [EBP + -0x1c],0x406849 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 0x406849u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006319a8u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006319be; }  /* 006319a8 JE 0x6319be */
    s3_instruction(c, 0x006319aau, 5u, 0xd7262568ull, 0x0ull);
    {   /* 006319aa PUSH 0xd72625 */
        uint32_t v_ = 0xd72625u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006319afu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006319af MOV ECX,ESI */
    s3_instruction(c, 0x006319b1u, 5u, 0x32e695e8ull, 0x0ull);
    {   /* 006319b1 CALL 0x96004b */
        c->r[4] -= 4; wr32(c->r[4], 0x6319b6u);
        recomp_call(c, 0x96004bu);
    }
    s3_verify_return(c, 0x006319b6u);
    s3_instruction(c, 0x006319b6u, 2u, 0xc085ull, 0x0ull);
    {   /* 006319b6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006319b8u, 6u, 0x9f8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00631a5d; }  /* 006319b8 JLE 0x631a5d */
L_006319be: ;
    s3_instruction(c, 0x006319beu, 2u, 0xff33ull, 0x0ull);
    {   /* 006319be XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006319c0u, 6u, 0xbe79103d39ull, 0x0ull);
    {   /* 006319c0 CMP dword ptr [0xbe7910],EDI */
        uint32_t ad_ = 0xbe7910u;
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
    s3_instruction(c, 0x006319c6u, 6u, 0x91850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00631a5d; }  /* 006319c6 JNE 0x631a5d */
    s3_instruction(c, 0x006319ccu, 1u, 0x57ull, 0x0ull);
    {   /* 006319cc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006319cdu, 1u, 0x57ull, 0x0ull);
    {   /* 006319cd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006319ceu, 3u, 0xe475ffull, 0x0ull);
    {   /* 006319ce PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006319d1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006319d1 MOV ECX,ESI */
    s3_instruction(c, 0x006319d3u, 5u, 0x3355a2e8ull, 0x0ull);
    {   /* 006319d3 CALL 0x966f7a */
        c->r[4] -= 4; wr32(c->r[4], 0x6319d8u);
        recomp_call(c, 0x966f7au);
    }
    s3_verify_return(c, 0x006319d8u);
    s3_instruction(c, 0x006319d8u, 2u, 0xc085ull, 0x0ull);
    {   /* 006319d8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006319dau, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006319e4; }  /* 006319da JNE 0x6319e4 */
    s3_instruction(c, 0x006319dcu, 6u, 0x2b5cbe39ull, 0x0ull);
    {   /* 006319dc CMP dword ptr [ESI + 0x2b5c],EDI */
        uint32_t ad_ = (c->r[6] + 0x2b5cu);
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
    s3_instruction(c, 0x006319e2u, 2u, 0x7974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00631a5d; }  /* 006319e2 JE 0x631a5d */
L_006319e4: ;
    s3_instruction(c, 0x006319e4u, 3u, 0xec7d39ull, 0x0ull);
    {   /* 006319e4 CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x006319e7u, 2u, 0x5c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00631a45; }  /* 006319e7 JE 0x631a45 */
    s3_instruction(c, 0x006319e9u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 006319e9 MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006319ecu, 3u, 0x2c438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x2cu));  /* 006319ec MOV EAX,dword ptr [EBX + 0x2c] */
    s3_instruction(c, 0x006319efu, 3u, 0x1df66bull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x1du);  /* 006319ef IMUL ESI,ESI,0x1d */
    s3_instruction(c, 0x006319f2u, 4u, 0x19067c39ull, 0x0ull);
    {   /* 006319f2 CMP dword ptr [ESI + EAX*0x1 + 0x19],EDI */
        uint32_t ad_ = (c->r[6] + c->r[0] + 0x19u);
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
    s3_instruction(c, 0x006319f6u, 2u, 0x4d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00631a45; }  /* 006319f6 JNE 0x631a45 */
    s3_instruction(c, 0x006319f8u, 5u, 0xffe0600fe8ull, 0x0ull);
    {   /* 006319f8 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x6319fdu);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x006319fdu);
    s3_instruction(c, 0x006319fdu, 2u, 0xc085ull, 0x0ull);
    {   /* 006319fd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006319ffu, 2u, 0x4474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00631a45; }  /* 006319ff JE 0x631a45 */
    s3_instruction(c, 0x00631a01u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00631a01 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00631a06u, 7u, 0x2064b880ull, 0x0ull);
    {   /* 00631a06 CMP byte ptr [EAX + 0x2064],0x0 */
        uint32_t ad_ = (c->r[0] + 0x2064u);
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
    s3_instruction(c, 0x00631a0du, 2u, 0x3677ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00631a45; }  /* 00631a0d JA 0x631a45 */
    s3_instruction(c, 0x00631a0fu, 3u, 0x2c438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x2cu));  /* 00631a0f MOV EAX,dword ptr [EBX + 0x2c] */
    s3_instruction(c, 0x00631a12u, 4u, 0xc06448dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] + 0xcu);  /* 00631a12 LEA EAX,dword ptr [ESI + EAX*0x1 + 0xc] */
    s3_instruction(c, 0x00631a16u, 2u, 0xff6aull, 0x0ull);
    {   /* 00631a16 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631a18u, 1u, 0x50ull, 0x0ull);
    {   /* 00631a18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631a19u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00631a19 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00631a1cu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00631a1c MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00631a1fu, 5u, 0xffde2bf3e8ull, 0x0ull);
    {   /* 00631a1f CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x631a24u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00631a24u);
    s3_instruction(c, 0x00631a24u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00631a24 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00631a27u, 2u, 0x16aull, 0x0ull);
    {   /* 00631a27 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631a29u, 1u, 0x50ull, 0x0ull);
    {   /* 00631a29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631a2au, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00631a2a MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00631a2du, 5u, 0xffe05fdae8ull, 0x0ull);
    {   /* 00631a2d CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x631a32u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00631a32u);
    s3_instruction(c, 0x00631a32u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00631a32 MOV ECX,EAX */
    s3_instruction(c, 0x00631a34u, 5u, 0xffefa8dce8ull, 0x0ull);
    {   /* 00631a34 CALL 0x52c315 */
        c->r[4] -= 4; wr32(c->r[4], 0x631a39u);
        CALL_FN(0052c315);
    }
    s3_verify_return(c, 0x00631a39u);
    s3_instruction(c, 0x00631a39u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00631a39 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631a3du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00631a3d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00631a40u, 5u, 0xffdd489ae8ull, 0x0ull);
    {   /* 00631a40 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x631a45u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00631a45u);
L_00631a45: ;
    s3_instruction(c, 0x00631a45u, 3u, 0x44b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x4u);  /* 00631a45 LEA ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00631a48u, 3u, 0x187b89ull, 0x0ull);
    wr32((c->r[3] + 0x18u), (uint32_t)(c->r[7]));  /* 00631a48 MOV dword ptr [EBX + 0x18],EDI */
    s3_instruction(c, 0x00631a4bu, 3u, 0xc71ffull, 0x0ull);
    {   /* 00631a4b PUSH dword ptr [ECX + 0xc] */
        uint32_t v_ = rd32((c->r[1] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631a4eu, 5u, 0x50fe8ull, 0x0ull);
    {   /* 00631a4e CALL 0x631f62 */
        c->r[4] -= 4; wr32(c->r[4], 0x631a53u);
        CALL_FN(00631f62);
    }
    s3_verify_return(c, 0x00631a53u);
    s3_instruction(c, 0x00631a53u, 3u, 0x1c4b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x1cu);  /* 00631a53 LEA ECX,dword ptr [EBX + 0x1c] */
    s3_instruction(c, 0x00631a56u, 5u, 0xffdeb3bbe8ull, 0x0ull);
    {   /* 00631a56 CALL 0x41ce16 */
        c->r[4] -= 4; wr32(c->r[4], 0x631a5bu);
        recomp_call(c, 0x41ce16u);
    }
    s3_verify_return(c, 0x00631a5bu);
    s3_instruction(c, 0x00631a5bu, 2u, 0x14ebull, 0x0ull);
    goto L_00631a71;  /* 00631a5b JMP 0x631a71 */
L_00631a5d: ;
    s3_instruction(c, 0x00631a5du, 4u, 0x1e184383ull, 0x0ull);
    {   /* 00631a5d ADD dword ptr [EBX + 0x18],0x1e */
        uint32_t ad_ = (c->r[3] + 0x18u);
        uint32_t a_ = rd32(ad_), b_ = 0x1eu;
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
    s3_instruction(c, 0x00631a61u, 7u, 0xfa0187b81ull, 0x0ull);
    {   /* 00631a61 CMP dword ptr [EBX + 0x18],0xfa0 */
        uint32_t ad_ = (c->r[3] + 0x18u);
        uint32_t a_ = rd32(ad_), b_ = 0xfa0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631a68u, 2u, 0x77eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00631a71; }  /* 00631a68 JLE 0x631a71 */
    s3_instruction(c, 0x00631a6au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00631a6a MOV ECX,EBX */
    s3_instruction(c, 0x00631a6cu, 5u, 0xfe8ull, 0x0ull);
    {   /* 00631a6c CALL 0x631a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x631a71u);
        recomp_call(c, 0x631a80u);
    }
    s3_verify_return(c, 0x00631a71u);
L_00631a71: ;
    s3_instruction(c, 0x00631a71u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00631a71 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00631a74u, 1u, 0x5full, 0x0ull);
    {   /* 00631a74 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00631a75u, 1u, 0x5eull, 0x0ull);
    {   /* 00631a75 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00631a76u, 1u, 0x5bull, 0x0ull);
    {   /* 00631a76 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00631a77u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00631a77 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00631a7eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00631a7e LEAVE */
    s3_instruction(c, 0x00631a7fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00631a7f RET */
}
void fn_00631e85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00631e85u, 1u, 0x56ull, 0x0ull);
    {   /* 00631e85 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631e86u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00631e86 MOV ESI,ECX */
    s3_instruction(c, 0x00631e88u, 6u, 0xaf7ca806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf7ca8u));  /* 00631e88 MOV dword ptr [ESI],0xaf7ca8 */
    s3_instruction(c, 0x00631e8eu, 5u, 0x1e1e8ull, 0x0ull);
    {   /* 00631e8e CALL 0x632074 */
        c->r[4] -= 4; wr32(c->r[4], 0x631e93u);
        recomp_call(c, 0x632074u);
    }
    s3_verify_return(c, 0x00631e93u);
    s3_instruction(c, 0x00631e93u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00631e93 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631e98u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00631ea5; }  /* 00631e98 JE 0x631ea5 */
    s3_instruction(c, 0x00631e9au, 1u, 0x56ull, 0x0ull);
    {   /* 00631e9a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631e9bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00631e9b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00631ea0u, 5u, 0xffdd1348e8ull, 0x0ull);
    {   /* 00631ea0 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x631ea5u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00631ea5u);
L_00631ea5: ;
    s3_instruction(c, 0x00631ea5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00631ea5 MOV EAX,ESI */
    s3_instruction(c, 0x00631ea7u, 1u, 0x5eull, 0x0ull);
    {   /* 00631ea7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00631ea8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00631ea8 RET 0x4 */
}
void fn_00631f62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00631f62u, 1u, 0x56ull, 0x0ull);
    {   /* 00631f62 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631f63u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00631f63 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00631f67u, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 00631f67 LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x00631f6au, 2u, 0xdef7ull, 0x0ull);
    {   /* 00631f6a NEG ESI */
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
    s3_instruction(c, 0x00631f6cu, 2u, 0xf61bull, 0x0ull);
    {   /* 00631f6c SBB ESI,ESI */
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
    s3_instruction(c, 0x00631f6eu, 2u, 0xf023ull, 0x0ull);
    {   /* 00631f6e AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631f70u, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 00631f70 MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00631f73u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00631f73 MOV EAX,EDX */
    s3_instruction(c, 0x00631f75u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00631f75 NEG EAX */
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
    s3_instruction(c, 0x00631f77u, 1u, 0x57ull, 0x0ull);
    {   /* 00631f77 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631f78u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 00631f78 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x00631f7bu, 2u, 0xc01bull, 0x0ull);
    {   /* 00631f7b SBB EAX,EAX */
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
    s3_instruction(c, 0x00631f7du, 2u, 0xc785ull, 0x0ull);
    {   /* 00631f7d TEST EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631f7fu, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00631fcc; }  /* 00631f7f JNE 0x631fcc */
    s3_instruction(c, 0x00631f81u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00631f81 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00631f84u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00631f84 MOV EDX,EAX */
    s3_instruction(c, 0x00631f86u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00631f86 NEG EDX */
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
    s3_instruction(c, 0x00631f88u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00631f88 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00631f8bu, 2u, 0xd21bull, 0x0ull);
    {   /* 00631f8b SBB EDX,EDX */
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
    s3_instruction(c, 0x00631f8du, 2u, 0xd785ull, 0x0ull);
    {   /* 00631f8d TEST EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631f8fu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00631f9e; }  /* 00631f8f JNE 0x631f9e */
    s3_instruction(c, 0x00631f91u, 4u, 0x106183ull, 0x0ull);
    {   /* 00631f91 AND dword ptr [ECX + 0x10],0x0 */
        uint32_t ad_ = (c->r[1] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631f95u, 4u, 0xc6183ull, 0x0ull);
    {   /* 00631f95 AND dword ptr [ECX + 0xc],0x0 */
        uint32_t ad_ = (c->r[1] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631f99u, 5u, 0xc7e9ull, 0x0ull);
    goto L_00632065;  /* 00631f99 JMP 0x632065 */
L_00631f9e: ;
    s3_instruction(c, 0x00631f9eu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00631f9e MOV EDX,EAX */
    s3_instruction(c, 0x00631fa0u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00631fa0 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00631fa3u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00631fa3 NEG EDX */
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
    s3_instruction(c, 0x00631fa5u, 2u, 0xd21bull, 0x0ull);
    {   /* 00631fa5 SBB EDX,EDX */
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
    s3_instruction(c, 0x00631fa7u, 2u, 0xd023ull, 0x0ull);
    {   /* 00631fa7 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631fa9u, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 00631fa9 MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x00631facu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00631fac MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00631fafu, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 00631faf LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00631fb2u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00631fb2 NEG EAX */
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
    s3_instruction(c, 0x00631fb4u, 2u, 0xc01bull, 0x0ull);
    {   /* 00631fb4 SBB EAX,EAX */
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
    s3_instruction(c, 0x00631fb6u, 2u, 0xc223ull, 0x0ull);
    {   /* 00631fb6 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631fb8u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00631fb8 MOV EDX,EAX */
    s3_instruction(c, 0x00631fbau, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00631fba ADD EAX,-0x10 */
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
    s3_instruction(c, 0x00631fbdu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00631fbd NEG EDX */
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
    s3_instruction(c, 0x00631fbfu, 2u, 0xd21bull, 0x0ull);
    {   /* 00631fbf SBB EDX,EDX */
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
    s3_instruction(c, 0x00631fc1u, 2u, 0xd023ull, 0x0ull);
    {   /* 00631fc1 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631fc3u, 4u, 0x86283ull, 0x0ull);
    {   /* 00631fc3 AND dword ptr [EDX + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631fc7u, 5u, 0x99e9ull, 0x0ull);
    goto L_00632065;  /* 00631fc7 JMP 0x632065 */
L_00631fcc: ;
    s3_instruction(c, 0x00631fccu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00631fcc MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00631fcfu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00631fcf MOV EDI,EAX */
    s3_instruction(c, 0x00631fd1u, 2u, 0xdff7ull, 0x0ull);
    {   /* 00631fd1 NEG EDI */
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
    s3_instruction(c, 0x00631fd3u, 1u, 0x53ull, 0x0ull);
    {   /* 00631fd3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00631fd4u, 3u, 0x10588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x10u);  /* 00631fd4 LEA EBX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00631fd7u, 2u, 0xff1bull, 0x0ull);
    {   /* 00631fd7 SBB EDI,EDI */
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
    s3_instruction(c, 0x00631fd9u, 2u, 0xfb85ull, 0x0ull);
    {   /* 00631fd9 TEST EBX,EDI */
        uint32_t r_ = (c->r[3] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631fdbu, 1u, 0x5bull, 0x0ull);
    {   /* 00631fdb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00631fdcu, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00632009; }  /* 00631fdc JNE 0x632009 */
    s3_instruction(c, 0x00631fdeu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00631fde MOV EAX,EDX */
    s3_instruction(c, 0x00631fe0u, 3u, 0x10c283ull, 0x0ull);
    {   /* 00631fe0 ADD EDX,0x10 */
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
    s3_instruction(c, 0x00631fe3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00631fe3 NEG EAX */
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
    s3_instruction(c, 0x00631fe5u, 2u, 0xc01bull, 0x0ull);
    {   /* 00631fe5 SBB EAX,EAX */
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
    s3_instruction(c, 0x00631fe7u, 2u, 0xc223ull, 0x0ull);
    {   /* 00631fe7 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631fe9u, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 00631fe9 MOV dword ptr [ECX + 0x10],EAX */
    s3_instruction(c, 0x00631fecu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00631fec MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00631fefu, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 00631fef LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00631ff2u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00631ff2 NEG EAX */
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
    s3_instruction(c, 0x00631ff4u, 2u, 0xc01bull, 0x0ull);
    {   /* 00631ff4 SBB EAX,EAX */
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
    s3_instruction(c, 0x00631ff6u, 2u, 0xc223ull, 0x0ull);
    {   /* 00631ff6 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00631ff8u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00631ff8 MOV EDX,EAX */
    s3_instruction(c, 0x00631ffau, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00631ffa ADD EAX,-0x10 */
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
    s3_instruction(c, 0x00631ffdu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00631ffd NEG EDX */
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
    s3_instruction(c, 0x00631fffu, 2u, 0xd21bull, 0x0ull);
    {   /* 00631fff SBB EDX,EDX */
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
    s3_instruction(c, 0x00632001u, 2u, 0xd023ull, 0x0ull);
    {   /* 00632001 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00632003u, 4u, 0x46283ull, 0x0ull);
    {   /* 00632003 AND dword ptr [EDX + 0x4],0x0 */
        uint32_t ad_ = (c->r[2] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00632007u, 2u, 0x5cebull, 0x0ull);
    goto L_00632065;  /* 00632007 JMP 0x632065 */
L_00632009: ;
    s3_instruction(c, 0x00632009u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00632009 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0063200cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0063200c NEG EAX */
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
    s3_instruction(c, 0x0063200eu, 2u, 0xc01bull, 0x0ull);
    {   /* 0063200e SBB EAX,EAX */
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
    s3_instruction(c, 0x00632010u, 2u, 0xc723ull, 0x0ull);
    {   /* 00632010 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00632012u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 00632012 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x00632015u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00632015 NEG EDX */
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
    s3_instruction(c, 0x00632017u, 2u, 0xd21bull, 0x0ull);
    {   /* 00632017 SBB EDX,EDX */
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
    s3_instruction(c, 0x00632019u, 2u, 0xd723ull, 0x0ull);
    {   /* 00632019 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063201bu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0063201b MOV EDI,EAX */
    s3_instruction(c, 0x0063201du, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0063201d ADD EAX,-0x10 */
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
    s3_instruction(c, 0x00632020u, 2u, 0xdff7ull, 0x0ull);
    {   /* 00632020 NEG EDI */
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
    s3_instruction(c, 0x00632022u, 2u, 0xff1bull, 0x0ull);
    {   /* 00632022 SBB EDI,EDI */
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
    s3_instruction(c, 0x00632024u, 2u, 0xf823ull, 0x0ull);
    {   /* 00632024 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00632026u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00632026 MOV EAX,EDX */
    s3_instruction(c, 0x00632028u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 00632028 ADD EDX,-0x10 */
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
    s3_instruction(c, 0x0063202bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0063202b NEG EAX */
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
    s3_instruction(c, 0x0063202du, 2u, 0xc01bull, 0x0ull);
    {   /* 0063202d SBB EAX,EAX */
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
    s3_instruction(c, 0x0063202fu, 2u, 0xc223ull, 0x0ull);
    {   /* 0063202f AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00632031u, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 00632031 MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x00632034u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00632034 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00632037u, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 00632037 MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0063203au, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 0063203a LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0063203du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0063203d NEG EAX */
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
    s3_instruction(c, 0x0063203fu, 2u, 0xc01bull, 0x0ull);
    {   /* 0063203f SBB EAX,EAX */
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
    s3_instruction(c, 0x00632041u, 2u, 0xc723ull, 0x0ull);
    {   /* 00632041 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00632043u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 00632043 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x00632046u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00632046 NEG EDX */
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
    s3_instruction(c, 0x00632048u, 2u, 0xd21bull, 0x0ull);
    {   /* 00632048 SBB EDX,EDX */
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
    s3_instruction(c, 0x0063204au, 2u, 0xd723ull, 0x0ull);
    {   /* 0063204a AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063204cu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0063204c MOV EDI,EAX */
    s3_instruction(c, 0x0063204eu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0063204e ADD EAX,-0x10 */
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
    s3_instruction(c, 0x00632051u, 2u, 0xdff7ull, 0x0ull);
    {   /* 00632051 NEG EDI */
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
    s3_instruction(c, 0x00632053u, 2u, 0xff1bull, 0x0ull);
    {   /* 00632053 SBB EDI,EDI */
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
    s3_instruction(c, 0x00632055u, 2u, 0xf823ull, 0x0ull);
    {   /* 00632055 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00632057u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00632057 MOV EAX,EDX */
    s3_instruction(c, 0x00632059u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 00632059 ADD EDX,-0x10 */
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
    s3_instruction(c, 0x0063205cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0063205c NEG EAX */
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
    s3_instruction(c, 0x0063205eu, 2u, 0xc01bull, 0x0ull);
    {   /* 0063205e SBB EAX,EAX */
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
    s3_instruction(c, 0x00632060u, 2u, 0xc223ull, 0x0ull);
    {   /* 00632060 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00632062u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 00632062 MOV dword ptr [EAX + 0x8],EDI */
L_00632065: ;
    s3_instruction(c, 0x00632065u, 3u, 0x849ffull, 0x0ull);
    {   /* 00632065 DEC dword ptr [ECX + 0x8] */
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
    s3_instruction(c, 0x00632068u, 1u, 0x56ull, 0x0ull);
    {   /* 00632068 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00632069u, 5u, 0xffdd0cc0e8ull, 0x0ull);
    {   /* 00632069 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x63206eu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0063206eu);
    s3_instruction(c, 0x0063206eu, 1u, 0x59ull, 0x0ull);
    {   /* 0063206e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063206fu, 1u, 0x5full, 0x0ull);
    {   /* 0063206f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00632070u, 1u, 0x5eull, 0x0ull);
    {   /* 00632070 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00632071u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00632071 RET 0x4 */
}
void fn_00634dfa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00634dfau, 1u, 0x56ull, 0x0ull);
    {   /* 00634dfa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00634dfbu, 1u, 0x57ull, 0x0ull);
    {   /* 00634dfb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00634dfcu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00634dfc MOV EDI,ECX */
    s3_instruction(c, 0x00634dfeu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00634dfe LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00634e01u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00634e01 MOV ECX,ESI */
    s3_instruction(c, 0x00634e03u, 5u, 0xffdce35ee8ull, 0x0ull);
    {   /* 00634e03 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x634e08u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00634e08u);
    s3_instruction(c, 0x00634e08u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00634e08 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00634e0bu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00634e0b MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00634e0fu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00634e0f MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00634e11u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00634e11 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00634e14u, 3u, 0x44effull, 0x0ull);
    {   /* 00634e14 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00634e17u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00634e1c; }  /* 00634e17 JNE 0x634e1c */
    s3_instruction(c, 0x00634e19u, 3u, 0x2683ull, 0x0ull);
    {   /* 00634e19 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00634e1c: ;
    s3_instruction(c, 0x00634e1cu, 1u, 0x5full, 0x0ull);
    {   /* 00634e1c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00634e1du, 1u, 0x5eull, 0x0ull);
    {   /* 00634e1d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00634e1eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00634e1e RET 0x4 */
}
void fn_00634e4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00634e4fu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00634e4f TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00634e54u, 1u, 0x56ull, 0x0ull);
    {   /* 00634e54 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00634e55u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00634e55 MOV ESI,ECX */
    s3_instruction(c, 0x00634e57u, 6u, 0xaf7cb806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf7cb8u));  /* 00634e57 MOV dword ptr [ESI],0xaf7cb8 */
    s3_instruction(c, 0x00634e5du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00634e6b; }  /* 00634e5d JE 0x634e6b */
    s3_instruction(c, 0x00634e5fu, 6u, 0xbf68ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68ecu);  /* 00634e5f MOV ECX,dword ptr [0xbf68ec] */
    s3_instruction(c, 0x00634e65u, 1u, 0x56ull, 0x0ull);
    {   /* 00634e65 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00634e66u, 5u, 0xffffff8fe8ull, 0x0ull);
    {   /* 00634e66 CALL 0x634dfa */
        c->r[4] -= 4; wr32(c->r[4], 0x634e6bu);
        CALL_FN(00634dfa);
    }
    s3_verify_return(c, 0x00634e6bu);
L_00634e6b: ;
    s3_instruction(c, 0x00634e6bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00634e6b MOV EAX,ESI */
    s3_instruction(c, 0x00634e6du, 1u, 0x5eull, 0x0ull);
    {   /* 00634e6d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00634e6eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00634e6e RET 0x4 */
}
void fn_00634e71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00634e71u, 1u, 0x56ull, 0x0ull);
    {   /* 00634e71 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00634e72u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00634e72 MOV ESI,ECX */
    s3_instruction(c, 0x00634e74u, 5u, 0x19e8ull, 0x0ull);
    {   /* 00634e74 CALL 0x634e92 */
        c->r[4] -= 4; wr32(c->r[4], 0x634e79u);
        CALL_FN(00634e92);
    }
    s3_verify_return(c, 0x00634e79u);
    s3_instruction(c, 0x00634e79u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00634e79 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00634e7eu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00634e8c; }  /* 00634e7e JE 0x634e8c */
    s3_instruction(c, 0x00634e80u, 6u, 0xbf68ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68ecu);  /* 00634e80 MOV ECX,dword ptr [0xbf68ec] */
    s3_instruction(c, 0x00634e86u, 1u, 0x56ull, 0x0ull);
    {   /* 00634e86 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00634e87u, 5u, 0xffffff6ee8ull, 0x0ull);
    {   /* 00634e87 CALL 0x634dfa */
        c->r[4] -= 4; wr32(c->r[4], 0x634e8cu);
        CALL_FN(00634dfa);
    }
    s3_verify_return(c, 0x00634e8cu);
L_00634e8c: ;
    s3_instruction(c, 0x00634e8cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00634e8c MOV EAX,ESI */
    s3_instruction(c, 0x00634e8eu, 1u, 0x5eull, 0x0ull);
    {   /* 00634e8e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00634e8fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00634e8f RET 0x4 */
}
void fn_00634e92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00634e92u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00634e92 MOV EAX,ECX */
    s3_instruction(c, 0x00634e94u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00634e94 NEG EAX */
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
    s3_instruction(c, 0x00634e96u, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 00634e96 LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x00634e99u, 2u, 0xc01bull, 0x0ull);
    {   /* 00634e99 SBB EAX,EAX */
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
    s3_instruction(c, 0x00634e9bu, 2u, 0xc223ull, 0x0ull);
    {   /* 00634e9b AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00634e9du, 6u, 0xaf7cb800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf7cb8u));  /* 00634e9d MOV dword ptr [EAX],0xaf7cb8 */
    s3_instruction(c, 0x00634ea3u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 00634ea3 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x00634ea9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00634ea9 RET */
}
void fn_00634efb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00634efbu, 3u, 0xce983ull, 0x0ull);
    {   /* 00634efb SUB ECX,0xc */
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
    s3_instruction(c, 0x00634efeu, 5u, 0xffffff6ee9ull, 0x0ull);
    TAIL_FN(00634e71); return;  /* 00634efe JMP 0x634e71 */
}
void fn_00634fe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00634fe4u, 1u, 0x56ull, 0x0ull);
    {   /* 00634fe4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00634fe5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00634fe5 MOV ESI,ECX */
    s3_instruction(c, 0x00634fe7u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00634fe7 CALL 0x635004 */
        c->r[4] -= 4; wr32(c->r[4], 0x634fecu);
        CALL_FN(00635004);
    }
    s3_verify_return(c, 0x00634fecu);
    s3_instruction(c, 0x00634fecu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00634fec TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00634ff1u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00634ffe; }  /* 00634ff1 JE 0x634ffe */
    s3_instruction(c, 0x00634ff3u, 1u, 0x56ull, 0x0ull);
    {   /* 00634ff3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00634ff4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00634ff4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00634ff9u, 5u, 0xffdce1efe8ull, 0x0ull);
    {   /* 00634ff9 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x634ffeu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00634ffeu);
L_00634ffe: ;
    s3_instruction(c, 0x00634ffeu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00634ffe MOV EAX,ESI */
    s3_instruction(c, 0x00635000u, 1u, 0x5eull, 0x0ull);
    {   /* 00635000 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00635001u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00635001 RET 0x4 */
}
void fn_00635004(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00635004u, 5u, 0xa9cd96b8ull, 0x0ull);
    c->r[0] = 0xa9cd96u;  /* 00635004 MOV EAX,0xa9cd96 */
    s3_instruction(c, 0x00635009u, 5u, 0x42bb8ae8ull, 0x0ull);
    {   /* 00635009 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x63500eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0063500eu);
    s3_instruction(c, 0x0063500eu, 1u, 0x51ull, 0x0ull);
    {   /* 0063500e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063500fu, 1u, 0x56ull, 0x0ull);
    {   /* 0063500f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00635010u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00635010 MOV ESI,ECX */
    s3_instruction(c, 0x00635012u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00635012 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00635015u, 6u, 0xaf7ce006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf7ce0u));  /* 00635015 MOV dword ptr [ESI],0xaf7ce0 */
    s3_instruction(c, 0x0063501bu, 4u, 0x286683ull, 0x0ull);
    {   /* 0063501b AND dword ptr [ESI + 0x28],0x0 */
        uint32_t ad_ = (c->r[6] + 0x28u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063501fu, 3u, 0x344e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x34u);  /* 0063501f LEA ECX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x00635022u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 00635022 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00635029u, 5u, 0x9b5e8ull, 0x0ull);
    {   /* 00635029 CALL 0x6359e3 */
        c->r[4] -= 4; wr32(c->r[4], 0x63502eu);
        CALL_FN(006359e3);
    }
    s3_verify_return(c, 0x0063502eu);
    s3_instruction(c, 0x0063502eu, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 0063502e LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00635031u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00635031 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00635035u, 5u, 0xffdd12a5e8ull, 0x0ull);
    {   /* 00635035 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x63503au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0063503au);
    s3_instruction(c, 0x0063503au, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 0063503a LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0063503du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0063503d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00635041u, 5u, 0xffdd1299e8ull, 0x0ull);
    {   /* 00635041 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x635046u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00635046u);
    s3_instruction(c, 0x00635046u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00635046 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063504au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0063504a MOV ECX,ESI */
    s3_instruction(c, 0x0063504cu, 6u, 0xaf0cc806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0cc8u));  /* 0063504c MOV dword ptr [ESI],0xaf0cc8 */
    s3_instruction(c, 0x00635052u, 5u, 0xffdf75c1e8ull, 0x0ull);
    {   /* 00635052 CALL 0x42c618 */
        c->r[4] -= 4; wr32(c->r[4], 0x635057u);
        recomp_call(c, 0x42c618u);
    }
    s3_verify_return(c, 0x00635057u);
    s3_instruction(c, 0x00635057u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00635057 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0063505au, 7u, 0xbedabc2583ull, 0x0ull);
    {   /* 0063505a AND dword ptr [0xbedabc],0x0 */
        uint32_t ad_ = 0xbedabcu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00635061u, 1u, 0x5eull, 0x0ull);
    {   /* 00635061 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00635062u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00635062 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00635069u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00635069 LEAVE */
    s3_instruction(c, 0x0063506au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0063506a RET */
}
void fn_00635888(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00635888u, 1u, 0x56ull, 0x0ull);
    {   /* 00635888 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00635889u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00635889 MOV ESI,ECX */
    s3_instruction(c, 0x0063588bu, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 0063588b MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0063588fu, 5u, 0xffdf6c11e8ull, 0x0ull);
    {   /* 0063588f CALL 0x42c4a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x635894u);
        recomp_call(c, 0x42c4a5u);
    }
    s3_verify_return(c, 0x00635894u);
L_00635894: ;
    s3_instruction(c, 0x00635894u, 4u, 0x287e83ull, 0x0ull);
    {   /* 00635894 CMP dword ptr [ESI + 0x28],0x0 */
        uint32_t ad_ = (c->r[6] + 0x28u);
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
    s3_instruction(c, 0x00635898u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006358a4; }  /* 00635898 JE 0x6358a4 */
    s3_instruction(c, 0x0063589au, 2u, 0x646aull, 0x0ull);
    {   /* 0063589a PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063589cu, 6u, 0xbf02f415ffull, 0x0ull);
    {   /* 0063589c CALL dword ptr [0xbf02f4] */
        uint32_t t_ = rd32(0xbf02f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x6358a2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006358a2u);
    s3_instruction(c, 0x006358a2u, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00635894;  /* 006358a2 JMP 0x635894 */
L_006358a4: ;
    s3_instruction(c, 0x006358a4u, 2u, 0xc033ull, 0x0ull);
    {   /* 006358a4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006358a6u, 1u, 0x5eull, 0x0ull);
    {   /* 006358a6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006358a7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006358a7 RET 0x8 */
}
void fn_006359e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006359e3u, 1u, 0x57ull, 0x0ull);
    {   /* 006359e3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006359e4u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006359e4 MOV EDI,ECX */
    s3_instruction(c, 0x006359e6u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006359e6 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006359e8u, 2u, 0xc085ull, 0x0ull);
    {   /* 006359e8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006359eau, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00635a1d; }  /* 006359ea JE 0x635a1d */
    s3_instruction(c, 0x006359ecu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 006359ec MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x006359efu, 1u, 0x53ull, 0x0ull);
    {   /* 006359ef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006359f0u, 1u, 0x56ull, 0x0ull);
    {   /* 006359f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006359f1u, 3u, 0xc81c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[1] * 8u);  /* 006359f1 LEA EBX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x006359f4u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006359f4 MOV ESI,EAX */
L_006359f6: ;
    s3_instruction(c, 0x006359f6u, 2u, 0xf33bull, 0x0ull);
    {   /* 006359f6 CMP ESI,EBX */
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
    s3_instruction(c, 0x006359f8u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00635a08; }  /* 006359f8 JAE 0x635a08 */
    s3_instruction(c, 0x006359fau, 2u, 0x6aull, 0x0ull);
    {   /* 006359fa PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006359fcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006359fc MOV ECX,ESI */
    s3_instruction(c, 0x006359feu, 5u, 0xd44e8ull, 0x0ull);
    {   /* 006359fe CALL 0x636747 */
        c->r[4] -= 4; wr32(c->r[4], 0x635a03u);
        CALL_FN(00636747);
    }
    s3_verify_return(c, 0x00635a03u);
    s3_instruction(c, 0x00635a03u, 3u, 0x8c683ull, 0x0ull);
    {   /* 00635a03 ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    s3_instruction(c, 0x00635a06u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006359f6;  /* 00635a06 JMP 0x6359f6 */
L_00635a08: ;
    s3_instruction(c, 0x00635a08u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00635a08 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00635a0au, 3u, 0x4e883ull, 0x0ull);
    {   /* 00635a0a SUB EAX,0x4 */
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
    s3_instruction(c, 0x00635a0du, 1u, 0x50ull, 0x0ull);
    {   /* 00635a0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00635a0eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00635a0e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00635a13u, 5u, 0xffdcd7d5e8ull, 0x0ull);
    {   /* 00635a13 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x635a18u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00635a18u);
    s3_instruction(c, 0x00635a18u, 3u, 0x2783ull, 0x0ull);
    {   /* 00635a18 AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00635a1bu, 1u, 0x5eull, 0x0ull);
    {   /* 00635a1b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00635a1cu, 1u, 0x5bull, 0x0ull);
    {   /* 00635a1c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00635a1d: ;
    s3_instruction(c, 0x00635a1du, 1u, 0x5full, 0x0ull);
    {   /* 00635a1d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00635a1eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00635a1e RET */
}
void fn_00636747(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00636747u, 1u, 0x56ull, 0x0ull);
    {   /* 00636747 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00636748u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00636748 MOV ESI,ECX */
    s3_instruction(c, 0x0063674au, 4u, 0x47e83ull, 0x0ull);
    {   /* 0063674a CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x0063674eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063675b; }  /* 0063674e JE 0x63675b */
    s3_instruction(c, 0x00636750u, 2u, 0x6aull, 0x0ull);
    {   /* 00636750 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00636752u, 5u, 0xfffff25de8ull, 0x0ull);
    {   /* 00636752 CALL 0x6359b4 */
        c->r[4] -= 4; wr32(c->r[4], 0x636757u);
        recomp_call(c, 0x6359b4u);
    }
    s3_verify_return(c, 0x00636757u);
    s3_instruction(c, 0x00636757u, 4u, 0x46683ull, 0x0ull);
    {   /* 00636757 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0063675b: ;
    s3_instruction(c, 0x0063675bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0063675b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00636760u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063676d; }  /* 00636760 JE 0x63676d */
    s3_instruction(c, 0x00636762u, 1u, 0x56ull, 0x0ull);
    {   /* 00636762 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00636763u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00636763 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00636768u, 5u, 0xffdcca80e8ull, 0x0ull);
    {   /* 00636768 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x63676du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0063676du);
L_0063676d: ;
    s3_instruction(c, 0x0063676du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0063676d MOV EAX,ESI */
    s3_instruction(c, 0x0063676fu, 1u, 0x5eull, 0x0ull);
    {   /* 0063676f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00636770u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00636770 RET 0x4 */
}
