#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00720063(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00720063u, 4u, 0x99fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x99u));  /* 00720063 MOV byte ptr [EBP + -0x4],0x99 */
    s3_instruction(c, 0x00720067u, 5u, 0xffce3246e8ull, 0x0ull);
    {   /* 00720067 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x72006cu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0072006cu);
    s3_instruction(c, 0x0072006cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0072006c CMP EAX,EBX */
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
    s3_instruction(c, 0x0072006eu, 6u, 0xffffff4c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff4cu), (uint32_t)(c->r[0]));  /* 0072006e MOV dword ptr [EBP + -0xb4],EAX */
    s3_instruction(c, 0x00720074u, 3u, 0xc45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 00720074 MOV dword ptr [EBP + -0x3c],EBX */
    s3_instruction(c, 0x00720077u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00720096; }  /* 00720077 JE 0x720096 */
    s3_instruction(c, 0x00720079u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 00720079 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x0072007fu, 1u, 0x50ull, 0x0ull);
    {   /* 0072007f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720080u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00720080 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00720083u, 5u, 0xffce5225e8ull, 0x0ull);
    {   /* 00720083 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x720088u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00720088u);
    s3_instruction(c, 0x00720088u, 2u, 0xc33bull, 0x0ull);
    {   /* 00720088 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072008au, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00720096; }  /* 0072008a JGE 0x720096 */
    s3_instruction(c, 0x0072008cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0072008c CMP EAX,EDI */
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
    s3_instruction(c, 0x0072008eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00720096; }  /* 0072008e JE 0x720096 */
    s3_instruction(c, 0x00720090u, 1u, 0x50ull, 0x0ull);
    {   /* 00720090 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720091u, 5u, 0x33fd4ee8ull, 0x0ull);
    {   /* 00720091 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x720096u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00720096u);
L_00720096: ;
    s3_instruction(c, 0x00720096u, 6u, 0xfffffd24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd24u);  /* 00720096 LEA EAX,dword ptr [EBP + -0x2dc] */
    s3_instruction(c, 0x0072009cu, 1u, 0x50ull, 0x0ull);
    {   /* 0072009c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072009du, 4u, 0x9bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9bu));  /* 0072009d MOV byte ptr [EBP + -0x4],0x9b */
    s3_instruction(c, 0x007200a1u, 5u, 0xffce2877e8ull, 0x0ull);
    {   /* 007200a1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7200a6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007200a6u);
    s3_instruction(c, 0x007200a6u, 2u, 0xc33bull, 0x0ull);
    {   /* 007200a6 CMP EAX,EBX */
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
    s3_instruction(c, 0x007200a8u, 1u, 0x59ull, 0x0ull);
    {   /* 007200a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007200a9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007200b1; }  /* 007200a9 JGE 0x7200b1 */
    s3_instruction(c, 0x007200abu, 1u, 0x50ull, 0x0ull);
    {   /* 007200ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007200acu, 5u, 0x33fd33e8ull, 0x0ull);
    {   /* 007200ac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7200b1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007200b1u);
L_007200b1: ;
    s3_instruction(c, 0x007200b1u, 3u, 0xc45d39ull, 0x0ull);
    {   /* 007200b1 CMP dword ptr [EBP + -0x3c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc4u);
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
    s3_instruction(c, 0x007200b4u, 6u, 0x19c840full, 0x0ull);
    if (c->eflags_zf) { goto L_00720256; }  /* 007200b4 JE 0x720256 */
    s3_instruction(c, 0x007200bau, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 007200ba MOV dword ptr [EBP + -0x18],EBX */
L_007200bd: ;
    s3_instruction(c, 0x007200bdu, 3u, 0xc45d39ull, 0x0ull);
    {   /* 007200bd CMP dword ptr [EBP + -0x3c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc4u);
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
    s3_instruction(c, 0x007200c0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007200cc; }  /* 007200c0 JNE 0x7200cc */
    s3_instruction(c, 0x007200c2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007200c2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007200c7u, 5u, 0x33fd18e8ull, 0x0ull);
    {   /* 007200c7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7200ccu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007200ccu);
L_007200cc: ;
    s3_instruction(c, 0x007200ccu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 007200cc MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007200cfu, 5u, 0xffce9e1be8ull, 0x0ull);
    {   /* 007200cf CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x7200d4u);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x007200d4u);
    s3_instruction(c, 0x007200d4u, 3u, 0xe84539ull, 0x0ull);
    {   /* 007200d4 CMP dword ptr [EBP + -0x18],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x007200d7u, 6u, 0x179830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00720256; }  /* 007200d7 JAE 0x720256 */
    s3_instruction(c, 0x007200ddu, 2u, 0x206aull, 0x0ull);
    {   /* 007200dd PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007200dfu, 1u, 0x58ull, 0x0ull);
    {   /* 007200df POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007200e0u, 5u, 0x3410abe8ull, 0x0ull);
    {   /* 007200e0 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x7200e5u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x007200e5u);
    s3_instruction(c, 0x007200e5u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007200e5 MOV EAX,ESP */
    s3_instruction(c, 0x007200e7u, 1u, 0x53ull, 0x0ull);
    {   /* 007200e7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007200e8u, 1u, 0x53ull, 0x0ull);
    {   /* 007200e8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007200e9u, 1u, 0x50ull, 0x0ull);
    {   /* 007200e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007200eau, 3u, 0xe875ffull, 0x0ull);
    {   /* 007200ea PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007200edu, 5u, 0xffcf49cae8ull, 0x0ull);
    {   /* 007200ed CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x7200f2u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x007200f2u);
    s3_instruction(c, 0x007200f2u, 1u, 0x59ull, 0x0ull);
    {   /* 007200f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007200f3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007200f3 MOV ECX,ESP */
    s3_instruction(c, 0x007200f5u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007200f5 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007200f8u, 1u, 0x50ull, 0x0ull);
    {   /* 007200f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007200f9u, 5u, 0xffce3284e8ull, 0x0ull);
    {   /* 007200f9 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7200feu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007200feu);
    s3_instruction(c, 0x007200feu, 6u, 0xfffffd04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd04u);  /* 007200fe LEA EAX,dword ptr [EBP + -0x2fc] */
    s3_instruction(c, 0x00720104u, 1u, 0x50ull, 0x0ull);
    {   /* 00720104 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720105u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00720105 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00720108u, 4u, 0x9bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9bu));  /* 00720108 MOV byte ptr [EBP + -0x4],0x9b */
    s3_instruction(c, 0x0072010cu, 5u, 0xffce252ae8ull, 0x0ull);
    {   /* 0072010c CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x720111u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00720111u);
    s3_instruction(c, 0x00720111u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720111 MOV ECX,EAX */
    s3_instruction(c, 0x00720113u, 5u, 0xffce381de8ull, 0x0ull);
    {   /* 00720113 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x720118u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00720118u);
    s3_instruction(c, 0x00720118u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720118 MOV ECX,EAX */
    s3_instruction(c, 0x0072011au, 4u, 0x9dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9du));  /* 0072011a MOV byte ptr [EBP + -0x4],0x9d */
    s3_instruction(c, 0x0072011eu, 5u, 0xffce318fe8ull, 0x0ull);
    {   /* 0072011e CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x720123u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00720123u);
    s3_instruction(c, 0x00720123u, 2u, 0xc33bull, 0x0ull);
    {   /* 00720123 CMP EAX,EBX */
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
    s3_instruction(c, 0x00720125u, 6u, 0xffffff448589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff44u), (uint32_t)(c->r[0]));  /* 00720125 MOV dword ptr [EBP + -0xbc],EAX */
    s3_instruction(c, 0x0072012bu, 3u, 0x905d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(c->r[3]));  /* 0072012b MOV dword ptr [EBP + -0x70],EBX */
    s3_instruction(c, 0x0072012eu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072014d; }  /* 0072012e JE 0x72014d */
    s3_instruction(c, 0x00720130u, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 00720130 LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00720136u, 1u, 0x50ull, 0x0ull);
    {   /* 00720136 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720137u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00720137 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0072013au, 5u, 0xffce516ee8ull, 0x0ull);
    {   /* 0072013a CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x72013fu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0072013fu);
    s3_instruction(c, 0x0072013fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0072013f CMP EAX,EBX */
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
    s3_instruction(c, 0x00720141u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072014d; }  /* 00720141 JGE 0x72014d */
    s3_instruction(c, 0x00720143u, 2u, 0xc73bull, 0x0ull);
    {   /* 00720143 CMP EAX,EDI */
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
    s3_instruction(c, 0x00720145u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072014d; }  /* 00720145 JE 0x72014d */
    s3_instruction(c, 0x00720147u, 1u, 0x50ull, 0x0ull);
    {   /* 00720147 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720148u, 5u, 0x33fc97e8ull, 0x0ull);
    {   /* 00720148 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72014du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072014du);
L_0072014d: ;
    s3_instruction(c, 0x0072014du, 6u, 0xfffffd04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd04u);  /* 0072014d LEA EAX,dword ptr [EBP + -0x2fc] */
    s3_instruction(c, 0x00720153u, 1u, 0x50ull, 0x0ull);
    {   /* 00720153 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720154u, 4u, 0x9ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9fu));  /* 00720154 MOV byte ptr [EBP + -0x4],0x9f */
    s3_instruction(c, 0x00720158u, 5u, 0xffce27c0e8ull, 0x0ull);
    {   /* 00720158 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x72015du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0072015du);
    s3_instruction(c, 0x0072015du, 2u, 0xc33bull, 0x0ull);
    {   /* 0072015d CMP EAX,EBX */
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
    s3_instruction(c, 0x0072015fu, 1u, 0x59ull, 0x0ull);
    {   /* 0072015f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00720160u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00720168; }  /* 00720160 JGE 0x720168 */
    s3_instruction(c, 0x00720162u, 1u, 0x50ull, 0x0ull);
    {   /* 00720162 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720163u, 5u, 0x33fc7ce8ull, 0x0ull);
    {   /* 00720163 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x720168u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00720168u);
L_00720168: ;
    s3_instruction(c, 0x00720168u, 1u, 0x53ull, 0x0ull);
    {   /* 00720168 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720169u, 1u, 0x51ull, 0x0ull);
    {   /* 00720169 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072016au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0072016a MOV EAX,ESP */
    s3_instruction(c, 0x0072016cu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0072016c MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0072016fu, 5u, 0x93e68ull, 0x0ull);
    {   /* 0072016f PUSH 0x93e */
        uint32_t v_ = 0x93eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720174u, 1u, 0x50ull, 0x0ull);
    {   /* 00720174 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720175u, 5u, 0x7e68be8ull, 0x0ull);
    {   /* 00720175 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x72017au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0072017au);
    s3_instruction(c, 0x0072017au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072017a MOV ECX,EAX */
    s3_instruction(c, 0x0072017cu, 5u, 0xffce6111e8ull, 0x0ull);
    {   /* 0072017c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x720181u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00720181u);
    s3_instruction(c, 0x00720181u, 6u, 0xfffffce4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffce4u);  /* 00720181 LEA EAX,dword ptr [EBP + -0x31c] */
    s3_instruction(c, 0x00720187u, 1u, 0x50ull, 0x0ull);
    {   /* 00720187 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720188u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00720188 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0072018bu, 4u, 0x9ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9fu));  /* 0072018b MOV byte ptr [EBP + -0x4],0x9f */
    s3_instruction(c, 0x0072018fu, 5u, 0xffce24a7e8ull, 0x0ull);
    {   /* 0072018f CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x720194u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00720194u);
    s3_instruction(c, 0x00720194u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720194 MOV ECX,EAX */
    s3_instruction(c, 0x00720196u, 5u, 0xffce379ae8ull, 0x0ull);
    {   /* 00720196 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x72019bu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0072019bu);
    s3_instruction(c, 0x0072019bu, 1u, 0x50ull, 0x0ull);
    {   /* 0072019b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072019cu, 4u, 0xa1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa1u));  /* 0072019c MOV byte ptr [EBP + -0x4],0xa1 */
    s3_instruction(c, 0x007201a0u, 5u, 0xffcf4b9be8ull, 0x0ull);
    {   /* 007201a0 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7201a5u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007201a5u);
    s3_instruction(c, 0x007201a5u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007201a5 MOV EDI,EAX */
    s3_instruction(c, 0x007201a7u, 6u, 0xfffffce4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffce4u);  /* 007201a7 LEA EAX,dword ptr [EBP + -0x31c] */
    s3_instruction(c, 0x007201adu, 1u, 0x50ull, 0x0ull);
    {   /* 007201ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007201aeu, 4u, 0x9ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9fu));  /* 007201ae MOV byte ptr [EBP + -0x4],0x9f */
    s3_instruction(c, 0x007201b2u, 5u, 0xffce2766e8ull, 0x0ull);
    {   /* 007201b2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7201b7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007201b7u);
    s3_instruction(c, 0x007201b7u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007201b7 ADD ESP,0xc */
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
    s3_instruction(c, 0x007201bau, 2u, 0xc33bull, 0x0ull);
    {   /* 007201ba CMP EAX,EBX */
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
    s3_instruction(c, 0x007201bcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007201c4; }  /* 007201bc JGE 0x7201c4 */
    s3_instruction(c, 0x007201beu, 1u, 0x50ull, 0x0ull);
    {   /* 007201be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007201bfu, 5u, 0x33fc20e8ull, 0x0ull);
    {   /* 007201bf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7201c4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007201c4u);
L_007201c4: ;
    s3_instruction(c, 0x007201c4u, 1u, 0x53ull, 0x0ull);
    {   /* 007201c4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007201c5u, 1u, 0x51ull, 0x0ull);
    {   /* 007201c5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007201c6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007201c6 MOV EAX,ESP */
    s3_instruction(c, 0x007201c8u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007201c8 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007201cbu, 5u, 0x93f68ull, 0x0ull);
    {   /* 007201cb PUSH 0x93f */
        uint32_t v_ = 0x93fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007201d0u, 1u, 0x50ull, 0x0ull);
    {   /* 007201d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007201d1u, 5u, 0x7e62fe8ull, 0x0ull);
    {   /* 007201d1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7201d6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007201d6u);
    s3_instruction(c, 0x007201d6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007201d6 MOV ECX,EAX */
    s3_instruction(c, 0x007201d8u, 5u, 0xffce60b5e8ull, 0x0ull);
    {   /* 007201d8 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7201ddu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007201ddu);
    s3_instruction(c, 0x007201ddu, 6u, 0xfffffcc4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffcc4u);  /* 007201dd LEA EAX,dword ptr [EBP + -0x33c] */
    s3_instruction(c, 0x007201e3u, 1u, 0x50ull, 0x0ull);
    {   /* 007201e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007201e4u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 007201e4 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x007201e7u, 4u, 0x9ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9fu));  /* 007201e7 MOV byte ptr [EBP + -0x4],0x9f */
    s3_instruction(c, 0x007201ebu, 5u, 0xffce244be8ull, 0x0ull);
    {   /* 007201eb CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7201f0u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007201f0u);
    s3_instruction(c, 0x007201f0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007201f0 MOV ECX,EAX */
    s3_instruction(c, 0x007201f2u, 5u, 0xffce373ee8ull, 0x0ull);
    {   /* 007201f2 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7201f7u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007201f7u);
    s3_instruction(c, 0x007201f7u, 1u, 0x50ull, 0x0ull);
    {   /* 007201f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007201f8u, 4u, 0xa3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa3u));  /* 007201f8 MOV byte ptr [EBP + -0x4],0xa3 */
    s3_instruction(c, 0x007201fcu, 5u, 0xffcf4b3fe8ull, 0x0ull);
    {   /* 007201fc CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x720201u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00720201u);
    s3_instruction(c, 0x00720201u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00720201 MOV ESI,EAX */
    s3_instruction(c, 0x00720203u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00720203 NEG ESI */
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
    s3_instruction(c, 0x00720205u, 6u, 0xfffffcc4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffcc4u);  /* 00720205 LEA EAX,dword ptr [EBP + -0x33c] */
    s3_instruction(c, 0x0072020bu, 2u, 0xf61bull, 0x0ull);
    {   /* 0072020b SBB ESI,ESI */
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
    s3_instruction(c, 0x0072020du, 1u, 0x50ull, 0x0ull);
    {   /* 0072020d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072020eu, 2u, 0xdef7ull, 0x0ull);
    {   /* 0072020e NEG ESI */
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
    s3_instruction(c, 0x00720210u, 4u, 0x9ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9fu));  /* 00720210 MOV byte ptr [EBP + -0x4],0x9f */
    s3_instruction(c, 0x00720214u, 5u, 0xffce2704e8ull, 0x0ull);
    {   /* 00720214 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x720219u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00720219u);
    s3_instruction(c, 0x00720219u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00720219 ADD ESP,0xc */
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
    s3_instruction(c, 0x0072021cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0072021c CMP EAX,EBX */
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
    s3_instruction(c, 0x0072021eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00720226; }  /* 0072021e JGE 0x720226 */
    s3_instruction(c, 0x00720220u, 1u, 0x50ull, 0x0ull);
    {   /* 00720220 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720221u, 5u, 0x33fbbee8ull, 0x0ull);
    {   /* 00720221 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x720226u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00720226u);
L_00720226: ;
    s3_instruction(c, 0x00720226u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00720226 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00720229u, 2u, 0xff6aull, 0x0ull);
    {   /* 00720229 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072022bu, 3u, 0x64488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x64u);  /* 0072022b LEA ECX,dword ptr [EAX + 0x64] */
    s3_instruction(c, 0x0072022eu, 5u, 0x52f9e8ull, 0x0ull);
    {   /* 0072022e CALL 0x72552c */
        c->r[4] -= 4; wr32(c->r[4], 0x720233u);
        recomp_call(c, 0x72552cu);
    }
    s3_verify_return(c, 0x00720233u);
    s3_instruction(c, 0x00720233u, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 00720233 MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x00720235u, 3u, 0x47089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[6]));  /* 00720235 MOV dword ptr [EAX + 0x4],ESI */
    s3_instruction(c, 0x00720238u, 3u, 0x90458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff90u));  /* 00720238 MOV EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0072023bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0072023b CMP EAX,EBX */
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
    s3_instruction(c, 0x0072023du, 4u, 0x9bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9bu));  /* 0072023d MOV byte ptr [EBP + -0x4],0x9b */
    s3_instruction(c, 0x00720241u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00720249; }  /* 00720241 JE 0x720249 */
    s3_instruction(c, 0x00720243u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00720243 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00720245u, 1u, 0x50ull, 0x0ull);
    {   /* 00720245 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720246u, 3u, 0x851ffull, 0x0ull);
    {   /* 00720246 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x720249u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00720249u);
L_00720249: ;
    s3_instruction(c, 0x00720249u, 3u, 0xe845ffull, 0x0ull);
    {   /* 00720249 INC dword ptr [EBP + -0x18] */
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
    s3_instruction(c, 0x0072024cu, 5u, 0x80004002bfull, 0x0ull);
    c->r[7] = 0x80004002u;  /* 0072024c MOV EDI,0x80004002 */
    s3_instruction(c, 0x00720251u, 5u, 0xfffffe67e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007200bd;  /* 00720251 JMP 0x7200bd */
L_00720256: ;
    s3_instruction(c, 0x00720256u, 1u, 0x53ull, 0x0ull);
    {   /* 00720256 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720257u, 1u, 0x53ull, 0x0ull);
    {   /* 00720257 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720258u, 1u, 0x51ull, 0x0ull);
    {   /* 00720258 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720259u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00720259 MOV EAX,ESP */
    s3_instruction(c, 0x0072025bu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0072025b MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0072025eu, 5u, 0x63968ull, 0x0ull);
    {   /* 0072025e PUSH 0x639 */
        uint32_t v_ = 0x639u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720263u, 1u, 0x50ull, 0x0ull);
    {   /* 00720263 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720264u, 5u, 0x7e59ce8ull, 0x0ull);
    {   /* 00720264 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x720269u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00720269u);
    s3_instruction(c, 0x00720269u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720269 MOV ECX,EAX */
    s3_instruction(c, 0x0072026bu, 5u, 0xffce6022e8ull, 0x0ull);
    {   /* 0072026b CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x720270u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00720270u);
    s3_instruction(c, 0x00720270u, 6u, 0xfffffca4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffca4u);  /* 00720270 LEA EAX,dword ptr [EBP + -0x35c] */
    s3_instruction(c, 0x00720276u, 1u, 0x50ull, 0x0ull);
    {   /* 00720276 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720277u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00720277 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0072027au, 4u, 0x9bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9bu));  /* 0072027a MOV byte ptr [EBP + -0x4],0x9b */
    s3_instruction(c, 0x0072027eu, 5u, 0xffce23b8e8ull, 0x0ull);
    {   /* 0072027e CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x720283u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00720283u);
    s3_instruction(c, 0x00720283u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720283 MOV ECX,EAX */
    s3_instruction(c, 0x00720285u, 5u, 0xffce36abe8ull, 0x0ull);
    {   /* 00720285 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x72028au);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0072028au);
    s3_instruction(c, 0x0072028au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072028a MOV ECX,EAX */
    s3_instruction(c, 0x0072028cu, 4u, 0xa5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa5u));  /* 0072028c MOV byte ptr [EBP + -0x4],0xa5 */
    s3_instruction(c, 0x00720290u, 5u, 0xffce301de8ull, 0x0ull);
    {   /* 00720290 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x720295u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00720295u);
    s3_instruction(c, 0x00720295u, 2u, 0xc33bull, 0x0ull);
    {   /* 00720295 CMP EAX,EBX */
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
    s3_instruction(c, 0x00720297u, 6u, 0xffffff3c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff3cu), (uint32_t)(c->r[0]));  /* 00720297 MOV dword ptr [EBP + -0xc4],EAX */
    s3_instruction(c, 0x0072029du, 3u, 0xc05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[3]));  /* 0072029d MOV dword ptr [EBP + -0x40],EBX */
    s3_instruction(c, 0x007202a0u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007202bf; }  /* 007202a0 JE 0x7202bf */
    s3_instruction(c, 0x007202a2u, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 007202a2 LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x007202a8u, 1u, 0x50ull, 0x0ull);
    {   /* 007202a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007202a9u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 007202a9 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007202acu, 5u, 0xffce4ffce8ull, 0x0ull);
    {   /* 007202ac CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7202b1u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x007202b1u);
    s3_instruction(c, 0x007202b1u, 2u, 0xc33bull, 0x0ull);
    {   /* 007202b1 CMP EAX,EBX */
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
    s3_instruction(c, 0x007202b3u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007202bf; }  /* 007202b3 JGE 0x7202bf */
    s3_instruction(c, 0x007202b5u, 2u, 0xc73bull, 0x0ull);
    {   /* 007202b5 CMP EAX,EDI */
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
    s3_instruction(c, 0x007202b7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007202bf; }  /* 007202b7 JE 0x7202bf */
    s3_instruction(c, 0x007202b9u, 1u, 0x50ull, 0x0ull);
    {   /* 007202b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007202bau, 5u, 0x33fb25e8ull, 0x0ull);
    {   /* 007202ba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7202bfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007202bfu);
L_007202bf: ;
    s3_instruction(c, 0x007202bfu, 6u, 0xfffffca4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffca4u);  /* 007202bf LEA EAX,dword ptr [EBP + -0x35c] */
    s3_instruction(c, 0x007202c5u, 1u, 0x50ull, 0x0ull);
    {   /* 007202c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007202c6u, 4u, 0xa7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa7u));  /* 007202c6 MOV byte ptr [EBP + -0x4],0xa7 */
    s3_instruction(c, 0x007202cau, 5u, 0xffce264ee8ull, 0x0ull);
    {   /* 007202ca CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7202cfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007202cfu);
    s3_instruction(c, 0x007202cfu, 2u, 0xc33bull, 0x0ull);
    {   /* 007202cf CMP EAX,EBX */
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
    s3_instruction(c, 0x007202d1u, 1u, 0x59ull, 0x0ull);
    {   /* 007202d1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007202d2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007202da; }  /* 007202d2 JGE 0x7202da */
    s3_instruction(c, 0x007202d4u, 1u, 0x50ull, 0x0ull);
    {   /* 007202d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007202d5u, 5u, 0x33fb0ae8ull, 0x0ull);
    {   /* 007202d5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7202dau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007202dau);
L_007202da: ;
    s3_instruction(c, 0x007202dau, 3u, 0xc05d39ull, 0x0ull);
    {   /* 007202da CMP dword ptr [EBP + -0x40],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc0u);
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
    s3_instruction(c, 0x007202ddu, 6u, 0x17d840full, 0x0ull);
    if (c->eflags_zf) { goto L_00720460; }  /* 007202dd JE 0x720460 */
    s3_instruction(c, 0x007202e3u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007202e3 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x007202e6u, 4u, 0xa8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa8u));  /* 007202e6 MOV byte ptr [EBP + -0x4],0xa8 */
    s3_instruction(c, 0x007202eau, 2u, 0xf633ull, 0x0ull);
    {   /* 007202ea XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007202ec: ;
    s3_instruction(c, 0x007202ecu, 3u, 0xc05d39ull, 0x0ull);
    {   /* 007202ec CMP dword ptr [EBP + -0x40],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc0u);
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
    s3_instruction(c, 0x007202efu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007202fb; }  /* 007202ef JNE 0x7202fb */
    s3_instruction(c, 0x007202f1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007202f1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007202f6u, 5u, 0x33fae9e8ull, 0x0ull);
    {   /* 007202f6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7202fbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007202fbu);
L_007202fb: ;
    s3_instruction(c, 0x007202fbu, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 007202fb MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007202feu, 5u, 0xffce9bece8ull, 0x0ull);
    {   /* 007202fe CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x720303u);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x00720303u);
    s3_instruction(c, 0x00720303u, 2u, 0xf03bull, 0x0ull);
    {   /* 00720303 CMP ESI,EAX */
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
    s3_instruction(c, 0x00720305u, 6u, 0x149830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00720454; }  /* 00720305 JAE 0x720454 */
    s3_instruction(c, 0x0072030bu, 2u, 0x206aull, 0x0ull);
    {   /* 0072030b PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072030du, 1u, 0x58ull, 0x0ull);
    {   /* 0072030d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0072030eu, 5u, 0x340e7de8ull, 0x0ull);
    {   /* 0072030e CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x720313u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00720313u);
    s3_instruction(c, 0x00720313u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00720313 MOV EAX,ESP */
    s3_instruction(c, 0x00720315u, 1u, 0x53ull, 0x0ull);
    {   /* 00720315 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720316u, 1u, 0x53ull, 0x0ull);
    {   /* 00720316 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720317u, 1u, 0x50ull, 0x0ull);
    {   /* 00720317 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720318u, 1u, 0x56ull, 0x0ull);
    {   /* 00720318 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720319u, 5u, 0xffcf479ee8ull, 0x0ull);
    {   /* 00720319 CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x72031eu);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x0072031eu);
    s3_instruction(c, 0x0072031eu, 1u, 0x59ull, 0x0ull);
    {   /* 0072031e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072031fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0072031f MOV ECX,ESP */
    s3_instruction(c, 0x00720321u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00720321 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00720324u, 1u, 0x50ull, 0x0ull);
    {   /* 00720324 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720325u, 5u, 0xffce3058e8ull, 0x0ull);
    {   /* 00720325 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x72032au);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0072032au);
    s3_instruction(c, 0x0072032au, 6u, 0xfffffc84858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc84u);  /* 0072032a LEA EAX,dword ptr [EBP + -0x37c] */
    s3_instruction(c, 0x00720330u, 1u, 0x50ull, 0x0ull);
    {   /* 00720330 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720331u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00720331 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00720334u, 4u, 0xa8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa8u));  /* 00720334 MOV byte ptr [EBP + -0x4],0xa8 */
    s3_instruction(c, 0x00720338u, 5u, 0xffce22fee8ull, 0x0ull);
    {   /* 00720338 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x72033du);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0072033du);
    s3_instruction(c, 0x0072033du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072033d MOV ECX,EAX */
    s3_instruction(c, 0x0072033fu, 5u, 0xffce35f1e8ull, 0x0ull);
    {   /* 0072033f CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x720344u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00720344u);
    s3_instruction(c, 0x00720344u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720344 MOV ECX,EAX */
    s3_instruction(c, 0x00720346u, 4u, 0xaafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xaau));  /* 00720346 MOV byte ptr [EBP + -0x4],0xaa */
    s3_instruction(c, 0x0072034au, 5u, 0xffce2f63e8ull, 0x0ull);
    {   /* 0072034a CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x72034fu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0072034fu);
    s3_instruction(c, 0x0072034fu, 6u, 0xffffff348589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff34u), (uint32_t)(c->r[0]));  /* 0072034f MOV dword ptr [EBP + -0xcc],EAX */
    s3_instruction(c, 0x00720355u, 6u, 0xffffff34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff34u);  /* 00720355 LEA EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x0072035bu, 1u, 0x50ull, 0x0ull);
    {   /* 0072035b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072035cu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 0072035c LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00720362u, 5u, 0xffd12ffce8ull, 0x0ull);
    {   /* 00720362 CALL 0x433363 */
        c->r[4] -= 4; wr32(c->r[4], 0x720367u);
        recomp_call(c, 0x433363u);
    }
    s3_verify_return(c, 0x00720367u);
    s3_instruction(c, 0x00720367u, 6u, 0xfffffc848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc84u);  /* 00720367 LEA ECX,dword ptr [EBP + -0x37c] */
    s3_instruction(c, 0x0072036du, 4u, 0xacfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xacu));  /* 0072036d MOV byte ptr [EBP + -0x4],0xac */
    s3_instruction(c, 0x00720371u, 5u, 0xffce35ade8ull, 0x0ull);
    {   /* 00720371 CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x720376u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x00720376u);
    s3_instruction(c, 0x00720376u, 1u, 0x53ull, 0x0ull);
    {   /* 00720376 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720377u, 1u, 0x51ull, 0x0ull);
    {   /* 00720377 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720378u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00720378 MOV EAX,ESP */
    s3_instruction(c, 0x0072037au, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0072037a MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0072037du, 5u, 0x93e68ull, 0x0ull);
    {   /* 0072037d PUSH 0x93e */
        uint32_t v_ = 0x93eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720382u, 1u, 0x50ull, 0x0ull);
    {   /* 00720382 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720383u, 5u, 0x7e47de8ull, 0x0ull);
    {   /* 00720383 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x720388u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00720388u);
    s3_instruction(c, 0x00720388u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720388 MOV ECX,EAX */
    s3_instruction(c, 0x0072038au, 5u, 0xffce5f03e8ull, 0x0ull);
    {   /* 0072038a CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x72038fu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0072038fu);
    s3_instruction(c, 0x0072038fu, 6u, 0xfffffc64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc64u);  /* 0072038f LEA EAX,dword ptr [EBP + -0x39c] */
    s3_instruction(c, 0x00720395u, 1u, 0x50ull, 0x0ull);
    {   /* 00720395 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720396u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00720396 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0072039cu, 4u, 0xacfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xacu));  /* 0072039c MOV byte ptr [EBP + -0x4],0xac */
    s3_instruction(c, 0x007203a0u, 5u, 0xffce2296e8ull, 0x0ull);
    {   /* 007203a0 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7203a5u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007203a5u);
    s3_instruction(c, 0x007203a5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007203a5 MOV ECX,EAX */
    s3_instruction(c, 0x007203a7u, 5u, 0xffce3589e8ull, 0x0ull);
    {   /* 007203a7 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7203acu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007203acu);
    s3_instruction(c, 0x007203acu, 1u, 0x50ull, 0x0ull);
    {   /* 007203ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007203adu, 4u, 0xaefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xaeu));  /* 007203ad MOV byte ptr [EBP + -0x4],0xae */
    s3_instruction(c, 0x007203b1u, 5u, 0xffcf498ae8ull, 0x0ull);
    {   /* 007203b1 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7203b6u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007203b6u);
    s3_instruction(c, 0x007203b6u, 1u, 0x59ull, 0x0ull);
    {   /* 007203b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007203b7u, 1u, 0x59ull, 0x0ull);
    {   /* 007203b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007203b8u, 6u, 0xfffffc648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc64u);  /* 007203b8 LEA ECX,dword ptr [EBP + -0x39c] */
    s3_instruction(c, 0x007203beu, 6u, 0xfffffeec8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffeecu), (uint32_t)(c->r[0]));  /* 007203be MOV dword ptr [EBP + -0x114],EAX */
    s3_instruction(c, 0x007203c4u, 4u, 0xacfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xacu));  /* 007203c4 MOV byte ptr [EBP + -0x4],0xac */
    s3_instruction(c, 0x007203c8u, 5u, 0xffce3556e8ull, 0x0ull);
    {   /* 007203c8 CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x7203cdu);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x007203cdu);
    s3_instruction(c, 0x007203cdu, 1u, 0x53ull, 0x0ull);
    {   /* 007203cd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007203ceu, 1u, 0x51ull, 0x0ull);
    {   /* 007203ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007203cfu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007203cf MOV EAX,ESP */
    s3_instruction(c, 0x007203d1u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 007203d1 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x007203d4u, 5u, 0x15f568ull, 0x0ull);
    {   /* 007203d4 PUSH 0x15f5 */
        uint32_t v_ = 0x15f5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007203d9u, 1u, 0x50ull, 0x0ull);
    {   /* 007203d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007203dau, 5u, 0x7e426e8ull, 0x0ull);
    {   /* 007203da CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7203dfu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007203dfu);
    s3_instruction(c, 0x007203dfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007203df MOV ECX,EAX */
    s3_instruction(c, 0x007203e1u, 5u, 0xffce5eace8ull, 0x0ull);
    {   /* 007203e1 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7203e6u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007203e6u);
    s3_instruction(c, 0x007203e6u, 6u, 0xfffffc44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc44u);  /* 007203e6 LEA EAX,dword ptr [EBP + -0x3bc] */
    s3_instruction(c, 0x007203ecu, 1u, 0x50ull, 0x0ull);
    {   /* 007203ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007203edu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 007203ed LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x007203f3u, 4u, 0xacfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xacu));  /* 007203f3 MOV byte ptr [EBP + -0x4],0xac */
    s3_instruction(c, 0x007203f7u, 5u, 0xffce223fe8ull, 0x0ull);
    {   /* 007203f7 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7203fcu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007203fcu);
    s3_instruction(c, 0x007203fcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007203fc MOV ECX,EAX */
    s3_instruction(c, 0x007203feu, 5u, 0xffce3532e8ull, 0x0ull);
    {   /* 007203fe CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x720403u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00720403u);
    s3_instruction(c, 0x00720403u, 1u, 0x50ull, 0x0ull);
    {   /* 00720403 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720404u, 4u, 0xb0fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xb0u));  /* 00720404 MOV byte ptr [EBP + -0x4],0xb0 */
    s3_instruction(c, 0x00720408u, 5u, 0xffcf4933e8ull, 0x0ull);
    {   /* 00720408 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x72040du);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0072040du);
    s3_instruction(c, 0x0072040du, 1u, 0x59ull, 0x0ull);
    {   /* 0072040d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072040eu, 1u, 0x59ull, 0x0ull);
    {   /* 0072040e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072040fu, 6u, 0xfffffc448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc44u);  /* 0072040f LEA ECX,dword ptr [EBP + -0x3bc] */
    s3_instruction(c, 0x00720415u, 6u, 0xfffffef08589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffef0u), (uint32_t)(c->r[0]));  /* 00720415 MOV dword ptr [EBP + -0x110],EAX */
    s3_instruction(c, 0x0072041bu, 4u, 0xacfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xacu));  /* 0072041b MOV byte ptr [EBP + -0x4],0xac */
    s3_instruction(c, 0x0072041fu, 5u, 0xffce34ffe8ull, 0x0ull);
    {   /* 0072041f CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x720424u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x00720424u);
    s3_instruction(c, 0x00720424u, 2u, 0xff6aull, 0x0ull);
    {   /* 00720424 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720426u, 6u, 0xfffffeec858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeecu);  /* 00720426 LEA EAX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x0072042cu, 1u, 0x50ull, 0x0ull);
    {   /* 0072042c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072042du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0072042d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00720430u, 5u, 0x4cfee8ull, 0x0ull);
    {   /* 00720430 CALL 0x725133 */
        c->r[4] -= 4; wr32(c->r[4], 0x720435u);
        recomp_call(c, 0x725133u);
    }
    s3_verify_return(c, 0x00720435u);
    s3_instruction(c, 0x00720435u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720435 MOV ECX,EAX */
    s3_instruction(c, 0x00720437u, 3u, 0x60c183ull, 0x0ull);
    {   /* 00720437 ADD ECX,0x60 */
        uint32_t a_ = c->r[1], b_ = 0x60u;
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
    s3_instruction(c, 0x0072043au, 5u, 0x4c7fe8ull, 0x0ull);
    {   /* 0072043a CALL 0x7250be */
        c->r[4] -= 4; wr32(c->r[4], 0x72043fu);
        recomp_call(c, 0x7250beu);
    }
    s3_verify_return(c, 0x0072043fu);
    s3_instruction(c, 0x0072043fu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 0072043f LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00720445u, 4u, 0xa8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa8u));  /* 00720445 MOV byte ptr [EBP + -0x4],0xa8 */
    s3_instruction(c, 0x00720449u, 5u, 0xffce21e0e8ull, 0x0ull);
    {   /* 00720449 CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x72044eu);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x0072044eu);
    s3_instruction(c, 0x0072044eu, 1u, 0x46ull, 0x0ull);
    {   /* 0072044e INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072044fu, 5u, 0xfffffe98e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007202ec;  /* 0072044f JMP 0x7202ec */
L_00720454: ;
    s3_instruction(c, 0x00720454u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00720454 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00720457u, 4u, 0xa7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa7u));  /* 00720457 MOV byte ptr [EBP + -0x4],0xa7 */
    s3_instruction(c, 0x0072045bu, 5u, 0x4c59e8ull, 0x0ull);
    {   /* 0072045b CALL 0x7250b9 */
        c->r[4] -= 4; wr32(c->r[4], 0x720460u);
        recomp_call(c, 0x7250b9u);
    }
    s3_verify_return(c, 0x00720460u);
L_00720460: ;
    s3_instruction(c, 0x00720460u, 2u, 0xff6aull, 0x0ull);
    {   /* 00720460 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720462u, 1u, 0x51ull, 0x0ull);
    {   /* 00720462 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720463u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00720463 MOV ECX,ESP */
    s3_instruction(c, 0x00720465u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00720465 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00720468u, 5u, 0xafd7d468ull, 0x0ull);
    {   /* 00720468 PUSH 0xafd7d4 */
        uint32_t v_ = 0xafd7d4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072046du, 5u, 0xffce2f10e8ull, 0x0ull);
    {   /* 0072046d CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x720472u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00720472u);
    s3_instruction(c, 0x00720472u, 6u, 0xfffffc24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc24u);  /* 00720472 LEA EAX,dword ptr [EBP + -0x3dc] */
    s3_instruction(c, 0x00720478u, 1u, 0x50ull, 0x0ull);
    {   /* 00720478 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720479u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00720479 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0072047cu, 4u, 0xa7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa7u));  /* 0072047c MOV byte ptr [EBP + -0x4],0xa7 */
    s3_instruction(c, 0x00720480u, 5u, 0xffce21b6e8ull, 0x0ull);
    {   /* 00720480 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x720485u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00720485u);
    s3_instruction(c, 0x00720485u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720485 MOV ECX,EAX */
    s3_instruction(c, 0x00720487u, 5u, 0xffce34a9e8ull, 0x0ull);
    {   /* 00720487 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x72048cu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0072048cu);
    s3_instruction(c, 0x0072048cu, 1u, 0x50ull, 0x0ull);
    {   /* 0072048c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072048du, 4u, 0xb2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xb2u));  /* 0072048d MOV byte ptr [EBP + -0x4],0xb2 */
    s3_instruction(c, 0x00720491u, 5u, 0xffcf48aae8ull, 0x0ull);
    {   /* 00720491 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x720496u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00720496u);
    s3_instruction(c, 0x00720496u, 1u, 0x59ull, 0x0ull);
    {   /* 00720496 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00720497u, 1u, 0x59ull, 0x0ull);
    {   /* 00720497 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00720498u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00720498 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0072049bu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0072049b MOV ESI,EAX */
    s3_instruction(c, 0x0072049du, 5u, 0x4c91e8ull, 0x0ull);
    {   /* 0072049d CALL 0x725133 */
        c->r[4] -= 4; wr32(c->r[4], 0x7204a2u);
        recomp_call(c, 0x725133u);
    }
    s3_verify_return(c, 0x007204a2u);
    s3_instruction(c, 0x007204a2u, 6u, 0xfffffc248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc24u);  /* 007204a2 LEA ECX,dword ptr [EBP + -0x3dc] */
    s3_instruction(c, 0x007204a8u, 6u, 0x98b089ull, 0x0ull);
    wr32((c->r[0] + 0x98u), (uint32_t)(c->r[6]));  /* 007204a8 MOV dword ptr [EAX + 0x98],ESI */
    s3_instruction(c, 0x007204aeu, 4u, 0xa7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa7u));  /* 007204ae MOV byte ptr [EBP + -0x4],0xa7 */
    s3_instruction(c, 0x007204b2u, 5u, 0xffce346ce8ull, 0x0ull);
    {   /* 007204b2 CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x7204b7u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x007204b7u);
    s3_instruction(c, 0x007204b7u, 2u, 0xff6aull, 0x0ull);
    {   /* 007204b7 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007204b9u, 1u, 0x51ull, 0x0ull);
    {   /* 007204b9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007204bau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007204ba MOV ECX,ESP */
    s3_instruction(c, 0x007204bcu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007204bc MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007204bfu, 5u, 0xafd7c868ull, 0x0ull);
    {   /* 007204bf PUSH 0xafd7c8 */
        uint32_t v_ = 0xafd7c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007204c4u, 5u, 0xffce2eb9e8ull, 0x0ull);
    {   /* 007204c4 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7204c9u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007204c9u);
    s3_instruction(c, 0x007204c9u, 6u, 0xfffffc04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc04u);  /* 007204c9 LEA EAX,dword ptr [EBP + -0x3fc] */
    s3_instruction(c, 0x007204cfu, 1u, 0x50ull, 0x0ull);
    {   /* 007204cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007204d0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007204d0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007204d3u, 4u, 0xa7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa7u));  /* 007204d3 MOV byte ptr [EBP + -0x4],0xa7 */
    s3_instruction(c, 0x007204d7u, 5u, 0xffce215fe8ull, 0x0ull);
    {   /* 007204d7 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7204dcu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007204dcu);
    s3_instruction(c, 0x007204dcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007204dc MOV ECX,EAX */
    s3_instruction(c, 0x007204deu, 5u, 0xffce3452e8ull, 0x0ull);
    {   /* 007204de CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7204e3u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007204e3u);
    s3_instruction(c, 0x007204e3u, 1u, 0x50ull, 0x0ull);
    {   /* 007204e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007204e4u, 4u, 0xb4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xb4u));  /* 007204e4 MOV byte ptr [EBP + -0x4],0xb4 */
    s3_instruction(c, 0x007204e8u, 5u, 0xffcf4853e8ull, 0x0ull);
    {   /* 007204e8 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7204edu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007204edu);
    s3_instruction(c, 0x007204edu, 1u, 0x59ull, 0x0ull);
    {   /* 007204ed POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007204eeu, 1u, 0x59ull, 0x0ull);
    {   /* 007204ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007204efu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007204ef LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007204f2u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007204f2 MOV ESI,EAX */
    s3_instruction(c, 0x007204f4u, 5u, 0x4c3ae8ull, 0x0ull);
    {   /* 007204f4 CALL 0x725133 */
        c->r[4] -= 4; wr32(c->r[4], 0x7204f9u);
        recomp_call(c, 0x725133u);
    }
    s3_verify_return(c, 0x007204f9u);
    s3_instruction(c, 0x007204f9u, 6u, 0xfffffc048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc04u);  /* 007204f9 LEA ECX,dword ptr [EBP + -0x3fc] */
    s3_instruction(c, 0x007204ffu, 6u, 0x9cb089ull, 0x0ull);
    wr32((c->r[0] + 0x9cu), (uint32_t)(c->r[6]));  /* 007204ff MOV dword ptr [EAX + 0x9c],ESI */
    s3_instruction(c, 0x00720505u, 4u, 0xa7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa7u));  /* 00720505 MOV byte ptr [EBP + -0x4],0xa7 */
    s3_instruction(c, 0x00720509u, 5u, 0xffce3415e8ull, 0x0ull);
    {   /* 00720509 CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x72050eu);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x0072050eu);
    s3_instruction(c, 0x0072050eu, 1u, 0x53ull, 0x0ull);
    {   /* 0072050e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072050fu, 1u, 0x53ull, 0x0ull);
    {   /* 0072050f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720510u, 1u, 0x51ull, 0x0ull);
    {   /* 00720510 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720511u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00720511 MOV ECX,ESP */
    s3_instruction(c, 0x00720513u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00720513 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00720516u, 5u, 0xafd7b868ull, 0x0ull);
    {   /* 00720516 PUSH 0xafd7b8 */
        uint32_t v_ = 0xafd7b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072051bu, 5u, 0xffce2e62e8ull, 0x0ull);
    {   /* 0072051b CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x720520u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00720520u);
    s3_instruction(c, 0x00720520u, 6u, 0xfffffbe4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffbe4u);  /* 00720520 LEA EAX,dword ptr [EBP + -0x41c] */
    s3_instruction(c, 0x00720526u, 1u, 0x50ull, 0x0ull);
    {   /* 00720526 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720527u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00720527 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0072052au, 4u, 0xa7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa7u));  /* 0072052a MOV byte ptr [EBP + -0x4],0xa7 */
    s3_instruction(c, 0x0072052eu, 5u, 0xffce2108e8ull, 0x0ull);
    {   /* 0072052e CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x720533u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00720533u);
    s3_instruction(c, 0x00720533u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720533 MOV ECX,EAX */
    s3_instruction(c, 0x00720535u, 5u, 0xffce33fbe8ull, 0x0ull);
    {   /* 00720535 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x72053au);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0072053au);
    s3_instruction(c, 0x0072053au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072053a MOV ECX,EAX */
    s3_instruction(c, 0x0072053cu, 4u, 0xb6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xb6u));  /* 0072053c MOV byte ptr [EBP + -0x4],0xb6 */
    s3_instruction(c, 0x00720540u, 5u, 0xffce2d6de8ull, 0x0ull);
    {   /* 00720540 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x720545u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00720545u);
    s3_instruction(c, 0x00720545u, 6u, 0xffffff2c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff2cu), (uint32_t)(c->r[0]));  /* 00720545 MOV dword ptr [EBP + -0xd4],EAX */
    s3_instruction(c, 0x0072054bu, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 0072054b LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00720551u, 1u, 0x50ull, 0x0ull);
    {   /* 00720551 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720552u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00720552 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00720555u, 5u, 0xffd12e09e8ull, 0x0ull);
    {   /* 00720555 CALL 0x433363 */
        c->r[4] -= 4; wr32(c->r[4], 0x72055au);
        recomp_call(c, 0x433363u);
    }
    s3_verify_return(c, 0x0072055au);
    s3_instruction(c, 0x0072055au, 4u, 0xb8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xb8u));  /* 0072055a MOV byte ptr [EBP + -0x4],0xb8 */
    s3_instruction(c, 0x0072055eu, 6u, 0xfffffbe48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbe4u);  /* 0072055e LEA ECX,dword ptr [EBP + -0x41c] */
    s3_instruction(c, 0x00720564u, 5u, 0xffce33bae8ull, 0x0ull);
    {   /* 00720564 CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x720569u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x00720569u);
    s3_instruction(c, 0x00720569u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00720569 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0072056cu, 5u, 0xffebb43be8ull, 0x0ull);
    {   /* 0072056c CALL 0x5db9ac */
        c->r[4] -= 4; wr32(c->r[4], 0x720571u);
        recomp_call(c, 0x5db9acu);
    }
    s3_verify_return(c, 0x00720571u);
    s3_instruction(c, 0x00720571u, 2u, 0xc084ull, 0x0ull);
    {   /* 00720571 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00720573u, 6u, 0x1dd840full, 0x0ull);
    if (c->eflags_zf) { goto L_00720756; }  /* 00720573 JE 0x720756 */
    s3_instruction(c, 0x00720579u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00720579 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0072057cu, 2u, 0xf633ull, 0x0ull);
    {   /* 0072057c XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072057eu, 5u, 0xffce20b8e8ull, 0x0ull);
    {   /* 0072057e CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x720583u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00720583u);
    s3_instruction(c, 0x00720583u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720583 MOV ECX,EAX */
    s3_instruction(c, 0x00720585u, 5u, 0xffce9965e8ull, 0x0ull);
    {   /* 00720585 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x72058au);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x0072058au);
    s3_instruction(c, 0x0072058au, 2u, 0xc085ull, 0x0ull);
    {   /* 0072058a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072058cu, 6u, 0x1c4860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00720756; }  /* 0072058c JBE 0x720756 */
    s3_instruction(c, 0x00720592u, 3u, 0xffcf83ull, 0x0ull);
    {   /* 00720592 OR EDI,0xffffffff */
        uint32_t r_ = (c->r[7] | 0xffffffffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00720595: ;
    s3_instruction(c, 0x00720595u, 2u, 0x206aull, 0x0ull);
    {   /* 00720595 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720597u, 1u, 0x58ull, 0x0ull);
    {   /* 00720597 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00720598u, 5u, 0x340bf3e8ull, 0x0ull);
    {   /* 00720598 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x72059du);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0072059du);
    s3_instruction(c, 0x0072059du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0072059d MOV EAX,ESP */
    s3_instruction(c, 0x0072059fu, 1u, 0x53ull, 0x0ull);
    {   /* 0072059f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007205a0u, 1u, 0x53ull, 0x0ull);
    {   /* 007205a0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007205a1u, 1u, 0x50ull, 0x0ull);
    {   /* 007205a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007205a2u, 1u, 0x56ull, 0x0ull);
    {   /* 007205a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007205a3u, 5u, 0xffcf4514e8ull, 0x0ull);
    {   /* 007205a3 CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x7205a8u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x007205a8u);
    s3_instruction(c, 0x007205a8u, 1u, 0x59ull, 0x0ull);
    {   /* 007205a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007205a9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007205a9 MOV ECX,ESP */
    s3_instruction(c, 0x007205abu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007205ab MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007205aeu, 1u, 0x50ull, 0x0ull);
    {   /* 007205ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007205afu, 5u, 0xffce2dcee8ull, 0x0ull);
    {   /* 007205af CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7205b4u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007205b4u);
    s3_instruction(c, 0x007205b4u, 6u, 0xfffffbc4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffbc4u);  /* 007205b4 LEA EAX,dword ptr [EBP + -0x43c] */
    s3_instruction(c, 0x007205bau, 1u, 0x50ull, 0x0ull);
    {   /* 007205ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007205bbu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 007205bb LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x007205beu, 4u, 0xb8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xb8u));  /* 007205be MOV byte ptr [EBP + -0x4],0xb8 */
    s3_instruction(c, 0x007205c2u, 5u, 0xffce2074e8ull, 0x0ull);
    {   /* 007205c2 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7205c7u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007205c7u);
    s3_instruction(c, 0x007205c7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007205c7 MOV ECX,EAX */
    s3_instruction(c, 0x007205c9u, 5u, 0xffce3367e8ull, 0x0ull);
    {   /* 007205c9 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7205ceu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007205ceu);
    s3_instruction(c, 0x007205ceu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007205ce MOV ECX,EAX */
    s3_instruction(c, 0x007205d0u, 4u, 0xbafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbau));  /* 007205d0 MOV byte ptr [EBP + -0x4],0xba */
    s3_instruction(c, 0x007205d4u, 5u, 0xffce2cd9e8ull, 0x0ull);
    {   /* 007205d4 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7205d9u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007205d9u);
    s3_instruction(c, 0x007205d9u, 6u, 0xffffff248589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff24u), (uint32_t)(c->r[0]));  /* 007205d9 MOV dword ptr [EBP + -0xdc],EAX */
    s3_instruction(c, 0x007205dfu, 6u, 0xffffff24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff24u);  /* 007205df LEA EAX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x007205e5u, 1u, 0x50ull, 0x0ull);
    {   /* 007205e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007205e6u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 007205e6 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x007205ecu, 5u, 0xffd12d72e8ull, 0x0ull);
    {   /* 007205ec CALL 0x433363 */
        c->r[4] -= 4; wr32(c->r[4], 0x7205f1u);
        recomp_call(c, 0x433363u);
    }
    s3_verify_return(c, 0x007205f1u);
    s3_instruction(c, 0x007205f1u, 6u, 0xfffffbc48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbc4u);  /* 007205f1 LEA ECX,dword ptr [EBP + -0x43c] */
    s3_instruction(c, 0x007205f7u, 4u, 0xbcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbcu));  /* 007205f7 MOV byte ptr [EBP + -0x4],0xbc */
    s3_instruction(c, 0x007205fbu, 5u, 0xffce3323e8ull, 0x0ull);
    {   /* 007205fb CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x720600u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x00720600u);
    s3_instruction(c, 0x00720600u, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 00720600 LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00720606u, 5u, 0x70de8ull, 0x0ull);
    {   /* 00720606 CALL 0x720d18 */
        c->r[4] -= 4; wr32(c->r[4], 0x72060bu);
        recomp_call(c, 0x720d18u);
    }
    s3_verify_return(c, 0x0072060bu);
    s3_instruction(c, 0x0072060bu, 1u, 0x53ull, 0x0ull);
    {   /* 0072060b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072060cu, 1u, 0x51ull, 0x0ull);
    {   /* 0072060c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072060du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0072060d MOV EAX,ESP */
    s3_instruction(c, 0x0072060fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0072060f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00720612u, 5u, 0x93e68ull, 0x0ull);
    {   /* 00720612 PUSH 0x93e */
        uint32_t v_ = 0x93eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720617u, 1u, 0x50ull, 0x0ull);
    {   /* 00720617 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720618u, 5u, 0x7e1e8e8ull, 0x0ull);
    {   /* 00720618 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x72061du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0072061du);
    s3_instruction(c, 0x0072061du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072061d MOV ECX,EAX */
    s3_instruction(c, 0x0072061fu, 5u, 0xffce5c6ee8ull, 0x0ull);
    {   /* 0072061f CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x720624u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00720624u);
    s3_instruction(c, 0x00720624u, 6u, 0xfffffba4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffba4u);  /* 00720624 LEA EAX,dword ptr [EBP + -0x45c] */
    s3_instruction(c, 0x0072062au, 1u, 0x50ull, 0x0ull);
    {   /* 0072062a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072062bu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 0072062b LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00720631u, 4u, 0xbcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbcu));  /* 00720631 MOV byte ptr [EBP + -0x4],0xbc */
    s3_instruction(c, 0x00720635u, 5u, 0xffce2001e8ull, 0x0ull);
    {   /* 00720635 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x72063au);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0072063au);
    s3_instruction(c, 0x0072063au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072063a MOV ECX,EAX */
    s3_instruction(c, 0x0072063cu, 5u, 0xffce32f4e8ull, 0x0ull);
    {   /* 0072063c CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x720641u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00720641u);
    s3_instruction(c, 0x00720641u, 1u, 0x50ull, 0x0ull);
    {   /* 00720641 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720642u, 4u, 0xbefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbeu));  /* 00720642 MOV byte ptr [EBP + -0x4],0xbe */
    s3_instruction(c, 0x00720646u, 5u, 0xffcf46f5e8ull, 0x0ull);
    {   /* 00720646 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x72064bu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0072064bu);
    s3_instruction(c, 0x0072064bu, 1u, 0x59ull, 0x0ull);
    {   /* 0072064b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072064cu, 1u, 0x59ull, 0x0ull);
    {   /* 0072064c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072064du, 6u, 0xfffffba48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffba4u);  /* 0072064d LEA ECX,dword ptr [EBP + -0x45c] */
    s3_instruction(c, 0x00720653u, 6u, 0xfffffef48589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffef4u), (uint32_t)(c->r[0]));  /* 00720653 MOV dword ptr [EBP + -0x10c],EAX */
    s3_instruction(c, 0x00720659u, 4u, 0xbcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbcu));  /* 00720659 MOV byte ptr [EBP + -0x4],0xbc */
    s3_instruction(c, 0x0072065du, 5u, 0xffce32c1e8ull, 0x0ull);
    {   /* 0072065d CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x720662u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x00720662u);
    s3_instruction(c, 0x00720662u, 1u, 0x57ull, 0x0ull);
    {   /* 00720662 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720663u, 1u, 0x51ull, 0x0ull);
    {   /* 00720663 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720664u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00720664 MOV EAX,ESP */
    s3_instruction(c, 0x00720666u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00720666 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00720669u, 5u, 0x5a968ull, 0x0ull);
    {   /* 00720669 PUSH 0x5a9 */
        uint32_t v_ = 0x5a9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072066eu, 1u, 0x50ull, 0x0ull);
    {   /* 0072066e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072066fu, 5u, 0x7e191e8ull, 0x0ull);
    {   /* 0072066f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x720674u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00720674u);
    s3_instruction(c, 0x00720674u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720674 MOV ECX,EAX */
    s3_instruction(c, 0x00720676u, 5u, 0xffce5c17e8ull, 0x0ull);
    {   /* 00720676 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x72067bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0072067bu);
    s3_instruction(c, 0x0072067bu, 6u, 0xfffffb84858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffb84u);  /* 0072067b LEA EAX,dword ptr [EBP + -0x47c] */
    s3_instruction(c, 0x00720681u, 1u, 0x50ull, 0x0ull);
    {   /* 00720681 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720682u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00720682 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00720688u, 4u, 0xbcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbcu));  /* 00720688 MOV byte ptr [EBP + -0x4],0xbc */
    s3_instruction(c, 0x0072068cu, 5u, 0xffce1faae8ull, 0x0ull);
    {   /* 0072068c CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x720691u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00720691u);
    s3_instruction(c, 0x00720691u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720691 MOV ECX,EAX */
    s3_instruction(c, 0x00720693u, 5u, 0xffce329de8ull, 0x0ull);
    {   /* 00720693 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x720698u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00720698u);
    s3_instruction(c, 0x00720698u, 1u, 0x50ull, 0x0ull);
    {   /* 00720698 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720699u, 4u, 0xc0fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc0u));  /* 00720699 MOV byte ptr [EBP + -0x4],0xc0 */
    s3_instruction(c, 0x0072069du, 5u, 0xffcf469ee8ull, 0x0ull);
    {   /* 0072069d CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7206a2u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007206a2u);
    s3_instruction(c, 0x007206a2u, 1u, 0x59ull, 0x0ull);
    {   /* 007206a2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007206a3u, 1u, 0x59ull, 0x0ull);
    {   /* 007206a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007206a4u, 6u, 0xfffffb848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb84u);  /* 007206a4 LEA ECX,dword ptr [EBP + -0x47c] */
    s3_instruction(c, 0x007206aau, 6u, 0xfffffef88589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffef8u), (uint32_t)(c->r[0]));  /* 007206aa MOV dword ptr [EBP + -0x108],EAX */
    s3_instruction(c, 0x007206b0u, 4u, 0xbcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbcu));  /* 007206b0 MOV byte ptr [EBP + -0x4],0xbc */
    s3_instruction(c, 0x007206b4u, 5u, 0xffce326ae8ull, 0x0ull);
    {   /* 007206b4 CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x7206b9u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x007206b9u);
    s3_instruction(c, 0x007206b9u, 1u, 0x57ull, 0x0ull);
    {   /* 007206b9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007206bau, 1u, 0x51ull, 0x0ull);
    {   /* 007206ba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007206bbu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007206bb MOV EAX,ESP */
    s3_instruction(c, 0x007206bdu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007206bd MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007206c0u, 5u, 0x5aa68ull, 0x0ull);
    {   /* 007206c0 PUSH 0x5aa */
        uint32_t v_ = 0x5aau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007206c5u, 1u, 0x50ull, 0x0ull);
    {   /* 007206c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007206c6u, 5u, 0x7e13ae8ull, 0x0ull);
    {   /* 007206c6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7206cbu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007206cbu);
    s3_instruction(c, 0x007206cbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007206cb MOV ECX,EAX */
    s3_instruction(c, 0x007206cdu, 5u, 0xffce5bc0e8ull, 0x0ull);
    {   /* 007206cd CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7206d2u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007206d2u);
    s3_instruction(c, 0x007206d2u, 6u, 0xfffffb64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffb64u);  /* 007206d2 LEA EAX,dword ptr [EBP + -0x49c] */
    s3_instruction(c, 0x007206d8u, 1u, 0x50ull, 0x0ull);
    {   /* 007206d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007206d9u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 007206d9 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x007206dfu, 4u, 0xbcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbcu));  /* 007206df MOV byte ptr [EBP + -0x4],0xbc */
    s3_instruction(c, 0x007206e3u, 5u, 0xffce1f53e8ull, 0x0ull);
    {   /* 007206e3 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7206e8u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007206e8u);
    s3_instruction(c, 0x007206e8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007206e8 MOV ECX,EAX */
    s3_instruction(c, 0x007206eau, 5u, 0xffce3246e8ull, 0x0ull);
    {   /* 007206ea CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7206efu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007206efu);
    s3_instruction(c, 0x007206efu, 1u, 0x50ull, 0x0ull);
    {   /* 007206ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007206f0u, 4u, 0xc2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc2u));  /* 007206f0 MOV byte ptr [EBP + -0x4],0xc2 */
    s3_instruction(c, 0x007206f4u, 5u, 0xffcf4647e8ull, 0x0ull);
    {   /* 007206f4 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7206f9u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007206f9u);
    s3_instruction(c, 0x007206f9u, 1u, 0x59ull, 0x0ull);
    {   /* 007206f9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007206fau, 1u, 0x59ull, 0x0ull);
    {   /* 007206fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007206fbu, 6u, 0xfffffb648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb64u);  /* 007206fb LEA ECX,dword ptr [EBP + -0x49c] */
    s3_instruction(c, 0x00720701u, 6u, 0xfffffefc8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffefcu), (uint32_t)(c->r[0]));  /* 00720701 MOV dword ptr [EBP + -0x104],EAX */
    s3_instruction(c, 0x00720707u, 4u, 0xbcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbcu));  /* 00720707 MOV byte ptr [EBP + -0x4],0xbc */
    s3_instruction(c, 0x0072070bu, 5u, 0xffce3213e8ull, 0x0ull);
    {   /* 0072070b CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x720710u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x00720710u);
    s3_instruction(c, 0x00720710u, 1u, 0x57ull, 0x0ull);
    {   /* 00720710 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720711u, 6u, 0xfffffef4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef4u);  /* 00720711 LEA EAX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00720717u, 1u, 0x50ull, 0x0ull);
    {   /* 00720717 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720718u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00720718 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0072071bu, 5u, 0x4a13e8ull, 0x0ull);
    {   /* 0072071b CALL 0x725133 */
        c->r[4] -= 4; wr32(c->r[4], 0x720720u);
        recomp_call(c, 0x725133u);
    }
    s3_verify_return(c, 0x00720720u);
    s3_instruction(c, 0x00720720u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720720 MOV ECX,EAX */
    s3_instruction(c, 0x00720722u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00720722 ADD ECX,0xa0 */
        uint32_t a_ = c->r[1], b_ = 0xa0u;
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
    s3_instruction(c, 0x00720728u, 5u, 0x49abe8ull, 0x0ull);
    {   /* 00720728 CALL 0x7250d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x72072du);
        recomp_call(c, 0x7250d8u);
    }
    s3_verify_return(c, 0x0072072du);
    s3_instruction(c, 0x0072072du, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 0072072d LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00720733u, 4u, 0xb8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xb8u));  /* 00720733 MOV byte ptr [EBP + -0x4],0xb8 */
    s3_instruction(c, 0x00720737u, 5u, 0xffce1ef2e8ull, 0x0ull);
    {   /* 00720737 CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x72073cu);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x0072073cu);
    s3_instruction(c, 0x0072073cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0072073c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0072073fu, 1u, 0x46ull, 0x0ull);
    {   /* 0072073f INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00720740u, 5u, 0xffce1ef6e8ull, 0x0ull);
    {   /* 00720740 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x720745u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00720745u);
    s3_instruction(c, 0x00720745u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720745 MOV ECX,EAX */
    s3_instruction(c, 0x00720747u, 5u, 0xffce97a3e8ull, 0x0ull);
    {   /* 00720747 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x72074cu);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x0072074cu);
    s3_instruction(c, 0x0072074cu, 2u, 0xf03bull, 0x0ull);
    {   /* 0072074c CMP ESI,EAX */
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
    s3_instruction(c, 0x0072074eu, 6u, 0xfffffe41820full, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00720595; }  /* 0072074e JB 0x720595 */
    s3_instruction(c, 0x00720754u, 2u, 0x3ebull, 0x0ull);
    goto L_00720759;  /* 00720754 JMP 0x720759 */
L_00720756: ;
    s3_instruction(c, 0x00720756u, 3u, 0xffcf83ull, 0x0ull);
    {   /* 00720756 OR EDI,0xffffffff */
        uint32_t r_ = (c->r[7] | 0xffffffffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00720759: ;
    s3_instruction(c, 0x00720759u, 1u, 0x53ull, 0x0ull);
    {   /* 00720759 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072075au, 1u, 0x53ull, 0x0ull);
    {   /* 0072075a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072075bu, 1u, 0x51ull, 0x0ull);
    {   /* 0072075b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072075cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0072075c MOV ECX,ESP */
    s3_instruction(c, 0x0072075eu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0072075e MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00720761u, 5u, 0xafd7a468ull, 0x0ull);
    {   /* 00720761 PUSH 0xafd7a4 */
        uint32_t v_ = 0xafd7a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720766u, 5u, 0xffce2c17e8ull, 0x0ull);
    {   /* 00720766 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x72076bu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0072076bu);
    s3_instruction(c, 0x0072076bu, 6u, 0xfffffb44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffb44u);  /* 0072076b LEA EAX,dword ptr [EBP + -0x4bc] */
    s3_instruction(c, 0x00720771u, 1u, 0x50ull, 0x0ull);
    {   /* 00720771 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720772u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00720772 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00720775u, 4u, 0xb8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xb8u));  /* 00720775 MOV byte ptr [EBP + -0x4],0xb8 */
    s3_instruction(c, 0x00720779u, 5u, 0xffce1ebde8ull, 0x0ull);
    {   /* 00720779 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x72077eu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0072077eu);
    s3_instruction(c, 0x0072077eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072077e MOV ECX,EAX */
    s3_instruction(c, 0x00720780u, 5u, 0xffce31b0e8ull, 0x0ull);
    {   /* 00720780 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x720785u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00720785u);
    s3_instruction(c, 0x00720785u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720785 MOV ECX,EAX */
    s3_instruction(c, 0x00720787u, 4u, 0xc4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc4u));  /* 00720787 MOV byte ptr [EBP + -0x4],0xc4 */
    s3_instruction(c, 0x0072078bu, 5u, 0xffce2b22e8ull, 0x0ull);
    {   /* 0072078b CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x720790u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00720790u);
    s3_instruction(c, 0x00720790u, 6u, 0xffffff1c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff1cu), (uint32_t)(c->r[0]));  /* 00720790 MOV dword ptr [EBP + -0xe4],EAX */
    s3_instruction(c, 0x00720796u, 6u, 0xffffff1c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff1cu);  /* 00720796 LEA EAX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x0072079cu, 1u, 0x50ull, 0x0ull);
    {   /* 0072079c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072079du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0072079d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007207a0u, 5u, 0xffd12bbee8ull, 0x0ull);
    {   /* 007207a0 CALL 0x433363 */
        c->r[4] -= 4; wr32(c->r[4], 0x7207a5u);
        recomp_call(c, 0x433363u);
    }
    s3_verify_return(c, 0x007207a5u);
    s3_instruction(c, 0x007207a5u, 6u, 0xfffffb448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb44u);  /* 007207a5 LEA ECX,dword ptr [EBP + -0x4bc] */
    s3_instruction(c, 0x007207abu, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 007207ab MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x007207afu, 5u, 0xffce316fe8ull, 0x0ull);
    {   /* 007207af CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x7207b4u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x007207b4u);
    s3_instruction(c, 0x007207b4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007207b4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007207b7u, 5u, 0xffebb1f0e8ull, 0x0ull);
    {   /* 007207b7 CALL 0x5db9ac */
        c->r[4] -= 4; wr32(c->r[4], 0x7207bcu);
        recomp_call(c, 0x5db9acu);
    }
    s3_verify_return(c, 0x007207bcu);
    s3_instruction(c, 0x007207bcu, 2u, 0xc084ull, 0x0ull);
    {   /* 007207bc TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007207beu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007207be LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007207c1u, 6u, 0x278840full, 0x0ull);
    if (c->eflags_zf) { goto L_00720a3f; }  /* 007207c1 JE 0x720a3f */
    s3_instruction(c, 0x007207c7u, 5u, 0x4967e8ull, 0x0ull);
    {   /* 007207c7 CALL 0x725133 */
        c->r[4] -= 4; wr32(c->r[4], 0x7207ccu);
        recomp_call(c, 0x725133u);
    }
    s3_verify_return(c, 0x007207ccu);
    s3_instruction(c, 0x007207ccu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007207cc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007207cfu, 6u, 0xac9889ull, 0x0ull);
    wr32((c->r[0] + 0xacu), (uint32_t)(c->r[3]));  /* 007207cf MOV dword ptr [EAX + 0xac],EBX */
    s3_instruction(c, 0x007207d5u, 5u, 0x4959e8ull, 0x0ull);
    {   /* 007207d5 CALL 0x725133 */
        c->r[4] -= 4; wr32(c->r[4], 0x7207dau);
        recomp_call(c, 0x725133u);
    }
    s3_verify_return(c, 0x007207dau);
    s3_instruction(c, 0x007207dau, 1u, 0x53ull, 0x0ull);
    {   /* 007207da PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007207dbu, 1u, 0x51ull, 0x0ull);
    {   /* 007207db PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007207dcu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007207dc MOV ECX,ESP */
    s3_instruction(c, 0x007207deu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007207de MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007207e1u, 5u, 0xafd79c68ull, 0x0ull);
    {   /* 007207e1 PUSH 0xafd79c */
        uint32_t v_ = 0xafd79cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007207e6u, 6u, 0xacb08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xacu);  /* 007207e6 LEA ESI,dword ptr [EAX + 0xac] */
    s3_instruction(c, 0x007207ecu, 5u, 0xffce2b91e8ull, 0x0ull);
    {   /* 007207ec CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7207f1u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007207f1u);
    s3_instruction(c, 0x007207f1u, 6u, 0xfffffb24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffb24u);  /* 007207f1 LEA EAX,dword ptr [EBP + -0x4dc] */
    s3_instruction(c, 0x007207f7u, 1u, 0x50ull, 0x0ull);
    {   /* 007207f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007207f8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007207f8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007207fbu, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 007207fb MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x007207ffu, 5u, 0xffce1e37e8ull, 0x0ull);
    {   /* 007207ff CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x720804u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00720804u);
    s3_instruction(c, 0x00720804u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720804 MOV ECX,EAX */
    s3_instruction(c, 0x00720806u, 5u, 0xffce312ae8ull, 0x0ull);
    {   /* 00720806 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x72080bu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0072080bu);
    s3_instruction(c, 0x0072080bu, 1u, 0x50ull, 0x0ull);
    {   /* 0072080b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072080cu, 4u, 0xc8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc8u));  /* 0072080c MOV byte ptr [EBP + -0x4],0xc8 */
    s3_instruction(c, 0x00720810u, 5u, 0xffcf452be8ull, 0x0ull);
    {   /* 00720810 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x720815u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00720815u);
    s3_instruction(c, 0x00720815u, 2u, 0x609ull, 0x0ull);
    {   /* 00720815 OR dword ptr [ESI],EAX */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00720817u, 1u, 0x59ull, 0x0ull);
    {   /* 00720817 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00720818u, 1u, 0x59ull, 0x0ull);
    {   /* 00720818 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00720819u, 6u, 0xfffffb248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb24u);  /* 00720819 LEA ECX,dword ptr [EBP + -0x4dc] */
    s3_instruction(c, 0x0072081fu, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 0072081f MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x00720823u, 5u, 0xffce30fbe8ull, 0x0ull);
    {   /* 00720823 CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x720828u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x00720828u);
    s3_instruction(c, 0x00720828u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00720828 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0072082bu, 5u, 0x4903e8ull, 0x0ull);
    {   /* 0072082b CALL 0x725133 */
        c->r[4] -= 4; wr32(c->r[4], 0x720830u);
        recomp_call(c, 0x725133u);
    }
    s3_verify_return(c, 0x00720830u);
    s3_instruction(c, 0x00720830u, 1u, 0x53ull, 0x0ull);
    {   /* 00720830 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720831u, 1u, 0x51ull, 0x0ull);
    {   /* 00720831 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720832u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00720832 MOV ECX,ESP */
    s3_instruction(c, 0x00720834u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00720834 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00720837u, 5u, 0xafd79468ull, 0x0ull);
    {   /* 00720837 PUSH 0xafd794 */
        uint32_t v_ = 0xafd794u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072083cu, 6u, 0xacb08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xacu);  /* 0072083c LEA ESI,dword ptr [EAX + 0xac] */
    s3_instruction(c, 0x00720842u, 5u, 0xffce2b3be8ull, 0x0ull);
    {   /* 00720842 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x720847u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00720847u);
    s3_instruction(c, 0x00720847u, 6u, 0xfffffb04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffb04u);  /* 00720847 LEA EAX,dword ptr [EBP + -0x4fc] */
    s3_instruction(c, 0x0072084du, 1u, 0x50ull, 0x0ull);
    {   /* 0072084d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072084eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0072084e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00720851u, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 00720851 MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x00720855u, 5u, 0xffce1de1e8ull, 0x0ull);
    {   /* 00720855 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x72085au);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0072085au);
    s3_instruction(c, 0x0072085au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072085a MOV ECX,EAX */
    s3_instruction(c, 0x0072085cu, 5u, 0xffce30d4e8ull, 0x0ull);
    {   /* 0072085c CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x720861u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00720861u);
    s3_instruction(c, 0x00720861u, 1u, 0x50ull, 0x0ull);
    {   /* 00720861 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720862u, 4u, 0xcafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcau));  /* 00720862 MOV byte ptr [EBP + -0x4],0xca */
    s3_instruction(c, 0x00720866u, 5u, 0xffcf44d5e8ull, 0x0ull);
    {   /* 00720866 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x72086bu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0072086bu);
    s3_instruction(c, 0x0072086bu, 1u, 0x59ull, 0x0ull);
    {   /* 0072086b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072086cu, 1u, 0x59ull, 0x0ull);
    {   /* 0072086c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072086du, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 0072086d SHL EAX,0x1 */
    s3_instruction(c, 0x0072086fu, 2u, 0x609ull, 0x0ull);
    {   /* 0072086f OR dword ptr [ESI],EAX */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00720871u, 6u, 0xfffffb048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb04u);  /* 00720871 LEA ECX,dword ptr [EBP + -0x4fc] */
    s3_instruction(c, 0x00720877u, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 00720877 MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x0072087bu, 5u, 0xffce30a3e8ull, 0x0ull);
    {   /* 0072087b CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x720880u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x00720880u);
    s3_instruction(c, 0x00720880u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00720880 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00720883u, 5u, 0x48abe8ull, 0x0ull);
    {   /* 00720883 CALL 0x725133 */
        c->r[4] -= 4; wr32(c->r[4], 0x720888u);
        recomp_call(c, 0x725133u);
    }
    s3_verify_return(c, 0x00720888u);
    s3_instruction(c, 0x00720888u, 1u, 0x53ull, 0x0ull);
    {   /* 00720888 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720889u, 1u, 0x51ull, 0x0ull);
    {   /* 00720889 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072088au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0072088a MOV ECX,ESP */
    s3_instruction(c, 0x0072088cu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0072088c MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0072088fu, 5u, 0xafd78c68ull, 0x0ull);
    {   /* 0072088f PUSH 0xafd78c */
        uint32_t v_ = 0xafd78cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720894u, 6u, 0xacb08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xacu);  /* 00720894 LEA ESI,dword ptr [EAX + 0xac] */
    s3_instruction(c, 0x0072089au, 5u, 0xffce2ae3e8ull, 0x0ull);
    {   /* 0072089a CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x72089fu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0072089fu);
    s3_instruction(c, 0x0072089fu, 6u, 0xfffffae4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffae4u);  /* 0072089f LEA EAX,dword ptr [EBP + -0x51c] */
    s3_instruction(c, 0x007208a5u, 1u, 0x50ull, 0x0ull);
    {   /* 007208a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007208a6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007208a6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007208a9u, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 007208a9 MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x007208adu, 5u, 0xffce1d89e8ull, 0x0ull);
    {   /* 007208ad CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7208b2u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007208b2u);
    s3_instruction(c, 0x007208b2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007208b2 MOV ECX,EAX */
    s3_instruction(c, 0x007208b4u, 5u, 0xffce307ce8ull, 0x0ull);
    {   /* 007208b4 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7208b9u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007208b9u);
    s3_instruction(c, 0x007208b9u, 1u, 0x50ull, 0x0ull);
    {   /* 007208b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007208bau, 4u, 0xccfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xccu));  /* 007208ba MOV byte ptr [EBP + -0x4],0xcc */
    s3_instruction(c, 0x007208beu, 5u, 0xffcf447de8ull, 0x0ull);
    {   /* 007208be CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7208c3u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007208c3u);
    s3_instruction(c, 0x007208c3u, 1u, 0x59ull, 0x0ull);
    {   /* 007208c3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007208c4u, 1u, 0x59ull, 0x0ull);
    {   /* 007208c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007208c5u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 007208c5 SHL EAX,0x2 */
    s3_instruction(c, 0x007208c8u, 2u, 0x609ull, 0x0ull);
    {   /* 007208c8 OR dword ptr [ESI],EAX */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007208cau, 6u, 0xfffffae48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffae4u);  /* 007208ca LEA ECX,dword ptr [EBP + -0x51c] */
    s3_instruction(c, 0x007208d0u, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 007208d0 MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x007208d4u, 5u, 0xffce304ae8ull, 0x0ull);
    {   /* 007208d4 CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x7208d9u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x007208d9u);
    s3_instruction(c, 0x007208d9u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007208d9 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007208dcu, 5u, 0x4852e8ull, 0x0ull);
    {   /* 007208dc CALL 0x725133 */
        c->r[4] -= 4; wr32(c->r[4], 0x7208e1u);
        recomp_call(c, 0x725133u);
    }
    s3_verify_return(c, 0x007208e1u);
    s3_instruction(c, 0x007208e1u, 1u, 0x53ull, 0x0ull);
    {   /* 007208e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007208e2u, 1u, 0x51ull, 0x0ull);
    {   /* 007208e2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007208e3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007208e3 MOV ECX,ESP */
    s3_instruction(c, 0x007208e5u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007208e5 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007208e8u, 5u, 0xafd78468ull, 0x0ull);
    {   /* 007208e8 PUSH 0xafd784 */
        uint32_t v_ = 0xafd784u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007208edu, 6u, 0xacb08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xacu);  /* 007208ed LEA ESI,dword ptr [EAX + 0xac] */
    s3_instruction(c, 0x007208f3u, 5u, 0xffce2a8ae8ull, 0x0ull);
    {   /* 007208f3 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7208f8u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007208f8u);
    s3_instruction(c, 0x007208f8u, 6u, 0xfffffac4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffac4u);  /* 007208f8 LEA EAX,dword ptr [EBP + -0x53c] */
    s3_instruction(c, 0x007208feu, 1u, 0x50ull, 0x0ull);
    {   /* 007208fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007208ffu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007208ff LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00720902u, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 00720902 MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x00720906u, 5u, 0xffce1d30e8ull, 0x0ull);
    {   /* 00720906 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x72090bu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0072090bu);
    s3_instruction(c, 0x0072090bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072090b MOV ECX,EAX */
    s3_instruction(c, 0x0072090du, 5u, 0xffce3023e8ull, 0x0ull);
    {   /* 0072090d CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x720912u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00720912u);
    s3_instruction(c, 0x00720912u, 1u, 0x50ull, 0x0ull);
    {   /* 00720912 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720913u, 4u, 0xcefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xceu));  /* 00720913 MOV byte ptr [EBP + -0x4],0xce */
    s3_instruction(c, 0x00720917u, 5u, 0xffcf4424e8ull, 0x0ull);
    {   /* 00720917 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x72091cu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0072091cu);
    s3_instruction(c, 0x0072091cu, 1u, 0x59ull, 0x0ull);
    {   /* 0072091c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072091du, 1u, 0x59ull, 0x0ull);
    {   /* 0072091d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072091eu, 3u, 0x3e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x3u);  /* 0072091e SHL EAX,0x3 */
    s3_instruction(c, 0x00720921u, 2u, 0x609ull, 0x0ull);
    {   /* 00720921 OR dword ptr [ESI],EAX */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00720923u, 6u, 0xfffffac48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffac4u);  /* 00720923 LEA ECX,dword ptr [EBP + -0x53c] */
    s3_instruction(c, 0x00720929u, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 00720929 MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x0072092du, 5u, 0xffce2ff1e8ull, 0x0ull);
    {   /* 0072092d CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x720932u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x00720932u);
    s3_instruction(c, 0x00720932u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00720932 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00720935u, 5u, 0x47f9e8ull, 0x0ull);
    {   /* 00720935 CALL 0x725133 */
        c->r[4] -= 4; wr32(c->r[4], 0x72093au);
        recomp_call(c, 0x725133u);
    }
    s3_verify_return(c, 0x0072093au);
    s3_instruction(c, 0x0072093au, 1u, 0x53ull, 0x0ull);
    {   /* 0072093a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072093bu, 1u, 0x51ull, 0x0ull);
    {   /* 0072093b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072093cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0072093c MOV ECX,ESP */
    s3_instruction(c, 0x0072093eu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0072093e MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00720941u, 5u, 0xafd77c68ull, 0x0ull);
    {   /* 00720941 PUSH 0xafd77c */
        uint32_t v_ = 0xafd77cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720946u, 6u, 0xacb08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xacu);  /* 00720946 LEA ESI,dword ptr [EAX + 0xac] */
    s3_instruction(c, 0x0072094cu, 5u, 0xffce2a31e8ull, 0x0ull);
    {   /* 0072094c CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x720951u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00720951u);
    s3_instruction(c, 0x00720951u, 6u, 0xfffffaa4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffaa4u);  /* 00720951 LEA EAX,dword ptr [EBP + -0x55c] */
    s3_instruction(c, 0x00720957u, 1u, 0x50ull, 0x0ull);
    {   /* 00720957 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720958u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00720958 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0072095bu, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 0072095b MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x0072095fu, 5u, 0xffce1cd7e8ull, 0x0ull);
    {   /* 0072095f CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x720964u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00720964u);
    s3_instruction(c, 0x00720964u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720964 MOV ECX,EAX */
    s3_instruction(c, 0x00720966u, 5u, 0xffce2fcae8ull, 0x0ull);
    {   /* 00720966 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x72096bu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0072096bu);
    s3_instruction(c, 0x0072096bu, 1u, 0x50ull, 0x0ull);
    {   /* 0072096b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072096cu, 4u, 0xd0fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xd0u));  /* 0072096c MOV byte ptr [EBP + -0x4],0xd0 */
    s3_instruction(c, 0x00720970u, 5u, 0xffcf43cbe8ull, 0x0ull);
    {   /* 00720970 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x720975u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00720975u);
    s3_instruction(c, 0x00720975u, 1u, 0x59ull, 0x0ull);
    {   /* 00720975 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00720976u, 1u, 0x59ull, 0x0ull);
    {   /* 00720976 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00720977u, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 00720977 SHL EAX,0x4 */
    s3_instruction(c, 0x0072097au, 2u, 0x609ull, 0x0ull);
    {   /* 0072097a OR dword ptr [ESI],EAX */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072097cu, 6u, 0xfffffaa48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffaa4u);  /* 0072097c LEA ECX,dword ptr [EBP + -0x55c] */
    s3_instruction(c, 0x00720982u, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 00720982 MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x00720986u, 5u, 0xffce2f98e8ull, 0x0ull);
    {   /* 00720986 CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x72098bu);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x0072098bu);
    s3_instruction(c, 0x0072098bu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0072098b LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0072098eu, 5u, 0x47a0e8ull, 0x0ull);
    {   /* 0072098e CALL 0x725133 */
        c->r[4] -= 4; wr32(c->r[4], 0x720993u);
        recomp_call(c, 0x725133u);
    }
    s3_verify_return(c, 0x00720993u);
    s3_instruction(c, 0x00720993u, 1u, 0x53ull, 0x0ull);
    {   /* 00720993 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720994u, 1u, 0x51ull, 0x0ull);
    {   /* 00720994 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720995u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00720995 MOV ECX,ESP */
    s3_instruction(c, 0x00720997u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00720997 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0072099au, 5u, 0xafd77468ull, 0x0ull);
    {   /* 0072099a PUSH 0xafd774 */
        uint32_t v_ = 0xafd774u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072099fu, 6u, 0xacb08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xacu);  /* 0072099f LEA ESI,dword ptr [EAX + 0xac] */
    s3_instruction(c, 0x007209a5u, 5u, 0xffce29d8e8ull, 0x0ull);
    {   /* 007209a5 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7209aau);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007209aau);
    s3_instruction(c, 0x007209aau, 6u, 0xfffffa84858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffa84u);  /* 007209aa LEA EAX,dword ptr [EBP + -0x57c] */
    s3_instruction(c, 0x007209b0u, 1u, 0x50ull, 0x0ull);
    {   /* 007209b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007209b1u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007209b1 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007209b4u, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 007209b4 MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x007209b8u, 5u, 0xffce1c7ee8ull, 0x0ull);
    {   /* 007209b8 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7209bdu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007209bdu);
    s3_instruction(c, 0x007209bdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007209bd MOV ECX,EAX */
    s3_instruction(c, 0x007209bfu, 5u, 0xffce2f71e8ull, 0x0ull);
    {   /* 007209bf CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7209c4u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007209c4u);
    s3_instruction(c, 0x007209c4u, 1u, 0x50ull, 0x0ull);
    {   /* 007209c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007209c5u, 4u, 0xd2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xd2u));  /* 007209c5 MOV byte ptr [EBP + -0x4],0xd2 */
    s3_instruction(c, 0x007209c9u, 5u, 0xffcf4372e8ull, 0x0ull);
    {   /* 007209c9 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7209ceu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007209ceu);
    s3_instruction(c, 0x007209ceu, 1u, 0x59ull, 0x0ull);
    {   /* 007209ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007209cfu, 1u, 0x59ull, 0x0ull);
    {   /* 007209cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007209d0u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 007209d0 SHL EAX,0x5 */
    s3_instruction(c, 0x007209d3u, 2u, 0x609ull, 0x0ull);
    {   /* 007209d3 OR dword ptr [ESI],EAX */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007209d5u, 6u, 0xfffffa848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa84u);  /* 007209d5 LEA ECX,dword ptr [EBP + -0x57c] */
    s3_instruction(c, 0x007209dbu, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 007209db MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x007209dfu, 5u, 0xffce2f3fe8ull, 0x0ull);
    {   /* 007209df CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x7209e4u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x007209e4u);
    s3_instruction(c, 0x007209e4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007209e4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007209e7u, 5u, 0x4747e8ull, 0x0ull);
    {   /* 007209e7 CALL 0x725133 */
        c->r[4] -= 4; wr32(c->r[4], 0x7209ecu);
        recomp_call(c, 0x725133u);
    }
    s3_verify_return(c, 0x007209ecu);
    s3_instruction(c, 0x007209ecu, 1u, 0x53ull, 0x0ull);
    {   /* 007209ec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007209edu, 1u, 0x51ull, 0x0ull);
    {   /* 007209ed PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007209eeu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007209ee MOV ECX,ESP */
    s3_instruction(c, 0x007209f0u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007209f0 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007209f3u, 5u, 0xafd76c68ull, 0x0ull);
    {   /* 007209f3 PUSH 0xafd76c */
        uint32_t v_ = 0xafd76cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007209f8u, 6u, 0xacb08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xacu);  /* 007209f8 LEA ESI,dword ptr [EAX + 0xac] */
    s3_instruction(c, 0x007209feu, 5u, 0xffce297fe8ull, 0x0ull);
    {   /* 007209fe CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x720a03u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00720a03u);
    s3_instruction(c, 0x00720a03u, 6u, 0xfffffa64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffa64u);  /* 00720a03 LEA EAX,dword ptr [EBP + -0x59c] */
    s3_instruction(c, 0x00720a09u, 1u, 0x50ull, 0x0ull);
    {   /* 00720a09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720a0au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00720a0a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00720a0du, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 00720a0d MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x00720a11u, 5u, 0xffce1c25e8ull, 0x0ull);
    {   /* 00720a11 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x720a16u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00720a16u);
    s3_instruction(c, 0x00720a16u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720a16 MOV ECX,EAX */
    s3_instruction(c, 0x00720a18u, 5u, 0xffce2f18e8ull, 0x0ull);
    {   /* 00720a18 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x720a1du);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00720a1du);
    s3_instruction(c, 0x00720a1du, 1u, 0x50ull, 0x0ull);
    {   /* 00720a1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720a1eu, 4u, 0xd4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xd4u));  /* 00720a1e MOV byte ptr [EBP + -0x4],0xd4 */
    s3_instruction(c, 0x00720a22u, 5u, 0xffcf4319e8ull, 0x0ull);
    {   /* 00720a22 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x720a27u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00720a27u);
    s3_instruction(c, 0x00720a27u, 1u, 0x59ull, 0x0ull);
    {   /* 00720a27 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00720a28u, 1u, 0x59ull, 0x0ull);
    {   /* 00720a28 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00720a29u, 3u, 0x6e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x6u);  /* 00720a29 SHL EAX,0x6 */
    s3_instruction(c, 0x00720a2cu, 2u, 0x609ull, 0x0ull);
    {   /* 00720a2c OR dword ptr [ESI],EAX */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00720a2eu, 6u, 0xfffffa648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa64u);  /* 00720a2e LEA ECX,dword ptr [EBP + -0x59c] */
    s3_instruction(c, 0x00720a34u, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 00720a34 MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x00720a38u, 5u, 0xffce2ee6e8ull, 0x0ull);
    {   /* 00720a38 CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x720a3du);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x00720a3du);
    s3_instruction(c, 0x00720a3du, 2u, 0xfebull, 0x0ull);
    goto L_00720a4e;  /* 00720a3d JMP 0x720a4e */
L_00720a3f: ;
    s3_instruction(c, 0x00720a3fu, 5u, 0x46efe8ull, 0x0ull);
    {   /* 00720a3f CALL 0x725133 */
        c->r[4] -= 4; wr32(c->r[4], 0x720a44u);
        recomp_call(c, 0x725133u);
    }
    s3_verify_return(c, 0x00720a44u);
    s3_instruction(c, 0x00720a44u, 10u, 0xff000000ac80c7ull, 0x0ull);
    wr32((c->r[0] + 0xacu), (uint32_t)(0xffu));  /* 00720a44 MOV dword ptr [EAX + 0xac],0xff */
L_00720a4e: ;
    s3_instruction(c, 0x00720a4eu, 1u, 0x57ull, 0x0ull);
    {   /* 00720a4e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720a4fu, 1u, 0x51ull, 0x0ull);
    {   /* 00720a4f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720a50u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00720a50 MOV ECX,ESP */
    s3_instruction(c, 0x00720a52u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00720a52 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00720a55u, 5u, 0xafd75068ull, 0x0ull);
    {   /* 00720a55 PUSH 0xafd750 */
        uint32_t v_ = 0xafd750u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720a5au, 5u, 0xffce2923e8ull, 0x0ull);
    {   /* 00720a5a CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x720a5fu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00720a5fu);
    s3_instruction(c, 0x00720a5fu, 6u, 0xfffffa44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffa44u);  /* 00720a5f LEA EAX,dword ptr [EBP + -0x5bc] */
    s3_instruction(c, 0x00720a65u, 1u, 0x50ull, 0x0ull);
    {   /* 00720a65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720a66u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00720a66 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00720a69u, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 00720a69 MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x00720a6du, 5u, 0xffce1bc9e8ull, 0x0ull);
    {   /* 00720a6d CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x720a72u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00720a72u);
    s3_instruction(c, 0x00720a72u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720a72 MOV ECX,EAX */
    s3_instruction(c, 0x00720a74u, 5u, 0xffce2ebce8ull, 0x0ull);
    {   /* 00720a74 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x720a79u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00720a79u);
    s3_instruction(c, 0x00720a79u, 1u, 0x50ull, 0x0ull);
    {   /* 00720a79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720a7au, 4u, 0xd6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xd6u));  /* 00720a7a MOV byte ptr [EBP + -0x4],0xd6 */
    s3_instruction(c, 0x00720a7eu, 5u, 0xffcf42bde8ull, 0x0ull);
    {   /* 00720a7e CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x720a83u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00720a83u);
    s3_instruction(c, 0x00720a83u, 1u, 0x59ull, 0x0ull);
    {   /* 00720a83 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00720a84u, 1u, 0x59ull, 0x0ull);
    {   /* 00720a84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00720a85u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00720a85 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00720a88u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00720a88 MOV ESI,EAX */
    s3_instruction(c, 0x00720a8au, 5u, 0x46a4e8ull, 0x0ull);
    {   /* 00720a8a CALL 0x725133 */
        c->r[4] -= 4; wr32(c->r[4], 0x720a8fu);
        recomp_call(c, 0x725133u);
    }
    s3_verify_return(c, 0x00720a8fu);
    s3_instruction(c, 0x00720a8fu, 6u, 0xfffffa448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa44u);  /* 00720a8f LEA ECX,dword ptr [EBP + -0x5bc] */
    s3_instruction(c, 0x00720a95u, 6u, 0xbcb089ull, 0x0ull);
    wr32((c->r[0] + 0xbcu), (uint32_t)(c->r[6]));  /* 00720a95 MOV dword ptr [EAX + 0xbc],ESI */
    s3_instruction(c, 0x00720a9bu, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 00720a9b MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x00720a9fu, 5u, 0xffce2e7fe8ull, 0x0ull);
    {   /* 00720a9f CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x720aa4u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x00720aa4u);
    s3_instruction(c, 0x00720aa4u, 1u, 0x57ull, 0x0ull);
    {   /* 00720aa4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720aa5u, 1u, 0x51ull, 0x0ull);
    {   /* 00720aa5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720aa6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00720aa6 MOV ECX,ESP */
    s3_instruction(c, 0x00720aa8u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00720aa8 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00720aabu, 5u, 0xafd74868ull, 0x0ull);
    {   /* 00720aab PUSH 0xafd748 */
        uint32_t v_ = 0xafd748u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720ab0u, 5u, 0xffce28cde8ull, 0x0ull);
    {   /* 00720ab0 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x720ab5u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00720ab5u);
    s3_instruction(c, 0x00720ab5u, 6u, 0xfffffa24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffa24u);  /* 00720ab5 LEA EAX,dword ptr [EBP + -0x5dc] */
    s3_instruction(c, 0x00720abbu, 1u, 0x50ull, 0x0ull);
    {   /* 00720abb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720abcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00720abc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00720abfu, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 00720abf MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x00720ac3u, 5u, 0xffce1b73e8ull, 0x0ull);
    {   /* 00720ac3 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x720ac8u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00720ac8u);
    s3_instruction(c, 0x00720ac8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720ac8 MOV ECX,EAX */
    s3_instruction(c, 0x00720acau, 5u, 0xffce2e66e8ull, 0x0ull);
    {   /* 00720aca CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x720acfu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00720acfu);
    s3_instruction(c, 0x00720acfu, 1u, 0x50ull, 0x0ull);
    {   /* 00720acf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720ad0u, 4u, 0xd8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xd8u));  /* 00720ad0 MOV byte ptr [EBP + -0x4],0xd8 */
    s3_instruction(c, 0x00720ad4u, 5u, 0xffcf4267e8ull, 0x0ull);
    {   /* 00720ad4 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x720ad9u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00720ad9u);
    s3_instruction(c, 0x00720ad9u, 1u, 0x59ull, 0x0ull);
    {   /* 00720ad9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00720adau, 1u, 0x59ull, 0x0ull);
    {   /* 00720ada POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00720adbu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00720adb LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00720adeu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00720ade MOV ESI,EAX */
    s3_instruction(c, 0x00720ae0u, 5u, 0x464ee8ull, 0x0ull);
    {   /* 00720ae0 CALL 0x725133 */
        c->r[4] -= 4; wr32(c->r[4], 0x720ae5u);
        recomp_call(c, 0x725133u);
    }
    s3_verify_return(c, 0x00720ae5u);
    s3_instruction(c, 0x00720ae5u, 6u, 0xfffffa248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa24u);  /* 00720ae5 LEA ECX,dword ptr [EBP + -0x5dc] */
    s3_instruction(c, 0x00720aebu, 6u, 0xc0b089ull, 0x0ull);
    wr32((c->r[0] + 0xc0u), (uint32_t)(c->r[6]));  /* 00720aeb MOV dword ptr [EAX + 0xc0],ESI */
    s3_instruction(c, 0x00720af1u, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 00720af1 MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x00720af5u, 5u, 0xffce2e29e8ull, 0x0ull);
    {   /* 00720af5 CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x720afau);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x00720afau);
    s3_instruction(c, 0x00720afau, 1u, 0x57ull, 0x0ull);
    {   /* 00720afa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720afbu, 1u, 0x51ull, 0x0ull);
    {   /* 00720afb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720afcu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00720afc MOV ECX,ESP */
    s3_instruction(c, 0x00720afeu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00720afe MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00720b01u, 5u, 0xafd72c68ull, 0x0ull);
    {   /* 00720b01 PUSH 0xafd72c */
        uint32_t v_ = 0xafd72cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720b06u, 5u, 0xffce2877e8ull, 0x0ull);
    {   /* 00720b06 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x720b0bu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00720b0bu);
    s3_instruction(c, 0x00720b0bu, 6u, 0xfffffa04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffa04u);  /* 00720b0b LEA EAX,dword ptr [EBP + -0x5fc] */
    s3_instruction(c, 0x00720b11u, 1u, 0x50ull, 0x0ull);
    {   /* 00720b11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720b12u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00720b12 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00720b15u, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 00720b15 MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x00720b19u, 5u, 0xffce1b1de8ull, 0x0ull);
    {   /* 00720b19 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x720b1eu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00720b1eu);
    s3_instruction(c, 0x00720b1eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720b1e MOV ECX,EAX */
    s3_instruction(c, 0x00720b20u, 5u, 0xffce2e10e8ull, 0x0ull);
    {   /* 00720b20 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x720b25u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00720b25u);
    s3_instruction(c, 0x00720b25u, 1u, 0x50ull, 0x0ull);
    {   /* 00720b25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720b26u, 4u, 0xdafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdau));  /* 00720b26 MOV byte ptr [EBP + -0x4],0xda */
    s3_instruction(c, 0x00720b2au, 5u, 0xffcf4211e8ull, 0x0ull);
    {   /* 00720b2a CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x720b2fu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00720b2fu);
    s3_instruction(c, 0x00720b2fu, 1u, 0x59ull, 0x0ull);
    {   /* 00720b2f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00720b30u, 1u, 0x59ull, 0x0ull);
    {   /* 00720b30 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00720b31u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00720b31 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00720b34u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00720b34 MOV ESI,EAX */
    s3_instruction(c, 0x00720b36u, 5u, 0x45f8e8ull, 0x0ull);
    {   /* 00720b36 CALL 0x725133 */
        c->r[4] -= 4; wr32(c->r[4], 0x720b3bu);
        recomp_call(c, 0x725133u);
    }
    s3_verify_return(c, 0x00720b3bu);
    s3_instruction(c, 0x00720b3bu, 6u, 0xfffffa048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa04u);  /* 00720b3b LEA ECX,dword ptr [EBP + -0x5fc] */
    s3_instruction(c, 0x00720b41u, 6u, 0xc4b089ull, 0x0ull);
    wr32((c->r[0] + 0xc4u), (uint32_t)(c->r[6]));  /* 00720b41 MOV dword ptr [EAX + 0xc4],ESI */
    s3_instruction(c, 0x00720b47u, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 00720b47 MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x00720b4bu, 5u, 0xffce2dd3e8ull, 0x0ull);
    {   /* 00720b4b CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x720b50u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x00720b50u);
    s3_instruction(c, 0x00720b50u, 1u, 0x57ull, 0x0ull);
    {   /* 00720b50 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720b51u, 1u, 0x51ull, 0x0ull);
    {   /* 00720b51 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720b52u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00720b52 MOV ECX,ESP */
    s3_instruction(c, 0x00720b54u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00720b54 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00720b57u, 5u, 0xafd72068ull, 0x0ull);
    {   /* 00720b57 PUSH 0xafd720 */
        uint32_t v_ = 0xafd720u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720b5cu, 5u, 0xffce2821e8ull, 0x0ull);
    {   /* 00720b5c CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x720b61u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00720b61u);
    s3_instruction(c, 0x00720b61u, 6u, 0xfffff9e4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffff9e4u);  /* 00720b61 LEA EAX,dword ptr [EBP + -0x61c] */
    s3_instruction(c, 0x00720b67u, 1u, 0x50ull, 0x0ull);
    {   /* 00720b67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720b68u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00720b68 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00720b6bu, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 00720b6b MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x00720b6fu, 5u, 0xffce1ac7e8ull, 0x0ull);
    {   /* 00720b6f CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x720b74u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00720b74u);
    s3_instruction(c, 0x00720b74u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720b74 MOV ECX,EAX */
    s3_instruction(c, 0x00720b76u, 5u, 0xffce2dbae8ull, 0x0ull);
    {   /* 00720b76 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x720b7bu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00720b7bu);
    s3_instruction(c, 0x00720b7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00720b7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720b7cu, 4u, 0xdcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdcu));  /* 00720b7c MOV byte ptr [EBP + -0x4],0xdc */
    s3_instruction(c, 0x00720b80u, 5u, 0xffcf41bbe8ull, 0x0ull);
    {   /* 00720b80 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x720b85u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00720b85u);
    s3_instruction(c, 0x00720b85u, 1u, 0x59ull, 0x0ull);
    {   /* 00720b85 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00720b86u, 1u, 0x59ull, 0x0ull);
    {   /* 00720b86 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00720b87u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00720b87 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00720b8au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00720b8a MOV ESI,EAX */
    s3_instruction(c, 0x00720b8cu, 5u, 0x45a2e8ull, 0x0ull);
    {   /* 00720b8c CALL 0x725133 */
        c->r[4] -= 4; wr32(c->r[4], 0x720b91u);
        recomp_call(c, 0x725133u);
    }
    s3_verify_return(c, 0x00720b91u);
    s3_instruction(c, 0x00720b91u, 6u, 0xfffff9e48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff9e4u);  /* 00720b91 LEA ECX,dword ptr [EBP + -0x61c] */
    s3_instruction(c, 0x00720b97u, 6u, 0xc8b089ull, 0x0ull);
    wr32((c->r[0] + 0xc8u), (uint32_t)(c->r[6]));  /* 00720b97 MOV dword ptr [EAX + 0xc8],ESI */
    s3_instruction(c, 0x00720b9du, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 00720b9d MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x00720ba1u, 5u, 0xffce2d7de8ull, 0x0ull);
    {   /* 00720ba1 CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x720ba6u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x00720ba6u);
    s3_instruction(c, 0x00720ba6u, 3u, 0xd05d39ull, 0x0ull);
    {   /* 00720ba6 CMP dword ptr [EBP + -0x30],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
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
    s3_instruction(c, 0x00720ba9u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00720ba9 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00720bacu, 3u, 0x50708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x50u);  /* 00720bac LEA ESI,dword ptr [EAX + 0x50] */
    s3_instruction(c, 0x00720bafu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00720bb4; }  /* 00720baf JE 0x720bb4 */
    s3_instruction(c, 0x00720bb1u, 3u, 0x68708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x68u);  /* 00720bb1 LEA ESI,dword ptr [EAX + 0x68] */
L_00720bb4: ;
    s3_instruction(c, 0x00720bb4u, 1u, 0x53ull, 0x0ull);
    {   /* 00720bb4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720bb5u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00720bb5 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00720bb8u, 1u, 0x50ull, 0x0ull);
    {   /* 00720bb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720bb9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00720bb9 MOV ECX,ESI */
    s3_instruction(c, 0x00720bbbu, 5u, 0xfffae116e8ull, 0x0ull);
    {   /* 00720bbb CALL 0x6cecd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x720bc0u);
        recomp_call(c, 0x6cecd6u);
    }
    s3_verify_return(c, 0x00720bc0u);
    s3_instruction(c, 0x00720bc0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00720bc0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00720bc2u, 6u, 0xce850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00720c96; }  /* 00720bc2 JNE 0x720c96 */
    s3_instruction(c, 0x00720bc8u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00720bc8 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00720bcbu, 1u, 0x50ull, 0x0ull);
    {   /* 00720bcb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720bccu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00720bcc LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00720bcfu, 1u, 0x50ull, 0x0ull);
    {   /* 00720bcf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720bd0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00720bd0 MOV ECX,ESI */
    s3_instruction(c, 0x00720bd2u, 5u, 0x4549e8ull, 0x0ull);
    {   /* 00720bd2 CALL 0x725120 */
        c->r[4] -= 4; wr32(c->r[4], 0x720bd7u);
        recomp_call(c, 0x725120u);
    }
    s3_verify_return(c, 0x00720bd7u);
    s3_instruction(c, 0x00720bd7u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00720bd7 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00720bdau, 5u, 0xffce1a4fe8ull, 0x0ull);
    {   /* 00720bda CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720bdfu);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720bdfu);
    s3_instruction(c, 0x00720bdfu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00720bdf LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00720be2u, 5u, 0xffce1a47e8ull, 0x0ull);
    {   /* 00720be2 CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720be7u);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720be7u);
    s3_instruction(c, 0x00720be7u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00720be7 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00720beau, 5u, 0xffce1a3fe8ull, 0x0ull);
    {   /* 00720bea CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720befu);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720befu);
    s3_instruction(c, 0x00720befu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00720bef LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00720bf2u, 5u, 0xffce1a37e8ull, 0x0ull);
    {   /* 00720bf2 CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720bf7u);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720bf7u);
    s3_instruction(c, 0x00720bf7u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00720bf7 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00720bfau, 5u, 0xffce1a2fe8ull, 0x0ull);
    {   /* 00720bfa CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720bffu);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720bffu);
    s3_instruction(c, 0x00720bffu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00720bff LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00720c02u, 5u, 0xffce1a27e8ull, 0x0ull);
    {   /* 00720c02 CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720c07u);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720c07u);
    s3_instruction(c, 0x00720c07u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00720c07 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00720c0au, 5u, 0xffce1a1fe8ull, 0x0ull);
    {   /* 00720c0a CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720c0fu);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720c0fu);
    s3_instruction(c, 0x00720c0fu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00720c0f LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00720c12u, 5u, 0xffce1a17e8ull, 0x0ull);
    {   /* 00720c12 CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720c17u);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720c17u);
    s3_instruction(c, 0x00720c17u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00720c17 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00720c1au, 5u, 0xffce1a0fe8ull, 0x0ull);
    {   /* 00720c1a CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720c1fu);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720c1fu);
    s3_instruction(c, 0x00720c1fu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00720c1f LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00720c22u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00720c22 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00720c26u, 5u, 0xffce56b4e8ull, 0x0ull);
    {   /* 00720c26 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x720c2bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00720c2bu);
    s3_instruction(c, 0x00720c2bu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00720c2b LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00720c2eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00720c2e MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00720c32u, 5u, 0xffce56a8e8ull, 0x0ull);
    {   /* 00720c32 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x720c37u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00720c37u);
    s3_instruction(c, 0x00720c37u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00720c37 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00720c3au, 5u, 0xffce19efe8ull, 0x0ull);
    {   /* 00720c3a CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720c3fu);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720c3fu);
    s3_instruction(c, 0x00720c3fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00720c3f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00720c42u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00720c42 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00720c45u, 5u, 0xfffae00ee8ull, 0x0ull);
    {   /* 00720c45 CALL 0x6cec58 */
        c->r[4] -= 4; wr32(c->r[4], 0x720c4au);
        recomp_call(c, 0x6cec58u);
    }
    s3_verify_return(c, 0x00720c4au);
    s3_instruction(c, 0x00720c4au, 3u, 0xd045ffull, 0x0ull);
    {   /* 00720c4a INC dword ptr [EBP + -0x30] */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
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
    s3_instruction(c, 0x00720c4du, 4u, 0x2d07d83ull, 0x0ull);
    {   /* 00720c4d CMP dword ptr [EBP + -0x30],0x2 */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00720c51u, 6u, 0xffffd59d8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x720c51u; recomp_jump(c, 0x71e1f4u); return; }  /* 00720c51 JL 0x71e1f4 */
    s3_instruction(c, 0x00720c57u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00720c57 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00720c5au, 5u, 0xffce19cfe8ull, 0x0ull);
    {   /* 00720c5a CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720c5fu);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720c5fu);
    s3_instruction(c, 0x00720c5fu, 2u, 0x16aull, 0x0ull);
    {   /* 00720c5f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720c61u, 1u, 0x58ull, 0x0ull);
    {   /* 00720c61 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00720c62: ;
    s3_instruction(c, 0x00720c62u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00720c62 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00720c65u, 6u, 0xfffff9d8a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xfffff9d8u);  /* 00720c65 LEA ESP,dword ptr [EBP + -0x628] */
    s3_instruction(c, 0x00720c6bu, 1u, 0x5full, 0x0ull);
    {   /* 00720c6b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00720c6cu, 1u, 0x5eull, 0x0ull);
    {   /* 00720c6c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00720c6du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00720c6d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00720c74u, 1u, 0x5bull, 0x0ull);
    {   /* 00720c74 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00720c75u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00720c75 LEAVE */
    s3_instruction(c, 0x00720c76u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00720c76 RET 0x8 */
    s3_instruction(c, 0x00720c79u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00720c79 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00720c7cu, 5u, 0xffce1b68e8ull, 0x0ull);
    {   /* 00720c7c CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x720c81u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x00720c81u);
    s3_instruction(c, 0x00720c81u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00720c81 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00720c84u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00720c84 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00720c87u, 5u, 0x46eae8ull, 0x0ull);
    {   /* 00720c87 CALL 0x725376 */
        c->r[4] -= 4; wr32(c->r[4], 0x720c8cu);
        recomp_call(c, 0x725376u);
    }
    s3_verify_return(c, 0x00720c8cu);
    s3_instruction(c, 0x00720c8cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00720c8c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00720c8fu, 5u, 0xffce1b55e8ull, 0x0ull);
    {   /* 00720c8f CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x720c94u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x00720c94u);
    s3_instruction(c, 0x00720c94u, 2u, 0x7bebull, 0x0ull);
    goto L_00720d11;  /* 00720c94 JMP 0x720d11 */
L_00720c96: ;
    s3_instruction(c, 0x00720c96u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00720c96 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00720c99u, 5u, 0xffce1990e8ull, 0x0ull);
    {   /* 00720c99 CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720c9eu);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720c9eu);
    s3_instruction(c, 0x00720c9eu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00720c9e LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00720ca1u, 5u, 0xffce1988e8ull, 0x0ull);
    {   /* 00720ca1 CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720ca6u);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720ca6u);
    s3_instruction(c, 0x00720ca6u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00720ca6 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00720ca9u, 5u, 0xffce1980e8ull, 0x0ull);
    {   /* 00720ca9 CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720caeu);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720caeu);
    s3_instruction(c, 0x00720caeu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00720cae LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00720cb1u, 5u, 0xffce1978e8ull, 0x0ull);
    {   /* 00720cb1 CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720cb6u);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720cb6u);
    s3_instruction(c, 0x00720cb6u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00720cb6 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00720cb9u, 5u, 0xffce1970e8ull, 0x0ull);
    {   /* 00720cb9 CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720cbeu);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720cbeu);
    s3_instruction(c, 0x00720cbeu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00720cbe LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00720cc1u, 5u, 0xffce1968e8ull, 0x0ull);
    {   /* 00720cc1 CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720cc6u);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720cc6u);
    s3_instruction(c, 0x00720cc6u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00720cc6 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00720cc9u, 5u, 0xffce1960e8ull, 0x0ull);
    {   /* 00720cc9 CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720cceu);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720cceu);
    s3_instruction(c, 0x00720cceu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00720cce LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00720cd1u, 5u, 0xffce1958e8ull, 0x0ull);
    {   /* 00720cd1 CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720cd6u);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720cd6u);
    s3_instruction(c, 0x00720cd6u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00720cd6 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00720cd9u, 5u, 0xffce1950e8ull, 0x0ull);
    {   /* 00720cd9 CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720cdeu);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720cdeu);
    s3_instruction(c, 0x00720cdeu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00720cde LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00720ce1u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00720ce1 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00720ce5u, 5u, 0xffce55f5e8ull, 0x0ull);
    {   /* 00720ce5 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x720ceau);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00720ceau);
    s3_instruction(c, 0x00720ceau, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00720cea LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00720cedu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00720ced MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00720cf1u, 5u, 0xffce55e9e8ull, 0x0ull);
    {   /* 00720cf1 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x720cf6u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00720cf6u);
    s3_instruction(c, 0x00720cf6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00720cf6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00720cf9u, 5u, 0xffce1930e8ull, 0x0ull);
    {   /* 00720cf9 CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720cfeu);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720cfeu);
    s3_instruction(c, 0x00720cfeu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00720cfe LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00720d01u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00720d01 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00720d04u, 5u, 0xfffadf4fe8ull, 0x0ull);
    {   /* 00720d04 CALL 0x6cec58 */
        c->r[4] -= 4; wr32(c->r[4], 0x720d09u);
        recomp_call(c, 0x6cec58u);
    }
    s3_verify_return(c, 0x00720d09u);
    s3_instruction(c, 0x00720d09u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00720d09 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00720d0cu, 5u, 0xffce191de8ull, 0x0ull);
    {   /* 00720d0c CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720d11u);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720d11u);
L_00720d11: ;
    s3_instruction(c, 0x00720d11u, 2u, 0xc033ull, 0x0ull);
    {   /* 00720d11 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00720d13u, 5u, 0xffffff4ae9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00720c62;  /* 00720d13 JMP 0x720c62 */
}
void fn_00720065(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00720065u, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00720065 CLD */
    s3_instruction(c, 0x00720066u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00720066 CDQ */
    s3_instruction(c, 0x00720067u, 5u, 0xffce3246e8ull, 0x0ull);
    {   /* 00720067 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x72006cu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0072006cu);
    s3_instruction(c, 0x0072006cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0072006c CMP EAX,EBX */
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
    s3_instruction(c, 0x0072006eu, 6u, 0xffffff4c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff4cu), (uint32_t)(c->r[0]));  /* 0072006e MOV dword ptr [EBP + -0xb4],EAX */
    s3_instruction(c, 0x00720074u, 3u, 0xc45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 00720074 MOV dword ptr [EBP + -0x3c],EBX */
    s3_instruction(c, 0x00720077u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00720096; }  /* 00720077 JE 0x720096 */
    s3_instruction(c, 0x00720079u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 00720079 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x0072007fu, 1u, 0x50ull, 0x0ull);
    {   /* 0072007f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720080u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00720080 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00720083u, 5u, 0xffce5225e8ull, 0x0ull);
    {   /* 00720083 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x720088u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00720088u);
    s3_instruction(c, 0x00720088u, 2u, 0xc33bull, 0x0ull);
    {   /* 00720088 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072008au, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00720096; }  /* 0072008a JGE 0x720096 */
    s3_instruction(c, 0x0072008cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0072008c CMP EAX,EDI */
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
    s3_instruction(c, 0x0072008eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00720096; }  /* 0072008e JE 0x720096 */
    s3_instruction(c, 0x00720090u, 1u, 0x50ull, 0x0ull);
    {   /* 00720090 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720091u, 5u, 0x33fd4ee8ull, 0x0ull);
    {   /* 00720091 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x720096u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00720096u);
L_00720096: ;
    s3_instruction(c, 0x00720096u, 6u, 0xfffffd24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd24u);  /* 00720096 LEA EAX,dword ptr [EBP + -0x2dc] */
    s3_instruction(c, 0x0072009cu, 1u, 0x50ull, 0x0ull);
    {   /* 0072009c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072009du, 4u, 0x9bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9bu));  /* 0072009d MOV byte ptr [EBP + -0x4],0x9b */
    s3_instruction(c, 0x007200a1u, 5u, 0xffce2877e8ull, 0x0ull);
    {   /* 007200a1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7200a6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007200a6u);
    s3_instruction(c, 0x007200a6u, 2u, 0xc33bull, 0x0ull);
    {   /* 007200a6 CMP EAX,EBX */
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
    s3_instruction(c, 0x007200a8u, 1u, 0x59ull, 0x0ull);
    {   /* 007200a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007200a9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007200b1; }  /* 007200a9 JGE 0x7200b1 */
    s3_instruction(c, 0x007200abu, 1u, 0x50ull, 0x0ull);
    {   /* 007200ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007200acu, 5u, 0x33fd33e8ull, 0x0ull);
    {   /* 007200ac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7200b1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007200b1u);
L_007200b1: ;
    s3_instruction(c, 0x007200b1u, 3u, 0xc45d39ull, 0x0ull);
    {   /* 007200b1 CMP dword ptr [EBP + -0x3c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc4u);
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
    s3_instruction(c, 0x007200b4u, 6u, 0x19c840full, 0x0ull);
    if (c->eflags_zf) { goto L_00720256; }  /* 007200b4 JE 0x720256 */
    s3_instruction(c, 0x007200bau, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 007200ba MOV dword ptr [EBP + -0x18],EBX */
L_007200bd: ;
    s3_instruction(c, 0x007200bdu, 3u, 0xc45d39ull, 0x0ull);
    {   /* 007200bd CMP dword ptr [EBP + -0x3c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc4u);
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
    s3_instruction(c, 0x007200c0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007200cc; }  /* 007200c0 JNE 0x7200cc */
    s3_instruction(c, 0x007200c2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007200c2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007200c7u, 5u, 0x33fd18e8ull, 0x0ull);
    {   /* 007200c7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7200ccu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007200ccu);
L_007200cc: ;
    s3_instruction(c, 0x007200ccu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 007200cc MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007200cfu, 5u, 0xffce9e1be8ull, 0x0ull);
    {   /* 007200cf CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x7200d4u);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x007200d4u);
    s3_instruction(c, 0x007200d4u, 3u, 0xe84539ull, 0x0ull);
    {   /* 007200d4 CMP dword ptr [EBP + -0x18],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x007200d7u, 6u, 0x179830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00720256; }  /* 007200d7 JAE 0x720256 */
    s3_instruction(c, 0x007200ddu, 2u, 0x206aull, 0x0ull);
    {   /* 007200dd PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007200dfu, 1u, 0x58ull, 0x0ull);
    {   /* 007200df POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007200e0u, 5u, 0x3410abe8ull, 0x0ull);
    {   /* 007200e0 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x7200e5u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x007200e5u);
    s3_instruction(c, 0x007200e5u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007200e5 MOV EAX,ESP */
    s3_instruction(c, 0x007200e7u, 1u, 0x53ull, 0x0ull);
    {   /* 007200e7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007200e8u, 1u, 0x53ull, 0x0ull);
    {   /* 007200e8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007200e9u, 1u, 0x50ull, 0x0ull);
    {   /* 007200e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007200eau, 3u, 0xe875ffull, 0x0ull);
    {   /* 007200ea PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007200edu, 5u, 0xffcf49cae8ull, 0x0ull);
    {   /* 007200ed CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x7200f2u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x007200f2u);
    s3_instruction(c, 0x007200f2u, 1u, 0x59ull, 0x0ull);
    {   /* 007200f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007200f3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007200f3 MOV ECX,ESP */
    s3_instruction(c, 0x007200f5u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007200f5 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007200f8u, 1u, 0x50ull, 0x0ull);
    {   /* 007200f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007200f9u, 5u, 0xffce3284e8ull, 0x0ull);
    {   /* 007200f9 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7200feu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007200feu);
    s3_instruction(c, 0x007200feu, 6u, 0xfffffd04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd04u);  /* 007200fe LEA EAX,dword ptr [EBP + -0x2fc] */
    s3_instruction(c, 0x00720104u, 1u, 0x50ull, 0x0ull);
    {   /* 00720104 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720105u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00720105 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00720108u, 4u, 0x9bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9bu));  /* 00720108 MOV byte ptr [EBP + -0x4],0x9b */
    s3_instruction(c, 0x0072010cu, 5u, 0xffce252ae8ull, 0x0ull);
    {   /* 0072010c CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x720111u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00720111u);
    s3_instruction(c, 0x00720111u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720111 MOV ECX,EAX */
    s3_instruction(c, 0x00720113u, 5u, 0xffce381de8ull, 0x0ull);
    {   /* 00720113 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x720118u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00720118u);
    s3_instruction(c, 0x00720118u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720118 MOV ECX,EAX */
    s3_instruction(c, 0x0072011au, 4u, 0x9dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9du));  /* 0072011a MOV byte ptr [EBP + -0x4],0x9d */
    s3_instruction(c, 0x0072011eu, 5u, 0xffce318fe8ull, 0x0ull);
    {   /* 0072011e CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x720123u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00720123u);
    s3_instruction(c, 0x00720123u, 2u, 0xc33bull, 0x0ull);
    {   /* 00720123 CMP EAX,EBX */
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
    s3_instruction(c, 0x00720125u, 6u, 0xffffff448589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff44u), (uint32_t)(c->r[0]));  /* 00720125 MOV dword ptr [EBP + -0xbc],EAX */
    s3_instruction(c, 0x0072012bu, 3u, 0x905d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(c->r[3]));  /* 0072012b MOV dword ptr [EBP + -0x70],EBX */
    s3_instruction(c, 0x0072012eu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072014d; }  /* 0072012e JE 0x72014d */
    s3_instruction(c, 0x00720130u, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 00720130 LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00720136u, 1u, 0x50ull, 0x0ull);
    {   /* 00720136 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720137u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00720137 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0072013au, 5u, 0xffce516ee8ull, 0x0ull);
    {   /* 0072013a CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x72013fu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0072013fu);
    s3_instruction(c, 0x0072013fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0072013f CMP EAX,EBX */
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
    s3_instruction(c, 0x00720141u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072014d; }  /* 00720141 JGE 0x72014d */
    s3_instruction(c, 0x00720143u, 2u, 0xc73bull, 0x0ull);
    {   /* 00720143 CMP EAX,EDI */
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
    s3_instruction(c, 0x00720145u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072014d; }  /* 00720145 JE 0x72014d */
    s3_instruction(c, 0x00720147u, 1u, 0x50ull, 0x0ull);
    {   /* 00720147 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720148u, 5u, 0x33fc97e8ull, 0x0ull);
    {   /* 00720148 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72014du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072014du);
L_0072014d: ;
    s3_instruction(c, 0x0072014du, 6u, 0xfffffd04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd04u);  /* 0072014d LEA EAX,dword ptr [EBP + -0x2fc] */
    s3_instruction(c, 0x00720153u, 1u, 0x50ull, 0x0ull);
    {   /* 00720153 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720154u, 4u, 0x9ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9fu));  /* 00720154 MOV byte ptr [EBP + -0x4],0x9f */
    s3_instruction(c, 0x00720158u, 5u, 0xffce27c0e8ull, 0x0ull);
    {   /* 00720158 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x72015du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0072015du);
    s3_instruction(c, 0x0072015du, 2u, 0xc33bull, 0x0ull);
    {   /* 0072015d CMP EAX,EBX */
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
    s3_instruction(c, 0x0072015fu, 1u, 0x59ull, 0x0ull);
    {   /* 0072015f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00720160u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00720168; }  /* 00720160 JGE 0x720168 */
    s3_instruction(c, 0x00720162u, 1u, 0x50ull, 0x0ull);
    {   /* 00720162 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720163u, 5u, 0x33fc7ce8ull, 0x0ull);
    {   /* 00720163 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x720168u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00720168u);
L_00720168: ;
    s3_instruction(c, 0x00720168u, 1u, 0x53ull, 0x0ull);
    {   /* 00720168 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720169u, 1u, 0x51ull, 0x0ull);
    {   /* 00720169 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072016au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0072016a MOV EAX,ESP */
    s3_instruction(c, 0x0072016cu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0072016c MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0072016fu, 5u, 0x93e68ull, 0x0ull);
    {   /* 0072016f PUSH 0x93e */
        uint32_t v_ = 0x93eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720174u, 1u, 0x50ull, 0x0ull);
    {   /* 00720174 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720175u, 5u, 0x7e68be8ull, 0x0ull);
    {   /* 00720175 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x72017au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0072017au);
    s3_instruction(c, 0x0072017au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072017a MOV ECX,EAX */
    s3_instruction(c, 0x0072017cu, 5u, 0xffce6111e8ull, 0x0ull);
    {   /* 0072017c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x720181u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00720181u);
    s3_instruction(c, 0x00720181u, 6u, 0xfffffce4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffce4u);  /* 00720181 LEA EAX,dword ptr [EBP + -0x31c] */
    s3_instruction(c, 0x00720187u, 1u, 0x50ull, 0x0ull);
    {   /* 00720187 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720188u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00720188 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0072018bu, 4u, 0x9ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9fu));  /* 0072018b MOV byte ptr [EBP + -0x4],0x9f */
    s3_instruction(c, 0x0072018fu, 5u, 0xffce24a7e8ull, 0x0ull);
    {   /* 0072018f CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x720194u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00720194u);
    s3_instruction(c, 0x00720194u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720194 MOV ECX,EAX */
    s3_instruction(c, 0x00720196u, 5u, 0xffce379ae8ull, 0x0ull);
    {   /* 00720196 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x72019bu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0072019bu);
    s3_instruction(c, 0x0072019bu, 1u, 0x50ull, 0x0ull);
    {   /* 0072019b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072019cu, 4u, 0xa1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa1u));  /* 0072019c MOV byte ptr [EBP + -0x4],0xa1 */
    s3_instruction(c, 0x007201a0u, 5u, 0xffcf4b9be8ull, 0x0ull);
    {   /* 007201a0 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7201a5u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007201a5u);
    s3_instruction(c, 0x007201a5u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007201a5 MOV EDI,EAX */
    s3_instruction(c, 0x007201a7u, 6u, 0xfffffce4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffce4u);  /* 007201a7 LEA EAX,dword ptr [EBP + -0x31c] */
    s3_instruction(c, 0x007201adu, 1u, 0x50ull, 0x0ull);
    {   /* 007201ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007201aeu, 4u, 0x9ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9fu));  /* 007201ae MOV byte ptr [EBP + -0x4],0x9f */
    s3_instruction(c, 0x007201b2u, 5u, 0xffce2766e8ull, 0x0ull);
    {   /* 007201b2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7201b7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007201b7u);
    s3_instruction(c, 0x007201b7u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007201b7 ADD ESP,0xc */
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
    s3_instruction(c, 0x007201bau, 2u, 0xc33bull, 0x0ull);
    {   /* 007201ba CMP EAX,EBX */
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
    s3_instruction(c, 0x007201bcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007201c4; }  /* 007201bc JGE 0x7201c4 */
    s3_instruction(c, 0x007201beu, 1u, 0x50ull, 0x0ull);
    {   /* 007201be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007201bfu, 5u, 0x33fc20e8ull, 0x0ull);
    {   /* 007201bf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7201c4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007201c4u);
L_007201c4: ;
    s3_instruction(c, 0x007201c4u, 1u, 0x53ull, 0x0ull);
    {   /* 007201c4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007201c5u, 1u, 0x51ull, 0x0ull);
    {   /* 007201c5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007201c6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007201c6 MOV EAX,ESP */
    s3_instruction(c, 0x007201c8u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007201c8 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007201cbu, 5u, 0x93f68ull, 0x0ull);
    {   /* 007201cb PUSH 0x93f */
        uint32_t v_ = 0x93fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007201d0u, 1u, 0x50ull, 0x0ull);
    {   /* 007201d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007201d1u, 5u, 0x7e62fe8ull, 0x0ull);
    {   /* 007201d1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7201d6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007201d6u);
    s3_instruction(c, 0x007201d6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007201d6 MOV ECX,EAX */
    s3_instruction(c, 0x007201d8u, 5u, 0xffce60b5e8ull, 0x0ull);
    {   /* 007201d8 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7201ddu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007201ddu);
    s3_instruction(c, 0x007201ddu, 6u, 0xfffffcc4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffcc4u);  /* 007201dd LEA EAX,dword ptr [EBP + -0x33c] */
    s3_instruction(c, 0x007201e3u, 1u, 0x50ull, 0x0ull);
    {   /* 007201e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007201e4u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 007201e4 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x007201e7u, 4u, 0x9ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9fu));  /* 007201e7 MOV byte ptr [EBP + -0x4],0x9f */
    s3_instruction(c, 0x007201ebu, 5u, 0xffce244be8ull, 0x0ull);
    {   /* 007201eb CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7201f0u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007201f0u);
    s3_instruction(c, 0x007201f0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007201f0 MOV ECX,EAX */
    s3_instruction(c, 0x007201f2u, 5u, 0xffce373ee8ull, 0x0ull);
    {   /* 007201f2 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7201f7u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007201f7u);
    s3_instruction(c, 0x007201f7u, 1u, 0x50ull, 0x0ull);
    {   /* 007201f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007201f8u, 4u, 0xa3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa3u));  /* 007201f8 MOV byte ptr [EBP + -0x4],0xa3 */
    s3_instruction(c, 0x007201fcu, 5u, 0xffcf4b3fe8ull, 0x0ull);
    {   /* 007201fc CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x720201u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00720201u);
    s3_instruction(c, 0x00720201u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00720201 MOV ESI,EAX */
    s3_instruction(c, 0x00720203u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00720203 NEG ESI */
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
    s3_instruction(c, 0x00720205u, 6u, 0xfffffcc4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffcc4u);  /* 00720205 LEA EAX,dword ptr [EBP + -0x33c] */
    s3_instruction(c, 0x0072020bu, 2u, 0xf61bull, 0x0ull);
    {   /* 0072020b SBB ESI,ESI */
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
    s3_instruction(c, 0x0072020du, 1u, 0x50ull, 0x0ull);
    {   /* 0072020d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072020eu, 2u, 0xdef7ull, 0x0ull);
    {   /* 0072020e NEG ESI */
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
    s3_instruction(c, 0x00720210u, 4u, 0x9ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9fu));  /* 00720210 MOV byte ptr [EBP + -0x4],0x9f */
    s3_instruction(c, 0x00720214u, 5u, 0xffce2704e8ull, 0x0ull);
    {   /* 00720214 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x720219u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00720219u);
    s3_instruction(c, 0x00720219u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00720219 ADD ESP,0xc */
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
    s3_instruction(c, 0x0072021cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0072021c CMP EAX,EBX */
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
    s3_instruction(c, 0x0072021eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00720226; }  /* 0072021e JGE 0x720226 */
    s3_instruction(c, 0x00720220u, 1u, 0x50ull, 0x0ull);
    {   /* 00720220 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720221u, 5u, 0x33fbbee8ull, 0x0ull);
    {   /* 00720221 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x720226u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00720226u);
L_00720226: ;
    s3_instruction(c, 0x00720226u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00720226 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00720229u, 2u, 0xff6aull, 0x0ull);
    {   /* 00720229 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072022bu, 3u, 0x64488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x64u);  /* 0072022b LEA ECX,dword ptr [EAX + 0x64] */
    s3_instruction(c, 0x0072022eu, 5u, 0x52f9e8ull, 0x0ull);
    {   /* 0072022e CALL 0x72552c */
        c->r[4] -= 4; wr32(c->r[4], 0x720233u);
        recomp_call(c, 0x72552cu);
    }
    s3_verify_return(c, 0x00720233u);
    s3_instruction(c, 0x00720233u, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 00720233 MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x00720235u, 3u, 0x47089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[6]));  /* 00720235 MOV dword ptr [EAX + 0x4],ESI */
    s3_instruction(c, 0x00720238u, 3u, 0x90458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff90u));  /* 00720238 MOV EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0072023bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0072023b CMP EAX,EBX */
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
    s3_instruction(c, 0x0072023du, 4u, 0x9bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9bu));  /* 0072023d MOV byte ptr [EBP + -0x4],0x9b */
    s3_instruction(c, 0x00720241u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00720249; }  /* 00720241 JE 0x720249 */
    s3_instruction(c, 0x00720243u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00720243 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00720245u, 1u, 0x50ull, 0x0ull);
    {   /* 00720245 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720246u, 3u, 0x851ffull, 0x0ull);
    {   /* 00720246 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x720249u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00720249u);
L_00720249: ;
    s3_instruction(c, 0x00720249u, 3u, 0xe845ffull, 0x0ull);
    {   /* 00720249 INC dword ptr [EBP + -0x18] */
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
    s3_instruction(c, 0x0072024cu, 5u, 0x80004002bfull, 0x0ull);
    c->r[7] = 0x80004002u;  /* 0072024c MOV EDI,0x80004002 */
    s3_instruction(c, 0x00720251u, 5u, 0xfffffe67e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007200bd;  /* 00720251 JMP 0x7200bd */
L_00720256: ;
    s3_instruction(c, 0x00720256u, 1u, 0x53ull, 0x0ull);
    {   /* 00720256 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720257u, 1u, 0x53ull, 0x0ull);
    {   /* 00720257 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720258u, 1u, 0x51ull, 0x0ull);
    {   /* 00720258 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720259u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00720259 MOV EAX,ESP */
    s3_instruction(c, 0x0072025bu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0072025b MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0072025eu, 5u, 0x63968ull, 0x0ull);
    {   /* 0072025e PUSH 0x639 */
        uint32_t v_ = 0x639u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720263u, 1u, 0x50ull, 0x0ull);
    {   /* 00720263 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720264u, 5u, 0x7e59ce8ull, 0x0ull);
    {   /* 00720264 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x720269u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00720269u);
    s3_instruction(c, 0x00720269u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720269 MOV ECX,EAX */
    s3_instruction(c, 0x0072026bu, 5u, 0xffce6022e8ull, 0x0ull);
    {   /* 0072026b CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x720270u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00720270u);
    s3_instruction(c, 0x00720270u, 6u, 0xfffffca4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffca4u);  /* 00720270 LEA EAX,dword ptr [EBP + -0x35c] */
    s3_instruction(c, 0x00720276u, 1u, 0x50ull, 0x0ull);
    {   /* 00720276 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720277u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00720277 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0072027au, 4u, 0x9bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9bu));  /* 0072027a MOV byte ptr [EBP + -0x4],0x9b */
    s3_instruction(c, 0x0072027eu, 5u, 0xffce23b8e8ull, 0x0ull);
    {   /* 0072027e CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x720283u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00720283u);
    s3_instruction(c, 0x00720283u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720283 MOV ECX,EAX */
    s3_instruction(c, 0x00720285u, 5u, 0xffce36abe8ull, 0x0ull);
    {   /* 00720285 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x72028au);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0072028au);
    s3_instruction(c, 0x0072028au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072028a MOV ECX,EAX */
    s3_instruction(c, 0x0072028cu, 4u, 0xa5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa5u));  /* 0072028c MOV byte ptr [EBP + -0x4],0xa5 */
    s3_instruction(c, 0x00720290u, 5u, 0xffce301de8ull, 0x0ull);
    {   /* 00720290 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x720295u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00720295u);
    s3_instruction(c, 0x00720295u, 2u, 0xc33bull, 0x0ull);
    {   /* 00720295 CMP EAX,EBX */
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
    s3_instruction(c, 0x00720297u, 6u, 0xffffff3c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff3cu), (uint32_t)(c->r[0]));  /* 00720297 MOV dword ptr [EBP + -0xc4],EAX */
    s3_instruction(c, 0x0072029du, 3u, 0xc05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[3]));  /* 0072029d MOV dword ptr [EBP + -0x40],EBX */
    s3_instruction(c, 0x007202a0u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007202bf; }  /* 007202a0 JE 0x7202bf */
    s3_instruction(c, 0x007202a2u, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 007202a2 LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x007202a8u, 1u, 0x50ull, 0x0ull);
    {   /* 007202a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007202a9u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 007202a9 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007202acu, 5u, 0xffce4ffce8ull, 0x0ull);
    {   /* 007202ac CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7202b1u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x007202b1u);
    s3_instruction(c, 0x007202b1u, 2u, 0xc33bull, 0x0ull);
    {   /* 007202b1 CMP EAX,EBX */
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
    s3_instruction(c, 0x007202b3u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007202bf; }  /* 007202b3 JGE 0x7202bf */
    s3_instruction(c, 0x007202b5u, 2u, 0xc73bull, 0x0ull);
    {   /* 007202b5 CMP EAX,EDI */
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
    s3_instruction(c, 0x007202b7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007202bf; }  /* 007202b7 JE 0x7202bf */
    s3_instruction(c, 0x007202b9u, 1u, 0x50ull, 0x0ull);
    {   /* 007202b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007202bau, 5u, 0x33fb25e8ull, 0x0ull);
    {   /* 007202ba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7202bfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007202bfu);
L_007202bf: ;
    s3_instruction(c, 0x007202bfu, 6u, 0xfffffca4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffca4u);  /* 007202bf LEA EAX,dword ptr [EBP + -0x35c] */
    s3_instruction(c, 0x007202c5u, 1u, 0x50ull, 0x0ull);
    {   /* 007202c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007202c6u, 4u, 0xa7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa7u));  /* 007202c6 MOV byte ptr [EBP + -0x4],0xa7 */
    s3_instruction(c, 0x007202cau, 5u, 0xffce264ee8ull, 0x0ull);
    {   /* 007202ca CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7202cfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007202cfu);
    s3_instruction(c, 0x007202cfu, 2u, 0xc33bull, 0x0ull);
    {   /* 007202cf CMP EAX,EBX */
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
    s3_instruction(c, 0x007202d1u, 1u, 0x59ull, 0x0ull);
    {   /* 007202d1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007202d2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007202da; }  /* 007202d2 JGE 0x7202da */
    s3_instruction(c, 0x007202d4u, 1u, 0x50ull, 0x0ull);
    {   /* 007202d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007202d5u, 5u, 0x33fb0ae8ull, 0x0ull);
    {   /* 007202d5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7202dau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007202dau);
L_007202da: ;
    s3_instruction(c, 0x007202dau, 3u, 0xc05d39ull, 0x0ull);
    {   /* 007202da CMP dword ptr [EBP + -0x40],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc0u);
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
    s3_instruction(c, 0x007202ddu, 6u, 0x17d840full, 0x0ull);
    if (c->eflags_zf) { goto L_00720460; }  /* 007202dd JE 0x720460 */
    s3_instruction(c, 0x007202e3u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007202e3 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x007202e6u, 4u, 0xa8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa8u));  /* 007202e6 MOV byte ptr [EBP + -0x4],0xa8 */
    s3_instruction(c, 0x007202eau, 2u, 0xf633ull, 0x0ull);
    {   /* 007202ea XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007202ec: ;
    s3_instruction(c, 0x007202ecu, 3u, 0xc05d39ull, 0x0ull);
    {   /* 007202ec CMP dword ptr [EBP + -0x40],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc0u);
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
    s3_instruction(c, 0x007202efu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007202fb; }  /* 007202ef JNE 0x7202fb */
    s3_instruction(c, 0x007202f1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007202f1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007202f6u, 5u, 0x33fae9e8ull, 0x0ull);
    {   /* 007202f6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7202fbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007202fbu);
L_007202fb: ;
    s3_instruction(c, 0x007202fbu, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 007202fb MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007202feu, 5u, 0xffce9bece8ull, 0x0ull);
    {   /* 007202fe CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x720303u);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x00720303u);
    s3_instruction(c, 0x00720303u, 2u, 0xf03bull, 0x0ull);
    {   /* 00720303 CMP ESI,EAX */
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
    s3_instruction(c, 0x00720305u, 6u, 0x149830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00720454; }  /* 00720305 JAE 0x720454 */
    s3_instruction(c, 0x0072030bu, 2u, 0x206aull, 0x0ull);
    {   /* 0072030b PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072030du, 1u, 0x58ull, 0x0ull);
    {   /* 0072030d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0072030eu, 5u, 0x340e7de8ull, 0x0ull);
    {   /* 0072030e CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x720313u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00720313u);
    s3_instruction(c, 0x00720313u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00720313 MOV EAX,ESP */
    s3_instruction(c, 0x00720315u, 1u, 0x53ull, 0x0ull);
    {   /* 00720315 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720316u, 1u, 0x53ull, 0x0ull);
    {   /* 00720316 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720317u, 1u, 0x50ull, 0x0ull);
    {   /* 00720317 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720318u, 1u, 0x56ull, 0x0ull);
    {   /* 00720318 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720319u, 5u, 0xffcf479ee8ull, 0x0ull);
    {   /* 00720319 CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x72031eu);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x0072031eu);
    s3_instruction(c, 0x0072031eu, 1u, 0x59ull, 0x0ull);
    {   /* 0072031e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072031fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0072031f MOV ECX,ESP */
    s3_instruction(c, 0x00720321u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00720321 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00720324u, 1u, 0x50ull, 0x0ull);
    {   /* 00720324 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720325u, 5u, 0xffce3058e8ull, 0x0ull);
    {   /* 00720325 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x72032au);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0072032au);
    s3_instruction(c, 0x0072032au, 6u, 0xfffffc84858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc84u);  /* 0072032a LEA EAX,dword ptr [EBP + -0x37c] */
    s3_instruction(c, 0x00720330u, 1u, 0x50ull, 0x0ull);
    {   /* 00720330 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720331u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00720331 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00720334u, 4u, 0xa8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa8u));  /* 00720334 MOV byte ptr [EBP + -0x4],0xa8 */
    s3_instruction(c, 0x00720338u, 5u, 0xffce22fee8ull, 0x0ull);
    {   /* 00720338 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x72033du);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0072033du);
    s3_instruction(c, 0x0072033du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072033d MOV ECX,EAX */
    s3_instruction(c, 0x0072033fu, 5u, 0xffce35f1e8ull, 0x0ull);
    {   /* 0072033f CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x720344u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00720344u);
    s3_instruction(c, 0x00720344u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720344 MOV ECX,EAX */
    s3_instruction(c, 0x00720346u, 4u, 0xaafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xaau));  /* 00720346 MOV byte ptr [EBP + -0x4],0xaa */
    s3_instruction(c, 0x0072034au, 5u, 0xffce2f63e8ull, 0x0ull);
    {   /* 0072034a CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x72034fu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0072034fu);
    s3_instruction(c, 0x0072034fu, 6u, 0xffffff348589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff34u), (uint32_t)(c->r[0]));  /* 0072034f MOV dword ptr [EBP + -0xcc],EAX */
    s3_instruction(c, 0x00720355u, 6u, 0xffffff34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff34u);  /* 00720355 LEA EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x0072035bu, 1u, 0x50ull, 0x0ull);
    {   /* 0072035b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072035cu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 0072035c LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00720362u, 5u, 0xffd12ffce8ull, 0x0ull);
    {   /* 00720362 CALL 0x433363 */
        c->r[4] -= 4; wr32(c->r[4], 0x720367u);
        recomp_call(c, 0x433363u);
    }
    s3_verify_return(c, 0x00720367u);
    s3_instruction(c, 0x00720367u, 6u, 0xfffffc848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc84u);  /* 00720367 LEA ECX,dword ptr [EBP + -0x37c] */
    s3_instruction(c, 0x0072036du, 4u, 0xacfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xacu));  /* 0072036d MOV byte ptr [EBP + -0x4],0xac */
    s3_instruction(c, 0x00720371u, 5u, 0xffce35ade8ull, 0x0ull);
    {   /* 00720371 CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x720376u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x00720376u);
    s3_instruction(c, 0x00720376u, 1u, 0x53ull, 0x0ull);
    {   /* 00720376 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720377u, 1u, 0x51ull, 0x0ull);
    {   /* 00720377 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720378u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00720378 MOV EAX,ESP */
    s3_instruction(c, 0x0072037au, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0072037a MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0072037du, 5u, 0x93e68ull, 0x0ull);
    {   /* 0072037d PUSH 0x93e */
        uint32_t v_ = 0x93eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720382u, 1u, 0x50ull, 0x0ull);
    {   /* 00720382 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720383u, 5u, 0x7e47de8ull, 0x0ull);
    {   /* 00720383 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x720388u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00720388u);
    s3_instruction(c, 0x00720388u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720388 MOV ECX,EAX */
    s3_instruction(c, 0x0072038au, 5u, 0xffce5f03e8ull, 0x0ull);
    {   /* 0072038a CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x72038fu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0072038fu);
    s3_instruction(c, 0x0072038fu, 6u, 0xfffffc64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc64u);  /* 0072038f LEA EAX,dword ptr [EBP + -0x39c] */
    s3_instruction(c, 0x00720395u, 1u, 0x50ull, 0x0ull);
    {   /* 00720395 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720396u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00720396 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0072039cu, 4u, 0xacfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xacu));  /* 0072039c MOV byte ptr [EBP + -0x4],0xac */
    s3_instruction(c, 0x007203a0u, 5u, 0xffce2296e8ull, 0x0ull);
    {   /* 007203a0 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7203a5u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007203a5u);
    s3_instruction(c, 0x007203a5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007203a5 MOV ECX,EAX */
    s3_instruction(c, 0x007203a7u, 5u, 0xffce3589e8ull, 0x0ull);
    {   /* 007203a7 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7203acu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007203acu);
    s3_instruction(c, 0x007203acu, 1u, 0x50ull, 0x0ull);
    {   /* 007203ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007203adu, 4u, 0xaefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xaeu));  /* 007203ad MOV byte ptr [EBP + -0x4],0xae */
    s3_instruction(c, 0x007203b1u, 5u, 0xffcf498ae8ull, 0x0ull);
    {   /* 007203b1 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7203b6u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007203b6u);
    s3_instruction(c, 0x007203b6u, 1u, 0x59ull, 0x0ull);
    {   /* 007203b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007203b7u, 1u, 0x59ull, 0x0ull);
    {   /* 007203b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007203b8u, 6u, 0xfffffc648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc64u);  /* 007203b8 LEA ECX,dword ptr [EBP + -0x39c] */
    s3_instruction(c, 0x007203beu, 6u, 0xfffffeec8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffeecu), (uint32_t)(c->r[0]));  /* 007203be MOV dword ptr [EBP + -0x114],EAX */
    s3_instruction(c, 0x007203c4u, 4u, 0xacfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xacu));  /* 007203c4 MOV byte ptr [EBP + -0x4],0xac */
    s3_instruction(c, 0x007203c8u, 5u, 0xffce3556e8ull, 0x0ull);
    {   /* 007203c8 CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x7203cdu);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x007203cdu);
    s3_instruction(c, 0x007203cdu, 1u, 0x53ull, 0x0ull);
    {   /* 007203cd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007203ceu, 1u, 0x51ull, 0x0ull);
    {   /* 007203ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007203cfu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007203cf MOV EAX,ESP */
    s3_instruction(c, 0x007203d1u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 007203d1 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x007203d4u, 5u, 0x15f568ull, 0x0ull);
    {   /* 007203d4 PUSH 0x15f5 */
        uint32_t v_ = 0x15f5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007203d9u, 1u, 0x50ull, 0x0ull);
    {   /* 007203d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007203dau, 5u, 0x7e426e8ull, 0x0ull);
    {   /* 007203da CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7203dfu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007203dfu);
    s3_instruction(c, 0x007203dfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007203df MOV ECX,EAX */
    s3_instruction(c, 0x007203e1u, 5u, 0xffce5eace8ull, 0x0ull);
    {   /* 007203e1 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7203e6u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007203e6u);
    s3_instruction(c, 0x007203e6u, 6u, 0xfffffc44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc44u);  /* 007203e6 LEA EAX,dword ptr [EBP + -0x3bc] */
    s3_instruction(c, 0x007203ecu, 1u, 0x50ull, 0x0ull);
    {   /* 007203ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007203edu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 007203ed LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x007203f3u, 4u, 0xacfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xacu));  /* 007203f3 MOV byte ptr [EBP + -0x4],0xac */
    s3_instruction(c, 0x007203f7u, 5u, 0xffce223fe8ull, 0x0ull);
    {   /* 007203f7 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7203fcu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007203fcu);
    s3_instruction(c, 0x007203fcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007203fc MOV ECX,EAX */
    s3_instruction(c, 0x007203feu, 5u, 0xffce3532e8ull, 0x0ull);
    {   /* 007203fe CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x720403u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00720403u);
    s3_instruction(c, 0x00720403u, 1u, 0x50ull, 0x0ull);
    {   /* 00720403 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720404u, 4u, 0xb0fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xb0u));  /* 00720404 MOV byte ptr [EBP + -0x4],0xb0 */
    s3_instruction(c, 0x00720408u, 5u, 0xffcf4933e8ull, 0x0ull);
    {   /* 00720408 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x72040du);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0072040du);
    s3_instruction(c, 0x0072040du, 1u, 0x59ull, 0x0ull);
    {   /* 0072040d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072040eu, 1u, 0x59ull, 0x0ull);
    {   /* 0072040e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072040fu, 6u, 0xfffffc448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc44u);  /* 0072040f LEA ECX,dword ptr [EBP + -0x3bc] */
    s3_instruction(c, 0x00720415u, 6u, 0xfffffef08589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffef0u), (uint32_t)(c->r[0]));  /* 00720415 MOV dword ptr [EBP + -0x110],EAX */
    s3_instruction(c, 0x0072041bu, 4u, 0xacfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xacu));  /* 0072041b MOV byte ptr [EBP + -0x4],0xac */
    s3_instruction(c, 0x0072041fu, 5u, 0xffce34ffe8ull, 0x0ull);
    {   /* 0072041f CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x720424u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x00720424u);
    s3_instruction(c, 0x00720424u, 2u, 0xff6aull, 0x0ull);
    {   /* 00720424 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720426u, 6u, 0xfffffeec858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeecu);  /* 00720426 LEA EAX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x0072042cu, 1u, 0x50ull, 0x0ull);
    {   /* 0072042c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072042du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0072042d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00720430u, 5u, 0x4cfee8ull, 0x0ull);
    {   /* 00720430 CALL 0x725133 */
        c->r[4] -= 4; wr32(c->r[4], 0x720435u);
        recomp_call(c, 0x725133u);
    }
    s3_verify_return(c, 0x00720435u);
    s3_instruction(c, 0x00720435u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720435 MOV ECX,EAX */
    s3_instruction(c, 0x00720437u, 3u, 0x60c183ull, 0x0ull);
    {   /* 00720437 ADD ECX,0x60 */
        uint32_t a_ = c->r[1], b_ = 0x60u;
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
    s3_instruction(c, 0x0072043au, 5u, 0x4c7fe8ull, 0x0ull);
    {   /* 0072043a CALL 0x7250be */
        c->r[4] -= 4; wr32(c->r[4], 0x72043fu);
        recomp_call(c, 0x7250beu);
    }
    s3_verify_return(c, 0x0072043fu);
    s3_instruction(c, 0x0072043fu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 0072043f LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00720445u, 4u, 0xa8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa8u));  /* 00720445 MOV byte ptr [EBP + -0x4],0xa8 */
    s3_instruction(c, 0x00720449u, 5u, 0xffce21e0e8ull, 0x0ull);
    {   /* 00720449 CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x72044eu);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x0072044eu);
    s3_instruction(c, 0x0072044eu, 1u, 0x46ull, 0x0ull);
    {   /* 0072044e INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072044fu, 5u, 0xfffffe98e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007202ec;  /* 0072044f JMP 0x7202ec */
L_00720454: ;
    s3_instruction(c, 0x00720454u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00720454 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00720457u, 4u, 0xa7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa7u));  /* 00720457 MOV byte ptr [EBP + -0x4],0xa7 */
    s3_instruction(c, 0x0072045bu, 5u, 0x4c59e8ull, 0x0ull);
    {   /* 0072045b CALL 0x7250b9 */
        c->r[4] -= 4; wr32(c->r[4], 0x720460u);
        recomp_call(c, 0x7250b9u);
    }
    s3_verify_return(c, 0x00720460u);
L_00720460: ;
    s3_instruction(c, 0x00720460u, 2u, 0xff6aull, 0x0ull);
    {   /* 00720460 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720462u, 1u, 0x51ull, 0x0ull);
    {   /* 00720462 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720463u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00720463 MOV ECX,ESP */
    s3_instruction(c, 0x00720465u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00720465 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00720468u, 5u, 0xafd7d468ull, 0x0ull);
    {   /* 00720468 PUSH 0xafd7d4 */
        uint32_t v_ = 0xafd7d4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072046du, 5u, 0xffce2f10e8ull, 0x0ull);
    {   /* 0072046d CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x720472u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00720472u);
    s3_instruction(c, 0x00720472u, 6u, 0xfffffc24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc24u);  /* 00720472 LEA EAX,dword ptr [EBP + -0x3dc] */
    s3_instruction(c, 0x00720478u, 1u, 0x50ull, 0x0ull);
    {   /* 00720478 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720479u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00720479 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0072047cu, 4u, 0xa7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa7u));  /* 0072047c MOV byte ptr [EBP + -0x4],0xa7 */
    s3_instruction(c, 0x00720480u, 5u, 0xffce21b6e8ull, 0x0ull);
    {   /* 00720480 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x720485u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00720485u);
    s3_instruction(c, 0x00720485u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720485 MOV ECX,EAX */
    s3_instruction(c, 0x00720487u, 5u, 0xffce34a9e8ull, 0x0ull);
    {   /* 00720487 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x72048cu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0072048cu);
    s3_instruction(c, 0x0072048cu, 1u, 0x50ull, 0x0ull);
    {   /* 0072048c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072048du, 4u, 0xb2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xb2u));  /* 0072048d MOV byte ptr [EBP + -0x4],0xb2 */
    s3_instruction(c, 0x00720491u, 5u, 0xffcf48aae8ull, 0x0ull);
    {   /* 00720491 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x720496u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00720496u);
    s3_instruction(c, 0x00720496u, 1u, 0x59ull, 0x0ull);
    {   /* 00720496 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00720497u, 1u, 0x59ull, 0x0ull);
    {   /* 00720497 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00720498u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00720498 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0072049bu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0072049b MOV ESI,EAX */
    s3_instruction(c, 0x0072049du, 5u, 0x4c91e8ull, 0x0ull);
    {   /* 0072049d CALL 0x725133 */
        c->r[4] -= 4; wr32(c->r[4], 0x7204a2u);
        recomp_call(c, 0x725133u);
    }
    s3_verify_return(c, 0x007204a2u);
    s3_instruction(c, 0x007204a2u, 6u, 0xfffffc248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc24u);  /* 007204a2 LEA ECX,dword ptr [EBP + -0x3dc] */
    s3_instruction(c, 0x007204a8u, 6u, 0x98b089ull, 0x0ull);
    wr32((c->r[0] + 0x98u), (uint32_t)(c->r[6]));  /* 007204a8 MOV dword ptr [EAX + 0x98],ESI */
    s3_instruction(c, 0x007204aeu, 4u, 0xa7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa7u));  /* 007204ae MOV byte ptr [EBP + -0x4],0xa7 */
    s3_instruction(c, 0x007204b2u, 5u, 0xffce346ce8ull, 0x0ull);
    {   /* 007204b2 CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x7204b7u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x007204b7u);
    s3_instruction(c, 0x007204b7u, 2u, 0xff6aull, 0x0ull);
    {   /* 007204b7 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007204b9u, 1u, 0x51ull, 0x0ull);
    {   /* 007204b9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007204bau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007204ba MOV ECX,ESP */
    s3_instruction(c, 0x007204bcu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007204bc MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007204bfu, 5u, 0xafd7c868ull, 0x0ull);
    {   /* 007204bf PUSH 0xafd7c8 */
        uint32_t v_ = 0xafd7c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007204c4u, 5u, 0xffce2eb9e8ull, 0x0ull);
    {   /* 007204c4 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7204c9u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007204c9u);
    s3_instruction(c, 0x007204c9u, 6u, 0xfffffc04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc04u);  /* 007204c9 LEA EAX,dword ptr [EBP + -0x3fc] */
    s3_instruction(c, 0x007204cfu, 1u, 0x50ull, 0x0ull);
    {   /* 007204cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007204d0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007204d0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007204d3u, 4u, 0xa7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa7u));  /* 007204d3 MOV byte ptr [EBP + -0x4],0xa7 */
    s3_instruction(c, 0x007204d7u, 5u, 0xffce215fe8ull, 0x0ull);
    {   /* 007204d7 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7204dcu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007204dcu);
    s3_instruction(c, 0x007204dcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007204dc MOV ECX,EAX */
    s3_instruction(c, 0x007204deu, 5u, 0xffce3452e8ull, 0x0ull);
    {   /* 007204de CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7204e3u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007204e3u);
    s3_instruction(c, 0x007204e3u, 1u, 0x50ull, 0x0ull);
    {   /* 007204e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007204e4u, 4u, 0xb4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xb4u));  /* 007204e4 MOV byte ptr [EBP + -0x4],0xb4 */
    s3_instruction(c, 0x007204e8u, 5u, 0xffcf4853e8ull, 0x0ull);
    {   /* 007204e8 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7204edu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007204edu);
    s3_instruction(c, 0x007204edu, 1u, 0x59ull, 0x0ull);
    {   /* 007204ed POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007204eeu, 1u, 0x59ull, 0x0ull);
    {   /* 007204ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007204efu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007204ef LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007204f2u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007204f2 MOV ESI,EAX */
    s3_instruction(c, 0x007204f4u, 5u, 0x4c3ae8ull, 0x0ull);
    {   /* 007204f4 CALL 0x725133 */
        c->r[4] -= 4; wr32(c->r[4], 0x7204f9u);
        recomp_call(c, 0x725133u);
    }
    s3_verify_return(c, 0x007204f9u);
    s3_instruction(c, 0x007204f9u, 6u, 0xfffffc048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc04u);  /* 007204f9 LEA ECX,dword ptr [EBP + -0x3fc] */
    s3_instruction(c, 0x007204ffu, 6u, 0x9cb089ull, 0x0ull);
    wr32((c->r[0] + 0x9cu), (uint32_t)(c->r[6]));  /* 007204ff MOV dword ptr [EAX + 0x9c],ESI */
    s3_instruction(c, 0x00720505u, 4u, 0xa7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa7u));  /* 00720505 MOV byte ptr [EBP + -0x4],0xa7 */
    s3_instruction(c, 0x00720509u, 5u, 0xffce3415e8ull, 0x0ull);
    {   /* 00720509 CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x72050eu);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x0072050eu);
    s3_instruction(c, 0x0072050eu, 1u, 0x53ull, 0x0ull);
    {   /* 0072050e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072050fu, 1u, 0x53ull, 0x0ull);
    {   /* 0072050f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720510u, 1u, 0x51ull, 0x0ull);
    {   /* 00720510 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720511u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00720511 MOV ECX,ESP */
    s3_instruction(c, 0x00720513u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00720513 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00720516u, 5u, 0xafd7b868ull, 0x0ull);
    {   /* 00720516 PUSH 0xafd7b8 */
        uint32_t v_ = 0xafd7b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072051bu, 5u, 0xffce2e62e8ull, 0x0ull);
    {   /* 0072051b CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x720520u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00720520u);
    s3_instruction(c, 0x00720520u, 6u, 0xfffffbe4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffbe4u);  /* 00720520 LEA EAX,dword ptr [EBP + -0x41c] */
    s3_instruction(c, 0x00720526u, 1u, 0x50ull, 0x0ull);
    {   /* 00720526 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720527u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00720527 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0072052au, 4u, 0xa7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xa7u));  /* 0072052a MOV byte ptr [EBP + -0x4],0xa7 */
    s3_instruction(c, 0x0072052eu, 5u, 0xffce2108e8ull, 0x0ull);
    {   /* 0072052e CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x720533u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00720533u);
    s3_instruction(c, 0x00720533u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720533 MOV ECX,EAX */
    s3_instruction(c, 0x00720535u, 5u, 0xffce33fbe8ull, 0x0ull);
    {   /* 00720535 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x72053au);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0072053au);
    s3_instruction(c, 0x0072053au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072053a MOV ECX,EAX */
    s3_instruction(c, 0x0072053cu, 4u, 0xb6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xb6u));  /* 0072053c MOV byte ptr [EBP + -0x4],0xb6 */
    s3_instruction(c, 0x00720540u, 5u, 0xffce2d6de8ull, 0x0ull);
    {   /* 00720540 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x720545u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00720545u);
    s3_instruction(c, 0x00720545u, 6u, 0xffffff2c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff2cu), (uint32_t)(c->r[0]));  /* 00720545 MOV dword ptr [EBP + -0xd4],EAX */
    s3_instruction(c, 0x0072054bu, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 0072054b LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00720551u, 1u, 0x50ull, 0x0ull);
    {   /* 00720551 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720552u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00720552 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00720555u, 5u, 0xffd12e09e8ull, 0x0ull);
    {   /* 00720555 CALL 0x433363 */
        c->r[4] -= 4; wr32(c->r[4], 0x72055au);
        recomp_call(c, 0x433363u);
    }
    s3_verify_return(c, 0x0072055au);
    s3_instruction(c, 0x0072055au, 4u, 0xb8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xb8u));  /* 0072055a MOV byte ptr [EBP + -0x4],0xb8 */
    s3_instruction(c, 0x0072055eu, 6u, 0xfffffbe48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbe4u);  /* 0072055e LEA ECX,dword ptr [EBP + -0x41c] */
    s3_instruction(c, 0x00720564u, 5u, 0xffce33bae8ull, 0x0ull);
    {   /* 00720564 CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x720569u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x00720569u);
    s3_instruction(c, 0x00720569u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00720569 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0072056cu, 5u, 0xffebb43be8ull, 0x0ull);
    {   /* 0072056c CALL 0x5db9ac */
        c->r[4] -= 4; wr32(c->r[4], 0x720571u);
        recomp_call(c, 0x5db9acu);
    }
    s3_verify_return(c, 0x00720571u);
    s3_instruction(c, 0x00720571u, 2u, 0xc084ull, 0x0ull);
    {   /* 00720571 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00720573u, 6u, 0x1dd840full, 0x0ull);
    if (c->eflags_zf) { goto L_00720756; }  /* 00720573 JE 0x720756 */
    s3_instruction(c, 0x00720579u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00720579 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0072057cu, 2u, 0xf633ull, 0x0ull);
    {   /* 0072057c XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072057eu, 5u, 0xffce20b8e8ull, 0x0ull);
    {   /* 0072057e CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x720583u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00720583u);
    s3_instruction(c, 0x00720583u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720583 MOV ECX,EAX */
    s3_instruction(c, 0x00720585u, 5u, 0xffce9965e8ull, 0x0ull);
    {   /* 00720585 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x72058au);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x0072058au);
    s3_instruction(c, 0x0072058au, 2u, 0xc085ull, 0x0ull);
    {   /* 0072058a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072058cu, 6u, 0x1c4860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00720756; }  /* 0072058c JBE 0x720756 */
    s3_instruction(c, 0x00720592u, 3u, 0xffcf83ull, 0x0ull);
    {   /* 00720592 OR EDI,0xffffffff */
        uint32_t r_ = (c->r[7] | 0xffffffffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00720595: ;
    s3_instruction(c, 0x00720595u, 2u, 0x206aull, 0x0ull);
    {   /* 00720595 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720597u, 1u, 0x58ull, 0x0ull);
    {   /* 00720597 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00720598u, 5u, 0x340bf3e8ull, 0x0ull);
    {   /* 00720598 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x72059du);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0072059du);
    s3_instruction(c, 0x0072059du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0072059d MOV EAX,ESP */
    s3_instruction(c, 0x0072059fu, 1u, 0x53ull, 0x0ull);
    {   /* 0072059f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007205a0u, 1u, 0x53ull, 0x0ull);
    {   /* 007205a0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007205a1u, 1u, 0x50ull, 0x0ull);
    {   /* 007205a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007205a2u, 1u, 0x56ull, 0x0ull);
    {   /* 007205a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007205a3u, 5u, 0xffcf4514e8ull, 0x0ull);
    {   /* 007205a3 CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x7205a8u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x007205a8u);
    s3_instruction(c, 0x007205a8u, 1u, 0x59ull, 0x0ull);
    {   /* 007205a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007205a9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007205a9 MOV ECX,ESP */
    s3_instruction(c, 0x007205abu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007205ab MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007205aeu, 1u, 0x50ull, 0x0ull);
    {   /* 007205ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007205afu, 5u, 0xffce2dcee8ull, 0x0ull);
    {   /* 007205af CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7205b4u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007205b4u);
    s3_instruction(c, 0x007205b4u, 6u, 0xfffffbc4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffbc4u);  /* 007205b4 LEA EAX,dword ptr [EBP + -0x43c] */
    s3_instruction(c, 0x007205bau, 1u, 0x50ull, 0x0ull);
    {   /* 007205ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007205bbu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 007205bb LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x007205beu, 4u, 0xb8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xb8u));  /* 007205be MOV byte ptr [EBP + -0x4],0xb8 */
    s3_instruction(c, 0x007205c2u, 5u, 0xffce2074e8ull, 0x0ull);
    {   /* 007205c2 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7205c7u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007205c7u);
    s3_instruction(c, 0x007205c7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007205c7 MOV ECX,EAX */
    s3_instruction(c, 0x007205c9u, 5u, 0xffce3367e8ull, 0x0ull);
    {   /* 007205c9 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7205ceu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007205ceu);
    s3_instruction(c, 0x007205ceu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007205ce MOV ECX,EAX */
    s3_instruction(c, 0x007205d0u, 4u, 0xbafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbau));  /* 007205d0 MOV byte ptr [EBP + -0x4],0xba */
    s3_instruction(c, 0x007205d4u, 5u, 0xffce2cd9e8ull, 0x0ull);
    {   /* 007205d4 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7205d9u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007205d9u);
    s3_instruction(c, 0x007205d9u, 6u, 0xffffff248589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff24u), (uint32_t)(c->r[0]));  /* 007205d9 MOV dword ptr [EBP + -0xdc],EAX */
    s3_instruction(c, 0x007205dfu, 6u, 0xffffff24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff24u);  /* 007205df LEA EAX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x007205e5u, 1u, 0x50ull, 0x0ull);
    {   /* 007205e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007205e6u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 007205e6 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x007205ecu, 5u, 0xffd12d72e8ull, 0x0ull);
    {   /* 007205ec CALL 0x433363 */
        c->r[4] -= 4; wr32(c->r[4], 0x7205f1u);
        recomp_call(c, 0x433363u);
    }
    s3_verify_return(c, 0x007205f1u);
    s3_instruction(c, 0x007205f1u, 6u, 0xfffffbc48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbc4u);  /* 007205f1 LEA ECX,dword ptr [EBP + -0x43c] */
    s3_instruction(c, 0x007205f7u, 4u, 0xbcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbcu));  /* 007205f7 MOV byte ptr [EBP + -0x4],0xbc */
    s3_instruction(c, 0x007205fbu, 5u, 0xffce3323e8ull, 0x0ull);
    {   /* 007205fb CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x720600u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x00720600u);
    s3_instruction(c, 0x00720600u, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 00720600 LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00720606u, 5u, 0x70de8ull, 0x0ull);
    {   /* 00720606 CALL 0x720d18 */
        c->r[4] -= 4; wr32(c->r[4], 0x72060bu);
        recomp_call(c, 0x720d18u);
    }
    s3_verify_return(c, 0x0072060bu);
    s3_instruction(c, 0x0072060bu, 1u, 0x53ull, 0x0ull);
    {   /* 0072060b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072060cu, 1u, 0x51ull, 0x0ull);
    {   /* 0072060c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072060du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0072060d MOV EAX,ESP */
    s3_instruction(c, 0x0072060fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0072060f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00720612u, 5u, 0x93e68ull, 0x0ull);
    {   /* 00720612 PUSH 0x93e */
        uint32_t v_ = 0x93eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720617u, 1u, 0x50ull, 0x0ull);
    {   /* 00720617 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720618u, 5u, 0x7e1e8e8ull, 0x0ull);
    {   /* 00720618 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x72061du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0072061du);
    s3_instruction(c, 0x0072061du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072061d MOV ECX,EAX */
    s3_instruction(c, 0x0072061fu, 5u, 0xffce5c6ee8ull, 0x0ull);
    {   /* 0072061f CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x720624u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00720624u);
    s3_instruction(c, 0x00720624u, 6u, 0xfffffba4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffba4u);  /* 00720624 LEA EAX,dword ptr [EBP + -0x45c] */
    s3_instruction(c, 0x0072062au, 1u, 0x50ull, 0x0ull);
    {   /* 0072062a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072062bu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 0072062b LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00720631u, 4u, 0xbcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbcu));  /* 00720631 MOV byte ptr [EBP + -0x4],0xbc */
    s3_instruction(c, 0x00720635u, 5u, 0xffce2001e8ull, 0x0ull);
    {   /* 00720635 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x72063au);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0072063au);
    s3_instruction(c, 0x0072063au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072063a MOV ECX,EAX */
    s3_instruction(c, 0x0072063cu, 5u, 0xffce32f4e8ull, 0x0ull);
    {   /* 0072063c CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x720641u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00720641u);
    s3_instruction(c, 0x00720641u, 1u, 0x50ull, 0x0ull);
    {   /* 00720641 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720642u, 4u, 0xbefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbeu));  /* 00720642 MOV byte ptr [EBP + -0x4],0xbe */
    s3_instruction(c, 0x00720646u, 5u, 0xffcf46f5e8ull, 0x0ull);
    {   /* 00720646 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x72064bu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0072064bu);
    s3_instruction(c, 0x0072064bu, 1u, 0x59ull, 0x0ull);
    {   /* 0072064b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072064cu, 1u, 0x59ull, 0x0ull);
    {   /* 0072064c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072064du, 6u, 0xfffffba48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffba4u);  /* 0072064d LEA ECX,dword ptr [EBP + -0x45c] */
    s3_instruction(c, 0x00720653u, 6u, 0xfffffef48589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffef4u), (uint32_t)(c->r[0]));  /* 00720653 MOV dword ptr [EBP + -0x10c],EAX */
    s3_instruction(c, 0x00720659u, 4u, 0xbcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbcu));  /* 00720659 MOV byte ptr [EBP + -0x4],0xbc */
    s3_instruction(c, 0x0072065du, 5u, 0xffce32c1e8ull, 0x0ull);
    {   /* 0072065d CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x720662u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x00720662u);
    s3_instruction(c, 0x00720662u, 1u, 0x57ull, 0x0ull);
    {   /* 00720662 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720663u, 1u, 0x51ull, 0x0ull);
    {   /* 00720663 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720664u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00720664 MOV EAX,ESP */
    s3_instruction(c, 0x00720666u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00720666 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00720669u, 5u, 0x5a968ull, 0x0ull);
    {   /* 00720669 PUSH 0x5a9 */
        uint32_t v_ = 0x5a9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072066eu, 1u, 0x50ull, 0x0ull);
    {   /* 0072066e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072066fu, 5u, 0x7e191e8ull, 0x0ull);
    {   /* 0072066f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x720674u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00720674u);
    s3_instruction(c, 0x00720674u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720674 MOV ECX,EAX */
    s3_instruction(c, 0x00720676u, 5u, 0xffce5c17e8ull, 0x0ull);
    {   /* 00720676 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x72067bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0072067bu);
    s3_instruction(c, 0x0072067bu, 6u, 0xfffffb84858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffb84u);  /* 0072067b LEA EAX,dword ptr [EBP + -0x47c] */
    s3_instruction(c, 0x00720681u, 1u, 0x50ull, 0x0ull);
    {   /* 00720681 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720682u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00720682 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00720688u, 4u, 0xbcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbcu));  /* 00720688 MOV byte ptr [EBP + -0x4],0xbc */
    s3_instruction(c, 0x0072068cu, 5u, 0xffce1faae8ull, 0x0ull);
    {   /* 0072068c CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x720691u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00720691u);
    s3_instruction(c, 0x00720691u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720691 MOV ECX,EAX */
    s3_instruction(c, 0x00720693u, 5u, 0xffce329de8ull, 0x0ull);
    {   /* 00720693 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x720698u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00720698u);
    s3_instruction(c, 0x00720698u, 1u, 0x50ull, 0x0ull);
    {   /* 00720698 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720699u, 4u, 0xc0fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc0u));  /* 00720699 MOV byte ptr [EBP + -0x4],0xc0 */
    s3_instruction(c, 0x0072069du, 5u, 0xffcf469ee8ull, 0x0ull);
    {   /* 0072069d CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7206a2u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007206a2u);
    s3_instruction(c, 0x007206a2u, 1u, 0x59ull, 0x0ull);
    {   /* 007206a2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007206a3u, 1u, 0x59ull, 0x0ull);
    {   /* 007206a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007206a4u, 6u, 0xfffffb848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb84u);  /* 007206a4 LEA ECX,dword ptr [EBP + -0x47c] */
    s3_instruction(c, 0x007206aau, 6u, 0xfffffef88589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffef8u), (uint32_t)(c->r[0]));  /* 007206aa MOV dword ptr [EBP + -0x108],EAX */
    s3_instruction(c, 0x007206b0u, 4u, 0xbcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbcu));  /* 007206b0 MOV byte ptr [EBP + -0x4],0xbc */
    s3_instruction(c, 0x007206b4u, 5u, 0xffce326ae8ull, 0x0ull);
    {   /* 007206b4 CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x7206b9u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x007206b9u);
    s3_instruction(c, 0x007206b9u, 1u, 0x57ull, 0x0ull);
    {   /* 007206b9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007206bau, 1u, 0x51ull, 0x0ull);
    {   /* 007206ba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007206bbu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007206bb MOV EAX,ESP */
    s3_instruction(c, 0x007206bdu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007206bd MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007206c0u, 5u, 0x5aa68ull, 0x0ull);
    {   /* 007206c0 PUSH 0x5aa */
        uint32_t v_ = 0x5aau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007206c5u, 1u, 0x50ull, 0x0ull);
    {   /* 007206c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007206c6u, 5u, 0x7e13ae8ull, 0x0ull);
    {   /* 007206c6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7206cbu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007206cbu);
    s3_instruction(c, 0x007206cbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007206cb MOV ECX,EAX */
    s3_instruction(c, 0x007206cdu, 5u, 0xffce5bc0e8ull, 0x0ull);
    {   /* 007206cd CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7206d2u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007206d2u);
    s3_instruction(c, 0x007206d2u, 6u, 0xfffffb64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffb64u);  /* 007206d2 LEA EAX,dword ptr [EBP + -0x49c] */
    s3_instruction(c, 0x007206d8u, 1u, 0x50ull, 0x0ull);
    {   /* 007206d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007206d9u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 007206d9 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x007206dfu, 4u, 0xbcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbcu));  /* 007206df MOV byte ptr [EBP + -0x4],0xbc */
    s3_instruction(c, 0x007206e3u, 5u, 0xffce1f53e8ull, 0x0ull);
    {   /* 007206e3 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7206e8u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007206e8u);
    s3_instruction(c, 0x007206e8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007206e8 MOV ECX,EAX */
    s3_instruction(c, 0x007206eau, 5u, 0xffce3246e8ull, 0x0ull);
    {   /* 007206ea CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7206efu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007206efu);
    s3_instruction(c, 0x007206efu, 1u, 0x50ull, 0x0ull);
    {   /* 007206ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007206f0u, 4u, 0xc2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc2u));  /* 007206f0 MOV byte ptr [EBP + -0x4],0xc2 */
    s3_instruction(c, 0x007206f4u, 5u, 0xffcf4647e8ull, 0x0ull);
    {   /* 007206f4 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7206f9u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007206f9u);
    s3_instruction(c, 0x007206f9u, 1u, 0x59ull, 0x0ull);
    {   /* 007206f9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007206fau, 1u, 0x59ull, 0x0ull);
    {   /* 007206fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007206fbu, 6u, 0xfffffb648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb64u);  /* 007206fb LEA ECX,dword ptr [EBP + -0x49c] */
    s3_instruction(c, 0x00720701u, 6u, 0xfffffefc8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffefcu), (uint32_t)(c->r[0]));  /* 00720701 MOV dword ptr [EBP + -0x104],EAX */
    s3_instruction(c, 0x00720707u, 4u, 0xbcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbcu));  /* 00720707 MOV byte ptr [EBP + -0x4],0xbc */
    s3_instruction(c, 0x0072070bu, 5u, 0xffce3213e8ull, 0x0ull);
    {   /* 0072070b CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x720710u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x00720710u);
    s3_instruction(c, 0x00720710u, 1u, 0x57ull, 0x0ull);
    {   /* 00720710 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720711u, 6u, 0xfffffef4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef4u);  /* 00720711 LEA EAX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00720717u, 1u, 0x50ull, 0x0ull);
    {   /* 00720717 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720718u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00720718 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0072071bu, 5u, 0x4a13e8ull, 0x0ull);
    {   /* 0072071b CALL 0x725133 */
        c->r[4] -= 4; wr32(c->r[4], 0x720720u);
        recomp_call(c, 0x725133u);
    }
    s3_verify_return(c, 0x00720720u);
    s3_instruction(c, 0x00720720u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720720 MOV ECX,EAX */
    s3_instruction(c, 0x00720722u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00720722 ADD ECX,0xa0 */
        uint32_t a_ = c->r[1], b_ = 0xa0u;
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
    s3_instruction(c, 0x00720728u, 5u, 0x49abe8ull, 0x0ull);
    {   /* 00720728 CALL 0x7250d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x72072du);
        recomp_call(c, 0x7250d8u);
    }
    s3_verify_return(c, 0x0072072du);
    s3_instruction(c, 0x0072072du, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 0072072d LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00720733u, 4u, 0xb8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xb8u));  /* 00720733 MOV byte ptr [EBP + -0x4],0xb8 */
    s3_instruction(c, 0x00720737u, 5u, 0xffce1ef2e8ull, 0x0ull);
    {   /* 00720737 CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x72073cu);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x0072073cu);
    s3_instruction(c, 0x0072073cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0072073c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0072073fu, 1u, 0x46ull, 0x0ull);
    {   /* 0072073f INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00720740u, 5u, 0xffce1ef6e8ull, 0x0ull);
    {   /* 00720740 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x720745u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00720745u);
    s3_instruction(c, 0x00720745u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720745 MOV ECX,EAX */
    s3_instruction(c, 0x00720747u, 5u, 0xffce97a3e8ull, 0x0ull);
    {   /* 00720747 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x72074cu);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x0072074cu);
    s3_instruction(c, 0x0072074cu, 2u, 0xf03bull, 0x0ull);
    {   /* 0072074c CMP ESI,EAX */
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
    s3_instruction(c, 0x0072074eu, 6u, 0xfffffe41820full, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00720595; }  /* 0072074e JB 0x720595 */
    s3_instruction(c, 0x00720754u, 2u, 0x3ebull, 0x0ull);
    goto L_00720759;  /* 00720754 JMP 0x720759 */
L_00720756: ;
    s3_instruction(c, 0x00720756u, 3u, 0xffcf83ull, 0x0ull);
    {   /* 00720756 OR EDI,0xffffffff */
        uint32_t r_ = (c->r[7] | 0xffffffffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00720759: ;
    s3_instruction(c, 0x00720759u, 1u, 0x53ull, 0x0ull);
    {   /* 00720759 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072075au, 1u, 0x53ull, 0x0ull);
    {   /* 0072075a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072075bu, 1u, 0x51ull, 0x0ull);
    {   /* 0072075b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072075cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0072075c MOV ECX,ESP */
    s3_instruction(c, 0x0072075eu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0072075e MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00720761u, 5u, 0xafd7a468ull, 0x0ull);
    {   /* 00720761 PUSH 0xafd7a4 */
        uint32_t v_ = 0xafd7a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720766u, 5u, 0xffce2c17e8ull, 0x0ull);
    {   /* 00720766 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x72076bu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0072076bu);
    s3_instruction(c, 0x0072076bu, 6u, 0xfffffb44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffb44u);  /* 0072076b LEA EAX,dword ptr [EBP + -0x4bc] */
    s3_instruction(c, 0x00720771u, 1u, 0x50ull, 0x0ull);
    {   /* 00720771 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720772u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00720772 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00720775u, 4u, 0xb8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xb8u));  /* 00720775 MOV byte ptr [EBP + -0x4],0xb8 */
    s3_instruction(c, 0x00720779u, 5u, 0xffce1ebde8ull, 0x0ull);
    {   /* 00720779 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x72077eu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0072077eu);
    s3_instruction(c, 0x0072077eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072077e MOV ECX,EAX */
    s3_instruction(c, 0x00720780u, 5u, 0xffce31b0e8ull, 0x0ull);
    {   /* 00720780 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x720785u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00720785u);
    s3_instruction(c, 0x00720785u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720785 MOV ECX,EAX */
    s3_instruction(c, 0x00720787u, 4u, 0xc4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc4u));  /* 00720787 MOV byte ptr [EBP + -0x4],0xc4 */
    s3_instruction(c, 0x0072078bu, 5u, 0xffce2b22e8ull, 0x0ull);
    {   /* 0072078b CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x720790u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00720790u);
    s3_instruction(c, 0x00720790u, 6u, 0xffffff1c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff1cu), (uint32_t)(c->r[0]));  /* 00720790 MOV dword ptr [EBP + -0xe4],EAX */
    s3_instruction(c, 0x00720796u, 6u, 0xffffff1c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff1cu);  /* 00720796 LEA EAX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x0072079cu, 1u, 0x50ull, 0x0ull);
    {   /* 0072079c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072079du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0072079d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007207a0u, 5u, 0xffd12bbee8ull, 0x0ull);
    {   /* 007207a0 CALL 0x433363 */
        c->r[4] -= 4; wr32(c->r[4], 0x7207a5u);
        recomp_call(c, 0x433363u);
    }
    s3_verify_return(c, 0x007207a5u);
    s3_instruction(c, 0x007207a5u, 6u, 0xfffffb448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb44u);  /* 007207a5 LEA ECX,dword ptr [EBP + -0x4bc] */
    s3_instruction(c, 0x007207abu, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 007207ab MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x007207afu, 5u, 0xffce316fe8ull, 0x0ull);
    {   /* 007207af CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x7207b4u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x007207b4u);
    s3_instruction(c, 0x007207b4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007207b4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007207b7u, 5u, 0xffebb1f0e8ull, 0x0ull);
    {   /* 007207b7 CALL 0x5db9ac */
        c->r[4] -= 4; wr32(c->r[4], 0x7207bcu);
        recomp_call(c, 0x5db9acu);
    }
    s3_verify_return(c, 0x007207bcu);
    s3_instruction(c, 0x007207bcu, 2u, 0xc084ull, 0x0ull);
    {   /* 007207bc TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007207beu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007207be LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007207c1u, 6u, 0x278840full, 0x0ull);
    if (c->eflags_zf) { goto L_00720a3f; }  /* 007207c1 JE 0x720a3f */
    s3_instruction(c, 0x007207c7u, 5u, 0x4967e8ull, 0x0ull);
    {   /* 007207c7 CALL 0x725133 */
        c->r[4] -= 4; wr32(c->r[4], 0x7207ccu);
        recomp_call(c, 0x725133u);
    }
    s3_verify_return(c, 0x007207ccu);
    s3_instruction(c, 0x007207ccu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007207cc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007207cfu, 6u, 0xac9889ull, 0x0ull);
    wr32((c->r[0] + 0xacu), (uint32_t)(c->r[3]));  /* 007207cf MOV dword ptr [EAX + 0xac],EBX */
    s3_instruction(c, 0x007207d5u, 5u, 0x4959e8ull, 0x0ull);
    {   /* 007207d5 CALL 0x725133 */
        c->r[4] -= 4; wr32(c->r[4], 0x7207dau);
        recomp_call(c, 0x725133u);
    }
    s3_verify_return(c, 0x007207dau);
    s3_instruction(c, 0x007207dau, 1u, 0x53ull, 0x0ull);
    {   /* 007207da PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007207dbu, 1u, 0x51ull, 0x0ull);
    {   /* 007207db PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007207dcu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007207dc MOV ECX,ESP */
    s3_instruction(c, 0x007207deu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007207de MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007207e1u, 5u, 0xafd79c68ull, 0x0ull);
    {   /* 007207e1 PUSH 0xafd79c */
        uint32_t v_ = 0xafd79cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007207e6u, 6u, 0xacb08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xacu);  /* 007207e6 LEA ESI,dword ptr [EAX + 0xac] */
    s3_instruction(c, 0x007207ecu, 5u, 0xffce2b91e8ull, 0x0ull);
    {   /* 007207ec CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7207f1u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007207f1u);
    s3_instruction(c, 0x007207f1u, 6u, 0xfffffb24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffb24u);  /* 007207f1 LEA EAX,dword ptr [EBP + -0x4dc] */
    s3_instruction(c, 0x007207f7u, 1u, 0x50ull, 0x0ull);
    {   /* 007207f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007207f8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007207f8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007207fbu, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 007207fb MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x007207ffu, 5u, 0xffce1e37e8ull, 0x0ull);
    {   /* 007207ff CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x720804u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00720804u);
    s3_instruction(c, 0x00720804u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720804 MOV ECX,EAX */
    s3_instruction(c, 0x00720806u, 5u, 0xffce312ae8ull, 0x0ull);
    {   /* 00720806 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x72080bu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0072080bu);
    s3_instruction(c, 0x0072080bu, 1u, 0x50ull, 0x0ull);
    {   /* 0072080b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072080cu, 4u, 0xc8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc8u));  /* 0072080c MOV byte ptr [EBP + -0x4],0xc8 */
    s3_instruction(c, 0x00720810u, 5u, 0xffcf452be8ull, 0x0ull);
    {   /* 00720810 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x720815u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00720815u);
    s3_instruction(c, 0x00720815u, 2u, 0x609ull, 0x0ull);
    {   /* 00720815 OR dword ptr [ESI],EAX */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00720817u, 1u, 0x59ull, 0x0ull);
    {   /* 00720817 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00720818u, 1u, 0x59ull, 0x0ull);
    {   /* 00720818 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00720819u, 6u, 0xfffffb248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb24u);  /* 00720819 LEA ECX,dword ptr [EBP + -0x4dc] */
    s3_instruction(c, 0x0072081fu, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 0072081f MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x00720823u, 5u, 0xffce30fbe8ull, 0x0ull);
    {   /* 00720823 CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x720828u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x00720828u);
    s3_instruction(c, 0x00720828u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00720828 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0072082bu, 5u, 0x4903e8ull, 0x0ull);
    {   /* 0072082b CALL 0x725133 */
        c->r[4] -= 4; wr32(c->r[4], 0x720830u);
        recomp_call(c, 0x725133u);
    }
    s3_verify_return(c, 0x00720830u);
    s3_instruction(c, 0x00720830u, 1u, 0x53ull, 0x0ull);
    {   /* 00720830 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720831u, 1u, 0x51ull, 0x0ull);
    {   /* 00720831 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720832u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00720832 MOV ECX,ESP */
    s3_instruction(c, 0x00720834u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00720834 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00720837u, 5u, 0xafd79468ull, 0x0ull);
    {   /* 00720837 PUSH 0xafd794 */
        uint32_t v_ = 0xafd794u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072083cu, 6u, 0xacb08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xacu);  /* 0072083c LEA ESI,dword ptr [EAX + 0xac] */
    s3_instruction(c, 0x00720842u, 5u, 0xffce2b3be8ull, 0x0ull);
    {   /* 00720842 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x720847u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00720847u);
    s3_instruction(c, 0x00720847u, 6u, 0xfffffb04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffb04u);  /* 00720847 LEA EAX,dword ptr [EBP + -0x4fc] */
    s3_instruction(c, 0x0072084du, 1u, 0x50ull, 0x0ull);
    {   /* 0072084d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072084eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0072084e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00720851u, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 00720851 MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x00720855u, 5u, 0xffce1de1e8ull, 0x0ull);
    {   /* 00720855 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x72085au);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0072085au);
    s3_instruction(c, 0x0072085au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072085a MOV ECX,EAX */
    s3_instruction(c, 0x0072085cu, 5u, 0xffce30d4e8ull, 0x0ull);
    {   /* 0072085c CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x720861u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00720861u);
    s3_instruction(c, 0x00720861u, 1u, 0x50ull, 0x0ull);
    {   /* 00720861 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720862u, 4u, 0xcafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcau));  /* 00720862 MOV byte ptr [EBP + -0x4],0xca */
    s3_instruction(c, 0x00720866u, 5u, 0xffcf44d5e8ull, 0x0ull);
    {   /* 00720866 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x72086bu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0072086bu);
    s3_instruction(c, 0x0072086bu, 1u, 0x59ull, 0x0ull);
    {   /* 0072086b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072086cu, 1u, 0x59ull, 0x0ull);
    {   /* 0072086c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072086du, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 0072086d SHL EAX,0x1 */
    s3_instruction(c, 0x0072086fu, 2u, 0x609ull, 0x0ull);
    {   /* 0072086f OR dword ptr [ESI],EAX */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00720871u, 6u, 0xfffffb048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb04u);  /* 00720871 LEA ECX,dword ptr [EBP + -0x4fc] */
    s3_instruction(c, 0x00720877u, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 00720877 MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x0072087bu, 5u, 0xffce30a3e8ull, 0x0ull);
    {   /* 0072087b CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x720880u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x00720880u);
    s3_instruction(c, 0x00720880u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00720880 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00720883u, 5u, 0x48abe8ull, 0x0ull);
    {   /* 00720883 CALL 0x725133 */
        c->r[4] -= 4; wr32(c->r[4], 0x720888u);
        recomp_call(c, 0x725133u);
    }
    s3_verify_return(c, 0x00720888u);
    s3_instruction(c, 0x00720888u, 1u, 0x53ull, 0x0ull);
    {   /* 00720888 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720889u, 1u, 0x51ull, 0x0ull);
    {   /* 00720889 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072088au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0072088a MOV ECX,ESP */
    s3_instruction(c, 0x0072088cu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0072088c MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0072088fu, 5u, 0xafd78c68ull, 0x0ull);
    {   /* 0072088f PUSH 0xafd78c */
        uint32_t v_ = 0xafd78cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720894u, 6u, 0xacb08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xacu);  /* 00720894 LEA ESI,dword ptr [EAX + 0xac] */
    s3_instruction(c, 0x0072089au, 5u, 0xffce2ae3e8ull, 0x0ull);
    {   /* 0072089a CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x72089fu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0072089fu);
    s3_instruction(c, 0x0072089fu, 6u, 0xfffffae4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffae4u);  /* 0072089f LEA EAX,dword ptr [EBP + -0x51c] */
    s3_instruction(c, 0x007208a5u, 1u, 0x50ull, 0x0ull);
    {   /* 007208a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007208a6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007208a6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007208a9u, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 007208a9 MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x007208adu, 5u, 0xffce1d89e8ull, 0x0ull);
    {   /* 007208ad CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7208b2u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007208b2u);
    s3_instruction(c, 0x007208b2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007208b2 MOV ECX,EAX */
    s3_instruction(c, 0x007208b4u, 5u, 0xffce307ce8ull, 0x0ull);
    {   /* 007208b4 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7208b9u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007208b9u);
    s3_instruction(c, 0x007208b9u, 1u, 0x50ull, 0x0ull);
    {   /* 007208b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007208bau, 4u, 0xccfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xccu));  /* 007208ba MOV byte ptr [EBP + -0x4],0xcc */
    s3_instruction(c, 0x007208beu, 5u, 0xffcf447de8ull, 0x0ull);
    {   /* 007208be CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7208c3u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007208c3u);
    s3_instruction(c, 0x007208c3u, 1u, 0x59ull, 0x0ull);
    {   /* 007208c3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007208c4u, 1u, 0x59ull, 0x0ull);
    {   /* 007208c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007208c5u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 007208c5 SHL EAX,0x2 */
    s3_instruction(c, 0x007208c8u, 2u, 0x609ull, 0x0ull);
    {   /* 007208c8 OR dword ptr [ESI],EAX */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007208cau, 6u, 0xfffffae48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffae4u);  /* 007208ca LEA ECX,dword ptr [EBP + -0x51c] */
    s3_instruction(c, 0x007208d0u, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 007208d0 MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x007208d4u, 5u, 0xffce304ae8ull, 0x0ull);
    {   /* 007208d4 CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x7208d9u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x007208d9u);
    s3_instruction(c, 0x007208d9u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007208d9 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007208dcu, 5u, 0x4852e8ull, 0x0ull);
    {   /* 007208dc CALL 0x725133 */
        c->r[4] -= 4; wr32(c->r[4], 0x7208e1u);
        recomp_call(c, 0x725133u);
    }
    s3_verify_return(c, 0x007208e1u);
    s3_instruction(c, 0x007208e1u, 1u, 0x53ull, 0x0ull);
    {   /* 007208e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007208e2u, 1u, 0x51ull, 0x0ull);
    {   /* 007208e2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007208e3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007208e3 MOV ECX,ESP */
    s3_instruction(c, 0x007208e5u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007208e5 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007208e8u, 5u, 0xafd78468ull, 0x0ull);
    {   /* 007208e8 PUSH 0xafd784 */
        uint32_t v_ = 0xafd784u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007208edu, 6u, 0xacb08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xacu);  /* 007208ed LEA ESI,dword ptr [EAX + 0xac] */
    s3_instruction(c, 0x007208f3u, 5u, 0xffce2a8ae8ull, 0x0ull);
    {   /* 007208f3 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7208f8u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007208f8u);
    s3_instruction(c, 0x007208f8u, 6u, 0xfffffac4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffac4u);  /* 007208f8 LEA EAX,dword ptr [EBP + -0x53c] */
    s3_instruction(c, 0x007208feu, 1u, 0x50ull, 0x0ull);
    {   /* 007208fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007208ffu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007208ff LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00720902u, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 00720902 MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x00720906u, 5u, 0xffce1d30e8ull, 0x0ull);
    {   /* 00720906 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x72090bu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0072090bu);
    s3_instruction(c, 0x0072090bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072090b MOV ECX,EAX */
    s3_instruction(c, 0x0072090du, 5u, 0xffce3023e8ull, 0x0ull);
    {   /* 0072090d CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x720912u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00720912u);
    s3_instruction(c, 0x00720912u, 1u, 0x50ull, 0x0ull);
    {   /* 00720912 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720913u, 4u, 0xcefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xceu));  /* 00720913 MOV byte ptr [EBP + -0x4],0xce */
    s3_instruction(c, 0x00720917u, 5u, 0xffcf4424e8ull, 0x0ull);
    {   /* 00720917 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x72091cu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0072091cu);
    s3_instruction(c, 0x0072091cu, 1u, 0x59ull, 0x0ull);
    {   /* 0072091c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072091du, 1u, 0x59ull, 0x0ull);
    {   /* 0072091d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072091eu, 3u, 0x3e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x3u);  /* 0072091e SHL EAX,0x3 */
    s3_instruction(c, 0x00720921u, 2u, 0x609ull, 0x0ull);
    {   /* 00720921 OR dword ptr [ESI],EAX */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00720923u, 6u, 0xfffffac48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffac4u);  /* 00720923 LEA ECX,dword ptr [EBP + -0x53c] */
    s3_instruction(c, 0x00720929u, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 00720929 MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x0072092du, 5u, 0xffce2ff1e8ull, 0x0ull);
    {   /* 0072092d CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x720932u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x00720932u);
    s3_instruction(c, 0x00720932u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00720932 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00720935u, 5u, 0x47f9e8ull, 0x0ull);
    {   /* 00720935 CALL 0x725133 */
        c->r[4] -= 4; wr32(c->r[4], 0x72093au);
        recomp_call(c, 0x725133u);
    }
    s3_verify_return(c, 0x0072093au);
    s3_instruction(c, 0x0072093au, 1u, 0x53ull, 0x0ull);
    {   /* 0072093a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072093bu, 1u, 0x51ull, 0x0ull);
    {   /* 0072093b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072093cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0072093c MOV ECX,ESP */
    s3_instruction(c, 0x0072093eu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0072093e MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00720941u, 5u, 0xafd77c68ull, 0x0ull);
    {   /* 00720941 PUSH 0xafd77c */
        uint32_t v_ = 0xafd77cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720946u, 6u, 0xacb08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xacu);  /* 00720946 LEA ESI,dword ptr [EAX + 0xac] */
    s3_instruction(c, 0x0072094cu, 5u, 0xffce2a31e8ull, 0x0ull);
    {   /* 0072094c CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x720951u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00720951u);
    s3_instruction(c, 0x00720951u, 6u, 0xfffffaa4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffaa4u);  /* 00720951 LEA EAX,dword ptr [EBP + -0x55c] */
    s3_instruction(c, 0x00720957u, 1u, 0x50ull, 0x0ull);
    {   /* 00720957 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720958u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00720958 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0072095bu, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 0072095b MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x0072095fu, 5u, 0xffce1cd7e8ull, 0x0ull);
    {   /* 0072095f CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x720964u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00720964u);
    s3_instruction(c, 0x00720964u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720964 MOV ECX,EAX */
    s3_instruction(c, 0x00720966u, 5u, 0xffce2fcae8ull, 0x0ull);
    {   /* 00720966 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x72096bu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0072096bu);
    s3_instruction(c, 0x0072096bu, 1u, 0x50ull, 0x0ull);
    {   /* 0072096b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072096cu, 4u, 0xd0fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xd0u));  /* 0072096c MOV byte ptr [EBP + -0x4],0xd0 */
    s3_instruction(c, 0x00720970u, 5u, 0xffcf43cbe8ull, 0x0ull);
    {   /* 00720970 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x720975u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00720975u);
    s3_instruction(c, 0x00720975u, 1u, 0x59ull, 0x0ull);
    {   /* 00720975 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00720976u, 1u, 0x59ull, 0x0ull);
    {   /* 00720976 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00720977u, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 00720977 SHL EAX,0x4 */
    s3_instruction(c, 0x0072097au, 2u, 0x609ull, 0x0ull);
    {   /* 0072097a OR dword ptr [ESI],EAX */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072097cu, 6u, 0xfffffaa48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffaa4u);  /* 0072097c LEA ECX,dword ptr [EBP + -0x55c] */
    s3_instruction(c, 0x00720982u, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 00720982 MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x00720986u, 5u, 0xffce2f98e8ull, 0x0ull);
    {   /* 00720986 CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x72098bu);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x0072098bu);
    s3_instruction(c, 0x0072098bu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0072098b LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0072098eu, 5u, 0x47a0e8ull, 0x0ull);
    {   /* 0072098e CALL 0x725133 */
        c->r[4] -= 4; wr32(c->r[4], 0x720993u);
        recomp_call(c, 0x725133u);
    }
    s3_verify_return(c, 0x00720993u);
    s3_instruction(c, 0x00720993u, 1u, 0x53ull, 0x0ull);
    {   /* 00720993 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720994u, 1u, 0x51ull, 0x0ull);
    {   /* 00720994 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720995u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00720995 MOV ECX,ESP */
    s3_instruction(c, 0x00720997u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00720997 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0072099au, 5u, 0xafd77468ull, 0x0ull);
    {   /* 0072099a PUSH 0xafd774 */
        uint32_t v_ = 0xafd774u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072099fu, 6u, 0xacb08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xacu);  /* 0072099f LEA ESI,dword ptr [EAX + 0xac] */
    s3_instruction(c, 0x007209a5u, 5u, 0xffce29d8e8ull, 0x0ull);
    {   /* 007209a5 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7209aau);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007209aau);
    s3_instruction(c, 0x007209aau, 6u, 0xfffffa84858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffa84u);  /* 007209aa LEA EAX,dword ptr [EBP + -0x57c] */
    s3_instruction(c, 0x007209b0u, 1u, 0x50ull, 0x0ull);
    {   /* 007209b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007209b1u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007209b1 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007209b4u, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 007209b4 MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x007209b8u, 5u, 0xffce1c7ee8ull, 0x0ull);
    {   /* 007209b8 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7209bdu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007209bdu);
    s3_instruction(c, 0x007209bdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007209bd MOV ECX,EAX */
    s3_instruction(c, 0x007209bfu, 5u, 0xffce2f71e8ull, 0x0ull);
    {   /* 007209bf CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7209c4u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007209c4u);
    s3_instruction(c, 0x007209c4u, 1u, 0x50ull, 0x0ull);
    {   /* 007209c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007209c5u, 4u, 0xd2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xd2u));  /* 007209c5 MOV byte ptr [EBP + -0x4],0xd2 */
    s3_instruction(c, 0x007209c9u, 5u, 0xffcf4372e8ull, 0x0ull);
    {   /* 007209c9 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7209ceu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007209ceu);
    s3_instruction(c, 0x007209ceu, 1u, 0x59ull, 0x0ull);
    {   /* 007209ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007209cfu, 1u, 0x59ull, 0x0ull);
    {   /* 007209cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007209d0u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 007209d0 SHL EAX,0x5 */
    s3_instruction(c, 0x007209d3u, 2u, 0x609ull, 0x0ull);
    {   /* 007209d3 OR dword ptr [ESI],EAX */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007209d5u, 6u, 0xfffffa848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa84u);  /* 007209d5 LEA ECX,dword ptr [EBP + -0x57c] */
    s3_instruction(c, 0x007209dbu, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 007209db MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x007209dfu, 5u, 0xffce2f3fe8ull, 0x0ull);
    {   /* 007209df CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x7209e4u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x007209e4u);
    s3_instruction(c, 0x007209e4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007209e4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007209e7u, 5u, 0x4747e8ull, 0x0ull);
    {   /* 007209e7 CALL 0x725133 */
        c->r[4] -= 4; wr32(c->r[4], 0x7209ecu);
        recomp_call(c, 0x725133u);
    }
    s3_verify_return(c, 0x007209ecu);
    s3_instruction(c, 0x007209ecu, 1u, 0x53ull, 0x0ull);
    {   /* 007209ec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007209edu, 1u, 0x51ull, 0x0ull);
    {   /* 007209ed PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007209eeu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007209ee MOV ECX,ESP */
    s3_instruction(c, 0x007209f0u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007209f0 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007209f3u, 5u, 0xafd76c68ull, 0x0ull);
    {   /* 007209f3 PUSH 0xafd76c */
        uint32_t v_ = 0xafd76cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007209f8u, 6u, 0xacb08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xacu);  /* 007209f8 LEA ESI,dword ptr [EAX + 0xac] */
    s3_instruction(c, 0x007209feu, 5u, 0xffce297fe8ull, 0x0ull);
    {   /* 007209fe CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x720a03u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00720a03u);
    s3_instruction(c, 0x00720a03u, 6u, 0xfffffa64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffa64u);  /* 00720a03 LEA EAX,dword ptr [EBP + -0x59c] */
    s3_instruction(c, 0x00720a09u, 1u, 0x50ull, 0x0ull);
    {   /* 00720a09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720a0au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00720a0a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00720a0du, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 00720a0d MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x00720a11u, 5u, 0xffce1c25e8ull, 0x0ull);
    {   /* 00720a11 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x720a16u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00720a16u);
    s3_instruction(c, 0x00720a16u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720a16 MOV ECX,EAX */
    s3_instruction(c, 0x00720a18u, 5u, 0xffce2f18e8ull, 0x0ull);
    {   /* 00720a18 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x720a1du);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00720a1du);
    s3_instruction(c, 0x00720a1du, 1u, 0x50ull, 0x0ull);
    {   /* 00720a1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720a1eu, 4u, 0xd4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xd4u));  /* 00720a1e MOV byte ptr [EBP + -0x4],0xd4 */
    s3_instruction(c, 0x00720a22u, 5u, 0xffcf4319e8ull, 0x0ull);
    {   /* 00720a22 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x720a27u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00720a27u);
    s3_instruction(c, 0x00720a27u, 1u, 0x59ull, 0x0ull);
    {   /* 00720a27 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00720a28u, 1u, 0x59ull, 0x0ull);
    {   /* 00720a28 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00720a29u, 3u, 0x6e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x6u);  /* 00720a29 SHL EAX,0x6 */
    s3_instruction(c, 0x00720a2cu, 2u, 0x609ull, 0x0ull);
    {   /* 00720a2c OR dword ptr [ESI],EAX */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) | c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00720a2eu, 6u, 0xfffffa648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa64u);  /* 00720a2e LEA ECX,dword ptr [EBP + -0x59c] */
    s3_instruction(c, 0x00720a34u, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 00720a34 MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x00720a38u, 5u, 0xffce2ee6e8ull, 0x0ull);
    {   /* 00720a38 CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x720a3du);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x00720a3du);
    s3_instruction(c, 0x00720a3du, 2u, 0xfebull, 0x0ull);
    goto L_00720a4e;  /* 00720a3d JMP 0x720a4e */
L_00720a3f: ;
    s3_instruction(c, 0x00720a3fu, 5u, 0x46efe8ull, 0x0ull);
    {   /* 00720a3f CALL 0x725133 */
        c->r[4] -= 4; wr32(c->r[4], 0x720a44u);
        recomp_call(c, 0x725133u);
    }
    s3_verify_return(c, 0x00720a44u);
    s3_instruction(c, 0x00720a44u, 10u, 0xff000000ac80c7ull, 0x0ull);
    wr32((c->r[0] + 0xacu), (uint32_t)(0xffu));  /* 00720a44 MOV dword ptr [EAX + 0xac],0xff */
L_00720a4e: ;
    s3_instruction(c, 0x00720a4eu, 1u, 0x57ull, 0x0ull);
    {   /* 00720a4e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720a4fu, 1u, 0x51ull, 0x0ull);
    {   /* 00720a4f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720a50u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00720a50 MOV ECX,ESP */
    s3_instruction(c, 0x00720a52u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00720a52 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00720a55u, 5u, 0xafd75068ull, 0x0ull);
    {   /* 00720a55 PUSH 0xafd750 */
        uint32_t v_ = 0xafd750u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720a5au, 5u, 0xffce2923e8ull, 0x0ull);
    {   /* 00720a5a CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x720a5fu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00720a5fu);
    s3_instruction(c, 0x00720a5fu, 6u, 0xfffffa44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffa44u);  /* 00720a5f LEA EAX,dword ptr [EBP + -0x5bc] */
    s3_instruction(c, 0x00720a65u, 1u, 0x50ull, 0x0ull);
    {   /* 00720a65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720a66u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00720a66 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00720a69u, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 00720a69 MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x00720a6du, 5u, 0xffce1bc9e8ull, 0x0ull);
    {   /* 00720a6d CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x720a72u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00720a72u);
    s3_instruction(c, 0x00720a72u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720a72 MOV ECX,EAX */
    s3_instruction(c, 0x00720a74u, 5u, 0xffce2ebce8ull, 0x0ull);
    {   /* 00720a74 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x720a79u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00720a79u);
    s3_instruction(c, 0x00720a79u, 1u, 0x50ull, 0x0ull);
    {   /* 00720a79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720a7au, 4u, 0xd6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xd6u));  /* 00720a7a MOV byte ptr [EBP + -0x4],0xd6 */
    s3_instruction(c, 0x00720a7eu, 5u, 0xffcf42bde8ull, 0x0ull);
    {   /* 00720a7e CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x720a83u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00720a83u);
    s3_instruction(c, 0x00720a83u, 1u, 0x59ull, 0x0ull);
    {   /* 00720a83 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00720a84u, 1u, 0x59ull, 0x0ull);
    {   /* 00720a84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00720a85u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00720a85 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00720a88u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00720a88 MOV ESI,EAX */
    s3_instruction(c, 0x00720a8au, 5u, 0x46a4e8ull, 0x0ull);
    {   /* 00720a8a CALL 0x725133 */
        c->r[4] -= 4; wr32(c->r[4], 0x720a8fu);
        recomp_call(c, 0x725133u);
    }
    s3_verify_return(c, 0x00720a8fu);
    s3_instruction(c, 0x00720a8fu, 6u, 0xfffffa448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa44u);  /* 00720a8f LEA ECX,dword ptr [EBP + -0x5bc] */
    s3_instruction(c, 0x00720a95u, 6u, 0xbcb089ull, 0x0ull);
    wr32((c->r[0] + 0xbcu), (uint32_t)(c->r[6]));  /* 00720a95 MOV dword ptr [EAX + 0xbc],ESI */
    s3_instruction(c, 0x00720a9bu, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 00720a9b MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x00720a9fu, 5u, 0xffce2e7fe8ull, 0x0ull);
    {   /* 00720a9f CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x720aa4u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x00720aa4u);
    s3_instruction(c, 0x00720aa4u, 1u, 0x57ull, 0x0ull);
    {   /* 00720aa4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720aa5u, 1u, 0x51ull, 0x0ull);
    {   /* 00720aa5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720aa6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00720aa6 MOV ECX,ESP */
    s3_instruction(c, 0x00720aa8u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00720aa8 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00720aabu, 5u, 0xafd74868ull, 0x0ull);
    {   /* 00720aab PUSH 0xafd748 */
        uint32_t v_ = 0xafd748u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720ab0u, 5u, 0xffce28cde8ull, 0x0ull);
    {   /* 00720ab0 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x720ab5u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00720ab5u);
    s3_instruction(c, 0x00720ab5u, 6u, 0xfffffa24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffa24u);  /* 00720ab5 LEA EAX,dword ptr [EBP + -0x5dc] */
    s3_instruction(c, 0x00720abbu, 1u, 0x50ull, 0x0ull);
    {   /* 00720abb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720abcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00720abc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00720abfu, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 00720abf MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x00720ac3u, 5u, 0xffce1b73e8ull, 0x0ull);
    {   /* 00720ac3 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x720ac8u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00720ac8u);
    s3_instruction(c, 0x00720ac8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720ac8 MOV ECX,EAX */
    s3_instruction(c, 0x00720acau, 5u, 0xffce2e66e8ull, 0x0ull);
    {   /* 00720aca CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x720acfu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00720acfu);
    s3_instruction(c, 0x00720acfu, 1u, 0x50ull, 0x0ull);
    {   /* 00720acf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720ad0u, 4u, 0xd8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xd8u));  /* 00720ad0 MOV byte ptr [EBP + -0x4],0xd8 */
    s3_instruction(c, 0x00720ad4u, 5u, 0xffcf4267e8ull, 0x0ull);
    {   /* 00720ad4 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x720ad9u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00720ad9u);
    s3_instruction(c, 0x00720ad9u, 1u, 0x59ull, 0x0ull);
    {   /* 00720ad9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00720adau, 1u, 0x59ull, 0x0ull);
    {   /* 00720ada POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00720adbu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00720adb LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00720adeu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00720ade MOV ESI,EAX */
    s3_instruction(c, 0x00720ae0u, 5u, 0x464ee8ull, 0x0ull);
    {   /* 00720ae0 CALL 0x725133 */
        c->r[4] -= 4; wr32(c->r[4], 0x720ae5u);
        recomp_call(c, 0x725133u);
    }
    s3_verify_return(c, 0x00720ae5u);
    s3_instruction(c, 0x00720ae5u, 6u, 0xfffffa248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa24u);  /* 00720ae5 LEA ECX,dword ptr [EBP + -0x5dc] */
    s3_instruction(c, 0x00720aebu, 6u, 0xc0b089ull, 0x0ull);
    wr32((c->r[0] + 0xc0u), (uint32_t)(c->r[6]));  /* 00720aeb MOV dword ptr [EAX + 0xc0],ESI */
    s3_instruction(c, 0x00720af1u, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 00720af1 MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x00720af5u, 5u, 0xffce2e29e8ull, 0x0ull);
    {   /* 00720af5 CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x720afau);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x00720afau);
    s3_instruction(c, 0x00720afau, 1u, 0x57ull, 0x0ull);
    {   /* 00720afa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720afbu, 1u, 0x51ull, 0x0ull);
    {   /* 00720afb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720afcu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00720afc MOV ECX,ESP */
    s3_instruction(c, 0x00720afeu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00720afe MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00720b01u, 5u, 0xafd72c68ull, 0x0ull);
    {   /* 00720b01 PUSH 0xafd72c */
        uint32_t v_ = 0xafd72cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720b06u, 5u, 0xffce2877e8ull, 0x0ull);
    {   /* 00720b06 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x720b0bu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00720b0bu);
    s3_instruction(c, 0x00720b0bu, 6u, 0xfffffa04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffa04u);  /* 00720b0b LEA EAX,dword ptr [EBP + -0x5fc] */
    s3_instruction(c, 0x00720b11u, 1u, 0x50ull, 0x0ull);
    {   /* 00720b11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720b12u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00720b12 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00720b15u, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 00720b15 MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x00720b19u, 5u, 0xffce1b1de8ull, 0x0ull);
    {   /* 00720b19 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x720b1eu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00720b1eu);
    s3_instruction(c, 0x00720b1eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720b1e MOV ECX,EAX */
    s3_instruction(c, 0x00720b20u, 5u, 0xffce2e10e8ull, 0x0ull);
    {   /* 00720b20 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x720b25u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00720b25u);
    s3_instruction(c, 0x00720b25u, 1u, 0x50ull, 0x0ull);
    {   /* 00720b25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720b26u, 4u, 0xdafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdau));  /* 00720b26 MOV byte ptr [EBP + -0x4],0xda */
    s3_instruction(c, 0x00720b2au, 5u, 0xffcf4211e8ull, 0x0ull);
    {   /* 00720b2a CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x720b2fu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00720b2fu);
    s3_instruction(c, 0x00720b2fu, 1u, 0x59ull, 0x0ull);
    {   /* 00720b2f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00720b30u, 1u, 0x59ull, 0x0ull);
    {   /* 00720b30 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00720b31u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00720b31 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00720b34u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00720b34 MOV ESI,EAX */
    s3_instruction(c, 0x00720b36u, 5u, 0x45f8e8ull, 0x0ull);
    {   /* 00720b36 CALL 0x725133 */
        c->r[4] -= 4; wr32(c->r[4], 0x720b3bu);
        recomp_call(c, 0x725133u);
    }
    s3_verify_return(c, 0x00720b3bu);
    s3_instruction(c, 0x00720b3bu, 6u, 0xfffffa048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa04u);  /* 00720b3b LEA ECX,dword ptr [EBP + -0x5fc] */
    s3_instruction(c, 0x00720b41u, 6u, 0xc4b089ull, 0x0ull);
    wr32((c->r[0] + 0xc4u), (uint32_t)(c->r[6]));  /* 00720b41 MOV dword ptr [EAX + 0xc4],ESI */
    s3_instruction(c, 0x00720b47u, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 00720b47 MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x00720b4bu, 5u, 0xffce2dd3e8ull, 0x0ull);
    {   /* 00720b4b CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x720b50u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x00720b50u);
    s3_instruction(c, 0x00720b50u, 1u, 0x57ull, 0x0ull);
    {   /* 00720b50 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720b51u, 1u, 0x51ull, 0x0ull);
    {   /* 00720b51 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720b52u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00720b52 MOV ECX,ESP */
    s3_instruction(c, 0x00720b54u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00720b54 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00720b57u, 5u, 0xafd72068ull, 0x0ull);
    {   /* 00720b57 PUSH 0xafd720 */
        uint32_t v_ = 0xafd720u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720b5cu, 5u, 0xffce2821e8ull, 0x0ull);
    {   /* 00720b5c CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x720b61u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00720b61u);
    s3_instruction(c, 0x00720b61u, 6u, 0xfffff9e4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffff9e4u);  /* 00720b61 LEA EAX,dword ptr [EBP + -0x61c] */
    s3_instruction(c, 0x00720b67u, 1u, 0x50ull, 0x0ull);
    {   /* 00720b67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720b68u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00720b68 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00720b6bu, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 00720b6b MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x00720b6fu, 5u, 0xffce1ac7e8ull, 0x0ull);
    {   /* 00720b6f CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x720b74u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00720b74u);
    s3_instruction(c, 0x00720b74u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720b74 MOV ECX,EAX */
    s3_instruction(c, 0x00720b76u, 5u, 0xffce2dbae8ull, 0x0ull);
    {   /* 00720b76 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x720b7bu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00720b7bu);
    s3_instruction(c, 0x00720b7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00720b7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720b7cu, 4u, 0xdcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdcu));  /* 00720b7c MOV byte ptr [EBP + -0x4],0xdc */
    s3_instruction(c, 0x00720b80u, 5u, 0xffcf41bbe8ull, 0x0ull);
    {   /* 00720b80 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x720b85u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00720b85u);
    s3_instruction(c, 0x00720b85u, 1u, 0x59ull, 0x0ull);
    {   /* 00720b85 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00720b86u, 1u, 0x59ull, 0x0ull);
    {   /* 00720b86 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00720b87u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00720b87 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00720b8au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00720b8a MOV ESI,EAX */
    s3_instruction(c, 0x00720b8cu, 5u, 0x45a2e8ull, 0x0ull);
    {   /* 00720b8c CALL 0x725133 */
        c->r[4] -= 4; wr32(c->r[4], 0x720b91u);
        recomp_call(c, 0x725133u);
    }
    s3_verify_return(c, 0x00720b91u);
    s3_instruction(c, 0x00720b91u, 6u, 0xfffff9e48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff9e4u);  /* 00720b91 LEA ECX,dword ptr [EBP + -0x61c] */
    s3_instruction(c, 0x00720b97u, 6u, 0xc8b089ull, 0x0ull);
    wr32((c->r[0] + 0xc8u), (uint32_t)(c->r[6]));  /* 00720b97 MOV dword ptr [EAX + 0xc8],ESI */
    s3_instruction(c, 0x00720b9du, 4u, 0xc6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xc6u));  /* 00720b9d MOV byte ptr [EBP + -0x4],0xc6 */
    s3_instruction(c, 0x00720ba1u, 5u, 0xffce2d7de8ull, 0x0ull);
    {   /* 00720ba1 CALL 0x403923 */
        c->r[4] -= 4; wr32(c->r[4], 0x720ba6u);
        recomp_call(c, 0x403923u);
    }
    s3_verify_return(c, 0x00720ba6u);
    s3_instruction(c, 0x00720ba6u, 3u, 0xd05d39ull, 0x0ull);
    {   /* 00720ba6 CMP dword ptr [EBP + -0x30],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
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
    s3_instruction(c, 0x00720ba9u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00720ba9 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00720bacu, 3u, 0x50708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x50u);  /* 00720bac LEA ESI,dword ptr [EAX + 0x50] */
    s3_instruction(c, 0x00720bafu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00720bb4; }  /* 00720baf JE 0x720bb4 */
    s3_instruction(c, 0x00720bb1u, 3u, 0x68708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x68u);  /* 00720bb1 LEA ESI,dword ptr [EAX + 0x68] */
L_00720bb4: ;
    s3_instruction(c, 0x00720bb4u, 1u, 0x53ull, 0x0ull);
    {   /* 00720bb4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720bb5u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00720bb5 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00720bb8u, 1u, 0x50ull, 0x0ull);
    {   /* 00720bb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720bb9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00720bb9 MOV ECX,ESI */
    s3_instruction(c, 0x00720bbbu, 5u, 0xfffae116e8ull, 0x0ull);
    {   /* 00720bbb CALL 0x6cecd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x720bc0u);
        recomp_call(c, 0x6cecd6u);
    }
    s3_verify_return(c, 0x00720bc0u);
    s3_instruction(c, 0x00720bc0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00720bc0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00720bc2u, 6u, 0xce850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00720c96; }  /* 00720bc2 JNE 0x720c96 */
    s3_instruction(c, 0x00720bc8u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00720bc8 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00720bcbu, 1u, 0x50ull, 0x0ull);
    {   /* 00720bcb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720bccu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00720bcc LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00720bcfu, 1u, 0x50ull, 0x0ull);
    {   /* 00720bcf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720bd0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00720bd0 MOV ECX,ESI */
    s3_instruction(c, 0x00720bd2u, 5u, 0x4549e8ull, 0x0ull);
    {   /* 00720bd2 CALL 0x725120 */
        c->r[4] -= 4; wr32(c->r[4], 0x720bd7u);
        recomp_call(c, 0x725120u);
    }
    s3_verify_return(c, 0x00720bd7u);
    s3_instruction(c, 0x00720bd7u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00720bd7 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00720bdau, 5u, 0xffce1a4fe8ull, 0x0ull);
    {   /* 00720bda CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720bdfu);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720bdfu);
    s3_instruction(c, 0x00720bdfu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00720bdf LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00720be2u, 5u, 0xffce1a47e8ull, 0x0ull);
    {   /* 00720be2 CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720be7u);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720be7u);
    s3_instruction(c, 0x00720be7u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00720be7 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00720beau, 5u, 0xffce1a3fe8ull, 0x0ull);
    {   /* 00720bea CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720befu);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720befu);
    s3_instruction(c, 0x00720befu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00720bef LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00720bf2u, 5u, 0xffce1a37e8ull, 0x0ull);
    {   /* 00720bf2 CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720bf7u);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720bf7u);
    s3_instruction(c, 0x00720bf7u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00720bf7 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00720bfau, 5u, 0xffce1a2fe8ull, 0x0ull);
    {   /* 00720bfa CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720bffu);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720bffu);
    s3_instruction(c, 0x00720bffu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00720bff LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00720c02u, 5u, 0xffce1a27e8ull, 0x0ull);
    {   /* 00720c02 CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720c07u);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720c07u);
    s3_instruction(c, 0x00720c07u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00720c07 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00720c0au, 5u, 0xffce1a1fe8ull, 0x0ull);
    {   /* 00720c0a CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720c0fu);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720c0fu);
    s3_instruction(c, 0x00720c0fu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00720c0f LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00720c12u, 5u, 0xffce1a17e8ull, 0x0ull);
    {   /* 00720c12 CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720c17u);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720c17u);
    s3_instruction(c, 0x00720c17u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00720c17 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00720c1au, 5u, 0xffce1a0fe8ull, 0x0ull);
    {   /* 00720c1a CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720c1fu);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720c1fu);
    s3_instruction(c, 0x00720c1fu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00720c1f LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00720c22u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00720c22 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00720c26u, 5u, 0xffce56b4e8ull, 0x0ull);
    {   /* 00720c26 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x720c2bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00720c2bu);
    s3_instruction(c, 0x00720c2bu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00720c2b LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00720c2eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00720c2e MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00720c32u, 5u, 0xffce56a8e8ull, 0x0ull);
    {   /* 00720c32 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x720c37u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00720c37u);
    s3_instruction(c, 0x00720c37u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00720c37 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00720c3au, 5u, 0xffce19efe8ull, 0x0ull);
    {   /* 00720c3a CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720c3fu);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720c3fu);
    s3_instruction(c, 0x00720c3fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00720c3f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00720c42u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00720c42 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00720c45u, 5u, 0xfffae00ee8ull, 0x0ull);
    {   /* 00720c45 CALL 0x6cec58 */
        c->r[4] -= 4; wr32(c->r[4], 0x720c4au);
        recomp_call(c, 0x6cec58u);
    }
    s3_verify_return(c, 0x00720c4au);
    s3_instruction(c, 0x00720c4au, 3u, 0xd045ffull, 0x0ull);
    {   /* 00720c4a INC dword ptr [EBP + -0x30] */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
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
    s3_instruction(c, 0x00720c4du, 4u, 0x2d07d83ull, 0x0ull);
    {   /* 00720c4d CMP dword ptr [EBP + -0x30],0x2 */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00720c51u, 6u, 0xffffd59d8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x720c51u; recomp_jump(c, 0x71e1f4u); return; }  /* 00720c51 JL 0x71e1f4 */
    s3_instruction(c, 0x00720c57u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00720c57 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00720c5au, 5u, 0xffce19cfe8ull, 0x0ull);
    {   /* 00720c5a CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720c5fu);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720c5fu);
    s3_instruction(c, 0x00720c5fu, 2u, 0x16aull, 0x0ull);
    {   /* 00720c5f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00720c61u, 1u, 0x58ull, 0x0ull);
    {   /* 00720c61 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00720c62: ;
    s3_instruction(c, 0x00720c62u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00720c62 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00720c65u, 6u, 0xfffff9d8a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xfffff9d8u);  /* 00720c65 LEA ESP,dword ptr [EBP + -0x628] */
    s3_instruction(c, 0x00720c6bu, 1u, 0x5full, 0x0ull);
    {   /* 00720c6b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00720c6cu, 1u, 0x5eull, 0x0ull);
    {   /* 00720c6c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00720c6du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00720c6d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00720c74u, 1u, 0x5bull, 0x0ull);
    {   /* 00720c74 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00720c75u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00720c75 LEAVE */
    s3_instruction(c, 0x00720c76u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00720c76 RET 0x8 */
    s3_instruction(c, 0x00720c79u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00720c79 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00720c7cu, 5u, 0xffce1b68e8ull, 0x0ull);
    {   /* 00720c7c CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x720c81u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x00720c81u);
    s3_instruction(c, 0x00720c81u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00720c81 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00720c84u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00720c84 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00720c87u, 5u, 0x46eae8ull, 0x0ull);
    {   /* 00720c87 CALL 0x725376 */
        c->r[4] -= 4; wr32(c->r[4], 0x720c8cu);
        recomp_call(c, 0x725376u);
    }
    s3_verify_return(c, 0x00720c8cu);
    s3_instruction(c, 0x00720c8cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00720c8c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00720c8fu, 5u, 0xffce1b55e8ull, 0x0ull);
    {   /* 00720c8f CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x720c94u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x00720c94u);
    s3_instruction(c, 0x00720c94u, 2u, 0x7bebull, 0x0ull);
    goto L_00720d11;  /* 00720c94 JMP 0x720d11 */
L_00720c96: ;
    s3_instruction(c, 0x00720c96u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00720c96 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00720c99u, 5u, 0xffce1990e8ull, 0x0ull);
    {   /* 00720c99 CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720c9eu);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720c9eu);
    s3_instruction(c, 0x00720c9eu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00720c9e LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00720ca1u, 5u, 0xffce1988e8ull, 0x0ull);
    {   /* 00720ca1 CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720ca6u);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720ca6u);
    s3_instruction(c, 0x00720ca6u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00720ca6 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00720ca9u, 5u, 0xffce1980e8ull, 0x0ull);
    {   /* 00720ca9 CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720caeu);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720caeu);
    s3_instruction(c, 0x00720caeu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00720cae LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00720cb1u, 5u, 0xffce1978e8ull, 0x0ull);
    {   /* 00720cb1 CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720cb6u);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720cb6u);
    s3_instruction(c, 0x00720cb6u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00720cb6 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00720cb9u, 5u, 0xffce1970e8ull, 0x0ull);
    {   /* 00720cb9 CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720cbeu);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720cbeu);
    s3_instruction(c, 0x00720cbeu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00720cbe LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00720cc1u, 5u, 0xffce1968e8ull, 0x0ull);
    {   /* 00720cc1 CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720cc6u);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720cc6u);
    s3_instruction(c, 0x00720cc6u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00720cc6 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00720cc9u, 5u, 0xffce1960e8ull, 0x0ull);
    {   /* 00720cc9 CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720cceu);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720cceu);
    s3_instruction(c, 0x00720cceu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00720cce LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00720cd1u, 5u, 0xffce1958e8ull, 0x0ull);
    {   /* 00720cd1 CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720cd6u);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720cd6u);
    s3_instruction(c, 0x00720cd6u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00720cd6 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00720cd9u, 5u, 0xffce1950e8ull, 0x0ull);
    {   /* 00720cd9 CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720cdeu);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720cdeu);
    s3_instruction(c, 0x00720cdeu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00720cde LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00720ce1u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00720ce1 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00720ce5u, 5u, 0xffce55f5e8ull, 0x0ull);
    {   /* 00720ce5 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x720ceau);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00720ceau);
    s3_instruction(c, 0x00720ceau, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00720cea LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00720cedu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00720ced MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00720cf1u, 5u, 0xffce55e9e8ull, 0x0ull);
    {   /* 00720cf1 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x720cf6u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00720cf6u);
    s3_instruction(c, 0x00720cf6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00720cf6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00720cf9u, 5u, 0xffce1930e8ull, 0x0ull);
    {   /* 00720cf9 CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720cfeu);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720cfeu);
    s3_instruction(c, 0x00720cfeu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00720cfe LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00720d01u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00720d01 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00720d04u, 5u, 0xfffadf4fe8ull, 0x0ull);
    {   /* 00720d04 CALL 0x6cec58 */
        c->r[4] -= 4; wr32(c->r[4], 0x720d09u);
        recomp_call(c, 0x6cec58u);
    }
    s3_verify_return(c, 0x00720d09u);
    s3_instruction(c, 0x00720d09u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00720d09 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00720d0cu, 5u, 0xffce191de8ull, 0x0ull);
    {   /* 00720d0c CALL 0x40262e */
        c->r[4] -= 4; wr32(c->r[4], 0x720d11u);
        recomp_call(c, 0x40262eu);
    }
    s3_verify_return(c, 0x00720d11u);
L_00720d11: ;
    s3_instruction(c, 0x00720d11u, 2u, 0xc033ull, 0x0ull);
    {   /* 00720d11 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00720d13u, 5u, 0xffffff4ae9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00720c62;  /* 00720d13 JMP 0x720c62 */
}
