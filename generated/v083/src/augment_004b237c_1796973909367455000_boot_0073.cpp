#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00730025(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00730025u, 2u, 0xffcdull, 0x0ull);
    recomp_int(c, 0xffu);  /* 00730025 INT 0xff */
    s3_instruction(c, 0x00730027u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00730027 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073002bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0073002b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0073002eu, 5u, 0xffcd62ace8ull, 0x0ull);
    {   /* 0073002e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x730033u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00730033u);
    s3_instruction(c, 0x00730033u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00730033 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00730036u, 3u, 0xa8658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffa8u);  /* 00730036 LEA ESP,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00730039u, 1u, 0x5full, 0x0ull);
    {   /* 00730039 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0073003au, 1u, 0x5eull, 0x0ull);
    {   /* 0073003a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073003bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0073003b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00730042u, 1u, 0x5bull, 0x0ull);
    {   /* 00730042 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00730043u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00730043 LEAVE */
    s3_instruction(c, 0x00730044u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00730044 RET 0x8 */
}
void fn_0073002f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073002fu, 1u, 0xacull, 0x0ull);
    lodsb(c);  /* 0073002f LODSB */
    c->eip = 0x73002fu; recomp_jump(c, 0x730030u); return;
}
void fn_00730055(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00730055u, 1u, 0xf1ull, 0x0ull);
    recomp_unmodelled(c, 0x00730055u);  /* 00730055 INT1 */
    s3_instruction(c, 0x00730056u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00730056 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00730059u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00730059 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073005bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0073005b CMP EAX,EBX */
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
    s3_instruction(c, 0x0073005du, 1u, 0x57ull, 0x0ull);
    {   /* 0073005d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073005eu, 6u, 0xa3840full, 0x0ull);
    if (c->eflags_zf) { goto L_00730107; }  /* 0073005e JE 0x730107 */
    s3_instruction(c, 0x00730064u, 3u, 0x185e39ull, 0x0ull);
    {   /* 00730064 CMP dword ptr [ESI + 0x18],EBX */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x00730067u, 3u, 0x187e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x18u);  /* 00730067 LEA EDI,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0073006au, 6u, 0x97840full, 0x0ull);
    if (c->eflags_zf) { goto L_00730107; }  /* 0073006a JE 0x730107 */
    s3_instruction(c, 0x00730070u, 5u, 0x425e8ull, 0x0ull);
    {   /* 00730070 CALL 0x73049a */
        c->r[4] -= 4; wr32(c->r[4], 0x730075u);
        recomp_call(c, 0x73049au);
    }
    s3_verify_return(c, 0x00730075u);
    s3_instruction(c, 0x00730075u, 1u, 0x53ull, 0x0ull);
    {   /* 00730075 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00730076u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00730076 MOV ECX,ESI */
    s3_instruction(c, 0x00730078u, 5u, 0x128e8ull, 0x0ull);
    {   /* 00730078 CALL 0x7301a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x73007du);
        recomp_call(c, 0x7301a5u);
    }
    s3_verify_return(c, 0x0073007du);
    s3_instruction(c, 0x0073007du, 2u, 0x16aull, 0x0ull);
    {   /* 0073007d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073007fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073007f MOV ECX,ESI */
    s3_instruction(c, 0x00730081u, 5u, 0x92e8ull, 0x0ull);
    {   /* 00730081 CALL 0x730118 */
        c->r[4] -= 4; wr32(c->r[4], 0x730086u);
        recomp_call(c, 0x730118u);
    }
    s3_verify_return(c, 0x00730086u);
    s3_instruction(c, 0x00730086u, 1u, 0x53ull, 0x0ull);
    {   /* 00730086 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00730087u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00730087 MOV ECX,EDI */
    s3_instruction(c, 0x00730089u, 5u, 0x2054e8ull, 0x0ull);
    {   /* 00730089 CALL 0x7320e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73008eu);
        recomp_call(c, 0x7320e2u);
    }
    s3_verify_return(c, 0x0073008eu);
    s3_instruction(c, 0x0073008eu, 3u, 0x85d39ull, 0x0ull);
    {   /* 0073008e CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00730091u, 3u, 0x85e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 00730091 MOV dword ptr [ESI + 0x8],EBX */
    s3_instruction(c, 0x00730094u, 2u, 0x6974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007300ff; }  /* 00730094 JE 0x7300ff */
    s3_instruction(c, 0x00730096u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00730096 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00730099u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00730099 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073009cu, 5u, 0x14bc68ull, 0x0ull);
    {   /* 0073009c PUSH 0x14bc */
        uint32_t v_ = 0x14bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300a1u, 1u, 0x50ull, 0x0ull);
    {   /* 007300a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300a2u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007300a2 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007300a5u, 5u, 0x6e75be8ull, 0x0ull);
    {   /* 007300a5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300aau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007300aau);
    s3_instruction(c, 0x007300aau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007300aa MOV ECX,EAX */
    s3_instruction(c, 0x007300acu, 5u, 0xffcd61e1e8ull, 0x0ull);
    {   /* 007300ac CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300b1u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007300b1u);
    s3_instruction(c, 0x007300b1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007300b1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007300b3u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007300b3 CMP ECX,EBX */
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
    s3_instruction(c, 0x007300b5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007300b5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007300b9u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007300c2; }  /* 007300b9 JE 0x7300c2 */
    s3_instruction(c, 0x007300bbu, 5u, 0xffcdb26be8ull, 0x0ull);
    {   /* 007300bb CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x7300c0u);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x007300c0u);
    s3_instruction(c, 0x007300c0u, 2u, 0x2ebull, 0x0ull);
    goto L_007300c4;  /* 007300c0 JMP 0x7300c4 */
L_007300c2: ;
    s3_instruction(c, 0x007300c2u, 2u, 0xc033ull, 0x0ull);
    {   /* 007300c2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007300c4: ;
    s3_instruction(c, 0x007300c4u, 3u, 0x1476ffull, 0x0ull);
    {   /* 007300c4 PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300c7u, 1u, 0x50ull, 0x0ull);
    {   /* 007300c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300c8u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007300c8 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007300cbu, 1u, 0x50ull, 0x0ull);
    {   /* 007300cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300ccu, 5u, 0xffd15a7ae8ull, 0x0ull);
    {   /* 007300cc CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7300d1u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x007300d1u);
    s3_instruction(c, 0x007300d1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007300d1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007300d4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007300d4 ADD ESP,0xc */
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
    s3_instruction(c, 0x007300d7u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007300d7 CMP ECX,EBX */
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
    s3_instruction(c, 0x007300d9u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007300d9 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007300dcu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007300e6; }  /* 007300dc JE 0x7300e6 */
    s3_instruction(c, 0x007300deu, 5u, 0xffcd2dc2e8ull, 0x0ull);
    {   /* 007300de CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300e3u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x007300e3u);
    s3_instruction(c, 0x007300e3u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007300e3 MOV dword ptr [EBP + -0x10],EBX */
L_007300e6: ;
    s3_instruction(c, 0x007300e6u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007300e6 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007300e9u, 2u, 0xc6aull, 0x0ull);
    {   /* 007300e9 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300ebu, 1u, 0x50ull, 0x0ull);
    {   /* 007300eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300ecu, 5u, 0xffd605c4e8ull, 0x0ull);
    {   /* 007300ec CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300f1u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x007300f1u);
    s3_instruction(c, 0x007300f1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007300f1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007300f5u, 1u, 0x59ull, 0x0ull);
    {   /* 007300f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007300f6u, 1u, 0x59ull, 0x0ull);
    {   /* 007300f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007300f7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007300f7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007300fau, 5u, 0xffcd61e0e8ull, 0x0ull);
    {   /* 007300fa CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7300ffu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007300ffu);
L_007300ff: ;
    s3_instruction(c, 0x007300ffu, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 007300ff LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00730102u, 5u, 0xffce455ce8ull, 0x0ull);
    {   /* 00730102 CALL 0x414663 */
        c->r[4] -= 4; wr32(c->r[4], 0x730107u);
        recomp_call(c, 0x414663u);
    }
    s3_verify_return(c, 0x00730107u);
L_00730107: ;
    s3_instruction(c, 0x00730107u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00730107 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0073010au, 1u, 0x5full, 0x0ull);
    {   /* 0073010a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0073010bu, 1u, 0x5eull, 0x0ull);
    {   /* 0073010b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073010cu, 1u, 0x5bull, 0x0ull);
    {   /* 0073010c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0073010du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0073010d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00730114u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00730114 LEAVE */
    s3_instruction(c, 0x00730115u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00730115 RET 0x4 */
}
void fn_00730064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00730064u, 3u, 0x185e39ull, 0x0ull);
    {   /* 00730064 CMP dword ptr [ESI + 0x18],EBX */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x00730067u, 3u, 0x187e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x18u);  /* 00730067 LEA EDI,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0073006au, 6u, 0x97840full, 0x0ull);
    if (c->eflags_zf) { goto L_00730107; }  /* 0073006a JE 0x730107 */
    s3_instruction(c, 0x00730070u, 5u, 0x425e8ull, 0x0ull);
    {   /* 00730070 CALL 0x73049a */
        c->r[4] -= 4; wr32(c->r[4], 0x730075u);
        recomp_call(c, 0x73049au);
    }
    s3_verify_return(c, 0x00730075u);
    s3_instruction(c, 0x00730075u, 1u, 0x53ull, 0x0ull);
    {   /* 00730075 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00730076u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00730076 MOV ECX,ESI */
    s3_instruction(c, 0x00730078u, 5u, 0x128e8ull, 0x0ull);
    {   /* 00730078 CALL 0x7301a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x73007du);
        recomp_call(c, 0x7301a5u);
    }
    s3_verify_return(c, 0x0073007du);
    s3_instruction(c, 0x0073007du, 2u, 0x16aull, 0x0ull);
    {   /* 0073007d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073007fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073007f MOV ECX,ESI */
    s3_instruction(c, 0x00730081u, 5u, 0x92e8ull, 0x0ull);
    {   /* 00730081 CALL 0x730118 */
        c->r[4] -= 4; wr32(c->r[4], 0x730086u);
        recomp_call(c, 0x730118u);
    }
    s3_verify_return(c, 0x00730086u);
    s3_instruction(c, 0x00730086u, 1u, 0x53ull, 0x0ull);
    {   /* 00730086 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00730087u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00730087 MOV ECX,EDI */
    s3_instruction(c, 0x00730089u, 5u, 0x2054e8ull, 0x0ull);
    {   /* 00730089 CALL 0x7320e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73008eu);
        recomp_call(c, 0x7320e2u);
    }
    s3_verify_return(c, 0x0073008eu);
    s3_instruction(c, 0x0073008eu, 3u, 0x85d39ull, 0x0ull);
    {   /* 0073008e CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00730091u, 3u, 0x85e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 00730091 MOV dword ptr [ESI + 0x8],EBX */
    s3_instruction(c, 0x00730094u, 2u, 0x6974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007300ff; }  /* 00730094 JE 0x7300ff */
    s3_instruction(c, 0x00730096u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00730096 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00730099u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00730099 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073009cu, 5u, 0x14bc68ull, 0x0ull);
    {   /* 0073009c PUSH 0x14bc */
        uint32_t v_ = 0x14bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300a1u, 1u, 0x50ull, 0x0ull);
    {   /* 007300a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300a2u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007300a2 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007300a5u, 5u, 0x6e75be8ull, 0x0ull);
    {   /* 007300a5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300aau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007300aau);
    s3_instruction(c, 0x007300aau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007300aa MOV ECX,EAX */
    s3_instruction(c, 0x007300acu, 5u, 0xffcd61e1e8ull, 0x0ull);
    {   /* 007300ac CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300b1u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007300b1u);
    s3_instruction(c, 0x007300b1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007300b1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007300b3u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007300b3 CMP ECX,EBX */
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
    s3_instruction(c, 0x007300b5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007300b5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007300b9u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007300c2; }  /* 007300b9 JE 0x7300c2 */
    s3_instruction(c, 0x007300bbu, 5u, 0xffcdb26be8ull, 0x0ull);
    {   /* 007300bb CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x7300c0u);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x007300c0u);
    s3_instruction(c, 0x007300c0u, 2u, 0x2ebull, 0x0ull);
    goto L_007300c4;  /* 007300c0 JMP 0x7300c4 */
L_007300c2: ;
    s3_instruction(c, 0x007300c2u, 2u, 0xc033ull, 0x0ull);
    {   /* 007300c2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007300c4: ;
    s3_instruction(c, 0x007300c4u, 3u, 0x1476ffull, 0x0ull);
    {   /* 007300c4 PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300c7u, 1u, 0x50ull, 0x0ull);
    {   /* 007300c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300c8u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007300c8 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007300cbu, 1u, 0x50ull, 0x0ull);
    {   /* 007300cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300ccu, 5u, 0xffd15a7ae8ull, 0x0ull);
    {   /* 007300cc CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7300d1u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x007300d1u);
    s3_instruction(c, 0x007300d1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007300d1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007300d4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007300d4 ADD ESP,0xc */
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
    s3_instruction(c, 0x007300d7u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007300d7 CMP ECX,EBX */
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
    s3_instruction(c, 0x007300d9u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007300d9 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007300dcu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007300e6; }  /* 007300dc JE 0x7300e6 */
    s3_instruction(c, 0x007300deu, 5u, 0xffcd2dc2e8ull, 0x0ull);
    {   /* 007300de CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300e3u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x007300e3u);
    s3_instruction(c, 0x007300e3u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007300e3 MOV dword ptr [EBP + -0x10],EBX */
L_007300e6: ;
    s3_instruction(c, 0x007300e6u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007300e6 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007300e9u, 2u, 0xc6aull, 0x0ull);
    {   /* 007300e9 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300ebu, 1u, 0x50ull, 0x0ull);
    {   /* 007300eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300ecu, 5u, 0xffd605c4e8ull, 0x0ull);
    {   /* 007300ec CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300f1u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x007300f1u);
    s3_instruction(c, 0x007300f1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007300f1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007300f5u, 1u, 0x59ull, 0x0ull);
    {   /* 007300f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007300f6u, 1u, 0x59ull, 0x0ull);
    {   /* 007300f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007300f7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007300f7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007300fau, 5u, 0xffcd61e0e8ull, 0x0ull);
    {   /* 007300fa CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7300ffu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007300ffu);
L_007300ff: ;
    s3_instruction(c, 0x007300ffu, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 007300ff LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00730102u, 5u, 0xffce455ce8ull, 0x0ull);
    {   /* 00730102 CALL 0x414663 */
        c->r[4] -= 4; wr32(c->r[4], 0x730107u);
        recomp_call(c, 0x414663u);
    }
    s3_verify_return(c, 0x00730107u);
L_00730107: ;
    s3_instruction(c, 0x00730107u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00730107 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0073010au, 1u, 0x5full, 0x0ull);
    {   /* 0073010a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0073010bu, 1u, 0x5eull, 0x0ull);
    {   /* 0073010b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073010cu, 1u, 0x5bull, 0x0ull);
    {   /* 0073010c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0073010du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0073010d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00730114u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00730114 LEAVE */
    s3_instruction(c, 0x00730115u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00730115 RET 0x4 */
}
void fn_00730069(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00730069u, 2u, 0xf18ull, 0x0ull);
    {   /* 00730069 SBB byte ptr [EDI],CL */
        uint32_t ad_ = c->r[7];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073006bu, 6u, 0xe80000009784ull, 0x0ull);
    {   /* 0073006b TEST byte ptr [EDI + -0x18000000],DL */
        uint32_t r_ = (rd8((c->r[7] + 0xe8000000u)) & (uint8_t)c->r[2]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00730071u, 5u, 0x5300000425ull, 0x0ull);
    {   /* 00730071 AND EAX,0x53000004 */
        uint32_t r_ = (c->r[0] & 0x53000004u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00730076u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00730076 MOV ECX,ESI */
    s3_instruction(c, 0x00730078u, 5u, 0x128e8ull, 0x0ull);
    {   /* 00730078 CALL 0x7301a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x73007du);
        recomp_call(c, 0x7301a5u);
    }
    s3_verify_return(c, 0x0073007du);
    s3_instruction(c, 0x0073007du, 2u, 0x16aull, 0x0ull);
    {   /* 0073007d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073007fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073007f MOV ECX,ESI */
    s3_instruction(c, 0x00730081u, 5u, 0x92e8ull, 0x0ull);
    {   /* 00730081 CALL 0x730118 */
        c->r[4] -= 4; wr32(c->r[4], 0x730086u);
        recomp_call(c, 0x730118u);
    }
    s3_verify_return(c, 0x00730086u);
    s3_instruction(c, 0x00730086u, 1u, 0x53ull, 0x0ull);
    {   /* 00730086 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00730087u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00730087 MOV ECX,EDI */
    s3_instruction(c, 0x00730089u, 5u, 0x2054e8ull, 0x0ull);
    {   /* 00730089 CALL 0x7320e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73008eu);
        recomp_call(c, 0x7320e2u);
    }
    s3_verify_return(c, 0x0073008eu);
    s3_instruction(c, 0x0073008eu, 3u, 0x85d39ull, 0x0ull);
    {   /* 0073008e CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00730091u, 3u, 0x85e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 00730091 MOV dword ptr [ESI + 0x8],EBX */
    s3_instruction(c, 0x00730094u, 2u, 0x6974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007300ff; }  /* 00730094 JE 0x7300ff */
    s3_instruction(c, 0x00730096u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00730096 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00730099u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00730099 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073009cu, 5u, 0x14bc68ull, 0x0ull);
    {   /* 0073009c PUSH 0x14bc */
        uint32_t v_ = 0x14bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300a1u, 1u, 0x50ull, 0x0ull);
    {   /* 007300a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300a2u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007300a2 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007300a5u, 5u, 0x6e75be8ull, 0x0ull);
    {   /* 007300a5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300aau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007300aau);
    s3_instruction(c, 0x007300aau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007300aa MOV ECX,EAX */
    s3_instruction(c, 0x007300acu, 5u, 0xffcd61e1e8ull, 0x0ull);
    {   /* 007300ac CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300b1u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007300b1u);
    s3_instruction(c, 0x007300b1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007300b1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007300b3u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007300b3 CMP ECX,EBX */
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
    s3_instruction(c, 0x007300b5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007300b5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007300b9u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007300c2; }  /* 007300b9 JE 0x7300c2 */
    s3_instruction(c, 0x007300bbu, 5u, 0xffcdb26be8ull, 0x0ull);
    {   /* 007300bb CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x7300c0u);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x007300c0u);
    s3_instruction(c, 0x007300c0u, 2u, 0x2ebull, 0x0ull);
    goto L_007300c4;  /* 007300c0 JMP 0x7300c4 */
L_007300c2: ;
    s3_instruction(c, 0x007300c2u, 2u, 0xc033ull, 0x0ull);
    {   /* 007300c2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007300c4: ;
    s3_instruction(c, 0x007300c4u, 3u, 0x1476ffull, 0x0ull);
    {   /* 007300c4 PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300c7u, 1u, 0x50ull, 0x0ull);
    {   /* 007300c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300c8u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007300c8 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007300cbu, 1u, 0x50ull, 0x0ull);
    {   /* 007300cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300ccu, 5u, 0xffd15a7ae8ull, 0x0ull);
    {   /* 007300cc CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7300d1u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x007300d1u);
    s3_instruction(c, 0x007300d1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007300d1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007300d4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007300d4 ADD ESP,0xc */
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
    s3_instruction(c, 0x007300d7u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007300d7 CMP ECX,EBX */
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
    s3_instruction(c, 0x007300d9u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007300d9 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007300dcu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007300e6; }  /* 007300dc JE 0x7300e6 */
    s3_instruction(c, 0x007300deu, 5u, 0xffcd2dc2e8ull, 0x0ull);
    {   /* 007300de CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300e3u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x007300e3u);
    s3_instruction(c, 0x007300e3u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007300e3 MOV dword ptr [EBP + -0x10],EBX */
L_007300e6: ;
    s3_instruction(c, 0x007300e6u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007300e6 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007300e9u, 2u, 0xc6aull, 0x0ull);
    {   /* 007300e9 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300ebu, 1u, 0x50ull, 0x0ull);
    {   /* 007300eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300ecu, 5u, 0xffd605c4e8ull, 0x0ull);
    {   /* 007300ec CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300f1u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x007300f1u);
    s3_instruction(c, 0x007300f1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007300f1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007300f5u, 1u, 0x59ull, 0x0ull);
    {   /* 007300f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007300f6u, 1u, 0x59ull, 0x0ull);
    {   /* 007300f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007300f7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007300f7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007300fau, 5u, 0xffcd61e0e8ull, 0x0ull);
    {   /* 007300fa CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7300ffu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007300ffu);
L_007300ff: ;
    s3_instruction(c, 0x007300ffu, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 007300ff LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00730102u, 5u, 0xffce455ce8ull, 0x0ull);
    {   /* 00730102 CALL 0x414663 */
        c->r[4] -= 4; wr32(c->r[4], 0x730107u);
        recomp_call(c, 0x414663u);
    }
    s3_verify_return(c, 0x00730107u);
    s3_instruction(c, 0x00730107u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00730107 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0073010au, 1u, 0x5full, 0x0ull);
    {   /* 0073010a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0073010bu, 1u, 0x5eull, 0x0ull);
    {   /* 0073010b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073010cu, 1u, 0x5bull, 0x0ull);
    {   /* 0073010c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0073010du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0073010d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00730114u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00730114 LEAVE */
    s3_instruction(c, 0x00730115u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00730115 RET 0x4 */
}
void fn_0073006b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073006bu, 6u, 0xe80000009784ull, 0x0ull);
    {   /* 0073006b TEST byte ptr [EDI + -0x18000000],DL */
        uint32_t r_ = (rd8((c->r[7] + 0xe8000000u)) & (uint8_t)c->r[2]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00730071u, 5u, 0x5300000425ull, 0x0ull);
    {   /* 00730071 AND EAX,0x53000004 */
        uint32_t r_ = (c->r[0] & 0x53000004u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00730076u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00730076 MOV ECX,ESI */
    s3_instruction(c, 0x00730078u, 5u, 0x128e8ull, 0x0ull);
    {   /* 00730078 CALL 0x7301a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x73007du);
        recomp_call(c, 0x7301a5u);
    }
    s3_verify_return(c, 0x0073007du);
    s3_instruction(c, 0x0073007du, 2u, 0x16aull, 0x0ull);
    {   /* 0073007d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073007fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073007f MOV ECX,ESI */
    s3_instruction(c, 0x00730081u, 5u, 0x92e8ull, 0x0ull);
    {   /* 00730081 CALL 0x730118 */
        c->r[4] -= 4; wr32(c->r[4], 0x730086u);
        recomp_call(c, 0x730118u);
    }
    s3_verify_return(c, 0x00730086u);
    s3_instruction(c, 0x00730086u, 1u, 0x53ull, 0x0ull);
    {   /* 00730086 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00730087u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00730087 MOV ECX,EDI */
    s3_instruction(c, 0x00730089u, 5u, 0x2054e8ull, 0x0ull);
    {   /* 00730089 CALL 0x7320e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73008eu);
        recomp_call(c, 0x7320e2u);
    }
    s3_verify_return(c, 0x0073008eu);
    s3_instruction(c, 0x0073008eu, 3u, 0x85d39ull, 0x0ull);
    {   /* 0073008e CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00730091u, 3u, 0x85e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 00730091 MOV dword ptr [ESI + 0x8],EBX */
    s3_instruction(c, 0x00730094u, 2u, 0x6974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007300ff; }  /* 00730094 JE 0x7300ff */
    s3_instruction(c, 0x00730096u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00730096 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00730099u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00730099 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073009cu, 5u, 0x14bc68ull, 0x0ull);
    {   /* 0073009c PUSH 0x14bc */
        uint32_t v_ = 0x14bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300a1u, 1u, 0x50ull, 0x0ull);
    {   /* 007300a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300a2u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007300a2 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007300a5u, 5u, 0x6e75be8ull, 0x0ull);
    {   /* 007300a5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300aau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007300aau);
    s3_instruction(c, 0x007300aau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007300aa MOV ECX,EAX */
    s3_instruction(c, 0x007300acu, 5u, 0xffcd61e1e8ull, 0x0ull);
    {   /* 007300ac CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300b1u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007300b1u);
    s3_instruction(c, 0x007300b1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007300b1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007300b3u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007300b3 CMP ECX,EBX */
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
    s3_instruction(c, 0x007300b5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007300b5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007300b9u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007300c2; }  /* 007300b9 JE 0x7300c2 */
    s3_instruction(c, 0x007300bbu, 5u, 0xffcdb26be8ull, 0x0ull);
    {   /* 007300bb CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x7300c0u);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x007300c0u);
    s3_instruction(c, 0x007300c0u, 2u, 0x2ebull, 0x0ull);
    goto L_007300c4;  /* 007300c0 JMP 0x7300c4 */
L_007300c2: ;
    s3_instruction(c, 0x007300c2u, 2u, 0xc033ull, 0x0ull);
    {   /* 007300c2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007300c4: ;
    s3_instruction(c, 0x007300c4u, 3u, 0x1476ffull, 0x0ull);
    {   /* 007300c4 PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300c7u, 1u, 0x50ull, 0x0ull);
    {   /* 007300c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300c8u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007300c8 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007300cbu, 1u, 0x50ull, 0x0ull);
    {   /* 007300cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300ccu, 5u, 0xffd15a7ae8ull, 0x0ull);
    {   /* 007300cc CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7300d1u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x007300d1u);
    s3_instruction(c, 0x007300d1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007300d1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007300d4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007300d4 ADD ESP,0xc */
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
    s3_instruction(c, 0x007300d7u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007300d7 CMP ECX,EBX */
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
    s3_instruction(c, 0x007300d9u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007300d9 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007300dcu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007300e6; }  /* 007300dc JE 0x7300e6 */
    s3_instruction(c, 0x007300deu, 5u, 0xffcd2dc2e8ull, 0x0ull);
    {   /* 007300de CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300e3u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x007300e3u);
    s3_instruction(c, 0x007300e3u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007300e3 MOV dword ptr [EBP + -0x10],EBX */
L_007300e6: ;
    s3_instruction(c, 0x007300e6u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007300e6 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007300e9u, 2u, 0xc6aull, 0x0ull);
    {   /* 007300e9 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300ebu, 1u, 0x50ull, 0x0ull);
    {   /* 007300eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300ecu, 5u, 0xffd605c4e8ull, 0x0ull);
    {   /* 007300ec CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300f1u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x007300f1u);
    s3_instruction(c, 0x007300f1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007300f1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007300f5u, 1u, 0x59ull, 0x0ull);
    {   /* 007300f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007300f6u, 1u, 0x59ull, 0x0ull);
    {   /* 007300f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007300f7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007300f7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007300fau, 5u, 0xffcd61e0e8ull, 0x0ull);
    {   /* 007300fa CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7300ffu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007300ffu);
L_007300ff: ;
    s3_instruction(c, 0x007300ffu, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 007300ff LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00730102u, 5u, 0xffce455ce8ull, 0x0ull);
    {   /* 00730102 CALL 0x414663 */
        c->r[4] -= 4; wr32(c->r[4], 0x730107u);
        recomp_call(c, 0x414663u);
    }
    s3_verify_return(c, 0x00730107u);
    s3_instruction(c, 0x00730107u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00730107 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0073010au, 1u, 0x5full, 0x0ull);
    {   /* 0073010a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0073010bu, 1u, 0x5eull, 0x0ull);
    {   /* 0073010b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073010cu, 1u, 0x5bull, 0x0ull);
    {   /* 0073010c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0073010du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0073010d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00730114u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00730114 LEAVE */
    s3_instruction(c, 0x00730115u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00730115 RET 0x4 */
}
void fn_00730072(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00730072u, 2u, 0x4ull, 0x0ull);
    {   /* 00730072 ADD AL,0x0 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00730074u, 3u, 0x8b5300ull, 0x0ull);
    {   /* 00730074 ADD byte ptr [EBX + -0x75],DL */
        uint32_t ad_ = (c->r[3] + 0xffffff8bu);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00730077u, 1u, 0xceull, 0x0ull);
    recomp_unmodelled(c, 0x00730077u);  /* 00730077 INTO */
    s3_instruction(c, 0x00730078u, 5u, 0x128e8ull, 0x0ull);
    {   /* 00730078 CALL 0x7301a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x73007du);
        recomp_call(c, 0x7301a5u);
    }
    s3_verify_return(c, 0x0073007du);
    s3_instruction(c, 0x0073007du, 2u, 0x16aull, 0x0ull);
    {   /* 0073007d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073007fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073007f MOV ECX,ESI */
    s3_instruction(c, 0x00730081u, 5u, 0x92e8ull, 0x0ull);
    {   /* 00730081 CALL 0x730118 */
        c->r[4] -= 4; wr32(c->r[4], 0x730086u);
        recomp_call(c, 0x730118u);
    }
    s3_verify_return(c, 0x00730086u);
    s3_instruction(c, 0x00730086u, 1u, 0x53ull, 0x0ull);
    {   /* 00730086 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00730087u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00730087 MOV ECX,EDI */
    s3_instruction(c, 0x00730089u, 5u, 0x2054e8ull, 0x0ull);
    {   /* 00730089 CALL 0x7320e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73008eu);
        recomp_call(c, 0x7320e2u);
    }
    s3_verify_return(c, 0x0073008eu);
    s3_instruction(c, 0x0073008eu, 3u, 0x85d39ull, 0x0ull);
    {   /* 0073008e CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00730091u, 3u, 0x85e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 00730091 MOV dword ptr [ESI + 0x8],EBX */
    s3_instruction(c, 0x00730094u, 2u, 0x6974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007300ff; }  /* 00730094 JE 0x7300ff */
    s3_instruction(c, 0x00730096u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00730096 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00730099u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00730099 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073009cu, 5u, 0x14bc68ull, 0x0ull);
    {   /* 0073009c PUSH 0x14bc */
        uint32_t v_ = 0x14bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300a1u, 1u, 0x50ull, 0x0ull);
    {   /* 007300a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300a2u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007300a2 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007300a5u, 5u, 0x6e75be8ull, 0x0ull);
    {   /* 007300a5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300aau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007300aau);
    s3_instruction(c, 0x007300aau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007300aa MOV ECX,EAX */
    s3_instruction(c, 0x007300acu, 5u, 0xffcd61e1e8ull, 0x0ull);
    {   /* 007300ac CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300b1u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007300b1u);
    s3_instruction(c, 0x007300b1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007300b1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007300b3u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007300b3 CMP ECX,EBX */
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
    s3_instruction(c, 0x007300b5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007300b5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007300b9u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007300c2; }  /* 007300b9 JE 0x7300c2 */
    s3_instruction(c, 0x007300bbu, 5u, 0xffcdb26be8ull, 0x0ull);
    {   /* 007300bb CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x7300c0u);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x007300c0u);
    s3_instruction(c, 0x007300c0u, 2u, 0x2ebull, 0x0ull);
    goto L_007300c4;  /* 007300c0 JMP 0x7300c4 */
L_007300c2: ;
    s3_instruction(c, 0x007300c2u, 2u, 0xc033ull, 0x0ull);
    {   /* 007300c2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007300c4: ;
    s3_instruction(c, 0x007300c4u, 3u, 0x1476ffull, 0x0ull);
    {   /* 007300c4 PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300c7u, 1u, 0x50ull, 0x0ull);
    {   /* 007300c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300c8u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007300c8 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007300cbu, 1u, 0x50ull, 0x0ull);
    {   /* 007300cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300ccu, 5u, 0xffd15a7ae8ull, 0x0ull);
    {   /* 007300cc CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7300d1u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x007300d1u);
    s3_instruction(c, 0x007300d1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007300d1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007300d4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007300d4 ADD ESP,0xc */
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
    s3_instruction(c, 0x007300d7u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007300d7 CMP ECX,EBX */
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
    s3_instruction(c, 0x007300d9u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007300d9 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007300dcu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007300e6; }  /* 007300dc JE 0x7300e6 */
    s3_instruction(c, 0x007300deu, 5u, 0xffcd2dc2e8ull, 0x0ull);
    {   /* 007300de CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300e3u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x007300e3u);
    s3_instruction(c, 0x007300e3u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007300e3 MOV dword ptr [EBP + -0x10],EBX */
L_007300e6: ;
    s3_instruction(c, 0x007300e6u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007300e6 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007300e9u, 2u, 0xc6aull, 0x0ull);
    {   /* 007300e9 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300ebu, 1u, 0x50ull, 0x0ull);
    {   /* 007300eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300ecu, 5u, 0xffd605c4e8ull, 0x0ull);
    {   /* 007300ec CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300f1u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x007300f1u);
    s3_instruction(c, 0x007300f1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007300f1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007300f5u, 1u, 0x59ull, 0x0ull);
    {   /* 007300f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007300f6u, 1u, 0x59ull, 0x0ull);
    {   /* 007300f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007300f7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007300f7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007300fau, 5u, 0xffcd61e0e8ull, 0x0ull);
    {   /* 007300fa CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7300ffu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007300ffu);
L_007300ff: ;
    s3_instruction(c, 0x007300ffu, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 007300ff LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00730102u, 5u, 0xffce455ce8ull, 0x0ull);
    {   /* 00730102 CALL 0x414663 */
        c->r[4] -= 4; wr32(c->r[4], 0x730107u);
        recomp_call(c, 0x414663u);
    }
    s3_verify_return(c, 0x00730107u);
    s3_instruction(c, 0x00730107u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00730107 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0073010au, 1u, 0x5full, 0x0ull);
    {   /* 0073010a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0073010bu, 1u, 0x5eull, 0x0ull);
    {   /* 0073010b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073010cu, 1u, 0x5bull, 0x0ull);
    {   /* 0073010c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0073010du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0073010d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00730114u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00730114 LEAVE */
    s3_instruction(c, 0x00730115u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00730115 RET 0x4 */
}
void fn_00730073(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00730073u, 2u, 0x0ull, 0x0ull);
    {   /* 00730073 ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00730075u, 1u, 0x53ull, 0x0ull);
    {   /* 00730075 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00730076u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00730076 MOV ECX,ESI */
    s3_instruction(c, 0x00730078u, 5u, 0x128e8ull, 0x0ull);
    {   /* 00730078 CALL 0x7301a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x73007du);
        recomp_call(c, 0x7301a5u);
    }
    s3_verify_return(c, 0x0073007du);
    s3_instruction(c, 0x0073007du, 2u, 0x16aull, 0x0ull);
    {   /* 0073007d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073007fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073007f MOV ECX,ESI */
    s3_instruction(c, 0x00730081u, 5u, 0x92e8ull, 0x0ull);
    {   /* 00730081 CALL 0x730118 */
        c->r[4] -= 4; wr32(c->r[4], 0x730086u);
        recomp_call(c, 0x730118u);
    }
    s3_verify_return(c, 0x00730086u);
    s3_instruction(c, 0x00730086u, 1u, 0x53ull, 0x0ull);
    {   /* 00730086 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00730087u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00730087 MOV ECX,EDI */
    s3_instruction(c, 0x00730089u, 5u, 0x2054e8ull, 0x0ull);
    {   /* 00730089 CALL 0x7320e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73008eu);
        recomp_call(c, 0x7320e2u);
    }
    s3_verify_return(c, 0x0073008eu);
    s3_instruction(c, 0x0073008eu, 3u, 0x85d39ull, 0x0ull);
    {   /* 0073008e CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00730091u, 3u, 0x85e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 00730091 MOV dword ptr [ESI + 0x8],EBX */
    s3_instruction(c, 0x00730094u, 2u, 0x6974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007300ff; }  /* 00730094 JE 0x7300ff */
    s3_instruction(c, 0x00730096u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00730096 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00730099u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00730099 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073009cu, 5u, 0x14bc68ull, 0x0ull);
    {   /* 0073009c PUSH 0x14bc */
        uint32_t v_ = 0x14bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300a1u, 1u, 0x50ull, 0x0ull);
    {   /* 007300a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300a2u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007300a2 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007300a5u, 5u, 0x6e75be8ull, 0x0ull);
    {   /* 007300a5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300aau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007300aau);
    s3_instruction(c, 0x007300aau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007300aa MOV ECX,EAX */
    s3_instruction(c, 0x007300acu, 5u, 0xffcd61e1e8ull, 0x0ull);
    {   /* 007300ac CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300b1u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007300b1u);
    s3_instruction(c, 0x007300b1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007300b1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007300b3u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007300b3 CMP ECX,EBX */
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
    s3_instruction(c, 0x007300b5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007300b5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007300b9u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007300c2; }  /* 007300b9 JE 0x7300c2 */
    s3_instruction(c, 0x007300bbu, 5u, 0xffcdb26be8ull, 0x0ull);
    {   /* 007300bb CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x7300c0u);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x007300c0u);
    s3_instruction(c, 0x007300c0u, 2u, 0x2ebull, 0x0ull);
    goto L_007300c4;  /* 007300c0 JMP 0x7300c4 */
L_007300c2: ;
    s3_instruction(c, 0x007300c2u, 2u, 0xc033ull, 0x0ull);
    {   /* 007300c2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007300c4: ;
    s3_instruction(c, 0x007300c4u, 3u, 0x1476ffull, 0x0ull);
    {   /* 007300c4 PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300c7u, 1u, 0x50ull, 0x0ull);
    {   /* 007300c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300c8u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007300c8 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007300cbu, 1u, 0x50ull, 0x0ull);
    {   /* 007300cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300ccu, 5u, 0xffd15a7ae8ull, 0x0ull);
    {   /* 007300cc CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7300d1u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x007300d1u);
    s3_instruction(c, 0x007300d1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007300d1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007300d4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007300d4 ADD ESP,0xc */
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
    s3_instruction(c, 0x007300d7u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007300d7 CMP ECX,EBX */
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
    s3_instruction(c, 0x007300d9u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007300d9 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007300dcu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007300e6; }  /* 007300dc JE 0x7300e6 */
    s3_instruction(c, 0x007300deu, 5u, 0xffcd2dc2e8ull, 0x0ull);
    {   /* 007300de CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300e3u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x007300e3u);
    s3_instruction(c, 0x007300e3u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007300e3 MOV dword ptr [EBP + -0x10],EBX */
L_007300e6: ;
    s3_instruction(c, 0x007300e6u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007300e6 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007300e9u, 2u, 0xc6aull, 0x0ull);
    {   /* 007300e9 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300ebu, 1u, 0x50ull, 0x0ull);
    {   /* 007300eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300ecu, 5u, 0xffd605c4e8ull, 0x0ull);
    {   /* 007300ec CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300f1u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x007300f1u);
    s3_instruction(c, 0x007300f1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007300f1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007300f5u, 1u, 0x59ull, 0x0ull);
    {   /* 007300f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007300f6u, 1u, 0x59ull, 0x0ull);
    {   /* 007300f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007300f7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007300f7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007300fau, 5u, 0xffcd61e0e8ull, 0x0ull);
    {   /* 007300fa CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7300ffu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007300ffu);
L_007300ff: ;
    s3_instruction(c, 0x007300ffu, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 007300ff LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00730102u, 5u, 0xffce455ce8ull, 0x0ull);
    {   /* 00730102 CALL 0x414663 */
        c->r[4] -= 4; wr32(c->r[4], 0x730107u);
        recomp_call(c, 0x414663u);
    }
    s3_verify_return(c, 0x00730107u);
    s3_instruction(c, 0x00730107u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00730107 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0073010au, 1u, 0x5full, 0x0ull);
    {   /* 0073010a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0073010bu, 1u, 0x5eull, 0x0ull);
    {   /* 0073010b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073010cu, 1u, 0x5bull, 0x0ull);
    {   /* 0073010c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0073010du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0073010d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00730114u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00730114 LEAVE */
    s3_instruction(c, 0x00730115u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00730115 RET 0x4 */
}
void fn_00730074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00730074u, 3u, 0x8b5300ull, 0x0ull);
    {   /* 00730074 ADD byte ptr [EBX + -0x75],DL */
        uint32_t ad_ = (c->r[3] + 0xffffff8bu);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00730077u, 1u, 0xceull, 0x0ull);
    recomp_unmodelled(c, 0x00730077u);  /* 00730077 INTO */
    s3_instruction(c, 0x00730078u, 5u, 0x128e8ull, 0x0ull);
    {   /* 00730078 CALL 0x7301a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x73007du);
        recomp_call(c, 0x7301a5u);
    }
    s3_verify_return(c, 0x0073007du);
    s3_instruction(c, 0x0073007du, 2u, 0x16aull, 0x0ull);
    {   /* 0073007d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073007fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073007f MOV ECX,ESI */
    s3_instruction(c, 0x00730081u, 5u, 0x92e8ull, 0x0ull);
    {   /* 00730081 CALL 0x730118 */
        c->r[4] -= 4; wr32(c->r[4], 0x730086u);
        recomp_call(c, 0x730118u);
    }
    s3_verify_return(c, 0x00730086u);
    s3_instruction(c, 0x00730086u, 1u, 0x53ull, 0x0ull);
    {   /* 00730086 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00730087u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00730087 MOV ECX,EDI */
    s3_instruction(c, 0x00730089u, 5u, 0x2054e8ull, 0x0ull);
    {   /* 00730089 CALL 0x7320e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73008eu);
        recomp_call(c, 0x7320e2u);
    }
    s3_verify_return(c, 0x0073008eu);
    s3_instruction(c, 0x0073008eu, 3u, 0x85d39ull, 0x0ull);
    {   /* 0073008e CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00730091u, 3u, 0x85e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 00730091 MOV dword ptr [ESI + 0x8],EBX */
    s3_instruction(c, 0x00730094u, 2u, 0x6974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007300ff; }  /* 00730094 JE 0x7300ff */
    s3_instruction(c, 0x00730096u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00730096 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00730099u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00730099 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073009cu, 5u, 0x14bc68ull, 0x0ull);
    {   /* 0073009c PUSH 0x14bc */
        uint32_t v_ = 0x14bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300a1u, 1u, 0x50ull, 0x0ull);
    {   /* 007300a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300a2u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007300a2 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007300a5u, 5u, 0x6e75be8ull, 0x0ull);
    {   /* 007300a5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300aau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007300aau);
    s3_instruction(c, 0x007300aau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007300aa MOV ECX,EAX */
    s3_instruction(c, 0x007300acu, 5u, 0xffcd61e1e8ull, 0x0ull);
    {   /* 007300ac CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300b1u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007300b1u);
    s3_instruction(c, 0x007300b1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007300b1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007300b3u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007300b3 CMP ECX,EBX */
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
    s3_instruction(c, 0x007300b5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007300b5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007300b9u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007300c2; }  /* 007300b9 JE 0x7300c2 */
    s3_instruction(c, 0x007300bbu, 5u, 0xffcdb26be8ull, 0x0ull);
    {   /* 007300bb CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x7300c0u);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x007300c0u);
    s3_instruction(c, 0x007300c0u, 2u, 0x2ebull, 0x0ull);
    goto L_007300c4;  /* 007300c0 JMP 0x7300c4 */
L_007300c2: ;
    s3_instruction(c, 0x007300c2u, 2u, 0xc033ull, 0x0ull);
    {   /* 007300c2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007300c4: ;
    s3_instruction(c, 0x007300c4u, 3u, 0x1476ffull, 0x0ull);
    {   /* 007300c4 PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300c7u, 1u, 0x50ull, 0x0ull);
    {   /* 007300c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300c8u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007300c8 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007300cbu, 1u, 0x50ull, 0x0ull);
    {   /* 007300cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300ccu, 5u, 0xffd15a7ae8ull, 0x0ull);
    {   /* 007300cc CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7300d1u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x007300d1u);
    s3_instruction(c, 0x007300d1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007300d1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007300d4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007300d4 ADD ESP,0xc */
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
    s3_instruction(c, 0x007300d7u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007300d7 CMP ECX,EBX */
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
    s3_instruction(c, 0x007300d9u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007300d9 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007300dcu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007300e6; }  /* 007300dc JE 0x7300e6 */
    s3_instruction(c, 0x007300deu, 5u, 0xffcd2dc2e8ull, 0x0ull);
    {   /* 007300de CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300e3u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x007300e3u);
    s3_instruction(c, 0x007300e3u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007300e3 MOV dword ptr [EBP + -0x10],EBX */
L_007300e6: ;
    s3_instruction(c, 0x007300e6u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007300e6 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007300e9u, 2u, 0xc6aull, 0x0ull);
    {   /* 007300e9 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300ebu, 1u, 0x50ull, 0x0ull);
    {   /* 007300eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300ecu, 5u, 0xffd605c4e8ull, 0x0ull);
    {   /* 007300ec CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300f1u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x007300f1u);
    s3_instruction(c, 0x007300f1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007300f1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007300f5u, 1u, 0x59ull, 0x0ull);
    {   /* 007300f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007300f6u, 1u, 0x59ull, 0x0ull);
    {   /* 007300f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007300f7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007300f7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007300fau, 5u, 0xffcd61e0e8ull, 0x0ull);
    {   /* 007300fa CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7300ffu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007300ffu);
L_007300ff: ;
    s3_instruction(c, 0x007300ffu, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 007300ff LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00730102u, 5u, 0xffce455ce8ull, 0x0ull);
    {   /* 00730102 CALL 0x414663 */
        c->r[4] -= 4; wr32(c->r[4], 0x730107u);
        recomp_call(c, 0x414663u);
    }
    s3_verify_return(c, 0x00730107u);
    s3_instruction(c, 0x00730107u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00730107 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0073010au, 1u, 0x5full, 0x0ull);
    {   /* 0073010a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0073010bu, 1u, 0x5eull, 0x0ull);
    {   /* 0073010b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073010cu, 1u, 0x5bull, 0x0ull);
    {   /* 0073010c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0073010du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0073010d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00730114u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00730114 LEAVE */
    s3_instruction(c, 0x00730115u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00730115 RET 0x4 */
}
void fn_00730075(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00730075u, 1u, 0x53ull, 0x0ull);
    {   /* 00730075 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00730076u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00730076 MOV ECX,ESI */
    s3_instruction(c, 0x00730078u, 5u, 0x128e8ull, 0x0ull);
    {   /* 00730078 CALL 0x7301a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x73007du);
        recomp_call(c, 0x7301a5u);
    }
    s3_verify_return(c, 0x0073007du);
    s3_instruction(c, 0x0073007du, 2u, 0x16aull, 0x0ull);
    {   /* 0073007d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073007fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073007f MOV ECX,ESI */
    s3_instruction(c, 0x00730081u, 5u, 0x92e8ull, 0x0ull);
    {   /* 00730081 CALL 0x730118 */
        c->r[4] -= 4; wr32(c->r[4], 0x730086u);
        recomp_call(c, 0x730118u);
    }
    s3_verify_return(c, 0x00730086u);
    s3_instruction(c, 0x00730086u, 1u, 0x53ull, 0x0ull);
    {   /* 00730086 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00730087u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00730087 MOV ECX,EDI */
    s3_instruction(c, 0x00730089u, 5u, 0x2054e8ull, 0x0ull);
    {   /* 00730089 CALL 0x7320e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73008eu);
        recomp_call(c, 0x7320e2u);
    }
    s3_verify_return(c, 0x0073008eu);
    s3_instruction(c, 0x0073008eu, 3u, 0x85d39ull, 0x0ull);
    {   /* 0073008e CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00730091u, 3u, 0x85e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 00730091 MOV dword ptr [ESI + 0x8],EBX */
    s3_instruction(c, 0x00730094u, 2u, 0x6974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007300ff; }  /* 00730094 JE 0x7300ff */
    s3_instruction(c, 0x00730096u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00730096 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00730099u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00730099 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073009cu, 5u, 0x14bc68ull, 0x0ull);
    {   /* 0073009c PUSH 0x14bc */
        uint32_t v_ = 0x14bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300a1u, 1u, 0x50ull, 0x0ull);
    {   /* 007300a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300a2u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007300a2 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007300a5u, 5u, 0x6e75be8ull, 0x0ull);
    {   /* 007300a5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300aau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007300aau);
    s3_instruction(c, 0x007300aau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007300aa MOV ECX,EAX */
    s3_instruction(c, 0x007300acu, 5u, 0xffcd61e1e8ull, 0x0ull);
    {   /* 007300ac CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300b1u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007300b1u);
    s3_instruction(c, 0x007300b1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007300b1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007300b3u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007300b3 CMP ECX,EBX */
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
    s3_instruction(c, 0x007300b5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007300b5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007300b9u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007300c2; }  /* 007300b9 JE 0x7300c2 */
    s3_instruction(c, 0x007300bbu, 5u, 0xffcdb26be8ull, 0x0ull);
    {   /* 007300bb CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x7300c0u);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x007300c0u);
    s3_instruction(c, 0x007300c0u, 2u, 0x2ebull, 0x0ull);
    goto L_007300c4;  /* 007300c0 JMP 0x7300c4 */
L_007300c2: ;
    s3_instruction(c, 0x007300c2u, 2u, 0xc033ull, 0x0ull);
    {   /* 007300c2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007300c4: ;
    s3_instruction(c, 0x007300c4u, 3u, 0x1476ffull, 0x0ull);
    {   /* 007300c4 PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300c7u, 1u, 0x50ull, 0x0ull);
    {   /* 007300c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300c8u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007300c8 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007300cbu, 1u, 0x50ull, 0x0ull);
    {   /* 007300cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300ccu, 5u, 0xffd15a7ae8ull, 0x0ull);
    {   /* 007300cc CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7300d1u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x007300d1u);
    s3_instruction(c, 0x007300d1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007300d1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007300d4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007300d4 ADD ESP,0xc */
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
    s3_instruction(c, 0x007300d7u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007300d7 CMP ECX,EBX */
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
    s3_instruction(c, 0x007300d9u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007300d9 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007300dcu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007300e6; }  /* 007300dc JE 0x7300e6 */
    s3_instruction(c, 0x007300deu, 5u, 0xffcd2dc2e8ull, 0x0ull);
    {   /* 007300de CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300e3u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x007300e3u);
    s3_instruction(c, 0x007300e3u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007300e3 MOV dword ptr [EBP + -0x10],EBX */
L_007300e6: ;
    s3_instruction(c, 0x007300e6u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007300e6 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007300e9u, 2u, 0xc6aull, 0x0ull);
    {   /* 007300e9 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300ebu, 1u, 0x50ull, 0x0ull);
    {   /* 007300eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300ecu, 5u, 0xffd605c4e8ull, 0x0ull);
    {   /* 007300ec CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300f1u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x007300f1u);
    s3_instruction(c, 0x007300f1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007300f1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007300f5u, 1u, 0x59ull, 0x0ull);
    {   /* 007300f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007300f6u, 1u, 0x59ull, 0x0ull);
    {   /* 007300f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007300f7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007300f7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007300fau, 5u, 0xffcd61e0e8ull, 0x0ull);
    {   /* 007300fa CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7300ffu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007300ffu);
L_007300ff: ;
    s3_instruction(c, 0x007300ffu, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 007300ff LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00730102u, 5u, 0xffce455ce8ull, 0x0ull);
    {   /* 00730102 CALL 0x414663 */
        c->r[4] -= 4; wr32(c->r[4], 0x730107u);
        recomp_call(c, 0x414663u);
    }
    s3_verify_return(c, 0x00730107u);
    s3_instruction(c, 0x00730107u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00730107 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0073010au, 1u, 0x5full, 0x0ull);
    {   /* 0073010a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0073010bu, 1u, 0x5eull, 0x0ull);
    {   /* 0073010b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073010cu, 1u, 0x5bull, 0x0ull);
    {   /* 0073010c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0073010du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0073010d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00730114u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00730114 LEAVE */
    s3_instruction(c, 0x00730115u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00730115 RET 0x4 */
}
void fn_00730079(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00730079u, 2u, 0x128ull, 0x0ull);
    {   /* 00730079 SUB byte ptr [ECX],AL */
        uint32_t ad_ = c->r[1];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073007bu, 2u, 0x0ull, 0x0ull);
    {   /* 0073007b ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073007du, 2u, 0x16aull, 0x0ull);
    {   /* 0073007d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073007fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073007f MOV ECX,ESI */
    s3_instruction(c, 0x00730081u, 5u, 0x92e8ull, 0x0ull);
    {   /* 00730081 CALL 0x730118 */
        c->r[4] -= 4; wr32(c->r[4], 0x730086u);
        recomp_call(c, 0x730118u);
    }
    s3_verify_return(c, 0x00730086u);
    s3_instruction(c, 0x00730086u, 1u, 0x53ull, 0x0ull);
    {   /* 00730086 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00730087u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00730087 MOV ECX,EDI */
    s3_instruction(c, 0x00730089u, 5u, 0x2054e8ull, 0x0ull);
    {   /* 00730089 CALL 0x7320e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x73008eu);
        recomp_call(c, 0x7320e2u);
    }
    s3_verify_return(c, 0x0073008eu);
    s3_instruction(c, 0x0073008eu, 3u, 0x85d39ull, 0x0ull);
    {   /* 0073008e CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00730091u, 3u, 0x85e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 00730091 MOV dword ptr [ESI + 0x8],EBX */
    s3_instruction(c, 0x00730094u, 2u, 0x6974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007300ff; }  /* 00730094 JE 0x7300ff */
    s3_instruction(c, 0x00730096u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00730096 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00730099u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00730099 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0073009cu, 5u, 0x14bc68ull, 0x0ull);
    {   /* 0073009c PUSH 0x14bc */
        uint32_t v_ = 0x14bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300a1u, 1u, 0x50ull, 0x0ull);
    {   /* 007300a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300a2u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007300a2 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007300a5u, 5u, 0x6e75be8ull, 0x0ull);
    {   /* 007300a5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300aau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007300aau);
    s3_instruction(c, 0x007300aau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007300aa MOV ECX,EAX */
    s3_instruction(c, 0x007300acu, 5u, 0xffcd61e1e8ull, 0x0ull);
    {   /* 007300ac CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300b1u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007300b1u);
    s3_instruction(c, 0x007300b1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007300b1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007300b3u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007300b3 CMP ECX,EBX */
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
    s3_instruction(c, 0x007300b5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007300b5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007300b9u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007300c2; }  /* 007300b9 JE 0x7300c2 */
    s3_instruction(c, 0x007300bbu, 5u, 0xffcdb26be8ull, 0x0ull);
    {   /* 007300bb CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x7300c0u);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x007300c0u);
    s3_instruction(c, 0x007300c0u, 2u, 0x2ebull, 0x0ull);
    goto L_007300c4;  /* 007300c0 JMP 0x7300c4 */
L_007300c2: ;
    s3_instruction(c, 0x007300c2u, 2u, 0xc033ull, 0x0ull);
    {   /* 007300c2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007300c4: ;
    s3_instruction(c, 0x007300c4u, 3u, 0x1476ffull, 0x0ull);
    {   /* 007300c4 PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300c7u, 1u, 0x50ull, 0x0ull);
    {   /* 007300c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300c8u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007300c8 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007300cbu, 1u, 0x50ull, 0x0ull);
    {   /* 007300cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300ccu, 5u, 0xffd15a7ae8ull, 0x0ull);
    {   /* 007300cc CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7300d1u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x007300d1u);
    s3_instruction(c, 0x007300d1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007300d1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007300d4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007300d4 ADD ESP,0xc */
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
    s3_instruction(c, 0x007300d7u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007300d7 CMP ECX,EBX */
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
    s3_instruction(c, 0x007300d9u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007300d9 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007300dcu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007300e6; }  /* 007300dc JE 0x7300e6 */
    s3_instruction(c, 0x007300deu, 5u, 0xffcd2dc2e8ull, 0x0ull);
    {   /* 007300de CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300e3u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x007300e3u);
    s3_instruction(c, 0x007300e3u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007300e3 MOV dword ptr [EBP + -0x10],EBX */
L_007300e6: ;
    s3_instruction(c, 0x007300e6u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007300e6 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007300e9u, 2u, 0xc6aull, 0x0ull);
    {   /* 007300e9 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300ebu, 1u, 0x50ull, 0x0ull);
    {   /* 007300eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007300ecu, 5u, 0xffd605c4e8ull, 0x0ull);
    {   /* 007300ec CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7300f1u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x007300f1u);
    s3_instruction(c, 0x007300f1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007300f1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007300f5u, 1u, 0x59ull, 0x0ull);
    {   /* 007300f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007300f6u, 1u, 0x59ull, 0x0ull);
    {   /* 007300f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007300f7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007300f7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007300fau, 5u, 0xffcd61e0e8ull, 0x0ull);
    {   /* 007300fa CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7300ffu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007300ffu);
L_007300ff: ;
    s3_instruction(c, 0x007300ffu, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 007300ff LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00730102u, 5u, 0xffce455ce8ull, 0x0ull);
    {   /* 00730102 CALL 0x414663 */
        c->r[4] -= 4; wr32(c->r[4], 0x730107u);
        recomp_call(c, 0x414663u);
    }
    s3_verify_return(c, 0x00730107u);
    s3_instruction(c, 0x00730107u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00730107 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0073010au, 1u, 0x5full, 0x0ull);
    {   /* 0073010a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0073010bu, 1u, 0x5eull, 0x0ull);
    {   /* 0073010b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073010cu, 1u, 0x5bull, 0x0ull);
    {   /* 0073010c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0073010du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0073010d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00730114u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00730114 LEAVE */
    s3_instruction(c, 0x00730115u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00730115 RET 0x4 */
}
void fn_0073250a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073250au, 2u, 0xa304ull, 0x0ull);
    {   /* 0073250a ADD AL,0xa3 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xa3u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073250cu, 1u, 0x98ull, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)c->r[0];  /* 0073250c CWDE */
    s3_instruction(c, 0x0073250du, 6u, 0x8488900bf09ull, 0x0ull);
    {   /* 0073250d OR dword ptr [EDI + 0x8488900],EDI */
        uint32_t ad_ = (c->r[7] + 0x8488900u);
        uint32_t r_ = (rd32(ad_) | c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00732513u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00732513 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00732516u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00732516 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00732519u, 6u, 0xaf046400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0464u));  /* 00732519 MOV dword ptr [EAX],0xaf0464 */
    s3_instruction(c, 0x0073251fu, 2u, 0x2ebull, 0x0ull);
    goto L_00732523;  /* 0073251f JMP 0x732523 */
L_00732523: ;
    s3_instruction(c, 0x00732523u, 5u, 0xbf6c4ca3ull, 0x0ull);
    wr32(0xbf6c4cu, (uint32_t)(c->r[0]));  /* 00732523 MOV dword ptr [0xbf6c4c],EAX */
    s3_instruction(c, 0x00732528u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00732528 RET */
}
void fn_007363a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007363a0u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 007363a0 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007363a5u, 1u, 0x56ull, 0x0ull);
    {   /* 007363a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007363a6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007363a6 MOV ESI,ECX */
    s3_instruction(c, 0x007363a8u, 6u, 0xafdd2406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafdd24u));  /* 007363a8 MOV dword ptr [ESI],0xafdd24 */
    s3_instruction(c, 0x007363aeu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007363bc; }  /* 007363ae JE 0x7363bc */
    s3_instruction(c, 0x007363b0u, 6u, 0xbf68480d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6848u);  /* 007363b0 MOV ECX,dword ptr [0xbf6848] */
    s3_instruction(c, 0x007363b6u, 1u, 0x56ull, 0x0ull);
    {   /* 007363b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007363b7u, 5u, 0x426e8ull, 0x0ull);
    {   /* 007363b7 CALL 0x7367e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7363bcu);
        recomp_call(c, 0x7367e2u);
    }
    s3_verify_return(c, 0x007363bcu);
L_007363bc: ;
    s3_instruction(c, 0x007363bcu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007363bc MOV EAX,ESI */
    s3_instruction(c, 0x007363beu, 1u, 0x5eull, 0x0ull);
    {   /* 007363be POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007363bfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007363bf RET 0x4 */
}
void fn_00736731(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00736731u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00736731 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00736736u, 1u, 0x56ull, 0x0ull);
    {   /* 00736736 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00736737u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00736737 MOV ESI,ECX */
    s3_instruction(c, 0x00736739u, 6u, 0xafdd2c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafdd2cu));  /* 00736739 MOV dword ptr [ESI],0xafdd2c */
    s3_instruction(c, 0x0073673fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073674d; }  /* 0073673f JE 0x73674d */
    s3_instruction(c, 0x00736741u, 6u, 0xbf68440d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6844u);  /* 00736741 MOV ECX,dword ptr [0xbf6844] */
    s3_instruction(c, 0x00736747u, 1u, 0x56ull, 0x0ull);
    {   /* 00736747 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00736748u, 5u, 0xbce8ull, 0x0ull);
    {   /* 00736748 CALL 0x736809 */
        c->r[4] -= 4; wr32(c->r[4], 0x73674du);
        recomp_call(c, 0x736809u);
    }
    s3_verify_return(c, 0x0073674du);
L_0073674d: ;
    s3_instruction(c, 0x0073674du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0073674d MOV EAX,ESI */
    s3_instruction(c, 0x0073674fu, 1u, 0x5eull, 0x0ull);
    {   /* 0073674f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00736750u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00736750 RET 0x4 */
}
void fn_00737e16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00737e16u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00737e16 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00737e1bu, 1u, 0x56ull, 0x0ull);
    {   /* 00737e1b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00737e1cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00737e1c MOV ESI,ECX */
    s3_instruction(c, 0x00737e1eu, 6u, 0xafdd3c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafdd3cu));  /* 00737e1e MOV dword ptr [ESI],0xafdd3c */
    s3_instruction(c, 0x00737e24u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00737e32; }  /* 00737e24 JE 0x737e32 */
    s3_instruction(c, 0x00737e26u, 6u, 0xbf68340d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6834u);  /* 00737e26 MOV ECX,dword ptr [0xbf6834] */
    s3_instruction(c, 0x00737e2cu, 1u, 0x56ull, 0x0ull);
    {   /* 00737e2c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00737e2du, 5u, 0xffffea43e8ull, 0x0ull);
    {   /* 00737e2d CALL 0x736875 */
        c->r[4] -= 4; wr32(c->r[4], 0x737e32u);
        recomp_call(c, 0x736875u);
    }
    s3_verify_return(c, 0x00737e32u);
L_00737e32: ;
    s3_instruction(c, 0x00737e32u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00737e32 MOV EAX,ESI */
    s3_instruction(c, 0x00737e34u, 1u, 0x5eull, 0x0ull);
    {   /* 00737e34 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00737e35u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00737e35 RET 0x4 */
}
void fn_00739908(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00739908u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00739908 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073990du, 1u, 0x56ull, 0x0ull);
    {   /* 0073990d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073990eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0073990e MOV ESI,ECX */
    s3_instruction(c, 0x00739910u, 6u, 0xafdd4806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafdd48u));  /* 00739910 MOV dword ptr [ESI],0xafdd48 */
    s3_instruction(c, 0x00739916u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00739924; }  /* 00739916 JE 0x739924 */
    s3_instruction(c, 0x00739918u, 6u, 0xbf68200d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6820u);  /* 00739918 MOV ECX,dword ptr [0xbf6820] */
    s3_instruction(c, 0x0073991eu, 1u, 0x56ull, 0x0ull);
    {   /* 0073991e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073991fu, 5u, 0xffffff8be8ull, 0x0ull);
    {   /* 0073991f CALL 0x7398af */
        c->r[4] -= 4; wr32(c->r[4], 0x739924u);
        recomp_call(c, 0x7398afu);
    }
    s3_verify_return(c, 0x00739924u);
L_00739924: ;
    s3_instruction(c, 0x00739924u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00739924 MOV EAX,ESI */
    s3_instruction(c, 0x00739926u, 1u, 0x5eull, 0x0ull);
    {   /* 00739926 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00739927u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00739927 RET 0x4 */
}
void fn_007399f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007399f7u, 3u, 0xce983ull, 0x0ull);
    {   /* 007399f7 SUB ECX,0xc */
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
    s3_instruction(c, 0x007399fau, 5u, 0xffffe439e9ull, 0x0ull);
    c->eip = 0x7399fau; recomp_jump(c, 0x737e38u); return;  /* 007399fa JMP 0x737e38 */
}
void fn_007399ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007399ffu, 3u, 0xce983ull, 0x0ull);
    {   /* 007399ff SUB ECX,0xc */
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
    s3_instruction(c, 0x00739a02u, 5u, 0xffffff23e9ull, 0x0ull);
    c->eip = 0x739a02u; recomp_jump(c, 0x73992au); return;  /* 00739a02 JMP 0x73992a */
}
void fn_0073b69c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073b69cu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0073b69c TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073b6a1u, 1u, 0x56ull, 0x0ull);
    {   /* 0073b6a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b6a2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0073b6a2 MOV ESI,ECX */
    s3_instruction(c, 0x0073b6a4u, 6u, 0xafdd6406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafdd64u));  /* 0073b6a4 MOV dword ptr [ESI],0xafdd64 */
    s3_instruction(c, 0x0073b6aau, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073b6b8; }  /* 0073b6aa JE 0x73b6b8 */
    s3_instruction(c, 0x0073b6acu, 6u, 0xbf67dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67dcu);  /* 0073b6ac MOV ECX,dword ptr [0xbf67dc] */
    s3_instruction(c, 0x0073b6b2u, 1u, 0x56ull, 0x0ull);
    {   /* 0073b6b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b6b3u, 5u, 0x7be8ull, 0x0ull);
    {   /* 0073b6b3 CALL 0x73b733 */
        c->r[4] -= 4; wr32(c->r[4], 0x73b6b8u);
        recomp_call(c, 0x73b733u);
    }
    s3_verify_return(c, 0x0073b6b8u);
L_0073b6b8: ;
    s3_instruction(c, 0x0073b6b8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0073b6b8 MOV EAX,ESI */
    s3_instruction(c, 0x0073b6bau, 1u, 0x5eull, 0x0ull);
    {   /* 0073b6ba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073b6bbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0073b6bb RET 0x4 */
}
void fn_0073c4b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073c4b2u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0073c4b2 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c4b7u, 1u, 0x56ull, 0x0ull);
    {   /* 0073c4b7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c4b8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0073c4b8 MOV ESI,ECX */
    s3_instruction(c, 0x0073c4bau, 6u, 0xafdd7806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafdd78u));  /* 0073c4ba MOV dword ptr [ESI],0xafdd78 */
    s3_instruction(c, 0x0073c4c0u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073c4ce; }  /* 0073c4c0 JE 0x73c4ce */
    s3_instruction(c, 0x0073c4c2u, 6u, 0xbf67a40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67a4u);  /* 0073c4c2 MOV ECX,dword ptr [0xbf67a4] */
    s3_instruction(c, 0x0073c4c8u, 1u, 0x56ull, 0x0ull);
    {   /* 0073c4c8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c4c9u, 5u, 0xfffff34ce8ull, 0x0ull);
    {   /* 0073c4c9 CALL 0x73b81a */
        c->r[4] -= 4; wr32(c->r[4], 0x73c4ceu);
        recomp_call(c, 0x73b81au);
    }
    s3_verify_return(c, 0x0073c4ceu);
L_0073c4ce: ;
    s3_instruction(c, 0x0073c4ceu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0073c4ce MOV EAX,ESI */
    s3_instruction(c, 0x0073c4d0u, 1u, 0x5eull, 0x0ull);
    {   /* 0073c4d0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073c4d1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0073c4d1 RET 0x4 */
}
void fn_0073c506(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073c506u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0073c506 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c50bu, 1u, 0x56ull, 0x0ull);
    {   /* 0073c50b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c50cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0073c50c MOV ESI,ECX */
    s3_instruction(c, 0x0073c50eu, 6u, 0xafdd8406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafdd84u));  /* 0073c50e MOV dword ptr [ESI],0xafdd84 */
    s3_instruction(c, 0x0073c514u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073c522; }  /* 0073c514 JE 0x73c522 */
    s3_instruction(c, 0x0073c516u, 6u, 0xbf67a00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67a0u);  /* 0073c516 MOV ECX,dword ptr [0xbf67a0] */
    s3_instruction(c, 0x0073c51cu, 1u, 0x56ull, 0x0ull);
    {   /* 0073c51c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c51du, 5u, 0xfffff31fe8ull, 0x0ull);
    {   /* 0073c51d CALL 0x73b841 */
        c->r[4] -= 4; wr32(c->r[4], 0x73c522u);
        recomp_call(c, 0x73b841u);
    }
    s3_verify_return(c, 0x0073c522u);
L_0073c522: ;
    s3_instruction(c, 0x0073c522u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0073c522 MOV EAX,ESI */
    s3_instruction(c, 0x0073c524u, 1u, 0x5eull, 0x0ull);
    {   /* 0073c524 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073c525u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0073c525 RET 0x4 */
}
void fn_0073cfda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073cfdau, 3u, 0xce983ull, 0x0ull);
    {   /* 0073cfda SUB ECX,0xc */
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
    s3_instruction(c, 0x0073cfddu, 5u, 0xfffff587e9ull, 0x0ull);
    c->eip = 0x73cfddu; recomp_jump(c, 0x73c569u); return;  /* 0073cfdd JMP 0x73c569 */
}
void fn_0073cfe2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073cfe2u, 3u, 0xce983ull, 0x0ull);
    {   /* 0073cfe2 SUB ECX,0xc */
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
    s3_instruction(c, 0x0073cfe5u, 5u, 0xfffff55ee9ull, 0x0ull);
    c->eip = 0x73cfe5u; recomp_jump(c, 0x73c548u); return;  /* 0073cfe5 JMP 0x73c548 */
}
