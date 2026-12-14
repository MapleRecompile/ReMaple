#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00420a29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420a29u, 5u, 0xa77caeb8ull, 0x0ull);
    c->r[0] = 0xa77caeu;  /* 00420a29 MOV EAX,0xa77cae */
    s3_instruction(c, 0x00420a2eu, 5u, 0x640165e8ull, 0x0ull);
    {   /* 00420a2e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x420a33u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00420a33u);
    s3_instruction(c, 0x00420a33u, 1u, 0x51ull, 0x0ull);
    {   /* 00420a33 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420a34u, 6u, 0xbf6ab40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6ab4u);  /* 00420a34 MOV ECX,dword ptr [0xbf6ab4] */
    s3_instruction(c, 0x00420a3au, 5u, 0x1abce8ull, 0x0ull);
    {   /* 00420a3a CALL 0x4224fb */
        c->r[4] -= 4; wr32(c->r[4], 0x420a3fu);
        CALL_FN(004224fb);
    }
    s3_verify_return(c, 0x00420a3fu);
    s3_instruction(c, 0x00420a3fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00420a3f MOV ECX,EAX */
    s3_instruction(c, 0x00420a41u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00420a41 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00420a44u, 2u, 0xc033ull, 0x0ull);
    {   /* 00420a44 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420a46u, 2u, 0xc83bull, 0x0ull);
    {   /* 00420a46 CMP ECX,EAX */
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
    s3_instruction(c, 0x00420a48u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00420a48 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00420a4bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00420a52; }  /* 00420a4b JE 0x420a52 */
    s3_instruction(c, 0x00420a4du, 5u, 0x8a4e8ull, 0x0ull);
    {   /* 00420a4d CALL 0x4212f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x420a52u);
        CALL_FN(004212f6);
    }
    s3_verify_return(c, 0x00420a52u);
L_00420a52: ;
    s3_instruction(c, 0x00420a52u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00420a52 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00420a55u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00420a55 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00420a5cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00420a5c LEAVE */
    s3_instruction(c, 0x00420a5du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420a5d RET */
}
void fn_00420fa5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00420fa5u, 5u, 0xa77db2b8ull, 0x0ull);
    c->r[0] = 0xa77db2u;  /* 00420fa5 MOV EAX,0xa77db2 */
    s3_instruction(c, 0x00420faau, 5u, 0x63fbe9e8ull, 0x0ull);
    {   /* 00420faa CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x420fafu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00420fafu);
    s3_instruction(c, 0x00420fafu, 1u, 0x51ull, 0x0ull);
    {   /* 00420faf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00420fb0u, 6u, 0xbf6a800d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a80u);  /* 00420fb0 MOV ECX,dword ptr [0xbf6a80] */
    s3_instruction(c, 0x00420fb6u, 5u, 0x195de8ull, 0x0ull);
    {   /* 00420fb6 CALL 0x422918 */
        c->r[4] -= 4; wr32(c->r[4], 0x420fbbu);
        CALL_FN(00422918);
    }
    s3_verify_return(c, 0x00420fbbu);
    s3_instruction(c, 0x00420fbbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00420fbb MOV ECX,EAX */
    s3_instruction(c, 0x00420fbdu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00420fbd MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00420fc0u, 2u, 0xc033ull, 0x0ull);
    {   /* 00420fc0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00420fc2u, 2u, 0xc83bull, 0x0ull);
    {   /* 00420fc2 CMP ECX,EAX */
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
    s3_instruction(c, 0x00420fc4u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00420fc4 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00420fc7u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00420fce; }  /* 00420fc7 JE 0x420fce */
    s3_instruction(c, 0x00420fc9u, 5u, 0x76ce8ull, 0x0ull);
    {   /* 00420fc9 CALL 0x42173a */
        c->r[4] -= 4; wr32(c->r[4], 0x420fceu);
        CALL_FN(0042173a);
    }
    s3_verify_return(c, 0x00420fceu);
L_00420fce: ;
    s3_instruction(c, 0x00420fceu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00420fce MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00420fd1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00420fd1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00420fd8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00420fd8 LEAVE */
    s3_instruction(c, 0x00420fd9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00420fd9 RET */
}
void fn_00421011(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00421011u, 5u, 0xa77dc6b8ull, 0x0ull);
    c->r[0] = 0xa77dc6u;  /* 00421011 MOV EAX,0xa77dc6 */
    s3_instruction(c, 0x00421016u, 5u, 0x63fb7de8ull, 0x0ull);
    {   /* 00421016 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x42101bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0042101bu);
    s3_instruction(c, 0x0042101bu, 1u, 0x51ull, 0x0ull);
    {   /* 0042101b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042101cu, 6u, 0xbf6a7c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a7cu);  /* 0042101c MOV ECX,dword ptr [0xbf6a7c] */
    s3_instruction(c, 0x00421022u, 5u, 0x1942e8ull, 0x0ull);
    {   /* 00421022 CALL 0x422969 */
        c->r[4] -= 4; wr32(c->r[4], 0x421027u);
        CALL_FN(00422969);
    }
    s3_verify_return(c, 0x00421027u);
    s3_instruction(c, 0x00421027u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00421027 MOV ECX,EAX */
    s3_instruction(c, 0x00421029u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00421029 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0042102cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0042102c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042102eu, 2u, 0xc83bull, 0x0ull);
    {   /* 0042102e CMP ECX,EAX */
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
    s3_instruction(c, 0x00421030u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00421030 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00421033u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0042103a; }  /* 00421033 JE 0x42103a */
    s3_instruction(c, 0x00421035u, 5u, 0x754e8ull, 0x0ull);
    {   /* 00421035 CALL 0x42178e */
        c->r[4] -= 4; wr32(c->r[4], 0x42103au);
        CALL_FN(0042178e);
    }
    s3_verify_return(c, 0x0042103au);
L_0042103a: ;
    s3_instruction(c, 0x0042103au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0042103a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042103du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0042103d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00421044u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00421044 LEAVE */
    s3_instruction(c, 0x00421045u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00421045 RET */
}
void fn_004212f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004212f6u, 1u, 0x56ull, 0x0ull);
    {   /* 004212f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004212f7u, 2u, 0xc6aull, 0x0ull);
    {   /* 004212f7 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004212f9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004212f9 MOV ESI,ECX */
    s3_instruction(c, 0x004212fbu, 2u, 0x6aull, 0x0ull);
    {   /* 004212fb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004212fdu, 1u, 0x56ull, 0x0ull);
    {   /* 004212fd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004212feu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 004212fe MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00421304u, 5u, 0x63fd37e8ull, 0x0ull);
    {   /* 00421304 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x421309u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00421309u);
    s3_instruction(c, 0x00421309u, 7u, 0xaf096c0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf096cu));  /* 00421309 MOV dword ptr [ESI + 0xc],0xaf096c */
    s3_instruction(c, 0x00421310u, 4u, 0x146683ull, 0x0ull);
    {   /* 00421310 AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421314u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00421314 ADD ESP,0xc */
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
    s3_instruction(c, 0x00421317u, 6u, 0xaf096806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0968u));  /* 00421317 MOV dword ptr [ESI],0xaf0968 */
    s3_instruction(c, 0x0042131du, 7u, 0xaf09640c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf0964u));  /* 0042131d MOV dword ptr [ESI + 0xc],0xaf0964 */
    s3_instruction(c, 0x00421324u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00421324 MOV EAX,ESI */
    s3_instruction(c, 0x00421326u, 1u, 0x5eull, 0x0ull);
    {   /* 00421326 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00421327u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00421327 RET */
}
void fn_0042173a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042173au, 1u, 0x56ull, 0x0ull);
    {   /* 0042173a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042173bu, 2u, 0xc6aull, 0x0ull);
    {   /* 0042173b PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042173du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0042173d MOV ESI,ECX */
    s3_instruction(c, 0x0042173fu, 2u, 0x6aull, 0x0ull);
    {   /* 0042173f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421741u, 1u, 0x56ull, 0x0ull);
    {   /* 00421741 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421742u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00421742 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00421748u, 5u, 0x63f8f3e8ull, 0x0ull);
    {   /* 00421748 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x42174du);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0042174du);
    s3_instruction(c, 0x0042174du, 7u, 0xaf0a080c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf0a08u));  /* 0042174d MOV dword ptr [ESI + 0xc],0xaf0a08 */
    s3_instruction(c, 0x00421754u, 4u, 0x146683ull, 0x0ull);
    {   /* 00421754 AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00421758u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00421758 ADD ESP,0xc */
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
    s3_instruction(c, 0x0042175bu, 6u, 0xaf0a0406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0a04u));  /* 0042175b MOV dword ptr [ESI],0xaf0a04 */
    s3_instruction(c, 0x00421761u, 7u, 0xaf0a000c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf0a00u));  /* 00421761 MOV dword ptr [ESI + 0xc],0xaf0a00 */
    s3_instruction(c, 0x00421768u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00421768 MOV EAX,ESI */
    s3_instruction(c, 0x0042176au, 1u, 0x5eull, 0x0ull);
    {   /* 0042176a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0042176bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042176b RET */
}
void fn_0042178e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0042178eu, 1u, 0x56ull, 0x0ull);
    {   /* 0042178e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0042178fu, 2u, 0xc6aull, 0x0ull);
    {   /* 0042178f PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421791u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00421791 MOV ESI,ECX */
    s3_instruction(c, 0x00421793u, 2u, 0x6aull, 0x0ull);
    {   /* 00421793 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421795u, 1u, 0x56ull, 0x0ull);
    {   /* 00421795 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00421796u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00421796 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0042179cu, 5u, 0x63f89fe8ull, 0x0ull);
    {   /* 0042179c CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x4217a1u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x004217a1u);
    s3_instruction(c, 0x004217a1u, 7u, 0xaf0a140c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf0a14u));  /* 004217a1 MOV dword ptr [ESI + 0xc],0xaf0a14 */
    s3_instruction(c, 0x004217a8u, 4u, 0x146683ull, 0x0ull);
    {   /* 004217a8 AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004217acu, 3u, 0xcc483ull, 0x0ull);
    {   /* 004217ac ADD ESP,0xc */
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
    s3_instruction(c, 0x004217afu, 6u, 0xaf0a1006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0a10u));  /* 004217af MOV dword ptr [ESI],0xaf0a10 */
    s3_instruction(c, 0x004217b5u, 7u, 0xaf0a0c0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf0a0cu));  /* 004217b5 MOV dword ptr [ESI + 0xc],0xaf0a0c */
    s3_instruction(c, 0x004217bcu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004217bc MOV EAX,ESI */
    s3_instruction(c, 0x004217beu, 1u, 0x5eull, 0x0ull);
    {   /* 004217be POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004217bfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004217bf RET */
}
void fn_004224fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004224fbu, 5u, 0xa781c0b8ull, 0x0ull);
    c->r[0] = 0xa781c0u;  /* 004224fb MOV EAX,0xa781c0 */
    s3_instruction(c, 0x00422500u, 5u, 0x63e693e8ull, 0x0ull);
    {   /* 00422500 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x422505u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00422505u);
    s3_instruction(c, 0x00422505u, 1u, 0x51ull, 0x0ull);
    {   /* 00422505 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422506u, 1u, 0x56ull, 0x0ull);
    {   /* 00422506 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422507u, 1u, 0x57ull, 0x0ull);
    {   /* 00422507 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422508u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00422508 MOV EDI,ECX */
    s3_instruction(c, 0x0042250au, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0042250a LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0042250du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0042250d MOV ECX,ESI */
    s3_instruction(c, 0x0042250fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0042250f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00422512u, 5u, 0xfffe0c4fe8ull, 0x0ull);
    {   /* 00422512 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x422517u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00422517u);
    s3_instruction(c, 0x00422517u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00422517 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0042251bu, 3u, 0x14c783ull, 0x0ull);
    {   /* 0042251b ADD EDI,0x14 */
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
    s3_instruction(c, 0x0042251eu, 3u, 0x3f83ull, 0x0ull);
    {   /* 0042251e CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x00422521u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00422530; }  /* 00422521 JNE 0x422530 */
    s3_instruction(c, 0x00422523u, 2u, 0x106aull, 0x0ull);
    {   /* 00422523 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422525u, 2u, 0x186aull, 0x0ull);
    {   /* 00422525 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422527u, 5u, 0xfffe0c6ae8ull, 0x0ull);
    {   /* 00422527 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x42252cu);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x0042252cu);
    s3_instruction(c, 0x0042252cu, 1u, 0x59ull, 0x0ull);
    {   /* 0042252c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0042252du, 1u, 0x59ull, 0x0ull);
    {   /* 0042252d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0042252eu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0042252e MOV dword ptr [EDI],EAX */
L_00422530: ;
    s3_instruction(c, 0x00422530u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00422530 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00422532u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00422532 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00422534u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 00422534 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x00422536u, 3u, 0x44effull, 0x0ull);
    {   /* 00422536 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00422539u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0042253e; }  /* 00422539 JNE 0x42253e */
    s3_instruction(c, 0x0042253bu, 3u, 0x2683ull, 0x0ull);
    {   /* 0042253b AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0042253e: ;
    s3_instruction(c, 0x0042253eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0042253e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00422541u, 1u, 0x5full, 0x0ull);
    {   /* 00422541 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00422542u, 1u, 0x5eull, 0x0ull);
    {   /* 00422542 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00422543u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00422543 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0042254au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0042254a LEAVE */
    s3_instruction(c, 0x0042254bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0042254b RET */
}
void fn_00422918(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00422918u, 5u, 0xa782c4b8ull, 0x0ull);
    c->r[0] = 0xa782c4u;  /* 00422918 MOV EAX,0xa782c4 */
    s3_instruction(c, 0x0042291du, 5u, 0x63e276e8ull, 0x0ull);
    {   /* 0042291d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x422922u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00422922u);
    s3_instruction(c, 0x00422922u, 1u, 0x51ull, 0x0ull);
    {   /* 00422922 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422923u, 1u, 0x56ull, 0x0ull);
    {   /* 00422923 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422924u, 1u, 0x57ull, 0x0ull);
    {   /* 00422924 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422925u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00422925 MOV EDI,ECX */
    s3_instruction(c, 0x00422927u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00422927 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0042292au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0042292a MOV ECX,ESI */
    s3_instruction(c, 0x0042292cu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0042292c MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0042292fu, 5u, 0xfffe0832e8ull, 0x0ull);
    {   /* 0042292f CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x422934u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00422934u);
    s3_instruction(c, 0x00422934u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00422934 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00422938u, 3u, 0x14c783ull, 0x0ull);
    {   /* 00422938 ADD EDI,0x14 */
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
    s3_instruction(c, 0x0042293bu, 3u, 0x3f83ull, 0x0ull);
    {   /* 0042293b CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x0042293eu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0042294d; }  /* 0042293e JNE 0x42294d */
    s3_instruction(c, 0x00422940u, 2u, 0x106aull, 0x0ull);
    {   /* 00422940 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422942u, 2u, 0x186aull, 0x0ull);
    {   /* 00422942 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422944u, 5u, 0xfffe084de8ull, 0x0ull);
    {   /* 00422944 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x422949u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x00422949u);
    s3_instruction(c, 0x00422949u, 1u, 0x59ull, 0x0ull);
    {   /* 00422949 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0042294au, 1u, 0x59ull, 0x0ull);
    {   /* 0042294a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0042294bu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0042294b MOV dword ptr [EDI],EAX */
L_0042294d: ;
    s3_instruction(c, 0x0042294du, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0042294d MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0042294fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0042294f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00422951u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 00422951 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x00422953u, 3u, 0x44effull, 0x0ull);
    {   /* 00422953 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00422956u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0042295b; }  /* 00422956 JNE 0x42295b */
    s3_instruction(c, 0x00422958u, 3u, 0x2683ull, 0x0ull);
    {   /* 00422958 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0042295b: ;
    s3_instruction(c, 0x0042295bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0042295b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0042295eu, 1u, 0x5full, 0x0ull);
    {   /* 0042295e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0042295fu, 1u, 0x5eull, 0x0ull);
    {   /* 0042295f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00422960u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00422960 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00422967u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00422967 LEAVE */
    s3_instruction(c, 0x00422968u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00422968 RET */
}
void fn_00422969(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00422969u, 5u, 0xa782d8b8ull, 0x0ull);
    c->r[0] = 0xa782d8u;  /* 00422969 MOV EAX,0xa782d8 */
    s3_instruction(c, 0x0042296eu, 5u, 0x63e225e8ull, 0x0ull);
    {   /* 0042296e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x422973u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00422973u);
    s3_instruction(c, 0x00422973u, 1u, 0x51ull, 0x0ull);
    {   /* 00422973 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422974u, 1u, 0x56ull, 0x0ull);
    {   /* 00422974 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422975u, 1u, 0x57ull, 0x0ull);
    {   /* 00422975 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422976u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00422976 MOV EDI,ECX */
    s3_instruction(c, 0x00422978u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00422978 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0042297bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0042297b MOV ECX,ESI */
    s3_instruction(c, 0x0042297du, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0042297d MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00422980u, 5u, 0xfffe07e1e8ull, 0x0ull);
    {   /* 00422980 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x422985u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00422985u);
    s3_instruction(c, 0x00422985u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00422985 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00422989u, 3u, 0x14c783ull, 0x0ull);
    {   /* 00422989 ADD EDI,0x14 */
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
    s3_instruction(c, 0x0042298cu, 3u, 0x3f83ull, 0x0ull);
    {   /* 0042298c CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x0042298fu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0042299e; }  /* 0042298f JNE 0x42299e */
    s3_instruction(c, 0x00422991u, 2u, 0x106aull, 0x0ull);
    {   /* 00422991 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422993u, 2u, 0x186aull, 0x0ull);
    {   /* 00422993 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00422995u, 5u, 0xfffe07fce8ull, 0x0ull);
    {   /* 00422995 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x42299au);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x0042299au);
    s3_instruction(c, 0x0042299au, 1u, 0x59ull, 0x0ull);
    {   /* 0042299a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0042299bu, 1u, 0x59ull, 0x0ull);
    {   /* 0042299b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0042299cu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0042299c MOV dword ptr [EDI],EAX */
L_0042299e: ;
    s3_instruction(c, 0x0042299eu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0042299e MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004229a0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004229a0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004229a2u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 004229a2 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x004229a4u, 3u, 0x44effull, 0x0ull);
    {   /* 004229a4 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x004229a7u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004229ac; }  /* 004229a7 JNE 0x4229ac */
    s3_instruction(c, 0x004229a9u, 3u, 0x2683ull, 0x0ull);
    {   /* 004229a9 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004229ac: ;
    s3_instruction(c, 0x004229acu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004229ac MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004229afu, 1u, 0x5full, 0x0ull);
    {   /* 004229af POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004229b0u, 1u, 0x5eull, 0x0ull);
    {   /* 004229b0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004229b1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004229b1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004229b8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004229b8 LEAVE */
    s3_instruction(c, 0x004229b9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004229b9 RET */
}
