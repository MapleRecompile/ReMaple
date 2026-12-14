#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004d26b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d26b5u, 1u, 0x56ull, 0x0ull);
    {   /* 004d26b5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d26b6u, 1u, 0x57ull, 0x0ull);
    {   /* 004d26b6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d26b7u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 004d26b7 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004d26bbu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004d26bb MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004d26bdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d26bd MOV ESI,ECX */
    s3_instruction(c, 0x004d26bfu, 3u, 0x6c4689ull, 0x0ull);
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[0]));  /* 004d26bf MOV dword ptr [ESI + 0x6c],EAX */
    s3_instruction(c, 0x004d26c2u, 2u, 0xc033ull, 0x0ull);
    {   /* 004d26c2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d26c4u, 1u, 0x50ull, 0x0ull);
    {   /* 004d26c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d26c5u, 1u, 0x50ull, 0x0ull);
    {   /* 004d26c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d26c6u, 1u, 0x50ull, 0x0ull);
    {   /* 004d26c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d26c7u, 3u, 0x4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x4u);  /* 004d26c7 LEA EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x004d26cau, 1u, 0x50ull, 0x0ull);
    {   /* 004d26ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d26cbu, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 004d26cb LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x004d26ceu, 5u, 0xffffa030e8ull, 0x0ull);
    {   /* 004d26ce CALL 0x4cc703 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d26d3u);
        CALL_FN(004cc703);
    }
    s3_verify_return(c, 0x004d26d3u);
    s3_instruction(c, 0x004d26d3u, 3u, 0x18478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x18u));  /* 004d26d3 MOV EAX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x004d26d6u, 6u, 0x848689ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[0]));  /* 004d26d6 MOV dword ptr [ESI + 0x84],EAX */
    s3_instruction(c, 0x004d26dcu, 3u, 0x1c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x1cu));  /* 004d26dc MOV EAX,dword ptr [EDI + 0x1c] */
    s3_instruction(c, 0x004d26dfu, 6u, 0x888689ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[0]));  /* 004d26df MOV dword ptr [ESI + 0x88],EAX */
    s3_instruction(c, 0x004d26e5u, 3u, 0x20478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x20u));  /* 004d26e5 MOV EAX,dword ptr [EDI + 0x20] */
    s3_instruction(c, 0x004d26e8u, 6u, 0x8c8689ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[0]));  /* 004d26e8 MOV dword ptr [ESI + 0x8c],EAX */
    s3_instruction(c, 0x004d26eeu, 3u, 0x2477ffull, 0x0ull);
    {   /* 004d26ee PUSH dword ptr [EDI + 0x24] */
        uint32_t v_ = rd32((c->r[7] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d26f1u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 004d26f1 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x004d26f7u, 5u, 0xfff561dbe8ull, 0x0ull);
    {   /* 004d26f7 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d26fcu);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x004d26fcu);
    s3_instruction(c, 0x004d26fcu, 3u, 0x2877ffull, 0x0ull);
    {   /* 004d26fc PUSH dword ptr [EDI + 0x28] */
        uint32_t v_ = rd32((c->r[7] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d26ffu, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 004d26ff LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x004d2705u, 5u, 0xfff561cde8ull, 0x0ull);
    {   /* 004d2705 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d270au);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x004d270au);
    s3_instruction(c, 0x004d270au, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 004d270a MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004d2710u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004d2710 MOV EAX,ESI */
    s3_instruction(c, 0x004d2712u, 3u, 0x4c683ull, 0x0ull);
    {   /* 004d2712 ADD ESI,0x4 */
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
    s3_instruction(c, 0x004d2715u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004d2715 NEG EAX */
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
    s3_instruction(c, 0x004d2717u, 2u, 0xc01bull, 0x0ull);
    {   /* 004d2717 SBB EAX,EAX */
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
    s3_instruction(c, 0x004d2719u, 2u, 0xc623ull, 0x0ull);
    {   /* 004d2719 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d271bu, 1u, 0x50ull, 0x0ull);
    {   /* 004d271b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d271cu, 5u, 0x510cdbe8ull, 0x0ull);
    {   /* 004d271c CALL 0x9e33fc */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2721u);
        recomp_call(c, 0x9e33fcu);
    }
    s3_verify_return(c, 0x004d2721u);
    s3_instruction(c, 0x004d2721u, 1u, 0x5full, 0x0ull);
    {   /* 004d2721 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d2722u, 1u, 0x5eull, 0x0ull);
    {   /* 004d2722 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d2723u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004d2723 RET 0x4 */
}
void fn_004d2726(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d2726u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 004d2726 MOV EAX,ECX */
    s3_instruction(c, 0x004d2728u, 3u, 0x4c183ull, 0x0ull);
    {   /* 004d2728 ADD ECX,0x4 */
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
    s3_instruction(c, 0x004d272bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004d272b NEG EAX */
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
    s3_instruction(c, 0x004d272du, 2u, 0xc01bull, 0x0ull);
    {   /* 004d272d SBB EAX,EAX */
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
    s3_instruction(c, 0x004d272fu, 2u, 0xc123ull, 0x0ull);
    {   /* 004d272f AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2731u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 004d2731 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004d2737u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2737 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2738u, 5u, 0x510cf5e8ull, 0x0ull);
    {   /* 004d2738 CALL 0x9e3432 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d273du);
        CALL_FN(009e3432);
    }
    s3_verify_return(c, 0x004d273du);
    s3_instruction(c, 0x004d273du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d273d RET */
}
void fn_004d273e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d273eu, 1u, 0x55ull, 0x0ull);
    {   /* 004d273e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d273fu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004d273f MOV EBP,ESP */
    s3_instruction(c, 0x004d2741u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004d2741 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004d2744u, 1u, 0x53ull, 0x0ull);
    {   /* 004d2744 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2745u, 1u, 0x56ull, 0x0ull);
    {   /* 004d2745 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2746u, 1u, 0x57ull, 0x0ull);
    {   /* 004d2746 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2747u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004d2747 MOV EDI,ECX */
    s3_instruction(c, 0x004d2749u, 7u, 0x8cbf83ull, 0x0ull);
    {   /* 004d2749 CMP dword ptr [EDI + 0x8c],0x0 */
        uint32_t ad_ = (c->r[7] + 0x8cu);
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
    s3_instruction(c, 0x004d2750u, 6u, 0x8cb78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x8cu);  /* 004d2750 LEA ESI,dword ptr [EDI + 0x8c] */
    s3_instruction(c, 0x004d2756u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d2762; }  /* 004d2756 JNE 0x4d2762 */
    s3_instruction(c, 0x004d2758u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004d2758 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d275du, 5u, 0x58d682e8ull, 0x0ull);
    {   /* 004d275d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2762u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d2762u);
L_004d2762: ;
    s3_instruction(c, 0x004d2762u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 004d2762 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x004d2764u, 5u, 0xfffb32dce8ull, 0x0ull);
    {   /* 004d2764 CALL 0x485a45 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2769u);
        recomp_call(c, 0x485a45u);
    }
    s3_verify_return(c, 0x004d2769u);
    s3_instruction(c, 0x004d2769u, 4u, 0x687f83ull, 0x0ull);
    {   /* 004d2769 CMP dword ptr [EDI + 0x68],0x0 */
        uint32_t ad_ = (c->r[7] + 0x68u);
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
    s3_instruction(c, 0x004d276du, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 004d276d MOV EBX,EAX */
    s3_instruction(c, 0x004d276fu, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d2785; }  /* 004d276f JE 0x4d2785 */
    s3_instruction(c, 0x004d2771u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 004d2771 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x004d2774u, 3u, 0xfec083ull, 0x0ull);
    {   /* 004d2774 ADD EAX,-0x2 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffeu;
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
    s3_instruction(c, 0x004d2777u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004d2777 CDQ */
    s3_instruction(c, 0x004d2778u, 1u, 0x43ull, 0x0ull);
    {   /* 004d2778 INC EBX */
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
    s3_instruction(c, 0x004d2779u, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x4d2779u);  /* 004d2779 IDIV EBX */
    s3_instruction(c, 0x004d277bu, 6u, 0x808f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x80u));  /* 004d277b MOV ECX,dword ptr [EDI + 0x80] */
    s3_instruction(c, 0x004d2781u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004d2781 MOV ESI,EAX */
    s3_instruction(c, 0x004d2783u, 2u, 0x48ebull, 0x0ull);
    goto L_004d27cd;  /* 004d2783 JMP 0x4d27cd */
L_004d2785: ;
    s3_instruction(c, 0x004d2785u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 004d2785 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004d2788u, 3u, 0xfdc083ull, 0x0ull);
    {   /* 004d2788 ADD EAX,-0x3 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffdu;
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
    s3_instruction(c, 0x004d278bu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004d278b CDQ */
    s3_instruction(c, 0x004d278cu, 3u, 0x44b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x4u);  /* 004d278c LEA ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x004d278fu, 3u, 0x9348dull, 0x0ull);
    c->r[6] = (c->r[1] + c->r[1]);  /* 004d278f LEA ESI,dword ptr [ECX + ECX*0x1] */
    s3_instruction(c, 0x004d2792u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x4d2792u);  /* 004d2792 IDIV ESI */
    s3_instruction(c, 0x004d2794u, 3u, 0x1475ffull, 0x0ull);
    {   /* 004d2794 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2797u, 7u, 0x3f445c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x3u));  /* 004d2797 MOV dword ptr [EBP + -0xc],0x3 */
    s3_instruction(c, 0x004d279eu, 3u, 0x1075ffull, 0x0ull);
    {   /* 004d279e PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d27a1u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 004d27a1 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x004d27a4u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004d27a4 MOV ESI,EAX */
    s3_instruction(c, 0x004d27a6u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 004d27a6 MOV EAX,ECX */
    s3_instruction(c, 0x004d27a8u, 3u, 0xc6af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[6]);  /* 004d27a8 IMUL EAX,ESI */
    s3_instruction(c, 0x004d27abu, 4u, 0x300448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] + 0x3u);  /* 004d27ab LEA EAX,dword ptr [EAX + EAX*0x1 + 0x3] */
    s3_instruction(c, 0x004d27afu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004d27af MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004d27b2u, 4u, 0x61b448dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[3] + 0x6u);  /* 004d27b2 LEA EAX,dword ptr [EBX + EBX*0x1 + 0x6] */
    s3_instruction(c, 0x004d27b6u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 004d27b6 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x004d27b9u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004d27b9 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d27bcu, 1u, 0x50ull, 0x0ull);
    {   /* 004d27bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d27bdu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 004d27bd CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d27c3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d27c3u);
    s3_instruction(c, 0x004d27c3u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d27c3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d27c5u, 2u, 0x4174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d2808; }  /* 004d27c5 JE 0x4d2808 */
    s3_instruction(c, 0x004d27c7u, 6u, 0x808f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x80u));  /* 004d27c7 MOV ECX,dword ptr [EDI + 0x80] */
L_004d27cd: ;
    s3_instruction(c, 0x004d27cdu, 2u, 0xf103ull, 0x0ull);
    {   /* 004d27cd ADD ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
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
    s3_instruction(c, 0x004d27cfu, 2u, 0xf685ull, 0x0ull);
    {   /* 004d27cf TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d27d1u, 2u, 0x357cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004d2808; }  /* 004d27d1 JL 0x4d2808 */
    s3_instruction(c, 0x004d27d3u, 3u, 0x74478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x74u));  /* 004d27d3 MOV EAX,dword ptr [EDI + 0x74] */
    s3_instruction(c, 0x004d27d6u, 2u, 0xc103ull, 0x0ull);
    {   /* 004d27d6 ADD EAX,ECX */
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
    s3_instruction(c, 0x004d27d8u, 2u, 0xf03bull, 0x0ull);
    {   /* 004d27d8 CMP ESI,EAX */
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
    s3_instruction(c, 0x004d27dau, 2u, 0x2c73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_004d2808; }  /* 004d27da JAE 0x4d2808 */
    s3_instruction(c, 0x004d27dcu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004d27dc MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d27dfu, 5u, 0x2012dull, 0x0ull);
    {   /* 004d27df SUB EAX,0x201 */
        uint32_t a_ = c->r[0], b_ = 0x201u;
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
    s3_instruction(c, 0x004d27e4u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d27f8; }  /* 004d27e4 JE 0x4d27f8 */
    s3_instruction(c, 0x004d27e6u, 1u, 0x48ull, 0x0ull);
    {   /* 004d27e6 DEC EAX */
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
    s3_instruction(c, 0x004d27e7u, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d2808; }  /* 004d27e7 JNE 0x4d2808 */
    s3_instruction(c, 0x004d27e9u, 6u, 0x88b739ull, 0x0ull);
    {   /* 004d27e9 CMP dword ptr [EDI + 0x88],ESI */
        uint32_t ad_ = (c->r[7] + 0x88u);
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
    s3_instruction(c, 0x004d27efu, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d2808; }  /* 004d27ef JNE 0x4d2808 */
    s3_instruction(c, 0x004d27f1u, 1u, 0x56ull, 0x0ull);
    {   /* 004d27f1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d27f2u, 2u, 0x6aull, 0x0ull);
    {   /* 004d27f2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d27f4u, 2u, 0x116aull, 0x0ull);
    {   /* 004d27f4 PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d27f6u, 2u, 0x5ebull, 0x0ull);
    goto L_004d27fd;  /* 004d27f6 JMP 0x4d27fd */
L_004d27f8: ;
    s3_instruction(c, 0x004d27f8u, 1u, 0x56ull, 0x0ull);
    {   /* 004d27f8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d27f9u, 2u, 0x6aull, 0x0ull);
    {   /* 004d27f9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d27fbu, 2u, 0x126aull, 0x0ull);
    {   /* 004d27fb PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004d27fd: ;
    s3_instruction(c, 0x004d27fdu, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 004d27fd MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004d2803u, 5u, 0x515e51e8ull, 0x0ull);
    {   /* 004d2803 CALL 0x9e8659 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2808u);
        recomp_call(c, 0x9e8659u);
    }
    s3_verify_return(c, 0x004d2808u);
L_004d2808: ;
    s3_instruction(c, 0x004d2808u, 1u, 0x5full, 0x0ull);
    {   /* 004d2808 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d2809u, 1u, 0x5eull, 0x0ull);
    {   /* 004d2809 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d280au, 1u, 0x5bull, 0x0ull);
    {   /* 004d280a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004d280bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004d280b LEAVE */
    s3_instruction(c, 0x004d280cu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 004d280c RET 0x10 */
}
void fn_004d280f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d280fu, 5u, 0xa85a30b8ull, 0x0ull);
    c->r[0] = 0xa85a30u;  /* 004d280f MOV EAX,0xa85a30 */
    s3_instruction(c, 0x004d2814u, 5u, 0x58e37fe8ull, 0x0ull);
    {   /* 004d2814 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2819u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004d2819u);
    s3_instruction(c, 0x004d2819u, 6u, 0xacec81ull, 0x0ull);
    {   /* 004d2819 SUB ESP,0xac */
        uint32_t a_ = c->r[4], b_ = 0xacu;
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
    s3_instruction(c, 0x004d281fu, 1u, 0x53ull, 0x0ull);
    {   /* 004d281f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2820u, 1u, 0x56ull, 0x0ull);
    {   /* 004d2820 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2821u, 1u, 0x57ull, 0x0ull);
    {   /* 004d2821 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2822u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004d2822 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d2825u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 004d2825 MOV EBX,ECX */
    s3_instruction(c, 0x004d2827u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2827 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2828u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 004d2828 MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x004d282bu, 5u, 0xfff5341ce8ull, 0x0ull);
    {   /* 004d282b CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2830u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x004d2830u);
    s3_instruction(c, 0x004d2830u, 2u, 0xf633ull, 0x0ull);
    {   /* 004d2830 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2832u, 3u, 0xf07539ull, 0x0ull);
    {   /* 004d2832 CMP dword ptr [EBP + -0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x004d2835u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 004d2835 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x004d2838u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d2844; }  /* 004d2838 JNE 0x4d2844 */
    s3_instruction(c, 0x004d283au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004d283a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d283fu, 5u, 0x58d5a0e8ull, 0x0ull);
    {   /* 004d283f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2844u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d2844u);
L_004d2844: ;
    s3_instruction(c, 0x004d2844u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004d2844 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d2847u, 5u, 0xfff390d4e8ull, 0x0ull);
    {   /* 004d2847 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d284cu);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004d284cu);
    s3_instruction(c, 0x004d284cu, 3u, 0xf07539ull, 0x0ull);
    {   /* 004d284c CMP dword ptr [EBP + -0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x004d284fu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004d284f MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x004d2852u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d285e; }  /* 004d2852 JNE 0x4d285e */
    s3_instruction(c, 0x004d2854u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004d2854 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2859u, 5u, 0x58d586e8ull, 0x0ull);
    {   /* 004d2859 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d285eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d285eu);
L_004d285e: ;
    s3_instruction(c, 0x004d285eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004d285e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d2861u, 5u, 0xfff390e1e8ull, 0x0ull);
    {   /* 004d2861 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2866u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x004d2866u);
    s3_instruction(c, 0x004d2866u, 7u, 0x90bb83ull, 0x0ull);
    {   /* 004d2866 CMP dword ptr [EBX + 0x90],0x0 */
        uint32_t ad_ = (c->r[3] + 0x90u);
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
    s3_instruction(c, 0x004d286du, 6u, 0x90bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x90u);  /* 004d286d LEA EDI,dword ptr [EBX + 0x90] */
    s3_instruction(c, 0x004d2873u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004d2873 MOV ESI,EAX */
    s3_instruction(c, 0x004d2875u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 004d2875 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x004d2878u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d2884; }  /* 004d2878 JNE 0x4d2884 */
    s3_instruction(c, 0x004d287au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004d287a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d287fu, 5u, 0x58d560e8ull, 0x0ull);
    {   /* 004d287f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2884u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d2884u);
L_004d2884: ;
    s3_instruction(c, 0x004d2884u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 004d2884 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x004d2886u, 5u, 0xfffb31bae8ull, 0x0ull);
    {   /* 004d2886 CALL 0x485a45 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d288bu);
        recomp_call(c, 0x485a45u);
    }
    s3_verify_return(c, 0x004d288bu);
    s3_instruction(c, 0x004d288bu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004d288b MOV EDI,EAX */
    s3_instruction(c, 0x004d288du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004d288d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d2890u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d2890 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2892u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d28a1; }  /* 004d2892 JNE 0x4d28a1 */
    s3_instruction(c, 0x004d2894u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004d2894 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2899u, 5u, 0x58d546e8ull, 0x0ull);
    {   /* 004d2899 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d289eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d289eu);
    s3_instruction(c, 0x004d289eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004d289e MOV EAX,dword ptr [EBP + -0x10] */
L_004d28a1: ;
    s3_instruction(c, 0x004d28a1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004d28a1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004d28a3u, 5u, 0xff639fd268ull, 0x0ull);
    {   /* 004d28a3 PUSH 0xff639fd2 */
        uint32_t v_ = 0xff639fd2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d28a8u, 1u, 0x56ull, 0x0ull);
    {   /* 004d28a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d28a9u, 3u, 0xe875ffull, 0x0ull);
    {   /* 004d28a9 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d28acu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 004d28ac MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x004d28afu, 2u, 0x6aull, 0x0ull);
    {   /* 004d28af PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d28b1u, 2u, 0x6aull, 0x0ull);
    {   /* 004d28b1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d28b3u, 1u, 0x50ull, 0x0ull);
    {   /* 004d28b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d28b4u, 6u, 0x8c91ffull, 0x0ull);
    {   /* 004d28b4 CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d28bau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d28bau);
    s3_instruction(c, 0x004d28bau, 2u, 0xc085ull, 0x0ull);
    {   /* 004d28ba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d28bcu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d28cc; }  /* 004d28bc JGE 0x4d28cc */
    s3_instruction(c, 0x004d28beu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004d28be PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d28c3u, 3u, 0xd875ffull, 0x0ull);
    {   /* 004d28c3 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d28c6u, 1u, 0x50ull, 0x0ull);
    {   /* 004d28c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d28c7u, 5u, 0x58d526e8ull, 0x0ull);
    {   /* 004d28c7 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d28ccu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004d28ccu);
L_004d28cc: ;
    s3_instruction(c, 0x004d28ccu, 4u, 0x6c7b83ull, 0x0ull);
    {   /* 004d28cc CMP dword ptr [EBX + 0x6c],0x0 */
        uint32_t ad_ = (c->r[3] + 0x6cu);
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
    s3_instruction(c, 0x004d28d0u, 6u, 0x3d3840full, 0x0ull);
    if (c->eflags_zf) { goto L_004d2ca9; }  /* 004d28d0 JE 0x4d2ca9 */
    s3_instruction(c, 0x004d28d6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004d28d6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d28d9u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d28d9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d28dbu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d28ea; }  /* 004d28db JNE 0x4d28ea */
    s3_instruction(c, 0x004d28ddu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004d28dd PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d28e2u, 5u, 0x58d4fde8ull, 0x0ull);
    {   /* 004d28e2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d28e7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d28e7u);
    s3_instruction(c, 0x004d28e7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004d28e7 MOV EAX,dword ptr [EBP + -0x10] */
L_004d28ea: ;
    s3_instruction(c, 0x004d28eau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004d28ea MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004d28ecu, 5u, 0xff6dafe768ull, 0x0ull);
    {   /* 004d28ec PUSH 0xff6dafe7 */
        uint32_t v_ = 0xff6dafe7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d28f1u, 3u, 0xfec683ull, 0x0ull);
    {   /* 004d28f1 ADD ESI,-0x2 */
        uint32_t a_ = c->r[6], b_ = 0xfffffffeu;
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
    s3_instruction(c, 0x004d28f4u, 1u, 0x56ull, 0x0ull);
    {   /* 004d28f4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d28f5u, 3u, 0x2578dull, 0x0ull);
    c->r[2] = (c->r[7] + 0x2u);  /* 004d28f5 LEA EDX,dword ptr [EDI + 0x2] */
    s3_instruction(c, 0x004d28f8u, 1u, 0x52ull, 0x0ull);
    {   /* 004d28f8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d28f9u, 2u, 0x16aull, 0x0ull);
    {   /* 004d28f9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d28fbu, 2u, 0x16aull, 0x0ull);
    {   /* 004d28fb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d28fdu, 1u, 0x50ull, 0x0ull);
    {   /* 004d28fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d28feu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 004d28fe MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x004d2901u, 6u, 0x8c91ffull, 0x0ull);
    {   /* 004d2901 CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d2907u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d2907u);
    s3_instruction(c, 0x004d2907u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d2907 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2909u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d2919; }  /* 004d2909 JGE 0x4d2919 */
    s3_instruction(c, 0x004d290bu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004d290b PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2910u, 3u, 0xe475ffull, 0x0ull);
    {   /* 004d2910 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2913u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2913 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2914u, 5u, 0x58d4d9e8ull, 0x0ull);
    {   /* 004d2914 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2919u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004d2919u);
L_004d2919: ;
    s3_instruction(c, 0x004d2919u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004d2919 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d291cu, 2u, 0xc985ull, 0x0ull);
    {   /* 004d291c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d291eu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d292d; }  /* 004d291e JNE 0x4d292d */
    s3_instruction(c, 0x004d2920u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004d2920 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2925u, 5u, 0x58d4bae8ull, 0x0ull);
    {   /* 004d2925 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d292au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d292au);
    s3_instruction(c, 0x004d292au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004d292a MOV ECX,dword ptr [EBP + -0x10] */
L_004d292d: ;
    s3_instruction(c, 0x004d292du, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004d292d MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004d2930u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 004d2930 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x004d2932u, 2u, 0xff6aull, 0x0ull);
    {   /* 004d2932 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2934u, 2u, 0xc72bull, 0x0ull);
    {   /* 004d2934 SUB EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x004d2936u, 1u, 0x56ull, 0x0ull);
    {   /* 004d2936 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2937u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 004d2937 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x004d293au, 3u, 0xfbc083ull, 0x0ull);
    {   /* 004d293a ADD EAX,-0x5 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffbu;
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
    s3_instruction(c, 0x004d293du, 1u, 0x50ull, 0x0ull);
    {   /* 004d293d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d293eu, 2u, 0x16aull, 0x0ull);
    {   /* 004d293e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2940u, 3u, 0x4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x4u);  /* 004d2940 LEA EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x004d2943u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2943 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2944u, 1u, 0x51ull, 0x0ull);
    {   /* 004d2944 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2945u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 004d2945 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x004d2948u, 6u, 0x8c92ffull, 0x0ull);
    {   /* 004d2948 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d294eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d294eu);
    s3_instruction(c, 0x004d294eu, 2u, 0xc085ull, 0x0ull);
    {   /* 004d294e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2950u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d2960; }  /* 004d2950 JGE 0x4d2960 */
    s3_instruction(c, 0x004d2952u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004d2952 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2957u, 3u, 0xe475ffull, 0x0ull);
    {   /* 004d2957 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d295au, 1u, 0x50ull, 0x0ull);
    {   /* 004d295a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d295bu, 5u, 0x58d492e8ull, 0x0ull);
    {   /* 004d295b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2960u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004d2960u);
L_004d2960: ;
    s3_instruction(c, 0x004d2960u, 4u, 0xe06583ull, 0x0ull);
    {   /* 004d2960 AND dword ptr [EBP + -0x20],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2964u, 3u, 0x7c438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x7cu));  /* 004d2964 MOV EAX,dword ptr [EBX + 0x7c] */
    s3_instruction(c, 0x004d2967u, 4u, 0xe86583ull, 0x0ull);
    {   /* 004d2967 AND dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d296bu, 2u, 0xc085ull, 0x0ull);
    {   /* 004d296b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d296du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004d296d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004d2971u, 7u, 0x2ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 004d2971 MOV dword ptr [EBP + -0x14],0x2 */
    s3_instruction(c, 0x004d2978u, 6u, 0x31f840full, 0x0ull);
    if (c->eflags_zf) { goto L_004d2c9d; }  /* 004d2978 JE 0x4d2c9d */
    s3_instruction(c, 0x004d297eu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 004d297e MOV ESI,0xbf6300 */
    s3_instruction(c, 0x004d2983u, 2u, 0x6ebull, 0x0ull);
    goto L_004d298b;  /* 004d2983 JMP 0x4d298b */
L_004d2985: ;
    s3_instruction(c, 0x004d2985u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 004d2985 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004d2988u, 3u, 0xd45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffd4u));  /* 004d2988 MOV EBX,dword ptr [EBP + -0x2c] */
L_004d298b: ;
    s3_instruction(c, 0x004d298bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d298b MOV ECX,EAX */
    s3_instruction(c, 0x004d298du, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 004d298d MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x004d2990u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 004d2990 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x004d2993u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004d2993 NEG ECX */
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
    s3_instruction(c, 0x004d2995u, 2u, 0xc91bull, 0x0ull);
    {   /* 004d2995 SBB ECX,ECX */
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
    s3_instruction(c, 0x004d2997u, 2u, 0xc823ull, 0x0ull);
    {   /* 004d2997 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2999u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 004d2999 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x004d299cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d299c MOV ECX,EAX */
    s3_instruction(c, 0x004d299eu, 3u, 0x10c083ull, 0x0ull);
    {   /* 004d299e ADD EAX,0x10 */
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
    s3_instruction(c, 0x004d29a1u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004d29a1 NEG ECX */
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
    s3_instruction(c, 0x004d29a3u, 2u, 0xc91bull, 0x0ull);
    {   /* 004d29a3 SBB ECX,ECX */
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
    s3_instruction(c, 0x004d29a5u, 2u, 0xc823ull, 0x0ull);
    {   /* 004d29a5 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d29a7u, 3u, 0xe845ffull, 0x0ull);
    {   /* 004d29a7 INC dword ptr [EBP + -0x18] */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x004d29aau, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 004d29aa LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004d29adu, 5u, 0x158b68ull, 0x0ull);
    {   /* 004d29ad PUSH 0x158b */
        uint32_t v_ = 0x158bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d29b2u, 1u, 0x50ull, 0x0ull);
    {   /* 004d29b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d29b3u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 004d29b3 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x004d29b6u, 5u, 0x2cbe4ae8ull, 0x0ull);
    {   /* 004d29b6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d29bbu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004d29bbu);
    s3_instruction(c, 0x004d29bbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d29bb MOV ECX,EAX */
    s3_instruction(c, 0x004d29bdu, 5u, 0xfff33a93e8ull, 0x0ull);
    {   /* 004d29bd CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d29c2u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004d29c2u);
    s3_instruction(c, 0x004d29c2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004d29c2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004d29c4u, 3u, 0xe875ffull, 0x0ull);
    {   /* 004d29c4 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d29c7u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004d29c7 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004d29cbu, 1u, 0x50ull, 0x0ull);
    {   /* 004d29cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d29ccu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004d29cc LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004d29cfu, 1u, 0x50ull, 0x0ull);
    {   /* 004d29cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d29d0u, 5u, 0xfff73176e8ull, 0x0ull);
    {   /* 004d29d0 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x4d29d5u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x004d29d5u);
    s3_instruction(c, 0x004d29d5u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 004d29d5 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004d29d8u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004d29d8 ADD ESP,0xc */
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
    s3_instruction(c, 0x004d29dbu, 2u, 0xc085ull, 0x0ull);
    {   /* 004d29db TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d29ddu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004d29dd MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004d29e1u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d29ed; }  /* 004d29e1 JE 0x4d29ed */
    s3_instruction(c, 0x004d29e3u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 004d29e3 ADD EAX,-0xc */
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
    s3_instruction(c, 0x004d29e6u, 1u, 0x50ull, 0x0ull);
    {   /* 004d29e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d29e7u, 5u, 0xfff56327e8ull, 0x0ull);
    {   /* 004d29e7 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d29ecu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x004d29ecu);
    s3_instruction(c, 0x004d29ecu, 1u, 0x59ull, 0x0ull);
    {   /* 004d29ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_004d29ed: ;
    s3_instruction(c, 0x004d29edu, 6u, 0x84838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x84u));  /* 004d29ed MOV EAX,dword ptr [EBX + 0x84] */
    s3_instruction(c, 0x004d29f3u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 004d29f3 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004d29f6u, 4u, 0xff01448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] + 0xffffffffu);  /* 004d29f6 LEA EAX,dword ptr [ECX + EAX*0x1 + -0x1] */
    s3_instruction(c, 0x004d29fau, 6u, 0x8c8339ull, 0x0ull);
    {   /* 004d29fa CMP dword ptr [EBX + 0x8c],EAX */
        uint32_t ad_ = (c->r[3] + 0x8cu);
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
    s3_instruction(c, 0x004d2a00u, 1u, 0x56ull, 0x0ull);
    {   /* 004d2a00 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2a01u, 6u, 0x14f850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004d2b56; }  /* 004d2a01 JNE 0x4d2b56 */
    s3_instruction(c, 0x004d2a07u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 004d2a07 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004d2a0au, 5u, 0xfff30576e8ull, 0x0ull);
    {   /* 004d2a0a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2a0fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004d2a0fu);
    s3_instruction(c, 0x004d2a0fu, 1u, 0x56ull, 0x0ull);
    {   /* 004d2a0f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2a10u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 004d2a10 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x004d2a13u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004d2a13 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004d2a17u, 5u, 0xfff30569e8ull, 0x0ull);
    {   /* 004d2a17 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2a1cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004d2a1cu);
    s3_instruction(c, 0x004d2a1cu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 004d2a1c LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004d2a1fu, 1u, 0x50ull, 0x0ull);
    {   /* 004d2a1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2a20u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 004d2a20 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x004d2a23u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2a23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2a24u, 6u, 0x908b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x90u);  /* 004d2a24 LEA ECX,dword ptr [EBX + 0x90] */
    s3_instruction(c, 0x004d2a2au, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004d2a2a MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004d2a2eu, 5u, 0xfff55a72e8ull, 0x0ull);
    {   /* 004d2a2e CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2a33u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x004d2a33u);
    s3_instruction(c, 0x004d2a33u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2a33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2a34u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004d2a34 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004d2a37u, 5u, 0xfff557eae8ull, 0x0ull);
    {   /* 004d2a37 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2a3cu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004d2a3cu);
    s3_instruction(c, 0x004d2a3cu, 1u, 0x51ull, 0x0ull);
    {   /* 004d2a3c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2a3du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d2a3d MOV ECX,ESP */
    s3_instruction(c, 0x004d2a3fu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 004d2a3f MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x004d2a42u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2a42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2a43u, 5u, 0xfff53095e8ull, 0x0ull);
    {   /* 004d2a43 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2a48u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004d2a48u);
    s3_instruction(c, 0x004d2a48u, 3u, 0xec75ffull, 0x0ull);
    {   /* 004d2a48 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2a4bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004d2a4b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d2a4eu, 2u, 0x26aull, 0x0ull);
    {   /* 004d2a4e PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2a50u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004d2a50 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004d2a54u, 5u, 0xfff41b1de8ull, 0x0ull);
    {   /* 004d2a54 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2a59u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x004d2a59u);
    s3_instruction(c, 0x004d2a59u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d2a59 MOV ECX,EAX */
    s3_instruction(c, 0x004d2a5bu, 5u, 0xfff54d4de8ull, 0x0ull);
    {   /* 004d2a5b CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2a60u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x004d2a60u);
    s3_instruction(c, 0x004d2a60u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 004d2a60 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x004d2a63u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2a63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2a64u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004d2a64 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004d2a68u, 5u, 0xfff2feb0e8ull, 0x0ull);
    {   /* 004d2a68 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2a6du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d2a6du);
    s3_instruction(c, 0x004d2a6du, 2u, 0xc085ull, 0x0ull);
    {   /* 004d2a6d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2a6fu, 1u, 0x59ull, 0x0ull);
    {   /* 004d2a6f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d2a70u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d2a78; }  /* 004d2a70 JGE 0x4d2a78 */
    s3_instruction(c, 0x004d2a72u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2a72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2a73u, 5u, 0x58d36ce8ull, 0x0ull);
    {   /* 004d2a73 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2a78u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d2a78u);
L_004d2a78: ;
    s3_instruction(c, 0x004d2a78u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 004d2a78 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004d2a7bu, 1u, 0x50ull, 0x0ull);
    {   /* 004d2a7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2a7cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004d2a7c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004d2a80u, 5u, 0xfff2fe98e8ull, 0x0ull);
    {   /* 004d2a80 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2a85u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d2a85u);
    s3_instruction(c, 0x004d2a85u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d2a85 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2a87u, 1u, 0x59ull, 0x0ull);
    {   /* 004d2a87 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d2a88u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d2a90; }  /* 004d2a88 JGE 0x4d2a90 */
    s3_instruction(c, 0x004d2a8au, 1u, 0x50ull, 0x0ull);
    {   /* 004d2a8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2a8bu, 5u, 0x58d354e8ull, 0x0ull);
    {   /* 004d2a8b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2a90u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d2a90u);
L_004d2a90: ;
    s3_instruction(c, 0x004d2a90u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004d2a90 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d2a93u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d2a93 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2a95u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d2aa4; }  /* 004d2a95 JNE 0x4d2aa4 */
    s3_instruction(c, 0x004d2a97u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004d2a97 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2a9cu, 5u, 0x58d343e8ull, 0x0ull);
    {   /* 004d2a9c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2aa1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d2aa1u);
    s3_instruction(c, 0x004d2aa1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004d2aa1 MOV EAX,dword ptr [EBP + -0x10] */
L_004d2aa4: ;
    s3_instruction(c, 0x004d2aa4u, 3u, 0xd0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd0u));  /* 004d2aa4 MOV EDX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004d2aa7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004d2aa7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004d2aa9u, 5u, 0xff00000068ull, 0x0ull);
    {   /* 004d2aa9 PUSH 0xff000000 */
        uint32_t v_ = 0xff000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2aaeu, 1u, 0x57ull, 0x0ull);
    {   /* 004d2aae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2aafu, 3u, 0xf9c283ull, 0x0ull);
    {   /* 004d2aaf ADD EDX,-0x7 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff9u;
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
    s3_instruction(c, 0x004d2ab2u, 1u, 0x52ull, 0x0ull);
    {   /* 004d2ab2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2ab3u, 3u, 0xec75ffull, 0x0ull);
    {   /* 004d2ab3 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2ab6u, 3u, 0x55f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x5u);  /* 004d2ab6 LEA EBX,dword ptr [EDI + 0x5] */
    s3_instruction(c, 0x004d2ab9u, 1u, 0x53ull, 0x0ull);
    {   /* 004d2ab9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2abau, 1u, 0x50ull, 0x0ull);
    {   /* 004d2aba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2abbu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 004d2abb MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x004d2abeu, 6u, 0x8c91ffull, 0x0ull);
    {   /* 004d2abe CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d2ac4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d2ac4u);
    s3_instruction(c, 0x004d2ac4u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d2ac4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2ac6u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d2ad6; }  /* 004d2ac6 JGE 0x4d2ad6 */
    s3_instruction(c, 0x004d2ac8u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004d2ac8 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2acdu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 004d2acd PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2ad0u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2ad0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2ad1u, 5u, 0x58d31ce8ull, 0x0ull);
    {   /* 004d2ad1 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2ad6u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004d2ad6u);
L_004d2ad6: ;
    s3_instruction(c, 0x004d2ad6u, 1u, 0x56ull, 0x0ull);
    {   /* 004d2ad6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2ad7u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 004d2ad7 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x004d2adau, 5u, 0xfff304a6e8ull, 0x0ull);
    {   /* 004d2ada CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2adfu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004d2adfu);
    s3_instruction(c, 0x004d2adfu, 1u, 0x56ull, 0x0ull);
    {   /* 004d2adf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2ae0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 004d2ae0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004d2ae3u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004d2ae3 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004d2ae7u, 5u, 0xfff30499e8ull, 0x0ull);
    {   /* 004d2ae7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2aecu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004d2aecu);
    s3_instruction(c, 0x004d2aecu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 004d2aec LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x004d2aefu, 1u, 0x50ull, 0x0ull);
    {   /* 004d2aef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2af0u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004d2af0 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004d2af3u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2af3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2af4u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 004d2af4 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004d2af7u, 6u, 0x94888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x94u);  /* 004d2af7 LEA ECX,dword ptr [EAX + 0x94] */
    s3_instruction(c, 0x004d2afdu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004d2afd MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004d2b01u, 5u, 0xfff5599fe8ull, 0x0ull);
    {   /* 004d2b01 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2b06u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x004d2b06u);
    s3_instruction(c, 0x004d2b06u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 004d2b06 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004d2b09u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2b09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2b0au, 5u, 0xfff55717e8ull, 0x0ull);
    {   /* 004d2b0a CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2b0fu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004d2b0fu);
    s3_instruction(c, 0x004d2b0fu, 1u, 0x51ull, 0x0ull);
    {   /* 004d2b0f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2b10u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d2b10 MOV ECX,ESP */
    s3_instruction(c, 0x004d2b12u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 004d2b12 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x004d2b15u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2b15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2b16u, 5u, 0xfff52fc2e8ull, 0x0ull);
    {   /* 004d2b16 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2b1bu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004d2b1bu);
    s3_instruction(c, 0x004d2b1bu, 3u, 0xec75ffull, 0x0ull);
    {   /* 004d2b1b PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2b1eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004d2b1e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d2b21u, 1u, 0x53ull, 0x0ull);
    {   /* 004d2b21 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2b22u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004d2b22 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004d2b26u, 5u, 0xfff41a4be8ull, 0x0ull);
    {   /* 004d2b26 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2b2bu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x004d2b2bu);
    s3_instruction(c, 0x004d2b2bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d2b2b MOV ECX,EAX */
    s3_instruction(c, 0x004d2b2du, 5u, 0xfff54c7be8ull, 0x0ull);
    {   /* 004d2b2d CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2b32u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x004d2b32u);
    s3_instruction(c, 0x004d2b32u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004d2b32 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004d2b35u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2b35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2b36u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004d2b36 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004d2b3au, 5u, 0xfff2fddee8ull, 0x0ull);
    {   /* 004d2b3a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2b3fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d2b3fu);
    s3_instruction(c, 0x004d2b3fu, 2u, 0xc085ull, 0x0ull);
    {   /* 004d2b3f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2b41u, 1u, 0x59ull, 0x0ull);
    {   /* 004d2b41 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d2b42u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d2b4a; }  /* 004d2b42 JGE 0x4d2b4a */
    s3_instruction(c, 0x004d2b44u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2b44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2b45u, 5u, 0x58d29ae8ull, 0x0ull);
    {   /* 004d2b45 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2b4au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d2b4au);
L_004d2b4a: ;
    s3_instruction(c, 0x004d2b4au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004d2b4a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004d2b4eu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 004d2b4e LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x004d2b51u, 5u, 0x126e9ull, 0x0ull);
    goto L_004d2c7c;  /* 004d2b51 JMP 0x4d2c7c */
L_004d2b56: ;
    s3_instruction(c, 0x004d2b56u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 004d2b56 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x004d2b5cu, 5u, 0xfff30424e8ull, 0x0ull);
    {   /* 004d2b5c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2b61u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004d2b61u);
    s3_instruction(c, 0x004d2b61u, 1u, 0x56ull, 0x0ull);
    {   /* 004d2b61 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2b62u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 004d2b62 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x004d2b68u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 004d2b68 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x004d2b6cu, 5u, 0xfff30414e8ull, 0x0ull);
    {   /* 004d2b6c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2b71u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004d2b71u);
    s3_instruction(c, 0x004d2b71u, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 004d2b71 LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x004d2b77u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2b77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2b78u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 004d2b78 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x004d2b7eu, 6u, 0x90c381ull, 0x0ull);
    {   /* 004d2b7e ADD EBX,0x90 */
        uint32_t a_ = c->r[3], b_ = 0x90u;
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
    s3_instruction(c, 0x004d2b84u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2b84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2b85u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004d2b85 MOV ECX,EBX */
    s3_instruction(c, 0x004d2b87u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 004d2b87 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x004d2b8bu, 5u, 0xfff55915e8ull, 0x0ull);
    {   /* 004d2b8b CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2b90u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x004d2b90u);
    s3_instruction(c, 0x004d2b90u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2b90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2b91u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004d2b91 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004d2b94u, 5u, 0xfff5568de8ull, 0x0ull);
    {   /* 004d2b94 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2b99u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004d2b99u);
    s3_instruction(c, 0x004d2b99u, 1u, 0x51ull, 0x0ull);
    {   /* 004d2b99 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2b9au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d2b9a MOV ECX,ESP */
    s3_instruction(c, 0x004d2b9cu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 004d2b9c MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x004d2b9fu, 1u, 0x50ull, 0x0ull);
    {   /* 004d2b9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2ba0u, 5u, 0xfff52f38e8ull, 0x0ull);
    {   /* 004d2ba0 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2ba5u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004d2ba5u);
    s3_instruction(c, 0x004d2ba5u, 3u, 0xec75ffull, 0x0ull);
    {   /* 004d2ba5 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2ba8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004d2ba8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d2babu, 2u, 0x26aull, 0x0ull);
    {   /* 004d2bab PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2badu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 004d2bad MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x004d2bb1u, 5u, 0xfff419c0e8ull, 0x0ull);
    {   /* 004d2bb1 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2bb6u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x004d2bb6u);
    s3_instruction(c, 0x004d2bb6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d2bb6 MOV ECX,EAX */
    s3_instruction(c, 0x004d2bb8u, 5u, 0xfff54bf0e8ull, 0x0ull);
    {   /* 004d2bb8 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2bbdu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x004d2bbdu);
    s3_instruction(c, 0x004d2bbdu, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 004d2bbd LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x004d2bc3u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2bc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2bc4u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 004d2bc4 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x004d2bc8u, 5u, 0xfff2fd50e8ull, 0x0ull);
    {   /* 004d2bc8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2bcdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d2bcdu);
    s3_instruction(c, 0x004d2bcdu, 2u, 0xc085ull, 0x0ull);
    {   /* 004d2bcd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2bcfu, 1u, 0x59ull, 0x0ull);
    {   /* 004d2bcf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d2bd0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d2bd8; }  /* 004d2bd0 JGE 0x4d2bd8 */
    s3_instruction(c, 0x004d2bd2u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2bd2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2bd3u, 5u, 0x58d20ce8ull, 0x0ull);
    {   /* 004d2bd3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2bd8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d2bd8u);
L_004d2bd8: ;
    s3_instruction(c, 0x004d2bd8u, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 004d2bd8 LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x004d2bdeu, 1u, 0x50ull, 0x0ull);
    {   /* 004d2bde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2bdfu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004d2bdf MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004d2be3u, 5u, 0xfff2fd35e8ull, 0x0ull);
    {   /* 004d2be3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2be8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d2be8u);
    s3_instruction(c, 0x004d2be8u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d2be8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2beau, 1u, 0x59ull, 0x0ull);
    {   /* 004d2bea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d2bebu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d2bf3; }  /* 004d2beb JGE 0x4d2bf3 */
    s3_instruction(c, 0x004d2bedu, 1u, 0x50ull, 0x0ull);
    {   /* 004d2bed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2beeu, 5u, 0x58d1f1e8ull, 0x0ull);
    {   /* 004d2bee CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2bf3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d2bf3u);
L_004d2bf3: ;
    s3_instruction(c, 0x004d2bf3u, 1u, 0x56ull, 0x0ull);
    {   /* 004d2bf3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2bf4u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 004d2bf4 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x004d2bfau, 5u, 0xfff30386e8ull, 0x0ull);
    {   /* 004d2bfa CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2bffu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004d2bffu);
    s3_instruction(c, 0x004d2bffu, 1u, 0x56ull, 0x0ull);
    {   /* 004d2bff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2c00u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 004d2c00 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x004d2c06u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 004d2c06 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x004d2c0au, 5u, 0xfff30376e8ull, 0x0ull);
    {   /* 004d2c0a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2c0fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004d2c0fu);
    s3_instruction(c, 0x004d2c0fu, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 004d2c0f LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x004d2c15u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2c15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2c16u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 004d2c16 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x004d2c1cu, 1u, 0x50ull, 0x0ull);
    {   /* 004d2c1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2c1du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004d2c1d MOV ECX,EBX */
    s3_instruction(c, 0x004d2c1fu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 004d2c1f MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x004d2c23u, 5u, 0xfff5587de8ull, 0x0ull);
    {   /* 004d2c23 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2c28u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x004d2c28u);
    s3_instruction(c, 0x004d2c28u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 004d2c28 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004d2c2bu, 1u, 0x50ull, 0x0ull);
    {   /* 004d2c2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2c2cu, 5u, 0xfff555f5e8ull, 0x0ull);
    {   /* 004d2c2c CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2c31u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004d2c31u);
    s3_instruction(c, 0x004d2c31u, 1u, 0x51ull, 0x0ull);
    {   /* 004d2c31 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2c32u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d2c32 MOV ECX,ESP */
    s3_instruction(c, 0x004d2c34u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 004d2c34 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x004d2c37u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2c37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2c38u, 5u, 0xfff52ea0e8ull, 0x0ull);
    {   /* 004d2c38 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2c3du);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004d2c3du);
    s3_instruction(c, 0x004d2c3du, 3u, 0xec75ffull, 0x0ull);
    {   /* 004d2c3d PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2c40u, 3u, 0x5478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x5u);  /* 004d2c40 LEA EAX,dword ptr [EDI + 0x5] */
    s3_instruction(c, 0x004d2c43u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2c43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2c44u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004d2c44 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d2c47u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 004d2c47 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x004d2c4bu, 5u, 0xfff41926e8ull, 0x0ull);
    {   /* 004d2c4b CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2c50u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x004d2c50u);
    s3_instruction(c, 0x004d2c50u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d2c50 MOV ECX,EAX */
    s3_instruction(c, 0x004d2c52u, 5u, 0xfff54b56e8ull, 0x0ull);
    {   /* 004d2c52 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2c57u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x004d2c57u);
    s3_instruction(c, 0x004d2c57u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 004d2c57 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x004d2c5du, 1u, 0x50ull, 0x0ull);
    {   /* 004d2c5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2c5eu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 004d2c5e MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x004d2c62u, 5u, 0xfff2fcb6e8ull, 0x0ull);
    {   /* 004d2c62 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2c67u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d2c67u);
    s3_instruction(c, 0x004d2c67u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d2c67 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2c69u, 1u, 0x59ull, 0x0ull);
    {   /* 004d2c69 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d2c6au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d2c72; }  /* 004d2c6a JGE 0x4d2c72 */
    s3_instruction(c, 0x004d2c6cu, 1u, 0x50ull, 0x0ull);
    {   /* 004d2c6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2c6du, 5u, 0x58d172e8ull, 0x0ull);
    {   /* 004d2c6d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2c72u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d2c72u);
L_004d2c72: ;
    s3_instruction(c, 0x004d2c72u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004d2c72 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004d2c76u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 004d2c76 LEA EAX,dword ptr [EBP + -0xb8] */
L_004d2c7c: ;
    s3_instruction(c, 0x004d2c7cu, 1u, 0x50ull, 0x0ull);
    {   /* 004d2c7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2c7du, 5u, 0xfff2fc9be8ull, 0x0ull);
    {   /* 004d2c7d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2c82u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d2c82u);
    s3_instruction(c, 0x004d2c82u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d2c82 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2c84u, 1u, 0x59ull, 0x0ull);
    {   /* 004d2c84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d2c85u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d2c8d; }  /* 004d2c85 JGE 0x4d2c8d */
    s3_instruction(c, 0x004d2c87u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2c87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2c88u, 5u, 0x58d157e8ull, 0x0ull);
    {   /* 004d2c88 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2c8du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d2c8du);
L_004d2c8d: ;
    s3_instruction(c, 0x004d2c8du, 3u, 0x1478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x1u);  /* 004d2c8d LEA EAX,dword ptr [EDI + 0x1] */
    s3_instruction(c, 0x004d2c90u, 3u, 0xec4501ull, 0x0ull);
    {   /* 004d2c90 ADD dword ptr [EBP + -0x14],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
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
    s3_instruction(c, 0x004d2c93u, 4u, 0xe47d83ull, 0x0ull);
    {   /* 004d2c93 CMP dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x004d2c97u, 6u, 0xfffffce8850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004d2985; }  /* 004d2c97 JNE 0x4d2985 */
L_004d2c9d: ;
    s3_instruction(c, 0x004d2c9du, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004d2c9d AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2ca1u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004d2ca1 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004d2ca4u, 5u, 0x2bfe9ull, 0x0ull);
    goto L_004d2f68;  /* 004d2ca4 JMP 0x4d2f68 */
L_004d2ca9: ;
    s3_instruction(c, 0x004d2ca9u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 004d2ca9 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x004d2cadu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d2cb9; }  /* 004d2cad JNE 0x4d2cb9 */
    s3_instruction(c, 0x004d2cafu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004d2caf PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2cb4u, 5u, 0x58d12be8ull, 0x0ull);
    {   /* 004d2cb4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2cb9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d2cb9u);
L_004d2cb9: ;
    s3_instruction(c, 0x004d2cb9u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 004d2cb9 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004d2cbcu, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 004d2cbc MOV EBX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d2cbfu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004d2cbf MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004d2cc1u, 2u, 0xff6aull, 0x0ull);
    {   /* 004d2cc1 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2cc3u, 3u, 0xfec683ull, 0x0ull);
    {   /* 004d2cc3 ADD ESI,-0x2 */
        uint32_t a_ = c->r[6], b_ = 0xfffffffeu;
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
    s3_instruction(c, 0x004d2cc6u, 1u, 0x56ull, 0x0ull);
    {   /* 004d2cc6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2cc7u, 3u, 0xfec183ull, 0x0ull);
    {   /* 004d2cc7 ADD ECX,-0x2 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffeu;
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
    s3_instruction(c, 0x004d2ccau, 1u, 0x51ull, 0x0ull);
    {   /* 004d2cca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2ccbu, 2u, 0x16aull, 0x0ull);
    {   /* 004d2ccb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2ccdu, 2u, 0x16aull, 0x0ull);
    {   /* 004d2ccd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2ccfu, 1u, 0x53ull, 0x0ull);
    {   /* 004d2ccf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2cd0u, 6u, 0x8c90ffull, 0x0ull);
    {   /* 004d2cd0 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d2cd6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d2cd6u);
    s3_instruction(c, 0x004d2cd6u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d2cd6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2cd8u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d2ce6; }  /* 004d2cd8 JGE 0x4d2ce6 */
    s3_instruction(c, 0x004d2cdau, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004d2cda PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2cdfu, 1u, 0x53ull, 0x0ull);
    {   /* 004d2cdf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2ce0u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2ce0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2ce1u, 5u, 0x58d10ce8ull, 0x0ull);
    {   /* 004d2ce1 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2ce6u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004d2ce6u);
L_004d2ce6: ;
    s3_instruction(c, 0x004d2ce6u, 4u, 0xec6583ull, 0x0ull);
    {   /* 004d2ce6 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2ceau, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 004d2cea MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004d2cedu, 3u, 0x7c408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x7cu));  /* 004d2ced MOV EAX,dword ptr [EAX + 0x7c] */
    s3_instruction(c, 0x004d2cf0u, 4u, 0xe06583ull, 0x0ull);
    {   /* 004d2cf0 AND dword ptr [EBP + -0x20],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2cf4u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d2cf4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2cf6u, 2u, 0x36aull, 0x0ull);
    {   /* 004d2cf6 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2cf8u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 004d2cf8 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x004d2cfcu, 1u, 0x5bull, 0x0ull);
    {   /* 004d2cfc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004d2cfdu, 6u, 0x25e840full, 0x0ull);
    if (c->eflags_zf) { goto L_004d2f61; }  /* 004d2cfd JE 0x4d2f61 */
    s3_instruction(c, 0x004d2d03u, 4u, 0x63f4c8dull, 0x0ull);
    c->r[1] = (c->r[7] + c->r[7] + 0x6u);  /* 004d2d03 LEA ECX,dword ptr [EDI + EDI*0x1 + 0x6] */
    s3_instruction(c, 0x004d2d07u, 3u, 0xd04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 004d2d07 MOV dword ptr [EBP + -0x30],ECX */
    s3_instruction(c, 0x004d2d0au, 3u, 0x24f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x2u);  /* 004d2d0a LEA ECX,dword ptr [EDI + 0x2] */
    s3_instruction(c, 0x004d2d0du, 3u, 0x4c783ull, 0x0ull);
    {   /* 004d2d0d ADD EDI,0x4 */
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
    s3_instruction(c, 0x004d2d10u, 3u, 0xcc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[1]));  /* 004d2d10 MOV dword ptr [EBP + -0x34],ECX */
    s3_instruction(c, 0x004d2d13u, 3u, 0xd87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[7]));  /* 004d2d13 MOV dword ptr [EBP + -0x28],EDI */
    s3_instruction(c, 0x004d2d16u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 004d2d16 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x004d2d1bu, 2u, 0x3ebull, 0x0ull);
    goto L_004d2d20;  /* 004d2d1b JMP 0x4d2d20 */
L_004d2d1d: ;
    s3_instruction(c, 0x004d2d1du, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 004d2d1d MOV EAX,dword ptr [EBP + -0x2c] */
L_004d2d20: ;
    s3_instruction(c, 0x004d2d20u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d2d20 MOV ECX,EAX */
    s3_instruction(c, 0x004d2d22u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004d2d22 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x004d2d25u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 004d2d25 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x004d2d28u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004d2d28 NEG ECX */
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
    s3_instruction(c, 0x004d2d2au, 2u, 0xc91bull, 0x0ull);
    {   /* 004d2d2a SBB ECX,ECX */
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
    s3_instruction(c, 0x004d2d2cu, 2u, 0xc823ull, 0x0ull);
    {   /* 004d2d2c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2d2eu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 004d2d2e MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x004d2d31u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d2d31 MOV ECX,EAX */
    s3_instruction(c, 0x004d2d33u, 3u, 0x10c083ull, 0x0ull);
    {   /* 004d2d33 ADD EAX,0x10 */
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
    s3_instruction(c, 0x004d2d36u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004d2d36 NEG ECX */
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
    s3_instruction(c, 0x004d2d38u, 2u, 0xc91bull, 0x0ull);
    {   /* 004d2d38 SBB ECX,ECX */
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
    s3_instruction(c, 0x004d2d3au, 2u, 0xc823ull, 0x0ull);
    {   /* 004d2d3a AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2d3cu, 3u, 0xe045ffull, 0x0ull);
    {   /* 004d2d3c INC dword ptr [EBP + -0x20] */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x004d2d3fu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004d2d3f LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004d2d42u, 5u, 0x158b68ull, 0x0ull);
    {   /* 004d2d42 PUSH 0x158b */
        uint32_t v_ = 0x158bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2d47u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2d47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2d48u, 3u, 0xd44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[1]));  /* 004d2d48 MOV dword ptr [EBP + -0x2c],ECX */
    s3_instruction(c, 0x004d2d4bu, 5u, 0x2cbab5e8ull, 0x0ull);
    {   /* 004d2d4b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2d50u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004d2d50u);
    s3_instruction(c, 0x004d2d50u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d2d50 MOV ECX,EAX */
    s3_instruction(c, 0x004d2d52u, 5u, 0xfff336fee8ull, 0x0ull);
    {   /* 004d2d52 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2d57u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004d2d57u);
    s3_instruction(c, 0x004d2d57u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004d2d57 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004d2d59u, 3u, 0xe075ffull, 0x0ull);
    {   /* 004d2d59 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2d5cu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 004d2d5c MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x004d2d60u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2d60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2d61u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 004d2d61 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004d2d64u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2d64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2d65u, 5u, 0xfff72de1e8ull, 0x0ull);
    {   /* 004d2d65 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2d6au);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x004d2d6au);
    s3_instruction(c, 0x004d2d6au, 3u, 0xcc483ull, 0x0ull);
    {   /* 004d2d6a ADD ESP,0xc */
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
    s3_instruction(c, 0x004d2d6du, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 004d2d6d LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004d2d70u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 004d2d70 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x004d2d74u, 5u, 0xfff33566e8ull, 0x0ull);
    {   /* 004d2d74 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2d79u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004d2d79u);
    s3_instruction(c, 0x004d2d79u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 004d2d79 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x004d2d7du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d2d89; }  /* 004d2d7d JNE 0x4d2d89 */
    s3_instruction(c, 0x004d2d7fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004d2d7f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2d84u, 5u, 0x58d05be8ull, 0x0ull);
    {   /* 004d2d84 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2d89u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d2d89u);
L_004d2d89: ;
    s3_instruction(c, 0x004d2d89u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 004d2d89 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d2d8cu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004d2d8c MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004d2d8eu, 5u, 0xff639fd268ull, 0x0ull);
    {   /* 004d2d8e PUSH 0xff639fd2 */
        uint32_t v_ = 0xff639fd2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2d93u, 3u, 0xd875ffull, 0x0ull);
    {   /* 004d2d93 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2d96u, 3u, 0xd075ffull, 0x0ull);
    {   /* 004d2d96 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2d99u, 2u, 0x36aull, 0x0ull);
    {   /* 004d2d99 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2d9bu, 1u, 0x53ull, 0x0ull);
    {   /* 004d2d9b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2d9cu, 1u, 0x57ull, 0x0ull);
    {   /* 004d2d9c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2d9du, 6u, 0x8c90ffull, 0x0ull);
    {   /* 004d2d9d CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d2da3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d2da3u);
    s3_instruction(c, 0x004d2da3u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d2da3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2da5u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d2db3; }  /* 004d2da5 JGE 0x4d2db3 */
    s3_instruction(c, 0x004d2da7u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004d2da7 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2dacu, 1u, 0x57ull, 0x0ull);
    {   /* 004d2dac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2dadu, 1u, 0x50ull, 0x0ull);
    {   /* 004d2dad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2daeu, 5u, 0x58d03fe8ull, 0x0ull);
    {   /* 004d2dae CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2db3u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004d2db3u);
L_004d2db3: ;
    s3_instruction(c, 0x004d2db3u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 004d2db3 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x004d2db7u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d2dc3; }  /* 004d2db7 JNE 0x4d2dc3 */
    s3_instruction(c, 0x004d2db9u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004d2db9 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2dbeu, 5u, 0x58d021e8ull, 0x0ull);
    {   /* 004d2dbe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2dc3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d2dc3u);
L_004d2dc3: ;
    s3_instruction(c, 0x004d2dc3u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 004d2dc3 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004d2dc6u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 004d2dc6 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d2dc9u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 004d2dc9 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x004d2dcbu, 2u, 0xff6aull, 0x0ull);
    {   /* 004d2dcb PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2dcdu, 1u, 0x50ull, 0x0ull);
    {   /* 004d2dcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2dceu, 2u, 0xc003ull, 0x0ull);
    {   /* 004d2dce ADD EAX,EAX */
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
    s3_instruction(c, 0x004d2dd0u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2dd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2dd1u, 2u, 0x46aull, 0x0ull);
    {   /* 004d2dd1 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2dd3u, 3u, 0x1438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x1u);  /* 004d2dd3 LEA EAX,dword ptr [EBX + 0x1] */
    s3_instruction(c, 0x004d2dd6u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2dd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2dd7u, 1u, 0x57ull, 0x0ull);
    {   /* 004d2dd7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2dd8u, 6u, 0x8c91ffull, 0x0ull);
    {   /* 004d2dd8 CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d2ddeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d2ddeu);
    s3_instruction(c, 0x004d2ddeu, 2u, 0xc085ull, 0x0ull);
    {   /* 004d2dde TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2de0u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d2dee; }  /* 004d2de0 JGE 0x4d2dee */
    s3_instruction(c, 0x004d2de2u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004d2de2 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2de7u, 1u, 0x57ull, 0x0ull);
    {   /* 004d2de7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2de8u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2de8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2de9u, 5u, 0x58d004e8ull, 0x0ull);
    {   /* 004d2de9 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2deeu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004d2deeu);
L_004d2dee: ;
    s3_instruction(c, 0x004d2deeu, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 004d2dee MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x004d2df4u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004d2df4 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004d2df7u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2df7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2df8u, 2u, 0xd7ffull, 0x0ull);
    {   /* 004d2df8 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x4d2dfau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d2dfau);
    s3_instruction(c, 0x004d2dfau, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004d2dfa LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004d2dfdu, 1u, 0x56ull, 0x0ull);
    {   /* 004d2dfd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2dfeu, 1u, 0x50ull, 0x0ull);
    {   /* 004d2dfe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2dffu, 5u, 0xfff2fd88e8ull, 0x0ull);
    {   /* 004d2dff CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2e04u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004d2e04u);
    s3_instruction(c, 0x004d2e04u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d2e04 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2e06u, 1u, 0x59ull, 0x0ull);
    {   /* 004d2e06 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d2e07u, 1u, 0x59ull, 0x0ull);
    {   /* 004d2e07 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d2e08u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d2e10; }  /* 004d2e08 JGE 0x4d2e10 */
    s3_instruction(c, 0x004d2e0au, 1u, 0x50ull, 0x0ull);
    {   /* 004d2e0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2e0bu, 5u, 0x58cfd4e8ull, 0x0ull);
    {   /* 004d2e0b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2e10u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d2e10u);
L_004d2e10: ;
    s3_instruction(c, 0x004d2e10u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 004d2e10 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x004d2e13u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2e13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2e14u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 004d2e14 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x004d2e18u, 2u, 0xd7ffull, 0x0ull);
    {   /* 004d2e18 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x4d2e1au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d2e1au);
    s3_instruction(c, 0x004d2e1au, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 004d2e1a LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x004d2e1du, 1u, 0x56ull, 0x0ull);
    {   /* 004d2e1d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2e1eu, 1u, 0x50ull, 0x0ull);
    {   /* 004d2e1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2e1fu, 5u, 0xfff2fd68e8ull, 0x0ull);
    {   /* 004d2e1f CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2e24u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004d2e24u);
    s3_instruction(c, 0x004d2e24u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d2e24 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2e26u, 1u, 0x59ull, 0x0ull);
    {   /* 004d2e26 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d2e27u, 1u, 0x59ull, 0x0ull);
    {   /* 004d2e27 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d2e28u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d2e30; }  /* 004d2e28 JGE 0x4d2e30 */
    s3_instruction(c, 0x004d2e2au, 1u, 0x50ull, 0x0ull);
    {   /* 004d2e2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2e2bu, 5u, 0x58cfb4e8ull, 0x0ull);
    {   /* 004d2e2b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2e30u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d2e30u);
L_004d2e30: ;
    s3_instruction(c, 0x004d2e30u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 004d2e30 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004d2e33u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004d2e33 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004d2e36u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2e36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2e37u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 004d2e37 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x004d2e3au, 1u, 0x50ull, 0x0ull);
    {   /* 004d2e3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2e3bu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 004d2e3b MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x004d2e3fu, 5u, 0xfff55661e8ull, 0x0ull);
    {   /* 004d2e3f CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2e44u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x004d2e44u);
    s3_instruction(c, 0x004d2e44u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2e44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2e45u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004d2e45 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004d2e48u, 5u, 0xfff553d9e8ull, 0x0ull);
    {   /* 004d2e48 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2e4du);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004d2e4du);
    s3_instruction(c, 0x004d2e4du, 1u, 0x51ull, 0x0ull);
    {   /* 004d2e4d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2e4eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d2e4e MOV ECX,ESP */
    s3_instruction(c, 0x004d2e50u, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 004d2e50 MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x004d2e53u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2e53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2e54u, 5u, 0xfff52c84e8ull, 0x0ull);
    {   /* 004d2e54 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2e59u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004d2e59u);
    s3_instruction(c, 0x004d2e59u, 2u, 0x56aull, 0x0ull);
    {   /* 004d2e59 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2e5bu, 3u, 0x2438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x2u);  /* 004d2e5b LEA EAX,dword ptr [EBX + 0x2] */
    s3_instruction(c, 0x004d2e5eu, 1u, 0x50ull, 0x0ull);
    {   /* 004d2e5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2e5fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004d2e5f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d2e62u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 004d2e62 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x004d2e66u, 5u, 0xfff4170be8ull, 0x0ull);
    {   /* 004d2e66 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2e6bu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x004d2e6bu);
    s3_instruction(c, 0x004d2e6bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d2e6b MOV ECX,EAX */
    s3_instruction(c, 0x004d2e6du, 5u, 0xfff5493be8ull, 0x0ull);
    {   /* 004d2e6d CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2e72u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x004d2e72u);
    s3_instruction(c, 0x004d2e72u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 004d2e72 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x004d2e75u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2e75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2e76u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 004d2e76 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x004d2e7au, 5u, 0xfff2fa9ee8ull, 0x0ull);
    {   /* 004d2e7a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2e7fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d2e7fu);
    s3_instruction(c, 0x004d2e7fu, 2u, 0xc085ull, 0x0ull);
    {   /* 004d2e7f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2e81u, 1u, 0x59ull, 0x0ull);
    {   /* 004d2e81 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d2e82u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d2e8a; }  /* 004d2e82 JGE 0x4d2e8a */
    s3_instruction(c, 0x004d2e84u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2e84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2e85u, 5u, 0x58cf5ae8ull, 0x0ull);
    {   /* 004d2e85 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2e8au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d2e8au);
L_004d2e8a: ;
    s3_instruction(c, 0x004d2e8au, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004d2e8a LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004d2e8du, 1u, 0x50ull, 0x0ull);
    {   /* 004d2e8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2e8eu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 004d2e8e MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x004d2e92u, 5u, 0xfff2fa86e8ull, 0x0ull);
    {   /* 004d2e92 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2e97u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d2e97u);
    s3_instruction(c, 0x004d2e97u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d2e97 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2e99u, 1u, 0x59ull, 0x0ull);
    {   /* 004d2e99 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d2e9au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d2ea2; }  /* 004d2e9a JGE 0x4d2ea2 */
    s3_instruction(c, 0x004d2e9cu, 1u, 0x50ull, 0x0ull);
    {   /* 004d2e9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2e9du, 5u, 0x58cf42e8ull, 0x0ull);
    {   /* 004d2e9d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2ea2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d2ea2u);
L_004d2ea2: ;
    s3_instruction(c, 0x004d2ea2u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 004d2ea2 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x004d2ea5u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2ea5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2ea6u, 2u, 0xd7ffull, 0x0ull);
    {   /* 004d2ea6 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x4d2ea8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d2ea8u);
    s3_instruction(c, 0x004d2ea8u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 004d2ea8 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x004d2eabu, 1u, 0x56ull, 0x0ull);
    {   /* 004d2eab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2eacu, 1u, 0x50ull, 0x0ull);
    {   /* 004d2eac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2eadu, 5u, 0xfff2fcdae8ull, 0x0ull);
    {   /* 004d2ead CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2eb2u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004d2eb2u);
    s3_instruction(c, 0x004d2eb2u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d2eb2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2eb4u, 1u, 0x59ull, 0x0ull);
    {   /* 004d2eb4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d2eb5u, 1u, 0x59ull, 0x0ull);
    {   /* 004d2eb5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d2eb6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d2ebe; }  /* 004d2eb6 JGE 0x4d2ebe */
    s3_instruction(c, 0x004d2eb8u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2eb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2eb9u, 5u, 0x58cf26e8ull, 0x0ull);
    {   /* 004d2eb9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2ebeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d2ebeu);
L_004d2ebe: ;
    s3_instruction(c, 0x004d2ebeu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 004d2ebe LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004d2ec1u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2ec1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2ec2u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 004d2ec2 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x004d2ec6u, 2u, 0xd7ffull, 0x0ull);
    {   /* 004d2ec6 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x4d2ec8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d2ec8u);
    s3_instruction(c, 0x004d2ec8u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 004d2ec8 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004d2ecbu, 1u, 0x56ull, 0x0ull);
    {   /* 004d2ecb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2eccu, 1u, 0x50ull, 0x0ull);
    {   /* 004d2ecc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2ecdu, 5u, 0xfff2fcbae8ull, 0x0ull);
    {   /* 004d2ecd CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2ed2u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004d2ed2u);
    s3_instruction(c, 0x004d2ed2u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d2ed2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2ed4u, 1u, 0x59ull, 0x0ull);
    {   /* 004d2ed4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d2ed5u, 1u, 0x59ull, 0x0ull);
    {   /* 004d2ed5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d2ed6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d2ede; }  /* 004d2ed6 JGE 0x4d2ede */
    s3_instruction(c, 0x004d2ed8u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2ed8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2ed9u, 5u, 0x58cf06e8ull, 0x0ull);
    {   /* 004d2ed9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2edeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d2edeu);
L_004d2ede: ;
    s3_instruction(c, 0x004d2edeu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 004d2ede MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004d2ee1u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 004d2ee1 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x004d2ee4u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2ee4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2ee5u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 004d2ee5 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004d2ee8u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2ee8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2ee9u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 004d2ee9 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x004d2eedu, 5u, 0xfff555b3e8ull, 0x0ull);
    {   /* 004d2eed CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2ef2u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x004d2ef2u);
    s3_instruction(c, 0x004d2ef2u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 004d2ef2 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004d2ef5u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2ef5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2ef6u, 5u, 0xfff5532be8ull, 0x0ull);
    {   /* 004d2ef6 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2efbu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004d2efbu);
    s3_instruction(c, 0x004d2efbu, 1u, 0x51ull, 0x0ull);
    {   /* 004d2efb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2efcu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d2efc MOV ECX,ESP */
    s3_instruction(c, 0x004d2efeu, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 004d2efe MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x004d2f01u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2f01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2f02u, 5u, 0xfff52bd6e8ull, 0x0ull);
    {   /* 004d2f02 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2f07u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004d2f07u);
    s3_instruction(c, 0x004d2f07u, 3u, 0xd87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd8u));  /* 004d2f07 MOV EDI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004d2f0au, 2u, 0x56aull, 0x0ull);
    {   /* 004d2f0a PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2f0cu, 3u, 0x1f048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[3]);  /* 004d2f0c LEA EAX,dword ptr [EDI + EBX*0x1] */
    s3_instruction(c, 0x004d2f0fu, 1u, 0x50ull, 0x0ull);
    {   /* 004d2f0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2f10u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004d2f10 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d2f13u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 004d2f13 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x004d2f17u, 5u, 0xfff4165ae8ull, 0x0ull);
    {   /* 004d2f17 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2f1cu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x004d2f1cu);
    s3_instruction(c, 0x004d2f1cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d2f1c MOV ECX,EAX */
    s3_instruction(c, 0x004d2f1eu, 5u, 0xfff5488ae8ull, 0x0ull);
    {   /* 004d2f1e CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2f23u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x004d2f23u);
    s3_instruction(c, 0x004d2f23u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 004d2f23 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004d2f26u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2f26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2f27u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 004d2f27 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x004d2f2bu, 5u, 0xfff2f9ede8ull, 0x0ull);
    {   /* 004d2f2b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2f30u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d2f30u);
    s3_instruction(c, 0x004d2f30u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d2f30 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2f32u, 1u, 0x59ull, 0x0ull);
    {   /* 004d2f32 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d2f33u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d2f3b; }  /* 004d2f33 JGE 0x4d2f3b */
    s3_instruction(c, 0x004d2f35u, 1u, 0x50ull, 0x0ull);
    {   /* 004d2f35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2f36u, 5u, 0x58cea9e8ull, 0x0ull);
    {   /* 004d2f36 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2f3bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d2f3bu);
L_004d2f3b: ;
    s3_instruction(c, 0x004d2f3bu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 004d2f3b LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x004d2f3eu, 1u, 0x50ull, 0x0ull);
    {   /* 004d2f3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2f3fu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 004d2f3f MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x004d2f43u, 5u, 0xfff2f9d5e8ull, 0x0ull);
    {   /* 004d2f43 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2f48u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d2f48u);
    s3_instruction(c, 0x004d2f48u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d2f48 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2f4au, 1u, 0x59ull, 0x0ull);
    {   /* 004d2f4a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d2f4bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d2f53; }  /* 004d2f4b JGE 0x4d2f53 */
    s3_instruction(c, 0x004d2f4du, 1u, 0x50ull, 0x0ull);
    {   /* 004d2f4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2f4eu, 5u, 0x58ce91e8ull, 0x0ull);
    {   /* 004d2f4e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2f53u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d2f53u);
L_004d2f53: ;
    s3_instruction(c, 0x004d2f53u, 2u, 0xff03ull, 0x0ull);
    {   /* 004d2f53 ADD EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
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
    s3_instruction(c, 0x004d2f55u, 2u, 0xdf03ull, 0x0ull);
    {   /* 004d2f55 ADD EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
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
    s3_instruction(c, 0x004d2f57u, 4u, 0xd47d83ull, 0x0ull);
    {   /* 004d2f57 CMP dword ptr [EBP + -0x2c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x004d2f5bu, 6u, 0xfffffdbc850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004d2d1d; }  /* 004d2f5b JNE 0x4d2d1d */
L_004d2f61: ;
    s3_instruction(c, 0x004d2f61u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004d2f61 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2f65u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004d2f65 LEA ECX,dword ptr [EBP + -0x14] */
L_004d2f68: ;
    s3_instruction(c, 0x004d2f68u, 5u, 0xfff33372e8ull, 0x0ull);
    {   /* 004d2f68 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4d2f6du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004d2f6du);
    s3_instruction(c, 0x004d2f6du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004d2f6d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d2f70u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004d2f70 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2f74u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d2f74 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d2f76u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d2f7e; }  /* 004d2f76 JE 0x4d2f7e */
    s3_instruction(c, 0x004d2f78u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004d2f78 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004d2f7au, 1u, 0x50ull, 0x0ull);
    {   /* 004d2f7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d2f7bu, 3u, 0x851ffull, 0x0ull);
    {   /* 004d2f7b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d2f7eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d2f7eu);
L_004d2f7e: ;
    s3_instruction(c, 0x004d2f7eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004d2f7e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004d2f81u, 1u, 0x5full, 0x0ull);
    {   /* 004d2f81 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d2f82u, 1u, 0x5eull, 0x0ull);
    {   /* 004d2f82 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d2f83u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004d2f83 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004d2f8au, 1u, 0x5bull, 0x0ull);
    {   /* 004d2f8a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004d2f8bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004d2f8b LEAVE */
    s3_instruction(c, 0x004d2f8cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004d2f8c RET 0x4 */
}
void fn_004d3934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d3934u, 5u, 0xa85b84b8ull, 0x0ull);
    c->r[0] = 0xa85b84u;  /* 004d3934 MOV EAX,0xa85b84 */
    s3_instruction(c, 0x004d3939u, 5u, 0x58d25ae8ull, 0x0ull);
    {   /* 004d3939 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d393eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004d393eu);
    s3_instruction(c, 0x004d393eu, 3u, 0x24ec83ull, 0x0ull);
    {   /* 004d393e SUB ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x004d3941u, 1u, 0x53ull, 0x0ull);
    {   /* 004d3941 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3942u, 1u, 0x56ull, 0x0ull);
    {   /* 004d3942 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3943u, 1u, 0x57ull, 0x0ull);
    {   /* 004d3943 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3944u, 2u, 0xff33ull, 0x0ull);
    {   /* 004d3944 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3946u, 1u, 0x57ull, 0x0ull);
    {   /* 004d3946 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3947u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004d3947 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d394au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d394a MOV ESI,ECX */
    s3_instruction(c, 0x004d394cu, 1u, 0x50ull, 0x0ull);
    {   /* 004d394c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d394du, 5u, 0xfffecd3ee8ull, 0x0ull);
    {   /* 004d394d CALL 0x4c0690 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3952u);
        CALL_FN(004c0690);
    }
    s3_verify_return(c, 0x004d3952u);
    s3_instruction(c, 0x004d3952u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004d3952 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004d3955u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 004d3955 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004d3958u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 004d3958 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x004d395bu, 3u, 0x2050ffull, 0x0ull);
    {   /* 004d395b CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d395eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d395eu);
    s3_instruction(c, 0x004d395eu, 2u, 0xc085ull, 0x0ull);
    {   /* 004d395e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3960u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 004d3960 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004d3963u, 2u, 0x5375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d39b8; }  /* 004d3963 JNE 0x4d39b8 */
    s3_instruction(c, 0x004d3965u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 004d3965 CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x004d3968u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d3974; }  /* 004d3968 JNE 0x4d3974 */
    s3_instruction(c, 0x004d396au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004d396a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d396fu, 5u, 0x58c470e8ull, 0x0ull);
    {   /* 004d396f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3974u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d3974u);
L_004d3974: ;
    s3_instruction(c, 0x004d3974u, 6u, 0x80868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x80u));  /* 004d3974 MOV EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x004d397au, 3u, 0x1c568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x1cu));  /* 004d397a MOV EDX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x004d397du, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 004d397d MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d3980u, 5u, 0xff000000b9ull, 0x0ull);
    c->r[1] = 0xff000000u;  /* 004d3980 MOV ECX,0xff000000 */
    s3_instruction(c, 0x004d3985u, 2u, 0xc123ull, 0x0ull);
    {   /* 004d3985 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3987u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004d3987 NEG EAX */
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
    s3_instruction(c, 0x004d3989u, 2u, 0xc01bull, 0x0ull);
    {   /* 004d3989 SBB EAX,EAX */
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
    s3_instruction(c, 0x004d398bu, 2u, 0xc123ull, 0x0ull);
    {   /* 004d398b AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d398du, 3u, 0x204e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x20u));  /* 004d398d MOV ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x004d3990u, 5u, 0xffffff05ull, 0x0ull);
    {   /* 004d3990 ADD EAX,0xffffff */
        uint32_t a_ = c->r[0], b_ = 0xffffffu;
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
    s3_instruction(c, 0x004d3995u, 1u, 0x50ull, 0x0ull);
    {   /* 004d3995 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3996u, 1u, 0x51ull, 0x0ull);
    {   /* 004d3996 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3997u, 1u, 0x52ull, 0x0ull);
    {   /* 004d3997 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3998u, 1u, 0x53ull, 0x0ull);
    {   /* 004d3998 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3999u, 3u, 0x875ffull, 0x0ull);
    {   /* 004d3999 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d399cu, 3u, 0xc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 004d399c MOV dword ptr [EBP + 0xc],EDI */
    s3_instruction(c, 0x004d399fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 004d399f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d39a2u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 004d39a2 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x004d39a4u, 6u, 0x8c97ffull, 0x0ull);
    {   /* 004d39a4 CALL dword ptr [EDI + 0x8c] */
        uint32_t t_ = rd32((c->r[7] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d39aau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d39aau);
    s3_instruction(c, 0x004d39aau, 2u, 0xc085ull, 0x0ull);
    {   /* 004d39aa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d39acu, 2u, 0x5b7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d3a09; }  /* 004d39ac JGE 0x4d3a09 */
    s3_instruction(c, 0x004d39aeu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004d39ae PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d39b3u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004d39b3 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d39b6u, 2u, 0x4bebull, 0x0ull);
    goto L_004d3a03;  /* 004d39b6 JMP 0x4d3a03 */
L_004d39b8: ;
    s3_instruction(c, 0x004d39b8u, 7u, 0x80be83ull, 0x0ull);
    {   /* 004d39b8 CMP dword ptr [ESI + 0x80],0x0 */
        uint32_t ad_ = (c->r[6] + 0x80u);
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
    s3_instruction(c, 0x004d39bfu, 6u, 0x80be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x80u);  /* 004d39bf LEA EDI,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x004d39c5u, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3a09; }  /* 004d39c5 JE 0x4d3a09 */
    s3_instruction(c, 0x004d39c7u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 004d39c7 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x004d39cbu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d39d7; }  /* 004d39cb JNE 0x4d39d7 */
    s3_instruction(c, 0x004d39cdu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004d39cd PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d39d2u, 5u, 0x58c40de8ull, 0x0ull);
    {   /* 004d39d2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d39d7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d39d7u);
L_004d39d7: ;
    s3_instruction(c, 0x004d39d7u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 004d39d7 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x004d39d9u, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 004d39d9 MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x004d39dcu, 3u, 0x1c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1cu));  /* 004d39dc MOV ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x004d39dfu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 004d39df MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d39e2u, 1u, 0x57ull, 0x0ull);
    {   /* 004d39e2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d39e3u, 1u, 0x50ull, 0x0ull);
    {   /* 004d39e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d39e4u, 1u, 0x51ull, 0x0ull);
    {   /* 004d39e4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d39e5u, 1u, 0x53ull, 0x0ull);
    {   /* 004d39e5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d39e6u, 3u, 0x875ffull, 0x0ull);
    {   /* 004d39e6 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d39e9u, 3u, 0xc5589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 004d39e9 MOV dword ptr [EBP + 0xc],EDX */
    s3_instruction(c, 0x004d39ecu, 3u, 0xf075ffull, 0x0ull);
    {   /* 004d39ec PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d39efu, 2u, 0x128bull, 0x0ull);
    c->r[2] = rd32(c->r[2]);  /* 004d39ef MOV EDX,dword ptr [EDX] */
    s3_instruction(c, 0x004d39f1u, 6u, 0x8c92ffull, 0x0ull);
    {   /* 004d39f1 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d39f7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d39f7u);
    s3_instruction(c, 0x004d39f7u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d39f7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d39f9u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d3a09; }  /* 004d39f9 JGE 0x4d3a09 */
    s3_instruction(c, 0x004d39fbu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004d39fb PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3a00u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004d3a00 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004d3a03: ;
    s3_instruction(c, 0x004d3a03u, 1u, 0x50ull, 0x0ull);
    {   /* 004d3a03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3a04u, 5u, 0x58c3e9e8ull, 0x0ull);
    {   /* 004d3a04 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3a09u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004d3a09u);
L_004d3a09: ;
    s3_instruction(c, 0x004d3a09u, 3u, 0x38468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x38u));  /* 004d3a09 MOV EAX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x004d3a0cu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 004d3a0c MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d3a0fu, 3u, 0x100c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[2]);  /* 004d3a0f LEA ECX,dword ptr [EAX + EDX*0x1] */
    s3_instruction(c, 0x004d3a12u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 004d3a12 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x004d3a15u, 3u, 0x3c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3cu));  /* 004d3a15 MOV ECX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x004d3a18u, 3u, 0x193c8dull, 0x0ull);
    c->r[7] = (c->r[1] + c->r[3]);  /* 004d3a18 LEA EDI,dword ptr [ECX + EBX*0x1] */
    s3_instruction(c, 0x004d3a1bu, 2u, 0xc003ull, 0x0ull);
    {   /* 004d3a1b ADD EAX,EAX */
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
    s3_instruction(c, 0x004d3a1du, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 004d3a1d MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x004d3a20u, 3u, 0x1c7e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x1cu));  /* 004d3a20 MOV EDI,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x004d3a23u, 2u, 0xf82bull, 0x0ull);
    {   /* 004d3a23 SUB EDI,EAX */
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
    s3_instruction(c, 0x004d3a25u, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 004d3a25 MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x004d3a28u, 2u, 0xc12bull, 0x0ull);
    {   /* 004d3a28 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x004d3a2au, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 004d3a2a MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004d3a2du, 2u, 0xc303ull, 0x0ull);
    {   /* 004d3a2d ADD EAX,EBX */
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
    s3_instruction(c, 0x004d3a2fu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004d3a2f MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004d3a32u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004d3a32 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004d3a35u, 1u, 0x50ull, 0x0ull);
    {   /* 004d3a35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3a36u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 004d3a36 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004d3a39u, 2u, 0xfa03ull, 0x0ull);
    {   /* 004d3a39 ADD EDI,EDX */
        uint32_t a_ = c->r[7], b_ = c->r[2];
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
    s3_instruction(c, 0x004d3a3bu, 1u, 0x50ull, 0x0ull);
    {   /* 004d3a3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3a3cu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 004d3a3c MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x004d3a3fu, 5u, 0x50d1dbe8ull, 0x0ull);
    {   /* 004d3a3f CALL 0x9e0c1f */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3a44u);
        recomp_call(c, 0x9e0c1fu);
    }
    s3_verify_return(c, 0x004d3a44u);
    s3_instruction(c, 0x004d3a44u, 5u, 0x7fffffff68ull, 0x0ull);
    {   /* 004d3a44 PUSH 0x7fffffff */
        uint32_t v_ = 0x7fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3a49u, 2u, 0x6aull, 0x0ull);
    {   /* 004d3a49 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3a4bu, 1u, 0x51ull, 0x0ull);
    {   /* 004d3a4b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3a4cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004d3a4c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d3a4fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d3a4f MOV ECX,ESP */
    s3_instruction(c, 0x004d3a51u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 004d3a51 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x004d3a54u, 1u, 0x50ull, 0x0ull);
    {   /* 004d3a54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3a55u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004d3a55 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004d3a59u, 5u, 0xfff5477fe8ull, 0x0ull);
    {   /* 004d3a59 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3a5eu);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x004d3a5eu);
    s3_instruction(c, 0x004d3a5eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d3a5e MOV ECX,ESI */
    s3_instruction(c, 0x004d3a60u, 5u, 0xfa5e8ull, 0x0ull);
    {   /* 004d3a60 CALL 0x4d4a0a */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3a65u);
        CALL_FN(004d4a0a);
    }
    s3_verify_return(c, 0x004d3a65u);
    s3_instruction(c, 0x004d3a65u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004d3a65 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3a69u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 004d3a69 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004d3a6cu, 1u, 0x50ull, 0x0ull);
    {   /* 004d3a6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3a6du, 5u, 0xfff2eeabe8ull, 0x0ull);
    {   /* 004d3a6d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3a72u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d3a72u);
    s3_instruction(c, 0x004d3a72u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d3a72 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3a74u, 1u, 0x59ull, 0x0ull);
    {   /* 004d3a74 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d3a75u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d3a7d; }  /* 004d3a75 JGE 0x4d3a7d */
    s3_instruction(c, 0x004d3a77u, 1u, 0x50ull, 0x0ull);
    {   /* 004d3a77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3a78u, 5u, 0x58c367e8ull, 0x0ull);
    {   /* 004d3a78 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d3a7du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d3a7du);
L_004d3a7d: ;
    s3_instruction(c, 0x004d3a7du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004d3a7d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d3a80u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004d3a80 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3a84u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d3a84 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d3a86u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d3a8e; }  /* 004d3a86 JE 0x4d3a8e */
    s3_instruction(c, 0x004d3a88u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004d3a88 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004d3a8au, 1u, 0x50ull, 0x0ull);
    {   /* 004d3a8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d3a8bu, 3u, 0x851ffull, 0x0ull);
    {   /* 004d3a8b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d3a8eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d3a8eu);
L_004d3a8e: ;
    s3_instruction(c, 0x004d3a8eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004d3a8e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004d3a91u, 1u, 0x5full, 0x0ull);
    {   /* 004d3a91 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d3a92u, 1u, 0x5eull, 0x0ull);
    {   /* 004d3a92 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d3a93u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004d3a93 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004d3a9au, 1u, 0x5bull, 0x0ull);
    {   /* 004d3a9a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004d3a9bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004d3a9b LEAVE */
    s3_instruction(c, 0x004d3a9cu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004d3a9c RET 0xc */
}
void fn_004d410d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d410du, 5u, 0xa85d56b8ull, 0x0ull);
    c->r[0] = 0xa85d56u;  /* 004d410d MOV EAX,0xa85d56 */
    s3_instruction(c, 0x004d4112u, 5u, 0x58ca81e8ull, 0x0ull);
    {   /* 004d4112 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4117u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004d4117u);
    s3_instruction(c, 0x004d4117u, 6u, 0x114ec81ull, 0x0ull);
    {   /* 004d4117 SUB ESP,0x114 */
        uint32_t a_ = c->r[4], b_ = 0x114u;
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
    s3_instruction(c, 0x004d411du, 1u, 0x53ull, 0x0ull);
    {   /* 004d411d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d411eu, 1u, 0x56ull, 0x0ull);
    {   /* 004d411e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d411fu, 1u, 0x57ull, 0x0ull);
    {   /* 004d411f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4120u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d4120 MOV ESI,ECX */
    s3_instruction(c, 0x004d4122u, 2u, 0xff33ull, 0x0ull);
    {   /* 004d4122 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4124u, 3u, 0x187e39ull, 0x0ull);
    {   /* 004d4124 CMP dword ptr [ESI + 0x18],EDI */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x004d4127u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 004d4127 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004d412eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d413a; }  /* 004d412e JNE 0x4d413a */
    s3_instruction(c, 0x004d4130u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004d4130 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4135u, 5u, 0x58bcaae8ull, 0x0ull);
    {   /* 004d4135 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d413au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d413au);
L_004d413a: ;
    s3_instruction(c, 0x004d413au, 3u, 0x184e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 004d413a MOV ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x004d413du, 5u, 0xfff519ade8ull, 0x0ull);
    {   /* 004d413d CALL 0x425aef */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4142u);
        recomp_call(c, 0x425aefu);
    }
    s3_verify_return(c, 0x004d4142u);
    s3_instruction(c, 0x004d4142u, 3u, 0x384e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x38u));  /* 004d4142 MOV ECX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x004d4145u, 3u, 0x604e2bull, 0x0ull);
    {   /* 004d4145 SUB ECX,dword ptr [ESI + 0x60] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x60u));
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
    s3_instruction(c, 0x004d4148u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 004d4148 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x004d414bu, 2u, 0xc103ull, 0x0ull);
    {   /* 004d414b ADD EAX,ECX */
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
    s3_instruction(c, 0x004d414du, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 004d414d MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x004d4150u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 004d4150 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x004d4153u, 3u, 0x44468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x44u));  /* 004d4153 MOV EAX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x004d4156u, 2u, 0xc73bull, 0x0ull);
    {   /* 004d4156 CMP EAX,EDI */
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
    s3_instruction(c, 0x004d4158u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004d4158 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004d415cu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d4162; }  /* 004d415c JNE 0x4d4162 */
    s3_instruction(c, 0x004d415eu, 2u, 0xd233ull, 0x0ull);
    {   /* 004d415e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4160u, 2u, 0x3ebull, 0x0ull);
    goto L_004d4165;  /* 004d4160 JMP 0x4d4165 */
L_004d4162: ;
    s3_instruction(c, 0x004d4162u, 3u, 0xfc508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0xfffffffcu));  /* 004d4162 MOV EDX,dword ptr [EAX + -0x4] */
L_004d4165: ;
    s3_instruction(c, 0x004d4165u, 3u, 0x484e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x48u));  /* 004d4165 MOV ECX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x004d4168u, 6u, 0x90868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x90u));  /* 004d4168 MOV EAX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x004d416eu, 2u, 0xc103ull, 0x0ull);
    {   /* 004d416e ADD EAX,ECX */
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
    s3_instruction(c, 0x004d4170u, 2u, 0xd03bull, 0x0ull);
    {   /* 004d4170 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4172u, 3u, 0xc85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[2]));  /* 004d4172 MOV dword ptr [EBP + -0x38],EDX */
    s3_instruction(c, 0x004d4175u, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004d417a; }  /* 004d4175 JL 0x4d417a */
    s3_instruction(c, 0x004d4177u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 004d4177 MOV dword ptr [EBP + -0x38],EAX */
L_004d417a: ;
    s3_instruction(c, 0x004d417au, 3u, 0xc84d3bull, 0x0ull);
    {   /* 004d417a CMP ECX,dword ptr [EBP + -0x38] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffffc8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d417du, 3u, 0xd44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[1]));  /* 004d417d MOV dword ptr [EBP + -0x2c],ECX */
    s3_instruction(c, 0x004d4180u, 6u, 0x8398d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d49bf; }  /* 004d4180 JGE 0x4d49bf */
    s3_instruction(c, 0x004d4186u, 2u, 0x3ebull, 0x0ull);
    goto L_004d418b;  /* 004d4186 JMP 0x4d418b */
L_004d4188: ;
    s3_instruction(c, 0x004d4188u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 004d4188 MOV ECX,dword ptr [EBP + -0x2c] */
L_004d418b: ;
    s3_instruction(c, 0x004d418bu, 3u, 0x44468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x44u));  /* 004d418b MOV EAX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x004d418eu, 3u, 0x881c8bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + c->r[1] * 4u));  /* 004d418e MOV EBX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x004d4191u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 004d4191 MOV EDX,EAX */
    s3_instruction(c, 0x004d4193u, 2u, 0xd285ull, 0x0ull);
    {   /* 004d4193 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4195u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 004d4195 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x004d4198u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d419d; }  /* 004d4198 JE 0x4d419d */
    s3_instruction(c, 0x004d419au, 3u, 0xfc528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0xfffffffcu));  /* 004d419a MOV EDX,dword ptr [EDX + -0x4] */
L_004d419d: ;
    s3_instruction(c, 0x004d419du, 1u, 0x4aull, 0x0ull);
    {   /* 004d419d DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d419eu, 2u, 0xca3bull, 0x0ull);
    {   /* 004d419e CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d41a0u, 2u, 0x3375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d41d5; }  /* 004d41a0 JNE 0x4d41d5 */
    s3_instruction(c, 0x004d41a2u, 3u, 0x34468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x34u));  /* 004d41a2 MOV EAX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004d41a5u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d41a5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d41a7u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d41ae; }  /* 004d41a7 JE 0x4d41ae */
    s3_instruction(c, 0x004d41a9u, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 004d41a9 MOV EDI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004d41acu, 2u, 0x2ebull, 0x0ull);
    goto L_004d41b0;  /* 004d41ac JMP 0x4d41b0 */
L_004d41ae: ;
    s3_instruction(c, 0x004d41aeu, 2u, 0xff33ull, 0x0ull);
    {   /* 004d41ae XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d41b0: ;
    s3_instruction(c, 0x004d41b0u, 2u, 0xff6aull, 0x0ull);
    {   /* 004d41b0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d41b2u, 1u, 0x53ull, 0x0ull);
    {   /* 004d41b2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d41b3u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 004d41b3 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004d41b6u, 1u, 0x50ull, 0x0ull);
    {   /* 004d41b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d41b7u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 004d41b7 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004d41bau, 5u, 0xfffa01c3e8ull, 0x0ull);
    {   /* 004d41ba CALL 0x474382 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d41bfu);
        recomp_call(c, 0x474382u);
    }
    s3_verify_return(c, 0x004d41bfu);
    s3_instruction(c, 0x004d41bfu, 1u, 0x50ull, 0x0ull);
    {   /* 004d41bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d41c0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004d41c0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004d41c3u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004d41c3 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004d41c7u, 5u, 0xfff43ffde8ull, 0x0ull);
    {   /* 004d41c7 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d41ccu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004d41ccu);
    s3_instruction(c, 0x004d41ccu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004d41cc MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004d41d0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 004d41d0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004d41d3u, 2u, 0x26ebull, 0x0ull);
    goto L_004d41fb;  /* 004d41d3 JMP 0x4d41fb */
L_004d41d5: ;
    s3_instruction(c, 0x004d41d5u, 4u, 0x4887c8bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + c->r[1] * 4u + 0x4u));  /* 004d41d5 MOV EDI,dword ptr [EAX + ECX*0x4 + 0x4] */
    s3_instruction(c, 0x004d41d9u, 1u, 0x57ull, 0x0ull);
    {   /* 004d41d9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d41dau, 1u, 0x53ull, 0x0ull);
    {   /* 004d41da PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d41dbu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 004d41db LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004d41deu, 1u, 0x50ull, 0x0ull);
    {   /* 004d41de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d41dfu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 004d41df LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004d41e2u, 5u, 0xfffa019be8ull, 0x0ull);
    {   /* 004d41e2 CALL 0x474382 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d41e7u);
        recomp_call(c, 0x474382u);
    }
    s3_verify_return(c, 0x004d41e7u);
    s3_instruction(c, 0x004d41e7u, 1u, 0x50ull, 0x0ull);
    {   /* 004d41e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d41e8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004d41e8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004d41ebu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004d41eb MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004d41efu, 5u, 0xfff43fd5e8ull, 0x0ull);
    {   /* 004d41ef CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d41f4u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004d41f4u);
    s3_instruction(c, 0x004d41f4u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004d41f4 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004d41f8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 004d41f8 LEA ECX,dword ptr [EBP + -0x58] */
L_004d41fb: ;
    s3_instruction(c, 0x004d41fbu, 5u, 0xfff320dfe8ull, 0x0ull);
    {   /* 004d41fb CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4200u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004d4200u);
    s3_instruction(c, 0x004d4200u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 004d4200 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x004d4203u, 3u, 0xfff983ull, 0x0ull);
    {   /* 004d4203 CMP ECX,-0x1 */
        uint32_t a_ = c->r[1], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4206u, 2u, 0x5774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d425f; }  /* 004d4206 JE 0x4d425f */
    s3_instruction(c, 0x004d4208u, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 004d4208 MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x004d420bu, 3u, 0xfff883ull, 0x0ull);
    {   /* 004d420b CMP EAX,-0x1 */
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
    s3_instruction(c, 0x004d420eu, 2u, 0x4f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d425f; }  /* 004d420e JE 0x4d425f */
    s3_instruction(c, 0x004d4210u, 2u, 0xcb3bull, 0x0ull);
    {   /* 004d4210 CMP ECX,EBX */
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
    s3_instruction(c, 0x004d4212u, 2u, 0x237dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d4237; }  /* 004d4212 JGE 0x4d4237 */
    s3_instruction(c, 0x004d4214u, 2u, 0xc33bull, 0x0ull);
    {   /* 004d4214 CMP EAX,EBX */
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
    s3_instruction(c, 0x004d4216u, 2u, 0x117cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004d4229; }  /* 004d4216 JL 0x4d4229 */
    s3_instruction(c, 0x004d4218u, 2u, 0xc73bull, 0x0ull);
    {   /* 004d4218 CMP EAX,EDI */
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
    s3_instruction(c, 0x004d421au, 2u, 0x117dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d422d; }  /* 004d421a JGE 0x4d422d */
    s3_instruction(c, 0x004d421cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 004d421c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d421e: ;
    s3_instruction(c, 0x004d421eu, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 004d421e MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x004d4221u, 3u, 0xf0452bull, 0x0ull);
    {   /* 004d4221 SUB EAX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff0u));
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
    s3_instruction(c, 0x004d4224u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004d4224 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004d4227u, 2u, 0x3cebull, 0x0ull);
    goto L_004d4265;  /* 004d4227 JMP 0x4d4265 */
L_004d4229: ;
    s3_instruction(c, 0x004d4229u, 2u, 0xc73bull, 0x0ull);
    {   /* 004d4229 CMP EAX,EDI */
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
    s3_instruction(c, 0x004d422bu, 2u, 0x327cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004d425f; }  /* 004d422b JL 0x4d425f */
L_004d422d: ;
    s3_instruction(c, 0x004d422du, 2u, 0xdb33ull, 0x0ull);
    {   /* 004d422d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d422f: ;
    s3_instruction(c, 0x004d422fu, 3u, 0xf07d2bull, 0x0ull);
    {   /* 004d422f SUB EDI,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xfffffff0u));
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
    s3_instruction(c, 0x004d4232u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 004d4232 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x004d4235u, 2u, 0x2eebull, 0x0ull);
    goto L_004d4265;  /* 004d4235 JMP 0x4d4265 */
L_004d4237: ;
    s3_instruction(c, 0x004d4237u, 2u, 0xcf3bull, 0x0ull);
    {   /* 004d4237 CMP ECX,EDI */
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
    s3_instruction(c, 0x004d4239u, 2u, 0x107dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d424b; }  /* 004d4239 JGE 0x4d424b */
    s3_instruction(c, 0x004d423bu, 2u, 0xc33bull, 0x0ull);
    {   /* 004d423b CMP EAX,EBX */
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
    s3_instruction(c, 0x004d423du, 2u, 0xc7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004d424b; }  /* 004d423d JL 0x4d424b */
    s3_instruction(c, 0x004d423fu, 2u, 0xc73bull, 0x0ull);
    {   /* 004d423f CMP EAX,EDI */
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
    s3_instruction(c, 0x004d4241u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d424b; }  /* 004d4241 JGE 0x4d424b */
    s3_instruction(c, 0x004d4243u, 3u, 0x145d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x14u));  /* 004d4243 MOV EBX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x004d4246u, 3u, 0xf05d2bull, 0x0ull);
    {   /* 004d4246 SUB EBX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xfffffff0u));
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
    s3_instruction(c, 0x004d4249u, 2u, 0xd3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004d421e;  /* 004d4249 JMP 0x4d421e */
L_004d424b: ;
    s3_instruction(c, 0x004d424bu, 2u, 0xcb3bull, 0x0ull);
    {   /* 004d424b CMP ECX,EBX */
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
    s3_instruction(c, 0x004d424du, 2u, 0x107cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004d425f; }  /* 004d424d JL 0x4d425f */
    s3_instruction(c, 0x004d424fu, 2u, 0xcf3bull, 0x0ull);
    {   /* 004d424f CMP ECX,EDI */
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
    s3_instruction(c, 0x004d4251u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d425f; }  /* 004d4251 JGE 0x4d425f */
    s3_instruction(c, 0x004d4253u, 2u, 0xc73bull, 0x0ull);
    {   /* 004d4253 CMP EAX,EDI */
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
    s3_instruction(c, 0x004d4255u, 2u, 0x87cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004d425f; }  /* 004d4255 JL 0x4d425f */
    s3_instruction(c, 0x004d4257u, 3u, 0x145d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x14u));  /* 004d4257 MOV EBX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x004d425au, 3u, 0xf05d2bull, 0x0ull);
    {   /* 004d425a SUB EBX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xfffffff0u));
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
    s3_instruction(c, 0x004d425du, 2u, 0xd0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004d422f;  /* 004d425d JMP 0x4d422f */
L_004d425f: ;
    s3_instruction(c, 0x004d425fu, 3u, 0xffcb83ull, 0x0ull);
    {   /* 004d425f OR EBX,0xffffffff */
        uint32_t r_ = (c->r[3] | 0xffffffffu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4262u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 004d4262 MOV dword ptr [EBP + -0x10],EBX */
L_004d4265: ;
    s3_instruction(c, 0x004d4265u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d4265 MOV ECX,ESI */
    s3_instruction(c, 0x004d4267u, 5u, 0xbe95e8ull, 0x0ull);
    {   /* 004d4267 CALL 0x4e0101 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d426cu);
        CALL_FN(004e0101);
    }
    s3_verify_return(c, 0x004d426cu);
    s3_instruction(c, 0x004d426cu, 2u, 0xc085ull, 0x0ull);
    {   /* 004d426c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d426eu, 6u, 0x430840full, 0x0ull);
    if (c->eflags_zf) { goto L_004d46a4; }  /* 004d426e JE 0x4d46a4 */
    s3_instruction(c, 0x004d4274u, 3u, 0xfffb83ull, 0x0ull);
    {   /* 004d4274 CMP EBX,-0x1 */
        uint32_t a_ = c->r[3], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4277u, 6u, 0x427840full, 0x0ull);
    if (c->eflags_zf) { goto L_004d46a4; }  /* 004d4277 JE 0x4d46a4 */
    s3_instruction(c, 0x004d427du, 4u, 0xfff07d83ull, 0x0ull);
    {   /* 004d427d CMP dword ptr [EBP + -0x10],-0x1 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4281u, 6u, 0x41d840full, 0x0ull);
    if (c->eflags_zf) { goto L_004d46a4; }  /* 004d4281 JE 0x4d46a4 */
    s3_instruction(c, 0x004d4287u, 3u, 0x6876ffull, 0x0ull);
    {   /* 004d4287 PUSH dword ptr [ESI + 0x68] */
        uint32_t v_ = rd32((c->r[6] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d428au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004d428a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004d428du, 5u, 0xfff54645e8ull, 0x0ull);
    {   /* 004d428d CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4292u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x004d4292u);
    s3_instruction(c, 0x004d4292u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 004d4292 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x004d4297u, 1u, 0x57ull, 0x0ull);
    {   /* 004d4297 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4298u, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 004d4298 LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x004d429eu, 5u, 0xfff2ece2e8ull, 0x0ull);
    {   /* 004d429e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d42a3u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004d42a3u);
    s3_instruction(c, 0x004d42a3u, 1u, 0x57ull, 0x0ull);
    {   /* 004d42a3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d42a4u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 004d42a4 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x004d42aau, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 004d42aa MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x004d42aeu, 5u, 0xfff2ecd2e8ull, 0x0ull);
    {   /* 004d42ae CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d42b3u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004d42b3u);
    s3_instruction(c, 0x004d42b3u, 6u, 0xfffffef0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef0u);  /* 004d42b3 LEA EAX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x004d42b9u, 1u, 0x50ull, 0x0ull);
    {   /* 004d42b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d42bau, 6u, 0xffffff10858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff10u);  /* 004d42ba LEA EAX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x004d42c0u, 1u, 0x50ull, 0x0ull);
    {   /* 004d42c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d42c1u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004d42c1 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004d42c4u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 004d42c4 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x004d42c8u, 5u, 0xfff541d8e8ull, 0x0ull);
    {   /* 004d42c8 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d42cdu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x004d42cdu);
    s3_instruction(c, 0x004d42cdu, 1u, 0x50ull, 0x0ull);
    {   /* 004d42cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d42ceu, 1u, 0x53ull, 0x0ull);
    {   /* 004d42ce PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d42cfu, 2u, 0x6aull, 0x0ull);
    {   /* 004d42cf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d42d1u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 004d42d1 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x004d42d4u, 1u, 0x50ull, 0x0ull);
    {   /* 004d42d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d42d5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004d42d5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004d42d8u, 5u, 0xfff9f4a5e8ull, 0x0ull);
    {   /* 004d42d8 CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d42ddu);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004d42ddu);
    s3_instruction(c, 0x004d42ddu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d42dd MOV ECX,EAX */
    s3_instruction(c, 0x004d42dfu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 004d42df MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x004d42e3u, 5u, 0xfff53f3ee8ull, 0x0ull);
    {   /* 004d42e3 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d42e8u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004d42e8u);
    s3_instruction(c, 0x004d42e8u, 1u, 0x51ull, 0x0ull);
    {   /* 004d42e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d42e9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d42e9 MOV ECX,ESP */
    s3_instruction(c, 0x004d42ebu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 004d42eb MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x004d42eeu, 1u, 0x50ull, 0x0ull);
    {   /* 004d42ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d42efu, 5u, 0xfff517e9e8ull, 0x0ull);
    {   /* 004d42ef CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4d42f4u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004d42f4u);
    s3_instruction(c, 0x004d42f4u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004d42f4 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d42f7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004d42f7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d42fau, 3u, 0xd075ffull, 0x0ull);
    {   /* 004d42fa PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d42fdu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 004d42fd MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x004d4301u, 5u, 0xfff40270e8ull, 0x0ull);
    {   /* 004d4301 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4306u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x004d4306u);
    s3_instruction(c, 0x004d4306u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d4306 MOV ECX,EAX */
    s3_instruction(c, 0x004d4308u, 5u, 0xfff534a0e8ull, 0x0ull);
    {   /* 004d4308 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4d430du);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x004d430du);
    s3_instruction(c, 0x004d430du, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 004d430d LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x004d4310u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 004d4310 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x004d4314u, 5u, 0xfff31fc6e8ull, 0x0ull);
    {   /* 004d4314 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4319u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004d4319u);
    s3_instruction(c, 0x004d4319u, 6u, 0xffffff10858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff10u);  /* 004d4319 LEA EAX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x004d431fu, 1u, 0x50ull, 0x0ull);
    {   /* 004d431f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4320u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 004d4320 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x004d4324u, 5u, 0xfff2e5f4e8ull, 0x0ull);
    {   /* 004d4324 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4329u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d4329u);
    s3_instruction(c, 0x004d4329u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d4329 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d432bu, 1u, 0x59ull, 0x0ull);
    {   /* 004d432b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d432cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d4334; }  /* 004d432c JGE 0x4d4334 */
    s3_instruction(c, 0x004d432eu, 1u, 0x50ull, 0x0ull);
    {   /* 004d432e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d432fu, 5u, 0x58bab0e8ull, 0x0ull);
    {   /* 004d432f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4334u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d4334u);
L_004d4334: ;
    s3_instruction(c, 0x004d4334u, 6u, 0xfffffef0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef0u);  /* 004d4334 LEA EAX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x004d433au, 1u, 0x50ull, 0x0ull);
    {   /* 004d433a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d433bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004d433b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004d433fu, 5u, 0xfff2e5d9e8ull, 0x0ull);
    {   /* 004d433f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4344u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d4344u);
    s3_instruction(c, 0x004d4344u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d4344 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4346u, 1u, 0x59ull, 0x0ull);
    {   /* 004d4346 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d4347u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d434f; }  /* 004d4347 JGE 0x4d434f */
    s3_instruction(c, 0x004d4349u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4349 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d434au, 5u, 0x58ba95e8ull, 0x0ull);
    {   /* 004d434a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d434fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d434fu);
L_004d434f: ;
    s3_instruction(c, 0x004d434fu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 004d434f LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x004d4355u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4355 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4356u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004d4356 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d435cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d435cu);
    s3_instruction(c, 0x004d435cu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 004d435c LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x004d4362u, 1u, 0x57ull, 0x0ull);
    {   /* 004d4362 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4363u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4363 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4364u, 5u, 0xfff2e823e8ull, 0x0ull);
    {   /* 004d4364 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4369u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004d4369u);
    s3_instruction(c, 0x004d4369u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d4369 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d436bu, 1u, 0x59ull, 0x0ull);
    {   /* 004d436b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d436cu, 1u, 0x59ull, 0x0ull);
    {   /* 004d436c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d436du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d4375; }  /* 004d436d JGE 0x4d4375 */
    s3_instruction(c, 0x004d436fu, 1u, 0x50ull, 0x0ull);
    {   /* 004d436f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4370u, 5u, 0x58ba6fe8ull, 0x0ull);
    {   /* 004d4370 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4375u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d4375u);
L_004d4375: ;
    s3_instruction(c, 0x004d4375u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 004d4375 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x004d437bu, 1u, 0x50ull, 0x0ull);
    {   /* 004d437b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d437cu, 1u, 0x53ull, 0x0ull);
    {   /* 004d437c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d437du, 2u, 0x6aull, 0x0ull);
    {   /* 004d437d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d437fu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 004d437f LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x004d4382u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4382 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4383u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004d4383 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004d4386u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 004d4386 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x004d438au, 5u, 0xfff9f3f3e8ull, 0x0ull);
    {   /* 004d438a CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d438fu);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004d438fu);
    s3_instruction(c, 0x004d438fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d438f MOV ECX,EAX */
    s3_instruction(c, 0x004d4391u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 004d4391 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x004d4395u, 5u, 0xfff53e8ce8ull, 0x0ull);
    {   /* 004d4395 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d439au);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004d439au);
    s3_instruction(c, 0x004d439au, 1u, 0x51ull, 0x0ull);
    {   /* 004d439a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d439bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d439b MOV ECX,ESP */
    s3_instruction(c, 0x004d439du, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 004d439d MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x004d43a0u, 1u, 0x50ull, 0x0ull);
    {   /* 004d43a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d43a1u, 5u, 0xfff51737e8ull, 0x0ull);
    {   /* 004d43a1 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4d43a6u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004d43a6u);
    s3_instruction(c, 0x004d43a6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004d43a6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004d43a9u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 004d43a9 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x004d43adu, 5u, 0xfff540f6e8ull, 0x0ull);
    {   /* 004d43ad CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d43b2u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004d43b2u);
    s3_instruction(c, 0x004d43b2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d43b2 MOV ECX,EAX */
    s3_instruction(c, 0x004d43b4u, 5u, 0xfff53475e8ull, 0x0ull);
    {   /* 004d43b4 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d43b9u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x004d43b9u);
    s3_instruction(c, 0x004d43b9u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 004d43b9 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x004d43bcu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 004d43bc MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x004d43bfu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 004d43bf MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x004d43c3u, 5u, 0xfff31f17e8ull, 0x0ull);
    {   /* 004d43c3 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4d43c8u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004d43c8u);
    s3_instruction(c, 0x004d43c8u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 004d43c8 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x004d43ceu, 1u, 0x50ull, 0x0ull);
    {   /* 004d43ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d43cfu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004d43cf MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004d43d3u, 5u, 0xfff2e545e8ull, 0x0ull);
    {   /* 004d43d3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d43d8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d43d8u);
    s3_instruction(c, 0x004d43d8u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d43d8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d43dau, 1u, 0x59ull, 0x0ull);
    {   /* 004d43da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d43dbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d43e3; }  /* 004d43db JGE 0x4d43e3 */
    s3_instruction(c, 0x004d43ddu, 1u, 0x50ull, 0x0ull);
    {   /* 004d43dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d43deu, 5u, 0x58ba01e8ull, 0x0ull);
    {   /* 004d43de CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d43e3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d43e3u);
L_004d43e3: ;
    s3_instruction(c, 0x004d43e3u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 004d43e3 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004d43e6u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 004d43e6 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004d43e9u, 3u, 0x7076ffull, 0x0ull);
    {   /* 004d43e9 PUSH dword ptr [ESI + 0x70] */
        uint32_t v_ = rd32((c->r[6] + 0x70u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d43ecu, 2u, 0xc103ull, 0x0ull);
    {   /* 004d43ec ADD EAX,ECX */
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
    s3_instruction(c, 0x004d43eeu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004d43ee LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004d43f1u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004d43f1 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004d43f4u, 5u, 0xfff544dee8ull, 0x0ull);
    {   /* 004d43f4 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d43f9u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x004d43f9u);
    s3_instruction(c, 0x004d43f9u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 004d43f9 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x004d43fcu, 1u, 0x50ull, 0x0ull);
    {   /* 004d43fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d43fdu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004d43fd CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d4403u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d4403u);
    s3_instruction(c, 0x004d4403u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 004d4403 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x004d4406u, 1u, 0x57ull, 0x0ull);
    {   /* 004d4406 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4407u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4407 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4408u, 5u, 0xfff2e77fe8ull, 0x0ull);
    {   /* 004d4408 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4d440du);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004d440du);
    s3_instruction(c, 0x004d440du, 2u, 0xc085ull, 0x0ull);
    {   /* 004d440d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d440fu, 1u, 0x59ull, 0x0ull);
    {   /* 004d440f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d4410u, 1u, 0x59ull, 0x0ull);
    {   /* 004d4410 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d4411u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d4419; }  /* 004d4411 JGE 0x4d4419 */
    s3_instruction(c, 0x004d4413u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4413 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4414u, 5u, 0x58b9cbe8ull, 0x0ull);
    {   /* 004d4414 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4419u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d4419u);
L_004d4419: ;
    s3_instruction(c, 0x004d4419u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 004d4419 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x004d441cu, 1u, 0x50ull, 0x0ull);
    {   /* 004d441c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d441du, 3u, 0xf075ffull, 0x0ull);
    {   /* 004d441d PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4420u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 004d4420 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004d4423u, 1u, 0x53ull, 0x0ull);
    {   /* 004d4423 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4424u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4424 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4425u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004d4425 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004d4428u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 004d4428 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x004d442cu, 5u, 0xfff9f351e8ull, 0x0ull);
    {   /* 004d442c CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4431u);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004d4431u);
    s3_instruction(c, 0x004d4431u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d4431 MOV ECX,EAX */
    s3_instruction(c, 0x004d4433u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 004d4433 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x004d4437u, 5u, 0xfff53deae8ull, 0x0ull);
    {   /* 004d4437 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d443cu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004d443cu);
    s3_instruction(c, 0x004d443cu, 1u, 0x51ull, 0x0ull);
    {   /* 004d443c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d443du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d443d MOV ECX,ESP */
    s3_instruction(c, 0x004d443fu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 004d443f MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x004d4442u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4442 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4443u, 5u, 0xfff51695e8ull, 0x0ull);
    {   /* 004d4443 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4448u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004d4448u);
    s3_instruction(c, 0x004d4448u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004d4448 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004d444bu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 004d444b MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x004d444fu, 5u, 0xfff54054e8ull, 0x0ull);
    {   /* 004d444f CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4454u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004d4454u);
    s3_instruction(c, 0x004d4454u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d4454 MOV ECX,EAX */
    s3_instruction(c, 0x004d4456u, 5u, 0xfff533d3e8ull, 0x0ull);
    {   /* 004d4456 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d445bu);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x004d445bu);
    s3_instruction(c, 0x004d445bu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 004d445b LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004d445eu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 004d445e MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x004d4461u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 004d4461 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x004d4465u, 5u, 0xfff31e75e8ull, 0x0ull);
    {   /* 004d4465 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4d446au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004d446au);
    s3_instruction(c, 0x004d446au, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 004d446a LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x004d446du, 1u, 0x50ull, 0x0ull);
    {   /* 004d446d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d446eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004d446e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004d4472u, 5u, 0xfff2e4a6e8ull, 0x0ull);
    {   /* 004d4472 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4477u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d4477u);
    s3_instruction(c, 0x004d4477u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d4477 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4479u, 1u, 0x59ull, 0x0ull);
    {   /* 004d4479 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d447au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d4482; }  /* 004d447a JGE 0x4d4482 */
    s3_instruction(c, 0x004d447cu, 1u, 0x50ull, 0x0ull);
    {   /* 004d447c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d447du, 5u, 0x58b962e8ull, 0x0ull);
    {   /* 004d447d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4482u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d4482u);
L_004d4482: ;
    s3_instruction(c, 0x004d4482u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004d4482 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d4485u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d4485 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4487u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d4496; }  /* 004d4487 JNE 0x4d4496 */
    s3_instruction(c, 0x004d4489u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004d4489 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d448eu, 5u, 0x58b951e8ull, 0x0ull);
    {   /* 004d448e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4493u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d4493u);
    s3_instruction(c, 0x004d4493u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004d4493 MOV EAX,dword ptr [EBP + 0x8] */
L_004d4496: ;
    s3_instruction(c, 0x004d4496u, 3u, 0x7c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x7cu));  /* 004d4496 MOV ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x004d4499u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 004d4499 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x004d449bu, 5u, 0xff00007f68ull, 0x0ull);
    {   /* 004d449b PUSH 0xff00007f */
        uint32_t v_ = 0xff00007fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d44a0u, 1u, 0x51ull, 0x0ull);
    {   /* 004d44a0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d44a1u, 3u, 0xd875ffull, 0x0ull);
    {   /* 004d44a1 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d44a4u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 004d44a4 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x004d44a7u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004d44a7 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d44aau, 3u, 0xec75ffull, 0x0ull);
    {   /* 004d44aa PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d44adu, 1u, 0x50ull, 0x0ull);
    {   /* 004d44ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d44aeu, 6u, 0x8c92ffull, 0x0ull);
    {   /* 004d44ae CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d44b4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d44b4u);
    s3_instruction(c, 0x004d44b4u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d44b4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d44b6u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d44c6; }  /* 004d44b6 JGE 0x4d44c6 */
    s3_instruction(c, 0x004d44b8u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004d44b8 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d44bdu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 004d44bd PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d44c0u, 1u, 0x50ull, 0x0ull);
    {   /* 004d44c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d44c1u, 5u, 0x58b92ce8ull, 0x0ull);
    {   /* 004d44c1 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d44c6u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004d44c6u);
L_004d44c6: ;
    s3_instruction(c, 0x004d44c6u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 004d44c6 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x004d44ccu, 1u, 0x50ull, 0x0ull);
    {   /* 004d44cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d44cdu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004d44cd CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d44d3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d44d3u);
    s3_instruction(c, 0x004d44d3u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 004d44d3 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x004d44d9u, 1u, 0x57ull, 0x0ull);
    {   /* 004d44d9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d44dau, 1u, 0x50ull, 0x0ull);
    {   /* 004d44da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d44dbu, 5u, 0xfff2e6ace8ull, 0x0ull);
    {   /* 004d44db CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4d44e0u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004d44e0u);
    s3_instruction(c, 0x004d44e0u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d44e0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d44e2u, 1u, 0x59ull, 0x0ull);
    {   /* 004d44e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d44e3u, 1u, 0x59ull, 0x0ull);
    {   /* 004d44e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d44e4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d44ec; }  /* 004d44e4 JGE 0x4d44ec */
    s3_instruction(c, 0x004d44e6u, 1u, 0x50ull, 0x0ull);
    {   /* 004d44e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d44e7u, 5u, 0x58b8f8e8ull, 0x0ull);
    {   /* 004d44e7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d44ecu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d44ecu);
L_004d44ec: ;
    s3_instruction(c, 0x004d44ecu, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 004d44ec LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x004d44f2u, 1u, 0x50ull, 0x0ull);
    {   /* 004d44f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d44f3u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 004d44f3 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x004d44f7u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004d44f7 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d44fdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d44fdu);
    s3_instruction(c, 0x004d44fdu, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 004d44fd LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x004d4503u, 1u, 0x57ull, 0x0ull);
    {   /* 004d4503 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4504u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4504 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4505u, 5u, 0xfff2e682e8ull, 0x0ull);
    {   /* 004d4505 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4d450au);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004d450au);
    s3_instruction(c, 0x004d450au, 2u, 0xc085ull, 0x0ull);
    {   /* 004d450a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d450cu, 1u, 0x59ull, 0x0ull);
    {   /* 004d450c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d450du, 1u, 0x59ull, 0x0ull);
    {   /* 004d450d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d450eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d4516; }  /* 004d450e JGE 0x4d4516 */
    s3_instruction(c, 0x004d4510u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4510 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4511u, 5u, 0x58b8cee8ull, 0x0ull);
    {   /* 004d4511 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4516u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d4516u);
L_004d4516: ;
    s3_instruction(c, 0x004d4516u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 004d4516 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x004d451cu, 1u, 0x50ull, 0x0ull);
    {   /* 004d451c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d451du, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 004d451d LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x004d4523u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4523 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4524u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004d4524 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004d4527u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 004d4527 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x004d452bu, 5u, 0xfff53f75e8ull, 0x0ull);
    {   /* 004d452b CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4530u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x004d4530u);
    s3_instruction(c, 0x004d4530u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4530 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4531u, 3u, 0xf075ffull, 0x0ull);
    {   /* 004d4531 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4534u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 004d4534 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x004d4537u, 1u, 0x53ull, 0x0ull);
    {   /* 004d4537 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4538u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4538 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4539u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004d4539 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004d453cu, 5u, 0xfff9f241e8ull, 0x0ull);
    {   /* 004d453c CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4541u);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004d4541u);
    s3_instruction(c, 0x004d4541u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d4541 MOV ECX,EAX */
    s3_instruction(c, 0x004d4543u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 004d4543 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x004d4547u, 5u, 0xfff53cdae8ull, 0x0ull);
    {   /* 004d4547 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d454cu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004d454cu);
    s3_instruction(c, 0x004d454cu, 1u, 0x51ull, 0x0ull);
    {   /* 004d454c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d454du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d454d MOV ECX,ESP */
    s3_instruction(c, 0x004d454fu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 004d454f MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x004d4552u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4552 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4553u, 5u, 0xfff51585e8ull, 0x0ull);
    {   /* 004d4553 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4558u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004d4558u);
    s3_instruction(c, 0x004d4558u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004d4558 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d455bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004d455b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d455eu, 3u, 0xec75ffull, 0x0ull);
    {   /* 004d455e PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4561u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 004d4561 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x004d4565u, 5u, 0xfff4000ce8ull, 0x0ull);
    {   /* 004d4565 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d456au);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x004d456au);
    s3_instruction(c, 0x004d456au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d456a MOV ECX,EAX */
    s3_instruction(c, 0x004d456cu, 5u, 0xfff5323ce8ull, 0x0ull);
    {   /* 004d456c CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4571u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x004d4571u);
    s3_instruction(c, 0x004d4571u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 004d4571 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x004d4574u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 004d4574 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x004d4578u, 5u, 0xfff31d62e8ull, 0x0ull);
    {   /* 004d4578 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4d457du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004d457du);
    s3_instruction(c, 0x004d457du, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 004d457d LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x004d4583u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4583 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4584u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 004d4584 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x004d4588u, 5u, 0xfff2e390e8ull, 0x0ull);
    {   /* 004d4588 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d458du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d458du);
    s3_instruction(c, 0x004d458du, 2u, 0xc085ull, 0x0ull);
    {   /* 004d458d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d458fu, 1u, 0x59ull, 0x0ull);
    {   /* 004d458f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d4590u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d4598; }  /* 004d4590 JGE 0x4d4598 */
    s3_instruction(c, 0x004d4592u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4592 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4593u, 5u, 0x58b84ce8ull, 0x0ull);
    {   /* 004d4593 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4598u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d4598u);
L_004d4598: ;
    s3_instruction(c, 0x004d4598u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 004d4598 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x004d459eu, 1u, 0x50ull, 0x0ull);
    {   /* 004d459e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d459fu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004d459f MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004d45a3u, 5u, 0xfff2e375e8ull, 0x0ull);
    {   /* 004d45a3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d45a8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d45a8u);
    s3_instruction(c, 0x004d45a8u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d45a8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d45aau, 1u, 0x59ull, 0x0ull);
    {   /* 004d45aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d45abu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d45b3; }  /* 004d45ab JGE 0x4d45b3 */
    s3_instruction(c, 0x004d45adu, 1u, 0x50ull, 0x0ull);
    {   /* 004d45ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d45aeu, 5u, 0x58b831e8ull, 0x0ull);
    {   /* 004d45ae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d45b3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d45b3u);
L_004d45b3: ;
    s3_instruction(c, 0x004d45b3u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 004d45b3 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004d45b6u, 3u, 0x6876ffull, 0x0ull);
    {   /* 004d45b6 PUSH dword ptr [ESI + 0x68] */
        uint32_t v_ = rd32((c->r[6] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d45b9u, 3u, 0xec4501ull, 0x0ull);
    {   /* 004d45b9 ADD dword ptr [EBP + -0x14],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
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
    s3_instruction(c, 0x004d45bcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004d45bc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004d45bfu, 5u, 0xfff54313e8ull, 0x0ull);
    {   /* 004d45bf CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d45c4u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x004d45c4u);
    s3_instruction(c, 0x004d45c4u, 6u, 0xaf02681d8bull, 0x0ull);
    c->r[3] = rd32(0xaf0268u);  /* 004d45c4 MOV EBX,dword ptr [0xaf0268] */
    s3_instruction(c, 0x004d45cau, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 004d45ca LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x004d45d0u, 1u, 0x50ull, 0x0ull);
    {   /* 004d45d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d45d1u, 2u, 0xd3ffull, 0x0ull);
    {   /* 004d45d1 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x4d45d3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d45d3u);
    s3_instruction(c, 0x004d45d3u, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 004d45d3 LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x004d45d9u, 1u, 0x57ull, 0x0ull);
    {   /* 004d45d9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d45dau, 1u, 0x50ull, 0x0ull);
    {   /* 004d45da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d45dbu, 5u, 0xfff2e5ace8ull, 0x0ull);
    {   /* 004d45db CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4d45e0u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004d45e0u);
    s3_instruction(c, 0x004d45e0u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d45e0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d45e2u, 1u, 0x59ull, 0x0ull);
    {   /* 004d45e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d45e3u, 1u, 0x59ull, 0x0ull);
    {   /* 004d45e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d45e4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d45ec; }  /* 004d45e4 JGE 0x4d45ec */
    s3_instruction(c, 0x004d45e6u, 1u, 0x50ull, 0x0ull);
    {   /* 004d45e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d45e7u, 5u, 0x58b7f8e8ull, 0x0ull);
    {   /* 004d45e7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d45ecu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d45ecu);
L_004d45ec: ;
    s3_instruction(c, 0x004d45ecu, 6u, 0xffffff20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff20u);  /* 004d45ec LEA EAX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x004d45f2u, 1u, 0x50ull, 0x0ull);
    {   /* 004d45f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d45f3u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 004d45f3 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x004d45f7u, 2u, 0xd3ffull, 0x0ull);
    {   /* 004d45f7 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x4d45f9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d45f9u);
    s3_instruction(c, 0x004d45f9u, 6u, 0xffffff20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff20u);  /* 004d45f9 LEA EAX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x004d45ffu, 1u, 0x57ull, 0x0ull);
    {   /* 004d45ff PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4600u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4600 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4601u, 5u, 0xfff2e586e8ull, 0x0ull);
    {   /* 004d4601 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4606u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004d4606u);
    s3_instruction(c, 0x004d4606u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d4606 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4608u, 1u, 0x59ull, 0x0ull);
    {   /* 004d4608 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d4609u, 1u, 0x59ull, 0x0ull);
    {   /* 004d4609 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d460au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d4612; }  /* 004d460a JGE 0x4d4612 */
    s3_instruction(c, 0x004d460cu, 1u, 0x50ull, 0x0ull);
    {   /* 004d460c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d460du, 5u, 0x58b7d2e8ull, 0x0ull);
    {   /* 004d460d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4612u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d4612u);
L_004d4612: ;
    s3_instruction(c, 0x004d4612u, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 004d4612 LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x004d4618u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4618 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4619u, 6u, 0xffffff20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff20u);  /* 004d4619 LEA EAX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x004d461fu, 1u, 0x50ull, 0x0ull);
    {   /* 004d461f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4620u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004d4620 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004d4623u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 004d4623 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x004d4627u, 5u, 0xfff53e79e8ull, 0x0ull);
    {   /* 004d4627 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d462cu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x004d462cu);
    s3_instruction(c, 0x004d462cu, 1u, 0x50ull, 0x0ull);
    {   /* 004d462c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d462du, 2u, 0xff6aull, 0x0ull);
    {   /* 004d462d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d462fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 004d462f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4632u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 004d4632 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004d4635u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4635 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4636u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004d4636 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004d4639u, 5u, 0xfff9f144e8ull, 0x0ull);
    {   /* 004d4639 CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d463eu);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x004d463eu);
    s3_instruction(c, 0x004d463eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d463e MOV ECX,EAX */
    s3_instruction(c, 0x004d4640u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 004d4640 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x004d4644u, 5u, 0xfff53bdde8ull, 0x0ull);
    {   /* 004d4644 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4649u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004d4649u);
    s3_instruction(c, 0x004d4649u, 1u, 0x51ull, 0x0ull);
    {   /* 004d4649 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d464au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d464a MOV ECX,ESP */
    s3_instruction(c, 0x004d464cu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 004d464c MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x004d464fu, 1u, 0x50ull, 0x0ull);
    {   /* 004d464f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4650u, 5u, 0xfff51488e8ull, 0x0ull);
    {   /* 004d4650 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4655u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004d4655u);
    s3_instruction(c, 0x004d4655u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004d4655 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4658u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004d4658 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d465bu, 3u, 0xec75ffull, 0x0ull);
    {   /* 004d465b PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d465eu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 004d465e MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x004d4662u, 5u, 0xfff3ff0fe8ull, 0x0ull);
    {   /* 004d4662 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4667u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x004d4667u);
    s3_instruction(c, 0x004d4667u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d4667 MOV ECX,EAX */
    s3_instruction(c, 0x004d4669u, 5u, 0xfff5313fe8ull, 0x0ull);
    {   /* 004d4669 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4d466eu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x004d466eu);
    s3_instruction(c, 0x004d466eu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 004d466e LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004d4671u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 004d4671 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x004d4675u, 5u, 0xfff31c65e8ull, 0x0ull);
    {   /* 004d4675 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4d467au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004d467au);
    s3_instruction(c, 0x004d467au, 6u, 0xffffff20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff20u);  /* 004d467a LEA EAX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x004d4680u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4680 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4681u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 004d4681 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x004d4685u, 5u, 0xfff2e293e8ull, 0x0ull);
    {   /* 004d4685 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d468au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d468au);
    s3_instruction(c, 0x004d468au, 2u, 0xc085ull, 0x0ull);
    {   /* 004d468a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d468cu, 1u, 0x59ull, 0x0ull);
    {   /* 004d468c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d468du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d4695; }  /* 004d468d JGE 0x4d4695 */
    s3_instruction(c, 0x004d468fu, 1u, 0x50ull, 0x0ull);
    {   /* 004d468f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4690u, 5u, 0x58b74fe8ull, 0x0ull);
    {   /* 004d4690 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4695u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d4695u);
L_004d4695: ;
    s3_instruction(c, 0x004d4695u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004d4695 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004d4699u, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 004d4699 LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x004d469fu, 5u, 0xabe9ull, 0x0ull);
    goto L_004d474f;  /* 004d469f JMP 0x4d474f */
L_004d46a4: ;
    s3_instruction(c, 0x004d46a4u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004d46a4 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004d46a7u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 004d46a7 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004d46aau, 3u, 0x2050ffull, 0x0ull);
    {   /* 004d46aa CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d46adu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d46adu);
    s3_instruction(c, 0x004d46adu, 2u, 0xc085ull, 0x0ull);
    {   /* 004d46ad TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d46afu, 3u, 0x68468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x68u);  /* 004d46af LEA EAX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x004d46b2u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d46b7; }  /* 004d46b2 JNE 0x4d46b7 */
    s3_instruction(c, 0x004d46b4u, 3u, 0x6c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x6cu);  /* 004d46b4 LEA EAX,dword ptr [ESI + 0x6c] */
L_004d46b7: ;
    s3_instruction(c, 0x004d46b7u, 2u, 0x30ffull, 0x0ull);
    {   /* 004d46b7 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d46b9u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004d46b9 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004d46bcu, 5u, 0xfff54216e8ull, 0x0ull);
    {   /* 004d46bc CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d46c1u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x004d46c1u);
    s3_instruction(c, 0x004d46c1u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 004d46c1 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x004d46c6u, 1u, 0x57ull, 0x0ull);
    {   /* 004d46c6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d46c7u, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 004d46c7 LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x004d46cdu, 5u, 0xfff2e8b3e8ull, 0x0ull);
    {   /* 004d46cd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d46d2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004d46d2u);
    s3_instruction(c, 0x004d46d2u, 1u, 0x57ull, 0x0ull);
    {   /* 004d46d2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d46d3u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 004d46d3 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x004d46d9u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004d46d9 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004d46ddu, 5u, 0xfff2e8a3e8ull, 0x0ull);
    {   /* 004d46dd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d46e2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004d46e2u);
    s3_instruction(c, 0x004d46e2u, 6u, 0xfffffee0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee0u);  /* 004d46e2 LEA EAX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x004d46e8u, 1u, 0x50ull, 0x0ull);
    {   /* 004d46e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d46e9u, 6u, 0xffffff00858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff00u);  /* 004d46e9 LEA EAX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x004d46efu, 1u, 0x50ull, 0x0ull);
    {   /* 004d46ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d46f0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004d46f0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004d46f3u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004d46f3 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004d46f7u, 5u, 0xfff53da9e8ull, 0x0ull);
    {   /* 004d46f7 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d46fcu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x004d46fcu);
    s3_instruction(c, 0x004d46fcu, 1u, 0x50ull, 0x0ull);
    {   /* 004d46fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d46fdu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004d46fd LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004d4700u, 5u, 0xfff53b21e8ull, 0x0ull);
    {   /* 004d4700 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4705u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004d4705u);
    s3_instruction(c, 0x004d4705u, 1u, 0x51ull, 0x0ull);
    {   /* 004d4705 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4706u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d4706 MOV ECX,ESP */
    s3_instruction(c, 0x004d4708u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 004d4708 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x004d470bu, 1u, 0x50ull, 0x0ull);
    {   /* 004d470b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d470cu, 5u, 0xfff513cce8ull, 0x0ull);
    {   /* 004d470c CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4711u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004d4711u);
    s3_instruction(c, 0x004d4711u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004d4711 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4714u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004d4714 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d4717u, 3u, 0xd075ffull, 0x0ull);
    {   /* 004d4717 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d471au, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004d471a MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004d471eu, 5u, 0xfff3fe53e8ull, 0x0ull);
    {   /* 004d471e CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4723u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x004d4723u);
    s3_instruction(c, 0x004d4723u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d4723 MOV ECX,EAX */
    s3_instruction(c, 0x004d4725u, 5u, 0xfff53083e8ull, 0x0ull);
    {   /* 004d4725 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4d472au);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x004d472au);
    s3_instruction(c, 0x004d472au, 6u, 0xffffff00858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff00u);  /* 004d472a LEA EAX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x004d4730u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4730 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4731u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004d4731 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004d4735u, 5u, 0xfff2e1e3e8ull, 0x0ull);
    {   /* 004d4735 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d473au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d473au);
    s3_instruction(c, 0x004d473au, 2u, 0xc085ull, 0x0ull);
    {   /* 004d473a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d473cu, 1u, 0x59ull, 0x0ull);
    {   /* 004d473c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d473du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d4745; }  /* 004d473d JGE 0x4d4745 */
    s3_instruction(c, 0x004d473fu, 1u, 0x50ull, 0x0ull);
    {   /* 004d473f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4740u, 5u, 0x58b69fe8ull, 0x0ull);
    {   /* 004d4740 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4745u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d4745u);
L_004d4745: ;
    s3_instruction(c, 0x004d4745u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004d4745 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004d4749u, 6u, 0xfffffee0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee0u);  /* 004d4749 LEA EAX,dword ptr [EBP + -0x120] */
L_004d474f: ;
    s3_instruction(c, 0x004d474fu, 1u, 0x50ull, 0x0ull);
    {   /* 004d474f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4750u, 5u, 0xfff2e1c8e8ull, 0x0ull);
    {   /* 004d4750 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4755u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d4755u);
    s3_instruction(c, 0x004d4755u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d4755 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4757u, 1u, 0x59ull, 0x0ull);
    {   /* 004d4757 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d4758u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d4760; }  /* 004d4758 JGE 0x4d4760 */
    s3_instruction(c, 0x004d475au, 1u, 0x50ull, 0x0ull);
    {   /* 004d475a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d475bu, 5u, 0x58b684e8ull, 0x0ull);
    {   /* 004d475b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4760u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d4760u);
L_004d4760: ;
    s3_instruction(c, 0x004d4760u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004d4760 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004d4763u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 004d4763 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004d4766u, 3u, 0x2050ffull, 0x0ull);
    {   /* 004d4766 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d4769u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d4769u);
    s3_instruction(c, 0x004d4769u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d4769 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d476bu, 6u, 0x239840full, 0x0ull);
    if (c->eflags_zf) { goto L_004d49aa; }  /* 004d476b JE 0x4d49aa */
    s3_instruction(c, 0x004d4771u, 3u, 0x50468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x50u));  /* 004d4771 MOV EAX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x004d4774u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d4774 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4776u, 3u, 0x505e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x50u);  /* 004d4776 LEA EBX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x004d4779u, 6u, 0x22b840full, 0x0ull);
    if (c->eflags_zf) { goto L_004d49aa; }  /* 004d4779 JE 0x4d49aa */
    s3_instruction(c, 0x004d477fu, 4u, 0xfc7883ull, 0x0ull);
    {   /* 004d477f CMP dword ptr [EAX + -0x4],0x0 */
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
    s3_instruction(c, 0x004d4783u, 6u, 0x221840full, 0x0ull);
    if (c->eflags_zf) { goto L_004d49aa; }  /* 004d4783 JE 0x4d49aa */
    s3_instruction(c, 0x004d4789u, 4u, 0x187e83ull, 0x0ull);
    {   /* 004d4789 CMP dword ptr [ESI + 0x18],0x0 */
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
    s3_instruction(c, 0x004d478du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d4799; }  /* 004d478d JNE 0x4d4799 */
    s3_instruction(c, 0x004d478fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004d478f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4794u, 5u, 0x58b64be8ull, 0x0ull);
    {   /* 004d4794 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4799u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d4799u);
L_004d4799: ;
    s3_instruction(c, 0x004d4799u, 3u, 0x184e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 004d4799 MOV ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x004d479cu, 5u, 0xfff5134ee8ull, 0x0ull);
    {   /* 004d479c CALL 0x425aef */
        c->r[4] -= 4; wr32(c->r[4], 0x4d47a1u);
        recomp_call(c, 0x425aefu);
    }
    s3_verify_return(c, 0x004d47a1u);
    s3_instruction(c, 0x004d47a1u, 3u, 0x384e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x38u));  /* 004d47a1 MOV ECX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x004d47a4u, 3u, 0x604e2bull, 0x0ull);
    {   /* 004d47a4 SUB ECX,dword ptr [ESI + 0x60] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x60u));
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
    s3_instruction(c, 0x004d47a7u, 2u, 0xc103ull, 0x0ull);
    {   /* 004d47a7 ADD EAX,ECX */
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
    s3_instruction(c, 0x004d47a9u, 4u, 0x187e83ull, 0x0ull);
    {   /* 004d47a9 CMP dword ptr [ESI + 0x18],0x0 */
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
    s3_instruction(c, 0x004d47adu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 004d47ad MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x004d47b0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d47bc; }  /* 004d47b0 JNE 0x4d47bc */
    s3_instruction(c, 0x004d47b2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004d47b2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d47b7u, 5u, 0x58b628e8ull, 0x0ull);
    {   /* 004d47b7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d47bcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d47bcu);
L_004d47bc: ;
    s3_instruction(c, 0x004d47bcu, 3u, 0x184e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 004d47bc MOV ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x004d47bfu, 5u, 0xfff51352e8ull, 0x0ull);
    {   /* 004d47bf CALL 0x425b16 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d47c4u);
        recomp_call(c, 0x425b16u);
    }
    s3_verify_return(c, 0x004d47c4u);
    s3_instruction(c, 0x004d47c4u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 004d47c4 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x004d47c7u, 1u, 0x50ull, 0x0ull);
    {   /* 004d47c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d47c8u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004d47c8 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d47ceu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d47ceu);
    s3_instruction(c, 0x004d47ceu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 004d47ce LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x004d47d1u, 1u, 0x57ull, 0x0ull);
    {   /* 004d47d1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d47d2u, 1u, 0x50ull, 0x0ull);
    {   /* 004d47d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d47d3u, 5u, 0xfff2e3b4e8ull, 0x0ull);
    {   /* 004d47d3 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4d47d8u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004d47d8u);
    s3_instruction(c, 0x004d47d8u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d47d8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d47dau, 1u, 0x59ull, 0x0ull);
    {   /* 004d47da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d47dbu, 1u, 0x59ull, 0x0ull);
    {   /* 004d47db POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d47dcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d47e4; }  /* 004d47dc JGE 0x4d47e4 */
    s3_instruction(c, 0x004d47deu, 1u, 0x50ull, 0x0ull);
    {   /* 004d47de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d47dfu, 5u, 0x58b600e8ull, 0x0ull);
    {   /* 004d47df CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d47e4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d47e4u);
L_004d47e4: ;
    s3_instruction(c, 0x004d47e4u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 004d47e4 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x004d47e7u, 1u, 0x50ull, 0x0ull);
    {   /* 004d47e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d47e8u, 2u, 0x6aull, 0x0ull);
    {   /* 004d47e8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d47eau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004d47ea MOV ECX,EBX */
    s3_instruction(c, 0x004d47ecu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 004d47ec MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x004d47f0u, 5u, 0xffff7ec8e8ull, 0x0ull);
    {   /* 004d47f0 CALL 0x4cc6bd */
        c->r[4] -= 4; wr32(c->r[4], 0x4d47f5u);
        CALL_FN(004cc6bd);
    }
    s3_verify_return(c, 0x004d47f5u);
    s3_instruction(c, 0x004d47f5u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004d47f5 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004d47f7u, 3u, 0x404603ull, 0x0ull);
    {   /* 004d47f7 ADD EAX,dword ptr [ESI + 0x40] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x40u));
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
    s3_instruction(c, 0x004d47fau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004d47fa LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004d47fdu, 1u, 0x50ull, 0x0ull);
    {   /* 004d47fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d47feu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004d47fe LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004d4801u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4801 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4802u, 5u, 0xfff9ef98e8ull, 0x0ull);
    {   /* 004d4802 CALL 0x47379f */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4807u);
        recomp_call(c, 0x47379fu);
    }
    s3_verify_return(c, 0x004d4807u);
    s3_instruction(c, 0x004d4807u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d4807 MOV ECX,EAX */
    s3_instruction(c, 0x004d4809u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 004d4809 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x004d480du, 5u, 0xfff53a14e8ull, 0x0ull);
    {   /* 004d480d CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4812u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004d4812u);
    s3_instruction(c, 0x004d4812u, 1u, 0x51ull, 0x0ull);
    {   /* 004d4812 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4813u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d4813 MOV ECX,ESP */
    s3_instruction(c, 0x004d4815u, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 004d4815 MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x004d4818u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4818 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4819u, 5u, 0xfff512bfe8ull, 0x0ull);
    {   /* 004d4819 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4d481eu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004d481eu);
    s3_instruction(c, 0x004d481eu, 3u, 0x684e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x68u);  /* 004d481e LEA ECX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x004d4821u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 004d4821 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x004d4825u, 5u, 0xfff53c7ee8ull, 0x0ull);
    {   /* 004d4825 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d482au);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004d482au);
    s3_instruction(c, 0x004d482au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d482a MOV ECX,EAX */
    s3_instruction(c, 0x004d482cu, 5u, 0xfff52ffde8ull, 0x0ull);
    {   /* 004d482c CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4831u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x004d4831u);
    s3_instruction(c, 0x004d4831u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 004d4831 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004d4834u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 004d4834 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x004d4837u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 004d4837 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x004d483bu, 5u, 0xfff31a9fe8ull, 0x0ull);
    {   /* 004d483b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4840u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004d4840u);
    s3_instruction(c, 0x004d4840u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 004d4840 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x004d4843u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4843 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4844u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004d4844 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004d4848u, 5u, 0xfff2e0d0e8ull, 0x0ull);
    {   /* 004d4848 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d484du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d484du);
    s3_instruction(c, 0x004d484du, 2u, 0xc085ull, 0x0ull);
    {   /* 004d484d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d484fu, 1u, 0x59ull, 0x0ull);
    {   /* 004d484f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d4850u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d4858; }  /* 004d4850 JGE 0x4d4858 */
    s3_instruction(c, 0x004d4852u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4852 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4853u, 5u, 0x58b58ce8ull, 0x0ull);
    {   /* 004d4853 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4858u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d4858u);
L_004d4858: ;
    s3_instruction(c, 0x004d4858u, 7u, 0x1ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x1u));  /* 004d4858 MOV dword ptr [EBP + -0x14],0x1 */
L_004d485f: ;
    s3_instruction(c, 0x004d485fu, 3u, 0x50468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x50u));  /* 004d485f MOV EAX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x004d4862u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d4862 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4864u, 3u, 0x505e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x50u);  /* 004d4864 LEA EBX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x004d4867u, 6u, 0x13d840full, 0x0ull);
    if (c->eflags_zf) { goto L_004d49aa; }  /* 004d4867 JE 0x4d49aa */
    s3_instruction(c, 0x004d486du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004d486d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004d4870u, 3u, 0xfc483bull, 0x0ull);
    {   /* 004d4870 CMP ECX,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x004d4873u, 6u, 0x131830full, 0x0ull);
    if (!c->eflags_cf) { goto L_004d49aa; }  /* 004d4873 JAE 0x4d49aa */
    s3_instruction(c, 0x004d4879u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 004d4879 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x004d487fu, 1u, 0x50ull, 0x0ull);
    {   /* 004d487f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4880u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004d4880 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d4886u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d4886u);
    s3_instruction(c, 0x004d4886u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 004d4886 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x004d488cu, 1u, 0x57ull, 0x0ull);
    {   /* 004d488c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d488du, 1u, 0x50ull, 0x0ull);
    {   /* 004d488d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d488eu, 5u, 0xfff2e2f9e8ull, 0x0ull);
    {   /* 004d488e CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4893u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004d4893u);
    s3_instruction(c, 0x004d4893u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d4893 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4895u, 1u, 0x59ull, 0x0ull);
    {   /* 004d4895 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d4896u, 1u, 0x59ull, 0x0ull);
    {   /* 004d4896 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d4897u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d489f; }  /* 004d4897 JGE 0x4d489f */
    s3_instruction(c, 0x004d4899u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4899 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d489au, 5u, 0x58b545e8ull, 0x0ull);
    {   /* 004d489a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d489fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d489fu);
L_004d489f: ;
    s3_instruction(c, 0x004d489fu, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 004d489f LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x004d48a5u, 1u, 0x50ull, 0x0ull);
    {   /* 004d48a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d48a6u, 3u, 0xec75ffull, 0x0ull);
    {   /* 004d48a6 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d48a9u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004d48a9 MOV ECX,EBX */
    s3_instruction(c, 0x004d48abu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 004d48ab MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x004d48afu, 5u, 0xffff8010e8ull, 0x0ull);
    {   /* 004d48af CALL 0x4cc8c4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d48b4u);
        CALL_FN(004cc8c4);
    }
    s3_verify_return(c, 0x004d48b4u);
    s3_instruction(c, 0x004d48b4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004d48b4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004d48b6u, 3u, 0x404603ull, 0x0ull);
    {   /* 004d48b6 ADD EAX,dword ptr [ESI + 0x40] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x40u));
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
    s3_instruction(c, 0x004d48b9u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004d48b9 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004d48bcu, 1u, 0x50ull, 0x0ull);
    {   /* 004d48bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d48bdu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 004d48bd LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x004d48c0u, 1u, 0x50ull, 0x0ull);
    {   /* 004d48c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d48c1u, 5u, 0xfff9eed9e8ull, 0x0ull);
    {   /* 004d48c1 CALL 0x47379f */
        c->r[4] -= 4; wr32(c->r[4], 0x4d48c6u);
        recomp_call(c, 0x47379fu);
    }
    s3_verify_return(c, 0x004d48c6u);
    s3_instruction(c, 0x004d48c6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d48c6 MOV ECX,EAX */
    s3_instruction(c, 0x004d48c8u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 004d48c8 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x004d48ccu, 5u, 0xfff53955e8ull, 0x0ull);
    {   /* 004d48cc CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d48d1u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004d48d1u);
    s3_instruction(c, 0x004d48d1u, 1u, 0x51ull, 0x0ull);
    {   /* 004d48d1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d48d2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d48d2 MOV ECX,ESP */
    s3_instruction(c, 0x004d48d4u, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 004d48d4 MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x004d48d7u, 1u, 0x50ull, 0x0ull);
    {   /* 004d48d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d48d8u, 5u, 0xfff51200e8ull, 0x0ull);
    {   /* 004d48d8 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4d48ddu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004d48ddu);
    s3_instruction(c, 0x004d48ddu, 3u, 0x685e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x68u);  /* 004d48dd LEA EBX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x004d48e0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004d48e0 MOV ECX,EBX */
    s3_instruction(c, 0x004d48e2u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 004d48e2 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x004d48e6u, 5u, 0xfff53bbde8ull, 0x0ull);
    {   /* 004d48e6 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d48ebu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004d48ebu);
    s3_instruction(c, 0x004d48ebu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d48eb MOV ECX,EAX */
    s3_instruction(c, 0x004d48edu, 5u, 0xfff52f3ce8ull, 0x0ull);
    {   /* 004d48ed CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d48f2u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x004d48f2u);
    s3_instruction(c, 0x004d48f2u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 004d48f2 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x004d48f5u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 004d48f5 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x004d48f8u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 004d48f8 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x004d48fcu, 5u, 0xfff319dee8ull, 0x0ull);
    {   /* 004d48fc CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4901u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004d4901u);
    s3_instruction(c, 0x004d4901u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 004d4901 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x004d4907u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4907 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4908u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004d4908 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004d490cu, 5u, 0xfff2e00ce8ull, 0x0ull);
    {   /* 004d490c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4911u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d4911u);
    s3_instruction(c, 0x004d4911u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d4911 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4913u, 1u, 0x59ull, 0x0ull);
    {   /* 004d4913 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d4914u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d491c; }  /* 004d4914 JGE 0x4d491c */
    s3_instruction(c, 0x004d4916u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4916 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4917u, 5u, 0x58b4c8e8ull, 0x0ull);
    {   /* 004d4917 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d491cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d491cu);
L_004d491c: ;
    s3_instruction(c, 0x004d491cu, 3u, 0x54468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x54u));  /* 004d491c MOV EAX,dword ptr [ESI + 0x54] */
    s3_instruction(c, 0x004d491fu, 1u, 0x40ull, 0x0ull);
    {   /* 004d491f INC EAX */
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
    s3_instruction(c, 0x004d4920u, 2u, 0xc933ull, 0x0ull);
    {   /* 004d4920 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4922u, 3u, 0xec453bull, 0x0ull);
    {   /* 004d4922 CMP EAX,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffecu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4925u, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 004d4925 SETE CL */
    s3_instruction(c, 0x004d4928u, 1u, 0x41ull, 0x0ull);
    {   /* 004d4928 INC ECX */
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
    s3_instruction(c, 0x004d4929u, 3u, 0x3b83ull, 0x0ull);
    {   /* 004d4929 CMP dword ptr [EBX],0x0 */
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
    s3_instruction(c, 0x004d492cu, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 004d492c MOV dword ptr [EBP + -0x28],ECX */
    s3_instruction(c, 0x004d492fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d493b; }  /* 004d492f JNE 0x4d493b */
    s3_instruction(c, 0x004d4931u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004d4931 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4936u, 5u, 0x58b4a9e8ull, 0x0ull);
    {   /* 004d4936 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d493bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d493bu);
L_004d493b: ;
    s3_instruction(c, 0x004d493bu, 4u, 0x87d83ull, 0x0ull);
    {   /* 004d493b CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x004d493fu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004d493f MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004d4941u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 004d4941 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x004d4944u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d4950; }  /* 004d4944 JNE 0x4d4950 */
    s3_instruction(c, 0x004d4946u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004d4946 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d494bu, 5u, 0x58b494e8ull, 0x0ull);
    {   /* 004d494b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4950u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d4950u);
L_004d4950: ;
    s3_instruction(c, 0x004d4950u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 004d4950 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d4953u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 004d4953 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004d4956u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 004d4956 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x004d4959u, 5u, 0xffff6d4ae8ull, 0x0ull);
    {   /* 004d4959 CALL 0x4cb6a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d495eu);
        CALL_FN(004cb6a8);
    }
    s3_verify_return(c, 0x004d495eu);
    s3_instruction(c, 0x004d495eu, 2u, 0x138bull, 0x0ull);
    c->r[2] = rd32(c->r[3]);  /* 004d495e MOV EDX,dword ptr [EBX] */
    s3_instruction(c, 0x004d4960u, 3u, 0x7c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x7cu));  /* 004d4960 MOV ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x004d4963u, 3u, 0xd84d2bull, 0x0ull);
    {   /* 004d4963 SUB ECX,dword ptr [EBP + -0x28] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffffd8u));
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
    s3_instruction(c, 0x004d4966u, 3u, 0xc45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffc4u));  /* 004d4966 MOV EBX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004d4969u, 3u, 0xc4d03ull, 0x0ull);
    {   /* 004d4969 ADD ECX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xcu));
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
    s3_instruction(c, 0x004d496cu, 1u, 0x50ull, 0x0ull);
    {   /* 004d496c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d496du, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 004d496d MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004d4970u, 3u, 0xd875ffull, 0x0ull);
    {   /* 004d4970 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4973u, 2u, 0xd82bull, 0x0ull);
    {   /* 004d4973 SUB EBX,EAX */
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
    s3_instruction(c, 0x004d4975u, 1u, 0x4bull, 0x0ull);
    {   /* 004d4975 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4976u, 1u, 0x4bull, 0x0ull);
    {   /* 004d4976 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4977u, 1u, 0x53ull, 0x0ull);
    {   /* 004d4977 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4978u, 1u, 0x51ull, 0x0ull);
    {   /* 004d4978 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4979u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 004d4979 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004d497cu, 4u, 0x108448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x1u);  /* 004d497c LEA EAX,dword ptr [EAX + ECX*0x1 + 0x1] */
    s3_instruction(c, 0x004d4980u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4980 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4981u, 3u, 0xf075ffull, 0x0ull);
    {   /* 004d4981 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4984u, 6u, 0x8c92ffull, 0x0ull);
    {   /* 004d4984 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d498au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d498au);
    s3_instruction(c, 0x004d498au, 2u, 0xc085ull, 0x0ull);
    {   /* 004d498a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d498cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d499c; }  /* 004d498c JGE 0x4d499c */
    s3_instruction(c, 0x004d498eu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004d498e PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4993u, 3u, 0xf075ffull, 0x0ull);
    {   /* 004d4993 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4996u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4996 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4997u, 5u, 0x58b456e8ull, 0x0ull);
    {   /* 004d4997 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d499cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004d499cu);
L_004d499c: ;
    s3_instruction(c, 0x004d499cu, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 004d499c MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004d499fu, 3u, 0xec45ffull, 0x0ull);
    {   /* 004d499f INC dword ptr [EBP + -0x14] */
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
    s3_instruction(c, 0x004d49a2u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 004d49a2 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x004d49a5u, 5u, 0xfffffeb5e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004d485f;  /* 004d49a5 JMP 0x4d485f */
L_004d49aa: ;
    s3_instruction(c, 0x004d49aau, 3u, 0x7c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x7cu));  /* 004d49aa MOV EAX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x004d49adu, 3u, 0xc4501ull, 0x0ull);
    {   /* 004d49ad ADD dword ptr [EBP + 0xc],EAX */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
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
    s3_instruction(c, 0x004d49b0u, 3u, 0xd445ffull, 0x0ull);
    {   /* 004d49b0 INC dword ptr [EBP + -0x2c] */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x004d49b3u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 004d49b3 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004d49b6u, 3u, 0xc8453bull, 0x0ull);
    {   /* 004d49b6 CMP EAX,dword ptr [EBP + -0x38] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffc8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d49b9u, 6u, 0xfffff7c98c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_004d4188; }  /* 004d49b9 JL 0x4d4188 */
L_004d49bf: ;
    s3_instruction(c, 0x004d49bfu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004d49bf LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004d49c2u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004d49c2 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004d49c6u, 5u, 0xfff31914e8ull, 0x0ull);
    {   /* 004d49c6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4d49cbu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004d49cbu);
    s3_instruction(c, 0x004d49cbu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004d49cb MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004d49ceu, 2u, 0xc085ull, 0x0ull);
    {   /* 004d49ce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d49d0u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004d49d0 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004d49d4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d49dc; }  /* 004d49d4 JE 0x4d49dc */
    s3_instruction(c, 0x004d49d6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004d49d6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004d49d8u, 1u, 0x50ull, 0x0ull);
    {   /* 004d49d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d49d9u, 3u, 0x851ffull, 0x0ull);
    {   /* 004d49d9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d49dcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d49dcu);
L_004d49dc: ;
    s3_instruction(c, 0x004d49dcu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004d49dc MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d49dfu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004d49df AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d49e3u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d49e3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d49e5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d49ed; }  /* 004d49e5 JE 0x4d49ed */
    s3_instruction(c, 0x004d49e7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004d49e7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004d49e9u, 1u, 0x50ull, 0x0ull);
    {   /* 004d49e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d49eau, 3u, 0x851ffull, 0x0ull);
    {   /* 004d49ea CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d49edu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d49edu);
L_004d49ed: ;
    s3_instruction(c, 0x004d49edu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004d49ed OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d49f1u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 004d49f1 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004d49f4u, 5u, 0xfff318e6e8ull, 0x0ull);
    {   /* 004d49f4 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4d49f9u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004d49f9u);
    s3_instruction(c, 0x004d49f9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004d49f9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004d49fcu, 1u, 0x5full, 0x0ull);
    {   /* 004d49fc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d49fdu, 1u, 0x5eull, 0x0ull);
    {   /* 004d49fd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d49feu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004d49fe MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004d4a05u, 1u, 0x5bull, 0x0ull);
    {   /* 004d4a05 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004d4a06u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004d4a06 LEAVE */
    s3_instruction(c, 0x004d4a07u, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 004d4a07 RET 0x14 */
}
void fn_004d4a0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d4a0au, 5u, 0xa85d70b8ull, 0x0ull);
    c->r[0] = 0xa85d70u;  /* 004d4a0a MOV EAX,0xa85d70 */
    s3_instruction(c, 0x004d4a0fu, 5u, 0x58c184e8ull, 0x0ull);
    {   /* 004d4a0f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4a14u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004d4a14u);
    s3_instruction(c, 0x004d4a14u, 1u, 0x56ull, 0x0ull);
    {   /* 004d4a14 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4a15u, 1u, 0x57ull, 0x0ull);
    {   /* 004d4a15 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4a16u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d4a16 MOV ESI,ECX */
    s3_instruction(c, 0x004d4a18u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004d4a18 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004d4a1bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004d4a1b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4a1fu, 3u, 0x10453bull, 0x0ull);
    {   /* 004d4a1f CMP EAX,dword ptr [EBP + 0x10] */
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
    s3_instruction(c, 0x004d4a22u, 2u, 0x637dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d4a87; }  /* 004d4a22 JGE 0x4d4a87 */
    s3_instruction(c, 0x004d4a24u, 3u, 0x5c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5cu));  /* 004d4a24 MOV EAX,dword ptr [ESI + 0x5c] */
    s3_instruction(c, 0x004d4a27u, 3u, 0xffca83ull, 0x0ull);
    {   /* 004d4a27 OR EDX,0xffffffff */
        uint32_t r_ = (c->r[2] | 0xffffffffu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4a2au, 3u, 0xffcf83ull, 0x0ull);
    {   /* 004d4a2a OR EDI,0xffffffff */
        uint32_t r_ = (c->r[7] | 0xffffffffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4a2du, 3u, 0xfff883ull, 0x0ull);
    {   /* 004d4a2d CMP EAX,-0x1 */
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
    s3_instruction(c, 0x004d4a30u, 2u, 0x137eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004d4a45; }  /* 004d4a30 JLE 0x4d4a45 */
    s3_instruction(c, 0x004d4a32u, 3u, 0x404e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x40u));  /* 004d4a32 MOV ECX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x004d4a35u, 2u, 0xc13bull, 0x0ull);
    {   /* 004d4a35 CMP EAX,ECX */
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
    s3_instruction(c, 0x004d4a37u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d4a45; }  /* 004d4a37 JE 0x4d4a45 */
    s3_instruction(c, 0x004d4a39u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d4a41; }  /* 004d4a39 JGE 0x4d4a41 */
    s3_instruction(c, 0x004d4a3bu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 004d4a3b MOV EDX,EAX */
    s3_instruction(c, 0x004d4a3du, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004d4a3d MOV EDI,ECX */
    s3_instruction(c, 0x004d4a3fu, 2u, 0x4ebull, 0x0ull);
    goto L_004d4a45;  /* 004d4a3f JMP 0x4d4a45 */
L_004d4a41: ;
    s3_instruction(c, 0x004d4a41u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 004d4a41 MOV EDX,ECX */
    s3_instruction(c, 0x004d4a43u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004d4a43 MOV EDI,EAX */
L_004d4a45: ;
    s3_instruction(c, 0x004d4a45u, 1u, 0x57ull, 0x0ull);
    {   /* 004d4a45 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4a46u, 1u, 0x52ull, 0x0ull);
    {   /* 004d4a46 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4a47u, 1u, 0x51ull, 0x0ull);
    {   /* 004d4a47 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4a48u, 3u, 0x34468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x34u);  /* 004d4a48 LEA EAX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x004d4a4bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d4a4b MOV ECX,ESP */
    s3_instruction(c, 0x004d4a4du, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 004d4a4d MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x004d4a50u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4a50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4a51u, 5u, 0xfff537bbe8ull, 0x0ull);
    {   /* 004d4a51 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4a56u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x004d4a56u);
    s3_instruction(c, 0x004d4a56u, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 004d4a56 LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x004d4a59u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004d4a59 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004d4a5du, 5u, 0xfff5e198e8ull, 0x0ull);
    {   /* 004d4a5d CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4a62u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x004d4a62u);
    s3_instruction(c, 0x004d4a62u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d4a62 MOV ECX,EAX */
    s3_instruction(c, 0x004d4a64u, 5u, 0xfff510ade8ull, 0x0ull);
    {   /* 004d4a64 CALL 0x425b16 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4a69u);
        recomp_call(c, 0x425b16u);
    }
    s3_verify_return(c, 0x004d4a69u);
    s3_instruction(c, 0x004d4a69u, 3u, 0x3c4603ull, 0x0ull);
    {   /* 004d4a69 ADD EAX,dword ptr [ESI + 0x3c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x3cu));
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
    s3_instruction(c, 0x004d4a6cu, 1u, 0x50ull, 0x0ull);
    {   /* 004d4a6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4a6du, 1u, 0x51ull, 0x0ull);
    {   /* 004d4a6d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4a6eu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004d4a6e LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d4a71u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d4a71 MOV ECX,ESP */
    s3_instruction(c, 0x004d4a73u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 004d4a73 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x004d4a76u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4a76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4a77u, 5u, 0xfff53761e8ull, 0x0ull);
    {   /* 004d4a77 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4a7cu);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x004d4a7cu);
    s3_instruction(c, 0x004d4a7cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004d4a7c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4a80u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d4a80 MOV ECX,ESI */
    s3_instruction(c, 0x004d4a82u, 5u, 0xfffff686e8ull, 0x0ull);
    {   /* 004d4a82 CALL 0x4d410d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4a87u);
        CALL_FN(004d410d);
    }
    s3_verify_return(c, 0x004d4a87u);
L_004d4a87: ;
    s3_instruction(c, 0x004d4a87u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004d4a87 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d4a8au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004d4a8a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4a8eu, 2u, 0xc085ull, 0x0ull);
    {   /* 004d4a8e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4a90u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d4a98; }  /* 004d4a90 JE 0x4d4a98 */
    s3_instruction(c, 0x004d4a92u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004d4a92 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004d4a94u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4a94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4a95u, 3u, 0x851ffull, 0x0ull);
    {   /* 004d4a95 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d4a98u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d4a98u);
L_004d4a98: ;
    s3_instruction(c, 0x004d4a98u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004d4a98 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004d4a9bu, 1u, 0x5full, 0x0ull);
    {   /* 004d4a9b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d4a9cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004d4a9c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004d4aa3u, 1u, 0x5eull, 0x0ull);
    {   /* 004d4aa3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d4aa4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004d4aa4 LEAVE */
    s3_instruction(c, 0x004d4aa5u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004d4aa5 RET 0xc */
}
void fn_004d4b79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d4b79u, 5u, 0xa85d94b8ull, 0x0ull);
    c->r[0] = 0xa85d94u;  /* 004d4b79 MOV EAX,0xa85d94 */
    s3_instruction(c, 0x004d4b7eu, 5u, 0x58c015e8ull, 0x0ull);
    {   /* 004d4b7e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4b83u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004d4b83u);
    s3_instruction(c, 0x004d4b83u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 004d4b83 SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x004d4b86u, 1u, 0x53ull, 0x0ull);
    {   /* 004d4b86 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4b87u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 004d4b87 MOV EBX,ECX */
    s3_instruction(c, 0x004d4b89u, 1u, 0x56ull, 0x0ull);
    {   /* 004d4b89 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4b8au, 3u, 0x44738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x44u);  /* 004d4b8a LEA ESI,dword ptr [EBX + 0x44] */
    s3_instruction(c, 0x004d4b8du, 1u, 0x57ull, 0x0ull);
    {   /* 004d4b8d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4b8eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d4b8e MOV ECX,ESI */
    s3_instruction(c, 0x004d4b90u, 5u, 0xfff826b0e8ull, 0x0ull);
    {   /* 004d4b90 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4b95u);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x004d4b95u);
    s3_instruction(c, 0x004d4b95u, 2u, 0xff6aull, 0x0ull);
    {   /* 004d4b95 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4b97u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d4b97 MOV ECX,ESI */
    s3_instruction(c, 0x004d4b99u, 5u, 0xfffa0090e8ull, 0x0ull);
    {   /* 004d4b99 CALL 0x474c2e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4b9eu);
        recomp_call(c, 0x474c2eu);
    }
    s3_verify_return(c, 0x004d4b9eu);
    s3_instruction(c, 0x004d4b9eu, 3u, 0x2083ull, 0x0ull);
    {   /* 004d4b9e AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4ba1u, 3u, 0x34738bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x34u));  /* 004d4ba1 MOV ESI,dword ptr [EBX + 0x34] */
    s3_instruction(c, 0x004d4ba4u, 1u, 0x56ull, 0x0ull);
    {   /* 004d4ba4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4ba5u, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 004d4ba5 MOV EDI,ESI */
    s3_instruction(c, 0x004d4ba7u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004d4ba7 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004d4baau, 6u, 0xbf048c15ffull, 0x0ull);
    {   /* 004d4baa CALL dword ptr [0xbf048c] */
        uint32_t t_ = rd32(0xbf048cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4d4bb0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d4bb0u);
    s3_instruction(c, 0x004d4bb0u, 2u, 0xf03bull, 0x0ull);
    {   /* 004d4bb0 CMP ESI,EAX */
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
    s3_instruction(c, 0x004d4bb2u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004d4bb2 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004d4bb5u, 6u, 0xf1830full, 0x0ull);
    if (!c->eflags_cf) { goto L_004d4cac; }  /* 004d4bb5 JAE 0x4d4cac */
L_004d4bbb: ;
    s3_instruction(c, 0x004d4bbbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004d4bbb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d4bbeu, 3u, 0xd3880ull, 0x0ull);
    {   /* 004d4bbe CMP byte ptr [EAX],0xd */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x004d4bc1u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d4bdf; }  /* 004d4bc1 JNE 0x4d4bdf */
    s3_instruction(c, 0x004d4bc3u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004d4bc3 MOV EDI,EAX */
    s3_instruction(c, 0x004d4bc5u, 2u, 0xfe2bull, 0x0ull);
    {   /* 004d4bc5 SUB EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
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
    s3_instruction(c, 0x004d4bc7u, 2u, 0xff6aull, 0x0ull);
    {   /* 004d4bc7 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4bc9u, 3u, 0x444b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x44u);  /* 004d4bc9 LEA ECX,dword ptr [EBX + 0x44] */
    s3_instruction(c, 0x004d4bccu, 1u, 0x47ull, 0x0ull);
    {   /* 004d4bcc INC EDI */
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
    s3_instruction(c, 0x004d4bcdu, 5u, 0xfffa005ce8ull, 0x0ull);
    {   /* 004d4bcd CALL 0x474c2e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4bd2u);
        recomp_call(c, 0x474c2eu);
    }
    s3_verify_return(c, 0x004d4bd2u);
    s3_instruction(c, 0x004d4bd2u, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 004d4bd2 MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x004d4bd4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004d4bd4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d4bd7u, 3u, 0x1788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x1u);  /* 004d4bd7 LEA EDI,dword ptr [EAX + 0x1] */
    s3_instruction(c, 0x004d4bdau, 5u, 0xb4e9ull, 0x0ull);
    goto L_004d4c93;  /* 004d4bda JMP 0x4d4c93 */
L_004d4bdf: ;
    s3_instruction(c, 0x004d4bdfu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004d4bdf MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004d4be2u, 2u, 0xc62bull, 0x0ull);
    {   /* 004d4be2 SUB EAX,ESI */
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
    s3_instruction(c, 0x004d4be4u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4be4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4be5u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004d4be5 MOV EAX,EDI */
    s3_instruction(c, 0x004d4be7u, 2u, 0xc62bull, 0x0ull);
    {   /* 004d4be7 SUB EAX,ESI */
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
    s3_instruction(c, 0x004d4be9u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4be9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4beau, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 004d4bea LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004d4bedu, 1u, 0x50ull, 0x0ull);
    {   /* 004d4bed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4beeu, 3u, 0x344b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x34u);  /* 004d4bee LEA ECX,dword ptr [EBX + 0x34] */
    s3_instruction(c, 0x004d4bf1u, 5u, 0xfff9f78ce8ull, 0x0ull);
    {   /* 004d4bf1 CALL 0x474382 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4bf6u);
        recomp_call(c, 0x474382u);
    }
    s3_verify_return(c, 0x004d4bf6u);
    s3_instruction(c, 0x004d4bf6u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004d4bf6 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4bfau, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004d4bfa LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004d4bfdu, 1u, 0x50ull, 0x0ull);
    {   /* 004d4bfd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4bfeu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004d4bfe CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d4c04u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d4c04u);
    s3_instruction(c, 0x004d4c04u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004d4c04 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004d4c07u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 004d4c07 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4c0cu, 1u, 0x50ull, 0x0ull);
    {   /* 004d4c0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4c0du, 5u, 0xfff2df7ae8ull, 0x0ull);
    {   /* 004d4c0d CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4c12u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004d4c12u);
    s3_instruction(c, 0x004d4c12u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d4c12 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4c14u, 1u, 0x59ull, 0x0ull);
    {   /* 004d4c14 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d4c15u, 1u, 0x59ull, 0x0ull);
    {   /* 004d4c15 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d4c16u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d4c1e; }  /* 004d4c16 JGE 0x4d4c1e */
    s3_instruction(c, 0x004d4c18u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4c18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4c19u, 5u, 0x58b1c6e8ull, 0x0ull);
    {   /* 004d4c19 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4c1eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d4c1eu);
L_004d4c1e: ;
    s3_instruction(c, 0x004d4c1eu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004d4c1e LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004d4c21u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4c21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4c22u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004d4c22 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004d4c25u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004d4c25 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004d4c29u, 5u, 0xfff535f8e8ull, 0x0ull);
    {   /* 004d4c29 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4c2eu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004d4c2eu);
    s3_instruction(c, 0x004d4c2eu, 1u, 0x51ull, 0x0ull);
    {   /* 004d4c2e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4c2fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004d4c2f MOV ECX,ESP */
    s3_instruction(c, 0x004d4c31u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 004d4c31 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x004d4c34u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4c34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4c35u, 5u, 0xfff50ea3e8ull, 0x0ull);
    {   /* 004d4c35 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4c3au);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004d4c3au);
    s3_instruction(c, 0x004d4c3au, 3u, 0x684b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x68u);  /* 004d4c3a LEA ECX,dword ptr [EBX + 0x68] */
    s3_instruction(c, 0x004d4c3du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004d4c3d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004d4c41u, 5u, 0xfff53862e8ull, 0x0ull);
    {   /* 004d4c41 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4c46u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004d4c46u);
    s3_instruction(c, 0x004d4c46u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d4c46 MOV ECX,EAX */
    s3_instruction(c, 0x004d4c48u, 5u, 0xfff52be1e8ull, 0x0ull);
    {   /* 004d4c48 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4c4du);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x004d4c4du);
    s3_instruction(c, 0x004d4c4du, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004d4c4d AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4c51u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 004d4c51 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x004d4c54u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004d4c54 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004d4c57u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4c57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4c58u, 5u, 0xfff2dcc0e8ull, 0x0ull);
    {   /* 004d4c58 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4c5du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d4c5du);
    s3_instruction(c, 0x004d4c5du, 2u, 0xc085ull, 0x0ull);
    {   /* 004d4c5d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4c5fu, 1u, 0x59ull, 0x0ull);
    {   /* 004d4c5f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d4c60u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d4c68; }  /* 004d4c60 JGE 0x4d4c68 */
    s3_instruction(c, 0x004d4c62u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4c62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4c63u, 5u, 0x58b17ce8ull, 0x0ull);
    {   /* 004d4c63 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4c68u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d4c68u);
L_004d4c68: ;
    s3_instruction(c, 0x004d4c68u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 004d4c68 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004d4c6bu, 6u, 0x94833bull, 0x0ull);
    {   /* 004d4c6b CMP EAX,dword ptr [EBX + 0x94] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x94u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4c71u, 2u, 0x147cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004d4c87; }  /* 004d4c71 JL 0x4d4c87 */
    s3_instruction(c, 0x004d4c73u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 004d4c73 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d4c76u, 2u, 0xff6aull, 0x0ull);
    {   /* 004d4c76 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4c78u, 3u, 0x444b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x44u);  /* 004d4c78 LEA ECX,dword ptr [EBX + 0x44] */
    s3_instruction(c, 0x004d4c7bu, 2u, 0xfe2bull, 0x0ull);
    {   /* 004d4c7b SUB EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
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
    s3_instruction(c, 0x004d4c7du, 5u, 0xfff9fface8ull, 0x0ull);
    {   /* 004d4c7d CALL 0x474c2e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4c82u);
        recomp_call(c, 0x474c2eu);
    }
    s3_verify_return(c, 0x004d4c82u);
    s3_instruction(c, 0x004d4c82u, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 004d4c82 MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x004d4c84u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 004d4c84 MOV EDI,dword ptr [EBP + -0x10] */
L_004d4c87: ;
    s3_instruction(c, 0x004d4c87u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004d4c87 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4c8bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004d4c8b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004d4c8eu, 5u, 0xfff3164ce8ull, 0x0ull);
    {   /* 004d4c8e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4c93u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004d4c93u);
L_004d4c93: ;
    s3_instruction(c, 0x004d4c93u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004d4c93 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004d4c96u, 1u, 0x50ull, 0x0ull);
    {   /* 004d4c96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4c97u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004d4c97 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004d4c9au, 6u, 0xbf048c15ffull, 0x0ull);
    {   /* 004d4c9a CALL dword ptr [0xbf048c] */
        uint32_t t_ = rd32(0xbf048cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4d4ca0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d4ca0u);
    s3_instruction(c, 0x004d4ca0u, 3u, 0xf04539ull, 0x0ull);
    {   /* 004d4ca0 CMP dword ptr [EBP + -0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x004d4ca3u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004d4ca3 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004d4ca6u, 6u, 0xffffff0f820full, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_004d4bbb; }  /* 004d4ca6 JB 0x4d4bbb */
L_004d4cac: ;
    s3_instruction(c, 0x004d4cacu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004d4cac MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004d4cafu, 1u, 0x5full, 0x0ull);
    {   /* 004d4caf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d4cb0u, 1u, 0x5eull, 0x0ull);
    {   /* 004d4cb0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d4cb1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004d4cb1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004d4cb8u, 1u, 0x5bull, 0x0ull);
    {   /* 004d4cb8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004d4cb9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004d4cb9 LEAVE */
    s3_instruction(c, 0x004d4cbau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d4cba RET */
}
void fn_004d4e53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d4e53u, 1u, 0x56ull, 0x0ull);
    {   /* 004d4e53 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4e54u, 1u, 0x57ull, 0x0ull);
    {   /* 004d4e54 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4e55u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d4e55 MOV ESI,ECX */
    s3_instruction(c, 0x004d4e57u, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 004d4e57 MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x004d4e5du, 2u, 0x106aull, 0x0ull);
    {   /* 004d4e5d PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4e5fu, 5u, 0xc53f6e8ull, 0x0ull);
    {   /* 004d4e5f CALL 0x59a25a */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4e64u);
        recomp_call(c, 0x59a25au);
    }
    s3_verify_return(c, 0x004d4e64u);
    s3_instruction(c, 0x004d4e64u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d4e64 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4e66u, 2u, 0x16aull, 0x0ull);
    {   /* 004d4e66 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4e68u, 1u, 0x5full, 0x0ull);
    {   /* 004d4e68 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d4e69u, 2u, 0x1875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d4e83; }  /* 004d4e69 JNE 0x4d4e83 */
    s3_instruction(c, 0x004d4e6bu, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 004d4e6b MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x004d4e71u, 1u, 0x57ull, 0x0ull);
    {   /* 004d4e71 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4e72u, 5u, 0xc53e3e8ull, 0x0ull);
    {   /* 004d4e72 CALL 0x59a25a */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4e77u);
        recomp_call(c, 0x59a25au);
    }
    s3_verify_return(c, 0x004d4e77u);
    s3_instruction(c, 0x004d4e77u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d4e77 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4e79u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d4e83; }  /* 004d4e79 JNE 0x4d4e83 */
    s3_instruction(c, 0x004d4e7bu, 4u, 0x14244439ull, 0x0ull);
    {   /* 004d4e7b CMP dword ptr [ESP + 0x14],EAX */
        uint32_t ad_ = (c->r[4] + 0x14u);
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
    s3_instruction(c, 0x004d4e7fu, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d4e83; }  /* 004d4e7f JNE 0x4d4e83 */
    s3_instruction(c, 0x004d4e81u, 2u, 0xff33ull, 0x0ull);
    {   /* 004d4e81 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d4e83: ;
    s3_instruction(c, 0x004d4e83u, 5u, 0x10247c83ull, 0x0ull);
    {   /* 004d4e83 CMP dword ptr [ESP + 0x10],0x0 */
        uint32_t ad_ = (c->r[4] + 0x10u);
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
    s3_instruction(c, 0x004d4e88u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d4e8c; }  /* 004d4e88 JE 0x4d4e8c */
    s3_instruction(c, 0x004d4e8au, 2u, 0xff33ull, 0x0ull);
    {   /* 004d4e8a XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d4e8c: ;
    s3_instruction(c, 0x004d4e8cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d4e8c MOV ECX,ESI */
    s3_instruction(c, 0x004d4e8eu, 5u, 0xfffffce6e8ull, 0x0ull);
    {   /* 004d4e8e CALL 0x4d4b79 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4e93u);
        CALL_FN(004d4b79);
    }
    s3_verify_return(c, 0x004d4e93u);
    s3_instruction(c, 0x004d4e93u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d4e93 MOV ECX,ESI */
    s3_instruction(c, 0x004d4e95u, 5u, 0xfffffea2e8ull, 0x0ull);
    {   /* 004d4e95 CALL 0x4d4d3c */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4e9au);
        recomp_call(c, 0x4d4d3cu);
    }
    s3_verify_return(c, 0x004d4e9au);
    s3_instruction(c, 0x004d4e9au, 4u, 0xc2474ffull, 0x0ull);
    {   /* 004d4e9a PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d4e9eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d4e9e MOV ECX,ESI */
    s3_instruction(c, 0x004d4ea0u, 5u, 0xfe8ull, 0x0ull);
    {   /* 004d4ea0 CALL 0x4d4eb4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d4ea5u);
        recomp_call(c, 0x4d4eb4u);
    }
    s3_verify_return(c, 0x004d4ea5u);
    s3_instruction(c, 0x004d4ea5u, 2u, 0xff85ull, 0x0ull);
    {   /* 004d4ea5 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d4ea7u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d4eaf; }  /* 004d4ea7 JNE 0x4d4eaf */
    s3_instruction(c, 0x004d4ea9u, 3u, 0x40468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x40u));  /* 004d4ea9 MOV EAX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x004d4eacu, 3u, 0x5c4689ull, 0x0ull);
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[0]));  /* 004d4eac MOV dword ptr [ESI + 0x5c],EAX */
L_004d4eaf: ;
    s3_instruction(c, 0x004d4eafu, 1u, 0x5full, 0x0ull);
    {   /* 004d4eaf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d4eb0u, 1u, 0x5eull, 0x0ull);
    {   /* 004d4eb0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d4eb1u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004d4eb1 RET 0xc */
}
void fn_004d5ae3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d5ae3u, 2u, 0xc033ull, 0x0ull);
    {   /* 004d5ae3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5ae5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004d5ae5 RET 0x4 */
}
void fn_004d5ae8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d5ae8u, 2u, 0xc033ull, 0x0ull);
    {   /* 004d5ae8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5aeau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004d5aea RET 0x4 */
}
void fn_004d5aed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d5aedu, 1u, 0x56ull, 0x0ull);
    {   /* 004d5aed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5aeeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d5aee MOV ESI,ECX */
    s3_instruction(c, 0x004d5af0u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 004d5af0 CALL 0x4d5b11 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5af5u);
        CALL_FN(004d5b11);
    }
    s3_verify_return(c, 0x004d5af5u);
    s3_instruction(c, 0x004d5af5u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004d5af5 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5afau, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d5b0a; }  /* 004d5afa JE 0x4d5b0a */
    s3_instruction(c, 0x004d5afcu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 004d5afc LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x004d5affu, 1u, 0x50ull, 0x0ull);
    {   /* 004d5aff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5b00u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004d5b00 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004d5b05u, 5u, 0xfff2d6e3e8ull, 0x0ull);
    {   /* 004d5b05 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5b0au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004d5b0au);
L_004d5b0a: ;
    s3_instruction(c, 0x004d5b0au, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 004d5b0a LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x004d5b0du, 1u, 0x5eull, 0x0ull);
    {   /* 004d5b0d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d5b0eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004d5b0e RET 0x4 */
}
void fn_004d5b11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d5b11u, 5u, 0xa85f39b8ull, 0x0ull);
    c->r[0] = 0xa85f39u;  /* 004d5b11 MOV EAX,0xa85f39 */
    s3_instruction(c, 0x004d5b16u, 5u, 0x58b07de8ull, 0x0ull);
    {   /* 004d5b16 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5b1bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004d5b1bu);
    s3_instruction(c, 0x004d5b1bu, 1u, 0x51ull, 0x0ull);
    {   /* 004d5b1b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5b1cu, 1u, 0x56ull, 0x0ull);
    {   /* 004d5b1c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5b1du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d5b1d MOV ESI,ECX */
    s3_instruction(c, 0x004d5b1fu, 7u, 0xaf2e10f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf2e10u));  /* 004d5b1f MOV dword ptr [ESI + -0x8],0xaf2e10 */
    s3_instruction(c, 0x004d5b26u, 7u, 0xaf2dc4fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf2dc4u));  /* 004d5b26 MOV dword ptr [ESI + -0x4],0xaf2dc4 */
    s3_instruction(c, 0x004d5b2du, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004d5b2d MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004d5b30u, 6u, 0xaf2dc006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2dc0u));  /* 004d5b30 MOV dword ptr [ESI],0xaf2dc0 */
    s3_instruction(c, 0x004d5b36u, 6u, 0x8c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8cu));  /* 004d5b36 MOV EAX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x004d5b3cu, 2u, 0xc085ull, 0x0ull);
    {   /* 004d5b3c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5b3eu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 004d5b3e MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004d5b45u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d5b4d; }  /* 004d5b45 JE 0x4d5b4d */
    s3_instruction(c, 0x004d5b47u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004d5b47 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004d5b49u, 1u, 0x50ull, 0x0ull);
    {   /* 004d5b49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5b4au, 3u, 0x851ffull, 0x0ull);
    {   /* 004d5b4a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d5b4du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d5b4du);
L_004d5b4d: ;
    s3_instruction(c, 0x004d5b4du, 6u, 0x88868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x88u));  /* 004d5b4d MOV EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x004d5b53u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d5b53 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5b55u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004d5b55 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004d5b59u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d5b61; }  /* 004d5b59 JE 0x4d5b61 */
    s3_instruction(c, 0x004d5b5bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004d5b5b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004d5b5du, 1u, 0x50ull, 0x0ull);
    {   /* 004d5b5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5b5eu, 3u, 0x851ffull, 0x0ull);
    {   /* 004d5b5e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4d5b61u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d5b61u);
L_004d5b61: ;
    s3_instruction(c, 0x004d5b61u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004d5b61 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5b65u, 3u, 0x684e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x68u);  /* 004d5b65 LEA ECX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x004d5b68u, 6u, 0xaf2bd001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2bd0u));  /* 004d5b68 MOV dword ptr [ECX],0xaf2bd0 */
    s3_instruction(c, 0x004d5b6eu, 5u, 0xffff6b56e8ull, 0x0ull);
    {   /* 004d5b6e CALL 0x4cc6c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5b73u);
        recomp_call(c, 0x4cc6c9u);
    }
    s3_verify_return(c, 0x004d5b73u);
    s3_instruction(c, 0x004d5b73u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004d5b73 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5b77u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d5b77 MOV ECX,ESI */
    s3_instruction(c, 0x004d5b79u, 5u, 0x5088bae8ull, 0x0ull);
    {   /* 004d5b79 CALL 0x9de438 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5b7eu);
        recomp_call(c, 0x9de438u);
    }
    s3_verify_return(c, 0x004d5b7eu);
    s3_instruction(c, 0x004d5b7eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004d5b7e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004d5b81u, 1u, 0x5eull, 0x0ull);
    {   /* 004d5b81 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d5b82u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004d5b82 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004d5b89u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004d5b89 LEAVE */
    s3_instruction(c, 0x004d5b8au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d5b8a RET */
}
void fn_004d5bff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d5bffu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 004d5bff MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004d5c03u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d5c03 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5c05u, 1u, 0x56ull, 0x0ull);
    {   /* 004d5c05 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5c06u, 1u, 0x57ull, 0x0ull);
    {   /* 004d5c06 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5c07u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004d5c07 MOV EDI,ECX */
    s3_instruction(c, 0x004d5c09u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d5c10; }  /* 004d5c09 JNE 0x4d5c10 */
    s3_instruction(c, 0x004d5c0bu, 5u, 0xaf1734b8ull, 0x0ull);
    c->r[0] = 0xaf1734u;  /* 004d5c0b MOV EAX,0xaf1734 */
L_004d5c10: ;
    s3_instruction(c, 0x004d5c10u, 2u, 0xff6aull, 0x0ull);
    {   /* 004d5c10 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5c12u, 3u, 0x34778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x34u);  /* 004d5c12 LEA ESI,dword ptr [EDI + 0x34] */
    s3_instruction(c, 0x004d5c15u, 1u, 0x50ull, 0x0ull);
    {   /* 004d5c15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5c16u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d5c16 MOV ECX,ESI */
    s3_instruction(c, 0x004d5c18u, 5u, 0xfff3e9fae8ull, 0x0ull);
    {   /* 004d5c18 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5c1du);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x004d5c1du);
    s3_instruction(c, 0x004d5c1du, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 004d5c1d MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x004d5c1fu, 2u, 0xf685ull, 0x0ull);
    {   /* 004d5c1f TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d5c21u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d5c28; }  /* 004d5c21 JE 0x4d5c28 */
    s3_instruction(c, 0x004d5c23u, 3u, 0xfc768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xfffffffcu));  /* 004d5c23 MOV ESI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004d5c26u, 2u, 0x2ebull, 0x0ull);
    goto L_004d5c2a;  /* 004d5c26 JMP 0x4d5c2a */
L_004d5c28: ;
    s3_instruction(c, 0x004d5c28u, 2u, 0xf633ull, 0x0ull);
    {   /* 004d5c28 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d5c2a: ;
    s3_instruction(c, 0x004d5c2au, 2u, 0x6aull, 0x0ull);
    {   /* 004d5c2a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5c2cu, 2u, 0x16aull, 0x0ull);
    {   /* 004d5c2c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5c2eu, 2u, 0x6aull, 0x0ull);
    {   /* 004d5c2e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d5c30u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004d5c30 MOV ECX,EDI */
    s3_instruction(c, 0x004d5c32u, 3u, 0x407789ull, 0x0ull);
    wr32((c->r[7] + 0x40u), (uint32_t)(c->r[6]));  /* 004d5c32 MOV dword ptr [EDI + 0x40],ESI */
    s3_instruction(c, 0x004d5c35u, 5u, 0xfffff219e8ull, 0x0ull);
    {   /* 004d5c35 CALL 0x4d4e53 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5c3au);
        CALL_FN(004d4e53);
    }
    s3_verify_return(c, 0x004d5c3au);
    s3_instruction(c, 0x004d5c3au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004d5c3a MOV ECX,EDI */
    s3_instruction(c, 0x004d5c3cu, 5u, 0xa4dfe8ull, 0x0ull);
    {   /* 004d5c3c CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d5c41u);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004d5c41u);
    s3_instruction(c, 0x004d5c41u, 1u, 0x5full, 0x0ull);
    {   /* 004d5c41 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d5c42u, 1u, 0x5eull, 0x0ull);
    {   /* 004d5c42 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d5c43u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004d5c43 RET 0x4 */
}
void fn_004d6d29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d6d29u, 1u, 0x56ull, 0x0ull);
    {   /* 004d6d29 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d6d2au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d6d2a MOV ESI,ECX */
    s3_instruction(c, 0x004d6d2cu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 004d6d2c CALL 0x4d6d4d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d6d31u);
        CALL_FN(004d6d4d);
    }
    s3_verify_return(c, 0x004d6d31u);
    s3_instruction(c, 0x004d6d31u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004d6d31 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d6d36u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d6d46; }  /* 004d6d36 JE 0x4d6d46 */
    s3_instruction(c, 0x004d6d38u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 004d6d38 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x004d6d3bu, 1u, 0x50ull, 0x0ull);
    {   /* 004d6d3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d6d3cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004d6d3c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004d6d41u, 5u, 0xfff2c4a7e8ull, 0x0ull);
    {   /* 004d6d41 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4d6d46u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004d6d46u);
L_004d6d46: ;
    s3_instruction(c, 0x004d6d46u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 004d6d46 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x004d6d49u, 1u, 0x5eull, 0x0ull);
    {   /* 004d6d49 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d6d4au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004d6d4a RET 0x4 */
}
void fn_004d6d4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d6d4du, 5u, 0xa85f6cb8ull, 0x0ull);
    c->r[0] = 0xa85f6cu;  /* 004d6d4d MOV EAX,0xa85f6c */
    s3_instruction(c, 0x004d6d52u, 5u, 0x589e41e8ull, 0x0ull);
    {   /* 004d6d52 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d6d57u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004d6d57u);
    s3_instruction(c, 0x004d6d57u, 1u, 0x51ull, 0x0ull);
    {   /* 004d6d57 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d6d58u, 1u, 0x56ull, 0x0ull);
    {   /* 004d6d58 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d6d59u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d6d59 MOV ESI,ECX */
    s3_instruction(c, 0x004d6d5bu, 7u, 0xaf2e94f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf2e94u));  /* 004d6d5b MOV dword ptr [ESI + -0x8],0xaf2e94 */
    s3_instruction(c, 0x004d6d62u, 7u, 0xaf2e48fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf2e48u));  /* 004d6d62 MOV dword ptr [ESI + -0x4],0xaf2e48 */
    s3_instruction(c, 0x004d6d69u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004d6d69 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004d6d6cu, 6u, 0xaf2e4406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2e44u));  /* 004d6d6c MOV dword ptr [ESI],0xaf2e44 */
    s3_instruction(c, 0x004d6d72u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004d6d72 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d6d76u, 3u, 0x684e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x68u);  /* 004d6d76 LEA ECX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x004d6d79u, 5u, 0xfff2b8e0e8ull, 0x0ull);
    {   /* 004d6d79 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d6d7eu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004d6d7eu);
    s3_instruction(c, 0x004d6d7eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004d6d7e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d6d82u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d6d82 MOV ECX,ESI */
    s3_instruction(c, 0x004d6d84u, 5u, 0x8e23e8ull, 0x0ull);
    {   /* 004d6d84 CALL 0x4dfbac */
        c->r[4] -= 4; wr32(c->r[4], 0x4d6d89u);
        CALL_FN(004dfbac);
    }
    s3_verify_return(c, 0x004d6d89u);
    s3_instruction(c, 0x004d6d89u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004d6d89 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004d6d8cu, 1u, 0x5eull, 0x0ull);
    {   /* 004d6d8c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d6d8du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004d6d8d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004d6d94u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004d6d94 LEAVE */
    s3_instruction(c, 0x004d6d95u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d6d95 RET */
}
void fn_004d7d60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d7d60u, 1u, 0x55ull, 0x0ull);
    {   /* 004d7d60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7d61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004d7d61 MOV EBP,ESP */
    s3_instruction(c, 0x004d7d63u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004d7d63 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d7d66u, 5u, 0x2012dull, 0x0ull);
    {   /* 004d7d66 SUB EAX,0x201 */
        uint32_t a_ = c->r[0], b_ = 0x201u;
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
    s3_instruction(c, 0x004d7d6bu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d7d80; }  /* 004d7d6b JE 0x4d7d80 */
    s3_instruction(c, 0x004d7d6du, 1u, 0x48ull, 0x0ull);
    {   /* 004d7d6d DEC EAX */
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
    s3_instruction(c, 0x004d7d6eu, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d7d8e; }  /* 004d7d6e JNE 0x4d7d8e */
    s3_instruction(c, 0x004d7d70u, 3u, 0x1475ffull, 0x0ull);
    {   /* 004d7d70 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7d73u, 3u, 0xfcc183ull, 0x0ull);
    {   /* 004d7d73 ADD ECX,-0x4 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x004d7d76u, 3u, 0x1075ffull, 0x0ull);
    {   /* 004d7d76 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7d79u, 5u, 0x15ae8ull, 0x0ull);
    {   /* 004d7d79 CALL 0x4d7ed8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d7d7eu);
        CALL_FN(004d7ed8);
    }
    s3_verify_return(c, 0x004d7d7eu);
    s3_instruction(c, 0x004d7d7eu, 2u, 0xeebull, 0x0ull);
    goto L_004d7d8e;  /* 004d7d7e JMP 0x4d7d8e */
L_004d7d80: ;
    s3_instruction(c, 0x004d7d80u, 3u, 0x1475ffull, 0x0ull);
    {   /* 004d7d80 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7d83u, 3u, 0xfcc183ull, 0x0ull);
    {   /* 004d7d83 ADD ECX,-0x4 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x004d7d86u, 3u, 0x1075ffull, 0x0ull);
    {   /* 004d7d86 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7d89u, 5u, 0xbfe8ull, 0x0ull);
    {   /* 004d7d89 CALL 0x4d7e4d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d7d8eu);
        CALL_FN(004d7e4d);
    }
    s3_verify_return(c, 0x004d7d8eu);
L_004d7d8e: ;
    s3_instruction(c, 0x004d7d8eu, 1u, 0x5dull, 0x0ull);
    {   /* 004d7d8e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x004d7d8fu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 004d7d8f RET 0x10 */
}
void fn_004d7de7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d7de7u, 4u, 0x1387983ull, 0x0ull);
    {   /* 004d7de7 CMP dword ptr [ECX + 0x38],0x1 */
        uint32_t ad_ = (c->r[1] + 0x38u);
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
    s3_instruction(c, 0x004d7debu, 2u, 0xc7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004d7df9; }  /* 004d7deb JLE 0x4d7df9 */
    s3_instruction(c, 0x004d7dedu, 4u, 0x447983ull, 0x0ull);
    {   /* 004d7ded CMP dword ptr [ECX + 0x44],0x0 */
        uint32_t ad_ = (c->r[1] + 0x44u);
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
    s3_instruction(c, 0x004d7df1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d7df9; }  /* 004d7df1 JE 0x4d7df9 */
    s3_instruction(c, 0x004d7df3u, 4u, 0x693c7983ull, 0x0ull);
    {   /* 004d7df3 CMP dword ptr [ECX + 0x3c],0x69 */
        uint32_t ad_ = (c->r[1] + 0x3cu);
        uint32_t a_ = rd32(ad_), b_ = 0x69u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d7df7u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d7dfd; }  /* 004d7df7 JE 0x4d7dfd */
L_004d7df9: ;
    s3_instruction(c, 0x004d7df9u, 2u, 0xc033ull, 0x0ull);
    {   /* 004d7df9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d7dfbu, 2u, 0x13ebull, 0x0ull);
    goto L_004d7e10;  /* 004d7dfb JMP 0x4d7e10 */
L_004d7dfd: ;
    s3_instruction(c, 0x004d7dfdu, 4u, 0x82474ffull, 0x0ull);
    {   /* 004d7dfd PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7e01u, 3u, 0xfcc183ull, 0x0ull);
    {   /* 004d7e01 ADD ECX,-0x4 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x004d7e04u, 4u, 0x82474ffull, 0x0ull);
    {   /* 004d7e04 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7e08u, 5u, 0x3f6e8ull, 0x0ull);
    {   /* 004d7e08 CALL 0x4d8203 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d7e0du);
        CALL_FN(004d8203);
    }
    s3_verify_return(c, 0x004d7e0du);
    s3_instruction(c, 0x004d7e0du, 2u, 0x16aull, 0x0ull);
    {   /* 004d7e0d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7e0fu, 1u, 0x58ull, 0x0ull);
    {   /* 004d7e0f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_004d7e10: ;
    s3_instruction(c, 0x004d7e10u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004d7e10 RET 0x8 */
}
void fn_004d7e13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d7e13u, 1u, 0x56ull, 0x0ull);
    {   /* 004d7e13 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7e14u, 4u, 0x82474ffull, 0x0ull);
    {   /* 004d7e14 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7e18u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d7e18 MOV ESI,ECX */
    s3_instruction(c, 0x004d7e1au, 5u, 0x8090e8ull, 0x0ull);
    {   /* 004d7e1a CALL 0x4dfeaf */
        c->r[4] -= 4; wr32(c->r[4], 0x4d7e1fu);
        CALL_FN(004dfeaf);
    }
    s3_verify_return(c, 0x004d7e1fu);
    s3_instruction(c, 0x004d7e1fu, 5u, 0x8247c83ull, 0x0ull);
    {   /* 004d7e1f CMP dword ptr [ESP + 0x8],0x0 */
        uint32_t ad_ = (c->r[4] + 0x8u);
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
    s3_instruction(c, 0x004d7e24u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d7e49; }  /* 004d7e24 JE 0x4d7e49 */
    s3_instruction(c, 0x004d7e26u, 4u, 0x1387e83ull, 0x0ull);
    {   /* 004d7e26 CMP dword ptr [ESI + 0x38],0x1 */
        uint32_t ad_ = (c->r[6] + 0x38u);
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
    s3_instruction(c, 0x004d7e2au, 2u, 0x1d7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004d7e49; }  /* 004d7e2a JLE 0x4d7e49 */
    s3_instruction(c, 0x004d7e2cu, 3u, 0x50768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x50u));  /* 004d7e2c MOV ESI,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x004d7e2fu, 2u, 0xf685ull, 0x0ull);
    {   /* 004d7e2f TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d7e31u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d7e37; }  /* 004d7e31 JNE 0x4d7e37 */
    s3_instruction(c, 0x004d7e33u, 2u, 0x86aull, 0x0ull);
    {   /* 004d7e33 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7e35u, 2u, 0x7ebull, 0x0ull);
    goto L_004d7e3e;  /* 004d7e35 JMP 0x4d7e3e */
L_004d7e37: ;
    s3_instruction(c, 0x004d7e37u, 3u, 0x1fe83ull, 0x0ull);
    {   /* 004d7e37 CMP ESI,0x1 */
        uint32_t a_ = c->r[6], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d7e3au, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d7e49; }  /* 004d7e3a JNE 0x4d7e49 */
    s3_instruction(c, 0x004d7e3cu, 2u, 0x76aull, 0x0ull);
    {   /* 004d7e3c PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004d7e3e: ;
    s3_instruction(c, 0x004d7e3eu, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 004d7e3e MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x004d7e44u, 5u, 0xc2890e8ull, 0x0ull);
    {   /* 004d7e44 CALL 0x59a6d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d7e49u);
        recomp_call(c, 0x59a6d9u);
    }
    s3_verify_return(c, 0x004d7e49u);
L_004d7e49: ;
    s3_instruction(c, 0x004d7e49u, 1u, 0x5eull, 0x0ull);
    {   /* 004d7e49 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d7e4au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004d7e4a RET 0x4 */
}
void fn_004d7e4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d7e4du, 1u, 0x56ull, 0x0ull);
    {   /* 004d7e4d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7e4eu, 1u, 0x57ull, 0x0ull);
    {   /* 004d7e4e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7e4fu, 2u, 0x16aull, 0x0ull);
    {   /* 004d7e4f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7e51u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d7e51 MOV ESI,ECX */
    s3_instruction(c, 0x004d7e53u, 1u, 0x5full, 0x0ull);
    {   /* 004d7e53 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d7e54u, 3u, 0x3c7e39ull, 0x0ull);
    {   /* 004d7e54 CMP dword ptr [ESI + 0x3c],EDI */
        uint32_t ad_ = (c->r[6] + 0x3cu);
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
    s3_instruction(c, 0x004d7e57u, 2u, 0x7a7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004d7ed3; }  /* 004d7e57 JLE 0x4d7ed3 */
    s3_instruction(c, 0x004d7e59u, 4u, 0x487e83ull, 0x0ull);
    {   /* 004d7e59 CMP dword ptr [ESI + 0x48],0x0 */
        uint32_t ad_ = (c->r[6] + 0x48u);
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
    s3_instruction(c, 0x004d7e5du, 2u, 0x7475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d7ed3; }  /* 004d7e5d JNE 0x4d7ed3 */
    s3_instruction(c, 0x004d7e5fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004d7e5f MOV EAX,ESI */
    s3_instruction(c, 0x004d7e61u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004d7e61 NEG EAX */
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
    s3_instruction(c, 0x004d7e63u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 004d7e63 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004d7e66u, 2u, 0xc01bull, 0x0ull);
    {   /* 004d7e66 SBB EAX,EAX */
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
    s3_instruction(c, 0x004d7e68u, 2u, 0xc123ull, 0x0ull);
    {   /* 004d7e68 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d7e6au, 3u, 0x487e89ull, 0x0ull);
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[7]));  /* 004d7e6a MOV dword ptr [ESI + 0x48],EDI */
    s3_instruction(c, 0x004d7e6du, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 004d7e6d MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004d7e73u, 1u, 0x50ull, 0x0ull);
    {   /* 004d7e73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7e74u, 5u, 0x50b583e8ull, 0x0ull);
    {   /* 004d7e74 CALL 0x9e33fc */
        c->r[4] -= 4; wr32(c->r[4], 0x4d7e79u);
        recomp_call(c, 0x9e33fcu);
    }
    s3_verify_return(c, 0x004d7e79u);
    s3_instruction(c, 0x004d7e79u, 4u, 0x102474ffull, 0x0ull);
    {   /* 004d7e79 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7e7du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d7e7d MOV ECX,ESI */
    s3_instruction(c, 0x004d7e7fu, 4u, 0x102474ffull, 0x0ull);
    {   /* 004d7e7f PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7e83u, 5u, 0x232e8ull, 0x0ull);
    {   /* 004d7e83 CALL 0x4d80ba */
        c->r[4] -= 4; wr32(c->r[4], 0x4d7e88u);
        CALL_FN(004d80ba);
    }
    s3_verify_return(c, 0x004d7e88u);
    s3_instruction(c, 0x004d7e88u, 3u, 0x404689ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 004d7e88 MOV dword ptr [ESI + 0x40],EAX */
    s3_instruction(c, 0x004d7e8bu, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 004d7e8b CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4d7e91u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d7e91u);
    s3_instruction(c, 0x004d7e91u, 3u, 0x444689ull, 0x0ull);
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 004d7e91 MOV dword ptr [ESI + 0x44],EAX */
    s3_instruction(c, 0x004d7e94u, 3u, 0x40468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x40u));  /* 004d7e94 MOV EAX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x004d7e97u, 3u, 0x65e883ull, 0x0ull);
    {   /* 004d7e97 SUB EAX,0x65 */
        uint32_t a_ = c->r[0], b_ = 0x65u;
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
    s3_instruction(c, 0x004d7e9au, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d7eca; }  /* 004d7e9a JE 0x4d7eca */
    s3_instruction(c, 0x004d7e9cu, 1u, 0x48ull, 0x0ull);
    {   /* 004d7e9c DEC EAX */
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
    s3_instruction(c, 0x004d7e9du, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d7ec7; }  /* 004d7e9d JE 0x4d7ec7 */
    s3_instruction(c, 0x004d7e9fu, 1u, 0x48ull, 0x0ull);
    {   /* 004d7e9f DEC EAX */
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
    s3_instruction(c, 0x004d7ea0u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d7ec3; }  /* 004d7ea0 JE 0x4d7ec3 */
    s3_instruction(c, 0x004d7ea2u, 1u, 0x48ull, 0x0ull);
    {   /* 004d7ea2 DEC EAX */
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
    s3_instruction(c, 0x004d7ea3u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d7eb9; }  /* 004d7ea3 JE 0x4d7eb9 */
    s3_instruction(c, 0x004d7ea5u, 1u, 0x48ull, 0x0ull);
    {   /* 004d7ea5 DEC EAX */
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
    s3_instruction(c, 0x004d7ea6u, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d7ed3; }  /* 004d7ea6 JNE 0x4d7ed3 */
    s3_instruction(c, 0x004d7ea8u, 4u, 0x102474ffull, 0x0ull);
    {   /* 004d7ea8 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7eacu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d7eac MOV ECX,ESI */
    s3_instruction(c, 0x004d7eaeu, 4u, 0x102474ffull, 0x0ull);
    {   /* 004d7eae PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7eb2u, 5u, 0x32ae8ull, 0x0ull);
    {   /* 004d7eb2 CALL 0x4d81e1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d7eb7u);
        CALL_FN(004d81e1);
    }
    s3_verify_return(c, 0x004d7eb7u);
    s3_instruction(c, 0x004d7eb7u, 2u, 0x1aebull, 0x0ull);
    goto L_004d7ed3;  /* 004d7eb7 JMP 0x4d7ed3 */
L_004d7eb9: ;
    s3_instruction(c, 0x004d7eb9u, 1u, 0x57ull, 0x0ull);
    {   /* 004d7eb9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004d7eba: ;
    s3_instruction(c, 0x004d7ebau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d7eba MOV ECX,ESI */
    s3_instruction(c, 0x004d7ebcu, 5u, 0x2c8e8ull, 0x0ull);
    {   /* 004d7ebc CALL 0x4d8189 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d7ec1u);
        CALL_FN(004d8189);
    }
    s3_verify_return(c, 0x004d7ec1u);
    s3_instruction(c, 0x004d7ec1u, 2u, 0x10ebull, 0x0ull);
    goto L_004d7ed3;  /* 004d7ec1 JMP 0x4d7ed3 */
L_004d7ec3: ;
    s3_instruction(c, 0x004d7ec3u, 2u, 0xff6aull, 0x0ull);
    {   /* 004d7ec3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7ec5u, 2u, 0xf3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004d7eba;  /* 004d7ec5 JMP 0x4d7eba */
L_004d7ec7: ;
    s3_instruction(c, 0x004d7ec7u, 1u, 0x57ull, 0x0ull);
    {   /* 004d7ec7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7ec8u, 2u, 0x2ebull, 0x0ull);
    goto L_004d7ecc;  /* 004d7ec8 JMP 0x4d7ecc */
L_004d7eca: ;
    s3_instruction(c, 0x004d7ecau, 2u, 0xff6aull, 0x0ull);
    {   /* 004d7eca PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004d7ecc: ;
    s3_instruction(c, 0x004d7eccu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d7ecc MOV ECX,ESI */
    s3_instruction(c, 0x004d7eceu, 5u, 0x272e8ull, 0x0ull);
    {   /* 004d7ece CALL 0x4d8145 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d7ed3u);
        CALL_FN(004d8145);
    }
    s3_verify_return(c, 0x004d7ed3u);
L_004d7ed3: ;
    s3_instruction(c, 0x004d7ed3u, 1u, 0x5full, 0x0ull);
    {   /* 004d7ed3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d7ed4u, 1u, 0x5eull, 0x0ull);
    {   /* 004d7ed4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d7ed5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004d7ed5 RET 0x8 */
}
void fn_004d7ed8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d7ed8u, 1u, 0x56ull, 0x0ull);
    {   /* 004d7ed8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7ed9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d7ed9 MOV ESI,ECX */
    s3_instruction(c, 0x004d7edbu, 4u, 0x13c7e83ull, 0x0ull);
    {   /* 004d7edb CMP dword ptr [ESI + 0x3c],0x1 */
        uint32_t ad_ = (c->r[6] + 0x3cu);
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
    s3_instruction(c, 0x004d7edfu, 2u, 0x747eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004d7f55; }  /* 004d7edf JLE 0x4d7f55 */
    s3_instruction(c, 0x004d7ee1u, 4u, 0x487e83ull, 0x0ull);
    {   /* 004d7ee1 CMP dword ptr [ESI + 0x48],0x0 */
        uint32_t ad_ = (c->r[6] + 0x48u);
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
    s3_instruction(c, 0x004d7ee5u, 2u, 0x6e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d7f55; }  /* 004d7ee5 JE 0x4d7f55 */
    s3_instruction(c, 0x004d7ee7u, 4u, 0x486683ull, 0x0ull);
    {   /* 004d7ee7 AND dword ptr [ESI + 0x48],0x0 */
        uint32_t ad_ = (c->r[6] + 0x48u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d7eebu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004d7eeb MOV EAX,ESI */
    s3_instruction(c, 0x004d7eedu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004d7eed NEG EAX */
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
    s3_instruction(c, 0x004d7eefu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 004d7eef LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004d7ef2u, 2u, 0xc01bull, 0x0ull);
    {   /* 004d7ef2 SBB EAX,EAX */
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
    s3_instruction(c, 0x004d7ef4u, 2u, 0xc123ull, 0x0ull);
    {   /* 004d7ef4 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d7ef6u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 004d7ef6 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004d7efcu, 1u, 0x50ull, 0x0ull);
    {   /* 004d7efc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7efdu, 5u, 0x50b530e8ull, 0x0ull);
    {   /* 004d7efd CALL 0x9e3432 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d7f02u);
        CALL_FN(009e3432);
    }
    s3_verify_return(c, 0x004d7f02u);
    s3_instruction(c, 0x004d7f02u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 004d7f02 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7f06u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d7f06 MOV ECX,ESI */
    s3_instruction(c, 0x004d7f08u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 004d7f08 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7f0cu, 5u, 0x1a9e8ull, 0x0ull);
    {   /* 004d7f0c CALL 0x4d80ba */
        c->r[4] -= 4; wr32(c->r[4], 0x4d7f11u);
        CALL_FN(004d80ba);
    }
    s3_verify_return(c, 0x004d7f11u);
    s3_instruction(c, 0x004d7f11u, 3u, 0x404e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x40u));  /* 004d7f11 MOV ECX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x004d7f14u, 3u, 0x67e983ull, 0x0ull);
    {   /* 004d7f14 SUB ECX,0x67 */
        uint32_t a_ = c->r[1], b_ = 0x67u;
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
    s3_instruction(c, 0x004d7f17u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d7f39; }  /* 004d7f17 JE 0x4d7f39 */
    s3_instruction(c, 0x004d7f19u, 1u, 0x49ull, 0x0ull);
    {   /* 004d7f19 DEC ECX */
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
    s3_instruction(c, 0x004d7f1au, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d7f30; }  /* 004d7f1a JE 0x4d7f30 */
    s3_instruction(c, 0x004d7f1cu, 1u, 0x49ull, 0x0ull);
    {   /* 004d7f1c DEC ECX */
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
    s3_instruction(c, 0x004d7f1du, 2u, 0x2875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d7f47; }  /* 004d7f1d JNE 0x4d7f47 */
    s3_instruction(c, 0x004d7f1fu, 4u, 0xc2474ffull, 0x0ull);
    {   /* 004d7f1f PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7f23u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d7f23 MOV ECX,ESI */
    s3_instruction(c, 0x004d7f25u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 004d7f25 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7f29u, 5u, 0x351e8ull, 0x0ull);
    {   /* 004d7f29 CALL 0x4d827f */
        c->r[4] -= 4; wr32(c->r[4], 0x4d7f2eu);
        CALL_FN(004d827f);
    }
    s3_verify_return(c, 0x004d7f2eu);
    s3_instruction(c, 0x004d7f2eu, 2u, 0x17ebull, 0x0ull);
    goto L_004d7f47;  /* 004d7f2e JMP 0x4d7f47 */
L_004d7f30: ;
    s3_instruction(c, 0x004d7f30u, 3u, 0x444639ull, 0x0ull);
    {   /* 004d7f30 CMP dword ptr [ESI + 0x44],EAX */
        uint32_t ad_ = (c->r[6] + 0x44u);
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
    s3_instruction(c, 0x004d7f33u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d7f47; }  /* 004d7f33 JNE 0x4d7f47 */
    s3_instruction(c, 0x004d7f35u, 2u, 0x16aull, 0x0ull);
    {   /* 004d7f35 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7f37u, 2u, 0x7ebull, 0x0ull);
    goto L_004d7f40;  /* 004d7f37 JMP 0x4d7f40 */
L_004d7f39: ;
    s3_instruction(c, 0x004d7f39u, 3u, 0x444639ull, 0x0ull);
    {   /* 004d7f39 CMP dword ptr [ESI + 0x44],EAX */
        uint32_t ad_ = (c->r[6] + 0x44u);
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
    s3_instruction(c, 0x004d7f3cu, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d7f47; }  /* 004d7f3c JNE 0x4d7f47 */
    s3_instruction(c, 0x004d7f3eu, 2u, 0xff6aull, 0x0ull);
    {   /* 004d7f3e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004d7f40: ;
    s3_instruction(c, 0x004d7f40u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d7f40 MOV ECX,ESI */
    s3_instruction(c, 0x004d7f42u, 5u, 0x242e8ull, 0x0ull);
    {   /* 004d7f42 CALL 0x4d8189 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d7f47u);
        CALL_FN(004d8189);
    }
    s3_verify_return(c, 0x004d7f47u);
L_004d7f47: ;
    s3_instruction(c, 0x004d7f47u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d7f47 MOV ECX,ESI */
    s3_instruction(c, 0x004d7f49u, 7u, 0x644046c7ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(0x64u));  /* 004d7f49 MOV dword ptr [ESI + 0x40],0x64 */
    s3_instruction(c, 0x004d7f50u, 5u, 0x81cbe8ull, 0x0ull);
    {   /* 004d7f50 CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d7f55u);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004d7f55u);
L_004d7f55: ;
    s3_instruction(c, 0x004d7f55u, 1u, 0x5eull, 0x0ull);
    {   /* 004d7f55 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d7f56u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004d7f56 RET 0x8 */
}
void fn_004d7f59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d7f59u, 1u, 0x55ull, 0x0ull);
    {   /* 004d7f59 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7f5au, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004d7f5a MOV EBP,ESP */
    s3_instruction(c, 0x004d7f5cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004d7f5c SUB ESP,0x10 */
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
    s3_instruction(c, 0x004d7f5fu, 1u, 0x56ull, 0x0ull);
    {   /* 004d7f5f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7f60u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d7f60 MOV ESI,ECX */
    s3_instruction(c, 0x004d7f62u, 4u, 0x307e83ull, 0x0ull);
    {   /* 004d7f62 CMP dword ptr [ESI + 0x30],0x0 */
        uint32_t ad_ = (c->r[6] + 0x30u);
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
    s3_instruction(c, 0x004d7f66u, 2u, 0x427cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004d7faa; }  /* 004d7f66 JL 0x4d7faa */
    s3_instruction(c, 0x004d7f68u, 3u, 0x1c76ffull, 0x0ull);
    {   /* 004d7f68 PUSH dword ptr [ESI + 0x1c] */
        uint32_t v_ = rd32((c->r[6] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7f6bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004d7f6b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d7f6eu, 3u, 0x1876ffull, 0x0ull);
    {   /* 004d7f6e PUSH dword ptr [ESI + 0x18] */
        uint32_t v_ = rd32((c->r[6] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7f71u, 2u, 0x6aull, 0x0ull);
    {   /* 004d7f71 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7f73u, 2u, 0x6aull, 0x0ull);
    {   /* 004d7f73 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7f75u, 1u, 0x50ull, 0x0ull);
    {   /* 004d7f75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7f76u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 004d7f76 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4d7f7cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d7f7cu);
    s3_instruction(c, 0x004d7f7cu, 3u, 0x50468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x50u));  /* 004d7f7c MOV EAX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x004d7f7fu, 3u, 0xe883ull, 0x0ull);
    {   /* 004d7f7f SUB EAX,0x0 */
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
    s3_instruction(c, 0x004d7f82u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d7f8f; }  /* 004d7f82 JE 0x4d7f8f */
    s3_instruction(c, 0x004d7f84u, 1u, 0x48ull, 0x0ull);
    {   /* 004d7f84 DEC EAX */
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
    s3_instruction(c, 0x004d7f85u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d7f95; }  /* 004d7f85 JNE 0x4d7f95 */
    s3_instruction(c, 0x004d7f87u, 3u, 0x30468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x30u));  /* 004d7f87 MOV EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x004d7f8au, 3u, 0xf04529ull, 0x0ull);
    {   /* 004d7f8a SUB dword ptr [EBP + -0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d7f8du, 2u, 0x6ebull, 0x0ull);
    goto L_004d7f95;  /* 004d7f8d JMP 0x4d7f95 */
L_004d7f8f: ;
    s3_instruction(c, 0x004d7f8fu, 3u, 0x30468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x30u));  /* 004d7f8f MOV EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x004d7f92u, 3u, 0xf44529ull, 0x0ull);
    {   /* 004d7f92 SUB dword ptr [EBP + -0xc],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004d7f95: ;
    s3_instruction(c, 0x004d7f95u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004d7f95 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7f98u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004d7f98 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d7f9bu, 1u, 0x50ull, 0x0ull);
    {   /* 004d7f9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7f9cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004d7f9c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004d7f9fu, 1u, 0x50ull, 0x0ull);
    {   /* 004d7f9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7fa0u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 004d7fa0 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x4d7fa6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d7fa6u);
    s3_instruction(c, 0x004d7fa6u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d7fa6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d7fa8u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d7fae; }  /* 004d7fa8 JNE 0x4d7fae */
L_004d7faa: ;
    s3_instruction(c, 0x004d7faau, 2u, 0xc033ull, 0x0ull);
    {   /* 004d7faa XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d7facu, 2u, 0xeebull, 0x0ull);
    goto L_004d7fbc;  /* 004d7fac JMP 0x4d7fbc */
L_004d7fae: ;
    s3_instruction(c, 0x004d7faeu, 3u, 0x1075ffull, 0x0ull);
    {   /* 004d7fae PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7fb1u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 004d7fb1 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x004d7fb4u, 5u, 0x18ce8ull, 0x0ull);
    {   /* 004d7fb4 CALL 0x4d8145 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d7fb9u);
        CALL_FN(004d8145);
    }
    s3_verify_return(c, 0x004d7fb9u);
    s3_instruction(c, 0x004d7fb9u, 2u, 0x16aull, 0x0ull);
    {   /* 004d7fb9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d7fbbu, 1u, 0x58ull, 0x0ull);
    {   /* 004d7fbb POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_004d7fbc: ;
    s3_instruction(c, 0x004d7fbcu, 1u, 0x5eull, 0x0ull);
    {   /* 004d7fbc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d7fbdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004d7fbd LEAVE */
    s3_instruction(c, 0x004d7fbeu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004d7fbe RET 0xc */
}
void fn_004d80ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d80bau, 1u, 0x55ull, 0x0ull);
    {   /* 004d80ba PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d80bbu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004d80bb MOV EBP,ESP */
    s3_instruction(c, 0x004d80bdu, 3u, 0x54418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x54u));  /* 004d80bd MOV EAX,dword ptr [ECX + 0x54] */
    s3_instruction(c, 0x004d80c0u, 3u, 0xe883ull, 0x0ull);
    {   /* 004d80c0 SUB EAX,0x0 */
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
    s3_instruction(c, 0x004d80c3u, 1u, 0x53ull, 0x0ull);
    {   /* 004d80c3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d80c4u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 004d80c4 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004d80c7u, 1u, 0x56ull, 0x0ull);
    {   /* 004d80c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d80c8u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004d80c8 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d80cbu, 1u, 0x57ull, 0x0ull);
    {   /* 004d80cb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d80ccu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d80d5; }  /* 004d80cc JE 0x4d80d5 */
    s3_instruction(c, 0x004d80ceu, 1u, 0x48ull, 0x0ull);
    {   /* 004d80ce DEC EAX */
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
    s3_instruction(c, 0x004d80cfu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d80d9; }  /* 004d80cf JNE 0x4d80d9 */
    s3_instruction(c, 0x004d80d1u, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 004d80d1 MOV EDI,EBX */
    s3_instruction(c, 0x004d80d3u, 2u, 0x7ebull, 0x0ull);
    goto L_004d80dc;  /* 004d80d3 JMP 0x4d80dc */
L_004d80d5: ;
    s3_instruction(c, 0x004d80d5u, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 004d80d5 MOV EDI,ESI */
    s3_instruction(c, 0x004d80d7u, 2u, 0x3ebull, 0x0ull);
    goto L_004d80dc;  /* 004d80d7 JMP 0x4d80dc */
L_004d80d9: ;
    s3_instruction(c, 0x004d80d9u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 004d80d9 MOV EDI,dword ptr [EBP + 0xc] */
L_004d80dc: ;
    s3_instruction(c, 0x004d80dcu, 3u, 0x3c518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x3cu));  /* 004d80dc MOV EDX,dword ptr [ECX + 0x3c] */
    s3_instruction(c, 0x004d80dfu, 3u, 0x1fa83ull, 0x0ull);
    {   /* 004d80df CMP EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d80e2u, 2u, 0x577eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004d813b; }  /* 004d80e2 JLE 0x4d813b */
    s3_instruction(c, 0x004d80e4u, 2u, 0xf685ull, 0x0ull);
    {   /* 004d80e4 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d80e6u, 2u, 0x537cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004d813b; }  /* 004d80e6 JL 0x4d813b */
    s3_instruction(c, 0x004d80e8u, 3u, 0x1c713bull, 0x0ull);
    {   /* 004d80e8 CMP ESI,dword ptr [ECX + 0x1c] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[1] + 0x1cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d80ebu, 2u, 0x4e7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d813b; }  /* 004d80eb JGE 0x4d813b */
    s3_instruction(c, 0x004d80edu, 2u, 0xdb85ull, 0x0ull);
    {   /* 004d80ed TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d80efu, 2u, 0x4a7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004d813b; }  /* 004d80ef JL 0x4d813b */
    s3_instruction(c, 0x004d80f1u, 3u, 0x20593bull, 0x0ull);
    {   /* 004d80f1 CMP EBX,dword ptr [ECX + 0x20] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[1] + 0x20u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d80f4u, 2u, 0x457dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d813b; }  /* 004d80f4 JGE 0x4d813b */
    s3_instruction(c, 0x004d80f6u, 3u, 0x4c718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x4cu));  /* 004d80f6 MOV ESI,dword ptr [ECX + 0x4c] */
    s3_instruction(c, 0x004d80f9u, 2u, 0xfe3bull, 0x0ull);
    {   /* 004d80f9 CMP EDI,ESI */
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
    s3_instruction(c, 0x004d80fbu, 2u, 0x47full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004d8101; }  /* 004d80fb JG 0x4d8101 */
    s3_instruction(c, 0x004d80fdu, 2u, 0x656aull, 0x0ull);
    {   /* 004d80fd PUSH 0x65 */
        uint32_t v_ = 0x65u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d80ffu, 2u, 0x3cebull, 0x0ull);
    goto L_004d813d;  /* 004d80ff JMP 0x4d813d */
L_004d8101: ;
    s3_instruction(c, 0x004d8101u, 3u, 0x50418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x50u));  /* 004d8101 MOV EAX,dword ptr [ECX + 0x50] */
    s3_instruction(c, 0x004d8104u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 004d8104 MOV EBX,EAX */
    s3_instruction(c, 0x004d8106u, 2u, 0xde2bull, 0x0ull);
    {   /* 004d8106 SUB EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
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
    s3_instruction(c, 0x004d8108u, 2u, 0xfb3bull, 0x0ull);
    {   /* 004d8108 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d810au, 2u, 0x47cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004d8110; }  /* 004d810a JL 0x4d8110 */
    s3_instruction(c, 0x004d810cu, 2u, 0x666aull, 0x0ull);
    {   /* 004d810c PUSH 0x66 */
        uint32_t v_ = 0x66u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d810eu, 2u, 0x2debull, 0x0ull);
    goto L_004d813d;  /* 004d810e JMP 0x4d813d */
L_004d8110: ;
    s3_instruction(c, 0x004d8110u, 3u, 0x761c8dull, 0x0ull);
    c->r[3] = (c->r[6] + c->r[6] * 2u);  /* 004d8110 LEA EBX,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x004d8113u, 2u, 0xc32bull, 0x0ull);
    {   /* 004d8113 SUB EAX,EBX */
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
    s3_instruction(c, 0x004d8115u, 4u, 0x3841af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[1] + 0x38u)));  /* 004d8115 IMUL EAX,dword ptr [ECX + 0x38] */
    s3_instruction(c, 0x004d8119u, 3u, 0xff4a8dull, 0x0ull);
    c->r[1] = (c->r[2] + 0xffffffffu);  /* 004d8119 LEA ECX,dword ptr [EDX + -0x1] */
    s3_instruction(c, 0x004d811cu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004d811c CDQ */
    s3_instruction(c, 0x004d811du, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4d811du);  /* 004d811d IDIV ECX */
    s3_instruction(c, 0x004d811fu, 2u, 0xc603ull, 0x0ull);
    {   /* 004d811f ADD EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x004d8121u, 2u, 0xc73bull, 0x0ull);
    {   /* 004d8121 CMP EAX,EDI */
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
    s3_instruction(c, 0x004d8123u, 2u, 0xe7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004d8133; }  /* 004d8123 JG 0x4d8133 */
    s3_instruction(c, 0x004d8125u, 2u, 0xf003ull, 0x0ull);
    {   /* 004d8125 ADD ESI,EAX */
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
    s3_instruction(c, 0x004d8127u, 2u, 0xfe3bull, 0x0ull);
    {   /* 004d8127 CMP EDI,ESI */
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
    s3_instruction(c, 0x004d8129u, 2u, 0x47full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004d812f; }  /* 004d8129 JG 0x4d812f */
    s3_instruction(c, 0x004d812bu, 2u, 0x696aull, 0x0ull);
    {   /* 004d812b PUSH 0x69 */
        uint32_t v_ = 0x69u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d812du, 2u, 0xeebull, 0x0ull);
    goto L_004d813d;  /* 004d812d JMP 0x4d813d */
L_004d812f: ;
    s3_instruction(c, 0x004d812fu, 2u, 0xf83bull, 0x0ull);
    {   /* 004d812f CMP EDI,EAX */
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
    s3_instruction(c, 0x004d8131u, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d8137; }  /* 004d8131 JGE 0x4d8137 */
L_004d8133: ;
    s3_instruction(c, 0x004d8133u, 2u, 0x676aull, 0x0ull);
    {   /* 004d8133 PUSH 0x67 */
        uint32_t v_ = 0x67u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d8135u, 2u, 0x6ebull, 0x0ull);
    goto L_004d813d;  /* 004d8135 JMP 0x4d813d */
L_004d8137: ;
    s3_instruction(c, 0x004d8137u, 2u, 0x686aull, 0x0ull);
    {   /* 004d8137 PUSH 0x68 */
        uint32_t v_ = 0x68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d8139u, 2u, 0x2ebull, 0x0ull);
    goto L_004d813d;  /* 004d8139 JMP 0x4d813d */
L_004d813b: ;
    s3_instruction(c, 0x004d813bu, 2u, 0x646aull, 0x0ull);
    {   /* 004d813b PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004d813d: ;
    s3_instruction(c, 0x004d813du, 1u, 0x58ull, 0x0ull);
    {   /* 004d813d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004d813eu, 1u, 0x5full, 0x0ull);
    {   /* 004d813e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d813fu, 1u, 0x5eull, 0x0ull);
    {   /* 004d813f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d8140u, 1u, 0x5bull, 0x0ull);
    {   /* 004d8140 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004d8141u, 1u, 0x5dull, 0x0ull);
    {   /* 004d8141 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x004d8142u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004d8142 RET 0x8 */
}
void fn_004d8145(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d8145u, 1u, 0x56ull, 0x0ull);
    {   /* 004d8145 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d8146u, 1u, 0x57ull, 0x0ull);
    {   /* 004d8146 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d8147u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 004d8147 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004d814bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d814b MOV ESI,ECX */
    s3_instruction(c, 0x004d814du, 3u, 0x387e01ull, 0x0ull);
    {   /* 004d814d ADD dword ptr [ESI + 0x38],EDI */
        uint32_t ad_ = (c->r[6] + 0x38u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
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
    s3_instruction(c, 0x004d8150u, 5u, 0xfffffc71e8ull, 0x0ull);
    {   /* 004d8150 CALL 0x4d7dc6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d8155u);
        recomp_call(c, 0x4d7dc6u);
    }
    s3_verify_return(c, 0x004d8155u);
    s3_instruction(c, 0x004d8155u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d8155 MOV ECX,ESI */
    s3_instruction(c, 0x004d8157u, 5u, 0x7fc4e8ull, 0x0ull);
    {   /* 004d8157 CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d815cu);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004d815cu);
    s3_instruction(c, 0x004d815cu, 2u, 0xff85ull, 0x0ull);
    {   /* 004d815c TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d815eu, 2u, 0xf7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d816f; }  /* 004d815e JGE 0x4d816f */
    s3_instruction(c, 0x004d8160u, 3u, 0x3876ffull, 0x0ull);
    {   /* 004d8160 PUSH dword ptr [ESI + 0x38] */
        uint32_t v_ = rd32((c->r[6] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d8163u, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 004d8163 MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004d8166u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004d8166 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004d8168u, 5u, 0x12c68ull, 0x0ull);
    {   /* 004d8168 PUSH 0x12c */
        uint32_t v_ = 0x12cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d816du, 2u, 0xfebull, 0x0ull);
    goto L_004d817e;  /* 004d816d JMP 0x4d817e */
L_004d816f: ;
    s3_instruction(c, 0x004d816fu, 2u, 0x137eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004d8184; }  /* 004d816f JLE 0x4d8184 */
    s3_instruction(c, 0x004d8171u, 3u, 0x3876ffull, 0x0ull);
    {   /* 004d8171 PUSH dword ptr [ESI + 0x38] */
        uint32_t v_ = rd32((c->r[6] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d8174u, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 004d8174 MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004d8177u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004d8177 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004d8179u, 5u, 0x12d68ull, 0x0ull);
    {   /* 004d8179 PUSH 0x12d */
        uint32_t v_ = 0x12du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004d817e: ;
    s3_instruction(c, 0x004d817eu, 3u, 0x1476ffull, 0x0ull);
    {   /* 004d817e PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d8181u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 004d8181 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d8184u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d8184u);
L_004d8184: ;
    s3_instruction(c, 0x004d8184u, 1u, 0x5full, 0x0ull);
    {   /* 004d8184 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d8185u, 1u, 0x5eull, 0x0ull);
    {   /* 004d8185 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d8186u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004d8186 RET 0x4 */
}
void fn_004d8189(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d8189u, 1u, 0x56ull, 0x0ull);
    {   /* 004d8189 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d818au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d818a MOV ESI,ECX */
    s3_instruction(c, 0x004d818cu, 3u, 0x3c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3cu));  /* 004d818c MOV EAX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x004d818fu, 1u, 0x57ull, 0x0ull);
    {   /* 004d818f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d8190u, 2u, 0x106aull, 0x0ull);
    {   /* 004d8190 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d8192u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004d8192 CDQ */
    s3_instruction(c, 0x004d8193u, 1u, 0x59ull, 0x0ull);
    {   /* 004d8193 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d8194u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4d8194u);  /* 004d8194 IDIV ECX */
    s3_instruction(c, 0x004d8196u, 2u, 0xc13bull, 0x0ull);
    {   /* 004d8196 CMP EAX,ECX */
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
    s3_instruction(c, 0x004d8198u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d819c; }  /* 004d8198 JGE 0x4d819c */
    s3_instruction(c, 0x004d819au, 1u, 0x51ull, 0x0ull);
    {   /* 004d819a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d819bu, 1u, 0x58ull, 0x0ull);
    {   /* 004d819b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_004d819c: ;
    s3_instruction(c, 0x004d819cu, 5u, 0xc2444af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[4] + 0xcu)));  /* 004d819c IMUL EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004d81a1u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004d81a1 MOV EDI,EAX */
    s3_instruction(c, 0x004d81a3u, 3u, 0x387e01ull, 0x0ull);
    {   /* 004d81a3 ADD dword ptr [ESI + 0x38],EDI */
        uint32_t ad_ = (c->r[6] + 0x38u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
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
    s3_instruction(c, 0x004d81a6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d81a6 MOV ECX,ESI */
    s3_instruction(c, 0x004d81a8u, 5u, 0xfffffc19e8ull, 0x0ull);
    {   /* 004d81a8 CALL 0x4d7dc6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d81adu);
        recomp_call(c, 0x4d7dc6u);
    }
    s3_verify_return(c, 0x004d81adu);
    s3_instruction(c, 0x004d81adu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d81ad MOV ECX,ESI */
    s3_instruction(c, 0x004d81afu, 5u, 0x7f6ce8ull, 0x0ull);
    {   /* 004d81af CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d81b4u);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004d81b4u);
    s3_instruction(c, 0x004d81b4u, 2u, 0xff85ull, 0x0ull);
    {   /* 004d81b4 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d81b6u, 2u, 0xf7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d81c7; }  /* 004d81b6 JGE 0x4d81c7 */
    s3_instruction(c, 0x004d81b8u, 3u, 0x3876ffull, 0x0ull);
    {   /* 004d81b8 PUSH dword ptr [ESI + 0x38] */
        uint32_t v_ = rd32((c->r[6] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d81bbu, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 004d81bb MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004d81beu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004d81be MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004d81c0u, 5u, 0x12e68ull, 0x0ull);
    {   /* 004d81c0 PUSH 0x12e */
        uint32_t v_ = 0x12eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d81c5u, 2u, 0xfebull, 0x0ull);
    goto L_004d81d6;  /* 004d81c5 JMP 0x4d81d6 */
L_004d81c7: ;
    s3_instruction(c, 0x004d81c7u, 2u, 0x137eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004d81dc; }  /* 004d81c7 JLE 0x4d81dc */
    s3_instruction(c, 0x004d81c9u, 3u, 0x3876ffull, 0x0ull);
    {   /* 004d81c9 PUSH dword ptr [ESI + 0x38] */
        uint32_t v_ = rd32((c->r[6] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d81ccu, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 004d81cc MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004d81cfu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004d81cf MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004d81d1u, 5u, 0x12f68ull, 0x0ull);
    {   /* 004d81d1 PUSH 0x12f */
        uint32_t v_ = 0x12fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004d81d6: ;
    s3_instruction(c, 0x004d81d6u, 3u, 0x1476ffull, 0x0ull);
    {   /* 004d81d6 PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d81d9u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 004d81d9 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d81dcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d81dcu);
L_004d81dc: ;
    s3_instruction(c, 0x004d81dcu, 1u, 0x5full, 0x0ull);
    {   /* 004d81dc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d81ddu, 1u, 0x5eull, 0x0ull);
    {   /* 004d81dd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d81deu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004d81de RET 0x4 */
}
void fn_004d81e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d81e1u, 4u, 0x13c7983ull, 0x0ull);
    {   /* 004d81e1 CMP dword ptr [ECX + 0x3c],0x1 */
        uint32_t ad_ = (c->r[1] + 0x3cu);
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
    s3_instruction(c, 0x004d81e5u, 2u, 0x197eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004d8200; }  /* 004d81e5 JLE 0x4d8200 */
    s3_instruction(c, 0x004d81e7u, 3u, 0x38418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x38u));  /* 004d81e7 MOV EAX,dword ptr [ECX + 0x38] */
    s3_instruction(c, 0x004d81eau, 3u, 0x5c4189ull, 0x0ull);
    wr32((c->r[1] + 0x5cu), (uint32_t)(c->r[0]));  /* 004d81ea MOV dword ptr [ECX + 0x5c],EAX */
    s3_instruction(c, 0x004d81edu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 004d81ed MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004d81f1u, 3u, 0x604189ull, 0x0ull);
    wr32((c->r[1] + 0x60u), (uint32_t)(c->r[0]));  /* 004d81f1 MOV dword ptr [ECX + 0x60],EAX */
    s3_instruction(c, 0x004d81f4u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 004d81f4 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x004d81f8u, 3u, 0x644189ull, 0x0ull);
    wr32((c->r[1] + 0x64u), (uint32_t)(c->r[0]));  /* 004d81f8 MOV dword ptr [ECX + 0x64],EAX */
    s3_instruction(c, 0x004d81fbu, 5u, 0x7f20e8ull, 0x0ull);
    {   /* 004d81fb CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d8200u);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004d8200u);
L_004d8200: ;
    s3_instruction(c, 0x004d8200u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004d8200 RET 0x8 */
}
void fn_004d8203(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d8203u, 1u, 0x55ull, 0x0ull);
    {   /* 004d8203 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d8204u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004d8204 MOV EBP,ESP */
    s3_instruction(c, 0x004d8206u, 1u, 0x51ull, 0x0ull);
    {   /* 004d8206 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d8207u, 1u, 0x51ull, 0x0ull);
    {   /* 004d8207 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d8208u, 1u, 0x56ull, 0x0ull);
    {   /* 004d8208 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d8209u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d8209 MOV ESI,ECX */
    s3_instruction(c, 0x004d820bu, 3u, 0x3c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3cu));  /* 004d820b MOV EAX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x004d820eu, 3u, 0x1f883ull, 0x0ull);
    {   /* 004d820e CMP EAX,0x1 */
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
    s3_instruction(c, 0x004d8211u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 004d8211 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x004d8214u, 2u, 0x647eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004d827a; }  /* 004d8214 JLE 0x4d827a */
    s3_instruction(c, 0x004d8216u, 3u, 0x4c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4cu));  /* 004d8216 MOV EAX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x004d8219u, 3u, 0x504e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x50u));  /* 004d8219 MOV ECX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x004d821cu, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 004d821c LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x004d821fu, 2u, 0xc82bull, 0x0ull);
    {   /* 004d821f SUB ECX,EAX */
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
    s3_instruction(c, 0x004d8221u, 4u, 0x547e83ull, 0x0ull);
    {   /* 004d8221 CMP dword ptr [ESI + 0x54],0x0 */
        uint32_t ad_ = (c->r[6] + 0x54u);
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
    s3_instruction(c, 0x004d8225u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 004d8225 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x004d8228u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d8232; }  /* 004d8228 JNE 0x4d8232 */
    s3_instruction(c, 0x004d822au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004d822a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d822du, 3u, 0x60462bull, 0x0ull);
    {   /* 004d822d SUB EAX,dword ptr [ESI + 0x60] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x60u));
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
    s3_instruction(c, 0x004d8230u, 2u, 0x6ebull, 0x0ull);
    goto L_004d8238;  /* 004d8230 JMP 0x4d8238 */
L_004d8232: ;
    s3_instruction(c, 0x004d8232u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004d8232 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004d8235u, 3u, 0x64462bull, 0x0ull);
    {   /* 004d8235 SUB EAX,dword ptr [ESI + 0x64] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x64u));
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
L_004d8238: ;
    s3_instruction(c, 0x004d8238u, 3u, 0xfc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 004d8238 FILD dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x004d823bu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 004d823b MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x004d823eu, 1u, 0x57ull, 0x0ull);
    {   /* 004d823e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d823fu, 3u, 0x387e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x38u));  /* 004d823f MOV EDI,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x004d8242u, 3u, 0x84ddaull, 0x0ull);
    {   /* 004d8242 FIMUL dword ptr [EBP + 0x8] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0x8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x004d8245u, 3u, 0xf875daull, 0x0ull);
    {   /* 004d8245 FIDIV dword ptr [EBP + -0x8] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    s3_instruction(c, 0x004d8248u, 5u, 0x589dcbe8ull, 0x0ull);
    {   /* 004d8248 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d824du);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x004d824du);
    s3_instruction(c, 0x004d824du, 3u, 0x5c4603ull, 0x0ull);
    {   /* 004d824d ADD EAX,dword ptr [ESI + 0x5c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x5cu));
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
    s3_instruction(c, 0x004d8250u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d8250 MOV ECX,ESI */
    s3_instruction(c, 0x004d8252u, 3u, 0x384689ull, 0x0ull);
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 004d8252 MOV dword ptr [ESI + 0x38],EAX */
    s3_instruction(c, 0x004d8255u, 5u, 0xfffffb6ce8ull, 0x0ull);
    {   /* 004d8255 CALL 0x4d7dc6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d825au);
        recomp_call(c, 0x4d7dc6u);
    }
    s3_verify_return(c, 0x004d825au);
    s3_instruction(c, 0x004d825au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d825a MOV ECX,ESI */
    s3_instruction(c, 0x004d825cu, 5u, 0x7ebfe8ull, 0x0ull);
    {   /* 004d825c CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d8261u);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004d8261u);
    s3_instruction(c, 0x004d8261u, 3u, 0x38468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x38u));  /* 004d8261 MOV EAX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x004d8264u, 2u, 0xc73bull, 0x0ull);
    {   /* 004d8264 CMP EAX,EDI */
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
    s3_instruction(c, 0x004d8266u, 1u, 0x5full, 0x0ull);
    {   /* 004d8266 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d8267u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d827a; }  /* 004d8267 JE 0x4d827a */
    s3_instruction(c, 0x004d8269u, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 004d8269 MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004d826cu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 004d826c MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x004d826eu, 1u, 0x50ull, 0x0ull);
    {   /* 004d826e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d826fu, 5u, 0x13068ull, 0x0ull);
    {   /* 004d826f PUSH 0x130 */
        uint32_t v_ = 0x130u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d8274u, 3u, 0x1476ffull, 0x0ull);
    {   /* 004d8274 PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d8277u, 3u, 0x1c52ffull, 0x0ull);
    {   /* 004d8277 CALL dword ptr [EDX + 0x1c] */
        uint32_t t_ = rd32((c->r[2] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d827au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d827au);
L_004d827a: ;
    s3_instruction(c, 0x004d827au, 1u, 0x5eull, 0x0ull);
    {   /* 004d827a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d827bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004d827b LEAVE */
    s3_instruction(c, 0x004d827cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004d827c RET 0x8 */
}
void fn_004d827f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d827fu, 1u, 0x55ull, 0x0ull);
    {   /* 004d827f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d8280u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004d8280 MOV EBP,ESP */
    s3_instruction(c, 0x004d8282u, 1u, 0x51ull, 0x0ull);
    {   /* 004d8282 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d8283u, 1u, 0x51ull, 0x0ull);
    {   /* 004d8283 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d8284u, 1u, 0x56ull, 0x0ull);
    {   /* 004d8284 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d8285u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d8285 MOV ESI,ECX */
    s3_instruction(c, 0x004d8287u, 3u, 0x3c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3cu));  /* 004d8287 MOV EAX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x004d828au, 3u, 0x1f883ull, 0x0ull);
    {   /* 004d828a CMP EAX,0x1 */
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
    s3_instruction(c, 0x004d828du, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 004d828d MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x004d8290u, 2u, 0x647eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004d82f6; }  /* 004d8290 JLE 0x4d82f6 */
    s3_instruction(c, 0x004d8292u, 3u, 0x4c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4cu));  /* 004d8292 MOV EAX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x004d8295u, 3u, 0x504e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x50u));  /* 004d8295 MOV ECX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x004d8298u, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 004d8298 LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x004d829bu, 2u, 0xc82bull, 0x0ull);
    {   /* 004d829b SUB ECX,EAX */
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
    s3_instruction(c, 0x004d829du, 4u, 0x547e83ull, 0x0ull);
    {   /* 004d829d CMP dword ptr [ESI + 0x54],0x0 */
        uint32_t ad_ = (c->r[6] + 0x54u);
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
    s3_instruction(c, 0x004d82a1u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 004d82a1 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x004d82a4u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004d82ae; }  /* 004d82a4 JNE 0x4d82ae */
    s3_instruction(c, 0x004d82a6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004d82a6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d82a9u, 3u, 0x60462bull, 0x0ull);
    {   /* 004d82a9 SUB EAX,dword ptr [ESI + 0x60] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x60u));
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
    s3_instruction(c, 0x004d82acu, 2u, 0x6ebull, 0x0ull);
    goto L_004d82b4;  /* 004d82ac JMP 0x4d82b4 */
L_004d82ae: ;
    s3_instruction(c, 0x004d82aeu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004d82ae MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004d82b1u, 3u, 0x64462bull, 0x0ull);
    {   /* 004d82b1 SUB EAX,dword ptr [ESI + 0x64] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x64u));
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
L_004d82b4: ;
    s3_instruction(c, 0x004d82b4u, 3u, 0xfc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 004d82b4 FILD dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x004d82b7u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 004d82b7 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x004d82bau, 1u, 0x57ull, 0x0ull);
    {   /* 004d82ba PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d82bbu, 3u, 0x387e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x38u));  /* 004d82bb MOV EDI,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x004d82beu, 3u, 0x84ddaull, 0x0ull);
    {   /* 004d82be FIMUL dword ptr [EBP + 0x8] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0x8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x004d82c1u, 3u, 0xf875daull, 0x0ull);
    {   /* 004d82c1 FIDIV dword ptr [EBP + -0x8] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    s3_instruction(c, 0x004d82c4u, 5u, 0x589d4fe8ull, 0x0ull);
    {   /* 004d82c4 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d82c9u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x004d82c9u);
    s3_instruction(c, 0x004d82c9u, 3u, 0x5c4603ull, 0x0ull);
    {   /* 004d82c9 ADD EAX,dword ptr [ESI + 0x5c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x5cu));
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
    s3_instruction(c, 0x004d82ccu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d82cc MOV ECX,ESI */
    s3_instruction(c, 0x004d82ceu, 3u, 0x384689ull, 0x0ull);
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 004d82ce MOV dword ptr [ESI + 0x38],EAX */
    s3_instruction(c, 0x004d82d1u, 5u, 0xfffffaf0e8ull, 0x0ull);
    {   /* 004d82d1 CALL 0x4d7dc6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d82d6u);
        recomp_call(c, 0x4d7dc6u);
    }
    s3_verify_return(c, 0x004d82d6u);
    s3_instruction(c, 0x004d82d6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d82d6 MOV ECX,ESI */
    s3_instruction(c, 0x004d82d8u, 5u, 0x7e43e8ull, 0x0ull);
    {   /* 004d82d8 CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d82ddu);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004d82ddu);
    s3_instruction(c, 0x004d82ddu, 3u, 0x38468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x38u));  /* 004d82dd MOV EAX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x004d82e0u, 2u, 0xc73bull, 0x0ull);
    {   /* 004d82e0 CMP EAX,EDI */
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
    s3_instruction(c, 0x004d82e2u, 1u, 0x5full, 0x0ull);
    {   /* 004d82e2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d82e3u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d82f6; }  /* 004d82e3 JE 0x4d82f6 */
    s3_instruction(c, 0x004d82e5u, 3u, 0x244e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 004d82e5 MOV ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x004d82e8u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 004d82e8 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x004d82eau, 1u, 0x50ull, 0x0ull);
    {   /* 004d82ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d82ebu, 5u, 0x13068ull, 0x0ull);
    {   /* 004d82eb PUSH 0x130 */
        uint32_t v_ = 0x130u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d82f0u, 3u, 0x1476ffull, 0x0ull);
    {   /* 004d82f0 PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d82f3u, 3u, 0x1c52ffull, 0x0ull);
    {   /* 004d82f3 CALL dword ptr [EDX + 0x1c] */
        uint32_t t_ = rd32((c->r[2] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4d82f6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d82f6u);
L_004d82f6: ;
    s3_instruction(c, 0x004d82f6u, 1u, 0x5eull, 0x0ull);
    {   /* 004d82f6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d82f7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004d82f7 LEAVE */
    s3_instruction(c, 0x004d82f8u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004d82f8 RET 0x8 */
}
void fn_004d938e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d938eu, 1u, 0x56ull, 0x0ull);
    {   /* 004d938e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d938fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d938f MOV ESI,ECX */
    s3_instruction(c, 0x004d9391u, 5u, 0x676ee8ull, 0x0ull);
    {   /* 004d9391 CALL 0x4dfb04 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d9396u);
        recomp_call(c, 0x4dfb04u);
    }
    s3_verify_return(c, 0x004d9396u);
    s3_instruction(c, 0x004d9396u, 2u, 0xc033ull, 0x0ull);
    {   /* 004d9396 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d9398u, 3u, 0x584689ull, 0x0ull);
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[0]));  /* 004d9398 MOV dword ptr [ESI + 0x58],EAX */
    s3_instruction(c, 0x004d939bu, 3u, 0x5c4689ull, 0x0ull);
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[0]));  /* 004d939b MOV dword ptr [ESI + 0x5c],EAX */
    s3_instruction(c, 0x004d939eu, 3u, 0x604689ull, 0x0ull);
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[0]));  /* 004d939e MOV dword ptr [ESI + 0x60],EAX */
    s3_instruction(c, 0x004d93a1u, 3u, 0x644689ull, 0x0ull);
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[0]));  /* 004d93a1 MOV dword ptr [ESI + 0x64],EAX */
    s3_instruction(c, 0x004d93a4u, 6u, 0xaf2f1006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2f10u));  /* 004d93a4 MOV dword ptr [ESI],0xaf2f10 */
    s3_instruction(c, 0x004d93aau, 7u, 0xaf2ec40446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf2ec4u));  /* 004d93aa MOV dword ptr [ESI + 0x4],0xaf2ec4 */
    s3_instruction(c, 0x004d93b1u, 7u, 0xaf2ec00846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf2ec0u));  /* 004d93b1 MOV dword ptr [ESI + 0x8],0xaf2ec0 */
    s3_instruction(c, 0x004d93b8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004d93b8 MOV EAX,ESI */
    s3_instruction(c, 0x004d93bau, 1u, 0x5eull, 0x0ull);
    {   /* 004d93ba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d93bbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d93bb RET */
}
void fn_004d9569(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d9569u, 5u, 0xa86214b8ull, 0x0ull);
    c->r[0] = 0xa86214u;  /* 004d9569 MOV EAX,0xa86214 */
    s3_instruction(c, 0x004d956eu, 5u, 0x587625e8ull, 0x0ull);
    {   /* 004d956e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d9573u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004d9573u);
    s3_instruction(c, 0x004d9573u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 004d9573 SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x004d9576u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004d9576 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d9579u, 1u, 0x53ull, 0x0ull);
    {   /* 004d9579 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d957au, 1u, 0x56ull, 0x0ull);
    {   /* 004d957a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d957bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d957b MOV ESI,ECX */
    s3_instruction(c, 0x004d957du, 1u, 0x57ull, 0x0ull);
    {   /* 004d957d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d957eu, 3u, 0x607e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x60u);  /* 004d957e LEA EDI,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x004d9581u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004d9581 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d9583u, 1u, 0x53ull, 0x0ull);
    {   /* 004d9583 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d9584u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004d9584 MOV ECX,EDI */
    s3_instruction(c, 0x004d9586u, 3u, 0x544689ull, 0x0ull);
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[0]));  /* 004d9586 MOV dword ptr [ESI + 0x54],EAX */
    s3_instruction(c, 0x004d9589u, 5u, 0xfff4f349e8ull, 0x0ull);
    {   /* 004d9589 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d958eu);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x004d958eu);
    s3_instruction(c, 0x004d958eu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004d958e LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d9591u, 5u, 0x58268ull, 0x0ull);
    {   /* 004d9591 PUSH 0x582 */
        uint32_t v_ = 0x582u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d9596u, 1u, 0x50ull, 0x0ull);
    {   /* 004d9596 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d9597u, 5u, 0x2c5269e8ull, 0x0ull);
    {   /* 004d9597 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d959cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004d959cu);
    s3_instruction(c, 0x004d959cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d959c MOV ECX,EAX */
    s3_instruction(c, 0x004d959eu, 5u, 0xfff2ccd3e8ull, 0x0ull);
    {   /* 004d959e CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d95a3u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004d95a3u);
    s3_instruction(c, 0x004d95a3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004d95a3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004d95a5u, 1u, 0x53ull, 0x0ull);
    {   /* 004d95a5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d95a6u, 1u, 0x57ull, 0x0ull);
    {   /* 004d95a6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d95a7u, 1u, 0x50ull, 0x0ull);
    {   /* 004d95a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d95a8u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 004d95a8 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x004d95abu, 5u, 0xfff8a0c0e8ull, 0x0ull);
    {   /* 004d95ab CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d95b0u);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x004d95b0u);
    s3_instruction(c, 0x004d95b0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004d95b0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d95b4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004d95b4 ADD ESP,0xc */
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
    s3_instruction(c, 0x004d95b7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004d95b7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d95bau, 5u, 0xfff2909fe8ull, 0x0ull);
    {   /* 004d95ba CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d95bfu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004d95bfu);
    s3_instruction(c, 0x004d95bfu, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 004d95bf MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x004d95c5u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004d95c5 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004d95c8u, 1u, 0x50ull, 0x0ull);
    {   /* 004d95c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d95c9u, 2u, 0xd7ffull, 0x0ull);
    {   /* 004d95c9 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x4d95cbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d95cbu);
    s3_instruction(c, 0x004d95cbu, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 004d95cb MOV EBX,0xbf6300 */
    s3_instruction(c, 0x004d95d0u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004d95d0 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004d95d3u, 1u, 0x53ull, 0x0ull);
    {   /* 004d95d3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d95d4u, 1u, 0x50ull, 0x0ull);
    {   /* 004d95d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d95d5u, 5u, 0xfff295b2e8ull, 0x0ull);
    {   /* 004d95d5 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4d95dau);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004d95dau);
    s3_instruction(c, 0x004d95dau, 2u, 0xc085ull, 0x0ull);
    {   /* 004d95da TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d95dcu, 1u, 0x59ull, 0x0ull);
    {   /* 004d95dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d95ddu, 1u, 0x59ull, 0x0ull);
    {   /* 004d95dd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d95deu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d95e6; }  /* 004d95de JGE 0x4d95e6 */
    s3_instruction(c, 0x004d95e0u, 1u, 0x50ull, 0x0ull);
    {   /* 004d95e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d95e1u, 5u, 0x5867fee8ull, 0x0ull);
    {   /* 004d95e1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d95e6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d95e6u);
L_004d95e6: ;
    s3_instruction(c, 0x004d95e6u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004d95e6 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004d95e9u, 1u, 0x50ull, 0x0ull);
    {   /* 004d95e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d95eau, 3u, 0xc75ffull, 0x0ull);
    {   /* 004d95ea PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d95edu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 004d95ed MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004d95f4u, 2u, 0xc6aull, 0x0ull);
    {   /* 004d95f4 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d95f6u, 1u, 0x51ull, 0x0ull);
    {   /* 004d95f6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d95f7u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004d95f7 MOV EAX,ESP */
    s3_instruction(c, 0x004d95f9u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 004d95f9 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x004d95fcu, 5u, 0x159768ull, 0x0ull);
    {   /* 004d95fc PUSH 0x1597 */
        uint32_t v_ = 0x1597u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d9601u, 1u, 0x50ull, 0x0ull);
    {   /* 004d9601 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d9602u, 5u, 0x2c51fee8ull, 0x0ull);
    {   /* 004d9602 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d9607u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004d9607u);
    s3_instruction(c, 0x004d9607u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d9607 MOV ECX,EAX */
    s3_instruction(c, 0x004d9609u, 5u, 0xfff2cc84e8ull, 0x0ull);
    {   /* 004d9609 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d960eu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004d960eu);
    s3_instruction(c, 0x004d960eu, 3u, 0x604e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x60u);  /* 004d960e LEA ECX,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x004d9611u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004d9611 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004d9615u, 5u, 0xfff4ee8ee8ull, 0x0ull);
    {   /* 004d9615 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d961au);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004d961au);
    s3_instruction(c, 0x004d961au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d961a MOV ECX,EAX */
    s3_instruction(c, 0x004d961cu, 5u, 0xfff89df9e8ull, 0x0ull);
    {   /* 004d961c CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x4d9621u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x004d9621u);
    s3_instruction(c, 0x004d9621u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004d9621 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d9625u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004d9625 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004d9628u, 1u, 0x50ull, 0x0ull);
    {   /* 004d9628 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d9629u, 5u, 0xfff292efe8ull, 0x0ull);
    {   /* 004d9629 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d962eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d962eu);
    s3_instruction(c, 0x004d962eu, 2u, 0xc085ull, 0x0ull);
    {   /* 004d962e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d9630u, 1u, 0x59ull, 0x0ull);
    {   /* 004d9630 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d9631u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d9639; }  /* 004d9631 JGE 0x4d9639 */
    s3_instruction(c, 0x004d9633u, 1u, 0x50ull, 0x0ull);
    {   /* 004d9633 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d9634u, 5u, 0x5867abe8ull, 0x0ull);
    {   /* 004d9634 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d9639u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d9639u);
L_004d9639: ;
    s3_instruction(c, 0x004d9639u, 3u, 0x64c683ull, 0x0ull);
    {   /* 004d9639 ADD ESI,0x64 */
        uint32_t a_ = c->r[6], b_ = 0x64u;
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
    s3_instruction(c, 0x004d963cu, 2u, 0x6aull, 0x0ull);
    {   /* 004d963c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d963eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d963e MOV ECX,ESI */
    s3_instruction(c, 0x004d9640u, 5u, 0xfff4f292e8ull, 0x0ull);
    {   /* 004d9640 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d9645u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x004d9645u);
    s3_instruction(c, 0x004d9645u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004d9645 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d9648u, 5u, 0x58268ull, 0x0ull);
    {   /* 004d9648 PUSH 0x582 */
        uint32_t v_ = 0x582u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d964du, 1u, 0x50ull, 0x0ull);
    {   /* 004d964d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d964eu, 5u, 0x2c51b2e8ull, 0x0ull);
    {   /* 004d964e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d9653u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004d9653u);
    s3_instruction(c, 0x004d9653u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d9653 MOV ECX,EAX */
    s3_instruction(c, 0x004d9655u, 5u, 0xfff2cc1ce8ull, 0x0ull);
    {   /* 004d9655 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d965au);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004d965au);
    s3_instruction(c, 0x004d965au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004d965a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004d965cu, 2u, 0x6aull, 0x0ull);
    {   /* 004d965c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d965eu, 1u, 0x56ull, 0x0ull);
    {   /* 004d965e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d965fu, 1u, 0x50ull, 0x0ull);
    {   /* 004d965f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d9660u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 004d9660 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004d9667u, 5u, 0xfff8a004e8ull, 0x0ull);
    {   /* 004d9667 CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d966cu);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x004d966cu);
    s3_instruction(c, 0x004d966cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004d966c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d9670u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004d9670 ADD ESP,0xc */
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
    s3_instruction(c, 0x004d9673u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004d9673 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004d9676u, 5u, 0xfff28fe3e8ull, 0x0ull);
    {   /* 004d9676 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d967bu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004d967bu);
    s3_instruction(c, 0x004d967bu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004d967b LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004d967eu, 1u, 0x50ull, 0x0ull);
    {   /* 004d967e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d967fu, 2u, 0xd7ffull, 0x0ull);
    {   /* 004d967f CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x4d9681u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004d9681u);
    s3_instruction(c, 0x004d9681u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004d9681 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004d9684u, 1u, 0x53ull, 0x0ull);
    {   /* 004d9684 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d9685u, 1u, 0x50ull, 0x0ull);
    {   /* 004d9685 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d9686u, 5u, 0xfff29501e8ull, 0x0ull);
    {   /* 004d9686 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4d968bu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004d968bu);
    s3_instruction(c, 0x004d968bu, 2u, 0xc085ull, 0x0ull);
    {   /* 004d968b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d968du, 1u, 0x59ull, 0x0ull);
    {   /* 004d968d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d968eu, 1u, 0x59ull, 0x0ull);
    {   /* 004d968e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d968fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d9697; }  /* 004d968f JGE 0x4d9697 */
    s3_instruction(c, 0x004d9691u, 1u, 0x50ull, 0x0ull);
    {   /* 004d9691 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d9692u, 5u, 0x58674de8ull, 0x0ull);
    {   /* 004d9692 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d9697u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d9697u);
L_004d9697: ;
    s3_instruction(c, 0x004d9697u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004d9697 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004d969au, 1u, 0x50ull, 0x0ull);
    {   /* 004d969a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d969bu, 3u, 0x1075ffull, 0x0ull);
    {   /* 004d969b PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d969eu, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 004d969e MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004d96a5u, 2u, 0xc6aull, 0x0ull);
    {   /* 004d96a5 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d96a7u, 1u, 0x51ull, 0x0ull);
    {   /* 004d96a7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d96a8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004d96a8 MOV EAX,ESP */
    s3_instruction(c, 0x004d96aau, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 004d96aa MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x004d96adu, 5u, 0x159768ull, 0x0ull);
    {   /* 004d96ad PUSH 0x1597 */
        uint32_t v_ = 0x1597u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d96b2u, 1u, 0x50ull, 0x0ull);
    {   /* 004d96b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d96b3u, 5u, 0x2c514de8ull, 0x0ull);
    {   /* 004d96b3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d96b8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004d96b8u);
    s3_instruction(c, 0x004d96b8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d96b8 MOV ECX,EAX */
    s3_instruction(c, 0x004d96bau, 5u, 0xfff2cbd3e8ull, 0x0ull);
    {   /* 004d96ba CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d96bfu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004d96bfu);
    s3_instruction(c, 0x004d96bfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d96bf MOV ECX,ESI */
    s3_instruction(c, 0x004d96c1u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004d96c1 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004d96c5u, 5u, 0xfff4eddee8ull, 0x0ull);
    {   /* 004d96c5 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d96cau);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004d96cau);
    s3_instruction(c, 0x004d96cau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004d96ca MOV ECX,EAX */
    s3_instruction(c, 0x004d96ccu, 5u, 0xfff89d49e8ull, 0x0ull);
    {   /* 004d96cc CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x4d96d1u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x004d96d1u);
    s3_instruction(c, 0x004d96d1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004d96d1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d96d5u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004d96d5 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004d96d8u, 1u, 0x50ull, 0x0ull);
    {   /* 004d96d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d96d9u, 5u, 0xfff2923fe8ull, 0x0ull);
    {   /* 004d96d9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4d96deu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004d96deu);
    s3_instruction(c, 0x004d96deu, 2u, 0xc085ull, 0x0ull);
    {   /* 004d96de TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d96e0u, 1u, 0x59ull, 0x0ull);
    {   /* 004d96e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d96e1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004d96e9; }  /* 004d96e1 JGE 0x4d96e9 */
    s3_instruction(c, 0x004d96e3u, 1u, 0x50ull, 0x0ull);
    {   /* 004d96e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d96e4u, 5u, 0x5866fbe8ull, 0x0ull);
    {   /* 004d96e4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d96e9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004d96e9u);
L_004d96e9: ;
    s3_instruction(c, 0x004d96e9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004d96e9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004d96ecu, 1u, 0x5full, 0x0ull);
    {   /* 004d96ec POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004d96edu, 1u, 0x5eull, 0x0ull);
    {   /* 004d96ed POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d96eeu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004d96ee MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004d96f5u, 1u, 0x5bull, 0x0ull);
    {   /* 004d96f5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004d96f6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004d96f6 LEAVE */
    s3_instruction(c, 0x004d96f7u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004d96f7 RET 0xc */
}
void fn_004dd4ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004dd4ffu, 5u, 0xa865acb8ull, 0x0ull);
    c->r[0] = 0xa865acu;  /* 004dd4ff MOV EAX,0xa865ac */
    s3_instruction(c, 0x004dd504u, 5u, 0x58368fe8ull, 0x0ull);
    {   /* 004dd504 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dd509u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004dd509u);
    s3_instruction(c, 0x004dd509u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 004dd509 SUB ESP,0x18 */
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
    s3_instruction(c, 0x004dd50cu, 1u, 0x53ull, 0x0ull);
    {   /* 004dd50c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd50du, 1u, 0x56ull, 0x0ull);
    {   /* 004dd50d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd50eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004dd50e MOV ESI,ECX */
    s3_instruction(c, 0x004dd510u, 1u, 0x57ull, 0x0ull);
    {   /* 004dd510 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd511u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 004dd511 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x004dd514u, 5u, 0x25ebe8ull, 0x0ull);
    {   /* 004dd514 CALL 0x4dfb04 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dd519u);
        recomp_call(c, 0x4dfb04u);
    }
    s3_verify_return(c, 0x004dd519u);
    s3_instruction(c, 0x004dd519u, 2u, 0xff33ull, 0x0ull);
    {   /* 004dd519 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004dd51bu, 3u, 0x347e89ull, 0x0ull);
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[7]));  /* 004dd51b MOV dword ptr [ESI + 0x34],EDI */
    s3_instruction(c, 0x004dd51eu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 004dd51e MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x004dd521u, 3u, 0x487e89ull, 0x0ull);
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[7]));  /* 004dd521 MOV dword ptr [ESI + 0x48],EDI */
    s3_instruction(c, 0x004dd524u, 3u, 0x4c7e89ull, 0x0ull);
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[7]));  /* 004dd524 MOV dword ptr [ESI + 0x4c],EDI */
    s3_instruction(c, 0x004dd527u, 3u, 0x507e89ull, 0x0ull);
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[7]));  /* 004dd527 MOV dword ptr [ESI + 0x50],EDI */
    s3_instruction(c, 0x004dd52au, 7u, 0xaf30184046c7ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(0xaf3018u));  /* 004dd52a MOV dword ptr [ESI + 0x40],0xaf3018 */
    s3_instruction(c, 0x004dd531u, 3u, 0x547e89ull, 0x0ull);
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[7]));  /* 004dd531 MOV dword ptr [ESI + 0x54],EDI */
    s3_instruction(c, 0x004dd534u, 3u, 0x587e89ull, 0x0ull);
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[7]));  /* 004dd534 MOV dword ptr [ESI + 0x58],EDI */
    s3_instruction(c, 0x004dd537u, 5u, 0x582bbull, 0x0ull);
    c->r[3] = 0x582u;  /* 004dd537 MOV EBX,0x582 */
    s3_instruction(c, 0x004dd53cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004dd53c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004dd53fu, 1u, 0x53ull, 0x0ull);
    {   /* 004dd53f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd540u, 1u, 0x50ull, 0x0ull);
    {   /* 004dd540 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd541u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004dd541 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004dd545u, 6u, 0xaf2ff806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2ff8u));  /* 004dd545 MOV dword ptr [ESI],0xaf2ff8 */
    s3_instruction(c, 0x004dd54bu, 7u, 0xaf2fac0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf2facu));  /* 004dd54b MOV dword ptr [ESI + 0x4],0xaf2fac */
    s3_instruction(c, 0x004dd552u, 7u, 0xaf2fa80846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf2fa8u));  /* 004dd552 MOV dword ptr [ESI + 0x8],0xaf2fa8 */
    s3_instruction(c, 0x004dd559u, 5u, 0x2c12a7e8ull, 0x0ull);
    {   /* 004dd559 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dd55eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004dd55eu);
    s3_instruction(c, 0x004dd55eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004dd55e MOV ECX,EAX */
    s3_instruction(c, 0x004dd560u, 5u, 0xfff28d11e8ull, 0x0ull);
    {   /* 004dd560 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dd565u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004dd565u);
    s3_instruction(c, 0x004dd565u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004dd565 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004dd567u, 1u, 0x57ull, 0x0ull);
    {   /* 004dd567 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd568u, 3u, 0x54468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x54u);  /* 004dd568 LEA EAX,dword ptr [ESI + 0x54] */
    s3_instruction(c, 0x004dd56bu, 1u, 0x50ull, 0x0ull);
    {   /* 004dd56b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd56cu, 1u, 0x51ull, 0x0ull);
    {   /* 004dd56c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd56du, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004dd56d MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004dd571u, 5u, 0xfff860fae8ull, 0x0ull);
    {   /* 004dd571 CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dd576u);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x004dd576u);
    s3_instruction(c, 0x004dd576u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004dd576 ADD ESP,0xc */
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
    s3_instruction(c, 0x004dd579u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004dd579 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004dd57cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004dd57c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004dd580u, 5u, 0xfff250d9e8ull, 0x0ull);
    {   /* 004dd580 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4dd585u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004dd585u);
    s3_instruction(c, 0x004dd585u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004dd585 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004dd588u, 1u, 0x53ull, 0x0ull);
    {   /* 004dd588 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd589u, 1u, 0x50ull, 0x0ull);
    {   /* 004dd589 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd58au, 5u, 0x2c1276e8ull, 0x0ull);
    {   /* 004dd58a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dd58fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004dd58fu);
    s3_instruction(c, 0x004dd58fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004dd58f MOV ECX,EAX */
    s3_instruction(c, 0x004dd591u, 5u, 0xfff28ce0e8ull, 0x0ull);
    {   /* 004dd591 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dd596u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004dd596u);
    s3_instruction(c, 0x004dd596u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004dd596 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004dd598u, 1u, 0x57ull, 0x0ull);
    {   /* 004dd598 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd599u, 3u, 0x584e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x58u);  /* 004dd599 LEA ECX,dword ptr [ESI + 0x58] */
    s3_instruction(c, 0x004dd59cu, 1u, 0x51ull, 0x0ull);
    {   /* 004dd59c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd59du, 1u, 0x50ull, 0x0ull);
    {   /* 004dd59d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd59eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004dd59e MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004dd5a2u, 5u, 0xfff860c9e8ull, 0x0ull);
    {   /* 004dd5a2 CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dd5a7u);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x004dd5a7u);
    s3_instruction(c, 0x004dd5a7u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004dd5a7 ADD ESP,0xc */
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
    s3_instruction(c, 0x004dd5aau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004dd5aa LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004dd5adu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004dd5ad MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004dd5b1u, 5u, 0xfff250a8e8ull, 0x0ull);
    {   /* 004dd5b1 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4dd5b6u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004dd5b6u);
    s3_instruction(c, 0x004dd5b6u, 6u, 0xaf02681d8bull, 0x0ull);
    c->r[3] = rd32(0xaf0268u);  /* 004dd5b6 MOV EBX,dword ptr [0xaf0268] */
    s3_instruction(c, 0x004dd5bcu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004dd5bc LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004dd5bfu, 1u, 0x50ull, 0x0ull);
    {   /* 004dd5bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd5c0u, 2u, 0xd3ffull, 0x0ull);
    {   /* 004dd5c0 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x4dd5c2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004dd5c2u);
    s3_instruction(c, 0x004dd5c2u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004dd5c2 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004dd5c5u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 004dd5c5 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd5cau, 1u, 0x50ull, 0x0ull);
    {   /* 004dd5ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd5cbu, 5u, 0xfff255bce8ull, 0x0ull);
    {   /* 004dd5cb CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4dd5d0u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004dd5d0u);
    s3_instruction(c, 0x004dd5d0u, 2u, 0xc73bull, 0x0ull);
    {   /* 004dd5d0 CMP EAX,EDI */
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
    s3_instruction(c, 0x004dd5d2u, 1u, 0x59ull, 0x0ull);
    {   /* 004dd5d2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004dd5d3u, 1u, 0x59ull, 0x0ull);
    {   /* 004dd5d3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004dd5d4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004dd5dc; }  /* 004dd5d4 JGE 0x4dd5dc */
    s3_instruction(c, 0x004dd5d6u, 1u, 0x50ull, 0x0ull);
    {   /* 004dd5d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd5d7u, 5u, 0x582808e8ull, 0x0ull);
    {   /* 004dd5d7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dd5dcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004dd5dcu);
L_004dd5dc: ;
    s3_instruction(c, 0x004dd5dcu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004dd5dc LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004dd5dfu, 1u, 0x50ull, 0x0ull);
    {   /* 004dd5df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd5e0u, 5u, 0xff677b9168ull, 0x0ull);
    {   /* 004dd5e0 PUSH 0xff677b91 */
        uint32_t v_ = 0xff677b91u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd5e5u, 2u, 0xc6aull, 0x0ull);
    {   /* 004dd5e5 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd5e7u, 1u, 0x51ull, 0x0ull);
    {   /* 004dd5e7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd5e8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004dd5e8 MOV EAX,ESP */
    s3_instruction(c, 0x004dd5eau, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004dd5ea MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x004dd5edu, 5u, 0x159768ull, 0x0ull);
    {   /* 004dd5ed PUSH 0x1597 */
        uint32_t v_ = 0x1597u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd5f2u, 1u, 0x50ull, 0x0ull);
    {   /* 004dd5f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd5f3u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004dd5f3 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004dd5f7u, 5u, 0x2c1209e8ull, 0x0ull);
    {   /* 004dd5f7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dd5fcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004dd5fcu);
    s3_instruction(c, 0x004dd5fcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004dd5fc MOV ECX,EAX */
    s3_instruction(c, 0x004dd5feu, 5u, 0xfff28c8fe8ull, 0x0ull);
    {   /* 004dd5fe CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dd603u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004dd603u);
    s3_instruction(c, 0x004dd603u, 3u, 0x544e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x54u);  /* 004dd603 LEA ECX,dword ptr [ESI + 0x54] */
    s3_instruction(c, 0x004dd606u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004dd606 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004dd60au, 5u, 0xfff4ae99e8ull, 0x0ull);
    {   /* 004dd60a CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dd60fu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004dd60fu);
    s3_instruction(c, 0x004dd60fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004dd60f MOV ECX,EAX */
    s3_instruction(c, 0x004dd611u, 5u, 0xfff85e04e8ull, 0x0ull);
    {   /* 004dd611 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x4dd616u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x004dd616u);
    s3_instruction(c, 0x004dd616u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004dd616 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004dd619u, 1u, 0x50ull, 0x0ull);
    {   /* 004dd619 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd61au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004dd61a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004dd61eu, 5u, 0xfff252fae8ull, 0x0ull);
    {   /* 004dd61e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4dd623u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004dd623u);
    s3_instruction(c, 0x004dd623u, 2u, 0xc73bull, 0x0ull);
    {   /* 004dd623 CMP EAX,EDI */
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
    s3_instruction(c, 0x004dd625u, 1u, 0x59ull, 0x0ull);
    {   /* 004dd625 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004dd626u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004dd62e; }  /* 004dd626 JGE 0x4dd62e */
    s3_instruction(c, 0x004dd628u, 1u, 0x50ull, 0x0ull);
    {   /* 004dd628 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd629u, 5u, 0x5827b6e8ull, 0x0ull);
    {   /* 004dd629 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dd62eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004dd62eu);
L_004dd62e: ;
    s3_instruction(c, 0x004dd62eu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004dd62e LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004dd631u, 1u, 0x50ull, 0x0ull);
    {   /* 004dd631 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd632u, 2u, 0xd3ffull, 0x0ull);
    {   /* 004dd632 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x4dd634u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004dd634u);
    s3_instruction(c, 0x004dd634u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004dd634 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004dd637u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 004dd637 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd63cu, 1u, 0x50ull, 0x0ull);
    {   /* 004dd63c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd63du, 5u, 0xfff2554ae8ull, 0x0ull);
    {   /* 004dd63d CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4dd642u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004dd642u);
    s3_instruction(c, 0x004dd642u, 2u, 0xc73bull, 0x0ull);
    {   /* 004dd642 CMP EAX,EDI */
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
    s3_instruction(c, 0x004dd644u, 1u, 0x59ull, 0x0ull);
    {   /* 004dd644 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004dd645u, 1u, 0x59ull, 0x0ull);
    {   /* 004dd645 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004dd646u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004dd64e; }  /* 004dd646 JGE 0x4dd64e */
    s3_instruction(c, 0x004dd648u, 1u, 0x50ull, 0x0ull);
    {   /* 004dd648 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd649u, 5u, 0x582796e8ull, 0x0ull);
    {   /* 004dd649 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dd64eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004dd64eu);
L_004dd64e: ;
    s3_instruction(c, 0x004dd64eu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004dd64e LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004dd651u, 1u, 0x50ull, 0x0ull);
    {   /* 004dd651 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd652u, 5u, 0xff00000068ull, 0x0ull);
    {   /* 004dd652 PUSH 0xff000000 */
        uint32_t v_ = 0xff000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd657u, 2u, 0xc6aull, 0x0ull);
    {   /* 004dd657 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd659u, 1u, 0x51ull, 0x0ull);
    {   /* 004dd659 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd65au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004dd65a MOV EAX,ESP */
    s3_instruction(c, 0x004dd65cu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004dd65c MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x004dd65fu, 5u, 0x159768ull, 0x0ull);
    {   /* 004dd65f PUSH 0x1597 */
        uint32_t v_ = 0x1597u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd664u, 1u, 0x50ull, 0x0ull);
    {   /* 004dd664 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd665u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 004dd665 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004dd669u, 5u, 0x2c1197e8ull, 0x0ull);
    {   /* 004dd669 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dd66eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004dd66eu);
    s3_instruction(c, 0x004dd66eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004dd66e MOV ECX,EAX */
    s3_instruction(c, 0x004dd670u, 5u, 0xfff28c1de8ull, 0x0ull);
    {   /* 004dd670 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dd675u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004dd675u);
    s3_instruction(c, 0x004dd675u, 3u, 0x584e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x58u);  /* 004dd675 LEA ECX,dword ptr [ESI + 0x58] */
    s3_instruction(c, 0x004dd678u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 004dd678 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004dd67cu, 5u, 0xfff4ae27e8ull, 0x0ull);
    {   /* 004dd67c CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dd681u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004dd681u);
    s3_instruction(c, 0x004dd681u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004dd681 MOV ECX,EAX */
    s3_instruction(c, 0x004dd683u, 5u, 0xfff85d92e8ull, 0x0ull);
    {   /* 004dd683 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x4dd688u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x004dd688u);
    s3_instruction(c, 0x004dd688u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004dd688 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004dd68bu, 1u, 0x50ull, 0x0ull);
    {   /* 004dd68b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd68cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004dd68c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004dd690u, 5u, 0xfff25288e8ull, 0x0ull);
    {   /* 004dd690 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4dd695u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004dd695u);
    s3_instruction(c, 0x004dd695u, 2u, 0xc73bull, 0x0ull);
    {   /* 004dd695 CMP EAX,EDI */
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
    s3_instruction(c, 0x004dd697u, 1u, 0x59ull, 0x0ull);
    {   /* 004dd697 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004dd698u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004dd6a0; }  /* 004dd698 JGE 0x4dd6a0 */
    s3_instruction(c, 0x004dd69au, 1u, 0x50ull, 0x0ull);
    {   /* 004dd69a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dd69bu, 5u, 0x582744e8ull, 0x0ull);
    {   /* 004dd69b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dd6a0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004dd6a0u);
L_004dd6a0: ;
    s3_instruction(c, 0x004dd6a0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004dd6a0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004dd6a3u, 1u, 0x5full, 0x0ull);
    {   /* 004dd6a3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004dd6a4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004dd6a4 MOV EAX,ESI */
    s3_instruction(c, 0x004dd6a6u, 1u, 0x5eull, 0x0ull);
    {   /* 004dd6a6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004dd6a7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004dd6a7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004dd6aeu, 1u, 0x5bull, 0x0ull);
    {   /* 004dd6ae POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004dd6afu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004dd6af LEAVE */
    s3_instruction(c, 0x004dd6b0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004dd6b0 RET */
}
void fn_004dfbac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004dfbacu, 5u, 0xa86864b8ull, 0x0ull);
    c->r[0] = 0xa86864u;  /* 004dfbac MOV EAX,0xa86864 */
    s3_instruction(c, 0x004dfbb1u, 5u, 0x580fe2e8ull, 0x0ull);
    {   /* 004dfbb1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dfbb6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004dfbb6u);
    s3_instruction(c, 0x004dfbb6u, 1u, 0x51ull, 0x0ull);
    {   /* 004dfbb6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfbb7u, 1u, 0x56ull, 0x0ull);
    {   /* 004dfbb7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfbb8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004dfbb8 MOV ESI,ECX */
    s3_instruction(c, 0x004dfbbau, 7u, 0xaf3074f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf3074u));  /* 004dfbba MOV dword ptr [ESI + -0x8],0xaf3074 */
    s3_instruction(c, 0x004dfbc1u, 7u, 0xaf3028fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf3028u));  /* 004dfbc1 MOV dword ptr [ESI + -0x4],0xaf3028 */
    s3_instruction(c, 0x004dfbc8u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004dfbc8 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004dfbcbu, 6u, 0xaf309406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3094u));  /* 004dfbcb MOV dword ptr [ESI],0xaf3094 */
    s3_instruction(c, 0x004dfbd1u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 004dfbd1 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x004dfbd4u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004dfbd4 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004dfbd8u, 2u, 0xc085ull, 0x0ull);
    {   /* 004dfbd8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004dfbdau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004dfbe2; }  /* 004dfbda JE 0x4dfbe2 */
    s3_instruction(c, 0x004dfbdcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004dfbdc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004dfbdeu, 1u, 0x50ull, 0x0ull);
    {   /* 004dfbde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfbdfu, 3u, 0x851ffull, 0x0ull);
    {   /* 004dfbdf CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4dfbe2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004dfbe2u);
L_004dfbe2: ;
    s3_instruction(c, 0x004dfbe2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004dfbe2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004dfbe5u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 004dfbe5 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x004dfbe8u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004dfbe8 NEG EAX */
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
    s3_instruction(c, 0x004dfbeau, 2u, 0xc01bull, 0x0ull);
    {   /* 004dfbea SBB EAX,EAX */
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
    s3_instruction(c, 0x004dfbecu, 2u, 0xc623ull, 0x0ull);
    {   /* 004dfbec AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004dfbeeu, 6u, 0xaf044000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0440u));  /* 004dfbee MOV dword ptr [EAX],0xaf0440 */
    s3_instruction(c, 0x004dfbf4u, 1u, 0x5eull, 0x0ull);
    {   /* 004dfbf4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004dfbf5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004dfbf5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004dfbfcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004dfbfc LEAVE */
    s3_instruction(c, 0x004dfbfdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004dfbfd RET */
}
void fn_004dfbfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004dfbfeu, 5u, 0xa86890b8ull, 0x0ull);
    c->r[0] = 0xa86890u;  /* 004dfbfe MOV EAX,0xa86890 */
    s3_instruction(c, 0x004dfc03u, 5u, 0x580f90e8ull, 0x0ull);
    {   /* 004dfc03 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dfc08u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004dfc08u);
    s3_instruction(c, 0x004dfc08u, 3u, 0x30ec83ull, 0x0ull);
    {   /* 004dfc08 SUB ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    s3_instruction(c, 0x004dfc0bu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004dfc0b MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004dfc0eu, 1u, 0x53ull, 0x0ull);
    {   /* 004dfc0e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfc0fu, 1u, 0x56ull, 0x0ull);
    {   /* 004dfc0f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfc10u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 004dfc10 MOV EBX,ECX */
    s3_instruction(c, 0x004dfc12u, 1u, 0x57ull, 0x0ull);
    {   /* 004dfc12 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfc13u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 004dfc13 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004dfc16u, 3u, 0x144389ull, 0x0ull);
    wr32((c->r[3] + 0x14u), (uint32_t)(c->r[0]));  /* 004dfc16 MOV dword ptr [EBX + 0x14],EAX */
    s3_instruction(c, 0x004dfc19u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004dfc19 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004dfc1cu, 5u, 0x3be68ull, 0x0ull);
    {   /* 004dfc1c PUSH 0x3be */
        uint32_t v_ = 0x3beu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfc21u, 1u, 0x50ull, 0x0ull);
    {   /* 004dfc21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfc22u, 3u, 0x247b89ull, 0x0ull);
    wr32((c->r[3] + 0x24u), (uint32_t)(c->r[7]));  /* 004dfc22 MOV dword ptr [EBX + 0x24],EDI */
    s3_instruction(c, 0x004dfc25u, 5u, 0x2bebdbe8ull, 0x0ull);
    {   /* 004dfc25 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dfc2au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004dfc2au);
    s3_instruction(c, 0x004dfc2au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004dfc2a MOV ECX,EAX */
    s3_instruction(c, 0x004dfc2cu, 5u, 0xfff26645e8ull, 0x0ull);
    {   /* 004dfc2c CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dfc31u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004dfc31u);
    s3_instruction(c, 0x004dfc31u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004dfc31 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004dfc33u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004dfc33 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004dfc37u, 2u, 0x6aull, 0x0ull);
    {   /* 004dfc37 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfc39u, 3u, 0x18738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x18u);  /* 004dfc39 LEA ESI,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x004dfc3cu, 1u, 0x56ull, 0x0ull);
    {   /* 004dfc3c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfc3du, 1u, 0x50ull, 0x0ull);
    {   /* 004dfc3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfc3eu, 5u, 0xfff682fde8ull, 0x0ull);
    {   /* 004dfc3e CALL 0x447f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dfc43u);
        recomp_call(c, 0x447f40u);
    }
    s3_verify_return(c, 0x004dfc43u);
    s3_instruction(c, 0x004dfc43u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004dfc43 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004dfc47u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004dfc47 ADD ESP,0xc */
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
    s3_instruction(c, 0x004dfc4au, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004dfc4a LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004dfc4du, 5u, 0xfff22a0ce8ull, 0x0ull);
    {   /* 004dfc4d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4dfc52u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004dfc52u);
    s3_instruction(c, 0x004dfc52u, 3u, 0x18478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x18u));  /* 004dfc52 MOV EAX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x004dfc55u, 6u, 0xde445c766ull, 0x0ull);
    wr16((c->r[5] + 0xffffffe4u), (uint16_t)(0xdu));  /* 004dfc55 MOV word ptr [EBP + -0x1c],0xd */
    s3_instruction(c, 0x004dfc5bu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004dfc5b MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004dfc5eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004dfc5e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004dfc60u, 1u, 0x50ull, 0x0ull);
    {   /* 004dfc60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfc61u, 3u, 0x451ffull, 0x0ull);
    {   /* 004dfc61 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x4dfc64u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004dfc64u);
    s3_instruction(c, 0x004dfc64u, 3u, 0x3e83ull, 0x0ull);
    {   /* 004dfc64 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x004dfc67u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 004dfc67 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004dfc6eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004dfc7a; }  /* 004dfc6e JNE 0x4dfc7a */
    s3_instruction(c, 0x004dfc70u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004dfc70 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfc75u, 5u, 0x58016ae8ull, 0x0ull);
    {   /* 004dfc75 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dfc7au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004dfc7au);
L_004dfc7a: ;
    s3_instruction(c, 0x004dfc7au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004dfc7a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004dfc7cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004dfc7c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004dfc7eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004dfc7e SUB ESP,0x10 */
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
    s3_instruction(c, 0x004dfc81u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004dfc81 MOV EDI,ESP */
    s3_instruction(c, 0x004dfc83u, 3u, 0xe4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffe4u);  /* 004dfc83 LEA ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004dfc86u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004dfc86 MOVSD */
    s3_instruction(c, 0x004dfc87u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004dfc87 MOVSD */
    s3_instruction(c, 0x004dfc88u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004dfc88 MOVSD */
    s3_instruction(c, 0x004dfc89u, 1u, 0x50ull, 0x0ull);
    {   /* 004dfc89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfc8au, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 004dfc8a MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x004dfc8du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004dfc8d MOVSD */
    s3_instruction(c, 0x004dfc8eu, 3u, 0x6451ffull, 0x0ull);
    {   /* 004dfc8e CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x4dfc91u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004dfc91u);
    s3_instruction(c, 0x004dfc91u, 2u, 0xc085ull, 0x0ull);
    {   /* 004dfc91 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004dfc93u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004dfca3; }  /* 004dfc93 JGE 0x4dfca3 */
    s3_instruction(c, 0x004dfc95u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 004dfc95 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfc9au, 3u, 0xc75ffull, 0x0ull);
    {   /* 004dfc9a PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfc9du, 1u, 0x50ull, 0x0ull);
    {   /* 004dfc9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfc9eu, 5u, 0x58014fe8ull, 0x0ull);
    {   /* 004dfc9e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dfca3u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004dfca3u);
L_004dfca3: ;
    s3_instruction(c, 0x004dfca3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004dfca3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004dfca7u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004dfca7 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004dfcaau, 1u, 0x50ull, 0x0ull);
    {   /* 004dfcaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfcabu, 5u, 0xfff22c6de8ull, 0x0ull);
    {   /* 004dfcab CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4dfcb0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004dfcb0u);
    s3_instruction(c, 0x004dfcb0u, 2u, 0xc085ull, 0x0ull);
    {   /* 004dfcb0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004dfcb2u, 1u, 0x59ull, 0x0ull);
    {   /* 004dfcb2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004dfcb3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004dfcbb; }  /* 004dfcb3 JGE 0x4dfcbb */
    s3_instruction(c, 0x004dfcb5u, 1u, 0x50ull, 0x0ull);
    {   /* 004dfcb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfcb6u, 5u, 0x580129e8ull, 0x0ull);
    {   /* 004dfcb6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dfcbbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004dfcbbu);
L_004dfcbb: ;
    s3_instruction(c, 0x004dfcbbu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 004dfcbb MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x004dfcc1u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004dfcc1 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004dfcc4u, 1u, 0x50ull, 0x0ull);
    {   /* 004dfcc4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfcc5u, 2u, 0xd6ffull, 0x0ull);
    {   /* 004dfcc5 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x4dfcc7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004dfcc7u);
    s3_instruction(c, 0x004dfcc7u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 004dfcc7 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x004dfcccu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004dfccc LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004dfccfu, 1u, 0x57ull, 0x0ull);
    {   /* 004dfccf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfcd0u, 1u, 0x50ull, 0x0ull);
    {   /* 004dfcd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfcd1u, 5u, 0xfff22eb6e8ull, 0x0ull);
    {   /* 004dfcd1 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4dfcd6u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004dfcd6u);
    s3_instruction(c, 0x004dfcd6u, 2u, 0xc085ull, 0x0ull);
    {   /* 004dfcd6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004dfcd8u, 1u, 0x59ull, 0x0ull);
    {   /* 004dfcd8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004dfcd9u, 1u, 0x59ull, 0x0ull);
    {   /* 004dfcd9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004dfcdau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004dfce2; }  /* 004dfcda JGE 0x4dfce2 */
    s3_instruction(c, 0x004dfcdcu, 1u, 0x50ull, 0x0ull);
    {   /* 004dfcdc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfcddu, 5u, 0x580102e8ull, 0x0ull);
    {   /* 004dfcdd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dfce2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004dfce2u);
L_004dfce2: ;
    s3_instruction(c, 0x004dfce2u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004dfce2 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004dfce5u, 1u, 0x50ull, 0x0ull);
    {   /* 004dfce5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfce6u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 004dfce6 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004dfcedu, 2u, 0xd6ffull, 0x0ull);
    {   /* 004dfced CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x4dfcefu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004dfcefu);
    s3_instruction(c, 0x004dfcefu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004dfcef LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004dfcf2u, 1u, 0x57ull, 0x0ull);
    {   /* 004dfcf2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfcf3u, 1u, 0x50ull, 0x0ull);
    {   /* 004dfcf3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfcf4u, 5u, 0xfff22e93e8ull, 0x0ull);
    {   /* 004dfcf4 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4dfcf9u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004dfcf9u);
    s3_instruction(c, 0x004dfcf9u, 2u, 0xc085ull, 0x0ull);
    {   /* 004dfcf9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004dfcfbu, 1u, 0x59ull, 0x0ull);
    {   /* 004dfcfb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004dfcfcu, 1u, 0x59ull, 0x0ull);
    {   /* 004dfcfc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004dfcfdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004dfd05; }  /* 004dfcfd JGE 0x4dfd05 */
    s3_instruction(c, 0x004dfcffu, 1u, 0x50ull, 0x0ull);
    {   /* 004dfcff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfd00u, 5u, 0x5800dfe8ull, 0x0ull);
    {   /* 004dfd00 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dfd05u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004dfd05u);
L_004dfd05: ;
    s3_instruction(c, 0x004dfd05u, 4u, 0x187b83ull, 0x0ull);
    {   /* 004dfd05 CMP dword ptr [EBX + 0x18],0x0 */
        uint32_t ad_ = (c->r[3] + 0x18u);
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
    s3_instruction(c, 0x004dfd09u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004dfd09 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004dfd0du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004dfd19; }  /* 004dfd0d JNE 0x4dfd19 */
    s3_instruction(c, 0x004dfd0fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004dfd0f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfd14u, 5u, 0x5800cbe8ull, 0x0ull);
    {   /* 004dfd14 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dfd19u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004dfd19u);
L_004dfd19: ;
    s3_instruction(c, 0x004dfd19u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004dfd19 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004dfd1cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004dfd1c MOV EDI,ESP */
    s3_instruction(c, 0x004dfd1eu, 3u, 0x18438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x18u));  /* 004dfd1e MOV EAX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x004dfd21u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 004dfd21 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004dfd24u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004dfd24 MOVSD */
    s3_instruction(c, 0x004dfd25u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004dfd25 MOVSD */
    s3_instruction(c, 0x004dfd26u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004dfd26 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004dfd28u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004dfd28 MOVSD */
    s3_instruction(c, 0x004dfd29u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004dfd29 MOVSD */
    s3_instruction(c, 0x004dfd2au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004dfd2a SUB ESP,0x10 */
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
    s3_instruction(c, 0x004dfd2du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004dfd2d MOV EDI,ESP */
    s3_instruction(c, 0x004dfd2fu, 3u, 0x1475ffull, 0x0ull);
    {   /* 004dfd2f PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfd32u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 004dfd32 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004dfd35u, 3u, 0x1075ffull, 0x0ull);
    {   /* 004dfd35 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfd38u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004dfd38 MOVSD */
    s3_instruction(c, 0x004dfd39u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004dfd39 MOVSD */
    s3_instruction(c, 0x004dfd3au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004dfd3a MOVSD */
    s3_instruction(c, 0x004dfd3bu, 1u, 0x50ull, 0x0ull);
    {   /* 004dfd3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfd3cu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 004dfd3c MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x004dfd3fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004dfd3f MOVSD */
    s3_instruction(c, 0x004dfd40u, 6u, 0x9091ffull, 0x0ull);
    {   /* 004dfd40 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x4dfd46u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004dfd46u);
    s3_instruction(c, 0x004dfd46u, 2u, 0xc085ull, 0x0ull);
    {   /* 004dfd46 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004dfd48u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004dfd58; }  /* 004dfd48 JGE 0x4dfd58 */
    s3_instruction(c, 0x004dfd4au, 5u, 0xbd834868ull, 0x0ull);
    {   /* 004dfd4a PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfd4fu, 3u, 0xc75ffull, 0x0ull);
    {   /* 004dfd4f PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfd52u, 1u, 0x50ull, 0x0ull);
    {   /* 004dfd52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfd53u, 5u, 0x58009ae8ull, 0x0ull);
    {   /* 004dfd53 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dfd58u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004dfd58u);
L_004dfd58: ;
    s3_instruction(c, 0x004dfd58u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004dfd58 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004dfd5bu, 1u, 0x50ull, 0x0ull);
    {   /* 004dfd5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfd5cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004dfd5c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004dfd60u, 5u, 0xfff22bb8e8ull, 0x0ull);
    {   /* 004dfd60 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4dfd65u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004dfd65u);
    s3_instruction(c, 0x004dfd65u, 2u, 0xc085ull, 0x0ull);
    {   /* 004dfd65 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004dfd67u, 1u, 0x59ull, 0x0ull);
    {   /* 004dfd67 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004dfd68u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004dfd70; }  /* 004dfd68 JGE 0x4dfd70 */
    s3_instruction(c, 0x004dfd6au, 1u, 0x50ull, 0x0ull);
    {   /* 004dfd6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfd6bu, 5u, 0x580074e8ull, 0x0ull);
    {   /* 004dfd6b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dfd70u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004dfd70u);
L_004dfd70: ;
    s3_instruction(c, 0x004dfd70u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004dfd70 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004dfd74u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004dfd74 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004dfd77u, 1u, 0x50ull, 0x0ull);
    {   /* 004dfd77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfd78u, 5u, 0xfff22ba0e8ull, 0x0ull);
    {   /* 004dfd78 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4dfd7du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004dfd7du);
    s3_instruction(c, 0x004dfd7du, 2u, 0xc085ull, 0x0ull);
    {   /* 004dfd7d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004dfd7fu, 1u, 0x59ull, 0x0ull);
    {   /* 004dfd7f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004dfd80u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004dfd88; }  /* 004dfd80 JGE 0x4dfd88 */
    s3_instruction(c, 0x004dfd82u, 1u, 0x50ull, 0x0ull);
    {   /* 004dfd82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfd83u, 5u, 0x58005ce8ull, 0x0ull);
    {   /* 004dfd83 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dfd88u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004dfd88u);
L_004dfd88: ;
    s3_instruction(c, 0x004dfd88u, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 004dfd88 MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x004dfd8bu, 3u, 0x2075ffull, 0x0ull);
    {   /* 004dfd8b PUSH dword ptr [EBP + 0x20] */
        uint32_t v_ = rd32((c->r[5] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfd8eu, 3u, 0x1c4389ull, 0x0ull);
    wr32((c->r[3] + 0x1cu), (uint32_t)(c->r[0]));  /* 004dfd8e MOV dword ptr [EBX + 0x1c],EAX */
    s3_instruction(c, 0x004dfd91u, 3u, 0x1c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x1cu));  /* 004dfd91 MOV EAX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x004dfd94u, 3u, 0x204389ull, 0x0ull);
    wr32((c->r[3] + 0x20u), (uint32_t)(c->r[0]));  /* 004dfd94 MOV dword ptr [EBX + 0x20],EAX */
    s3_instruction(c, 0x004dfd97u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004dfd97 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004dfd99u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004dfd99 MOV ECX,EBX */
    s3_instruction(c, 0x004dfd9bu, 3u, 0x1050ffull, 0x0ull);
    {   /* 004dfd9b CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x4dfd9eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004dfd9eu);
    s3_instruction(c, 0x004dfd9eu, 3u, 0x244b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x24u));  /* 004dfd9e MOV ECX,dword ptr [EBX + 0x24] */
    s3_instruction(c, 0x004dfda1u, 2u, 0x6aull, 0x0ull);
    {   /* 004dfda1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfda3u, 1u, 0x53ull, 0x0ull);
    {   /* 004dfda3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfda4u, 5u, 0x11e8ull, 0x0ull);
    {   /* 004dfda4 CALL 0x4dfdba */
        c->r[4] -= 4; wr32(c->r[4], 0x4dfda9u);
        recomp_call(c, 0x4dfdbau);
    }
    s3_verify_return(c, 0x004dfda9u);
    s3_instruction(c, 0x004dfda9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004dfda9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004dfdacu, 1u, 0x5full, 0x0ull);
    {   /* 004dfdac POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004dfdadu, 1u, 0x5eull, 0x0ull);
    {   /* 004dfdad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004dfdaeu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004dfdae MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004dfdb5u, 1u, 0x5bull, 0x0ull);
    {   /* 004dfdb5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004dfdb6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004dfdb6 LEAVE */
    s3_instruction(c, 0x004dfdb7u, 3u, 0x1cc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 32u; recomp_return(c); return;  /* 004dfdb7 RET 0x1c */
}
void fn_004dfeaf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004dfeafu, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 004dfeaf MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x004dfeb5u, 2u, 0xc033ull, 0x0ull);
    {   /* 004dfeb5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004dfeb7u, 4u, 0x4244439ull, 0x0ull);
    {   /* 004dfeb7 CMP dword ptr [ESP + 0x4],EAX */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x004dfebbu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004dfecb; }  /* 004dfebb JE 0x4dfecb */
    s3_instruction(c, 0x004dfebdu, 6u, 0x9b48139ull, 0x0ull);
    {   /* 004dfebd CMP dword ptr [ECX + 0x9b4],EAX */
        uint32_t ad_ = (c->r[1] + 0x9b4u);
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
    s3_instruction(c, 0x004dfec3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004dfecb; }  /* 004dfec3 JE 0x4dfecb */
    s3_instruction(c, 0x004dfec5u, 1u, 0x50ull, 0x0ull);
    {   /* 004dfec5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004dfec6u, 5u, 0xba80ee8ull, 0x0ull);
    {   /* 004dfec6 CALL 0x59a6d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4dfecbu);
        recomp_call(c, 0x59a6d9u);
    }
    s3_verify_return(c, 0x004dfecbu);
L_004dfecb: ;
    s3_instruction(c, 0x004dfecbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004dfecb RET 0x4 */
}
