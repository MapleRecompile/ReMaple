#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a20935(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a20935u, 5u, 0xaec138b8ull, 0x0ull);
    c->r[0] = 0xaec138u;  /* 00a20935 MOV EAX,0xaec138 */
    s3_instruction(c, 0x00a2093au, 5u, 0x40259e8ull, 0x0ull);
    {   /* 00a2093a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2093fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a2093fu);
    s3_instruction(c, 0x00a2093fu, 3u, 0x20ec83ull, 0x0ull);
    {   /* 00a2093f SUB ESP,0x20 */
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
    s3_instruction(c, 0x00a20942u, 1u, 0x56ull, 0x0ull);
    {   /* 00a20942 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a20943u, 1u, 0x57ull, 0x0ull);
    {   /* 00a20943 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a20944u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a20944 MOV ESI,ECX */
    s3_instruction(c, 0x00a20946u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 00a20946 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0xa2094cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a2094cu);
    s3_instruction(c, 0x00a2094cu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00a2094c MOV EDI,EAX */
    s3_instruction(c, 0x00a2094eu, 1u, 0x57ull, 0x0ull);
    {   /* 00a2094e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2094fu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00a2094f LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a20952u, 1u, 0x50ull, 0x0ull);
    {   /* 00a20952 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a20953u, 6u, 0x21348e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2134u);  /* 00a20953 LEA ECX,dword ptr [ESI + 0x2134] */
    s3_instruction(c, 0x00a20959u, 5u, 0xffd6807ce8ull, 0x0ull);
    {   /* 00a20959 CALL 0x7889da */
        c->r[4] -= 4; wr32(c->r[4], 0xa2095eu);
        CALL_FN(007889da);
    }
    s3_verify_return(c, 0x00a2095eu);
    s3_instruction(c, 0x00a2095eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a2095e MOV ECX,EAX */
    s3_instruction(c, 0x00a20960u, 5u, 0xffe53780e8ull, 0x0ull);
    {   /* 00a20960 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa20965u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x00a20965u);
    s3_instruction(c, 0x00a20965u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00a20965 MOVZX EAX,AL */
    s3_instruction(c, 0x00a20968u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a20968 CDQ */
    s3_instruction(c, 0x00a20969u, 2u, 0xc20bull, 0x0ull);
    {   /* 00a20969 OR EAX,EDX */
        uint32_t r_ = (c->r[0] | c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2096bu, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a209a4; }  /* 00a2096b JE 0xa209a4 */
    s3_instruction(c, 0x00a2096du, 6u, 0x3530be2bull, 0x0ull);
    {   /* 00a2096d SUB EDI,dword ptr [ESI + 0x3530] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0x3530u));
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
    s3_instruction(c, 0x00a20973u, 6u, 0xc8ff81ull, 0x0ull);
    {   /* 00a20973 CMP EDI,0xc8 */
        uint32_t a_ = c->r[7], b_ = 0xc8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a20979u, 2u, 0x297eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a209a4; }  /* 00a20979 JLE 0xa209a4 */
    s3_instruction(c, 0x00a2097bu, 2u, 0x636aull, 0x0ull);
    {   /* 00a2097b PUSH 0x63 */
        uint32_t v_ = 0x63u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2097du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a2097d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a20980u, 5u, 0xffccc049e8ull, 0x0ull);
    {   /* 00a20980 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa20985u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a20985u);
    s3_instruction(c, 0x00a20985u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a20985 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a2098bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a2098b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2098fu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a2098f LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a20992u, 1u, 0x50ull, 0x0ull);
    {   /* 00a20992 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a20993u, 5u, 0xffa759e3e8ull, 0x0ull);
    {   /* 00a20993 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa20998u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a20998u);
    s3_instruction(c, 0x00a20998u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a20998 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2099cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a2099c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a2099fu, 5u, 0xffa0834de8ull, 0x0ull);
    {   /* 00a2099f CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa209a4u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a209a4u);
L_00a209a4: ;
    s3_instruction(c, 0x00a209a4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a209a4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a209a7u, 1u, 0x5full, 0x0ull);
    {   /* 00a209a7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a209a8u, 1u, 0x5eull, 0x0ull);
    {   /* 00a209a8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a209a9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a209a9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a209b0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a209b0 LEAVE */
    s3_instruction(c, 0x00a209b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a209b1 RET */
}
void fn_00a248f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a248f8u, 5u, 0xaec864b8ull, 0x0ull);
    c->r[0] = 0xaec864u;  /* 00a248f8 MOV EAX,0xaec864 */
    s3_instruction(c, 0x00a248fdu, 5u, 0x3c296e8ull, 0x0ull);
    {   /* 00a248fd CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24902u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a24902u);
    s3_instruction(c, 0x00a24902u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 00a24902 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a24905u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a24905 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24909u, 2u, 0xd285ull, 0x0ull);
    {   /* 00a24909 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2490bu, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a2491b; }  /* 00a2490b JNE 0xa2491b */
    s3_instruction(c, 0x00a2490du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a2490d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24911u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a24911 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a24914u, 5u, 0xffaffd38e8ull, 0x0ull);
    {   /* 00a24914 CALL 0x524651 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24919u);
        recomp_call(c, 0x524651u);
    }
    s3_verify_return(c, 0x00a24919u);
    s3_instruction(c, 0x00a24919u, 2u, 0x77ebull, 0x0ull);
    goto L_00a24992;  /* 00a24919 JMP 0xa24992 */
L_00a2491b: ;
    s3_instruction(c, 0x00a2491bu, 1u, 0x53ull, 0x0ull);
    {   /* 00a2491b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2491cu, 1u, 0x56ull, 0x0ull);
    {   /* 00a2491c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2491du, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a2491d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2491fu, 6u, 0x367cb18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x367cu);  /* 00a2491f LEA ESI,dword ptr [ECX + 0x367c] */
L_00a24925: ;
    s3_instruction(c, 0x00a24925u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a24925 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a24927u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a24927 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24929u, 2u, 0x5974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a24984; }  /* 00a24929 JE 0xa24984 */
    s3_instruction(c, 0x00a2492bu, 3u, 0xfc583bull, 0x0ull);
    {   /* 00a2492b CMP EBX,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x00a2492eu, 2u, 0x5473ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a24984; }  /* 00a2492e JAE 0xa24984 */
    s3_instruction(c, 0x00a24930u, 4u, 0x4d85439ull, 0x0ull);
    {   /* 00a24930 CMP dword ptr [EAX + EBX*0x8 + 0x4],EDX */
        uint32_t ad_ = (c->r[0] + c->r[3] * 8u + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24934u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a24939; }  /* 00a24934 JE 0xa24939 */
    s3_instruction(c, 0x00a24936u, 1u, 0x43ull, 0x0ull);
    {   /* 00a24936 INC EBX */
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
    s3_instruction(c, 0x00a24937u, 2u, 0xecebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a24925;  /* 00a24937 JMP 0xa24925 */
L_00a24939: ;
    s3_instruction(c, 0x00a24939u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a24939 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a2493bu, 1u, 0x57ull, 0x0ull);
    {   /* 00a2493b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2493cu, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 00a2493c MOV EDI,EBX */
    s3_instruction(c, 0x00a2493eu, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 00a2493e SHL EDI,0x3 */
    s3_instruction(c, 0x00a24941u, 4u, 0x407548bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + c->r[0] + 0x4u));  /* 00a24941 MOV EDX,dword ptr [EDI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00a24945u, 7u, 0x4000000c4ba83ull, 0x0ull);
    {   /* 00a24945 CMP dword ptr [EDX + 0xc4],0x4 */
        uint32_t ad_ = (c->r[2] + 0xc4u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2494cu, 4u, 0x407448dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[0] + 0x4u);  /* 00a2494c LEA EAX,dword ptr [EDI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00a24950u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a24959; }  /* 00a24950 JNE 0xa24959 */
    s3_instruction(c, 0x00a24952u, 7u, 0x36a0a183ull, 0x0ull);
    {   /* 00a24952 AND dword ptr [ECX + 0x36a0],0x0 */
        uint32_t ad_ = (c->r[1] + 0x36a0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a24959: ;
    s3_instruction(c, 0x00a24959u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a24959 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a2495bu, 5u, 0xfffbb74fe8ull, 0x0ull);
    {   /* 00a2495b CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa24960u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a24960u);
    s3_instruction(c, 0x00a24960u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a24960 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a24962u, 2u, 0xc703ull, 0x0ull);
    {   /* 00a24962 ADD EAX,EDI */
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
    s3_instruction(c, 0x00a24964u, 1u, 0x50ull, 0x0ull);
    {   /* 00a24964 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24965u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a24965 MOV ECX,ESI */
    s3_instruction(c, 0x00a24967u, 5u, 0x75abe8ull, 0x0ull);
    {   /* 00a24967 CALL 0xa2bf17 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2496cu);
        recomp_call(c, 0xa2bf17u);
    }
    s3_verify_return(c, 0x00a2496cu);
    s3_instruction(c, 0x00a2496cu, 1u, 0x5full, 0x0ull);
    {   /* 00a2496c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00a2496d: ;
    s3_instruction(c, 0x00a2496du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a2496d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a2496fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a2496f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24971u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a24984; }  /* 00a24971 JE 0xa24984 */
    s3_instruction(c, 0x00a24973u, 3u, 0xfc583bull, 0x0ull);
    {   /* 00a24973 CMP EBX,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x00a24976u, 2u, 0xc73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a24984; }  /* 00a24976 JAE 0xa24984 */
    s3_instruction(c, 0x00a24978u, 4u, 0x4d84c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[3] * 8u + 0x4u));  /* 00a24978 MOV ECX,dword ptr [EAX + EBX*0x8 + 0x4] */
    s3_instruction(c, 0x00a2497cu, 5u, 0xffaffc1be8ull, 0x0ull);
    {   /* 00a2497c CALL 0x52459c */
        c->r[4] -= 4; wr32(c->r[4], 0xa24981u);
        recomp_call(c, 0x52459cu);
    }
    s3_verify_return(c, 0x00a24981u);
    s3_instruction(c, 0x00a24981u, 1u, 0x43ull, 0x0ull);
    {   /* 00a24981 INC EBX */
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
    s3_instruction(c, 0x00a24982u, 2u, 0xe9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a2496d;  /* 00a24982 JMP 0xa2496d */
L_00a24984: ;
    s3_instruction(c, 0x00a24984u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a24984 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24988u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a24988 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a2498bu, 5u, 0xffaffcc1e8ull, 0x0ull);
    {   /* 00a2498b CALL 0x524651 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24990u);
        recomp_call(c, 0x524651u);
    }
    s3_verify_return(c, 0x00a24990u);
    s3_instruction(c, 0x00a24990u, 1u, 0x5eull, 0x0ull);
    {   /* 00a24990 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a24991u, 1u, 0x5bull, 0x0ull);
    {   /* 00a24991 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00a24992: ;
    s3_instruction(c, 0x00a24992u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a24992 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a24995u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a24995 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a2499cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a2499c LEAVE */
    s3_instruction(c, 0x00a2499du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a2499d RET 0x8 */
}
void fn_00a26faa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a26faau, 1u, 0x55ull, 0x0ull);
    {   /* 00a26faa PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26fabu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a26fab MOV EBP,ESP */
    s3_instruction(c, 0x00a26fadu, 1u, 0x56ull, 0x0ull);
    {   /* 00a26fad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26faeu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a26fae PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26fb1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a26fb1 MOV ESI,ECX */
    s3_instruction(c, 0x00a26fb3u, 6u, 0xbed6140d8bull, 0x0ull);
    c->r[1] = rd32(0xbed614u);  /* 00a26fb3 MOV ECX,dword ptr [0xbed614] */
    s3_instruction(c, 0x00a26fb9u, 5u, 0xffcfa168e8ull, 0x0ull);
    {   /* 00a26fb9 CALL 0x721126 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26fbeu);
        recomp_call(c, 0x721126u);
    }
    s3_verify_return(c, 0x00a26fbeu);
    s3_instruction(c, 0x00a26fbeu, 3u, 0x33f883ull, 0x0ull);
    {   /* 00a26fbe CMP EAX,0x33 */
        uint32_t a_ = c->r[0], b_ = 0x33u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a26fc1u, 2u, 0x2775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a26fea; }  /* 00a26fc1 JNE 0xa26fea */
    s3_instruction(c, 0x00a26fc3u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a26fc3 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26fc5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a26fc5 MOV ECX,ESI */
    s3_instruction(c, 0x00a26fc7u, 5u, 0xfffdf34fe8ull, 0x0ull);
    {   /* 00a26fc7 CALL 0xa0631b */
        c->r[4] -= 4; wr32(c->r[4], 0xa26fccu);
        recomp_call(c, 0xa0631bu);
    }
    s3_verify_return(c, 0x00a26fccu);
    s3_instruction(c, 0x00a26fccu, 2u, 0xff6aull, 0x0ull);
    {   /* 00a26fcc PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26fceu, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a26fce PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26fd0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a26fd0 MOV ECX,ESI */
    s3_instruction(c, 0x00a26fd2u, 5u, 0xfffdeae1e8ull, 0x0ull);
    {   /* 00a26fd2 CALL 0xa05ab8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26fd7u);
        recomp_call(c, 0xa05ab8u);
    }
    s3_verify_return(c, 0x00a26fd7u);
    s3_instruction(c, 0x00a26fd7u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a26fd7 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26fdau, 6u, 0x35f88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x35f8u));  /* 00a26fda MOV ECX,dword ptr [ESI + 0x35f8] */
    s3_instruction(c, 0x00a26fe0u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a26fe0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26fe3u, 5u, 0xffe1c6dde8ull, 0x0ull);
    {   /* 00a26fe3 CALL 0x8436c5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26fe8u);
        CALL_FN(008436c5);
    }
    s3_verify_return(c, 0x00a26fe8u);
    s3_instruction(c, 0x00a26fe8u, 2u, 0x25ebull, 0x0ull);
    goto L_00a2700f;  /* 00a26fe8 JMP 0xa2700f */
L_00a26fea: ;
    s3_instruction(c, 0x00a26feau, 2u, 0x66aull, 0x0ull);
    {   /* 00a26fea PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26fecu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a26fec MOV ECX,ESI */
    s3_instruction(c, 0x00a26feeu, 5u, 0xfffdf328e8ull, 0x0ull);
    {   /* 00a26fee CALL 0xa0631b */
        c->r[4] -= 4; wr32(c->r[4], 0xa26ff3u);
        recomp_call(c, 0xa0631bu);
    }
    s3_verify_return(c, 0x00a26ff3u);
    s3_instruction(c, 0x00a26ff3u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a26ff3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26ff5u, 2u, 0x66aull, 0x0ull);
    {   /* 00a26ff5 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26ff7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a26ff7 MOV ECX,ESI */
    s3_instruction(c, 0x00a26ff9u, 5u, 0xfffdeabae8ull, 0x0ull);
    {   /* 00a26ff9 CALL 0xa05ab8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26ffeu);
        recomp_call(c, 0xa05ab8u);
    }
    s3_verify_return(c, 0x00a26ffeu);
    s3_instruction(c, 0x00a26ffeu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a26ffe PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27001u, 6u, 0x35f08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x35f0u));  /* 00a27001 MOV ECX,dword ptr [ESI + 0x35f0] */
    s3_instruction(c, 0x00a27007u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a27007 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2700au, 5u, 0xffe5bb1fe8ull, 0x0ull);
    {   /* 00a2700a CALL 0x882b2e */
        c->r[4] -= 4; wr32(c->r[4], 0xa2700fu);
        CALL_FN(00882b2e);
    }
    s3_verify_return(c, 0x00a2700fu);
L_00a2700f: ;
    s3_instruction(c, 0x00a2700fu, 1u, 0x5eull, 0x0ull);
    {   /* 00a2700f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a27010u, 1u, 0x5dull, 0x0ull);
    {   /* 00a27010 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a27011u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a27011 RET 0x8 */
}
