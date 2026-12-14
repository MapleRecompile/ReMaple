#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a104f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a104f4u, 5u, 0xaeac60b8ull, 0x0ull);
    c->r[0] = 0xaeac60u;  /* 00a104f4 MOV EAX,0xaeac60 */
    s3_instruction(c, 0x00a104f9u, 5u, 0x5069ae8ull, 0x0ull);
    {   /* 00a104f9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa104feu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a104feu);
    s3_instruction(c, 0x00a104feu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a104fe SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a10501u, 1u, 0x56ull, 0x0ull);
    {   /* 00a10501 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10502u, 1u, 0x57ull, 0x0ull);
    {   /* 00a10502 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10503u, 5u, 0x8968ull, 0x0ull);
    {   /* 00a10503 PUSH 0x89 */
        uint32_t v_ = 0x89u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10508u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a10508 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a1050bu, 5u, 0xffcdc4bee8ull, 0x0ull);
    {   /* 00a1050b CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa10510u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a10510u);
    s3_instruction(c, 0x00a10510u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a10510 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a10514u, 2u, 0x96aull, 0x0ull);
    {   /* 00a10514 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10516u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a10516 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a10519u, 5u, 0xff9f602be8ull, 0x0ull);
    {   /* 00a10519 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1051eu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00a1051eu);
    s3_instruction(c, 0x00a1051eu, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00a1051e MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a10521u, 1u, 0x57ull, 0x0ull);
    {   /* 00a10521 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10522u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a10522 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a10525u, 5u, 0xffa17a4ae8ull, 0x0ull);
    {   /* 00a10525 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1052au);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00a1052au);
    s3_instruction(c, 0x00a1052au, 2u, 0xff85ull, 0x0ull);
    {   /* 00a1052a TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1052cu, 2u, 0x207eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a1054e; }  /* 00a1052c JLE 0xa1054e */
    s3_instruction(c, 0x00a1052eu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00a1052e MOV ESI,dword ptr [EBP + 0x8] */
L_00a10531: ;
    s3_instruction(c, 0x00a10531u, 1u, 0x51ull, 0x0ull);
    {   /* 00a10531 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10532u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a10532 MOV ECX,ESP */
    s3_instruction(c, 0x00a10534u, 3u, 0x2183ull, 0x0ull);
    {   /* 00a10534 AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a10537u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00a10537 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00a1053au, 1u, 0x56ull, 0x0ull);
    {   /* 00a1053a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1053bu, 5u, 0xffa07c89e8ull, 0x0ull);
    {   /* 00a1053b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10540u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a10540u);
    s3_instruction(c, 0x00a10540u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a10540 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a10543u, 5u, 0xffa5ee87e8ull, 0x0ull);
    {   /* 00a10543 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0xa10548u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00a10548u);
    s3_instruction(c, 0x00a10548u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00a10548 ADD ESI,0x4 */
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
    s3_instruction(c, 0x00a1054bu, 1u, 0x4full, 0x0ull);
    {   /* 00a1054b DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a1054cu, 2u, 0xe375ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a10531; }  /* 00a1054c JNE 0xa10531 */
L_00a1054e: ;
    s3_instruction(c, 0x00a1054eu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a1054e MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a10554u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a10554 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a10557u, 1u, 0x50ull, 0x0ull);
    {   /* 00a10557 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a10558u, 5u, 0xffa85e1ee8ull, 0x0ull);
    {   /* 00a10558 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa1055du);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a1055du);
    s3_instruction(c, 0x00a1055du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a1055d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a10561u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a10561 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a10564u, 5u, 0xffa18788e8ull, 0x0ull);
    {   /* 00a10564 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa10569u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a10569u);
    s3_instruction(c, 0x00a10569u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a10569 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a1056cu, 1u, 0x5full, 0x0ull);
    {   /* 00a1056c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a1056du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a1056d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a10574u, 1u, 0x5eull, 0x0ull);
    {   /* 00a10574 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a10575u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a10575 LEAVE */
    s3_instruction(c, 0x00a10576u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a10576 RET 0x8 */
}
void fn_00a14074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a14074u, 5u, 0xaeb3d4b8ull, 0x0ull);
    c->r[0] = 0xaeb3d4u;  /* 00a14074 MOV EAX,0xaeb3d4 */
    s3_instruction(c, 0x00a14079u, 5u, 0x4cb1ae8ull, 0x0ull);
    {   /* 00a14079 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1407eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a1407eu);
    s3_instruction(c, 0x00a1407eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a1407e SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a14081u, 2u, 0x746aull, 0x0ull);
    {   /* 00a14081 PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a14083u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a14083 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a14086u, 5u, 0xffcd8943e8ull, 0x0ull);
    {   /* 00a14086 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa1408bu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a1408bu);
    s3_instruction(c, 0x00a1408bu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a1408b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1408eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a1408e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14092u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a14092 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a14095u, 5u, 0xff9f250ce8ull, 0x0ull);
    {   /* 00a14095 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa1409au);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a1409au);
    s3_instruction(c, 0x00a1409au, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a1409a PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a1409du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a1409d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a140a0u, 5u, 0xff9f2501e8ull, 0x0ull);
    {   /* 00a140a0 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa140a5u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a140a5u);
    s3_instruction(c, 0x00a140a5u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a140a5 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a140abu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a140ab LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a140aeu, 1u, 0x50ull, 0x0ull);
    {   /* 00a140ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a140afu, 5u, 0xffa822c7e8ull, 0x0ull);
    {   /* 00a140af CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa140b4u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a140b4u);
    s3_instruction(c, 0x00a140b4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a140b4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a140b8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a140b8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a140bbu, 5u, 0xffa14c31e8ull, 0x0ull);
    {   /* 00a140bb CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa140c0u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a140c0u);
    s3_instruction(c, 0x00a140c0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a140c0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a140c3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a140c3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a140cau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a140ca LEAVE */
    s3_instruction(c, 0x00a140cbu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a140cb RET 0x8 */
}
