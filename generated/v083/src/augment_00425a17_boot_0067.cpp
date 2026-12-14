#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0067006b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067006bu, 2u, 0x3900ull, 0x0ull);
    {   /* 0067006b ADD byte ptr [ECX],BH */
        uint32_t ad_ = c->r[1];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[3] >> 8);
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
    s3_instruction(c, 0x0067006du, 3u, 0xa753bull, 0x0ull);
    {   /* 0067006d CMP ESI,dword ptr [EBP + 0xa] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xau));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670070u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00670070 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670075u, 5u, 0x3efd6ae8ull, 0x0ull);
    {   /* 00670075 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x67007au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0067007au);
    s3_instruction(c, 0x0067007au, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0067007a MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x0067007cu, 5u, 0xff000000beull, 0x0ull);
    c->r[6] = 0xff000000u;  /* 0067007c MOV ESI,0xff000000 */
    s3_instruction(c, 0x00670081u, 1u, 0x56ull, 0x0ull);
    {   /* 00670081 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670082u, 2u, 0xa6aull, 0x0ull);
    {   /* 00670082 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670084u, 2u, 0x346aull, 0x0ull);
    {   /* 00670084 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670086u, 1u, 0x57ull, 0x0ull);
    {   /* 00670086 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670087u, 1u, 0x57ull, 0x0ull);
    {   /* 00670087 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670088u, 5u, 0xffeebd18e8ull, 0x0ull);
    {   /* 00670088 CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x67008du);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x0067008du);
    s3_instruction(c, 0x0067008du, 2u, 0x3b39ull, 0x0ull);
    {   /* 0067008d CMP dword ptr [EBX],EDI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0067008fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0067009b; }  /* 0067008f JNE 0x67009b */
    s3_instruction(c, 0x00670091u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00670091 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670096u, 5u, 0x3efd49e8ull, 0x0ull);
    {   /* 00670096 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x67009bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0067009bu);
L_0067009b: ;
    s3_instruction(c, 0x0067009bu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0067009b MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x0067009du, 2u, 0xff6aull, 0x0ull);
    {   /* 0067009d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067009fu, 2u, 0x86aull, 0x0ull);
    {   /* 0067009f PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700a1u, 2u, 0x326aull, 0x0ull);
    {   /* 006700a1 PUSH 0x32 */
        uint32_t v_ = 0x32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700a3u, 2u, 0x16aull, 0x0ull);
    {   /* 006700a3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700a5u, 2u, 0x16aull, 0x0ull);
    {   /* 006700a5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700a7u, 5u, 0xffeebcf9e8ull, 0x0ull);
    {   /* 006700a7 CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700acu);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x006700acu);
    s3_instruction(c, 0x006700acu, 1u, 0x56ull, 0x0ull);
    {   /* 006700ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700adu, 2u, 0x66aull, 0x0ull);
    {   /* 006700ad PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700afu, 2u, 0x306aull, 0x0ull);
    {   /* 006700af PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700b1u, 2u, 0x26aull, 0x0ull);
    {   /* 006700b1 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700b3u, 2u, 0x26aull, 0x0ull);
    {   /* 006700b3 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700b5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006700b5 MOV ECX,EBX */
    s3_instruction(c, 0x006700b7u, 5u, 0xffda44bae8ull, 0x0ull);
    {   /* 006700b7 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700bcu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006700bcu);
    s3_instruction(c, 0x006700bcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006700bc MOV ECX,EAX */
    s3_instruction(c, 0x006700beu, 5u, 0xffeebce2e8ull, 0x0ull);
    {   /* 006700be CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700c3u);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x006700c3u);
    s3_instruction(c, 0x006700c3u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006700c3 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700c6u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006700c6 MOV ECX,EBX */
    s3_instruction(c, 0x006700c8u, 2u, 0x46aull, 0x0ull);
    {   /* 006700c8 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700cau, 3u, 0x875ffull, 0x0ull);
    {   /* 006700ca PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700cdu, 2u, 0x36aull, 0x0ull);
    {   /* 006700cd PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700cfu, 2u, 0x36aull, 0x0ull);
    {   /* 006700cf PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700d1u, 5u, 0xffda44a0e8ull, 0x0ull);
    {   /* 006700d1 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700d6u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006700d6u);
    s3_instruction(c, 0x006700d6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006700d6 MOV ECX,EAX */
    s3_instruction(c, 0x006700d8u, 5u, 0xffeebcc8e8ull, 0x0ull);
    {   /* 006700d8 CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700ddu);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x006700ddu);
    s3_instruction(c, 0x006700ddu, 5u, 0xffa0030068ull, 0x0ull);
    {   /* 006700dd PUSH 0xffa00300 */
        uint32_t v_ = 0xffa00300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700e2u, 2u, 0x16aull, 0x0ull);
    {   /* 006700e2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700e4u, 3u, 0x875ffull, 0x0ull);
    {   /* 006700e4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700e7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006700e7 MOV ECX,EBX */
    s3_instruction(c, 0x006700e9u, 2u, 0x66aull, 0x0ull);
    {   /* 006700e9 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700ebu, 2u, 0x36aull, 0x0ull);
    {   /* 006700eb PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700edu, 5u, 0xffda4484e8ull, 0x0ull);
    {   /* 006700ed CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700f2u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006700f2u);
    s3_instruction(c, 0x006700f2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006700f2 MOV ECX,EAX */
    s3_instruction(c, 0x006700f4u, 5u, 0xffeebcace8ull, 0x0ull);
    {   /* 006700f4 CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700f9u);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x006700f9u);
    s3_instruction(c, 0x006700f9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006700f9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006700fcu, 1u, 0x5full, 0x0ull);
    {   /* 006700fc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006700fdu, 1u, 0x5eull, 0x0ull);
    {   /* 006700fd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006700feu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006700fe MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00670105u, 1u, 0x5bull, 0x0ull);
    {   /* 00670105 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00670106u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00670106 LEAVE */
    s3_instruction(c, 0x00670107u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00670107 RET 0x8 */
}
