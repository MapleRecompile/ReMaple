#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007f00f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f00f1u, 5u, 0xabe82bb8ull, 0x0ull);
    c->r[0] = 0xabe82bu;  /* 007f00f1 MOV EAX,0xabe82b */
    s3_instruction(c, 0x007f00f6u, 5u, 0x270a9de8ull, 0x0ull);
    {   /* 007f00f6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f00fbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007f00fbu);
    s3_instruction(c, 0x007f00fbu, 1u, 0x51ull, 0x0ull);
    {   /* 007f00fb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f00fcu, 1u, 0x53ull, 0x0ull);
    {   /* 007f00fc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f00fdu, 1u, 0x56ull, 0x0ull);
    {   /* 007f00fd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f00feu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f00fe MOV ESI,ECX */
    s3_instruction(c, 0x007f0100u, 1u, 0x57ull, 0x0ull);
    {   /* 007f0100 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0101u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007f0101 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007f0104u, 5u, 0xffcfd8f3e8ull, 0x0ull);
    {   /* 007f0104 CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0109u);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x007f0109u);
    s3_instruction(c, 0x007f0109u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007f0109 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f010cu, 2u, 0xff33ull, 0x0ull);
    {   /* 007f010c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f010eu, 3u, 0x7c4689ull, 0x0ull);
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[0]));  /* 007f010e MOV dword ptr [ESI + 0x7c],EAX */
    s3_instruction(c, 0x007f0111u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007f0111 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007f0114u, 6u, 0x84be89ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[7]));  /* 007f0114 MOV dword ptr [ESI + 0x84],EDI */
    s3_instruction(c, 0x007f011au, 5u, 0x41456968ull, 0x0ull);
    {   /* 007f011a PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f011fu, 5u, 0x46341468ull, 0x0ull);
    {   /* 007f011f PUSH 0x463414 */
        uint32_t v_ = 0x463414u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0124u, 2u, 0x26aull, 0x0ull);
    {   /* 007f0124 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0126u, 2u, 0x46aull, 0x0ull);
    {   /* 007f0126 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0128u, 6u, 0x88868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x88u);  /* 007f0128 LEA EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x007f012eu, 1u, 0x50ull, 0x0ull);
    {   /* 007f012e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f012fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f012f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f0133u, 5u, 0x271906e8ull, 0x0ull);
    {   /* 007f0133 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0138u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x007f0138u);
    s3_instruction(c, 0x007f0138u, 6u, 0x94be89ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[7]));  /* 007f0138 MOV dword ptr [ESI + 0x94],EDI */
    s3_instruction(c, 0x007f013eu, 6u, 0x9cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[7]));  /* 007f013e MOV dword ptr [ESI + 0x9c],EDI */
    s3_instruction(c, 0x007f0144u, 3u, 0x105d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 007f0144 MOV EBX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007f0147u, 6u, 0xa09e89ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[3]));  /* 007f0147 MOV dword ptr [ESI + 0xa0],EBX */
    s3_instruction(c, 0x007f014du, 6u, 0xa8be89ull, 0x0ull);
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[7]));  /* 007f014d MOV dword ptr [ESI + 0xa8],EDI */
    s3_instruction(c, 0x007f0153u, 6u, 0xb0be89ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[7]));  /* 007f0153 MOV dword ptr [ESI + 0xb0],EDI */
    s3_instruction(c, 0x007f0159u, 6u, 0xb8be89ull, 0x0ull);
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[7]));  /* 007f0159 MOV dword ptr [ESI + 0xb8],EDI */
    s3_instruction(c, 0x007f015fu, 3u, 0xc75ffull, 0x0ull);
    {   /* 007f015f PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0162u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007f0162 MOV ECX,ESI */
    s3_instruction(c, 0x007f0164u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007f0164 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007f0168u, 6u, 0xbcbe89ull, 0x0ull);
    wr32((c->r[6] + 0xbcu), (uint32_t)(c->r[7]));  /* 007f0168 MOV dword ptr [ESI + 0xbc],EDI */
    s3_instruction(c, 0x007f016eu, 6u, 0xb3845006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb38450u));  /* 007f016e MOV dword ptr [ESI],0xb38450 */
    s3_instruction(c, 0x007f0174u, 7u, 0xb384040446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb38404u));  /* 007f0174 MOV dword ptr [ESI + 0x4],0xb38404 */
    s3_instruction(c, 0x007f017bu, 7u, 0xb384000846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb38400u));  /* 007f017b MOV dword ptr [ESI + 0x8],0xb38400 */
    s3_instruction(c, 0x007f0182u, 5u, 0xeb5e8ull, 0x0ull);
    {   /* 007f0182 CALL 0x7f103c */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0187u);
        CALL_FN(007f103c);
    }
    s3_verify_return(c, 0x007f0187u);
    s3_instruction(c, 0x007f0187u, 2u, 0xdf3bull, 0x0ull);
    {   /* 007f0187 CMP EBX,EDI */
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
    s3_instruction(c, 0x007f0189u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f0199; }  /* 007f0189 JE 0x7f0199 */
    s3_instruction(c, 0x007f018bu, 4u, 0x10c7d83ull, 0x0ull);
    {   /* 007f018b CMP dword ptr [EBP + 0xc],0x1 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x007f018fu, 5u, 0xf6db8ull, 0x0ull);
    c->r[0] = 0xf6du;  /* 007f018f MOV EAX,0xf6d */
    s3_instruction(c, 0x007f0194u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f01a5; }  /* 007f0194 JNE 0x7f01a5 */
    s3_instruction(c, 0x007f0196u, 1u, 0x40ull, 0x0ull);
    {   /* 007f0196 INC EAX */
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
    s3_instruction(c, 0x007f0197u, 2u, 0xcebull, 0x0ull);
    goto L_007f01a5;  /* 007f0197 JMP 0x7f01a5 */
L_007f0199: ;
    s3_instruction(c, 0x007f0199u, 4u, 0x10c7d83ull, 0x0ull);
    {   /* 007f0199 CMP dword ptr [EBP + 0xc],0x1 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x007f019du, 5u, 0xf6bb8ull, 0x0ull);
    c->r[0] = 0xf6bu;  /* 007f019d MOV EAX,0xf6b */
    s3_instruction(c, 0x007f01a2u, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f01a5; }  /* 007f01a2 JNE 0x7f01a5 */
    s3_instruction(c, 0x007f01a4u, 1u, 0x40ull, 0x0ull);
    {   /* 007f01a4 INC EAX */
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
L_007f01a5: ;
    s3_instruction(c, 0x007f01a5u, 1u, 0x50ull, 0x0ull);
    {   /* 007f01a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f01a6u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 007f01a6 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007f01a9u, 1u, 0x50ull, 0x0ull);
    {   /* 007f01a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f01aau, 5u, 0xfffae656e8ull, 0x0ull);
    {   /* 007f01aa CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f01afu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f01afu);
    s3_instruction(c, 0x007f01afu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f01af MOV ECX,EAX */
    s3_instruction(c, 0x007f01b1u, 5u, 0xffc160c0e8ull, 0x0ull);
    {   /* 007f01b1 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f01b6u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007f01b6u);
    s3_instruction(c, 0x007f01b6u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007f01b6 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007f01b8u, 1u, 0x57ull, 0x0ull);
    {   /* 007f01b8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f01b9u, 2u, 0x16aull, 0x0ull);
    {   /* 007f01b9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f01bbu, 1u, 0x50ull, 0x0ull);
    {   /* 007f01bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f01bcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007f01bc MOV ECX,ESI */
    s3_instruction(c, 0x007f01beu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007f01be MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007f01c2u, 5u, 0xffcfd928e8ull, 0x0ull);
    {   /* 007f01c2 CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x7f01c7u);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x007f01c7u);
    s3_instruction(c, 0x007f01c7u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 007f01c7 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007f01cau, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007f01ca MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007f01ceu, 5u, 0xffc1248be8ull, 0x0ull);
    {   /* 007f01ce CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7f01d3u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007f01d3u);
    s3_instruction(c, 0x007f01d3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007f01d3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007f01d6u, 1u, 0x5full, 0x0ull);
    {   /* 007f01d6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007f01d7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007f01d7 MOV EAX,ESI */
    s3_instruction(c, 0x007f01d9u, 1u, 0x5eull, 0x0ull);
    {   /* 007f01d9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f01dau, 1u, 0x5bull, 0x0ull);
    {   /* 007f01da POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007f01dbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007f01db MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007f01e2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007f01e2 LEAVE */
    s3_instruction(c, 0x007f01e3u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 007f01e3 RET 0xc */
}
void fn_007f0dc9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f0dc9u, 5u, 0xabea5cb8ull, 0x0ull);
    c->r[0] = 0xabea5cu;  /* 007f0dc9 MOV EAX,0xabea5c */
    s3_instruction(c, 0x007f0dceu, 5u, 0x26fdc5e8ull, 0x0ull);
    {   /* 007f0dce CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0dd3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007f0dd3u);
    s3_instruction(c, 0x007f0dd3u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 007f0dd3 SUB ESP,0x2c */
        uint32_t a_ = c->r[4], b_ = 0x2cu;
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
    s3_instruction(c, 0x007f0dd6u, 1u, 0x53ull, 0x0ull);
    {   /* 007f0dd6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0dd7u, 1u, 0x56ull, 0x0ull);
    {   /* 007f0dd7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0dd8u, 1u, 0x57ull, 0x0ull);
    {   /* 007f0dd8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0dd9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f0dd9 MOV ESI,ECX */
    s3_instruction(c, 0x007f0ddbu, 3u, 0xffcf83ull, 0x0ull);
    {   /* 007f0ddb OR EDI,0xffffffff */
        uint32_t r_ = (c->r[7] | 0xffffffffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0ddeu, 7u, 0x1000000bcbe83ull, 0x0ull);
    {   /* 007f0dde CMP dword ptr [ESI + 0xbc],0x1 */
        uint32_t ad_ = (c->r[6] + 0xbcu);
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
    s3_instruction(c, 0x007f0de5u, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f0e17; }  /* 007f0de5 JE 0x7f0e17 */
    s3_instruction(c, 0x007f0de7u, 6u, 0xb08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb0u));  /* 007f0de7 MOV ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x007f0dedu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007f0ded LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f0df0u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0df0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0df1u, 5u, 0xffc8055de8ull, 0x0ull);
    {   /* 007f0df1 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0df6u);
        CALL_FN(00471353);
    }
    s3_verify_return(c, 0x007f0df6u);
    s3_instruction(c, 0x007f0df6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007f0df6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f0df9u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007f0df9 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0dfdu, 1u, 0x50ull, 0x0ull);
    {   /* 007f0dfd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0dfeu, 5u, 0xffc273c6e8ull, 0x0ull);
    {   /* 007f0dfe CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0e03u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007f0e03u);
    s3_instruction(c, 0x007f0e03u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007f0e03 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f0e06u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f0e06 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0e08u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007f0e08 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007f0e0bu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f0e17; }  /* 007f0e0b JE 0x7f0e17 */
    s3_instruction(c, 0x007f0e0du, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007f0e0d ADD EAX,-0xc */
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
    s3_instruction(c, 0x007f0e10u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0e10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0e11u, 5u, 0xffc37efde8ull, 0x0ull);
    {   /* 007f0e11 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0e16u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007f0e16u);
    s3_instruction(c, 0x007f0e16u, 1u, 0x59ull, 0x0ull);
    {   /* 007f0e16 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007f0e17: ;
    s3_instruction(c, 0x007f0e17u, 2u, 0x146aull, 0x0ull);
    {   /* 007f0e17 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0e19u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007f0e19 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007f0e1cu, 2u, 0x6aull, 0x0ull);
    {   /* 007f0e1c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0e1eu, 1u, 0x50ull, 0x0ull);
    {   /* 007f0e1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0e1fu, 5u, 0x27021ce8ull, 0x0ull);
    {   /* 007f0e1f CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0e24u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x007f0e24u);
    s3_instruction(c, 0x007f0e24u, 2u, 0x146aull, 0x0ull);
    {   /* 007f0e24 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0e26u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007f0e26 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007f0e29u, 2u, 0x6aull, 0x0ull);
    {   /* 007f0e29 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0e2bu, 1u, 0x50ull, 0x0ull);
    {   /* 007f0e2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0e2cu, 5u, 0x27020fe8ull, 0x0ull);
    {   /* 007f0e2c CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0e31u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x007f0e31u);
    s3_instruction(c, 0x007f0e31u, 6u, 0xb88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb8u));  /* 007f0e31 MOV ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x007f0e37u, 3u, 0x44418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x44u));  /* 007f0e37 MOV EAX,dword ptr [ECX + 0x44] */
    s3_instruction(c, 0x007f0e3au, 3u, 0x18c483ull, 0x0ull);
    {   /* 007f0e3a ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x007f0e3du, 2u, 0xc085ull, 0x0ull);
    {   /* 007f0e3d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0e3fu, 2u, 0x56aull, 0x0ull);
    {   /* 007f0e3f PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0e41u, 1u, 0x5bull, 0x0ull);
    {   /* 007f0e41 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007f0e42u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f0e49; }  /* 007f0e42 JNE 0x7f0e49 */
    s3_instruction(c, 0x007f0e44u, 3u, 0x84521ull, 0x0ull);
    {   /* 007f0e44 AND dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0e47u, 2u, 0xdebull, 0x0ull);
    goto L_007f0e56;  /* 007f0e47 JMP 0x7f0e56 */
L_007f0e49: ;
    s3_instruction(c, 0x007f0e49u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 007f0e49 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x007f0e4cu, 2u, 0xc33bull, 0x0ull);
    {   /* 007f0e4c CMP EAX,EBX */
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
    s3_instruction(c, 0x007f0e4eu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 007f0e4e MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x007f0e51u, 2u, 0x37eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007f0e56; }  /* 007f0e51 JLE 0x7f0e56 */
    s3_instruction(c, 0x007f0e53u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 007f0e53 MOV dword ptr [EBP + 0x8],EBX */
L_007f0e56: ;
    s3_instruction(c, 0x007f0e56u, 2u, 0xc033ull, 0x0ull);
    {   /* 007f0e56 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0e58u, 3u, 0x84539ull, 0x0ull);
    {   /* 007f0e58 CMP dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x007f0e5bu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007f0e5b MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007f0e5eu, 2u, 0x5f7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007f0ebf; }  /* 007f0e5e JLE 0x7f0ebf */
L_007f0e60: ;
    s3_instruction(c, 0x007f0e60u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f0e60 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0e62u, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f0e7d; }  /* 007f0e62 JNE 0x7f0e7d */
    s3_instruction(c, 0x007f0e64u, 3u, 0xc84521ull, 0x0ull);
    {   /* 007f0e64 AND dword ptr [EBP + -0x38],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0e67u, 4u, 0x1087d83ull, 0x0ull);
    {   /* 007f0e67 CMP dword ptr [EBP + 0x8],0x1 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x007f0e6bu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f0e72; }  /* 007f0e6b JNE 0x7f0e72 */
    s3_instruction(c, 0x007f0e6du, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 007f0e6d MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x007f0e70u, 2u, 0x41ebull, 0x0ull);
    goto L_007f0eb3;  /* 007f0e70 JMP 0x7f0eb3 */
L_007f0e72: ;
    s3_instruction(c, 0x007f0e72u, 3u, 0x44418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x44u));  /* 007f0e72 MOV EAX,dword ptr [ECX + 0x44] */
    s3_instruction(c, 0x007f0e75u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007f0e75 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007f0e78u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 007f0e78 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x007f0e7bu, 2u, 0x36ebull, 0x0ull);
    goto L_007f0eb3;  /* 007f0e7b JMP 0x7f0eb3 */
L_007f0e7d: ;
    s3_instruction(c, 0x007f0e7du, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 007f0e7d MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f0e80u, 1u, 0x4aull, 0x0ull);
    {   /* 007f0e80 DEC EDX */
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
    s3_instruction(c, 0x007f0e81u, 2u, 0xc23bull, 0x0ull);
    {   /* 007f0e81 CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0e83u, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f0e98; }  /* 007f0e83 JNE 0x7f0e98 */
    s3_instruction(c, 0x007f0e85u, 3u, 0x44518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x44u));  /* 007f0e85 MOV EDX,dword ptr [ECX + 0x44] */
    s3_instruction(c, 0x007f0e88u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 007f0e88 SHL EAX,0x2 */
    s3_instruction(c, 0x007f0e8bu, 3u, 0x2148bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + c->r[0]));  /* 007f0e8b MOV EDX,dword ptr [EDX + EAX*0x1] */
    s3_instruction(c, 0x007f0e8eu, 4u, 0xc8055489ull, 0x0ull);
    wr32((c->r[5] + c->r[0] + 0xffffffc8u), (uint32_t)(c->r[2]));  /* 007f0e8e MOV dword ptr [EBP + EAX*0x1 + -0x38],EDX */
    s3_instruction(c, 0x007f0e92u, 4u, 0xdc057c89ull, 0x0ull);
    wr32((c->r[5] + c->r[0] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 007f0e92 MOV dword ptr [EBP + EAX*0x1 + -0x24],EDI */
    s3_instruction(c, 0x007f0e96u, 2u, 0x1bebull, 0x0ull);
    goto L_007f0eb3;  /* 007f0e96 JMP 0x7f0eb3 */
L_007f0e98: ;
    s3_instruction(c, 0x007f0e98u, 3u, 0x44518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x44u));  /* 007f0e98 MOV EDX,dword ptr [ECX + 0x44] */
    s3_instruction(c, 0x007f0e9bu, 3u, 0x82048bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + c->r[0] * 4u));  /* 007f0e9b MOV EAX,dword ptr [EDX + EAX*0x4] */
    s3_instruction(c, 0x007f0e9eu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 007f0e9e MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f0ea1u, 4u, 0xc8954489ull, 0x0ull);
    wr32((c->r[5] + c->r[2] * 4u + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 007f0ea1 MOV dword ptr [EBP + EDX*0x4 + -0x38],EAX */
    s3_instruction(c, 0x007f0ea5u, 3u, 0x44518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x44u));  /* 007f0ea5 MOV EDX,dword ptr [ECX + 0x44] */
    s3_instruction(c, 0x007f0ea8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007f0ea8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f0eabu, 4u, 0x482548bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + c->r[0] * 4u + 0x4u));  /* 007f0eab MOV EDX,dword ptr [EDX + EAX*0x4 + 0x4] */
    s3_instruction(c, 0x007f0eafu, 4u, 0xdc855489ull, 0x0ull);
    wr32((c->r[5] + c->r[0] * 4u + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 007f0eaf MOV dword ptr [EBP + EAX*0x4 + -0x24],EDX */
L_007f0eb3: ;
    s3_instruction(c, 0x007f0eb3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007f0eb3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f0eb6u, 1u, 0x40ull, 0x0ull);
    {   /* 007f0eb6 INC EAX */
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
    s3_instruction(c, 0x007f0eb7u, 3u, 0x8453bull, 0x0ull);
    {   /* 007f0eb7 CMP EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0ebau, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007f0eba MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007f0ebdu, 2u, 0xa17cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_007f0e60; }  /* 007f0ebd JL 0x7f0e60 */
L_007f0ebf: ;
    s3_instruction(c, 0x007f0ebfu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007f0ebf LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f0ec2u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0ec2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0ec3u, 5u, 0xfff011bce8ull, 0x0ull);
    {   /* 007f0ec3 CALL 0x6f2084 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0ec8u);
        CALL_FN(006f2084);
    }
    s3_verify_return(c, 0x007f0ec8u);
    s3_instruction(c, 0x007f0ec8u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 007f0ec8 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0ecbu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007f0ecb LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f0eceu, 3u, 0xc875ffull, 0x0ull);
    {   /* 007f0ece PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0ed1u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 007f0ed1 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f0ed8u, 1u, 0x51ull, 0x0ull);
    {   /* 007f0ed8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0ed9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f0ed9 MOV ECX,EAX */
    s3_instruction(c, 0x007f0edbu, 5u, 0xffc834a2e8ull, 0x0ull);
    {   /* 007f0edb CALL 0x474382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0ee0u);
        recomp_call(c, 0x474382u);
    }
    s3_verify_return(c, 0x007f0ee0u);
    s3_instruction(c, 0x007f0ee0u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 007f0ee0 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007f0ee3u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0ee3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0ee4u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007f0ee4 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007f0ee8u, 5u, 0xffc272dce8ull, 0x0ull);
    {   /* 007f0ee8 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0eedu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007f0eedu);
    s3_instruction(c, 0x007f0eedu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007f0eed LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f0ef0u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f0ef0 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f0ef4u, 5u, 0xffc153e6e8ull, 0x0ull);
    {   /* 007f0ef4 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0ef9u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007f0ef9u);
    s3_instruction(c, 0x007f0ef9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007f0ef9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f0efcu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007f0efc MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007f0effu, 5u, 0xffc153dbe8ull, 0x0ull);
    {   /* 007f0eff CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0f04u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007f0f04u);
    s3_instruction(c, 0x007f0f04u, 6u, 0xb88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb8u));  /* 007f0f04 MOV ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x007f0f0au, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 007f0f0a LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007f0f0du, 1u, 0x50ull, 0x0ull);
    {   /* 007f0f0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0f0eu, 5u, 0xfff01171e8ull, 0x0ull);
    {   /* 007f0f0e CALL 0x6f2084 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0f13u);
        CALL_FN(006f2084);
    }
    s3_verify_return(c, 0x007f0f13u);
    s3_instruction(c, 0x007f0f13u, 3u, 0xe075ffull, 0x0ull);
    {   /* 007f0f13 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0f16u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007f0f16 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f0f19u, 3u, 0xcc75ffull, 0x0ull);
    {   /* 007f0f19 PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0f1cu, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 007f0f1c MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007f0f23u, 1u, 0x51ull, 0x0ull);
    {   /* 007f0f23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0f24u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f0f24 MOV ECX,EAX */
    s3_instruction(c, 0x007f0f26u, 5u, 0xffc83457e8ull, 0x0ull);
    {   /* 007f0f26 CALL 0x474382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0f2bu);
        recomp_call(c, 0x474382u);
    }
    s3_verify_return(c, 0x007f0f2bu);
    s3_instruction(c, 0x007f0f2bu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 007f0f2b MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007f0f2eu, 1u, 0x50ull, 0x0ull);
    {   /* 007f0f2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0f2fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007f0f2f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007f0f33u, 5u, 0xffc27291e8ull, 0x0ull);
    {   /* 007f0f33 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0f38u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007f0f38u);
    s3_instruction(c, 0x007f0f38u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007f0f38 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f0f3bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007f0f3b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007f0f3fu, 5u, 0xffc1539be8ull, 0x0ull);
    {   /* 007f0f3f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0f44u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007f0f44u);
    s3_instruction(c, 0x007f0f44u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 007f0f44 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007f0f47u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007f0f47 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007f0f4au, 5u, 0xffc15390e8ull, 0x0ull);
    {   /* 007f0f4a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0f4fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007f0f4fu);
    s3_instruction(c, 0x007f0f4fu, 6u, 0xb88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb8u));  /* 007f0f4f MOV ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x007f0f55u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 007f0f55 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007f0f58u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0f58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0f59u, 5u, 0xfff01126e8ull, 0x0ull);
    {   /* 007f0f59 CALL 0x6f2084 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0f5eu);
        CALL_FN(006f2084);
    }
    s3_verify_return(c, 0x007f0f5eu);
    s3_instruction(c, 0x007f0f5eu, 3u, 0xe475ffull, 0x0ull);
    {   /* 007f0f5e PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0f61u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007f0f61 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f0f64u, 3u, 0xd075ffull, 0x0ull);
    {   /* 007f0f64 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0f67u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007f0f67 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007f0f6au, 1u, 0x51ull, 0x0ull);
    {   /* 007f0f6a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0f6bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f0f6b MOV ECX,EAX */
    s3_instruction(c, 0x007f0f6du, 5u, 0xffc83410e8ull, 0x0ull);
    {   /* 007f0f6d CALL 0x474382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0f72u);
        recomp_call(c, 0x474382u);
    }
    s3_verify_return(c, 0x007f0f72u);
    s3_instruction(c, 0x007f0f72u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 007f0f72 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x007f0f75u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0f75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0f76u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007f0f76 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007f0f7au, 5u, 0xffc2724ae8ull, 0x0ull);
    {   /* 007f0f7a CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0f7fu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007f0f7fu);
    s3_instruction(c, 0x007f0f7fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007f0f7f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f0f82u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007f0f82 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007f0f85u, 5u, 0xffc15355e8ull, 0x0ull);
    {   /* 007f0f85 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0f8au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007f0f8au);
    s3_instruction(c, 0x007f0f8au, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 007f0f8a LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007f0f8du, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007f0f8d MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007f0f90u, 5u, 0xffc1534ae8ull, 0x0ull);
    {   /* 007f0f90 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0f95u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007f0f95u);
    s3_instruction(c, 0x007f0f95u, 6u, 0xb88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb8u));  /* 007f0f95 MOV ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x007f0f9bu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 007f0f9b LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007f0f9eu, 1u, 0x50ull, 0x0ull);
    {   /* 007f0f9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0f9fu, 5u, 0xfff010e0e8ull, 0x0ull);
    {   /* 007f0f9f CALL 0x6f2084 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0fa4u);
        CALL_FN(006f2084);
    }
    s3_verify_return(c, 0x007f0fa4u);
    s3_instruction(c, 0x007f0fa4u, 3u, 0xe875ffull, 0x0ull);
    {   /* 007f0fa4 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0fa7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007f0fa7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f0faau, 3u, 0xd475ffull, 0x0ull);
    {   /* 007f0faa PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0fadu, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 007f0fad MOV dword ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007f0fb4u, 1u, 0x51ull, 0x0ull);
    {   /* 007f0fb4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0fb5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f0fb5 MOV ECX,EAX */
    s3_instruction(c, 0x007f0fb7u, 5u, 0xffc833c6e8ull, 0x0ull);
    {   /* 007f0fb7 CALL 0x474382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0fbcu);
        recomp_call(c, 0x474382u);
    }
    s3_verify_return(c, 0x007f0fbcu);
    s3_instruction(c, 0x007f0fbcu, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 007f0fbc MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x007f0fbfu, 1u, 0x50ull, 0x0ull);
    {   /* 007f0fbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0fc0u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007f0fc0 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007f0fc4u, 5u, 0xffc27200e8ull, 0x0ull);
    {   /* 007f0fc4 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0fc9u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007f0fc9u);
    s3_instruction(c, 0x007f0fc9u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007f0fc9 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f0fccu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007f0fcc MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007f0fd0u, 5u, 0xffc1530ae8ull, 0x0ull);
    {   /* 007f0fd0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0fd5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007f0fd5u);
    s3_instruction(c, 0x007f0fd5u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 007f0fd5 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007f0fd8u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007f0fd8 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007f0fdbu, 5u, 0xffc152ffe8ull, 0x0ull);
    {   /* 007f0fdb CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0fe0u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007f0fe0u);
    s3_instruction(c, 0x007f0fe0u, 6u, 0xb88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb8u));  /* 007f0fe0 MOV ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x007f0fe6u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 007f0fe6 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x007f0fe9u, 1u, 0x50ull, 0x0ull);
    {   /* 007f0fe9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0feau, 5u, 0xfff01095e8ull, 0x0ull);
    {   /* 007f0fea CALL 0x6f2084 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0fefu);
        CALL_FN(006f2084);
    }
    s3_verify_return(c, 0x007f0fefu);
    s3_instruction(c, 0x007f0fefu, 3u, 0xec75ffull, 0x0ull);
    {   /* 007f0fef PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0ff2u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 007f0ff2 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007f0ff5u, 3u, 0xd875ffull, 0x0ull);
    {   /* 007f0ff5 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0ff8u, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 007f0ff8 MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007f0fffu, 1u, 0x51ull, 0x0ull);
    {   /* 007f0fff PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1000u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f1000 MOV ECX,EAX */
    s3_instruction(c, 0x007f1002u, 5u, 0xffc8337be8ull, 0x0ull);
    {   /* 007f1002 CALL 0x474382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1007u);
        recomp_call(c, 0x474382u);
    }
    s3_verify_return(c, 0x007f1007u);
    s3_instruction(c, 0x007f1007u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 007f1007 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x007f100au, 1u, 0x50ull, 0x0ull);
    {   /* 007f100a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f100bu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007f100b MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007f100fu, 5u, 0xffc271b5e8ull, 0x0ull);
    {   /* 007f100f CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1014u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007f1014u);
    s3_instruction(c, 0x007f1014u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 007f1014 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007f1017u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007f1017 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007f101bu, 5u, 0xffc152bfe8ull, 0x0ull);
    {   /* 007f101b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1020u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007f1020u);
    s3_instruction(c, 0x007f1020u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 007f1020 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x007f1023u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007f1023 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007f1026u, 5u, 0xffc152b4e8ull, 0x0ull);
    {   /* 007f1026 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7f102bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007f102bu);
    s3_instruction(c, 0x007f102bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007f102b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007f102eu, 1u, 0x5full, 0x0ull);
    {   /* 007f102e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007f102fu, 1u, 0x5eull, 0x0ull);
    {   /* 007f102f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f1030u, 1u, 0x5bull, 0x0ull);
    {   /* 007f1030 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007f1031u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007f1031 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007f1038u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007f1038 LEAVE */
    s3_instruction(c, 0x007f1039u, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 007f1039 RET 0x18 */
}
void fn_007f103c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f103cu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 007f103c MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x007f1040u, 6u, 0xbc8189ull, 0x0ull);
    wr32((c->r[1] + 0xbcu), (uint32_t)(c->r[0]));  /* 007f1040 MOV dword ptr [ECX + 0xbc],EAX */
    s3_instruction(c, 0x007f1046u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007f1046 RET 0x4 */
}
void fn_007f1049(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f1049u, 6u, 0xa8818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xa8u));  /* 007f1049 MOV EAX,dword ptr [ECX + 0xa8] */
    s3_instruction(c, 0x007f104fu, 2u, 0xc085ull, 0x0ull);
    {   /* 007f104f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1051u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f1057; }  /* 007f1051 JE 0x7f1057 */
    s3_instruction(c, 0x007f1053u, 3u, 0x48408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x48u));  /* 007f1053 MOV EAX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x007f1056u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f1056 RET */
L_007f1057: ;
    s3_instruction(c, 0x007f1057u, 2u, 0xc033ull, 0x0ull);
    {   /* 007f1057 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1059u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f1059 RET */
}
void fn_007f105a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f105au, 5u, 0xabeab3b8ull, 0x0ull);
    c->r[0] = 0xabeab3u;  /* 007f105a MOV EAX,0xabeab3 */
    s3_instruction(c, 0x007f105fu, 5u, 0x26fb34e8ull, 0x0ull);
    {   /* 007f105f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1064u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007f1064u);
    s3_instruction(c, 0x007f1064u, 1u, 0x51ull, 0x0ull);
    {   /* 007f1064 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1065u, 1u, 0x56ull, 0x0ull);
    {   /* 007f1065 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1066u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f1066 MOV ESI,ECX */
    s3_instruction(c, 0x007f1068u, 1u, 0x57ull, 0x0ull);
    {   /* 007f1068 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1069u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007f1069 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007f106cu, 5u, 0xffcfc98be8ull, 0x0ull);
    {   /* 007f106c CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1071u);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x007f1071u);
    s3_instruction(c, 0x007f1071u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007f1071 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f1074u, 2u, 0xff33ull, 0x0ull);
    {   /* 007f1074 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1076u, 3u, 0x7c4689ull, 0x0ull);
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[0]));  /* 007f1076 MOV dword ptr [ESI + 0x7c],EAX */
    s3_instruction(c, 0x007f1079u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007f1079 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007f107cu, 6u, 0x84be89ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[7]));  /* 007f107c MOV dword ptr [ESI + 0x84],EDI */
    s3_instruction(c, 0x007f1082u, 6u, 0x8cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[7]));  /* 007f1082 MOV dword ptr [ESI + 0x8c],EDI */
    s3_instruction(c, 0x007f1088u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007f1088 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007f108bu, 6u, 0x908689ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[0]));  /* 007f108b MOV dword ptr [ESI + 0x90],EAX */
    s3_instruction(c, 0x007f1091u, 6u, 0x98be89ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[7]));  /* 007f1091 MOV dword ptr [ESI + 0x98],EDI */
    s3_instruction(c, 0x007f1097u, 6u, 0xa0be89ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[7]));  /* 007f1097 MOV dword ptr [ESI + 0xa0],EDI */
    s3_instruction(c, 0x007f109du, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007f109d LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f10a0u, 5u, 0xf8568ull, 0x0ull);
    {   /* 007f10a0 PUSH 0xf85 */
        uint32_t v_ = 0xf85u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f10a5u, 1u, 0x50ull, 0x0ull);
    {   /* 007f10a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f10a6u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007f10a6 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007f10aau, 6u, 0xb384f806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb384f8u));  /* 007f10aa MOV dword ptr [ESI],0xb384f8 */
    s3_instruction(c, 0x007f10b0u, 7u, 0xb384ac0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb384acu));  /* 007f10b0 MOV dword ptr [ESI + 0x4],0xb384ac */
    s3_instruction(c, 0x007f10b7u, 7u, 0xb384a80846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb384a8u));  /* 007f10b7 MOV dword ptr [ESI + 0x8],0xb384a8 */
    s3_instruction(c, 0x007f10beu, 5u, 0xfffad742e8ull, 0x0ull);
    {   /* 007f10be CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f10c3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f10c3u);
    s3_instruction(c, 0x007f10c3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f10c3 MOV ECX,EAX */
    s3_instruction(c, 0x007f10c5u, 5u, 0xffc151ace8ull, 0x0ull);
    {   /* 007f10c5 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f10cau);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007f10cau);
    s3_instruction(c, 0x007f10cau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007f10ca MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007f10ccu, 1u, 0x57ull, 0x0ull);
    {   /* 007f10cc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f10cdu, 2u, 0x16aull, 0x0ull);
    {   /* 007f10cd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f10cfu, 1u, 0x50ull, 0x0ull);
    {   /* 007f10cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f10d0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007f10d0 MOV ECX,ESI */
    s3_instruction(c, 0x007f10d2u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007f10d2 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007f10d6u, 5u, 0xffcfca14e8ull, 0x0ull);
    {   /* 007f10d6 CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x7f10dbu);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x007f10dbu);
    s3_instruction(c, 0x007f10dbu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007f10db LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f10deu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007f10de MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007f10e2u, 5u, 0xffc11577e8ull, 0x0ull);
    {   /* 007f10e2 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7f10e7u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007f10e7u);
    s3_instruction(c, 0x007f10e7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007f10e7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007f10eau, 1u, 0x5full, 0x0ull);
    {   /* 007f10ea POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007f10ebu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007f10eb MOV EAX,ESI */
    s3_instruction(c, 0x007f10edu, 1u, 0x5eull, 0x0ull);
    {   /* 007f10ed POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f10eeu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007f10ee MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007f10f5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007f10f5 LEAVE */
    s3_instruction(c, 0x007f10f6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007f10f6 RET 0x8 */
}
void fn_007f1525(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f1525u, 5u, 0xabebb8b8ull, 0x0ull);
    c->r[0] = 0xabebb8u;  /* 007f1525 MOV EAX,0xabebb8 */
    s3_instruction(c, 0x007f152au, 5u, 0x26f669e8ull, 0x0ull);
    {   /* 007f152a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f152fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007f152fu);
    s3_instruction(c, 0x007f152fu, 3u, 0x34ec83ull, 0x0ull);
    {   /* 007f152f SUB ESP,0x34 */
        uint32_t a_ = c->r[4], b_ = 0x34u;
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
    s3_instruction(c, 0x007f1532u, 1u, 0x56ull, 0x0ull);
    {   /* 007f1532 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1533u, 1u, 0x57ull, 0x0ull);
    {   /* 007f1533 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1534u, 2u, 0x146aull, 0x0ull);
    {   /* 007f1534 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1536u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007f1536 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007f1539u, 2u, 0x6aull, 0x0ull);
    {   /* 007f1539 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f153bu, 1u, 0x50ull, 0x0ull);
    {   /* 007f153b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f153cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f153c MOV ESI,ECX */
    s3_instruction(c, 0x007f153eu, 5u, 0x26fafde8ull, 0x0ull);
    {   /* 007f153e CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1543u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x007f1543u);
    s3_instruction(c, 0x007f1543u, 2u, 0x146aull, 0x0ull);
    {   /* 007f1543 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1545u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007f1545 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007f1548u, 2u, 0x6aull, 0x0ull);
    {   /* 007f1548 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f154au, 1u, 0x50ull, 0x0ull);
    {   /* 007f154a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f154bu, 5u, 0x26faf0e8ull, 0x0ull);
    {   /* 007f154b CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1550u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x007f1550u);
    s3_instruction(c, 0x007f1550u, 6u, 0xa08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa0u));  /* 007f1550 MOV ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x007f1556u, 3u, 0x44418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x44u));  /* 007f1556 MOV EAX,dword ptr [ECX + 0x44] */
    s3_instruction(c, 0x007f1559u, 3u, 0x18c483ull, 0x0ull);
    {   /* 007f1559 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x007f155cu, 2u, 0xc085ull, 0x0ull);
    {   /* 007f155c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f155eu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f1565; }  /* 007f155e JNE 0x7f1565 */
    s3_instruction(c, 0x007f1560u, 3u, 0xf04521ull, 0x0ull);
    {   /* 007f1560 AND dword ptr [EBP + -0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1563u, 2u, 0x10ebull, 0x0ull);
    goto L_007f1575;  /* 007f1563 JMP 0x7f1575 */
L_007f1565: ;
    s3_instruction(c, 0x007f1565u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 007f1565 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x007f1568u, 2u, 0x56aull, 0x0ull);
    {   /* 007f1568 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f156au, 1u, 0x5aull, 0x0ull);
    {   /* 007f156a POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x007f156bu, 2u, 0xc23bull, 0x0ull);
    {   /* 007f156b CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f156du, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007f156d MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007f1570u, 2u, 0x37eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007f1575; }  /* 007f1570 JLE 0x7f1575 */
    s3_instruction(c, 0x007f1572u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 007f1572 MOV dword ptr [EBP + -0x10],EDX */
L_007f1575: ;
    s3_instruction(c, 0x007f1575u, 2u, 0xc033ull, 0x0ull);
    {   /* 007f1575 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1577u, 3u, 0xffcf83ull, 0x0ull);
    {   /* 007f1577 OR EDI,0xffffffff */
        uint32_t r_ = (c->r[7] | 0xffffffffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f157au, 3u, 0xf04539ull, 0x0ull);
    {   /* 007f157a CMP dword ptr [EBP + -0x10],EAX */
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
    s3_instruction(c, 0x007f157du, 2u, 0x467eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007f15c5; }  /* 007f157d JLE 0x7f15c5 */
L_007f157f: ;
    s3_instruction(c, 0x007f157fu, 2u, 0xc085ull, 0x0ull);
    {   /* 007f157f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1581u, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f159c; }  /* 007f1581 JNE 0x7f159c */
    s3_instruction(c, 0x007f1583u, 3u, 0xc04521ull, 0x0ull);
    {   /* 007f1583 AND dword ptr [EBP + -0x40],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffc0u);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1586u, 4u, 0x1f07d83ull, 0x0ull);
    {   /* 007f1586 CMP dword ptr [EBP + -0x10],0x1 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007f158au, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f1591; }  /* 007f158a JNE 0x7f1591 */
    s3_instruction(c, 0x007f158cu, 3u, 0xd47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[7]));  /* 007f158c MOV dword ptr [EBP + -0x2c],EDI */
    s3_instruction(c, 0x007f158fu, 2u, 0x2eebull, 0x0ull);
    goto L_007f15bf;  /* 007f158f JMP 0x7f15bf */
L_007f1591: ;
    s3_instruction(c, 0x007f1591u, 3u, 0x44518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x44u));  /* 007f1591 MOV EDX,dword ptr [ECX + 0x44] */
    s3_instruction(c, 0x007f1594u, 3u, 0x4528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x4u));  /* 007f1594 MOV EDX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x007f1597u, 3u, 0xd45589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 007f1597 MOV dword ptr [EBP + -0x2c],EDX */
    s3_instruction(c, 0x007f159au, 2u, 0x23ebull, 0x0ull);
    goto L_007f15bf;  /* 007f159a JMP 0x7f15bf */
L_007f159c: ;
    s3_instruction(c, 0x007f159cu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 007f159c MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f159fu, 1u, 0x4aull, 0x0ull);
    {   /* 007f159f DEC EDX */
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
    s3_instruction(c, 0x007f15a0u, 2u, 0xc23bull, 0x0ull);
    {   /* 007f15a0 CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f15a2u, 3u, 0x44518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x44u));  /* 007f15a2 MOV EDX,dword ptr [ECX + 0x44] */
    s3_instruction(c, 0x007f15a5u, 3u, 0x82148bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + c->r[0] * 4u));  /* 007f15a5 MOV EDX,dword ptr [EDX + EAX*0x4] */
    s3_instruction(c, 0x007f15a8u, 4u, 0xc0855489ull, 0x0ull);
    wr32((c->r[5] + c->r[0] * 4u + 0xffffffc0u), (uint32_t)(c->r[2]));  /* 007f15a8 MOV dword ptr [EBP + EAX*0x4 + -0x40],EDX */
    s3_instruction(c, 0x007f15acu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f15b4; }  /* 007f15ac JNE 0x7f15b4 */
    s3_instruction(c, 0x007f15aeu, 4u, 0xd4857c89ull, 0x0ull);
    wr32((c->r[5] + c->r[0] * 4u + 0xffffffd4u), (uint32_t)(c->r[7]));  /* 007f15ae MOV dword ptr [EBP + EAX*0x4 + -0x2c],EDI */
    s3_instruction(c, 0x007f15b2u, 2u, 0xbebull, 0x0ull);
    goto L_007f15bf;  /* 007f15b2 JMP 0x7f15bf */
L_007f15b4: ;
    s3_instruction(c, 0x007f15b4u, 3u, 0x44518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x44u));  /* 007f15b4 MOV EDX,dword ptr [ECX + 0x44] */
    s3_instruction(c, 0x007f15b7u, 4u, 0x482548bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + c->r[0] * 4u + 0x4u));  /* 007f15b7 MOV EDX,dword ptr [EDX + EAX*0x4 + 0x4] */
    s3_instruction(c, 0x007f15bbu, 4u, 0xd4855489ull, 0x0ull);
    wr32((c->r[5] + c->r[0] * 4u + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 007f15bb MOV dword ptr [EBP + EAX*0x4 + -0x2c],EDX */
L_007f15bf: ;
    s3_instruction(c, 0x007f15bfu, 1u, 0x40ull, 0x0ull);
    {   /* 007f15bf INC EAX */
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
    s3_instruction(c, 0x007f15c0u, 3u, 0xf0453bull, 0x0ull);
    {   /* 007f15c0 CMP EAX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f15c3u, 2u, 0xba7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_007f157f; }  /* 007f15c3 JL 0x7f157f */
L_007f15c5: ;
    s3_instruction(c, 0x007f15c5u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007f15c5 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f15c8u, 1u, 0x50ull, 0x0ull);
    {   /* 007f15c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f15c9u, 5u, 0xfff00ab6e8ull, 0x0ull);
    {   /* 007f15c9 CALL 0x6f2084 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f15ceu);
        CALL_FN(006f2084);
    }
    s3_verify_return(c, 0x007f15ceu);
    s3_instruction(c, 0x007f15ceu, 3u, 0xd475ffull, 0x0ull);
    {   /* 007f15ce PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f15d1u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007f15d1 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f15d5u, 3u, 0xc075ffull, 0x0ull);
    {   /* 007f15d5 PUSH dword ptr [EBP + -0x40] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f15d8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007f15d8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f15dbu, 1u, 0x51ull, 0x0ull);
    {   /* 007f15db PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f15dcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f15dc MOV ECX,EAX */
    s3_instruction(c, 0x007f15deu, 5u, 0xffc82d9fe8ull, 0x0ull);
    {   /* 007f15de CALL 0x474382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f15e3u);
        recomp_call(c, 0x474382u);
    }
    s3_verify_return(c, 0x007f15e3u);
    s3_instruction(c, 0x007f15e3u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007f15e3 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f15e6u, 1u, 0x50ull, 0x0ull);
    {   /* 007f15e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f15e7u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f15e7 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f15ebu, 5u, 0xffc26bd9e8ull, 0x0ull);
    {   /* 007f15eb CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f15f0u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007f15f0u);
    s3_instruction(c, 0x007f15f0u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007f15f0 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f15f4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007f15f4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f15f7u, 5u, 0xffc14ce3e8ull, 0x0ull);
    {   /* 007f15f7 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7f15fcu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007f15fcu);
    s3_instruction(c, 0x007f15fcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007f15fc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f15ffu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007f15ff MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007f1602u, 5u, 0xffc14cd8e8ull, 0x0ull);
    {   /* 007f1602 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1607u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007f1607u);
    s3_instruction(c, 0x007f1607u, 6u, 0xa08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa0u));  /* 007f1607 MOV ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x007f160du, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007f160d LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f1610u, 1u, 0x50ull, 0x0ull);
    {   /* 007f1610 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1611u, 5u, 0xfff00a6ee8ull, 0x0ull);
    {   /* 007f1611 CALL 0x6f2084 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1616u);
        CALL_FN(006f2084);
    }
    s3_verify_return(c, 0x007f1616u);
    s3_instruction(c, 0x007f1616u, 3u, 0xd875ffull, 0x0ull);
    {   /* 007f1616 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1619u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007f1619 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f161cu, 3u, 0xc475ffull, 0x0ull);
    {   /* 007f161c PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f161fu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 007f161f MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007f1626u, 1u, 0x51ull, 0x0ull);
    {   /* 007f1626 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1627u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f1627 MOV ECX,EAX */
    s3_instruction(c, 0x007f1629u, 5u, 0xffc82d54e8ull, 0x0ull);
    {   /* 007f1629 CALL 0x474382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f162eu);
        recomp_call(c, 0x474382u);
    }
    s3_verify_return(c, 0x007f162eu);
    s3_instruction(c, 0x007f162eu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 007f162e MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007f1631u, 1u, 0x50ull, 0x0ull);
    {   /* 007f1631 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1632u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007f1632 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007f1636u, 5u, 0xffc26b8ee8ull, 0x0ull);
    {   /* 007f1636 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f163bu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007f163bu);
    s3_instruction(c, 0x007f163bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007f163b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f163eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007f163e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007f1642u, 5u, 0xffc14c98e8ull, 0x0ull);
    {   /* 007f1642 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1647u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007f1647u);
    s3_instruction(c, 0x007f1647u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007f1647 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f164au, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007f164a MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007f164du, 5u, 0xffc14c8de8ull, 0x0ull);
    {   /* 007f164d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1652u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007f1652u);
    s3_instruction(c, 0x007f1652u, 6u, 0xa08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa0u));  /* 007f1652 MOV ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x007f1658u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 007f1658 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007f165bu, 1u, 0x50ull, 0x0ull);
    {   /* 007f165b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f165cu, 5u, 0xfff00a23e8ull, 0x0ull);
    {   /* 007f165c CALL 0x6f2084 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1661u);
        CALL_FN(006f2084);
    }
    s3_verify_return(c, 0x007f1661u);
    s3_instruction(c, 0x007f1661u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 007f1661 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1664u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007f1664 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f1667u, 3u, 0xc875ffull, 0x0ull);
    {   /* 007f1667 PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f166au, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 007f166a MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007f1671u, 1u, 0x51ull, 0x0ull);
    {   /* 007f1671 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1672u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f1672 MOV ECX,EAX */
    s3_instruction(c, 0x007f1674u, 5u, 0xffc82d09e8ull, 0x0ull);
    {   /* 007f1674 CALL 0x474382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1679u);
        recomp_call(c, 0x474382u);
    }
    s3_verify_return(c, 0x007f1679u);
    s3_instruction(c, 0x007f1679u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 007f1679 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007f167cu, 1u, 0x50ull, 0x0ull);
    {   /* 007f167c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f167du, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007f167d MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007f1681u, 5u, 0xffc26b43e8ull, 0x0ull);
    {   /* 007f1681 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1686u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007f1686u);
    s3_instruction(c, 0x007f1686u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007f1686 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f1689u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007f1689 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007f168du, 5u, 0xffc14c4de8ull, 0x0ull);
    {   /* 007f168d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1692u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007f1692u);
    s3_instruction(c, 0x007f1692u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 007f1692 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007f1695u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007f1695 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007f1698u, 5u, 0xffc14c42e8ull, 0x0ull);
    {   /* 007f1698 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7f169du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007f169du);
    s3_instruction(c, 0x007f169du, 6u, 0xa08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa0u));  /* 007f169d MOV ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x007f16a3u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007f16a3 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007f16a6u, 1u, 0x50ull, 0x0ull);
    {   /* 007f16a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f16a7u, 5u, 0xfff009d8e8ull, 0x0ull);
    {   /* 007f16a7 CALL 0x6f2084 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f16acu);
        CALL_FN(006f2084);
    }
    s3_verify_return(c, 0x007f16acu);
    s3_instruction(c, 0x007f16acu, 3u, 0xe075ffull, 0x0ull);
    {   /* 007f16ac PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f16afu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 007f16af LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007f16b2u, 3u, 0xcc75ffull, 0x0ull);
    {   /* 007f16b2 PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f16b5u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 007f16b5 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007f16bcu, 1u, 0x51ull, 0x0ull);
    {   /* 007f16bc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f16bdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f16bd MOV ECX,EAX */
    s3_instruction(c, 0x007f16bfu, 5u, 0xffc82cbee8ull, 0x0ull);
    {   /* 007f16bf CALL 0x474382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f16c4u);
        recomp_call(c, 0x474382u);
    }
    s3_verify_return(c, 0x007f16c4u);
    s3_instruction(c, 0x007f16c4u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 007f16c4 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x007f16c7u, 1u, 0x50ull, 0x0ull);
    {   /* 007f16c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f16c8u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007f16c8 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007f16ccu, 5u, 0xffc26af8e8ull, 0x0ull);
    {   /* 007f16cc CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f16d1u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007f16d1u);
    s3_instruction(c, 0x007f16d1u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 007f16d1 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007f16d4u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007f16d4 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007f16d8u, 5u, 0xffc14c02e8ull, 0x0ull);
    {   /* 007f16d8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7f16ddu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007f16ddu);
    s3_instruction(c, 0x007f16ddu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007f16dd LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007f16e0u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007f16e0 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007f16e3u, 5u, 0xffc14bf7e8ull, 0x0ull);
    {   /* 007f16e3 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7f16e8u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007f16e8u);
    s3_instruction(c, 0x007f16e8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007f16e8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007f16ebu, 1u, 0x5full, 0x0ull);
    {   /* 007f16eb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007f16ecu, 1u, 0x5eull, 0x0ull);
    {   /* 007f16ec POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f16edu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007f16ed MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007f16f4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007f16f4 LEAVE */
    s3_instruction(c, 0x007f16f5u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 007f16f5 RET 0x10 */
}
void fn_007f16f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f16f8u, 6u, 0x98818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x98u));  /* 007f16f8 MOV EAX,dword ptr [ECX + 0x98] */
    s3_instruction(c, 0x007f16feu, 2u, 0xc085ull, 0x0ull);
    {   /* 007f16fe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1700u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f1706; }  /* 007f1700 JE 0x7f1706 */
    s3_instruction(c, 0x007f1702u, 3u, 0x48408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x48u));  /* 007f1702 MOV EAX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x007f1705u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f1705 RET */
L_007f1706: ;
    s3_instruction(c, 0x007f1706u, 2u, 0xc033ull, 0x0ull);
    {   /* 007f1706 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1708u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f1708 RET */
}
void fn_007f26e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f26e1u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f26e1 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f26e3u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f26e3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f26e5u, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f26e8; }  /* 007f26e5 JNE 0x7f26e8 */
    s3_instruction(c, 0x007f26e7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f26e7 RET */
L_007f26e8: ;
    s3_instruction(c, 0x007f26e8u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 007f26e8 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x007f26ebu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f26eb RET */
}
void fn_007f28da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f28dau, 1u, 0x53ull, 0x0ull);
    {   /* 007f28da PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f28dbu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 007f28db MOV EBX,ECX */
    s3_instruction(c, 0x007f28ddu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 007f28dd MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x007f28dfu, 2u, 0xc085ull, 0x0ull);
    {   /* 007f28df TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f28e1u, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f2915; }  /* 007f28e1 JE 0x7f2915 */
    s3_instruction(c, 0x007f28e3u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 007f28e3 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x007f28e6u, 1u, 0x56ull, 0x0ull);
    {   /* 007f28e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f28e7u, 3u, 0x490c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[1] * 2u);  /* 007f28e7 LEA ECX,dword ptr [ECX + ECX*0x2] */
    s3_instruction(c, 0x007f28eau, 1u, 0x57ull, 0x0ull);
    {   /* 007f28ea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f28ebu, 3u, 0xc83c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[1] * 8u);  /* 007f28eb LEA EDI,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x007f28eeu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007f28ee MOV ESI,EAX */
L_007f28f0: ;
    s3_instruction(c, 0x007f28f0u, 2u, 0xf73bull, 0x0ull);
    {   /* 007f28f0 CMP ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f28f2u, 2u, 0xc73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007f2900; }  /* 007f28f2 JAE 0x7f2900 */
    s3_instruction(c, 0x007f28f4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007f28f4 MOV ECX,ESI */
    s3_instruction(c, 0x007f28f6u, 5u, 0xffff1b0ee8ull, 0x0ull);
    {   /* 007f28f6 CALL 0x7e4409 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f28fbu);
        CALL_FN(007e4409);
    }
    s3_verify_return(c, 0x007f28fbu);
    s3_instruction(c, 0x007f28fbu, 3u, 0x18c683ull, 0x0ull);
    {   /* 007f28fb ADD ESI,0x18 */
        uint32_t a_ = c->r[6], b_ = 0x18u;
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
    s3_instruction(c, 0x007f28feu, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007f28f0;  /* 007f28fe JMP 0x7f28f0 */
L_007f2900: ;
    s3_instruction(c, 0x007f2900u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 007f2900 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x007f2902u, 3u, 0x4e883ull, 0x0ull);
    {   /* 007f2902 SUB EAX,0x4 */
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
    s3_instruction(c, 0x007f2905u, 1u, 0x50ull, 0x0ull);
    {   /* 007f2905 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f2906u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007f2906 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007f290bu, 5u, 0xffc108dde8ull, 0x0ull);
    {   /* 007f290b CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7f2910u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007f2910u);
    s3_instruction(c, 0x007f2910u, 3u, 0x2383ull, 0x0ull);
    {   /* 007f2910 AND dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f2913u, 1u, 0x5full, 0x0ull);
    {   /* 007f2913 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007f2914u, 1u, 0x5eull, 0x0ull);
    {   /* 007f2914 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_007f2915: ;
    s3_instruction(c, 0x007f2915u, 1u, 0x5bull, 0x0ull);
    {   /* 007f2915 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007f2916u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f2916 RET */
}
void fn_007f299c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f299cu, 1u, 0x53ull, 0x0ull);
    {   /* 007f299c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f299du, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 007f299d MOV EBX,ECX */
    s3_instruction(c, 0x007f299fu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 007f299f MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x007f29a1u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f29a1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f29a3u, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f29d7; }  /* 007f29a3 JE 0x7f29d7 */
    s3_instruction(c, 0x007f29a5u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 007f29a5 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x007f29a8u, 1u, 0x56ull, 0x0ull);
    {   /* 007f29a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f29a9u, 3u, 0x490c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[1] * 2u);  /* 007f29a9 LEA ECX,dword ptr [ECX + ECX*0x2] */
    s3_instruction(c, 0x007f29acu, 1u, 0x57ull, 0x0ull);
    {   /* 007f29ac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f29adu, 3u, 0xc83c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[1] * 8u);  /* 007f29ad LEA EDI,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x007f29b0u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007f29b0 MOV ESI,EAX */
L_007f29b2: ;
    s3_instruction(c, 0x007f29b2u, 2u, 0xf73bull, 0x0ull);
    {   /* 007f29b2 CMP ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f29b4u, 2u, 0xc73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007f29c2; }  /* 007f29b4 JAE 0x7f29c2 */
    s3_instruction(c, 0x007f29b6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007f29b6 MOV ECX,ESI */
    s3_instruction(c, 0x007f29b8u, 5u, 0xffff1a7fe8ull, 0x0ull);
    {   /* 007f29b8 CALL 0x7e443c */
        c->r[4] -= 4; wr32(c->r[4], 0x7f29bdu);
        CALL_FN(007e443c);
    }
    s3_verify_return(c, 0x007f29bdu);
    s3_instruction(c, 0x007f29bdu, 3u, 0x18c683ull, 0x0ull);
    {   /* 007f29bd ADD ESI,0x18 */
        uint32_t a_ = c->r[6], b_ = 0x18u;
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
    s3_instruction(c, 0x007f29c0u, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007f29b2;  /* 007f29c0 JMP 0x7f29b2 */
L_007f29c2: ;
    s3_instruction(c, 0x007f29c2u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 007f29c2 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x007f29c4u, 3u, 0x4e883ull, 0x0ull);
    {   /* 007f29c4 SUB EAX,0x4 */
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
    s3_instruction(c, 0x007f29c7u, 1u, 0x50ull, 0x0ull);
    {   /* 007f29c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f29c8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007f29c8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007f29cdu, 5u, 0xffc1081be8ull, 0x0ull);
    {   /* 007f29cd CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7f29d2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007f29d2u);
    s3_instruction(c, 0x007f29d2u, 3u, 0x2383ull, 0x0ull);
    {   /* 007f29d2 AND dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f29d5u, 1u, 0x5full, 0x0ull);
    {   /* 007f29d5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007f29d6u, 1u, 0x5eull, 0x0ull);
    {   /* 007f29d6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_007f29d7: ;
    s3_instruction(c, 0x007f29d7u, 1u, 0x5bull, 0x0ull);
    {   /* 007f29d7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007f29d8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f29d8 RET */
}
void fn_007f5abb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f5abbu, 5u, 0xabef71b8ull, 0x0ull);
    c->r[0] = 0xabef71u;  /* 007f5abb MOV EAX,0xabef71 */
    s3_instruction(c, 0x007f5ac0u, 5u, 0x26b0d3e8ull, 0x0ull);
    {   /* 007f5ac0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5ac5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007f5ac5u);
    s3_instruction(c, 0x007f5ac5u, 1u, 0x51ull, 0x0ull);
    {   /* 007f5ac5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5ac6u, 1u, 0x56ull, 0x0ull);
    {   /* 007f5ac6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5ac7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f5ac7 MOV ESI,ECX */
    s3_instruction(c, 0x007f5ac9u, 1u, 0x57ull, 0x0ull);
    {   /* 007f5ac9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5acau, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007f5aca MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007f5acdu, 5u, 0xffcf82e1e8ull, 0x0ull);
    {   /* 007f5acd CALL 0x4eddb3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5ad2u);
        recomp_call(c, 0x4eddb3u);
    }
    s3_verify_return(c, 0x007f5ad2u);
    s3_instruction(c, 0x007f5ad2u, 2u, 0xff33ull, 0x0ull);
    {   /* 007f5ad2 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f5ad4u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007f5ad4 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007f5ad7u, 6u, 0x84be89ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[7]));  /* 007f5ad7 MOV dword ptr [ESI + 0x84],EDI */
    s3_instruction(c, 0x007f5addu, 6u, 0x8cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[7]));  /* 007f5add MOV dword ptr [ESI + 0x8c],EDI */
    s3_instruction(c, 0x007f5ae3u, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 007f5ae3 LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x007f5ae9u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007f5ae9 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007f5aedu, 6u, 0x94be89ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[7]));  /* 007f5aed MOV dword ptr [ESI + 0x94],EDI */
    s3_instruction(c, 0x007f5af3u, 5u, 0xeeebde8ull, 0x0ull);
    {   /* 007f5af3 CALL 0x8e49b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5af8u);
        recomp_call(c, 0x8e49b5u);
    }
    s3_verify_return(c, 0x007f5af8u);
    s3_instruction(c, 0x007f5af8u, 6u, 0x5acbe89ull, 0x0ull);
    wr32((c->r[6] + 0x5acu), (uint32_t)(c->r[7]));  /* 007f5af8 MOV dword ptr [ESI + 0x5ac],EDI */
    s3_instruction(c, 0x007f5afeu, 6u, 0x5c0be89ull, 0x0ull);
    wr32((c->r[6] + 0x5c0u), (uint32_t)(c->r[7]));  /* 007f5afe MOV dword ptr [ESI + 0x5c0],EDI */
    s3_instruction(c, 0x007f5b04u, 6u, 0x5c8be89ull, 0x0ull);
    wr32((c->r[6] + 0x5c8u), (uint32_t)(c->r[7]));  /* 007f5b04 MOV dword ptr [ESI + 0x5c8],EDI */
    s3_instruction(c, 0x007f5b0au, 6u, 0x5d0be89ull, 0x0ull);
    wr32((c->r[6] + 0x5d0u), (uint32_t)(c->r[7]));  /* 007f5b0a MOV dword ptr [ESI + 0x5d0],EDI */
    s3_instruction(c, 0x007f5b10u, 6u, 0x5d4be89ull, 0x0ull);
    wr32((c->r[6] + 0x5d4u), (uint32_t)(c->r[7]));  /* 007f5b10 MOV dword ptr [ESI + 0x5d4],EDI */
    s3_instruction(c, 0x007f5b16u, 5u, 0x41456968ull, 0x0ull);
    {   /* 007f5b16 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5b1bu, 5u, 0x46341468ull, 0x0ull);
    {   /* 007f5b1b PUSH 0x463414 */
        uint32_t v_ = 0x463414u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5b20u, 2u, 0x36aull, 0x0ull);
    {   /* 007f5b20 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5b22u, 2u, 0x46aull, 0x0ull);
    {   /* 007f5b22 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5b24u, 6u, 0x5d8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5d8u);  /* 007f5b24 LEA EAX,dword ptr [ESI + 0x5d8] */
    s3_instruction(c, 0x007f5b2au, 1u, 0x50ull, 0x0ull);
    {   /* 007f5b2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5b2bu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007f5b2b MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007f5b2fu, 5u, 0x26bf0ae8ull, 0x0ull);
    {   /* 007f5b2f CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5b34u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x007f5b34u);
    s3_instruction(c, 0x007f5b34u, 1u, 0x57ull, 0x0ull);
    {   /* 007f5b34 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5b35u, 2u, 0x16aull, 0x0ull);
    {   /* 007f5b35 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5b37u, 5u, 0xb3875c68ull, 0x0ull);
    {   /* 007f5b37 PUSH 0xb3875c */
        uint32_t v_ = 0xb3875cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5b3cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007f5b3c MOV ECX,ESI */
    s3_instruction(c, 0x007f5b3eu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007f5b3e MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007f5b42u, 6u, 0xb3872006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb38720u));  /* 007f5b42 MOV dword ptr [ESI],0xb38720 */
    s3_instruction(c, 0x007f5b48u, 7u, 0xb386d40446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb386d4u));  /* 007f5b48 MOV dword ptr [ESI + 0x4],0xb386d4 */
    s3_instruction(c, 0x007f5b4fu, 7u, 0xb386d00846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb386d0u));  /* 007f5b4f MOV dword ptr [ESI + 0x8],0xb386d0 */
    s3_instruction(c, 0x007f5b56u, 5u, 0xffcf7f94e8ull, 0x0ull);
    {   /* 007f5b56 CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x7f5b5bu);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x007f5b5bu);
    s3_instruction(c, 0x007f5b5bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007f5b5b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007f5b5eu, 1u, 0x5full, 0x0ull);
    {   /* 007f5b5e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007f5b5fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007f5b5f MOV EAX,ESI */
    s3_instruction(c, 0x007f5b61u, 1u, 0x5eull, 0x0ull);
    {   /* 007f5b61 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f5b62u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007f5b62 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007f5b69u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007f5b69 LEAVE */
    s3_instruction(c, 0x007f5b6au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f5b6a RET */
}
void fn_007f651c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f651cu, 5u, 0xabf10cb8ull, 0x0ull);
    c->r[0] = 0xabf10cu;  /* 007f651c MOV EAX,0xabf10c */
    s3_instruction(c, 0x007f6521u, 5u, 0x26a672e8ull, 0x0ull);
    {   /* 007f6521 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6526u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007f6526u);
    s3_instruction(c, 0x007f6526u, 3u, 0x3cec83ull, 0x0ull);
    {   /* 007f6526 SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    s3_instruction(c, 0x007f6529u, 4u, 0xff087d83ull, 0x0ull);
    {   /* 007f6529 CMP dword ptr [EBP + 0x8],-0x1 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x007f652du, 1u, 0x53ull, 0x0ull);
    {   /* 007f652d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f652eu, 1u, 0x56ull, 0x0ull);
    {   /* 007f652e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f652fu, 1u, 0x57ull, 0x0ull);
    {   /* 007f652f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6530u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 007f6530 MOV EBX,ECX */
    s3_instruction(c, 0x007f6532u, 2u, 0x5e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f6592; }  /* 007f6532 JNE 0x7f6592 */
    s3_instruction(c, 0x007f6534u, 2u, 0xf633ull, 0x0ull);
    {   /* 007f6534 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f6536u, 1u, 0x56ull, 0x0ull);
    {   /* 007f6536 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6537u, 1u, 0x56ull, 0x0ull);
    {   /* 007f6537 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6538u, 1u, 0x56ull, 0x0ull);
    {   /* 007f6538 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6539u, 1u, 0x56ull, 0x0ull);
    {   /* 007f6539 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f653au, 1u, 0x51ull, 0x0ull);
    {   /* 007f653a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f653bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007f653b MOV ECX,ESP */
    s3_instruction(c, 0x007f653du, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007f653d MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007f6540u, 2u, 0xff6aull, 0x0ull);
    {   /* 007f6540 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6542u, 5u, 0xb388cc68ull, 0x0ull);
    {   /* 007f6542 PUSH 0xb388cc */
        uint32_t v_ = 0xb388ccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6547u, 5u, 0xffc32867e8ull, 0x0ull);
    {   /* 007f6547 CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f654cu);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x007f654cu);
    s3_instruction(c, 0x007f654cu, 5u, 0x19c48ce8ull, 0x0ull);
    {   /* 007f654c CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6551u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x007f6551u);
    s3_instruction(c, 0x007f6551u, 3u, 0x14c483ull, 0x0ull);
    {   /* 007f6551 ADD ESP,0x14 */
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
    s3_instruction(c, 0x007f6554u, 1u, 0x56ull, 0x0ull);
    {   /* 007f6554 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6555u, 6u, 0x5d48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x5d4u);  /* 007f6555 LEA ECX,dword ptr [EBX + 0x5d4] */
    s3_instruction(c, 0x007f655bu, 5u, 0xffc321b2e8ull, 0x0ull);
    {   /* 007f655b CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6560u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x007f6560u);
    s3_instruction(c, 0x007f6560u, 6u, 0x5b0b389ull, 0x0ull);
    wr32((c->r[3] + 0x5b0u), (uint32_t)(c->r[6]));  /* 007f6560 MOV dword ptr [EBX + 0x5b0],ESI */
    s3_instruction(c, 0x007f6566u, 6u, 0x5acb389ull, 0x0ull);
    wr32((c->r[3] + 0x5acu), (uint32_t)(c->r[6]));  /* 007f6566 MOV dword ptr [EBX + 0x5ac],ESI */
    s3_instruction(c, 0x007f656cu, 6u, 0x5c0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5c0u));  /* 007f656c MOV EAX,dword ptr [EBX + 0x5c0] */
    s3_instruction(c, 0x007f6572u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 007f6572 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007f6575u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007f6575 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007f6577u, 2u, 0x16aull, 0x0ull);
    {   /* 007f6577 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6579u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 007f6579 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7f657cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f657cu);
    s3_instruction(c, 0x007f657cu, 6u, 0x5c89b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0x5c8u));  /* 007f657c MOV EBX,dword ptr [EBX + 0x5c8] */
    s3_instruction(c, 0x007f6582u, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 007f6582 MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x007f6585u, 3u, 0x44b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x4u);  /* 007f6585 LEA ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x007f6588u, 2u, 0x16aull, 0x0ull);
    {   /* 007f6588 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f658au, 3u, 0x1c50ffull, 0x0ull);
    {   /* 007f658a CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7f658du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f658du);
    s3_instruction(c, 0x007f658du, 5u, 0x1bae9ull, 0x0ull);
    goto L_007f674c;  /* 007f658d JMP 0x7f674c */
L_007f6592: ;
    s3_instruction(c, 0x007f6592u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007f6592 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007f6595u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6595 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6596u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007f6596 MOV ECX,EBX */
    s3_instruction(c, 0x007f6598u, 5u, 0xffc30067e8ull, 0x0ull);
    {   /* 007f6598 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f659du);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x007f659du);
    s3_instruction(c, 0x007f659du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007f659d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007f659fu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007f659f MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007f65a2u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007f65a2 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007f65a5u, 2u, 0xf633ull, 0x0ull);
    {   /* 007f65a5 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f65a7u, 1u, 0x50ull, 0x0ull);
    {   /* 007f65a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f65a8u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007f65a8 MOV ECX,EBX */
    s3_instruction(c, 0x007f65aau, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 007f65aa MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x007f65adu, 5u, 0xffc30052e8ull, 0x0ull);
    {   /* 007f65ad CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f65b2u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x007f65b2u);
    s3_instruction(c, 0x007f65b2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007f65b2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007f65b4u, 1u, 0x56ull, 0x0ull);
    {   /* 007f65b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f65b5u, 5u, 0xff68ull, 0x0ull);
    {   /* 007f65b5 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f65bau, 2u, 0x16aull, 0x0ull);
    {   /* 007f65ba PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f65bcu, 1u, 0x51ull, 0x0ull);
    {   /* 007f65bc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f65bdu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007f65bd MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007f65c0u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007f65c0 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f65c3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007f65c3 MOV ECX,ESP */
    s3_instruction(c, 0x007f65c5u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 007f65c5 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x007f65c8u, 1u, 0x50ull, 0x0ull);
    {   /* 007f65c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f65c9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f65c9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f65cdu, 5u, 0xffd9ffcce8ull, 0x0ull);
    {   /* 007f65cd CALL 0x59659e */
        c->r[4] -= 4; wr32(c->r[4], 0x7f65d2u);
        CALL_FN(0059659e);
    }
    s3_verify_return(c, 0x007f65d2u);
    s3_instruction(c, 0x007f65d2u, 2u, 0x3c6aull, 0x0ull);
    {   /* 007f65d2 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f65d4u, 2u, 0x26aull, 0x0ull);
    {   /* 007f65d4 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f65d6u, 1u, 0x51ull, 0x0ull);
    {   /* 007f65d6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f65d7u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007f65d7 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f65dau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007f65da MOV ECX,ESP */
    s3_instruction(c, 0x007f65dcu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 007f65dc MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x007f65dfu, 1u, 0x50ull, 0x0ull);
    {   /* 007f65df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f65e0u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007f65e0 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007f65e4u, 5u, 0xffd9ff89e8ull, 0x0ull);
    {   /* 007f65e4 CALL 0x596572 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f65e9u);
        recomp_call(c, 0x596572u);
    }
    s3_verify_return(c, 0x007f65e9u);
    s3_instruction(c, 0x007f65e9u, 1u, 0x56ull, 0x0ull);
    {   /* 007f65e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f65eau, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007f65ea LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007f65edu, 5u, 0xb3888468ull, 0x0ull);
    {   /* 007f65ed PUSH 0xb38884 */
        uint32_t v_ = 0xb38884u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f65f2u, 1u, 0x50ull, 0x0ull);
    {   /* 007f65f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f65f3u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f65f3 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f65f7u, 5u, 0xffc48273e8ull, 0x0ull);
    {   /* 007f65f7 CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x7f65fcu);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x007f65fcu);
    s3_instruction(c, 0x007f65fcu, 3u, 0x28c483ull, 0x0ull);
    {   /* 007f65fc ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x007f65ffu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007f65ff MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007f6601u, 6u, 0x5d4bb8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x5d4u));  /* 007f6601 MOV EDI,dword ptr [EBX + 0x5d4] */
    s3_instruction(c, 0x007f6607u, 2u, 0xf83bull, 0x0ull);
    {   /* 007f6607 CMP EDI,EAX */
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
    s3_instruction(c, 0x007f6609u, 6u, 0x5d4b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x5d4u);  /* 007f6609 LEA ESI,dword ptr [EBX + 0x5d4] */
    s3_instruction(c, 0x007f660fu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007f660f MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007f6613u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f6628; }  /* 007f6613 JE 0x7f6628 */
    s3_instruction(c, 0x007f6615u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007f6615 MOV ECX,ESI */
    s3_instruction(c, 0x007f6617u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 007f6617 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x007f6619u, 5u, 0xffc3c71ae8ull, 0x0ull);
    {   /* 007f6619 CALL 0x432d38 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f661eu);
        recomp_call(c, 0x432d38u);
    }
    s3_verify_return(c, 0x007f661eu);
    s3_instruction(c, 0x007f661eu, 2u, 0xff85ull, 0x0ull);
    {   /* 007f661e TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f6620u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f6628; }  /* 007f6620 JE 0x7f6628 */
    s3_instruction(c, 0x007f6622u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007f6622 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007f6624u, 1u, 0x57ull, 0x0ull);
    {   /* 007f6624 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6625u, 3u, 0x850ffull, 0x0ull);
    {   /* 007f6625 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f6628u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f6628u);
L_007f6628: ;
    s3_instruction(c, 0x007f6628u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007f6628 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007f662bu, 2u, 0xc085ull, 0x0ull);
    {   /* 007f662b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f662du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f662d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f6631u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f6639; }  /* 007f6631 JE 0x7f6639 */
    s3_instruction(c, 0x007f6633u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007f6633 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007f6635u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6635 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6636u, 3u, 0x851ffull, 0x0ull);
    {   /* 007f6636 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f6639u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f6639u);
L_007f6639: ;
    s3_instruction(c, 0x007f6639u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 007f6639 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007f663cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007f663c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f6640u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f6640 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f6642u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f664a; }  /* 007f6642 JE 0x7f664a */
    s3_instruction(c, 0x007f6644u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007f6644 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007f6646u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6646 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6647u, 3u, 0x851ffull, 0x0ull);
    {   /* 007f6647 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f664au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f664au);
L_007f664a: ;
    s3_instruction(c, 0x007f664au, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 007f664a MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007f664du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007f664d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f6651u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f6651 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f6653u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f665b; }  /* 007f6653 JE 0x7f665b */
    s3_instruction(c, 0x007f6655u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007f6655 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007f6657u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6657 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6658u, 3u, 0x851ffull, 0x0ull);
    {   /* 007f6658 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f665bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f665bu);
L_007f665b: ;
    s3_instruction(c, 0x007f665bu, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 007f665b MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x007f6661u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 007f6661 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007f6664u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6664 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6665u, 2u, 0xd7ffull, 0x0ull);
    {   /* 007f6665 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x7f6667u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f6667u);
    s3_instruction(c, 0x007f6667u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 007f6667 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007f666au, 5u, 0xbf630068ull, 0x0ull);
    {   /* 007f666a PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f666fu, 1u, 0x50ull, 0x0ull);
    {   /* 007f666f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6670u, 5u, 0xffc0c517e8ull, 0x0ull);
    {   /* 007f6670 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6675u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007f6675u);
    s3_instruction(c, 0x007f6675u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f6675 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f6677u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6677 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6678u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6678 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6679u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f6681; }  /* 007f6679 JGE 0x7f6681 */
    s3_instruction(c, 0x007f667bu, 1u, 0x50ull, 0x0ull);
    {   /* 007f667b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f667cu, 5u, 0x269763e8ull, 0x0ull);
    {   /* 007f667c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6681u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f6681u);
L_007f6681: ;
    s3_instruction(c, 0x007f6681u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007f6681 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007f6684u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6684 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6685u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 007f6685 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007f668cu, 2u, 0xd7ffull, 0x0ull);
    {   /* 007f668c CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x7f668eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f668eu);
    s3_instruction(c, 0x007f668eu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007f668e LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007f6691u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 007f6691 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6696u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6696 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6697u, 5u, 0xffc0c4f0e8ull, 0x0ull);
    {   /* 007f6697 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7f669cu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007f669cu);
    s3_instruction(c, 0x007f669cu, 2u, 0xc085ull, 0x0ull);
    {   /* 007f669c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f669eu, 1u, 0x59ull, 0x0ull);
    {   /* 007f669e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f669fu, 1u, 0x59ull, 0x0ull);
    {   /* 007f669f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f66a0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f66a8; }  /* 007f66a0 JGE 0x7f66a8 */
    s3_instruction(c, 0x007f66a2u, 1u, 0x50ull, 0x0ull);
    {   /* 007f66a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f66a3u, 5u, 0x26973ce8ull, 0x0ull);
    {   /* 007f66a3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f66a8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f66a8u);
L_007f66a8: ;
    s3_instruction(c, 0x007f66a8u, 3u, 0x3e83ull, 0x0ull);
    {   /* 007f66a8 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x007f66abu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007f66ab MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007f66afu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f66bb; }  /* 007f66af JNE 0x7f66bb */
    s3_instruction(c, 0x007f66b1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007f66b1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f66b6u, 5u, 0x269729e8ull, 0x0ull);
    {   /* 007f66b6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f66bbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f66bbu);
L_007f66bb: ;
    s3_instruction(c, 0x007f66bbu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007f66bb MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007f66bdu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007f66bd SUB ESP,0x10 */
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
    s3_instruction(c, 0x007f66c0u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007f66c0 MOV EDI,ESP */
    s3_instruction(c, 0x007f66c2u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 007f66c2 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007f66c5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007f66c5 MOVSD */
    s3_instruction(c, 0x007f66c6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007f66c6 MOVSD */
    s3_instruction(c, 0x007f66c7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007f66c7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007f66c9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007f66c9 MOVSD */
    s3_instruction(c, 0x007f66cau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007f66ca MOVSD */
    s3_instruction(c, 0x007f66cbu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007f66cb SUB ESP,0x10 */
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
    s3_instruction(c, 0x007f66ceu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007f66ce MOV EDI,ESP */
    s3_instruction(c, 0x007f66d0u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 007f66d0 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007f66d3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007f66d3 MOVSD */
    s3_instruction(c, 0x007f66d4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007f66d4 MOVSD */
    s3_instruction(c, 0x007f66d5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007f66d5 MOVSD */
    s3_instruction(c, 0x007f66d6u, 2u, 0x6aull, 0x0ull);
    {   /* 007f66d6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f66d8u, 1u, 0x50ull, 0x0ull);
    {   /* 007f66d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f66d9u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 007f66d9 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x007f66dcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007f66dc MOVSD */
    s3_instruction(c, 0x007f66ddu, 6u, 0x11091ffull, 0x0ull);
    {   /* 007f66dd CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f66e3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f66e3u);
    s3_instruction(c, 0x007f66e3u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f66e3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f66e5u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f66f5; }  /* 007f66e5 JGE 0x7f66f5 */
    s3_instruction(c, 0x007f66e7u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 007f66e7 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f66ecu, 3u, 0xe075ffull, 0x0ull);
    {   /* 007f66ec PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f66efu, 1u, 0x50ull, 0x0ull);
    {   /* 007f66ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f66f0u, 5u, 0x2696fde8ull, 0x0ull);
    {   /* 007f66f0 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f66f5u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007f66f5u);
L_007f66f5: ;
    s3_instruction(c, 0x007f66f5u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007f66f5 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007f66f8u, 1u, 0x50ull, 0x0ull);
    {   /* 007f66f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f66f9u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007f66f9 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007f66fdu, 5u, 0xffc0c21be8ull, 0x0ull);
    {   /* 007f66fd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6702u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f6702u);
    s3_instruction(c, 0x007f6702u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f6702 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f6704u, 1u, 0x59ull, 0x0ull);
    {   /* 007f6704 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f6705u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f670d; }  /* 007f6705 JGE 0x7f670d */
    s3_instruction(c, 0x007f6707u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6707 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6708u, 5u, 0x2696d7e8ull, 0x0ull);
    {   /* 007f6708 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f670du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f670du);
L_007f670d: ;
    s3_instruction(c, 0x007f670du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007f670d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f6711u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 007f6711 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007f6714u, 1u, 0x50ull, 0x0ull);
    {   /* 007f6714 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6715u, 5u, 0xffc0c203e8ull, 0x0ull);
    {   /* 007f6715 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f671au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f671au);
    s3_instruction(c, 0x007f671au, 2u, 0xc085ull, 0x0ull);
    {   /* 007f671a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f671cu, 1u, 0x59ull, 0x0ull);
    {   /* 007f671c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f671du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f6725; }  /* 007f671d JGE 0x7f6725 */
    s3_instruction(c, 0x007f671fu, 1u, 0x50ull, 0x0ull);
    {   /* 007f671f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f6720u, 5u, 0x2696bfe8ull, 0x0ull);
    {   /* 007f6720 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f6725u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f6725u);
L_007f6725: ;
    s3_instruction(c, 0x007f6725u, 5u, 0xb3887468ull, 0x0ull);
    {   /* 007f6725 PUSH 0xb38874 */
        uint32_t v_ = 0xb38874u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f672au, 5u, 0x192e59e8ull, 0x0ull);
    {   /* 007f672a CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f672fu);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x007f672fu);
    s3_instruction(c, 0x007f672fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007f672f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f6732u, 6u, 0x5b48389ull, 0x0ull);
    wr32((c->r[3] + 0x5b4u), (uint32_t)(c->r[0]));  /* 007f6732 MOV dword ptr [EBX + 0x5b4],EAX */
    s3_instruction(c, 0x007f6738u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007f6738 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007f673bu, 1u, 0x59ull, 0x0ull);
    {   /* 007f673b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f673cu, 6u, 0x5b88389ull, 0x0ull);
    wr32((c->r[3] + 0x5b8u), (uint32_t)(c->r[0]));  /* 007f673c MOV dword ptr [EBX + 0x5b8],EAX */
    s3_instruction(c, 0x007f6742u, 10u, 0x1000005b083c7ull, 0x0ull);
    wr32((c->r[3] + 0x5b0u), (uint32_t)(0x1u));  /* 007f6742 MOV dword ptr [EBX + 0x5b0],0x1 */
L_007f674c: ;
    s3_instruction(c, 0x007f674cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007f674c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007f674fu, 1u, 0x5full, 0x0ull);
    {   /* 007f674f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007f6750u, 1u, 0x5eull, 0x0ull);
    {   /* 007f6750 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f6751u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007f6751 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007f6758u, 1u, 0x5bull, 0x0ull);
    {   /* 007f6758 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007f6759u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007f6759 LEAVE */
    s3_instruction(c, 0x007f675au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007f675a RET 0x8 */
}
void fn_007f9b3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f9b3du, 2u, 0xc033ull, 0x0ull);
    {   /* 007f9b3d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f9b3fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007f9b3f RET 0x4 */
}
void fn_007fec2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007fec2du, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 007fec2d MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x007fec31u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007fec31 RET */
}
void fn_007ff3b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ff3b5u, 5u, 0xabf966b8ull, 0x0ull);
    c->r[0] = 0xabf966u;  /* 007ff3b5 MOV EAX,0xabf966 */
    s3_instruction(c, 0x007ff3bau, 5u, 0x2617d9e8ull, 0x0ull);
    {   /* 007ff3ba CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff3bfu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007ff3bfu);
    s3_instruction(c, 0x007ff3bfu, 1u, 0x51ull, 0x0ull);
    {   /* 007ff3bf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff3c0u, 1u, 0x51ull, 0x0ull);
    {   /* 007ff3c0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff3c1u, 1u, 0x56ull, 0x0ull);
    {   /* 007ff3c1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff3c2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007ff3c2 MOV ESI,ECX */
    s3_instruction(c, 0x007ff3c4u, 1u, 0x57ull, 0x0ull);
    {   /* 007ff3c4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff3c5u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 007ff3c5 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x007ff3c8u, 5u, 0xffcee62fe8ull, 0x0ull);
    {   /* 007ff3c8 CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff3cdu);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x007ff3cdu);
    s3_instruction(c, 0x007ff3cdu, 2u, 0xff33ull, 0x0ull);
    {   /* 007ff3cd XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff3cfu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007ff3cf MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007ff3d2u, 6u, 0x80be89ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[7]));  /* 007ff3d2 MOV dword ptr [ESI + 0x80],EDI */
    s3_instruction(c, 0x007ff3d8u, 6u, 0x88be89ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[7]));  /* 007ff3d8 MOV dword ptr [ESI + 0x88],EDI */
    s3_instruction(c, 0x007ff3deu, 6u, 0x90be89ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[7]));  /* 007ff3de MOV dword ptr [ESI + 0x90],EDI */
    s3_instruction(c, 0x007ff3e4u, 6u, 0x98be89ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[7]));  /* 007ff3e4 MOV dword ptr [ESI + 0x98],EDI */
    s3_instruction(c, 0x007ff3eau, 6u, 0xa0be89ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[7]));  /* 007ff3ea MOV dword ptr [ESI + 0xa0],EDI */
    s3_instruction(c, 0x007ff3f0u, 6u, 0xa8be89ull, 0x0ull);
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[7]));  /* 007ff3f0 MOV dword ptr [ESI + 0xa8],EDI */
    s3_instruction(c, 0x007ff3f6u, 6u, 0xb0be89ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[7]));  /* 007ff3f6 MOV dword ptr [ESI + 0xb0],EDI */
    s3_instruction(c, 0x007ff3fcu, 6u, 0xb8be89ull, 0x0ull);
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[7]));  /* 007ff3fc MOV dword ptr [ESI + 0xb8],EDI */
    s3_instruction(c, 0x007ff402u, 6u, 0xc0be89ull, 0x0ull);
    wr32((c->r[6] + 0xc0u), (uint32_t)(c->r[7]));  /* 007ff402 MOV dword ptr [ESI + 0xc0],EDI */
    s3_instruction(c, 0x007ff408u, 6u, 0xc8be89ull, 0x0ull);
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[7]));  /* 007ff408 MOV dword ptr [ESI + 0xc8],EDI */
    s3_instruction(c, 0x007ff40eu, 6u, 0xd0be89ull, 0x0ull);
    wr32((c->r[6] + 0xd0u), (uint32_t)(c->r[7]));  /* 007ff40e MOV dword ptr [ESI + 0xd0],EDI */
    s3_instruction(c, 0x007ff414u, 6u, 0xd8be89ull, 0x0ull);
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[7]));  /* 007ff414 MOV dword ptr [ESI + 0xd8],EDI */
    s3_instruction(c, 0x007ff41au, 6u, 0xe0be89ull, 0x0ull);
    wr32((c->r[6] + 0xe0u), (uint32_t)(c->r[7]));  /* 007ff41a MOV dword ptr [ESI + 0xe0],EDI */
    s3_instruction(c, 0x007ff420u, 6u, 0xe8be89ull, 0x0ull);
    wr32((c->r[6] + 0xe8u), (uint32_t)(c->r[7]));  /* 007ff420 MOV dword ptr [ESI + 0xe8],EDI */
    s3_instruction(c, 0x007ff426u, 6u, 0xf0be89ull, 0x0ull);
    wr32((c->r[6] + 0xf0u), (uint32_t)(c->r[7]));  /* 007ff426 MOV dword ptr [ESI + 0xf0],EDI */
    s3_instruction(c, 0x007ff42cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007ff42c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007ff42fu, 5u, 0x8b268ull, 0x0ull);
    {   /* 007ff42f PUSH 0x8b2 */
        uint32_t v_ = 0x8b2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff434u, 1u, 0x50ull, 0x0ull);
    {   /* 007ff434 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff435u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007ff435 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007ff439u, 6u, 0xb38afc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb38afcu));  /* 007ff439 MOV dword ptr [ESI],0xb38afc */
    s3_instruction(c, 0x007ff43fu, 7u, 0xb38ab00446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb38ab0u));  /* 007ff43f MOV dword ptr [ESI + 0x4],0xb38ab0 */
    s3_instruction(c, 0x007ff446u, 7u, 0xb38aac0846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb38aacu));  /* 007ff446 MOV dword ptr [ESI + 0x8],0xb38aac */
    s3_instruction(c, 0x007ff44du, 5u, 0xfff9f3b3e8ull, 0x0ull);
    {   /* 007ff44d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff452u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007ff452u);
    s3_instruction(c, 0x007ff452u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ff452 MOV ECX,EAX */
    s3_instruction(c, 0x007ff454u, 5u, 0xffc06e1de8ull, 0x0ull);
    {   /* 007ff454 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff459u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007ff459u);
    s3_instruction(c, 0x007ff459u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007ff459 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007ff45bu, 1u, 0x57ull, 0x0ull);
    {   /* 007ff45b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff45cu, 2u, 0x16aull, 0x0ull);
    {   /* 007ff45c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff45eu, 1u, 0x50ull, 0x0ull);
    {   /* 007ff45e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff45fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007ff45f MOV ECX,ESI */
    s3_instruction(c, 0x007ff461u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 007ff461 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x007ff465u, 5u, 0xffcee685e8ull, 0x0ull);
    {   /* 007ff465 CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff46au);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x007ff46au);
    s3_instruction(c, 0x007ff46au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007ff46a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007ff46du, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007ff46d MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007ff471u, 5u, 0xffc031e8e8ull, 0x0ull);
    {   /* 007ff471 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff476u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007ff476u);
    s3_instruction(c, 0x007ff476u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007ff476 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007ff479u, 1u, 0x5full, 0x0ull);
    {   /* 007ff479 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007ff47au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007ff47a MOV EAX,ESI */
    s3_instruction(c, 0x007ff47cu, 1u, 0x5eull, 0x0ull);
    {   /* 007ff47c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007ff47du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007ff47d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007ff484u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007ff484 LEAVE */
    s3_instruction(c, 0x007ff485u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007ff485 RET */
}
