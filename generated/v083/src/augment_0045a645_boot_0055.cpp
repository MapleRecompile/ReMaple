#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0055002f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0055002fu, 5u, 0xbf6aa4a3ull, 0x0ull);
    wr32(0xbf6aa4u, (uint32_t)(c->r[0]));  /* 0055002f MOV dword ptr [0xbf6aa4],EAX */
    s3_instruction(c, 0x00550034u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00550034 RET */
}
void fn_005507f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005507f8u, 5u, 0xa8ce2fb8ull, 0x0ull);
    c->r[0] = 0xa8ce2fu;  /* 005507f8 MOV EAX,0xa8ce2f */
    s3_instruction(c, 0x005507fdu, 5u, 0x510396e8ull, 0x0ull);
    {   /* 005507fd CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x550802u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00550802u);
    s3_instruction(c, 0x00550802u, 1u, 0x51ull, 0x0ull);
    {   /* 00550802 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00550803u, 1u, 0x56ull, 0x0ull);
    {   /* 00550803 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00550804u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00550804 MOV ESI,ECX */
    s3_instruction(c, 0x00550806u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00550806 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00550809u, 5u, 0xfffd85aee8ull, 0x0ull);
    {   /* 00550809 CALL 0x528dbc */
        c->r[4] -= 4; wr32(c->r[4], 0x55080eu);
        CALL_FN(00528dbc);
    }
    s3_verify_return(c, 0x0055080eu);
    s3_instruction(c, 0x0055080eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0055080e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00550812u, 5u, 0x55145868ull, 0x0ull);
    {   /* 00550812 PUSH 0x551458 */
        uint32_t v_ = 0x551458u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00550817u, 5u, 0x55146e68ull, 0x0ull);
    {   /* 00550817 PUSH 0x55146e */
        uint32_t v_ = 0x55146eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055081cu, 2u, 0x56aull, 0x0ull);
    {   /* 0055081c PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055081eu, 2u, 0x86aull, 0x0ull);
    {   /* 0055081e PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00550820u, 6u, 0x7e8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x7e8u);  /* 00550820 LEA EAX,dword ptr [ESI + 0x7e8] */
    s3_instruction(c, 0x00550826u, 1u, 0x50ull, 0x0ull);
    {   /* 00550826 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00550827u, 5u, 0x511212e8ull, 0x0ull);
    {   /* 00550827 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x55082cu);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x0055082cu);
    s3_instruction(c, 0x0055082cu, 7u, 0x810a683ull, 0x0ull);
    {   /* 0055082c AND dword ptr [ESI + 0x810],0x0 */
        uint32_t ad_ = (c->r[6] + 0x810u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00550833u, 7u, 0x814a683ull, 0x0ull);
    {   /* 00550833 AND dword ptr [ESI + 0x814],0x0 */
        uint32_t ad_ = (c->r[6] + 0x814u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0055083au, 7u, 0x818a683ull, 0x0ull);
    {   /* 0055083a AND dword ptr [ESI + 0x818],0x0 */
        uint32_t ad_ = (c->r[6] + 0x818u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00550841u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00550841 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00550844u, 6u, 0xaf497c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf497cu));  /* 00550844 MOV dword ptr [ESI],0xaf497c */
    s3_instruction(c, 0x0055084au, 7u, 0xaf49300446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf4930u));  /* 0055084a MOV dword ptr [ESI + 0x4],0xaf4930 */
    s3_instruction(c, 0x00550851u, 7u, 0xaf492c0846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf492cu));  /* 00550851 MOV dword ptr [ESI + 0x8],0xaf492c */
    s3_instruction(c, 0x00550858u, 7u, 0xaf49280c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf4928u));  /* 00550858 MOV dword ptr [ESI + 0xc],0xaf4928 */
    s3_instruction(c, 0x0055085fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0055085f MOV EAX,ESI */
    s3_instruction(c, 0x00550861u, 1u, 0x5eull, 0x0ull);
    {   /* 00550861 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00550862u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00550862 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00550869u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00550869 LEAVE */
    s3_instruction(c, 0x0055086au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055086a RET */
}
void fn_005511ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005511ffu, 5u, 0xa8d02cb8ull, 0x0ull);
    c->r[0] = 0xa8d02cu;  /* 005511ff MOV EAX,0xa8d02c */
    s3_instruction(c, 0x00551204u, 5u, 0x50f98fe8ull, 0x0ull);
    {   /* 00551204 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x551209u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00551209u);
    s3_instruction(c, 0x00551209u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 00551209 SUB ESP,0x2c */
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
    s3_instruction(c, 0x0055120cu, 1u, 0x53ull, 0x0ull);
    {   /* 0055120c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055120du, 1u, 0x56ull, 0x0ull);
    {   /* 0055120d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055120eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0055120e MOV ESI,ECX */
    s3_instruction(c, 0x00551210u, 1u, 0x57ull, 0x0ull);
    {   /* 00551210 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00551211u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 00551211 MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x00551214u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00551214 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00551216u, 3u, 0x445e39ull, 0x0ull);
    {   /* 00551216 CMP dword ptr [ESI + 0x44],EBX */
        uint32_t ad_ = (c->r[6] + 0x44u);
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
    s3_instruction(c, 0x00551219u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00551219 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0055121cu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0055122b; }  /* 0055121c JNE 0x55122b */
    s3_instruction(c, 0x0055121eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0055121e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00551221u, 5u, 0xffec4485e8ull, 0x0ull);
    {   /* 00551221 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x551226u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00551226u);
    s3_instruction(c, 0x00551226u, 5u, 0x21ce9ull, 0x0ull);
    goto L_00551447;  /* 00551226 JMP 0x551447 */
L_0055122b: ;
    s3_instruction(c, 0x0055122bu, 3u, 0x145d39ull, 0x0ull);
    {   /* 0055122b CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x0055122eu, 3u, 0x34468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x34u);  /* 0055122e LEA EAX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x00551231u, 2u, 0x37dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00551236; }  /* 00551231 JGE 0x551236 */
    s3_instruction(c, 0x00551233u, 3u, 0x38468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x38u);  /* 00551233 LEA EAX,dword ptr [ESI + 0x38] */
L_00551236: ;
    s3_instruction(c, 0x00551236u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00551236 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00551238u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00551238 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0055123bu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0055123b MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0055123eu, 5u, 0xffec4475e8ull, 0x0ull);
    {   /* 0055123e CALL 0x4156b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x551243u);
        recomp_call(c, 0x4156b8u);
    }
    s3_verify_return(c, 0x00551243u);
    s3_instruction(c, 0x00551243u, 3u, 0x3c7e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x3cu));  /* 00551243 MOV EDI,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x00551246u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00551246 CMP EDI,EBX */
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
    s3_instruction(c, 0x00551248u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00551248 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0055124cu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0055124c MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0055124fu, 6u, 0x1168e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0055136b; }  /* 0055124f JLE 0x55136b */
    s3_instruction(c, 0x00551255u, 1u, 0x4full, 0x0ull);
    {   /* 00551255 DEC EDI */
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
    s3_instruction(c, 0x00551256u, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 00551256 MOV dword ptr [EBP + -0x20],EDI */
L_00551259: ;
    s3_instruction(c, 0x00551259u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00551259 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0055125cu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0055125c CDQ */
    s3_instruction(c, 0x0055125du, 2u, 0xa6aull, 0x0ull);
    {   /* 0055125d PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055125fu, 1u, 0x59ull, 0x0ull);
    {   /* 0055125f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00551260u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x551260u);  /* 00551260 IDIV ECX */
    s3_instruction(c, 0x00551262u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00551262 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00551265u, 4u, 0xc96448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[2] * 4u + 0xcu));  /* 00551265 MOV EAX,dword ptr [ESI + EDX*0x4 + 0xc] */
    s3_instruction(c, 0x00551269u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00551269 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0055126cu, 5u, 0xffec4447e8ull, 0x0ull);
    {   /* 0055126c CALL 0x4156b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x551271u);
        recomp_call(c, 0x4156b8u);
    }
    s3_verify_return(c, 0x00551271u);
    s3_instruction(c, 0x00551271u, 2u, 0x36aull, 0x0ull);
    {   /* 00551271 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00551273u, 5u, 0xff68ull, 0x0ull);
    {   /* 00551273 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00551278u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00551278 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0055127bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0055127b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0055127fu, 5u, 0xffeb1d27e8ull, 0x0ull);
    {   /* 0055127f CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x551284u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00551284u);
    s3_instruction(c, 0x00551284u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00551284 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00551286u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00551286 CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00551289u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00551289 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0055128du, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 0055128d MOV ESI,0x80004003 */
    s3_instruction(c, 0x00551292u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005512a5; }  /* 00551292 JNE 0x5512a5 */
    s3_instruction(c, 0x00551294u, 1u, 0x56ull, 0x0ull);
    {   /* 00551294 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00551295u, 5u, 0x50eb4ae8ull, 0x0ull);
    {   /* 00551295 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x55129au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0055129au);
    s3_instruction(c, 0x0055129au, 3u, 0xf05d39ull, 0x0ull);
    {   /* 0055129a CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0055129du, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005512a5; }  /* 0055129d JNE 0x5512a5 */
    s3_instruction(c, 0x0055129fu, 1u, 0x56ull, 0x0ull);
    {   /* 0055129f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005512a0u, 5u, 0x50eb3fe8ull, 0x0ull);
    {   /* 005512a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5512a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005512a5u);
L_005512a5: ;
    s3_instruction(c, 0x005512a5u, 3u, 0x85d39ull, 0x0ull);
    {   /* 005512a5 CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x005512a8u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 005512a8 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005512abu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005512b3; }  /* 005512ab JNE 0x5512b3 */
    s3_instruction(c, 0x005512adu, 1u, 0x56ull, 0x0ull);
    {   /* 005512ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005512aeu, 5u, 0x50eb31e8ull, 0x0ull);
    {   /* 005512ae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5512b3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005512b3u);
L_005512b3: ;
    s3_instruction(c, 0x005512b3u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 005512b3 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005512b6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 005512b6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005512b9u, 3u, 0xdc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[6]));  /* 005512b9 MOV dword ptr [EBP + -0x24],ESI */
    s3_instruction(c, 0x005512bcu, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 005512bc MOV dword ptr [EBP + -0x28],ECX */
    s3_instruction(c, 0x005512bfu, 5u, 0xffebddfee8ull, 0x0ull);
    {   /* 005512bf CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5512c4u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x005512c4u);
    s3_instruction(c, 0x005512c4u, 3u, 0x105d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 005512c4 MOV EBX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005512c7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005512c7 MOV ECX,EDI */
    s3_instruction(c, 0x005512c9u, 2u, 0xd82bull, 0x0ull);
    {   /* 005512c9 SUB EBX,EAX */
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
    s3_instruction(c, 0x005512cbu, 5u, 0xffebddcbe8ull, 0x0ull);
    {   /* 005512cb CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x5512d0u);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x005512d0u);
    s3_instruction(c, 0x005512d0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 005512d0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005512d3u, 3u, 0x40498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x40u));  /* 005512d3 MOV ECX,dword ptr [ECX + 0x40] */
    s3_instruction(c, 0x005512d6u, 4u, 0xe04daf0full, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], rd32((c->r[5] + 0xffffffe0u)));  /* 005512d6 IMUL ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005512dau, 3u, 0xc4d03ull, 0x0ull);
    {   /* 005512da ADD ECX,dword ptr [EBP + 0xc] */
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
    s3_instruction(c, 0x005512ddu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005512dd SUB ESP,0x10 */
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
    s3_instruction(c, 0x005512e0u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005512e0 MOV EDI,ESP */
    s3_instruction(c, 0x005512e2u, 3u, 0xd875ffull, 0x0ull);
    {   /* 005512e2 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005512e5u, 2u, 0xc82bull, 0x0ull);
    {   /* 005512e5 SUB ECX,EAX */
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
    s3_instruction(c, 0x005512e7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005512e7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005512e9u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 005512e9 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005512ecu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005512ec MOVSD */
    s3_instruction(c, 0x005512edu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005512ed MOVSD */
    s3_instruction(c, 0x005512eeu, 1u, 0x53ull, 0x0ull);
    {   /* 005512ee PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005512efu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005512ef MOVSD */
    s3_instruction(c, 0x005512f0u, 1u, 0x51ull, 0x0ull);
    {   /* 005512f0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005512f1u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 005512f1 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005512f4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005512f4 MOVSD */
    s3_instruction(c, 0x005512f5u, 6u, 0x8090ffull, 0x0ull);
    {   /* 005512f5 CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x5512fbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005512fbu);
    s3_instruction(c, 0x005512fbu, 2u, 0xc085ull, 0x0ull);
    {   /* 005512fb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005512fdu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0055130d; }  /* 005512fd JGE 0x55130d */
    s3_instruction(c, 0x005512ffu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 005512ff PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00551304u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00551304 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00551307u, 1u, 0x50ull, 0x0ull);
    {   /* 00551307 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00551308u, 5u, 0x50eae5e8ull, 0x0ull);
    {   /* 00551308 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x55130du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0055130du);
L_0055130d: ;
    s3_instruction(c, 0x0055130du, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0055130d LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00551310u, 1u, 0x50ull, 0x0ull);
    {   /* 00551310 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00551311u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00551311 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00551315u, 5u, 0xffeb1603e8ull, 0x0ull);
    {   /* 00551315 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x55131au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0055131au);
    s3_instruction(c, 0x0055131au, 2u, 0xc085ull, 0x0ull);
    {   /* 0055131a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0055131cu, 1u, 0x59ull, 0x0ull);
    {   /* 0055131c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0055131du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00551325; }  /* 0055131d JGE 0x551325 */
    s3_instruction(c, 0x0055131fu, 1u, 0x50ull, 0x0ull);
    {   /* 0055131f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00551320u, 5u, 0x50eabfe8ull, 0x0ull);
    {   /* 00551320 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x551325u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00551325u);
L_00551325: ;
    s3_instruction(c, 0x00551325u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00551325 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00551328u, 2u, 0xa6aull, 0x0ull);
    {   /* 00551328 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055132au, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0055132a CDQ */
    s3_instruction(c, 0x0055132bu, 1u, 0x59ull, 0x0ull);
    {   /* 0055132b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0055132cu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x55132cu);  /* 0055132c IDIV ECX */
    s3_instruction(c, 0x0055132eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0055132e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00551330u, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 00551330 MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x00551333u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00551356; }  /* 00551333 JE 0x551356 */
    s3_instruction(c, 0x00551335u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00551335 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00551338u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00551338 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0055133cu, 5u, 0xffec436ae8ull, 0x0ull);
    {   /* 0055133c CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x551341u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00551341u);
    s3_instruction(c, 0x00551341u, 3u, 0xec4dffull, 0x0ull);
    {   /* 00551341 DEC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00551344u, 3u, 0xe04dffull, 0x0ull);
    {   /* 00551344 DEC dword ptr [EBP + -0x20] */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x00551347u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 00551347 CMP dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0055134bu, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 0055134b MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0055134eu, 6u, 0xffffff058f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00551259; }  /* 0055134e JG 0x551259 */
    s3_instruction(c, 0x00551354u, 2u, 0x12ebull, 0x0ull);
    goto L_00551368;  /* 00551354 JMP 0x551368 */
L_00551356: ;
    s3_instruction(c, 0x00551356u, 3u, 0xec4dffull, 0x0ull);
    {   /* 00551356 DEC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00551359u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00551359 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0055135cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0055135c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00551360u, 5u, 0xffec4346e8ull, 0x0ull);
    {   /* 00551360 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x551365u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00551365u);
    s3_instruction(c, 0x00551365u, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 00551365 MOV ESI,dword ptr [EBP + -0x1c] */
L_00551368: ;
    s3_instruction(c, 0x00551368u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 00551368 MOV EDI,dword ptr [EBP + -0x14] */
L_0055136b: ;
    s3_instruction(c, 0x0055136bu, 4u, 0xe87d83ull, 0x0ull);
    {   /* 0055136b CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x0055136fu, 6u, 0xb0840full, 0x0ull);
    if (c->eflags_zf) { goto L_00551425; }  /* 0055136f JE 0x551425 */
    s3_instruction(c, 0x00551375u, 2u, 0x36aull, 0x0ull);
    {   /* 00551375 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00551377u, 5u, 0xff68ull, 0x0ull);
    {   /* 00551377 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055137cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0055137c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0055137fu, 5u, 0xffeb1c27e8ull, 0x0ull);
    {   /* 0055137f CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x551384u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00551384u);
    s3_instruction(c, 0x00551384u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 00551384 CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00551388u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00551388 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0055138cu, 5u, 0x80004003bbull, 0x0ull);
    c->r[3] = 0x80004003u;  /* 0055138c MOV EBX,0x80004003 */
    s3_instruction(c, 0x00551391u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005513a5; }  /* 00551391 JNE 0x5513a5 */
    s3_instruction(c, 0x00551393u, 1u, 0x53ull, 0x0ull);
    {   /* 00551393 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00551394u, 5u, 0x50ea4be8ull, 0x0ull);
    {   /* 00551394 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x551399u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00551399u);
    s3_instruction(c, 0x00551399u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 00551399 CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x0055139du, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005513a5; }  /* 0055139d JNE 0x5513a5 */
    s3_instruction(c, 0x0055139fu, 1u, 0x53ull, 0x0ull);
    {   /* 0055139f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005513a0u, 5u, 0x50ea3fe8ull, 0x0ull);
    {   /* 005513a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5513a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005513a5u);
L_005513a5: ;
    s3_instruction(c, 0x005513a5u, 4u, 0x87d83ull, 0x0ull);
    {   /* 005513a5 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x005513a9u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 005513a9 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005513acu, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 005513ac MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x005513afu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005513b7; }  /* 005513af JNE 0x5513b7 */
    s3_instruction(c, 0x005513b1u, 1u, 0x53ull, 0x0ull);
    {   /* 005513b1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005513b2u, 5u, 0x50ea2de8ull, 0x0ull);
    {   /* 005513b2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5513b7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005513b7u);
L_005513b7: ;
    s3_instruction(c, 0x005513b7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 005513b7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005513bau, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 005513ba MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005513bdu, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 005513bd MOV dword ptr [EBP + -0x28],ECX */
    s3_instruction(c, 0x005513c0u, 5u, 0xffebdcfde8ull, 0x0ull);
    {   /* 005513c0 CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5513c5u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x005513c5u);
    s3_instruction(c, 0x005513c5u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 005513c5 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005513c8u, 2u, 0xc82bull, 0x0ull);
    {   /* 005513c8 SUB ECX,EAX */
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
    s3_instruction(c, 0x005513cau, 3u, 0x104d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 005513ca MOV dword ptr [EBP + 0x10],ECX */
    s3_instruction(c, 0x005513cdu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 005513cd MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x005513d0u, 5u, 0xffebdcc6e8ull, 0x0ull);
    {   /* 005513d0 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x5513d5u);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x005513d5u);
    s3_instruction(c, 0x005513d5u, 3u, 0xff4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xffffffffu);  /* 005513d5 LEA ECX,dword ptr [EDI + -0x1] */
    s3_instruction(c, 0x005513d8u, 4u, 0x404eaf0full, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], rd32((c->r[6] + 0x40u)));  /* 005513d8 IMUL ECX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x005513dcu, 3u, 0xc4d03ull, 0x0ull);
    {   /* 005513dc ADD ECX,dword ptr [EBP + 0xc] */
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
    s3_instruction(c, 0x005513dfu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005513df SUB ESP,0x10 */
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
    s3_instruction(c, 0x005513e2u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005513e2 MOV EDI,ESP */
    s3_instruction(c, 0x005513e4u, 3u, 0xd875ffull, 0x0ull);
    {   /* 005513e4 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005513e7u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 005513e7 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005513eau, 3u, 0x1075ffull, 0x0ull);
    {   /* 005513ea PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005513edu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005513ed MOVSD */
    s3_instruction(c, 0x005513eeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005513ee MOVSD */
    s3_instruction(c, 0x005513efu, 2u, 0xc82bull, 0x0ull);
    {   /* 005513ef SUB ECX,EAX */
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
    s3_instruction(c, 0x005513f1u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 005513f1 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x005513f3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005513f3 MOVSD */
    s3_instruction(c, 0x005513f4u, 1u, 0x51ull, 0x0ull);
    {   /* 005513f4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005513f5u, 1u, 0x53ull, 0x0ull);
    {   /* 005513f5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005513f6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005513f6 MOVSD */
    s3_instruction(c, 0x005513f7u, 6u, 0x8090ffull, 0x0ull);
    {   /* 005513f7 CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x5513fdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005513fdu);
    s3_instruction(c, 0x005513fdu, 2u, 0xc085ull, 0x0ull);
    {   /* 005513fd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005513ffu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0055140d; }  /* 005513ff JGE 0x55140d */
    s3_instruction(c, 0x00551401u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00551401 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00551406u, 1u, 0x53ull, 0x0ull);
    {   /* 00551406 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00551407u, 1u, 0x50ull, 0x0ull);
    {   /* 00551407 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00551408u, 5u, 0x50e9e5e8ull, 0x0ull);
    {   /* 00551408 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x55140du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0055140du);
L_0055140d: ;
    s3_instruction(c, 0x0055140du, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0055140d LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00551410u, 1u, 0x50ull, 0x0ull);
    {   /* 00551410 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00551411u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00551411 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00551415u, 5u, 0xffeb1503e8ull, 0x0ull);
    {   /* 00551415 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x55141au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0055141au);
    s3_instruction(c, 0x0055141au, 2u, 0xc085ull, 0x0ull);
    {   /* 0055141a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0055141cu, 1u, 0x59ull, 0x0ull);
    {   /* 0055141c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0055141du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00551425; }  /* 0055141d JGE 0x551425 */
    s3_instruction(c, 0x0055141fu, 1u, 0x50ull, 0x0ull);
    {   /* 0055141f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00551420u, 5u, 0x50e9bfe8ull, 0x0ull);
    {   /* 00551420 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x551425u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00551425u);
L_00551425: ;
    s3_instruction(c, 0x00551425u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00551425 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00551428u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00551428 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0055142cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0055142c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0055142eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00551436; }  /* 0055142e JE 0x551436 */
    s3_instruction(c, 0x00551430u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00551430 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00551432u, 1u, 0x50ull, 0x0ull);
    {   /* 00551432 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00551433u, 3u, 0x851ffull, 0x0ull);
    {   /* 00551433 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x551436u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00551436u);
L_00551436: ;
    s3_instruction(c, 0x00551436u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00551436 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00551439u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00551439 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0055143du, 2u, 0xc085ull, 0x0ull);
    {   /* 0055143d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0055143fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00551447; }  /* 0055143f JE 0x551447 */
    s3_instruction(c, 0x00551441u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00551441 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00551443u, 1u, 0x50ull, 0x0ull);
    {   /* 00551443 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00551444u, 3u, 0x851ffull, 0x0ull);
    {   /* 00551444 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x551447u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00551447u);
L_00551447: ;
    s3_instruction(c, 0x00551447u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00551447 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0055144au, 1u, 0x5full, 0x0ull);
    {   /* 0055144a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0055144bu, 1u, 0x5eull, 0x0ull);
    {   /* 0055144b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0055144cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0055144c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00551453u, 1u, 0x5bull, 0x0ull);
    {   /* 00551453 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00551454u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00551454 LEAVE */
    s3_instruction(c, 0x00551455u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00551455 RET 0x10 */
}
void fn_00551458(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00551458u, 1u, 0x56ull, 0x0ull);
    {   /* 00551458 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00551459u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00551459 MOV ESI,ECX */
    s3_instruction(c, 0x0055145bu, 4u, 0x47e83ull, 0x0ull);
    {   /* 0055145b CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x0055145fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0055146c; }  /* 0055145f JE 0x55146c */
    s3_instruction(c, 0x00551461u, 2u, 0x6aull, 0x0ull);
    {   /* 00551461 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00551463u, 5u, 0x87e8ull, 0x0ull);
    {   /* 00551463 CALL 0x5514ef */
        c->r[4] -= 4; wr32(c->r[4], 0x551468u);
        CALL_FN(005514ef);
    }
    s3_verify_return(c, 0x00551468u);
    s3_instruction(c, 0x00551468u, 4u, 0x46683ull, 0x0ull);
    {   /* 00551468 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0055146c: ;
    s3_instruction(c, 0x0055146cu, 1u, 0x5eull, 0x0ull);
    {   /* 0055146c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0055146du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055146d RET */
}
void fn_0055146e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0055146eu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0055146e MOV EAX,ECX */
    s3_instruction(c, 0x00551470u, 4u, 0x46083ull, 0x0ull);
    {   /* 00551470 AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00551474u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00551474 RET */
}
void fn_00551475(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00551475u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00551475 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00551478u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00551478 RET */
}
void fn_005514ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005514efu, 1u, 0x56ull, 0x0ull);
    {   /* 005514ef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005514f0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005514f0 MOV ESI,ECX */
    s3_instruction(c, 0x005514f2u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005514f2 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005514f5u, 3u, 0x4c083ull, 0x0ull);
    {   /* 005514f5 ADD EAX,0x4 */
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
    s3_instruction(c, 0x005514f8u, 1u, 0x50ull, 0x0ull);
    {   /* 005514f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005514f9u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 005514f9 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x5514ffu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005514ffu);
    s3_instruction(c, 0x005514ffu, 2u, 0xc085ull, 0x0ull);
    {   /* 005514ff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00551501u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00551519; }  /* 00551501 JNE 0x551519 */
    s3_instruction(c, 0x00551503u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00551503 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00551506u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00551506 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00551509u, 1u, 0x50ull, 0x0ull);
    {   /* 00551509 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055150au, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0055150a CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x551510u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00551510u);
    s3_instruction(c, 0x00551510u, 3u, 0x476ffull, 0x0ull);
    {   /* 00551510 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00551513u, 5u, 0xffeb1816e8ull, 0x0ull);
    {   /* 00551513 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x551518u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00551518u);
    s3_instruction(c, 0x00551518u, 1u, 0x59ull, 0x0ull);
    {   /* 00551518 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00551519: ;
    s3_instruction(c, 0x00551519u, 1u, 0x5eull, 0x0ull);
    {   /* 00551519 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0055151au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0055151a RET 0x4 */
}
void fn_00553e06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00553e06u, 5u, 0xa8d0c1b8ull, 0x0ull);
    c->r[0] = 0xa8d0c1u;  /* 00553e06 MOV EAX,0xa8d0c1 */
    s3_instruction(c, 0x00553e0bu, 5u, 0x50cd88e8ull, 0x0ull);
    {   /* 00553e0b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x553e10u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00553e10u);
    s3_instruction(c, 0x00553e10u, 1u, 0x51ull, 0x0ull);
    {   /* 00553e10 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00553e11u, 1u, 0x56ull, 0x0ull);
    {   /* 00553e11 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00553e12u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00553e12 MOV ESI,ECX */
    s3_instruction(c, 0x00553e14u, 1u, 0x57ull, 0x0ull);
    {   /* 00553e14 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00553e15u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00553e15 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00553e18u, 5u, 0xfffd4f9fe8ull, 0x0ull);
    {   /* 00553e18 CALL 0x528dbc */
        c->r[4] -= 4; wr32(c->r[4], 0x553e1du);
        CALL_FN(00528dbc);
    }
    s3_verify_return(c, 0x00553e1du);
    s3_instruction(c, 0x00553e1du, 2u, 0xff33ull, 0x0ull);
    {   /* 00553e1d XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00553e1fu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00553e1f MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00553e22u, 6u, 0x7e8be89ull, 0x0ull);
    wr32((c->r[6] + 0x7e8u), (uint32_t)(c->r[7]));  /* 00553e22 MOV dword ptr [ESI + 0x7e8],EDI */
    s3_instruction(c, 0x00553e28u, 6u, 0x7ecbe89ull, 0x0ull);
    wr32((c->r[6] + 0x7ecu), (uint32_t)(c->r[7]));  /* 00553e28 MOV dword ptr [ESI + 0x7ec],EDI */
    s3_instruction(c, 0x00553e2eu, 6u, 0x7f0be89ull, 0x0ull);
    wr32((c->r[6] + 0x7f0u), (uint32_t)(c->r[7]));  /* 00553e2e MOV dword ptr [ESI + 0x7f0],EDI */
    s3_instruction(c, 0x00553e34u, 6u, 0x7f4be89ull, 0x0ull);
    wr32((c->r[6] + 0x7f4u), (uint32_t)(c->r[7]));  /* 00553e34 MOV dword ptr [ESI + 0x7f4],EDI */
    s3_instruction(c, 0x00553e3au, 6u, 0x7f8be89ull, 0x0ull);
    wr32((c->r[6] + 0x7f8u), (uint32_t)(c->r[7]));  /* 00553e3a MOV dword ptr [ESI + 0x7f8],EDI */
    s3_instruction(c, 0x00553e40u, 6u, 0x7fcbe89ull, 0x0ull);
    wr32((c->r[6] + 0x7fcu), (uint32_t)(c->r[7]));  /* 00553e40 MOV dword ptr [ESI + 0x7fc],EDI */
    s3_instruction(c, 0x00553e46u, 6u, 0x800be89ull, 0x0ull);
    wr32((c->r[6] + 0x800u), (uint32_t)(c->r[7]));  /* 00553e46 MOV dword ptr [ESI + 0x800],EDI */
    s3_instruction(c, 0x00553e4cu, 6u, 0x804be89ull, 0x0ull);
    wr32((c->r[6] + 0x804u), (uint32_t)(c->r[7]));  /* 00553e4c MOV dword ptr [ESI + 0x804],EDI */
    s3_instruction(c, 0x00553e52u, 6u, 0x808be89ull, 0x0ull);
    wr32((c->r[6] + 0x808u), (uint32_t)(c->r[7]));  /* 00553e52 MOV dword ptr [ESI + 0x808],EDI */
    s3_instruction(c, 0x00553e58u, 6u, 0x80cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x80cu), (uint32_t)(c->r[7]));  /* 00553e58 MOV dword ptr [ESI + 0x80c],EDI */
    s3_instruction(c, 0x00553e5eu, 6u, 0x810be89ull, 0x0ull);
    wr32((c->r[6] + 0x810u), (uint32_t)(c->r[7]));  /* 00553e5e MOV dword ptr [ESI + 0x810],EDI */
    s3_instruction(c, 0x00553e64u, 6u, 0x814be89ull, 0x0ull);
    wr32((c->r[6] + 0x814u), (uint32_t)(c->r[7]));  /* 00553e64 MOV dword ptr [ESI + 0x814],EDI */
    s3_instruction(c, 0x00553e6au, 6u, 0x818be89ull, 0x0ull);
    wr32((c->r[6] + 0x818u), (uint32_t)(c->r[7]));  /* 00553e6a MOV dword ptr [ESI + 0x818],EDI */
    s3_instruction(c, 0x00553e70u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00553e70 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00553e75u, 5u, 0x46341468ull, 0x0ull);
    {   /* 00553e75 PUSH 0x463414 */
        uint32_t v_ = 0x463414u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00553e7au, 2u, 0xa6aull, 0x0ull);
    {   /* 00553e7a PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00553e7cu, 2u, 0x46aull, 0x0ull);
    {   /* 00553e7c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00553e7eu, 6u, 0x81c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x81cu);  /* 00553e7e LEA EAX,dword ptr [ESI + 0x81c] */
    s3_instruction(c, 0x00553e84u, 1u, 0x50ull, 0x0ull);
    {   /* 00553e84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00553e85u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00553e85 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00553e89u, 5u, 0x50dbb0e8ull, 0x0ull);
    {   /* 00553e89 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x553e8eu);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00553e8eu);
    s3_instruction(c, 0x00553e8eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00553e8e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00553e91u, 6u, 0x844be89ull, 0x0ull);
    wr32((c->r[6] + 0x844u), (uint32_t)(c->r[7]));  /* 00553e91 MOV dword ptr [ESI + 0x844],EDI */
    s3_instruction(c, 0x00553e97u, 6u, 0x848be89ull, 0x0ull);
    wr32((c->r[6] + 0x848u), (uint32_t)(c->r[7]));  /* 00553e97 MOV dword ptr [ESI + 0x848],EDI */
    s3_instruction(c, 0x00553e9du, 6u, 0xaf4a1406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf4a14u));  /* 00553e9d MOV dword ptr [ESI],0xaf4a14 */
    s3_instruction(c, 0x00553ea3u, 7u, 0xaf49c80446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf49c8u));  /* 00553ea3 MOV dword ptr [ESI + 0x4],0xaf49c8 */
    s3_instruction(c, 0x00553eaau, 7u, 0xaf49c40846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf49c4u));  /* 00553eaa MOV dword ptr [ESI + 0x8],0xaf49c4 */
    s3_instruction(c, 0x00553eb1u, 7u, 0xaf49c00c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf49c0u));  /* 00553eb1 MOV dword ptr [ESI + 0xc],0xaf49c0 */
    s3_instruction(c, 0x00553eb8u, 1u, 0x5full, 0x0ull);
    {   /* 00553eb8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00553eb9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00553eb9 MOV EAX,ESI */
    s3_instruction(c, 0x00553ebbu, 1u, 0x5eull, 0x0ull);
    {   /* 00553ebb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00553ebcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00553ebc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00553ec3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00553ec3 LEAVE */
    s3_instruction(c, 0x00553ec4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00553ec4 RET */
}
void fn_0055f0a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0055f0a7u, 5u, 0xa8d6c5b8ull, 0x0ull);
    c->r[0] = 0xa8d6c5u;  /* 0055f0a7 MOV EAX,0xa8d6c5 */
    s3_instruction(c, 0x0055f0acu, 5u, 0x501ae7e8ull, 0x0ull);
    {   /* 0055f0ac CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x55f0b1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0055f0b1u);
    s3_instruction(c, 0x0055f0b1u, 1u, 0x51ull, 0x0ull);
    {   /* 0055f0b1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055f0b2u, 1u, 0x56ull, 0x0ull);
    {   /* 0055f0b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055f0b3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0055f0b3 MOV ESI,ECX */
    s3_instruction(c, 0x0055f0b5u, 1u, 0x57ull, 0x0ull);
    {   /* 0055f0b5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055f0b6u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0055f0b6 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0055f0b9u, 5u, 0xfffc9cfee8ull, 0x0ull);
    {   /* 0055f0b9 CALL 0x528dbc */
        c->r[4] -= 4; wr32(c->r[4], 0x55f0beu);
        CALL_FN(00528dbc);
    }
    s3_verify_return(c, 0x0055f0beu);
    s3_instruction(c, 0x0055f0beu, 2u, 0xff33ull, 0x0ull);
    {   /* 0055f0be XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0055f0c0u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0055f0c0 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0055f0c3u, 6u, 0x7ecbe89ull, 0x0ull);
    wr32((c->r[6] + 0x7ecu), (uint32_t)(c->r[7]));  /* 0055f0c3 MOV dword ptr [ESI + 0x7ec],EDI */
    s3_instruction(c, 0x0055f0c9u, 6u, 0x7f4be89ull, 0x0ull);
    wr32((c->r[6] + 0x7f4u), (uint32_t)(c->r[7]));  /* 0055f0c9 MOV dword ptr [ESI + 0x7f4],EDI */
    s3_instruction(c, 0x0055f0cfu, 6u, 0x7f8be89ull, 0x0ull);
    wr32((c->r[6] + 0x7f8u), (uint32_t)(c->r[7]));  /* 0055f0cf MOV dword ptr [ESI + 0x7f8],EDI */
    s3_instruction(c, 0x0055f0d5u, 6u, 0x7fcbe89ull, 0x0ull);
    wr32((c->r[6] + 0x7fcu), (uint32_t)(c->r[7]));  /* 0055f0d5 MOV dword ptr [ESI + 0x7fc],EDI */
    s3_instruction(c, 0x0055f0dbu, 6u, 0x800be89ull, 0x0ull);
    wr32((c->r[6] + 0x800u), (uint32_t)(c->r[7]));  /* 0055f0db MOV dword ptr [ESI + 0x800],EDI */
    s3_instruction(c, 0x0055f0e1u, 5u, 0x4145c668ull, 0x0ull);
    {   /* 0055f0e1 PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055f0e6u, 5u, 0x4b250b68ull, 0x0ull);
    {   /* 0055f0e6 PUSH 0x4b250b */
        uint32_t v_ = 0x4b250bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055f0ebu, 2u, 0x36aull, 0x0ull);
    {   /* 0055f0eb PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055f0edu, 2u, 0x46aull, 0x0ull);
    {   /* 0055f0ed PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055f0efu, 6u, 0x804868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x804u);  /* 0055f0ef LEA EAX,dword ptr [ESI + 0x804] */
    s3_instruction(c, 0x0055f0f5u, 1u, 0x50ull, 0x0ull);
    {   /* 0055f0f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055f0f6u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0055f0f6 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0055f0fau, 5u, 0x50293fe8ull, 0x0ull);
    {   /* 0055f0fa CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x55f0ffu);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x0055f0ffu);
    s3_instruction(c, 0x0055f0ffu, 7u, 0xff000008108e83ull, 0x0ull);
    {   /* 0055f0ff OR dword ptr [ESI + 0x810],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x810u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0055f106u, 6u, 0x814be89ull, 0x0ull);
    wr32((c->r[6] + 0x814u), (uint32_t)(c->r[7]));  /* 0055f106 MOV dword ptr [ESI + 0x814],EDI */
    s3_instruction(c, 0x0055f10cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0055f10c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0055f10fu, 6u, 0x818be89ull, 0x0ull);
    wr32((c->r[6] + 0x818u), (uint32_t)(c->r[7]));  /* 0055f10f MOV dword ptr [ESI + 0x818],EDI */
    s3_instruction(c, 0x0055f115u, 6u, 0x81cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x81cu), (uint32_t)(c->r[7]));  /* 0055f115 MOV dword ptr [ESI + 0x81c],EDI */
    s3_instruction(c, 0x0055f11bu, 6u, 0x820be89ull, 0x0ull);
    wr32((c->r[6] + 0x820u), (uint32_t)(c->r[7]));  /* 0055f11b MOV dword ptr [ESI + 0x820],EDI */
    s3_instruction(c, 0x0055f121u, 6u, 0x824be89ull, 0x0ull);
    wr32((c->r[6] + 0x824u), (uint32_t)(c->r[7]));  /* 0055f121 MOV dword ptr [ESI + 0x824],EDI */
    s3_instruction(c, 0x0055f127u, 6u, 0x828be89ull, 0x0ull);
    wr32((c->r[6] + 0x828u), (uint32_t)(c->r[7]));  /* 0055f127 MOV dword ptr [ESI + 0x828],EDI */
    s3_instruction(c, 0x0055f12du, 6u, 0x82cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x82cu), (uint32_t)(c->r[7]));  /* 0055f12d MOV dword ptr [ESI + 0x82c],EDI */
    s3_instruction(c, 0x0055f133u, 6u, 0x830be89ull, 0x0ull);
    wr32((c->r[6] + 0x830u), (uint32_t)(c->r[7]));  /* 0055f133 MOV dword ptr [ESI + 0x830],EDI */
    s3_instruction(c, 0x0055f139u, 6u, 0x838be89ull, 0x0ull);
    wr32((c->r[6] + 0x838u), (uint32_t)(c->r[7]));  /* 0055f139 MOV dword ptr [ESI + 0x838],EDI */
    s3_instruction(c, 0x0055f13fu, 6u, 0x83cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x83cu), (uint32_t)(c->r[7]));  /* 0055f13f MOV dword ptr [ESI + 0x83c],EDI */
    s3_instruction(c, 0x0055f145u, 6u, 0x840be89ull, 0x0ull);
    wr32((c->r[6] + 0x840u), (uint32_t)(c->r[7]));  /* 0055f145 MOV dword ptr [ESI + 0x840],EDI */
    s3_instruction(c, 0x0055f14bu, 6u, 0x844be89ull, 0x0ull);
    wr32((c->r[6] + 0x844u), (uint32_t)(c->r[7]));  /* 0055f14b MOV dword ptr [ESI + 0x844],EDI */
    s3_instruction(c, 0x0055f151u, 6u, 0x848be89ull, 0x0ull);
    wr32((c->r[6] + 0x848u), (uint32_t)(c->r[7]));  /* 0055f151 MOV dword ptr [ESI + 0x848],EDI */
    s3_instruction(c, 0x0055f157u, 6u, 0x84cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x84cu), (uint32_t)(c->r[7]));  /* 0055f157 MOV dword ptr [ESI + 0x84c],EDI */
    s3_instruction(c, 0x0055f15du, 6u, 0x850be89ull, 0x0ull);
    wr32((c->r[6] + 0x850u), (uint32_t)(c->r[7]));  /* 0055f15d MOV dword ptr [ESI + 0x850],EDI */
    TAIL_FN(0055f163); return;
}
void fn_0055f163(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0055f163u, 6u, 0x854be89ull, 0x0ull);
    wr32((c->r[6] + 0x854u), (uint32_t)(c->r[7]));  /* 0055f163 MOV dword ptr [ESI + 0x854],EDI */
    s3_instruction(c, 0x0055f169u, 6u, 0x85cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x85cu), (uint32_t)(c->r[7]));  /* 0055f169 MOV dword ptr [ESI + 0x85c],EDI */
    s3_instruction(c, 0x0055f16fu, 6u, 0x860be89ull, 0x0ull);
    wr32((c->r[6] + 0x860u), (uint32_t)(c->r[7]));  /* 0055f16f MOV dword ptr [ESI + 0x860],EDI */
    s3_instruction(c, 0x0055f175u, 6u, 0xaf4ad406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf4ad4u));  /* 0055f175 MOV dword ptr [ESI],0xaf4ad4 */
    s3_instruction(c, 0x0055f17bu, 7u, 0xaf4a880446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf4a88u));  /* 0055f17b MOV dword ptr [ESI + 0x4],0xaf4a88 */
    s3_instruction(c, 0x0055f182u, 7u, 0xaf4a840846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf4a84u));  /* 0055f182 MOV dword ptr [ESI + 0x8],0xaf4a84 */
    s3_instruction(c, 0x0055f189u, 7u, 0xaf4a800c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf4a80u));  /* 0055f189 MOV dword ptr [ESI + 0xc],0xaf4a80 */
    s3_instruction(c, 0x0055f190u, 1u, 0x5full, 0x0ull);
    {   /* 0055f190 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0055f191u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0055f191 MOV EAX,ESI */
    s3_instruction(c, 0x0055f193u, 1u, 0x5eull, 0x0ull);
    {   /* 0055f193 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0055f194u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0055f194 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0055f19bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0055f19b LEAVE */
    s3_instruction(c, 0x0055f19cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055f19c RET */
}
