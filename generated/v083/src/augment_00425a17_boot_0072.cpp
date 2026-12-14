#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_00720054(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x720061u: goto L_00720061;
    default: break;
    }
    s3_instruction(c, 0x00720054u, 1u, 0x91ull, 0x0ull);
    {   /* 00720054 XCHG ECX,EAX */
        uint32_t t_ = c->r[1];
        c->r[1] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00720055u, 5u, 0xffce25e1e8ull, 0x0ull);
    {   /* 00720055 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x72005au);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0072005au);
    s3_instruction(c, 0x0072005au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072005a MOV ECX,EAX */
    s3_instruction(c, 0x0072005cu, 5u, 0xffce38d4e8ull, 0x0ull);
    {   /* 0072005c CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x720061u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00720061u);
L_00720061: ;
    s3_instruction(c, 0x00720061u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00720061 MOV ECX,EAX */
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
    if (c->eflags_zf) { c->eip = 0x7200b4u; recomp_jump(c, 0x720256u); return; }  /* 007200b4 JE 0x720256 */
    s3_instruction(c, 0x007200bau, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 007200ba MOV dword ptr [EBP + -0x18],EBX */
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
    if (!c->eflags_cf) { c->eip = 0x7200d7u; recomp_jump(c, 0x720256u); return; }  /* 007200d7 JAE 0x720256 */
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
    c->eip = 0x720111u; recomp_jump(c, 0x720113u); return;
}
void fn_00720054(X86 *RECOMP_CTX c) { body_00720054(c, 0u); }
void fn_00720061(X86 *RECOMP_CTX c) { body_00720054(c, 0x720061u); }
static void body_0072cc05(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x72cc5eu: goto L_0072cc5e;
    default: break;
    }
    s3_instruction(c, 0x0072cc05u, 5u, 0xab0c4ab8ull, 0x0ull);
    c->r[0] = 0xab0c4au;  /* 0072cc05 MOV EAX,0xab0c4a */
    s3_instruction(c, 0x0072cc0au, 5u, 0x333f89e8ull, 0x0ull);
    {   /* 0072cc0a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x72cc0fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0072cc0fu);
    s3_instruction(c, 0x0072cc0fu, 3u, 0x28ec83ull, 0x0ull);
    {   /* 0072cc0f SUB ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x0072cc12u, 1u, 0x56ull, 0x0ull);
    {   /* 0072cc12 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cc13u, 1u, 0x57ull, 0x0ull);
    {   /* 0072cc13 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cc14u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0072cc14 MOV ESI,ECX */
    s3_instruction(c, 0x0072cc16u, 2u, 0x46aull, 0x0ull);
    {   /* 0072cc16 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cc18u, 1u, 0x5aull, 0x0ull);
    {   /* 0072cc18 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x0072cc19u, 3u, 0x7c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x7cu);  /* 0072cc19 LEA EAX,dword ptr [ESI + 0x7c] */
L_0072cc1c: ;
    s3_instruction(c, 0x0072cc1cu, 6u, 0xbed6580d8bull, 0x0ull);
    c->r[1] = rd32(0xbed658u);  /* 0072cc1c MOV ECX,dword ptr [0xbed658] */
    s3_instruction(c, 0x0072cc22u, 3u, 0xa0c8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + c->r[1]));  /* 0072cc22 MOV ECX,dword ptr [EDX + ECX*0x1] */
    s3_instruction(c, 0x0072cc25u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0072cc25 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0072cc27u, 3u, 0x4c283ull, 0x0ull);
    {   /* 0072cc27 ADD EDX,0x4 */
        uint32_t a_ = c->r[2], b_ = 0x4u;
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
    s3_instruction(c, 0x0072cc2au, 3u, 0x4c083ull, 0x0ull);
    {   /* 0072cc2a ADD EAX,0x4 */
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
    s3_instruction(c, 0x0072cc2du, 3u, 0x24fa83ull, 0x0ull);
    {   /* 0072cc2d CMP EDX,0x24 */
        uint32_t a_ = c->r[2], b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072cc30u, 2u, 0xea7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0072cc1c; }  /* 0072cc30 JL 0x72cc1c */
    s3_instruction(c, 0x0072cc32u, 2u, 0xc033ull, 0x0ull);
    {   /* 0072cc32 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072cc34u, 1u, 0x53ull, 0x0ull);
    {   /* 0072cc34 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cc35u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0072cc35 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0072cc38u, 7u, 0x1cc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(0x1u));  /* 0072cc38 MOV dword ptr [EBP + -0x34],0x1 */
    s3_instruction(c, 0x0072cc3fu, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 0072cc3f MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x0072cc42u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 0072cc42 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x0072cc45u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0072cc45 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0072cc48u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0072cc48 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0072cc4bu, 6u, 0xac868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xacu);  /* 0072cc4b LEA EAX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x0072cc51u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0072cc51 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0072cc54u, 5u, 0x5a4bbull, 0x0ull);
    c->r[3] = 0x5a4u;  /* 0072cc54 MOV EBX,0x5a4 */
    s3_instruction(c, 0x0072cc59u, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 0072cc59 MOV EDI,0xbf0b00 */
L_0072cc5e: ;
    s3_instruction(c, 0x0072cc5eu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0072cc5e LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0072cc61u, 1u, 0x50ull, 0x0ull);
    {   /* 0072cc61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cc62u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0072cc62 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0072cc65u, 1u, 0x50ull, 0x0ull);
    {   /* 0072cc65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cc66u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0072cc66 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cc69u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0072cc69 MOV ECX,ESI */
    s3_instruction(c, 0x0072cc6bu, 5u, 0x12a9e8ull, 0x0ull);
    {   /* 0072cc6b CALL 0x72df19 */
        c->r[4] -= 4; wr32(c->r[4], 0x72cc70u);
        CALL_FN(0072df19);
    }
    s3_verify_return(c, 0x0072cc70u);
    s3_instruction(c, 0x0072cc70u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0072cc70 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0072cc73u, 5u, 0x96c68ull, 0x0ull);
    {   /* 0072cc73 PUSH 0x96c */
        uint32_t v_ = 0x96cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cc78u, 1u, 0x50ull, 0x0ull);
    {   /* 0072cc78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cc79u, 5u, 0x71b87e8ull, 0x0ull);
    {   /* 0072cc79 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x72cc7eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0072cc7eu);
    s3_instruction(c, 0x0072cc7eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072cc7e MOV ECX,EAX */
    s3_instruction(c, 0x0072cc80u, 5u, 0xffcd95f1e8ull, 0x0ull);
    {   /* 0072cc80 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x72cc85u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0072cc85u);
    s3_instruction(c, 0x0072cc85u, 1u, 0x50ull, 0x0ull);
    {   /* 0072cc85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cc86u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0072cc86 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0072cc89u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0072cc89 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0072cc8du, 5u, 0xffcf0301e8ull, 0x0ull);
    {   /* 0072cc8d CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x72cc92u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0072cc92u);
    s3_instruction(c, 0x0072cc92u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0072cc92 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072cc96u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0072cc96 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0072cc99u, 5u, 0xffcd59c0e8ull, 0x0ull);
    {   /* 0072cc99 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x72cc9eu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0072cc9eu);
    s3_instruction(c, 0x0072cc9eu, 1u, 0x53ull, 0x0ull);
    {   /* 0072cc9e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cc9fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0072cc9f MOV ECX,EDI */
    s3_instruction(c, 0x0072cca1u, 5u, 0xffcd63bfe8ull, 0x0ull);
    {   /* 0072cca1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x72cca6u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0072cca6u);
    TAIL_FN2(0072cca6); return;
}
void fn_0072cc05(X86 *RECOMP_CTX c) { body_0072cc05(c, 0u); }
void fn_0072cc5e(X86 *RECOMP_CTX c) { body_0072cc05(c, 0x72cc5eu); }
void fn_0072cca6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072cca6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072cca6 MOV ECX,EAX */
    s3_instruction(c, 0x0072cca8u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 0072cca8 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x0072ccabu, 2u, 0xc985ull, 0x0ull);
    {   /* 0072ccab TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072ccadu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0072ccad MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0072ccb1u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072ccd1; }  /* 0072ccb1 JE 0x72ccd1 */
    s3_instruction(c, 0x0072ccb3u, 5u, 0xffcf8c2ce8ull, 0x0ull);
    {   /* 0072ccb3 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72ccb8u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0072ccb8u);
    s3_instruction(c, 0x0072ccb8u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0072ccb8 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0072ccbbu, 6u, 0xafdb0000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xafdb00u));  /* 0072ccbb MOV dword ptr [EAX],0xafdb00 */
    s3_instruction(c, 0x0072ccc1u, 7u, 0xafdab40440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0xafdab4u));  /* 0072ccc1 MOV dword ptr [EAX + 0x4],0xafdab4 */
    s3_instruction(c, 0x0072ccc8u, 7u, 0xafdab00840c7ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(0xafdab0u));  /* 0072ccc8 MOV dword ptr [EAX + 0x8],0xafdab0 */
    s3_instruction(c, 0x0072cccfu, 2u, 0x2ebull, 0x0ull);
    goto L_0072ccd3;  /* 0072cccf JMP 0x72ccd3 */
L_0072ccd1: ;
    s3_instruction(c, 0x0072ccd1u, 2u, 0xc033ull, 0x0ull);
    {   /* 0072ccd1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0072ccd3: ;
    s3_instruction(c, 0x0072ccd3u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0072ccd3 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072ccd7u, 1u, 0x50ull, 0x0ull);
    {   /* 0072ccd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ccd8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0072ccd8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0072ccdbu, 3u, 0xfc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffffcu);  /* 0072ccdb LEA ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0072ccdeu, 5u, 0x152ce8ull, 0x0ull);
    {   /* 0072ccde CALL 0x72e20f */
        c->r[4] -= 4; wr32(c->r[4], 0x72cce3u);
        CALL_FN(0072e20f);
    }
    s3_verify_return(c, 0x0072cce3u);
    s3_instruction(c, 0x0072cce3u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0072cce3 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0072cce6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0072cce6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0072cce8u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0072cce8 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0072cceau, 3u, 0xcc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0072ccea LEA EDX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0072ccedu, 1u, 0x52ull, 0x0ull);
    {   /* 0072cced PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cceeu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 0072ccee MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0072ccf1u, 2u, 0x16aull, 0x0ull);
    {   /* 0072ccf1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ccf3u, 3u, 0xe075ffull, 0x0ull);
    {   /* 0072ccf3 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ccf6u, 6u, 0x3e8c281ull, 0x0ull);
    {   /* 0072ccf6 ADD EDX,0x3e8 */
        uint32_t a_ = c->r[2], b_ = 0x3e8u;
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
    s3_instruction(c, 0x0072ccfcu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0072ccfc PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ccffu, 1u, 0x52ull, 0x0ull);
    {   /* 0072ccff PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cd00u, 1u, 0x56ull, 0x0ull);
    {   /* 0072cd00 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cd01u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0072cd01 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x72cd04u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072cd04u);
    s3_instruction(c, 0x0072cd04u, 3u, 0xf045ffull, 0x0ull);
    {   /* 0072cd04 INC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0072cd07u, 4u, 0x8ec4583ull, 0x0ull);
    {   /* 0072cd07 ADD dword ptr [EBP + -0x14],0x8 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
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
    s3_instruction(c, 0x0072cd0bu, 4u, 0x8f07d83ull, 0x0ull);
    {   /* 0072cd0b CMP dword ptr [EBP + -0x10],0x8 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072cd0fu, 6u, 0xffffff498c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { TAIL_FN(0072cc5e); return; }  /* 0072cd0f JL 0x72cc5e */
    s3_instruction(c, 0x0072cd15u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0072cd15 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0072cd18u, 5u, 0x15d068ull, 0x0ull);
    {   /* 0072cd18 PUSH 0x15d0 */
        uint32_t v_ = 0x15d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cd1du, 1u, 0x50ull, 0x0ull);
    {   /* 0072cd1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cd1eu, 5u, 0x71ae2e8ull, 0x0ull);
    {   /* 0072cd1e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x72cd23u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0072cd23u);
    s3_instruction(c, 0x0072cd23u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072cd23 MOV ECX,EAX */
    s3_instruction(c, 0x0072cd25u, 5u, 0xffcd954ce8ull, 0x0ull);
    {   /* 0072cd25 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x72cd2au);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0072cd2au);
    s3_instruction(c, 0x0072cd2au, 1u, 0x50ull, 0x0ull);
    {   /* 0072cd2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cd2bu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0072cd2b LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0072cd2eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0072cd2e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0072cd32u, 5u, 0xffcf025ce8ull, 0x0ull);
    {   /* 0072cd32 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x72cd37u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0072cd37u);
    s3_instruction(c, 0x0072cd37u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0072cd37 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072cd3bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0072cd3b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0072cd3eu, 5u, 0xffcd591be8ull, 0x0ull);
    {   /* 0072cd3e CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x72cd43u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0072cd43u);
    s3_instruction(c, 0x0072cd43u, 1u, 0x53ull, 0x0ull);
    {   /* 0072cd43 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cd44u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0072cd44 MOV ECX,EDI */
    s3_instruction(c, 0x0072cd46u, 5u, 0xffcd631ae8ull, 0x0ull);
    {   /* 0072cd46 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x72cd4bu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0072cd4bu);
    s3_instruction(c, 0x0072cd4bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072cd4b MOV ECX,EAX */
    s3_instruction(c, 0x0072cd4du, 3u, 0xdc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 0072cd4d MOV dword ptr [EBP + -0x24],ECX */
    s3_instruction(c, 0x0072cd50u, 2u, 0xc985ull, 0x0ull);
    {   /* 0072cd50 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072cd52u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0072cd52 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0072cd56u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0072cd76); return; }  /* 0072cd56 JE 0x72cd76 */
    s3_instruction(c, 0x0072cd58u, 5u, 0xffcf8b87e8ull, 0x0ull);
    {   /* 0072cd58 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72cd5du);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0072cd5du);
    s3_instruction(c, 0x0072cd5du, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0072cd5d MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0072cd60u, 6u, 0xafdb0000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xafdb00u));  /* 0072cd60 MOV dword ptr [EAX],0xafdb00 */
    TAIL_FN(0072cd66); return;
}
static void body_0072cd66(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x72cd78u: goto L_0072cd78;
    default: break;
    }
    s3_instruction(c, 0x0072cd66u, 7u, 0xafdab40440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0xafdab4u));  /* 0072cd66 MOV dword ptr [EAX + 0x4],0xafdab4 */
    s3_instruction(c, 0x0072cd6du, 7u, 0xafdab00840c7ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(0xafdab0u));  /* 0072cd6d MOV dword ptr [EAX + 0x8],0xafdab0 */
    s3_instruction(c, 0x0072cd74u, 2u, 0x2ebull, 0x0ull);
    goto L_0072cd78;  /* 0072cd74 JMP 0x72cd78 */
L_0072cd78: ;
    s3_instruction(c, 0x0072cd78u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0072cd78 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072cd7cu, 1u, 0x50ull, 0x0ull);
    {   /* 0072cd7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cd7du, 6u, 0xe88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe8u);  /* 0072cd7d LEA ECX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x0072cd83u, 5u, 0x1487e8ull, 0x0ull);
    {   /* 0072cd83 CALL 0x72e20f */
        c->r[4] -= 4; wr32(c->r[4], 0x72cd88u);
        CALL_FN(0072e20f);
    }
    s3_verify_return(c, 0x0072cd88u);
    s3_instruction(c, 0x0072cd88u, 6u, 0xec8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xecu));  /* 0072cd88 MOV ECX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x0072cd8eu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0072cd8e MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0072cd90u, 3u, 0xcc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0072cd90 LEA EDX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0072cd93u, 1u, 0x52ull, 0x0ull);
    {   /* 0072cd93 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cd94u, 2u, 0x16aull, 0x0ull);
    {   /* 0072cd94 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cd96u, 5u, 0xd068ull, 0x0ull);
    {   /* 0072cd96 PUSH 0xd0 */
        uint32_t v_ = 0xd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cd9bu, 5u, 0x9d68ull, 0x0ull);
    {   /* 0072cd9b PUSH 0x9d */
        uint32_t v_ = 0x9du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cda0u, 2u, 0x16aull, 0x0ull);
    {   /* 0072cda0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cda2u, 1u, 0x56ull, 0x0ull);
    {   /* 0072cda2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cda3u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0072cda3 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x72cda6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072cda6u);
    s3_instruction(c, 0x0072cda6u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0072cda6 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0072cda9u, 5u, 0x15ce68ull, 0x0ull);
    {   /* 0072cda9 PUSH 0x15ce */
        uint32_t v_ = 0x15ceu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cdaeu, 1u, 0x50ull, 0x0ull);
    {   /* 0072cdae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cdafu, 5u, 0x71a51e8ull, 0x0ull);
    {   /* 0072cdaf CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x72cdb4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0072cdb4u);
    s3_instruction(c, 0x0072cdb4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072cdb4 MOV ECX,EAX */
    s3_instruction(c, 0x0072cdb6u, 5u, 0xffcd94bbe8ull, 0x0ull);
    {   /* 0072cdb6 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x72cdbbu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0072cdbbu);
    s3_instruction(c, 0x0072cdbbu, 1u, 0x50ull, 0x0ull);
    {   /* 0072cdbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cdbcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0072cdbc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0072cdbfu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0072cdbf MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0072cdc3u, 5u, 0xffcf01cbe8ull, 0x0ull);
    {   /* 0072cdc3 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x72cdc8u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0072cdc8u);
    s3_instruction(c, 0x0072cdc8u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0072cdc8 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072cdccu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0072cdcc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0072cdcfu, 5u, 0xffcd588ae8ull, 0x0ull);
    {   /* 0072cdcf CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x72cdd4u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0072cdd4u);
    s3_instruction(c, 0x0072cdd4u, 1u, 0x53ull, 0x0ull);
    {   /* 0072cdd4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cdd5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0072cdd5 MOV ECX,EDI */
    s3_instruction(c, 0x0072cdd7u, 5u, 0xffcd6289e8ull, 0x0ull);
    {   /* 0072cdd7 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x72cddcu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0072cddcu);
    s3_instruction(c, 0x0072cddcu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0072cddc MOV EDI,EAX */
    s3_instruction(c, 0x0072cddeu, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 0072cdde MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x0072cde1u, 2u, 0xff85ull, 0x0ull);
    {   /* 0072cde1 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072cde3u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0072cde3 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0072cde7u, 1u, 0x5bull, 0x0ull);
    {   /* 0072cde7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0072cde8u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072ce07; }  /* 0072cde8 JE 0x72ce07 */
    s3_instruction(c, 0x0072cdeau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0072cdea MOV ECX,EDI */
    s3_instruction(c, 0x0072cdecu, 5u, 0xffcf8af3e8ull, 0x0ull);
    {   /* 0072cdec CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72cdf1u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0072cdf1u);
    s3_instruction(c, 0x0072cdf1u, 6u, 0xafdb0007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xafdb00u));  /* 0072cdf1 MOV dword ptr [EDI],0xafdb00 */
    s3_instruction(c, 0x0072cdf7u, 7u, 0xafdab40447c7ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(0xafdab4u));  /* 0072cdf7 MOV dword ptr [EDI + 0x4],0xafdab4 */
    s3_instruction(c, 0x0072cdfeu, 7u, 0xafdab00847c7ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(0xafdab0u));  /* 0072cdfe MOV dword ptr [EDI + 0x8],0xafdab0 */
    s3_instruction(c, 0x0072ce05u, 2u, 0x2ebull, 0x0ull);
    goto L_0072ce09;  /* 0072ce05 JMP 0x72ce09 */
L_0072ce07: ;
    s3_instruction(c, 0x0072ce07u, 2u, 0xff33ull, 0x0ull);
    {   /* 0072ce07 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0072ce09: ;
    s3_instruction(c, 0x0072ce09u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0072ce09 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072ce0du, 1u, 0x57ull, 0x0ull);
    {   /* 0072ce0d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ce0eu, 6u, 0xf08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf0u);  /* 0072ce0e LEA ECX,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x0072ce14u, 5u, 0x13f6e8ull, 0x0ull);
    {   /* 0072ce14 CALL 0x72e20f */
        c->r[4] -= 4; wr32(c->r[4], 0x72ce19u);
        CALL_FN(0072e20f);
    }
    s3_verify_return(c, 0x0072ce19u);
    s3_instruction(c, 0x0072ce19u, 6u, 0xf48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xf4u));  /* 0072ce19 MOV ECX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x0072ce1fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0072ce1f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0072ce21u, 3u, 0xcc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0072ce21 LEA EDX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0072ce24u, 1u, 0x52ull, 0x0ull);
    {   /* 0072ce24 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN2(0072ce25); return;
}
void fn_0072cd66(X86 *RECOMP_CTX c) { body_0072cd66(c, 0u); }
void fn_0072cd78(X86 *RECOMP_CTX c) { body_0072cd66(c, 0x72cd78u); }
void fn_0072cd76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072cd76u, 2u, 0xc033ull, 0x0ull);
    {   /* 0072cd76 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(0072cd78); return;
}
void fn_0072ce25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072ce25u, 2u, 0x16aull, 0x0ull);
    {   /* 0072ce25 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ce27u, 5u, 0xd068ull, 0x0ull);
    {   /* 0072ce27 PUSH 0xd0 */
        uint32_t v_ = 0xd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ce2cu, 5u, 0xd268ull, 0x0ull);
    {   /* 0072ce2c PUSH 0xd2 */
        uint32_t v_ = 0xd2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ce31u, 2u, 0x26aull, 0x0ull);
    {   /* 0072ce31 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ce33u, 1u, 0x56ull, 0x0ull);
    {   /* 0072ce33 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ce34u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0072ce34 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x72ce37u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072ce37u);
    s3_instruction(c, 0x0072ce37u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0072ce37 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072ce3bu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0072ce3b LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0072ce3eu, 5u, 0xffcd581be8ull, 0x0ull);
    {   /* 0072ce3e CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x72ce43u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0072ce43u);
    s3_instruction(c, 0x0072ce43u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0072ce43 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0072ce46u, 1u, 0x5full, 0x0ull);
    {   /* 0072ce46 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0072ce47u, 1u, 0x5eull, 0x0ull);
    {   /* 0072ce47 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072ce48u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0072ce48 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0072ce4fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0072ce4f LEAVE */
    s3_instruction(c, 0x0072ce50u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0072ce50 RET 0x4 */
}
void fn_0072ce53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072ce53u, 3u, 0x20418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x20u));  /* 0072ce53 MOV EAX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x0072ce56u, 4u, 0x82474ffull, 0x0ull);
    {   /* 0072ce56 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ce5au, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0072ce5a LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0072ce5du, 4u, 0x82474ffull, 0x0ull);
    {   /* 0072ce5d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ce61u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0072ce61 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0072ce63u, 2u, 0x10ffull, 0x0ull);
    {   /* 0072ce63 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x72ce65u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072ce65u);
    s3_instruction(c, 0x0072ce65u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0072ce65 RET 0x8 */
}
void fn_0072ce68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072ce68u, 1u, 0x56ull, 0x0ull);
    {   /* 0072ce68 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ce69u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0072ce69 MOV ESI,ECX */
    s3_instruction(c, 0x0072ce6bu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0072ce6b CALL 0x72ce8c */
        c->r[4] -= 4; wr32(c->r[4], 0x72ce70u);
        CALL_FN(0072ce8c);
    }
    s3_verify_return(c, 0x0072ce70u);
    s3_instruction(c, 0x0072ce70u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0072ce70 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072ce75u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072ce85; }  /* 0072ce75 JE 0x72ce85 */
    s3_instruction(c, 0x0072ce77u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0072ce77 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0072ce7au, 1u, 0x50ull, 0x0ull);
    {   /* 0072ce7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ce7bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0072ce7b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0072ce80u, 5u, 0xffcd6368e8ull, 0x0ull);
    {   /* 0072ce80 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x72ce85u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0072ce85u);
L_0072ce85: ;
    s3_instruction(c, 0x0072ce85u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0072ce85 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0072ce88u, 1u, 0x5eull, 0x0ull);
    {   /* 0072ce88 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072ce89u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0072ce89 RET 0x4 */
}
void fn_0072ce8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072ce8cu, 5u, 0xffcf8baae9ull, 0x0ull);
    c->eip = 0x72ce8cu; recomp_jump(c, 0x425a3bu); return;  /* 0072ce8c JMP 0x425a3b */
}
void fn_0072d059(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072d059u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0072d059 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0072d05du, 5u, 0x3e83dull, 0x0ull);
    {   /* 0072d05d CMP EAX,0x3e8 */
        uint32_t a_ = c->r[0], b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072d062u, 1u, 0x56ull, 0x0ull);
    {   /* 0072d062 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d063u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0072d063 MOV ESI,ECX */
    s3_instruction(c, 0x0072d065u, 2u, 0x3472ull, 0x0ull);
    if (c->eflags_cf) { goto L_0072d09b; }  /* 0072d065 JB 0x72d09b */
    s3_instruction(c, 0x0072d067u, 5u, 0x3ef3dull, 0x0ull);
    {   /* 0072d067 CMP EAX,0x3ef */
        uint32_t a_ = c->r[0], b_ = 0x3efu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072d06cu, 2u, 0x2d77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0072d09b; }  /* 0072d06c JA 0x72d09b */
    s3_instruction(c, 0x0072d06eu, 7u, 0x9ca683ull, 0x0ull);
    {   /* 0072d06e AND dword ptr [ESI + 0x9c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x9cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072d075u, 1u, 0x57ull, 0x0ull);
    {   /* 0072d075 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d076u, 5u, 0xfffffc1805ull, 0x0ull);
    {   /* 0072d076 ADD EAX,0xfffffc18 */
        uint32_t a_ = c->r[0], b_ = 0xfffffc18u;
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
    s3_instruction(c, 0x0072d07bu, 6u, 0xa0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xa0u);  /* 0072d07b LEA EDI,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x0072d081u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0072d081 MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x0072d083u, 5u, 0xe56e8ull, 0x0ull);
    {   /* 0072d083 CALL 0x72dede */
        c->r[4] -= 4; wr32(c->r[4], 0x72d088u);
        CALL_FN(0072dede);
    }
    s3_verify_return(c, 0x0072d088u);
    s3_instruction(c, 0x0072d088u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0072d088 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0072d08au, 7u, 0xacc68c8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + c->r[0] * 8u + 0xacu));  /* 0072d08a MOV ECX,dword ptr [ESI + EAX*0x8 + 0xac] */
    s3_instruction(c, 0x0072d091u, 2u, 0x16aull, 0x0ull);
    {   /* 0072d091 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d093u, 5u, 0xffd93da7e8ull, 0x0ull);
    {   /* 0072d093 CALL 0x4c0e3f */
        c->r[4] -= 4; wr32(c->r[4], 0x72d098u);
        recomp_call(c, 0x4c0e3fu);
    }
    s3_verify_return(c, 0x0072d098u);
    s3_instruction(c, 0x0072d098u, 1u, 0x5full, 0x0ull);
    {   /* 0072d098 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0072d099u, 2u, 0x19ebull, 0x0ull);
    goto L_0072d0b4;  /* 0072d099 JMP 0x72d0b4 */
L_0072d09b: ;
    s3_instruction(c, 0x0072d09bu, 3u, 0x1f883ull, 0x0ull);
    {   /* 0072d09b CMP EAX,0x1 */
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
    s3_instruction(c, 0x0072d09eu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072d0a6; }  /* 0072d09e JNE 0x72d0a6 */
    s3_instruction(c, 0x0072d0a0u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0072d0a0 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0072d0a2u, 2u, 0x16aull, 0x0ull);
    {   /* 0072d0a2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d0a4u, 2u, 0x9ebull, 0x0ull);
    goto L_0072d0af;  /* 0072d0a4 JMP 0x72d0af */
L_0072d0a6: ;
    s3_instruction(c, 0x0072d0a6u, 3u, 0x2f883ull, 0x0ull);
    {   /* 0072d0a6 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072d0a9u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072d0b4; }  /* 0072d0a9 JNE 0x72d0b4 */
    s3_instruction(c, 0x0072d0abu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0072d0ab MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0072d0adu, 2u, 0x26aull, 0x0ull);
    {   /* 0072d0ad PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0072d0af: ;
    s3_instruction(c, 0x0072d0afu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0072d0af MOV ECX,ESI */
    s3_instruction(c, 0x0072d0b1u, 3u, 0x3450ffull, 0x0ull);
    {   /* 0072d0b1 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x72d0b4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072d0b4u);
L_0072d0b4: ;
    s3_instruction(c, 0x0072d0b4u, 1u, 0x5eull, 0x0ull);
    {   /* 0072d0b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072d0b5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0072d0b5 RET 0x4 */
}
void fn_0072d162(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072d162u, 5u, 0xab0db9b8ull, 0x0ull);
    c->r[0] = 0xab0db9u;  /* 0072d162 MOV EAX,0xab0db9 */
    s3_instruction(c, 0x0072d167u, 5u, 0x333a2ce8ull, 0x0ull);
    {   /* 0072d167 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d16cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0072d16cu);
    s3_instruction(c, 0x0072d16cu, 6u, 0x138ec81ull, 0x0ull);
    {   /* 0072d16c SUB ESP,0x138 */
        uint32_t a_ = c->r[4], b_ = 0x138u;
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
    s3_instruction(c, 0x0072d172u, 1u, 0x53ull, 0x0ull);
    {   /* 0072d172 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d173u, 1u, 0x56ull, 0x0ull);
    {   /* 0072d173 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d174u, 1u, 0x57ull, 0x0ull);
    {   /* 0072d174 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d175u, 3u, 0x875ffull, 0x0ull);
    {   /* 0072d175 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d178u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0072d178 MOV ESI,ECX */
    s3_instruction(c, 0x0072d17au, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 0072d17a MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x0072d17du, 5u, 0x2b3380e8ull, 0x0ull);
    {   /* 0072d17d CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d182u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x0072d182u);
    s3_instruction(c, 0x0072d182u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0072d182 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072d184u, 6u, 0xf88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf8u);  /* 0072d184 LEA ECX,dword ptr [ESI + 0xf8] */
    s3_instruction(c, 0x0072d18au, 1u, 0x53ull, 0x0ull);
    {   /* 0072d18a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d18bu, 5u, 0xffcfb582e8ull, 0x0ull);
    {   /* 0072d18b CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d190u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0072d190u);
    s3_instruction(c, 0x0072d190u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0072d190 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0072d195u, 1u, 0x57ull, 0x0ull);
    {   /* 0072d195 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d196u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0072d196 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0072d199u, 5u, 0xffcd5de7e8ull, 0x0ull);
    {   /* 0072d199 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d19eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0072d19eu);
    s3_instruction(c, 0x0072d19eu, 1u, 0x57ull, 0x0ull);
    {   /* 0072d19e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d19fu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0072d19f LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0072d1a2u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0072d1a2 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0072d1a5u, 5u, 0xffcd5ddbe8ull, 0x0ull);
    {   /* 0072d1a5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d1aau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0072d1aau);
    s3_instruction(c, 0x0072d1aau, 3u, 0x185e39ull, 0x0ull);
    {   /* 0072d1aa CMP dword ptr [ESI + 0x18],EBX */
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
    s3_instruction(c, 0x0072d1adu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0072d1ad MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0072d1b1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072d1bd; }  /* 0072d1b1 JNE 0x72d1bd */
    s3_instruction(c, 0x0072d1b3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0072d1b3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d1b8u, 5u, 0x332c27e8ull, 0x0ull);
    {   /* 0072d1b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d1bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072d1bdu);
L_0072d1bd: ;
    s3_instruction(c, 0x0072d1bdu, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 0072d1bd MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0072d1c0u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072d1c0 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072d1c2u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0072d1c2 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0072d1c5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072d1d1; }  /* 0072d1c5 JNE 0x72d1d1 */
    s3_instruction(c, 0x0072d1c7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0072d1c7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d1ccu, 5u, 0x332c13e8ull, 0x0ull);
    {   /* 0072d1cc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d1d1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072d1d1u);
L_0072d1d1: ;
    s3_instruction(c, 0x0072d1d1u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 0072d1d1 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0072d1d4u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072d1d4 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072d1d6u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0072d1d6 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0072d1d9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072d1e5; }  /* 0072d1d9 JNE 0x72d1e5 */
    s3_instruction(c, 0x0072d1dbu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0072d1db PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d1e0u, 5u, 0x332bffe8ull, 0x0ull);
    {   /* 0072d1e0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d1e5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072d1e5u);
L_0072d1e5: ;
    s3_instruction(c, 0x0072d1e5u, 6u, 0xbf14ec1d39ull, 0x0ull);
    {   /* 0072d1e5 CMP dword ptr [0xbf14ec],EBX */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x0072d1ebu, 3u, 0x187e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x18u));  /* 0072d1eb MOV EDI,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0072d1eeu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072d1fa; }  /* 0072d1ee JNE 0x72d1fa */
    s3_instruction(c, 0x0072d1f0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0072d1f0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d1f5u, 5u, 0x332beae8ull, 0x0ull);
    {   /* 0072d1f5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d1fau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072d1fau);
L_0072d1fa: ;
    s3_instruction(c, 0x0072d1fau, 5u, 0xbf14eca1ull, 0x0ull);
    c->r[0] = rd32(0xbf14ecu);  /* 0072d1fa MOV EAX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x0072d1ffu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0072d1ff MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0072d202u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 0072d202 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x0072d205u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0072d205 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0072d208u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d208 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d209u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0072d209 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0072d20cu, 1u, 0x50ull, 0x0ull);
    {   /* 0072d20c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d20du, 5u, 0xffd1616be8ull, 0x0ull);
    {   /* 0072d20d CALL 0x44337d */
        c->r[4] -= 4; wr32(c->r[4], 0x72d212u);
        recomp_call(c, 0x44337du);
    }
    s3_verify_return(c, 0x0072d212u);
    s3_instruction(c, 0x0072d212u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0072d212 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0072d215u, 1u, 0x40ull, 0x0ull);
    {   /* 0072d215 INC EAX */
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
    s3_instruction(c, 0x0072d216u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d216 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d217u, 5u, 0xffd13a0ee8ull, 0x0ull);
    {   /* 0072d217 CALL 0x440c2a */
        c->r[4] -= 4; wr32(c->r[4], 0x72d21cu);
        recomp_call(c, 0x440c2au);
    }
    s3_verify_return(c, 0x0072d21cu);
    s3_instruction(c, 0x0072d21cu, 1u, 0x50ull, 0x0ull);
    {   /* 0072d21c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d21du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0072d21d MOV ECX,EDI */
    s3_instruction(c, 0x0072d21fu, 5u, 0xffd139dce8ull, 0x0ull);
    {   /* 0072d21f CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d224u);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x0072d224u);
    s3_instruction(c, 0x0072d224u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 0072d224 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0072d227u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d227 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d228u, 1u, 0x53ull, 0x0ull);
    {   /* 0072d228 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d229u, 1u, 0x53ull, 0x0ull);
    {   /* 0072d229 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d22au, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0072d22a LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0072d22du, 1u, 0x50ull, 0x0ull);
    {   /* 0072d22d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d22eu, 5u, 0xffcf9a4be8ull, 0x0ull);
    {   /* 0072d22e CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x72d233u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x0072d233u);
    s3_instruction(c, 0x0072d233u, 2u, 0x30ffull, 0x0ull);
    {   /* 0072d233 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d235u, 6u, 0xf8be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xf8u);  /* 0072d235 LEA EDI,dword ptr [ESI + 0xf8] */
    s3_instruction(c, 0x0072d23bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0072d23b MOV ECX,EDI */
    s3_instruction(c, 0x0072d23du, 5u, 0xffcfb4d0e8ull, 0x0ull);
    {   /* 0072d23d CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d242u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0072d242u);
    s3_instruction(c, 0x0072d242u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0072d242 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0072d245u, 5u, 0xffce847be8ull, 0x0ull);
    {   /* 0072d245 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d24au);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0072d24au);
    s3_instruction(c, 0x0072d24au, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0072d24a LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0072d24du, 1u, 0x50ull, 0x0ull);
    {   /* 0072d24d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d24eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0072d24e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0072d251u, 5u, 0xffcd56c7e8ull, 0x0ull);
    {   /* 0072d251 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x72d256u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0072d256u);
    s3_instruction(c, 0x0072d256u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072d256 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072d258u, 1u, 0x59ull, 0x0ull);
    {   /* 0072d258 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072d259u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072d261; }  /* 0072d259 JGE 0x72d261 */
    s3_instruction(c, 0x0072d25bu, 1u, 0x50ull, 0x0ull);
    {   /* 0072d25b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d25cu, 5u, 0x332b83e8ull, 0x0ull);
    {   /* 0072d25c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d261u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072d261u);
L_0072d261: ;
    s3_instruction(c, 0x0072d261u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0072d261 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072d265u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0072d265 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0072d268u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d268 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d269u, 5u, 0xffcd56afe8ull, 0x0ull);
    {   /* 0072d269 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x72d26eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0072d26eu);
    s3_instruction(c, 0x0072d26eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0072d26e CMP EAX,EBX */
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
    s3_instruction(c, 0x0072d270u, 1u, 0x59ull, 0x0ull);
    {   /* 0072d270 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072d271u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072d279; }  /* 0072d271 JGE 0x72d279 */
    s3_instruction(c, 0x0072d273u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d273 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d274u, 5u, 0x332b6be8ull, 0x0ull);
    {   /* 0072d274 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d279u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072d279u);
L_0072d279: ;
    s3_instruction(c, 0x0072d279u, 3u, 0x18768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x18u));  /* 0072d279 MOV ESI,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0072d27cu, 2u, 0x16aull, 0x0ull);
    {   /* 0072d27c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d27eu, 1u, 0x56ull, 0x0ull);
    {   /* 0072d27e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d27fu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0072d27f LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0072d282u, 5u, 0xffce3d58e8ull, 0x0ull);
    {   /* 0072d282 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x72d287u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0072d287u);
    s3_instruction(c, 0x0072d287u, 2u, 0x1f39ull, 0x0ull);
    {   /* 0072d287 CMP dword ptr [EDI],EBX */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0072d289u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0072d289 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0072d290u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072d29c; }  /* 0072d290 JNE 0x72d29c */
    s3_instruction(c, 0x0072d292u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0072d292 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d297u, 5u, 0x332b48e8ull, 0x0ull);
    {   /* 0072d297 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d29cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072d29cu);
L_0072d29c: ;
    s3_instruction(c, 0x0072d29cu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0072d29c MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0072d29fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0072d29f SUB ESP,0x10 */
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
    s3_instruction(c, 0x0072d2a2u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0072d2a2 MOV EDI,ESP */
    s3_instruction(c, 0x0072d2a4u, 3u, 0x9c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff9cu);  /* 0072d2a4 LEA ESI,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0072d2a7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0072d2a7 MOVSD */
    s3_instruction(c, 0x0072d2a8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0072d2a8 MOVSD */
    s3_instruction(c, 0x0072d2a9u, 5u, 0xf805ull, 0x0ull);
    {   /* 0072d2a9 ADD EAX,0xf8 */
        uint32_t a_ = c->r[0], b_ = 0xf8u;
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
    s3_instruction(c, 0x0072d2aeu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0072d2ae MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0072d2b0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0072d2b0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0072d2b2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0072d2b2 MOVSD */
    s3_instruction(c, 0x0072d2b3u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d2b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d2b4u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0072d2b4 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0072d2b7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0072d2b7 MOVSD */
    s3_instruction(c, 0x0072d2b8u, 3u, 0x6451ffull, 0x0ull);
    {   /* 0072d2b8 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x72d2bbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072d2bbu);
    s3_instruction(c, 0x0072d2bbu, 2u, 0xc33bull, 0x0ull);
    {   /* 0072d2bb CMP EAX,EBX */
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
    s3_instruction(c, 0x0072d2bdu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072d2cd; }  /* 0072d2bd JGE 0x72d2cd */
    s3_instruction(c, 0x0072d2bfu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0072d2bf PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d2c4u, 3u, 0x875ffull, 0x0ull);
    {   /* 0072d2c4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d2c7u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d2c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d2c8u, 5u, 0x332b25e8ull, 0x0ull);
    {   /* 0072d2c8 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d2cdu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0072d2cdu);
L_0072d2cd: ;
    s3_instruction(c, 0x0072d2cdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0072d2cd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072d2d1u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0072d2d1 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0072d2d4u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d2d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d2d5u, 5u, 0xffcd5643e8ull, 0x0ull);
    {   /* 0072d2d5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x72d2dau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0072d2dau);
    s3_instruction(c, 0x0072d2dau, 2u, 0xc33bull, 0x0ull);
    {   /* 0072d2da CMP EAX,EBX */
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
    s3_instruction(c, 0x0072d2dcu, 1u, 0x59ull, 0x0ull);
    {   /* 0072d2dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072d2ddu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072d2e5; }  /* 0072d2dd JGE 0x72d2e5 */
    s3_instruction(c, 0x0072d2dfu, 1u, 0x50ull, 0x0ull);
    {   /* 0072d2df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d2e0u, 5u, 0x332affe8ull, 0x0ull);
    {   /* 0072d2e0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d2e5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072d2e5u);
L_0072d2e5: ;
    s3_instruction(c, 0x0072d2e5u, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 0072d2e5 MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0072d2e8u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 0072d2e8 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0072d2ebu, 2u, 0x16aull, 0x0ull);
    {   /* 0072d2eb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d2edu, 1u, 0x50ull, 0x0ull);
    {   /* 0072d2ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d2eeu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0072d2ee LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0072d2f1u, 5u, 0xffce3ce9e8ull, 0x0ull);
    {   /* 0072d2f1 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x72d2f6u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0072d2f6u);
    s3_instruction(c, 0x0072d2f6u, 6u, 0xf89e39ull, 0x0ull);
    {   /* 0072d2f6 CMP dword ptr [ESI + 0xf8],EBX */
        uint32_t ad_ = (c->r[6] + 0xf8u);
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
    s3_instruction(c, 0x0072d2fcu, 6u, 0xf8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xf8u);  /* 0072d2fc LEA EAX,dword ptr [ESI + 0xf8] */
    s3_instruction(c, 0x0072d302u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 0072d302 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0072d309u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072d315; }  /* 0072d309 JNE 0x72d315 */
    s3_instruction(c, 0x0072d30bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0072d30b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d310u, 5u, 0x332acfe8ull, 0x0ull);
    {   /* 0072d310 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d315u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072d315u);
L_0072d315: ;
    s3_instruction(c, 0x0072d315u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0072d315 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0072d318u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0072d318 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0072d31bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0072d31b MOV EDI,ESP */
    s3_instruction(c, 0x0072d31du, 3u, 0x9c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff9cu);  /* 0072d31d LEA ESI,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0072d320u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0072d320 MOVSD */
    s3_instruction(c, 0x0072d321u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0072d321 MOVSD */
    s3_instruction(c, 0x0072d322u, 5u, 0xf805ull, 0x0ull);
    {   /* 0072d322 ADD EAX,0xf8 */
        uint32_t a_ = c->r[0], b_ = 0xf8u;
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
    s3_instruction(c, 0x0072d327u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0072d327 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0072d329u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0072d329 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0072d32bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0072d32b MOVSD */
    s3_instruction(c, 0x0072d32cu, 1u, 0x50ull, 0x0ull);
    {   /* 0072d32c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d32du, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0072d32d MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0072d330u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0072d330 MOVSD */
    s3_instruction(c, 0x0072d331u, 6u, 0xfc91ffull, 0x0ull);
    {   /* 0072d331 CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x72d337u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072d337u);
    s3_instruction(c, 0x0072d337u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072d337 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072d339u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072d349; }  /* 0072d339 JGE 0x72d349 */
    s3_instruction(c, 0x0072d33bu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0072d33b PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d340u, 3u, 0x875ffull, 0x0ull);
    {   /* 0072d340 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d343u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d343 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d344u, 5u, 0x332aa9e8ull, 0x0ull);
    {   /* 0072d344 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d349u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0072d349u);
L_0072d349: ;
    s3_instruction(c, 0x0072d349u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0072d349 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072d34du, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0072d34d LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0072d350u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d350 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d351u, 5u, 0xffcd55c7e8ull, 0x0ull);
    {   /* 0072d351 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x72d356u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0072d356u);
    s3_instruction(c, 0x0072d356u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072d356 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072d358u, 1u, 0x59ull, 0x0ull);
    {   /* 0072d358 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072d359u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072d361; }  /* 0072d359 JGE 0x72d361 */
    s3_instruction(c, 0x0072d35bu, 1u, 0x50ull, 0x0ull);
    {   /* 0072d35b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d35cu, 5u, 0x332a83e8ull, 0x0ull);
    {   /* 0072d35c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d361u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072d361u);
L_0072d361: ;
    s3_instruction(c, 0x0072d361u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0072d361 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0072d364u, 6u, 0xf89839ull, 0x0ull);
    {   /* 0072d364 CMP dword ptr [EAX + 0xf8],EBX */
        uint32_t ad_ = (c->r[0] + 0xf8u);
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
    s3_instruction(c, 0x0072d36au, 6u, 0xf8b08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xf8u);  /* 0072d36a LEA ESI,dword ptr [EAX + 0xf8] */
    s3_instruction(c, 0x0072d370u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072d37c; }  /* 0072d370 JNE 0x72d37c */
    s3_instruction(c, 0x0072d372u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0072d372 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d377u, 5u, 0x332a68e8ull, 0x0ull);
    {   /* 0072d377 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d37cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072d37cu);
L_0072d37c: ;
    s3_instruction(c, 0x0072d37cu, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 0072d37c MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x0072d37eu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0072d37e MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0072d380u, 2u, 0xff6aull, 0x0ull);
    {   /* 0072d380 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d382u, 1u, 0x57ull, 0x0ull);
    {   /* 0072d382 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d383u, 6u, 0xe090ffull, 0x0ull);
    {   /* 0072d383 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x72d389u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072d389u);
    s3_instruction(c, 0x0072d389u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072d389 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072d38bu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072d399; }  /* 0072d38b JGE 0x72d399 */
    s3_instruction(c, 0x0072d38du, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0072d38d PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d392u, 1u, 0x57ull, 0x0ull);
    {   /* 0072d392 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d393u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d393 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d394u, 5u, 0x332a59e8ull, 0x0ull);
    {   /* 0072d394 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d399u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0072d399u);
L_0072d399: ;
    s3_instruction(c, 0x0072d399u, 2u, 0x36aull, 0x0ull);
    {   /* 0072d399 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d39bu, 1u, 0x53ull, 0x0ull);
    {   /* 0072d39b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d39cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0072d39c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0072d39fu, 5u, 0xffcd5c07e8ull, 0x0ull);
    {   /* 0072d39f CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x72d3a4u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0072d3a4u);
    s3_instruction(c, 0x0072d3a4u, 2u, 0x1e39ull, 0x0ull);
    {   /* 0072d3a4 CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x0072d3a6u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 0072d3a6 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0072d3adu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072d3b9; }  /* 0072d3ad JNE 0x72d3b9 */
    s3_instruction(c, 0x0072d3afu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0072d3af PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d3b4u, 5u, 0x332a2be8ull, 0x0ull);
    {   /* 0072d3b4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d3b9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072d3b9u);
L_0072d3b9: ;
    s3_instruction(c, 0x0072d3b9u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 0072d3b9 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x0072d3bbu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0072d3bb LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0072d3beu, 1u, 0x50ull, 0x0ull);
    {   /* 0072d3be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d3bfu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0072d3bf LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0072d3c2u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d3c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d3c3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0072d3c3 MOV ECX,ESI */
    s3_instruction(c, 0x0072d3c5u, 5u, 0xffcf8964e8ull, 0x0ull);
    {   /* 0072d3c5 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x72d3cau);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x0072d3cau);
    s3_instruction(c, 0x0072d3cau, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0072d3ca LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0072d3cdu, 1u, 0x50ull, 0x0ull);
    {   /* 0072d3cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d3ceu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0072d3ce MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0072d3d2u, 5u, 0xffcd5546e8ull, 0x0ull);
    {   /* 0072d3d2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x72d3d7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0072d3d7u);
    s3_instruction(c, 0x0072d3d7u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072d3d7 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072d3d9u, 1u, 0x59ull, 0x0ull);
    {   /* 0072d3d9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072d3dau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072d3e2; }  /* 0072d3da JGE 0x72d3e2 */
    s3_instruction(c, 0x0072d3dcu, 1u, 0x50ull, 0x0ull);
    {   /* 0072d3dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d3ddu, 5u, 0x332a02e8ull, 0x0ull);
    {   /* 0072d3dd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d3e2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072d3e2u);
L_0072d3e2: ;
    s3_instruction(c, 0x0072d3e2u, 2u, 0x36aull, 0x0ull);
    {   /* 0072d3e2 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d3e4u, 1u, 0x53ull, 0x0ull);
    {   /* 0072d3e4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d3e5u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0072d3e5 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0072d3e8u, 5u, 0xffcd5bbee8ull, 0x0ull);
    {   /* 0072d3e8 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x72d3edu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0072d3edu);
    s3_instruction(c, 0x0072d3edu, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 0072d3ed MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0072d3f0u, 3u, 0x185e39ull, 0x0ull);
    {   /* 0072d3f0 CMP dword ptr [ESI + 0x18],EBX */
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
    s3_instruction(c, 0x0072d3f3u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0072d3f3 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0072d3f7u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072d403; }  /* 0072d3f7 JNE 0x72d403 */
    s3_instruction(c, 0x0072d3f9u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0072d3f9 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d3feu, 5u, 0x3329e1e8ull, 0x0ull);
    {   /* 0072d3fe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d403u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072d403u);
L_0072d403: ;
    s3_instruction(c, 0x0072d403u, 3u, 0x184e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 0072d403 MOV ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0072d406u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0072d406 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0072d409u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d409 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d40au, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0072d40a LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0072d40du, 1u, 0x50ull, 0x0ull);
    {   /* 0072d40d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d40eu, 5u, 0xffcf891be8ull, 0x0ull);
    {   /* 0072d40e CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x72d413u);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x0072d413u);
    s3_instruction(c, 0x0072d413u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0072d413 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0072d416u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d416 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d417u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0072d417 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0072d41bu, 5u, 0xffcd54fde8ull, 0x0ull);
    {   /* 0072d41b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x72d420u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0072d420u);
    s3_instruction(c, 0x0072d420u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072d420 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072d422u, 1u, 0x59ull, 0x0ull);
    {   /* 0072d422 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072d423u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072d42b; }  /* 0072d423 JGE 0x72d42b */
    s3_instruction(c, 0x0072d425u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d425 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d426u, 5u, 0x3329b9e8ull, 0x0ull);
    {   /* 0072d426 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d42bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072d42bu);
L_0072d42b: ;
    s3_instruction(c, 0x0072d42bu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0072d42b MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0072d430u, 1u, 0x56ull, 0x0ull);
    {   /* 0072d430 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d431u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 0072d431 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0072d437u, 5u, 0xffcd5b49e8ull, 0x0ull);
    {   /* 0072d437 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d43cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0072d43cu);
    s3_instruction(c, 0x0072d43cu, 1u, 0x56ull, 0x0ull);
    {   /* 0072d43c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d43du, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 0072d43d LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x0072d443u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0072d443 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0072d447u, 5u, 0xffcd5b39e8ull, 0x0ull);
    {   /* 0072d447 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d44cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0072d44cu);
    s3_instruction(c, 0x0072d44cu, 1u, 0x53ull, 0x0ull);
    {   /* 0072d44c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d44du, 1u, 0x53ull, 0x0ull);
    {   /* 0072d44d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d44eu, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 0072d44e LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0072d454u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d454 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d455u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 0072d455 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x0072d45bu, 1u, 0x50ull, 0x0ull);
    {   /* 0072d45b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d45cu, 1u, 0x51ull, 0x0ull);
    {   /* 0072d45c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d45du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0072d45d MOV EAX,ESP */
    s3_instruction(c, 0x0072d45fu, 3u, 0xac6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[4]));  /* 0072d45f MOV dword ptr [EBP + -0x54],ESP */
    s3_instruction(c, 0x0072d462u, 5u, 0x97568ull, 0x0ull);
    {   /* 0072d462 PUSH 0x975 */
        uint32_t v_ = 0x975u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d467u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d467 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d468u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0072d468 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0072d46cu, 5u, 0x71394e8ull, 0x0ull);
    {   /* 0072d46c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d471u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0072d471u);
    s3_instruction(c, 0x0072d471u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072d471 MOV ECX,EAX */
    s3_instruction(c, 0x0072d473u, 5u, 0xffcd8e1ae8ull, 0x0ull);
    {   /* 0072d473 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d478u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0072d478u);
    s3_instruction(c, 0x0072d478u, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 0072d478 LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x0072d47eu, 1u, 0x50ull, 0x0ull);
    {   /* 0072d47e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d47fu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0072d47f MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0072d483u, 5u, 0xffcd8feae8ull, 0x0ull);
    {   /* 0072d483 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d488u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0072d488u);
    s3_instruction(c, 0x0072d488u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072d488 MOV ECX,EAX */
    s3_instruction(c, 0x0072d48au, 5u, 0xffcd51f1e8ull, 0x0ull);
    {   /* 0072d48a CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d48fu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0072d48fu);
    s3_instruction(c, 0x0072d48fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072d48f MOV ECX,EAX */
    s3_instruction(c, 0x0072d491u, 5u, 0xffcd65fde8ull, 0x0ull);
    {   /* 0072d491 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d496u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0072d496u);
    s3_instruction(c, 0x0072d496u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072d496 MOV ECX,EAX */
    s3_instruction(c, 0x0072d498u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0072d498 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0072d49cu, 5u, 0xffcd5e11e8ull, 0x0ull);
    {   /* 0072d49c CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d4a1u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0072d4a1u);
    s3_instruction(c, 0x0072d4a1u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072d4a1 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072d4a3u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0072d4a3 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0072d4a6u, 3u, 0xb05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[3]));  /* 0072d4a6 MOV dword ptr [EBP + -0x50],EBX */
    s3_instruction(c, 0x0072d4a9u, 5u, 0x80004002bfull, 0x0ull);
    c->r[7] = 0x80004002u;  /* 0072d4a9 MOV EDI,0x80004002 */
    s3_instruction(c, 0x0072d4aeu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072d4ca; }  /* 0072d4ae JE 0x72d4ca */
    s3_instruction(c, 0x0072d4b0u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0072d4b0 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0072d4b3u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d4b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d4b4u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0072d4b4 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0072d4b7u, 5u, 0xffcd7df1e8ull, 0x0ull);
    {   /* 0072d4b7 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x72d4bcu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0072d4bcu);
    s3_instruction(c, 0x0072d4bcu, 2u, 0xc33bull, 0x0ull);
    {   /* 0072d4bc CMP EAX,EBX */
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
    s3_instruction(c, 0x0072d4beu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072d4ca; }  /* 0072d4be JGE 0x72d4ca */
    s3_instruction(c, 0x0072d4c0u, 2u, 0xc73bull, 0x0ull);
    {   /* 0072d4c0 CMP EAX,EDI */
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
    s3_instruction(c, 0x0072d4c2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072d4ca; }  /* 0072d4c2 JE 0x72d4ca */
    s3_instruction(c, 0x0072d4c4u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d4c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d4c5u, 5u, 0x33291ae8ull, 0x0ull);
    {   /* 0072d4c5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d4cau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072d4cau);
L_0072d4ca: ;
    s3_instruction(c, 0x0072d4cau, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 0072d4ca LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x0072d4d0u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d4d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d4d1u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0072d4d1 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0072d4d5u, 5u, 0xffcd5443e8ull, 0x0ull);
    {   /* 0072d4d5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x72d4dau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0072d4dau);
    s3_instruction(c, 0x0072d4dau, 2u, 0xc33bull, 0x0ull);
    {   /* 0072d4da CMP EAX,EBX */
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
    s3_instruction(c, 0x0072d4dcu, 1u, 0x59ull, 0x0ull);
    {   /* 0072d4dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072d4ddu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072d4e5; }  /* 0072d4dd JGE 0x72d4e5 */
    s3_instruction(c, 0x0072d4dfu, 1u, 0x50ull, 0x0ull);
    {   /* 0072d4df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d4e0u, 5u, 0x3328ffe8ull, 0x0ull);
    {   /* 0072d4e0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d4e5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072d4e5u);
L_0072d4e5: ;
    s3_instruction(c, 0x0072d4e5u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 0072d4e5 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x0072d4ebu, 1u, 0x50ull, 0x0ull);
    {   /* 0072d4eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d4ecu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0072d4ec MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0072d4f0u, 5u, 0xffcd5428e8ull, 0x0ull);
    {   /* 0072d4f0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x72d4f5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0072d4f5u);
    s3_instruction(c, 0x0072d4f5u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072d4f5 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072d4f7u, 1u, 0x59ull, 0x0ull);
    {   /* 0072d4f7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072d4f8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072d500; }  /* 0072d4f8 JGE 0x72d500 */
    s3_instruction(c, 0x0072d4fau, 1u, 0x50ull, 0x0ull);
    {   /* 0072d4fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d4fbu, 5u, 0x3328e4e8ull, 0x0ull);
    {   /* 0072d4fb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d500u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072d500u);
L_0072d500: ;
    s3_instruction(c, 0x0072d500u, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 0072d500 LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0072d506u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d506 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d507u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0072d507 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0072d50bu, 5u, 0xffcd540de8ull, 0x0ull);
    {   /* 0072d50b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x72d510u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0072d510u);
    s3_instruction(c, 0x0072d510u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072d510 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072d512u, 1u, 0x59ull, 0x0ull);
    {   /* 0072d512 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072d513u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072d51b; }  /* 0072d513 JGE 0x72d51b */
    s3_instruction(c, 0x0072d515u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d515 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d516u, 5u, 0x3328c9e8ull, 0x0ull);
    {   /* 0072d516 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d51bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072d51bu);
L_0072d51b: ;
    s3_instruction(c, 0x0072d51bu, 1u, 0x56ull, 0x0ull);
    {   /* 0072d51b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d51cu, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 0072d51c LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x0072d522u, 5u, 0xffcd5a5ee8ull, 0x0ull);
    {   /* 0072d522 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d527u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0072d527u);
    s3_instruction(c, 0x0072d527u, 1u, 0x56ull, 0x0ull);
    {   /* 0072d527 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d528u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0072d528 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0072d52bu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0072d52b MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0072d52fu, 5u, 0xffcd5a51e8ull, 0x0ull);
    {   /* 0072d52f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d534u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0072d534u);
    s3_instruction(c, 0x0072d534u, 1u, 0x53ull, 0x0ull);
    {   /* 0072d534 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d535u, 1u, 0x53ull, 0x0ull);
    {   /* 0072d535 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d536u, 6u, 0xffffff1c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff1cu);  /* 0072d536 LEA EAX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x0072d53cu, 1u, 0x50ull, 0x0ull);
    {   /* 0072d53c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d53du, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0072d53d LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0072d540u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d540 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d541u, 1u, 0x51ull, 0x0ull);
    {   /* 0072d541 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d542u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0072d542 MOV EAX,ESP */
    s3_instruction(c, 0x0072d544u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0072d544 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0072d547u, 5u, 0x96668ull, 0x0ull);
    {   /* 0072d547 PUSH 0x966 */
        uint32_t v_ = 0x966u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d54cu, 1u, 0x50ull, 0x0ull);
    {   /* 0072d54c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d54du, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0072d54d MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0072d551u, 5u, 0x712afe8ull, 0x0ull);
    {   /* 0072d551 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d556u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0072d556u);
    s3_instruction(c, 0x0072d556u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072d556 MOV ECX,EAX */
    s3_instruction(c, 0x0072d558u, 5u, 0xffcd8d35e8ull, 0x0ull);
    {   /* 0072d558 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d55du);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0072d55du);
    s3_instruction(c, 0x0072d55du, 6u, 0xfffffeec858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeecu);  /* 0072d55d LEA EAX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x0072d563u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d563 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d564u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0072d564 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0072d568u, 5u, 0xffcd8f05e8ull, 0x0ull);
    {   /* 0072d568 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d56du);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0072d56du);
    s3_instruction(c, 0x0072d56du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072d56d MOV ECX,EAX */
    s3_instruction(c, 0x0072d56fu, 5u, 0xffcd510ce8ull, 0x0ull);
    {   /* 0072d56f CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d574u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0072d574u);
    s3_instruction(c, 0x0072d574u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072d574 MOV ECX,EAX */
    s3_instruction(c, 0x0072d576u, 5u, 0xffcd6518e8ull, 0x0ull);
    {   /* 0072d576 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d57bu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0072d57bu);
    s3_instruction(c, 0x0072d57bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072d57b MOV ECX,EAX */
    s3_instruction(c, 0x0072d57du, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0072d57d MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0072d581u, 5u, 0xffcd5d2ce8ull, 0x0ull);
    {   /* 0072d581 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d586u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0072d586u);
    s3_instruction(c, 0x0072d586u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072d586 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072d588u, 6u, 0xffffff7c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff7cu), (uint32_t)(c->r[0]));  /* 0072d588 MOV dword ptr [EBP + -0x84],EAX */
    s3_instruction(c, 0x0072d58eu, 3u, 0xb45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[3]));  /* 0072d58e MOV dword ptr [EBP + -0x4c],EBX */
    s3_instruction(c, 0x0072d591u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072d5b0; }  /* 0072d591 JE 0x72d5b0 */
    s3_instruction(c, 0x0072d593u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0072d593 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0072d599u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d599 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d59au, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0072d59a LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0072d59du, 5u, 0xffcd7d0be8ull, 0x0ull);
    {   /* 0072d59d CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x72d5a2u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0072d5a2u);
    s3_instruction(c, 0x0072d5a2u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072d5a2 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072d5a4u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072d5b0; }  /* 0072d5a4 JGE 0x72d5b0 */
    s3_instruction(c, 0x0072d5a6u, 2u, 0xc73bull, 0x0ull);
    {   /* 0072d5a6 CMP EAX,EDI */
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
    s3_instruction(c, 0x0072d5a8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072d5b0; }  /* 0072d5a8 JE 0x72d5b0 */
    s3_instruction(c, 0x0072d5aau, 1u, 0x50ull, 0x0ull);
    {   /* 0072d5aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d5abu, 5u, 0x332834e8ull, 0x0ull);
    {   /* 0072d5ab CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d5b0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072d5b0u);
L_0072d5b0: ;
    s3_instruction(c, 0x0072d5b0u, 6u, 0xfffffeec858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeecu);  /* 0072d5b0 LEA EAX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x0072d5b6u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d5b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d5b7u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0072d5b7 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0072d5bbu, 5u, 0xffcd535de8ull, 0x0ull);
    {   /* 0072d5bb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x72d5c0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0072d5c0u);
    s3_instruction(c, 0x0072d5c0u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072d5c0 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072d5c2u, 1u, 0x59ull, 0x0ull);
    {   /* 0072d5c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072d5c3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072d5cb; }  /* 0072d5c3 JGE 0x72d5cb */
    s3_instruction(c, 0x0072d5c5u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d5c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d5c6u, 5u, 0x332819e8ull, 0x0ull);
    {   /* 0072d5c6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d5cbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072d5cbu);
L_0072d5cb: ;
    s3_instruction(c, 0x0072d5cbu, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0072d5cb LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0072d5ceu, 1u, 0x50ull, 0x0ull);
    {   /* 0072d5ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d5cfu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0072d5cf MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0072d5d3u, 5u, 0xffcd5345e8ull, 0x0ull);
    {   /* 0072d5d3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x72d5d8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0072d5d8u);
    s3_instruction(c, 0x0072d5d8u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072d5d8 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072d5dau, 1u, 0x59ull, 0x0ull);
    {   /* 0072d5da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072d5dbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072d5e3; }  /* 0072d5db JGE 0x72d5e3 */
    s3_instruction(c, 0x0072d5ddu, 1u, 0x50ull, 0x0ull);
    {   /* 0072d5dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d5deu, 5u, 0x332801e8ull, 0x0ull);
    {   /* 0072d5de CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d5e3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072d5e3u);
L_0072d5e3: ;
    s3_instruction(c, 0x0072d5e3u, 6u, 0xffffff1c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff1cu);  /* 0072d5e3 LEA EAX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x0072d5e9u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d5e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d5eau, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0072d5ea MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0072d5eeu, 5u, 0xffcd532ae8ull, 0x0ull);
    {   /* 0072d5ee CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x72d5f3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0072d5f3u);
    s3_instruction(c, 0x0072d5f3u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072d5f3 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072d5f5u, 1u, 0x59ull, 0x0ull);
    {   /* 0072d5f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072d5f6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072d5fe; }  /* 0072d5f6 JGE 0x72d5fe */
    s3_instruction(c, 0x0072d5f8u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d5f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d5f9u, 5u, 0x3327e6e8ull, 0x0ull);
    {   /* 0072d5f9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d5feu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072d5feu);
L_0072d5fe: ;
    s3_instruction(c, 0x0072d5feu, 5u, 0xbed5a0a1ull, 0x0ull);
    c->r[0] = rd32(0xbed5a0u);  /* 0072d5fe MOV EAX,dword ptr [0xbed5a0] */
    s3_instruction(c, 0x0072d603u, 3u, 0x884589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(c->r[0]));  /* 0072d603 MOV dword ptr [EBP + -0x78],EAX */
    s3_instruction(c, 0x0072d606u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0072d606 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0072d609u, 3u, 0x7cc083ull, 0x0ull);
    {   /* 0072d609 ADD EAX,0x7c */
        uint32_t a_ = c->r[0], b_ = 0x7cu;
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
    s3_instruction(c, 0x0072d60cu, 3u, 0xc05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[3]));  /* 0072d60c MOV dword ptr [EBP + -0x40],EBX */
    s3_instruction(c, 0x0072d60fu, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 0072d60f MOV dword ptr [EBP + -0x44],EAX */
L_0072d612: ;
    s3_instruction(c, 0x0072d612u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 0072d612 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0072d615u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0072d615 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0072d618u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d618 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d619u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0072d619 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0072d61cu, 1u, 0x50ull, 0x0ull);
    {   /* 0072d61c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d61du, 3u, 0xc075ffull, 0x0ull);
    {   /* 0072d61d PUSH dword ptr [EBP + -0x40] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d620u, 5u, 0x8f4e8ull, 0x0ull);
    {   /* 0072d620 CALL 0x72df19 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d625u);
        CALL_FN(0072df19);
    }
    s3_verify_return(c, 0x0072d625u);
    s3_instruction(c, 0x0072d625u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 0072d625 MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x0072d628u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0072d628 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0072d62eu, 5u, 0x158b68ull, 0x0ull);
    {   /* 0072d62e PUSH 0x158b */
        uint32_t v_ = 0x158bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d633u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d633 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d634u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0072d634 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0072d638u, 5u, 0x711c8e8ull, 0x0ull);
    {   /* 0072d638 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d63du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0072d63du);
    s3_instruction(c, 0x0072d63du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072d63d MOV ECX,EAX */
    s3_instruction(c, 0x0072d63fu, 5u, 0xffcd8e11e8ull, 0x0ull);
    {   /* 0072d63f CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d644u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0072d644u);
    s3_instruction(c, 0x0072d644u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 0072d644 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0072d647u, 2u, 0x31ffull, 0x0ull);
    {   /* 0072d647 PUSH dword ptr [ECX] */
        uint32_t v_ = rd32(c->r[1]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d649u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0072d649 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0072d64bu, 1u, 0x50ull, 0x0ull);
    {   /* 0072d64b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d64cu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0072d64c LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0072d64fu, 1u, 0x50ull, 0x0ull);
    {   /* 0072d64f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d650u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0072d650 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0072d654u, 5u, 0xffd184f2e8ull, 0x0ull);
    {   /* 0072d654 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x72d659u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0072d659u);
    s3_instruction(c, 0x0072d659u, 6u, 0xffffff74858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff74u));  /* 0072d659 MOV EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0072d65fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0072d65f ADD ESP,0xc */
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
    s3_instruction(c, 0x0072d662u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072d662 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072d664u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0072d664 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0072d668u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072d674; }  /* 0072d668 JE 0x72d674 */
    s3_instruction(c, 0x0072d66au, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0072d66a ADD EAX,-0xc */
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
    s3_instruction(c, 0x0072d66du, 1u, 0x50ull, 0x0ull);
    {   /* 0072d66d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d66eu, 5u, 0xffcfb6a0e8ull, 0x0ull);
    {   /* 0072d66e CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d673u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0072d673u);
    s3_instruction(c, 0x0072d673u, 1u, 0x59ull, 0x0ull);
    {   /* 0072d673 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0072d674: ;
    s3_instruction(c, 0x0072d674u, 2u, 0x36aull, 0x0ull);
    {   /* 0072d674 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d676u, 5u, 0xff68ull, 0x0ull);
    {   /* 0072d676 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d67bu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 0072d67b LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0072d681u, 5u, 0xffcd5925e8ull, 0x0ull);
    {   /* 0072d681 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x72d686u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0072d686u);
    s3_instruction(c, 0x0072d686u, 1u, 0x53ull, 0x0ull);
    {   /* 0072d686 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d687u, 1u, 0x53ull, 0x0ull);
    {   /* 0072d687 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d688u, 2u, 0xff6aull, 0x0ull);
    {   /* 0072d688 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d68au, 3u, 0xd875ffull, 0x0ull);
    {   /* 0072d68a PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d68du, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0072d68d MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0072d691u, 1u, 0x53ull, 0x0ull);
    {   /* 0072d691 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d692u, 1u, 0x53ull, 0x0ull);
    {   /* 0072d692 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d693u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 0072d693 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x72d699u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072d699u);
    s3_instruction(c, 0x0072d699u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 0072d699 SHL EAX,0x1 */
    s3_instruction(c, 0x0072d69bu, 3u, 0x3c083ull, 0x0ull);
    {   /* 0072d69b ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x0072d69eu, 3u, 0xfce083ull, 0x0ull);
    {   /* 0072d69e AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072d6a1u, 5u, 0x333aeae8ull, 0x0ull);
    {   /* 0072d6a1 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d6a6u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0072d6a6u);
    s3_instruction(c, 0x0072d6a6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0072d6a6 MOV EAX,ESP */
    s3_instruction(c, 0x0072d6a8u, 1u, 0x53ull, 0x0ull);
    {   /* 0072d6a8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d6a9u, 1u, 0x53ull, 0x0ull);
    {   /* 0072d6a9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d6aau, 2u, 0xff6aull, 0x0ull);
    {   /* 0072d6aa PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d6acu, 1u, 0x50ull, 0x0ull);
    {   /* 0072d6ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d6adu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0072d6ad LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0072d6b0u, 5u, 0xffcfab71e8ull, 0x0ull);
    {   /* 0072d6b0 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d6b5u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0072d6b5u);
    s3_instruction(c, 0x0072d6b5u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d6b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d6b6u, 5u, 0xffd3d4f7e8ull, 0x0ull);
    {   /* 0072d6b6 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d6bbu);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x0072d6bbu);
    s3_instruction(c, 0x0072d6bbu, 1u, 0x59ull, 0x0ull);
    {   /* 0072d6bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072d6bcu, 1u, 0x59ull, 0x0ull);
    {   /* 0072d6bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072d6bdu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0072d6bd MOV ECX,ESP */
    s3_instruction(c, 0x0072d6bfu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 0072d6bf MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x0072d6c2u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d6c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d6c3u, 5u, 0xffcd5cbae8ull, 0x0ull);
    {   /* 0072d6c3 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d6c8u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0072d6c8u);
    s3_instruction(c, 0x0072d6c8u, 6u, 0xfffffecc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeccu);  /* 0072d6c8 LEA EAX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x0072d6ceu, 1u, 0x50ull, 0x0ull);
    {   /* 0072d6ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d6cfu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0072d6cf LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0072d6d2u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0072d6d2 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0072d6d6u, 5u, 0xffcd4f60e8ull, 0x0ull);
    {   /* 0072d6d6 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x72d6dbu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0072d6dbu);
    s3_instruction(c, 0x0072d6dbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072d6db MOV ECX,EAX */
    s3_instruction(c, 0x0072d6ddu, 5u, 0xffcd6253e8ull, 0x0ull);
    {   /* 0072d6dd CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d6e2u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0072d6e2u);
    s3_instruction(c, 0x0072d6e2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072d6e2 MOV ECX,EAX */
    s3_instruction(c, 0x0072d6e4u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0072d6e4 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0072d6e8u, 5u, 0xffcd5bc5e8ull, 0x0ull);
    {   /* 0072d6e8 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d6edu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0072d6edu);
    s3_instruction(c, 0x0072d6edu, 2u, 0xc33bull, 0x0ull);
    {   /* 0072d6ed CMP EAX,EBX */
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
    s3_instruction(c, 0x0072d6efu, 6u, 0xffffff788589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff78u), (uint32_t)(c->r[0]));  /* 0072d6ef MOV dword ptr [EBP + -0x88],EAX */
    s3_instruction(c, 0x0072d6f5u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 0072d6f5 MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x0072d6f8u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072d71a; }  /* 0072d6f8 JE 0x72d71a */
    s3_instruction(c, 0x0072d6fau, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 0072d6fa LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0072d700u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d700 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d701u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0072d701 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0072d704u, 5u, 0xffcf0e1ee8ull, 0x0ull);
    {   /* 0072d704 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d709u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0072d709u);
    s3_instruction(c, 0x0072d709u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072d709 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072d70bu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072d71a; }  /* 0072d70b JGE 0x72d71a */
    s3_instruction(c, 0x0072d70du, 5u, 0x800040023dull, 0x0ull);
    {   /* 0072d70d CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072d712u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072d71a; }  /* 0072d712 JE 0x72d71a */
    s3_instruction(c, 0x0072d714u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d714 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d715u, 5u, 0x3326cae8ull, 0x0ull);
    {   /* 0072d715 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d71au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072d71au);
L_0072d71a: ;
    s3_instruction(c, 0x0072d71au, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0072d71a MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0072d71du, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0072d71d MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0072d720u, 3u, 0xb8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 0072d720 MOV EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0072d723u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072d723 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072d725u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 0072d725 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x0072d729u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072d738; }  /* 0072d729 JNE 0x72d738 */
    s3_instruction(c, 0x0072d72bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0072d72b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d730u, 5u, 0x3326afe8ull, 0x0ull);
    {   /* 0072d730 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d735u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072d735u);
    s3_instruction(c, 0x0072d735u, 3u, 0xb8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 0072d735 MOV EAX,dword ptr [EBP + -0x48] */
L_0072d738: ;
    s3_instruction(c, 0x0072d738u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 0072d738 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0072d73bu, 3u, 0xcc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffccu));  /* 0072d73b MOV EDX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0072d73eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0072d73e SUB ESP,0x10 */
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
    s3_instruction(c, 0x0072d741u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0072d741 MOV EDI,ESP */
    s3_instruction(c, 0x0072d743u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0072d743 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d746u, 6u, 0xffffff5cb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff5cu);  /* 0072d746 LEA ESI,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0072d74cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0072d74c MOVSD */
    s3_instruction(c, 0x0072d74du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0072d74d MOVSD */
    s3_instruction(c, 0x0072d74eu, 3u, 0x2c183ull, 0x0ull);
    {   /* 0072d74e ADD ECX,0x2 */
        uint32_t a_ = c->r[1], b_ = 0x2u;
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
    s3_instruction(c, 0x0072d751u, 3u, 0x2c283ull, 0x0ull);
    {   /* 0072d751 ADD EDX,0x2 */
        uint32_t a_ = c->r[2], b_ = 0x2u;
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
    s3_instruction(c, 0x0072d754u, 1u, 0x51ull, 0x0ull);
    {   /* 0072d754 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d755u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 0072d755 MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x0072d758u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0072d758 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d75bu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0072d75b MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0072d75du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0072d75d MOVSD */
    s3_instruction(c, 0x0072d75eu, 1u, 0x50ull, 0x0ull);
    {   /* 0072d75e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d75fu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0072d75f MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0072d762u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0072d762 MOVSD */
    s3_instruction(c, 0x0072d763u, 6u, 0x8092ffull, 0x0ull);
    {   /* 0072d763 CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x72d769u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072d769u);
    s3_instruction(c, 0x0072d769u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072d769 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072d76bu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072d77b; }  /* 0072d76b JGE 0x72d77b */
    s3_instruction(c, 0x0072d76du, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0072d76d PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d772u, 3u, 0xe075ffull, 0x0ull);
    {   /* 0072d772 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d775u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d775 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d776u, 5u, 0x332677e8ull, 0x0ull);
    {   /* 0072d776 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d77bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0072d77bu);
L_0072d77b: ;
    s3_instruction(c, 0x0072d77bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0072d77b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0072d77eu, 5u, 0xffce7f28e8ull, 0x0ull);
    {   /* 0072d77e CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x72d783u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0072d783u);
    s3_instruction(c, 0x0072d783u, 6u, 0xfffffecc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeccu);  /* 0072d783 LEA EAX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x0072d789u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d789 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d78au, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0072d78a MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0072d78eu, 5u, 0xffcd518ae8ull, 0x0ull);
    {   /* 0072d78e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x72d793u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0072d793u);
    s3_instruction(c, 0x0072d793u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072d793 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072d795u, 1u, 0x59ull, 0x0ull);
    {   /* 0072d795 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072d796u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072d79e; }  /* 0072d796 JGE 0x72d79e */
    s3_instruction(c, 0x0072d798u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d798 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d799u, 5u, 0x332646e8ull, 0x0ull);
    {   /* 0072d799 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d79eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072d79eu);
L_0072d79e: ;
    s3_instruction(c, 0x0072d79eu, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 0072d79e LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0072d7a4u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d7a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d7a5u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0072d7a5 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0072d7a9u, 5u, 0xffcd516fe8ull, 0x0ull);
    {   /* 0072d7a9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x72d7aeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0072d7aeu);
    s3_instruction(c, 0x0072d7aeu, 2u, 0xc33bull, 0x0ull);
    {   /* 0072d7ae CMP EAX,EBX */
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
    s3_instruction(c, 0x0072d7b0u, 1u, 0x59ull, 0x0ull);
    {   /* 0072d7b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072d7b1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072d7b9; }  /* 0072d7b1 JGE 0x72d7b9 */
    s3_instruction(c, 0x0072d7b3u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d7b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d7b4u, 5u, 0x33262be8ull, 0x0ull);
    {   /* 0072d7b4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d7b9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072d7b9u);
L_0072d7b9: ;
    s3_instruction(c, 0x0072d7b9u, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 0072d7b9 MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0072d7bcu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0072d7bc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0072d7beu, 3u, 0x36f883ull, 0x0ull);
    {   /* 0072d7be CMP EAX,0x36 */
        uint32_t a_ = c->r[0], b_ = 0x36u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072d7c1u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072d7c6; }  /* 0072d7c1 JNE 0x72d7c6 */
    s3_instruction(c, 0x0072d7c3u, 2u, 0x2a6aull, 0x0ull);
    {   /* 0072d7c3 PUSH 0x2a */
        uint32_t v_ = 0x2au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d7c5u, 1u, 0x58ull, 0x0ull);
    {   /* 0072d7c5 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0072d7c6: ;
    s3_instruction(c, 0x0072d7c6u, 3u, 0x884d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff88u));  /* 0072d7c6 MOV ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0072d7c9u, 3u, 0x810c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[0] * 4u);  /* 0072d7c9 LEA ECX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x0072d7ccu, 4u, 0x4085c38ull, 0x0ull);
    {   /* 0072d7cc CMP byte ptr [EAX + ECX*0x1 + 0x4],BL */
        uint32_t ad_ = (c->r[0] + c->r[1] + 0x4u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072d7d0u, 4u, 0x408748dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[1] + 0x4u);  /* 0072d7d0 LEA ESI,dword ptr [EAX + ECX*0x1 + 0x4] */
    s3_instruction(c, 0x0072d7d4u, 6u, 0x56a840full, 0x0ull);
    if (c->eflags_zf) { goto L_0072dd44; }  /* 0072d7d4 JE 0x72dd44 */
    s3_instruction(c, 0x0072d7dau, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 0072d7da MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x0072d7ddu, 2u, 0x68aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 0072d7dd MOV AL,byte ptr [ESI] */
    s3_instruction(c, 0x0072d7dfu, 2u, 0x23cull, 0x0ull);
    {   /* 0072d7df CMP AL,0x2 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072d7e1u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0072d7e1 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0072d7e5u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072d7ef; }  /* 0072d7e5 JE 0x72d7ef */
    s3_instruction(c, 0x0072d7e7u, 2u, 0x33cull, 0x0ull);
    {   /* 0072d7e7 CMP AL,0x3 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072d7e9u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072d7ef; }  /* 0072d7e9 JE 0x72d7ef */
    s3_instruction(c, 0x0072d7ebu, 2u, 0x73cull, 0x0ull);
    {   /* 0072d7eb CMP AL,0x7 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072d7edu, 2u, 0x6275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072d851; }  /* 0072d7ed JNE 0x72d851 */
L_0072d7ef: ;
    s3_instruction(c, 0x0072d7efu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 0072d7ef MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0072d7f2u, 3u, 0x1768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x1u));  /* 0072d7f2 MOV ESI,dword ptr [ESI + 0x1] */
    s3_instruction(c, 0x0072d7f5u, 1u, 0x53ull, 0x0ull);
    {   /* 0072d7f5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d7f6u, 1u, 0x53ull, 0x0ull);
    {   /* 0072d7f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d7f7u, 1u, 0x53ull, 0x0ull);
    {   /* 0072d7f7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d7f8u, 1u, 0x53ull, 0x0ull);
    {   /* 0072d7f8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d7f9u, 1u, 0x53ull, 0x0ull);
    {   /* 0072d7f9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d7fau, 1u, 0x53ull, 0x0ull);
    {   /* 0072d7fa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d7fbu, 3u, 0x20c083ull, 0x0ull);
    {   /* 0072d7fb ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x0072d7feu, 1u, 0x50ull, 0x0ull);
    {   /* 0072d7fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d7ffu, 3u, 0xcc75ffull, 0x0ull);
    {   /* 0072d7ff PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d802u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0072d802 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0072d805u, 1u, 0x56ull, 0x0ull);
    {   /* 0072d805 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d806u, 1u, 0x51ull, 0x0ull);
    {   /* 0072d806 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d807u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0072d807 MOV ECX,ESP */
    s3_instruction(c, 0x0072d809u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 0072d809 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x0072d80cu, 1u, 0x50ull, 0x0ull);
    {   /* 0072d80c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d80du, 5u, 0xffcfa9cbe8ull, 0x0ull);
    {   /* 0072d80d CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x72d812u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x0072d812u);
    s3_instruction(c, 0x0072d812u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0072d812 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0072d816u, 5u, 0xffcfabdde8ull, 0x0ull);
    {   /* 0072d816 CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d81bu);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x0072d81bu);
    s3_instruction(c, 0x0072d81bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072d81b MOV ECX,EAX */
    s3_instruction(c, 0x0072d81du, 5u, 0xffea8c36e8ull, 0x0ull);
    {   /* 0072d81d CALL 0x5d6458 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d822u);
        recomp_call(c, 0x5d6458u);
    }
    s3_verify_return(c, 0x0072d822u);
    s3_instruction(c, 0x0072d822u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 0072d822 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x0072d828u, 1u, 0x53ull, 0x0ull);
    {   /* 0072d828 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d829u, 1u, 0x53ull, 0x0ull);
    {   /* 0072d829 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d82au, 1u, 0x56ull, 0x0ull);
    {   /* 0072d82a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d82bu, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0072d82b LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0072d831u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d831 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d832u, 5u, 0xffea63a1e8ull, 0x0ull);
    {   /* 0072d832 CALL 0x5d3bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d837u);
        recomp_call(c, 0x5d3bd8u);
    }
    s3_verify_return(c, 0x0072d837u);
    s3_instruction(c, 0x0072d837u, 2u, 0x30ffull, 0x0ull);
    {   /* 0072d837 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d839u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0072d839 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0072d83cu, 5u, 0xffcd79a4e8ull, 0x0ull);
    {   /* 0072d83c CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d841u);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x0072d841u);
    s3_instruction(c, 0x0072d841u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 0072d841 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0072d847u, 5u, 0xffce7e5fe8ull, 0x0ull);
    {   /* 0072d847 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x72d84cu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0072d84cu);
    s3_instruction(c, 0x0072d84cu, 5u, 0x4ebe9ull, 0x0ull);
    goto L_0072dd3c;  /* 0072d84c JMP 0x72dd3c */
L_0072d851: ;
    s3_instruction(c, 0x0072d851u, 2u, 0x13cull, 0x0ull);
    {   /* 0072d851 CMP AL,0x1 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072d853u, 6u, 0xdc850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0072d935; }  /* 0072d853 JNE 0x72d935 */
    s3_instruction(c, 0x0072d859u, 3u, 0x176ffull, 0x0ull);
    {   /* 0072d859 PUSH dword ptr [ESI + 0x1] */
        uint32_t v_ = rd32((c->r[6] + 0x1u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d85cu, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0072d85c MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0072d862u, 5u, 0x2eeeee8ull, 0x0ull);
    {   /* 0072d862 CALL 0x75c755 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d867u);
        recomp_call(c, 0x75c755u);
    }
    s3_verify_return(c, 0x0072d867u);
    s3_instruction(c, 0x0072d867u, 6u, 0xacb0ffull, 0x0ull);
    {   /* 0072d867 PUSH dword ptr [EAX + 0xac] */
        uint32_t v_ = rd32((c->r[0] + 0xacu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d86du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0072d86d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0072d870u, 5u, 0xffcd7970e8ull, 0x0ull);
    {   /* 0072d870 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d875u);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x0072d875u);
    s3_instruction(c, 0x0072d875u, 2u, 0x36aull, 0x0ull);
    {   /* 0072d875 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d877u, 5u, 0xff68ull, 0x0ull);
    {   /* 0072d877 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d87cu, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 0072d87c LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x0072d882u, 5u, 0xffcd5724e8ull, 0x0ull);
    {   /* 0072d882 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x72d887u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0072d887u);
    s3_instruction(c, 0x0072d887u, 3u, 0x85d39ull, 0x0ull);
    {   /* 0072d887 CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x0072d88au, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0072d88a MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0072d88eu, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 0072d88e MOV ESI,0x80004003 */
    s3_instruction(c, 0x0072d893u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072d8a6; }  /* 0072d893 JNE 0x72d8a6 */
    s3_instruction(c, 0x0072d895u, 1u, 0x56ull, 0x0ull);
    {   /* 0072d895 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d896u, 5u, 0x332549e8ull, 0x0ull);
    {   /* 0072d896 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d89bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072d89bu);
    s3_instruction(c, 0x0072d89bu, 3u, 0x85d39ull, 0x0ull);
    {   /* 0072d89b CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x0072d89eu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072d8a6; }  /* 0072d89e JNE 0x72d8a6 */
    s3_instruction(c, 0x0072d8a0u, 1u, 0x56ull, 0x0ull);
    {   /* 0072d8a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d8a1u, 5u, 0x33253ee8ull, 0x0ull);
    {   /* 0072d8a1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d8a6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072d8a6u);
L_0072d8a6: ;
    s3_instruction(c, 0x0072d8a6u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 0072d8a6 CMP dword ptr [EBP + -0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x0072d8a9u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0072d8a9 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0072d8acu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072d8b4; }  /* 0072d8ac JNE 0x72d8b4 */
    s3_instruction(c, 0x0072d8aeu, 1u, 0x56ull, 0x0ull);
    {   /* 0072d8ae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d8afu, 5u, 0x332530e8ull, 0x0ull);
    {   /* 0072d8af CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d8b4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072d8b4u);
L_0072d8b4: ;
    s3_instruction(c, 0x0072d8b4u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 0072d8b4 MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0072d8b7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0072d8b7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0072d8bau, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0072d8ba MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0072d8bdu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 0072d8bd MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x0072d8c0u, 5u, 0xffce17fde8ull, 0x0ull);
    {   /* 0072d8c0 CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d8c5u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x0072d8c5u);
    s3_instruction(c, 0x0072d8c5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072d8c5 MOV ECX,EAX */
    s3_instruction(c, 0x0072d8c7u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 0072d8c7 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0072d8cau, 2u, 0xc12bull, 0x0ull);
    {   /* 0072d8ca SUB EAX,ECX */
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
    s3_instruction(c, 0x0072d8ccu, 3u, 0x20c083ull, 0x0ull);
    {   /* 0072d8cc ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x0072d8cfu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0072d8cf MOV ECX,EDI */
    s3_instruction(c, 0x0072d8d1u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0072d8d1 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0072d8d4u, 5u, 0xffce17c2e8ull, 0x0ull);
    {   /* 0072d8d4 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x72d8d9u);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x0072d8d9u);
    s3_instruction(c, 0x0072d8d9u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 0072d8d9 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0072d8dcu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0072d8dc SUB ESP,0x10 */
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
    s3_instruction(c, 0x0072d8dfu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0072d8df MOV EDI,ESP */
    s3_instruction(c, 0x0072d8e1u, 3u, 0xe075ffull, 0x0ull);
    {   /* 0072d8e1 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d8e4u, 2u, 0xc82bull, 0x0ull);
    {   /* 0072d8e4 SUB ECX,EAX */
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
    s3_instruction(c, 0x0072d8e6u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0072d8e6 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0072d8e8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0072d8e8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d8ebu, 6u, 0xffffff4cb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff4cu);  /* 0072d8eb LEA ESI,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x0072d8f1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0072d8f1 MOVSD */
    s3_instruction(c, 0x0072d8f2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0072d8f2 MOVSD */
    s3_instruction(c, 0x0072d8f3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0072d8f3 MOVSD */
    s3_instruction(c, 0x0072d8f4u, 1u, 0x51ull, 0x0ull);
    {   /* 0072d8f4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d8f5u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0072d8f5 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d8f8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0072d8f8 MOVSD */
    s3_instruction(c, 0x0072d8f9u, 6u, 0x8090ffull, 0x0ull);
    {   /* 0072d8f9 CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x72d8ffu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072d8ffu);
    s3_instruction(c, 0x0072d8ffu, 2u, 0xc33bull, 0x0ull);
    {   /* 0072d8ff CMP EAX,EBX */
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
    s3_instruction(c, 0x0072d901u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072d911; }  /* 0072d901 JGE 0x72d911 */
    s3_instruction(c, 0x0072d903u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0072d903 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d908u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0072d908 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d90bu, 1u, 0x50ull, 0x0ull);
    {   /* 0072d90b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d90cu, 5u, 0x3324e1e8ull, 0x0ull);
    {   /* 0072d90c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d911u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0072d911u);
L_0072d911: ;
    s3_instruction(c, 0x0072d911u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 0072d911 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x0072d917u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d917 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d918u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0072d918 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0072d91cu, 5u, 0xffcd4ffce8ull, 0x0ull);
    {   /* 0072d91c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x72d921u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0072d921u);
    s3_instruction(c, 0x0072d921u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072d921 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072d923u, 1u, 0x59ull, 0x0ull);
    {   /* 0072d923 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072d924u, 6u, 0x4128d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072dd3c; }  /* 0072d924 JGE 0x72dd3c */
    s3_instruction(c, 0x0072d92au, 1u, 0x50ull, 0x0ull);
    {   /* 0072d92a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d92bu, 5u, 0x3324b4e8ull, 0x0ull);
    {   /* 0072d92b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d930u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072d930u);
    s3_instruction(c, 0x0072d930u, 5u, 0x407e9ull, 0x0ull);
    goto L_0072dd3c;  /* 0072d930 JMP 0x72dd3c */
L_0072d935: ;
    s3_instruction(c, 0x0072d935u, 2u, 0x83cull, 0x0ull);
    {   /* 0072d935 CMP AL,0x8 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072d937u, 6u, 0x235850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0072db72; }  /* 0072d937 JNE 0x72db72 */
    s3_instruction(c, 0x0072d93du, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0072d93d MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0072d940u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 0072d940 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0072d943u, 5u, 0x104168ull, 0x0ull);
    {   /* 0072d943 PUSH 0x1041 */
        uint32_t v_ = 0x1041u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d948u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d948 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d949u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 0072d949 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x0072d94du, 5u, 0x70eb3e8ull, 0x0ull);
    {   /* 0072d94d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d952u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0072d952u);
    s3_instruction(c, 0x0072d952u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072d952 MOV ECX,EAX */
    s3_instruction(c, 0x0072d954u, 5u, 0xffcd8afce8ull, 0x0ull);
    {   /* 0072d954 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d959u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0072d959u);
    s3_instruction(c, 0x0072d959u, 3u, 0x176ffull, 0x0ull);
    {   /* 0072d959 PUSH dword ptr [ESI + 0x1] */
        uint32_t v_ = rd32((c->r[6] + 0x1u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d95cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0072d95c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0072d95eu, 1u, 0x50ull, 0x0ull);
    {   /* 0072d95e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d95fu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0072d95f LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0072d962u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d962 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d963u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 0072d963 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x0072d967u, 5u, 0xffd181dfe8ull, 0x0ull);
    {   /* 0072d967 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x72d96cu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0072d96cu);
    s3_instruction(c, 0x0072d96cu, 3u, 0x80458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff80u));  /* 0072d96c MOV EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0072d96fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0072d96f ADD ESP,0xc */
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
    s3_instruction(c, 0x0072d972u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072d972 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072d974u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 0072d974 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x0072d978u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072d984; }  /* 0072d978 JE 0x72d984 */
    s3_instruction(c, 0x0072d97au, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0072d97a ADD EAX,-0xc */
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
    s3_instruction(c, 0x0072d97du, 1u, 0x50ull, 0x0ull);
    {   /* 0072d97d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d97eu, 5u, 0xffcfb390e8ull, 0x0ull);
    {   /* 0072d97e CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d983u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0072d983u);
    s3_instruction(c, 0x0072d983u, 1u, 0x59ull, 0x0ull);
    {   /* 0072d983 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0072d984: ;
    s3_instruction(c, 0x0072d984u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0072d984 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0072d989u, 1u, 0x56ull, 0x0ull);
    {   /* 0072d989 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d98au, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 0072d98a LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x0072d990u, 5u, 0xffcd55f0e8ull, 0x0ull);
    {   /* 0072d990 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d995u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0072d995u);
    s3_instruction(c, 0x0072d995u, 1u, 0x56ull, 0x0ull);
    {   /* 0072d995 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d996u, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 0072d996 LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x0072d99cu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 0072d99c MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x0072d9a0u, 5u, 0xffcd55e0e8ull, 0x0ull);
    {   /* 0072d9a0 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d9a5u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0072d9a5u);
    s3_instruction(c, 0x0072d9a5u, 1u, 0x53ull, 0x0ull);
    {   /* 0072d9a5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d9a6u, 1u, 0x53ull, 0x0ull);
    {   /* 0072d9a6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d9a7u, 2u, 0xff6aull, 0x0ull);
    {   /* 0072d9a7 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d9a9u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0072d9a9 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d9acu, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 0072d9ac MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x0072d9b0u, 1u, 0x53ull, 0x0ull);
    {   /* 0072d9b0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d9b1u, 1u, 0x53ull, 0x0ull);
    {   /* 0072d9b1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d9b2u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 0072d9b2 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x72d9b8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072d9b8u);
    s3_instruction(c, 0x0072d9b8u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 0072d9b8 SHL EAX,0x1 */
    s3_instruction(c, 0x0072d9bau, 3u, 0x3c083ull, 0x0ull);
    {   /* 0072d9ba ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x0072d9bdu, 3u, 0xfce083ull, 0x0ull);
    {   /* 0072d9bd AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072d9c0u, 5u, 0x3337cbe8ull, 0x0ull);
    {   /* 0072d9c0 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d9c5u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0072d9c5u);
    s3_instruction(c, 0x0072d9c5u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0072d9c5 MOV EAX,ESP */
    s3_instruction(c, 0x0072d9c7u, 1u, 0x53ull, 0x0ull);
    {   /* 0072d9c7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d9c8u, 1u, 0x53ull, 0x0ull);
    {   /* 0072d9c8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d9c9u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 0072d9c9 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x0072d9cfu, 1u, 0x51ull, 0x0ull);
    {   /* 0072d9cf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d9d0u, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 0072d9d0 LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x0072d9d6u, 1u, 0x51ull, 0x0ull);
    {   /* 0072d9d6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d9d7u, 2u, 0xff6aull, 0x0ull);
    {   /* 0072d9d7 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d9d9u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d9d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d9dau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0072d9da LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0072d9ddu, 5u, 0xffcfa844e8ull, 0x0ull);
    {   /* 0072d9dd CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d9e2u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0072d9e2u);
    s3_instruction(c, 0x0072d9e2u, 1u, 0x50ull, 0x0ull);
    {   /* 0072d9e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d9e3u, 5u, 0xffd3d1cae8ull, 0x0ull);
    {   /* 0072d9e3 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d9e8u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x0072d9e8u);
    s3_instruction(c, 0x0072d9e8u, 1u, 0x59ull, 0x0ull);
    {   /* 0072d9e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072d9e9u, 1u, 0x59ull, 0x0ull);
    {   /* 0072d9e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072d9eau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0072d9ea MOV ECX,ESP */
    s3_instruction(c, 0x0072d9ecu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 0072d9ec MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x0072d9efu, 1u, 0x50ull, 0x0ull);
    {   /* 0072d9ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d9f0u, 5u, 0xffcd598de8ull, 0x0ull);
    {   /* 0072d9f0 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x72d9f5u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0072d9f5u);
    s3_instruction(c, 0x0072d9f5u, 6u, 0xfffffedc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffedcu);  /* 0072d9f5 LEA EAX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x0072d9fbu, 1u, 0x50ull, 0x0ull);
    {   /* 0072d9fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072d9fcu, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 0072d9fc MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x0072da00u, 5u, 0xffcd8a6de8ull, 0x0ull);
    {   /* 0072da00 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x72da05u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0072da05u);
    s3_instruction(c, 0x0072da05u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072da05 MOV ECX,EAX */
    s3_instruction(c, 0x0072da07u, 5u, 0xffcd4c74e8ull, 0x0ull);
    {   /* 0072da07 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x72da0cu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0072da0cu);
    s3_instruction(c, 0x0072da0cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072da0c MOV ECX,EAX */
    s3_instruction(c, 0x0072da0eu, 5u, 0xffcd6080e8ull, 0x0ull);
    {   /* 0072da0e CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x72da13u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0072da13u);
    s3_instruction(c, 0x0072da13u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072da13 MOV ECX,EAX */
    s3_instruction(c, 0x0072da15u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 0072da15 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x0072da19u, 5u, 0xffcd5894e8ull, 0x0ull);
    {   /* 0072da19 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x72da1eu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0072da1eu);
    s3_instruction(c, 0x0072da1eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0072da1e CMP EAX,EBX */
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
    s3_instruction(c, 0x0072da20u, 6u, 0xffffff708589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff70u), (uint32_t)(c->r[0]));  /* 0072da20 MOV dword ptr [EBP + -0x90],EAX */
    s3_instruction(c, 0x0072da26u, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 0072da26 MOV dword ptr [EBP + -0x30],EBX */
    s3_instruction(c, 0x0072da29u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072da4b; }  /* 0072da29 JE 0x72da4b */
    s3_instruction(c, 0x0072da2bu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 0072da2b LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x0072da31u, 1u, 0x50ull, 0x0ull);
    {   /* 0072da31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072da32u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0072da32 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0072da35u, 5u, 0xffcf0aede8ull, 0x0ull);
    {   /* 0072da35 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x72da3au);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0072da3au);
    s3_instruction(c, 0x0072da3au, 2u, 0xc33bull, 0x0ull);
    {   /* 0072da3a CMP EAX,EBX */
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
    s3_instruction(c, 0x0072da3cu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072da4b; }  /* 0072da3c JGE 0x72da4b */
    s3_instruction(c, 0x0072da3eu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0072da3e CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072da43u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072da4b; }  /* 0072da43 JE 0x72da4b */
    s3_instruction(c, 0x0072da45u, 1u, 0x50ull, 0x0ull);
    {   /* 0072da45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072da46u, 5u, 0x332399e8ull, 0x0ull);
    {   /* 0072da46 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72da4bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072da4bu);
L_0072da4b: ;
    s3_instruction(c, 0x0072da4bu, 3u, 0xd075ffull, 0x0ull);
    {   /* 0072da4b PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072da4eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0072da4e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0072da51u, 5u, 0xffcd778fe8ull, 0x0ull);
    {   /* 0072da51 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x72da56u);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x0072da56u);
    s3_instruction(c, 0x0072da56u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0072da56 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0072da59u, 5u, 0xffce7c4de8ull, 0x0ull);
    {   /* 0072da59 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x72da5eu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0072da5eu);
    s3_instruction(c, 0x0072da5eu, 6u, 0xfffffedc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffedcu);  /* 0072da5e LEA EAX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x0072da64u, 1u, 0x50ull, 0x0ull);
    {   /* 0072da64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072da65u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 0072da65 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x0072da69u, 5u, 0xffcd4eafe8ull, 0x0ull);
    {   /* 0072da69 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x72da6eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0072da6eu);
    s3_instruction(c, 0x0072da6eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0072da6e CMP EAX,EBX */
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
    s3_instruction(c, 0x0072da70u, 1u, 0x59ull, 0x0ull);
    {   /* 0072da70 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072da71u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072da79; }  /* 0072da71 JGE 0x72da79 */
    s3_instruction(c, 0x0072da73u, 1u, 0x50ull, 0x0ull);
    {   /* 0072da73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072da74u, 5u, 0x33236be8ull, 0x0ull);
    {   /* 0072da74 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72da79u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072da79u);
L_0072da79: ;
    s3_instruction(c, 0x0072da79u, 6u, 0xfffffefc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffefcu);  /* 0072da79 LEA EAX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x0072da7fu, 1u, 0x50ull, 0x0ull);
    {   /* 0072da7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072da80u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 0072da80 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x0072da84u, 5u, 0xffcd4e94e8ull, 0x0ull);
    {   /* 0072da84 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x72da89u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0072da89u);
    s3_instruction(c, 0x0072da89u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072da89 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072da8bu, 1u, 0x59ull, 0x0ull);
    {   /* 0072da8b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072da8cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072da94; }  /* 0072da8c JGE 0x72da94 */
    s3_instruction(c, 0x0072da8eu, 1u, 0x50ull, 0x0ull);
    {   /* 0072da8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072da8fu, 5u, 0x332350e8ull, 0x0ull);
    {   /* 0072da8f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72da94u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072da94u);
L_0072da94: ;
    s3_instruction(c, 0x0072da94u, 6u, 0xffffff0c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff0cu);  /* 0072da94 LEA EAX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x0072da9au, 1u, 0x50ull, 0x0ull);
    {   /* 0072da9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072da9bu, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 0072da9b MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x0072da9fu, 5u, 0xffcd4e79e8ull, 0x0ull);
    {   /* 0072da9f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x72daa4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0072daa4u);
    s3_instruction(c, 0x0072daa4u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072daa4 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072daa6u, 1u, 0x59ull, 0x0ull);
    {   /* 0072daa6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072daa7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072daaf; }  /* 0072daa7 JGE 0x72daaf */
    s3_instruction(c, 0x0072daa9u, 1u, 0x50ull, 0x0ull);
    {   /* 0072daa9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072daaau, 5u, 0x332335e8ull, 0x0ull);
    {   /* 0072daaa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72daafu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072daafu);
L_0072daaf: ;
    s3_instruction(c, 0x0072daafu, 2u, 0x36aull, 0x0ull);
    {   /* 0072daaf PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dab1u, 5u, 0xff68ull, 0x0ull);
    {   /* 0072dab1 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dab6u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 0072dab6 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x0072dabcu, 5u, 0xffcd54eae8ull, 0x0ull);
    {   /* 0072dabc CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x72dac1u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0072dac1u);
    s3_instruction(c, 0x0072dac1u, 3u, 0x85d39ull, 0x0ull);
    {   /* 0072dac1 CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x0072dac4u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 0072dac4 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x0072dac8u, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 0072dac8 MOV ESI,0x80004003 */
    s3_instruction(c, 0x0072dacdu, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072dae0; }  /* 0072dacd JNE 0x72dae0 */
    s3_instruction(c, 0x0072dacfu, 1u, 0x56ull, 0x0ull);
    {   /* 0072dacf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dad0u, 5u, 0x33230fe8ull, 0x0ull);
    {   /* 0072dad0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72dad5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072dad5u);
    s3_instruction(c, 0x0072dad5u, 3u, 0x85d39ull, 0x0ull);
    {   /* 0072dad5 CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x0072dad8u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072dae0; }  /* 0072dad8 JNE 0x72dae0 */
    s3_instruction(c, 0x0072dadau, 1u, 0x56ull, 0x0ull);
    {   /* 0072dada PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dadbu, 5u, 0x332304e8ull, 0x0ull);
    {   /* 0072dadb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72dae0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072dae0u);
L_0072dae0: ;
    s3_instruction(c, 0x0072dae0u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 0072dae0 CMP dword ptr [EBP + -0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x0072dae3u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0072dae3 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0072dae6u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072daee; }  /* 0072dae6 JNE 0x72daee */
    s3_instruction(c, 0x0072dae8u, 1u, 0x56ull, 0x0ull);
    {   /* 0072dae8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dae9u, 5u, 0x3322f6e8ull, 0x0ull);
    {   /* 0072dae9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72daeeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072daeeu);
L_0072daee: ;
    s3_instruction(c, 0x0072daeeu, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 0072daee MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0072daf1u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0072daf1 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0072daf4u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0072daf4 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0072daf7u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 0072daf7 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x0072dafau, 5u, 0xffce15c3e8ull, 0x0ull);
    {   /* 0072dafa CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x72daffu);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x0072daffu);
    s3_instruction(c, 0x0072daffu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072daff MOV ECX,EAX */
    s3_instruction(c, 0x0072db01u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 0072db01 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0072db04u, 2u, 0xc12bull, 0x0ull);
    {   /* 0072db04 SUB EAX,ECX */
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
    s3_instruction(c, 0x0072db06u, 3u, 0x20c083ull, 0x0ull);
    {   /* 0072db06 ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x0072db09u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0072db09 MOV ECX,EDI */
    s3_instruction(c, 0x0072db0bu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0072db0b MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0072db0eu, 5u, 0xffce1588e8ull, 0x0ull);
    {   /* 0072db0e CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x72db13u);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x0072db13u);
    s3_instruction(c, 0x0072db13u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 0072db13 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0072db16u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0072db16 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0072db19u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0072db19 MOV EDI,ESP */
    s3_instruction(c, 0x0072db1bu, 3u, 0xe075ffull, 0x0ull);
    {   /* 0072db1b PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072db1eu, 2u, 0xc82bull, 0x0ull);
    {   /* 0072db1e SUB ECX,EAX */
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
    s3_instruction(c, 0x0072db20u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0072db20 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0072db22u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0072db22 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072db25u, 6u, 0xffffff2cb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff2cu);  /* 0072db25 LEA ESI,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x0072db2bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0072db2b MOVSD */
    s3_instruction(c, 0x0072db2cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0072db2c MOVSD */
    s3_instruction(c, 0x0072db2du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0072db2d MOVSD */
    s3_instruction(c, 0x0072db2eu, 1u, 0x51ull, 0x0ull);
    {   /* 0072db2e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072db2fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0072db2f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072db32u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0072db32 MOVSD */
    s3_instruction(c, 0x0072db33u, 6u, 0x8090ffull, 0x0ull);
    {   /* 0072db33 CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x72db39u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072db39u);
    s3_instruction(c, 0x0072db39u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072db39 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072db3bu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072db4b; }  /* 0072db3b JGE 0x72db4b */
    s3_instruction(c, 0x0072db3du, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0072db3d PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072db42u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0072db42 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072db45u, 1u, 0x50ull, 0x0ull);
    {   /* 0072db45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072db46u, 5u, 0x3322a7e8ull, 0x0ull);
    {   /* 0072db46 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x72db4bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0072db4bu);
L_0072db4b: ;
    s3_instruction(c, 0x0072db4bu, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 0072db4b LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x0072db51u, 1u, 0x50ull, 0x0ull);
    {   /* 0072db51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072db52u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 0072db52 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x0072db56u, 5u, 0xffcd4dc2e8ull, 0x0ull);
    {   /* 0072db56 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x72db5bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0072db5bu);
    s3_instruction(c, 0x0072db5bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0072db5b CMP EAX,EBX */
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
    s3_instruction(c, 0x0072db5du, 1u, 0x59ull, 0x0ull);
    {   /* 0072db5d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072db5eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072db66; }  /* 0072db5e JGE 0x72db66 */
    s3_instruction(c, 0x0072db60u, 1u, 0x50ull, 0x0ull);
    {   /* 0072db60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072db61u, 5u, 0x33227ee8ull, 0x0ull);
    {   /* 0072db61 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72db66u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072db66u);
L_0072db66: ;
    s3_instruction(c, 0x0072db66u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0072db66 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0072db69u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0072db69 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0072db6du, 5u, 0x1bce9ull, 0x0ull);
    goto L_0072dd2e;  /* 0072db6d JMP 0x72dd2e */
L_0072db72: ;
    s3_instruction(c, 0x0072db72u, 2u, 0x43cull, 0x0ull);
    {   /* 0072db72 CMP AL,0x4 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072db74u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072db82; }  /* 0072db74 JE 0x72db82 */
    s3_instruction(c, 0x0072db76u, 2u, 0x53cull, 0x0ull);
    {   /* 0072db76 CMP AL,0x5 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072db78u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072db82; }  /* 0072db78 JE 0x72db82 */
    s3_instruction(c, 0x0072db7au, 2u, 0x63cull, 0x0ull);
    {   /* 0072db7a CMP AL,0x6 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072db7cu, 6u, 0x1ba850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0072dd3c; }  /* 0072db7c JNE 0x72dd3c */
L_0072db82: ;
    s3_instruction(c, 0x0072db82u, 3u, 0xc45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0072db82 MOV dword ptr [EBP + -0x3c],EBX */
    s3_instruction(c, 0x0072db85u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0072db85 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0072db88u, 5u, 0x96d68ull, 0x0ull);
    {   /* 0072db88 PUSH 0x96d */
        uint32_t v_ = 0x96du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072db8du, 1u, 0x50ull, 0x0ull);
    {   /* 0072db8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072db8eu, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 0072db8e MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x0072db92u, 5u, 0x70c6ee8ull, 0x0ull);
    {   /* 0072db92 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x72db97u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0072db97u);
    s3_instruction(c, 0x0072db97u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072db97 MOV ECX,EAX */
    s3_instruction(c, 0x0072db99u, 5u, 0xffcd88b7e8ull, 0x0ull);
    {   /* 0072db99 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x72db9eu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0072db9eu);
    s3_instruction(c, 0x0072db9eu, 3u, 0x176ffull, 0x0ull);
    {   /* 0072db9e PUSH dword ptr [ESI + 0x1] */
        uint32_t v_ = rd32((c->r[6] + 0x1u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dba1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0072dba1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0072dba3u, 1u, 0x50ull, 0x0ull);
    {   /* 0072dba3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dba4u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0072dba4 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0072dba7u, 1u, 0x50ull, 0x0ull);
    {   /* 0072dba7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dba8u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 0072dba8 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x0072dbacu, 5u, 0xffd17f9ae8ull, 0x0ull);
    {   /* 0072dbac CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x72dbb1u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0072dbb1u);
    s3_instruction(c, 0x0072dbb1u, 3u, 0x84458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff84u));  /* 0072dbb1 MOV EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0072dbb4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0072dbb4 ADD ESP,0xc */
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
    s3_instruction(c, 0x0072dbb7u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072dbb7 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072dbb9u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 0072dbb9 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x0072dbbdu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072dbc9; }  /* 0072dbbd JE 0x72dbc9 */
    s3_instruction(c, 0x0072dbbfu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0072dbbf ADD EAX,-0xc */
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
    s3_instruction(c, 0x0072dbc2u, 1u, 0x50ull, 0x0ull);
    {   /* 0072dbc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dbc3u, 5u, 0xffcfb14be8ull, 0x0ull);
    {   /* 0072dbc3 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x72dbc8u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0072dbc8u);
    s3_instruction(c, 0x0072dbc8u, 1u, 0x59ull, 0x0ull);
    {   /* 0072dbc8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0072dbc9: ;
    s3_instruction(c, 0x0072dbc9u, 1u, 0x53ull, 0x0ull);
    {   /* 0072dbc9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dbcau, 1u, 0x53ull, 0x0ull);
    {   /* 0072dbca PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dbcbu, 2u, 0xff6aull, 0x0ull);
    {   /* 0072dbcb PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dbcdu, 3u, 0xc475ffull, 0x0ull);
    {   /* 0072dbcd PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dbd0u, 1u, 0x53ull, 0x0ull);
    {   /* 0072dbd0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dbd1u, 1u, 0x53ull, 0x0ull);
    {   /* 0072dbd1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dbd2u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 0072dbd2 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x72dbd8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072dbd8u);
    s3_instruction(c, 0x0072dbd8u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 0072dbd8 SHL EAX,0x1 */
    s3_instruction(c, 0x0072dbdau, 3u, 0x3c083ull, 0x0ull);
    {   /* 0072dbda ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x0072dbddu, 3u, 0xfce083ull, 0x0ull);
    {   /* 0072dbdd AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072dbe0u, 5u, 0x3335abe8ull, 0x0ull);
    {   /* 0072dbe0 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x72dbe5u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0072dbe5u);
    s3_instruction(c, 0x0072dbe5u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0072dbe5 MOV EAX,ESP */
    s3_instruction(c, 0x0072dbe7u, 1u, 0x53ull, 0x0ull);
    {   /* 0072dbe7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dbe8u, 1u, 0x53ull, 0x0ull);
    {   /* 0072dbe8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dbe9u, 2u, 0xff6aull, 0x0ull);
    {   /* 0072dbe9 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dbebu, 1u, 0x50ull, 0x0ull);
    {   /* 0072dbeb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dbecu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0072dbec LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0072dbefu, 5u, 0xffcfa632e8ull, 0x0ull);
    {   /* 0072dbef CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x72dbf4u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0072dbf4u);
    s3_instruction(c, 0x0072dbf4u, 1u, 0x50ull, 0x0ull);
    {   /* 0072dbf4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dbf5u, 5u, 0xffd3cfb8e8ull, 0x0ull);
    {   /* 0072dbf5 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x72dbfau);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x0072dbfau);
    s3_instruction(c, 0x0072dbfau, 1u, 0x59ull, 0x0ull);
    {   /* 0072dbfa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072dbfbu, 1u, 0x59ull, 0x0ull);
    {   /* 0072dbfb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072dbfcu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0072dbfc MOV ECX,ESP */
    s3_instruction(c, 0x0072dbfeu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 0072dbfe MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x0072dc01u, 1u, 0x50ull, 0x0ull);
    {   /* 0072dc01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dc02u, 5u, 0xffcd577be8ull, 0x0ull);
    {   /* 0072dc02 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x72dc07u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0072dc07u);
    s3_instruction(c, 0x0072dc07u, 6u, 0xfffffebc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffebcu);  /* 0072dc07 LEA EAX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x0072dc0du, 1u, 0x50ull, 0x0ull);
    {   /* 0072dc0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dc0eu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0072dc0e LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0072dc11u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 0072dc11 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x0072dc15u, 5u, 0xffcd4a21e8ull, 0x0ull);
    {   /* 0072dc15 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x72dc1au);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0072dc1au);
    s3_instruction(c, 0x0072dc1au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072dc1a MOV ECX,EAX */
    s3_instruction(c, 0x0072dc1cu, 5u, 0xffcd5d14e8ull, 0x0ull);
    {   /* 0072dc1c CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x72dc21u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0072dc21u);
    s3_instruction(c, 0x0072dc21u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072dc21 MOV ECX,EAX */
    s3_instruction(c, 0x0072dc23u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 0072dc23 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x0072dc27u, 5u, 0xffcd5686e8ull, 0x0ull);
    {   /* 0072dc27 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x72dc2cu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0072dc2cu);
    s3_instruction(c, 0x0072dc2cu, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 0072dc2c MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x0072dc2fu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0072dc2f LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0072dc32u, 1u, 0x50ull, 0x0ull);
    {   /* 0072dc32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dc33u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0072dc33 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0072dc36u, 5u, 0xffcf08ece8ull, 0x0ull);
    {   /* 0072dc36 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x72dc3bu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0072dc3bu);
    s3_instruction(c, 0x0072dc3bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0072dc3b CMP EAX,EBX */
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
    s3_instruction(c, 0x0072dc3du, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072dc4c; }  /* 0072dc3d JGE 0x72dc4c */
    s3_instruction(c, 0x0072dc3fu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0072dc3f CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072dc44u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072dc4c; }  /* 0072dc44 JE 0x72dc4c */
    s3_instruction(c, 0x0072dc46u, 1u, 0x50ull, 0x0ull);
    {   /* 0072dc46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dc47u, 5u, 0x332198e8ull, 0x0ull);
    {   /* 0072dc47 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72dc4cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072dc4cu);
L_0072dc4c: ;
    s3_instruction(c, 0x0072dc4cu, 6u, 0xfffffebc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffebcu);  /* 0072dc4c LEA EAX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x0072dc52u, 1u, 0x50ull, 0x0ull);
    {   /* 0072dc52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dc53u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 0072dc53 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x0072dc57u, 5u, 0xffcd4cc1e8ull, 0x0ull);
    {   /* 0072dc57 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x72dc5cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0072dc5cu);
    s3_instruction(c, 0x0072dc5cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0072dc5c CMP EAX,EBX */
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
    s3_instruction(c, 0x0072dc5eu, 1u, 0x59ull, 0x0ull);
    {   /* 0072dc5e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072dc5fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072dc67; }  /* 0072dc5f JGE 0x72dc67 */
    s3_instruction(c, 0x0072dc61u, 1u, 0x50ull, 0x0ull);
    {   /* 0072dc61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dc62u, 5u, 0x33217de8ull, 0x0ull);
    {   /* 0072dc62 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72dc67u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072dc67u);
L_0072dc67: ;
    s3_instruction(c, 0x0072dc67u, 3u, 0x85d39ull, 0x0ull);
    {   /* 0072dc67 CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x0072dc6au, 6u, 0xb7840full, 0x0ull);
    if (c->eflags_zf) { goto L_0072dd27; }  /* 0072dc6a JE 0x72dd27 */
    s3_instruction(c, 0x0072dc70u, 2u, 0x36aull, 0x0ull);
    {   /* 0072dc70 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dc72u, 5u, 0xff68ull, 0x0ull);
    {   /* 0072dc72 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dc77u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 0072dc77 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x0072dc7du, 5u, 0xffcd5329e8ull, 0x0ull);
    {   /* 0072dc7d CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x72dc82u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0072dc82u);
    s3_instruction(c, 0x0072dc82u, 3u, 0x85d39ull, 0x0ull);
    {   /* 0072dc82 CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x0072dc85u, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 0072dc85 MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x0072dc89u, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 0072dc89 MOV ESI,0x80004003 */
    s3_instruction(c, 0x0072dc8eu, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072dca1; }  /* 0072dc8e JNE 0x72dca1 */
    s3_instruction(c, 0x0072dc90u, 1u, 0x56ull, 0x0ull);
    {   /* 0072dc90 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dc91u, 5u, 0x33214ee8ull, 0x0ull);
    {   /* 0072dc91 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72dc96u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072dc96u);
    s3_instruction(c, 0x0072dc96u, 3u, 0x85d39ull, 0x0ull);
    {   /* 0072dc96 CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x0072dc99u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072dca1; }  /* 0072dc99 JNE 0x72dca1 */
    s3_instruction(c, 0x0072dc9bu, 1u, 0x56ull, 0x0ull);
    {   /* 0072dc9b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dc9cu, 5u, 0x332143e8ull, 0x0ull);
    {   /* 0072dc9c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72dca1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072dca1u);
L_0072dca1: ;
    s3_instruction(c, 0x0072dca1u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 0072dca1 CMP dword ptr [EBP + -0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x0072dca4u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0072dca4 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0072dca7u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072dcaf; }  /* 0072dca7 JNE 0x72dcaf */
    s3_instruction(c, 0x0072dca9u, 1u, 0x56ull, 0x0ull);
    {   /* 0072dca9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dcaau, 5u, 0x332135e8ull, 0x0ull);
    {   /* 0072dcaa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72dcafu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072dcafu);
L_0072dcaf: ;
    s3_instruction(c, 0x0072dcafu, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 0072dcaf MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0072dcb2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0072dcb2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0072dcb5u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0072dcb5 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0072dcb8u, 3u, 0xdc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 0072dcb8 MOV dword ptr [EBP + -0x24],ECX */
    s3_instruction(c, 0x0072dcbbu, 5u, 0xffce1402e8ull, 0x0ull);
    {   /* 0072dcbb CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x72dcc0u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x0072dcc0u);
    s3_instruction(c, 0x0072dcc0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072dcc0 MOV ECX,EAX */
    s3_instruction(c, 0x0072dcc2u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 0072dcc2 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0072dcc5u, 2u, 0xc12bull, 0x0ull);
    {   /* 0072dcc5 SUB EAX,ECX */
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
    s3_instruction(c, 0x0072dcc7u, 3u, 0x20c083ull, 0x0ull);
    {   /* 0072dcc7 ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x0072dccau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0072dcca MOV ECX,EDI */
    s3_instruction(c, 0x0072dcccu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0072dccc MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0072dccfu, 5u, 0xffce13c7e8ull, 0x0ull);
    {   /* 0072dccf CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x72dcd4u);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x0072dcd4u);
    s3_instruction(c, 0x0072dcd4u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 0072dcd4 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0072dcd7u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0072dcd7 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0072dcdau, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0072dcda MOV EDI,ESP */
    s3_instruction(c, 0x0072dcdcu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0072dcdc PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dcdfu, 2u, 0xc82bull, 0x0ull);
    {   /* 0072dcdf SUB ECX,EAX */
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
    s3_instruction(c, 0x0072dce1u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0072dce1 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0072dce3u, 3u, 0xe075ffull, 0x0ull);
    {   /* 0072dce3 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dce6u, 6u, 0xffffff3cb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff3cu);  /* 0072dce6 LEA ESI,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x0072dcecu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0072dcec MOVSD */
    s3_instruction(c, 0x0072dcedu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0072dced MOVSD */
    s3_instruction(c, 0x0072dceeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0072dcee MOVSD */
    s3_instruction(c, 0x0072dcefu, 1u, 0x51ull, 0x0ull);
    {   /* 0072dcef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dcf0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0072dcf0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dcf3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0072dcf3 MOVSD */
    s3_instruction(c, 0x0072dcf4u, 6u, 0x8090ffull, 0x0ull);
    {   /* 0072dcf4 CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x72dcfau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072dcfau);
    s3_instruction(c, 0x0072dcfau, 2u, 0xc33bull, 0x0ull);
    {   /* 0072dcfa CMP EAX,EBX */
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
    s3_instruction(c, 0x0072dcfcu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072dd0c; }  /* 0072dcfc JGE 0x72dd0c */
    s3_instruction(c, 0x0072dcfeu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0072dcfe PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dd03u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0072dd03 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dd06u, 1u, 0x50ull, 0x0ull);
    {   /* 0072dd06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dd07u, 5u, 0x3320e6e8ull, 0x0ull);
    {   /* 0072dd07 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x72dd0cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0072dd0cu);
L_0072dd0c: ;
    s3_instruction(c, 0x0072dd0cu, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 0072dd0c LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x0072dd12u, 1u, 0x50ull, 0x0ull);
    {   /* 0072dd12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dd13u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 0072dd13 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x0072dd17u, 5u, 0xffcd4c01e8ull, 0x0ull);
    {   /* 0072dd17 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x72dd1cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0072dd1cu);
    s3_instruction(c, 0x0072dd1cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0072dd1c CMP EAX,EBX */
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
    s3_instruction(c, 0x0072dd1eu, 1u, 0x59ull, 0x0ull);
    {   /* 0072dd1e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0072dd1fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0072dd27; }  /* 0072dd1f JGE 0x72dd27 */
    s3_instruction(c, 0x0072dd21u, 1u, 0x50ull, 0x0ull);
    {   /* 0072dd21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dd22u, 5u, 0x3320bde8ull, 0x0ull);
    {   /* 0072dd22 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x72dd27u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0072dd27u);
L_0072dd27: ;
    s3_instruction(c, 0x0072dd27u, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 0072dd27 MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0072dd2au, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0072dd2a MOV byte ptr [EBP + -0x4],0x20 */
L_0072dd2e: ;
    s3_instruction(c, 0x0072dd2eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0072dd2e CMP EAX,EBX */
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
    s3_instruction(c, 0x0072dd30u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072dd3c; }  /* 0072dd30 JE 0x72dd3c */
    s3_instruction(c, 0x0072dd32u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0072dd32 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0072dd35u, 1u, 0x50ull, 0x0ull);
    {   /* 0072dd35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dd36u, 5u, 0xffcfafd8e8ull, 0x0ull);
    {   /* 0072dd36 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x72dd3bu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0072dd3bu);
    s3_instruction(c, 0x0072dd3bu, 1u, 0x59ull, 0x0ull);
    {   /* 0072dd3b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0072dd3c: ;
    s3_instruction(c, 0x0072dd3cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0072dd3c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0072dd3fu, 5u, 0xffce7967e8ull, 0x0ull);
    {   /* 0072dd3f CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x72dd44u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0072dd44u);
L_0072dd44: ;
    s3_instruction(c, 0x0072dd44u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0072dd44 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0072dd47u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072dd47 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072dd49u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0072dd49 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0072dd4du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072dd59; }  /* 0072dd4d JE 0x72dd59 */
    s3_instruction(c, 0x0072dd4fu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0072dd4f ADD EAX,-0xc */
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
    s3_instruction(c, 0x0072dd52u, 1u, 0x50ull, 0x0ull);
    {   /* 0072dd52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dd53u, 5u, 0xffcfafbbe8ull, 0x0ull);
    {   /* 0072dd53 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x72dd58u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0072dd58u);
    s3_instruction(c, 0x0072dd58u, 1u, 0x59ull, 0x0ull);
    {   /* 0072dd58 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0072dd59: ;
    s3_instruction(c, 0x0072dd59u, 3u, 0xc045ffull, 0x0ull);
    {   /* 0072dd59 INC dword ptr [EBP + -0x40] */
        uint32_t ad_ = (c->r[5] + 0xffffffc0u);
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
    s3_instruction(c, 0x0072dd5cu, 4u, 0x4bc4583ull, 0x0ull);
    {   /* 0072dd5c ADD dword ptr [EBP + -0x44],0x4 */
        uint32_t ad_ = (c->r[5] + 0xffffffbcu);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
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
    s3_instruction(c, 0x0072dd60u, 4u, 0x8c07d83ull, 0x0ull);
    {   /* 0072dd60 CMP dword ptr [EBP + -0x40],0x8 */
        uint32_t ad_ = (c->r[5] + 0xffffffc0u);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072dd64u, 6u, 0xfffff8a88c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0072d612; }  /* 0072dd64 JL 0x72d612 */
    s3_instruction(c, 0x0072dd6au, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0072dd6a LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0072dd6du, 5u, 0xffcd4a77e8ull, 0x0ull);
    {   /* 0072dd6d CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x72dd72u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x0072dd72u);
    s3_instruction(c, 0x0072dd72u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0072dd72 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0072dd75u, 5u, 0xffcd4a6fe8ull, 0x0ull);
    {   /* 0072dd75 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x72dd7au);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x0072dd7au);
    s3_instruction(c, 0x0072dd7au, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0072dd7a MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0072dd7du, 2u, 0xc33bull, 0x0ull);
    {   /* 0072dd7d CMP EAX,EBX */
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
    s3_instruction(c, 0x0072dd7fu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0072dd7f MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0072dd83u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072dd8b; }  /* 0072dd83 JE 0x72dd8b */
    s3_instruction(c, 0x0072dd85u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0072dd85 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0072dd87u, 1u, 0x50ull, 0x0ull);
    {   /* 0072dd87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dd88u, 3u, 0x851ffull, 0x0ull);
    {   /* 0072dd88 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x72dd8bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072dd8bu);
L_0072dd8b: ;
    s3_instruction(c, 0x0072dd8bu, 3u, 0xb8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 0072dd8b MOV EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0072dd8eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0072dd8e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072dd92u, 2u, 0xc33bull, 0x0ull);
    {   /* 0072dd92 CMP EAX,EBX */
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
    s3_instruction(c, 0x0072dd94u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072dd9c; }  /* 0072dd94 JE 0x72dd9c */
    s3_instruction(c, 0x0072dd96u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0072dd96 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0072dd98u, 1u, 0x50ull, 0x0ull);
    {   /* 0072dd98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dd99u, 3u, 0x851ffull, 0x0ull);
    {   /* 0072dd99 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x72dd9cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072dd9cu);
L_0072dd9c: ;
    s3_instruction(c, 0x0072dd9cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0072dd9c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0072dd9fu, 6u, 0xfffffeb0a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xfffffeb0u);  /* 0072dd9f LEA ESP,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x0072dda5u, 1u, 0x5full, 0x0ull);
    {   /* 0072dda5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0072dda6u, 1u, 0x5eull, 0x0ull);
    {   /* 0072dda6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072dda7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0072dda7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0072ddaeu, 1u, 0x5bull, 0x0ull);
    {   /* 0072ddae POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0072ddafu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0072ddaf LEAVE */
    s3_instruction(c, 0x0072ddb0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0072ddb0 RET 0x4 */
}
void fn_0072dede(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072dedeu, 1u, 0x53ull, 0x0ull);
    {   /* 0072dede PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dedfu, 1u, 0x56ull, 0x0ull);
    {   /* 0072dedf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dee0u, 1u, 0x57ull, 0x0ull);
    {   /* 0072dee0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dee1u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0072dee1 MOV EDI,ECX */
    s3_instruction(c, 0x0072dee3u, 2u, 0x86aull, 0x0ull);
    {   /* 0072dee3 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072dee5u, 6u, 0xacb78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xacu);  /* 0072dee5 LEA ESI,dword ptr [EDI + 0xac] */
    s3_instruction(c, 0x0072deebu, 1u, 0x5bull, 0x0ull);
    {   /* 0072deeb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0072deec: ;
    s3_instruction(c, 0x0072deecu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0072deec MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0072deeeu, 2u, 0x6aull, 0x0ull);
    {   /* 0072deee PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072def0u, 5u, 0xffd92f4ae8ull, 0x0ull);
    {   /* 0072def0 CALL 0x4c0e3f */
        c->r[4] -= 4; wr32(c->r[4], 0x72def5u);
        recomp_call(c, 0x4c0e3fu);
    }
    s3_verify_return(c, 0x0072def5u);
    s3_instruction(c, 0x0072def5u, 3u, 0x8c683ull, 0x0ull);
    {   /* 0072def5 ADD ESI,0x8 */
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
    s3_instruction(c, 0x0072def8u, 1u, 0x4bull, 0x0ull);
    {   /* 0072def8 DEC EBX */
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
    s3_instruction(c, 0x0072def9u, 2u, 0xf175ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0072deec; }  /* 0072def9 JNE 0x72deec */
    s3_instruction(c, 0x0072defbu, 6u, 0xec8f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0xecu));  /* 0072defb MOV ECX,dword ptr [EDI + 0xec] */
    s3_instruction(c, 0x0072df01u, 2u, 0x6aull, 0x0ull);
    {   /* 0072df01 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072df03u, 5u, 0xffd92f37e8ull, 0x0ull);
    {   /* 0072df03 CALL 0x4c0e3f */
        c->r[4] -= 4; wr32(c->r[4], 0x72df08u);
        recomp_call(c, 0x4c0e3fu);
    }
    s3_verify_return(c, 0x0072df08u);
    s3_instruction(c, 0x0072df08u, 6u, 0xf48f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0xf4u));  /* 0072df08 MOV ECX,dword ptr [EDI + 0xf4] */
    s3_instruction(c, 0x0072df0eu, 2u, 0x6aull, 0x0ull);
    {   /* 0072df0e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072df10u, 5u, 0xffd92f2ae8ull, 0x0ull);
    {   /* 0072df10 CALL 0x4c0e3f */
        c->r[4] -= 4; wr32(c->r[4], 0x72df15u);
        recomp_call(c, 0x4c0e3fu);
    }
    s3_verify_return(c, 0x0072df15u);
    s3_instruction(c, 0x0072df15u, 1u, 0x5full, 0x0ull);
    {   /* 0072df15 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0072df16u, 1u, 0x5eull, 0x0ull);
    {   /* 0072df16 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072df17u, 1u, 0x5bull, 0x0ull);
    {   /* 0072df17 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0072df18u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0072df18 RET */
}
void fn_0072df19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072df19u, 1u, 0x55ull, 0x0ull);
    {   /* 0072df19 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072df1au, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0072df1a MOV EBP,ESP */
    s3_instruction(c, 0x0072df1cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0072df1c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072df1eu, 4u, 0x4087d83ull, 0x0ull);
    {   /* 0072df1e CMP dword ptr [EBP + 0x8],0x4 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0072df22u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0072df22 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0072df25u, 3u, 0xc09d0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf == c->eflags_of) ? 1u : 0u) & 0xffu);  /* 0072df25 SETGE AL */
    s3_instruction(c, 0x0072df28u, 1u, 0x48ull, 0x0ull);
    {   /* 0072df28 DEC EAX */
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
    s3_instruction(c, 0x0072df29u, 3u, 0x4e083ull, 0x0ull);
    {   /* 0072df29 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072df2cu, 3u, 0xfcc083ull, 0x0ull);
    {   /* 0072df2c ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x0072df2fu, 3u, 0x84503ull, 0x0ull);
    {   /* 0072df2f ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x0072df32u, 3u, 0x23c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x23u);  /* 0072df32 IMUL EAX,EAX,0x23 */
    s3_instruction(c, 0x0072df35u, 3u, 0x41c083ull, 0x0ull);
    {   /* 0072df35 ADD EAX,0x41 */
        uint32_t a_ = c->r[0], b_ = 0x41u;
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
    s3_instruction(c, 0x0072df38u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0072df38 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0072df3au, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0072df3a MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0072df3du, 2u, 0xc033ull, 0x0ull);
    {   /* 0072df3d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072df3fu, 4u, 0x4087d83ull, 0x0ull);
    {   /* 0072df3f CMP dword ptr [EBP + 0x8],0x4 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0072df43u, 3u, 0xc09d0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf == c->eflags_of) ? 1u : 0u) & 0xffu);  /* 0072df43 SETGE AL */
    s3_instruction(c, 0x0072df46u, 1u, 0x48ull, 0x0ull);
    {   /* 0072df46 DEC EAX */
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
    s3_instruction(c, 0x0072df47u, 3u, 0xdee083ull, 0x0ull);
    {   /* 0072df47 AND EAX,0xffffffde */
        uint32_t r_ = (c->r[0] & 0xffffffdeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072df4au, 5u, 0x9305ull, 0x0ull);
    {   /* 0072df4a ADD EAX,0x93 */
        uint32_t a_ = c->r[0], b_ = 0x93u;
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
    s3_instruction(c, 0x0072df4fu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0072df4f MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0072df51u, 1u, 0x5dull, 0x0ull);
    {   /* 0072df51 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0072df52u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0072df52 RET 0xc */
}
void fn_0072e20f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072e20fu, 1u, 0x55ull, 0x0ull);
    {   /* 0072e20f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e210u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0072e210 MOV EBP,ESP */
    s3_instruction(c, 0x0072e212u, 1u, 0x51ull, 0x0ull);
    {   /* 0072e212 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e213u, 1u, 0x51ull, 0x0ull);
    {   /* 0072e213 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e214u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0072e214 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0072e217u, 1u, 0x56ull, 0x0ull);
    {   /* 0072e217 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e218u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0072e218 MOV ESI,ECX */
    s3_instruction(c, 0x0072e21au, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 0072e21a LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0072e21du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0072e21d NEG EAX */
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
    s3_instruction(c, 0x0072e21fu, 2u, 0xc01bull, 0x0ull);
    {   /* 0072e21f SBB EAX,EAX */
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
    s3_instruction(c, 0x0072e221u, 2u, 0xc123ull, 0x0ull);
    {   /* 0072e221 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072e223u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072e223 MOV ECX,EAX */
    s3_instruction(c, 0x0072e225u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 0072e225 ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x0072e228u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0072e228 NEG ECX */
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
    s3_instruction(c, 0x0072e22au, 2u, 0xc91bull, 0x0ull);
    {   /* 0072e22a SBB ECX,ECX */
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
    s3_instruction(c, 0x0072e22cu, 2u, 0xc823ull, 0x0ull);
    {   /* 0072e22c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072e22eu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0072e22e MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x0072e231u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0072e231 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0072e234u, 5u, 0x31e8ull, 0x0ull);
    {   /* 0072e234 CALL 0x72e26a */
        c->r[4] -= 4; wr32(c->r[4], 0x72e239u);
        CALL_FN(0072e26a);
    }
    s3_verify_return(c, 0x0072e239u);
    s3_instruction(c, 0x0072e239u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0072e239 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0072e23cu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0072e23c MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0072e23fu, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 0072e23f MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x0072e242u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0072e242 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0072e245u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0072e245 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0072e248u, 5u, 0x7e8ull, 0x0ull);
    {   /* 0072e248 CALL 0x72e254 */
        c->r[4] -= 4; wr32(c->r[4], 0x72e24du);
        CALL_FN(0072e254);
    }
    s3_verify_return(c, 0x0072e24du);
    s3_instruction(c, 0x0072e24du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0072e24d MOV EAX,ESI */
    s3_instruction(c, 0x0072e24fu, 1u, 0x5eull, 0x0ull);
    {   /* 0072e24f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072e250u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0072e250 LEAVE */
    s3_instruction(c, 0x0072e251u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0072e251 RET 0x4 */
}
void fn_0072e254(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072e254u, 1u, 0x56ull, 0x0ull);
    {   /* 0072e254 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e255u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0072e255 MOV ESI,ECX */
    s3_instruction(c, 0x0072e257u, 4u, 0x47e83ull, 0x0ull);
    {   /* 0072e257 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x0072e25bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072e268; }  /* 0072e25b JE 0x72e268 */
    s3_instruction(c, 0x0072e25du, 2u, 0x6aull, 0x0ull);
    {   /* 0072e25d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e25fu, 5u, 0x23e8ull, 0x0ull);
    {   /* 0072e25f CALL 0x72e287 */
        c->r[4] -= 4; wr32(c->r[4], 0x72e264u);
        CALL_FN(0072e287);
    }
    s3_verify_return(c, 0x0072e264u);
    s3_instruction(c, 0x0072e264u, 4u, 0x46683ull, 0x0ull);
    {   /* 0072e264 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0072e268: ;
    s3_instruction(c, 0x0072e268u, 1u, 0x5eull, 0x0ull);
    {   /* 0072e268 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072e269u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0072e269 RET */
}
void fn_0072e26a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072e26au, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0072e26a MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0072e26du, 2u, 0xc085ull, 0x0ull);
    {   /* 0072e26d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072e26fu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072e286; }  /* 0072e26f JE 0x72e286 */
    s3_instruction(c, 0x0072e271u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072e271 MOV ECX,EAX */
    s3_instruction(c, 0x0072e273u, 3u, 0x8c083ull, 0x0ull);
    {   /* 0072e273 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x0072e276u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0072e276 NEG ECX */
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
    s3_instruction(c, 0x0072e278u, 2u, 0xc91bull, 0x0ull);
    {   /* 0072e278 SBB ECX,ECX */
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
    s3_instruction(c, 0x0072e27au, 2u, 0xc823ull, 0x0ull);
    {   /* 0072e27a AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072e27cu, 3u, 0x4c183ull, 0x0ull);
    {   /* 0072e27c ADD ECX,0x4 */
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
    s3_instruction(c, 0x0072e27fu, 1u, 0x51ull, 0x0ull);
    {   /* 0072e27f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e280u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0072e280 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x72e286u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072e286u);
L_0072e286: ;
    s3_instruction(c, 0x0072e286u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0072e286 RET */
}
void fn_0072e287(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072e287u, 1u, 0x56ull, 0x0ull);
    {   /* 0072e287 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e288u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0072e288 MOV ESI,ECX */
    s3_instruction(c, 0x0072e28au, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0072e28a MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0072e28du, 2u, 0xc085ull, 0x0ull);
    {   /* 0072e28d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072e28fu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072e296; }  /* 0072e28f JE 0x72e296 */
    s3_instruction(c, 0x0072e291u, 3u, 0x8c083ull, 0x0ull);
    {   /* 0072e291 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x0072e294u, 2u, 0x2ebull, 0x0ull);
    goto L_0072e298;  /* 0072e294 JMP 0x72e298 */
L_0072e296: ;
    s3_instruction(c, 0x0072e296u, 2u, 0xc033ull, 0x0ull);
    {   /* 0072e296 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0072e298: ;
    s3_instruction(c, 0x0072e298u, 3u, 0x4c083ull, 0x0ull);
    {   /* 0072e298 ADD EAX,0x4 */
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
    s3_instruction(c, 0x0072e29bu, 1u, 0x50ull, 0x0ull);
    {   /* 0072e29b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e29cu, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 0072e29c CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x72e2a2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072e2a2u);
    s3_instruction(c, 0x0072e2a2u, 2u, 0xc085ull, 0x0ull);
    {   /* 0072e2a2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072e2a4u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0072e2d3; }  /* 0072e2a4 JNE 0x72e2d3 */
    s3_instruction(c, 0x0072e2a6u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0072e2a6 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0072e2a9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072e2a9 MOV ECX,EAX */
    s3_instruction(c, 0x0072e2abu, 3u, 0x8c083ull, 0x0ull);
    {   /* 0072e2ab ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x0072e2aeu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0072e2ae NEG ECX */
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
    s3_instruction(c, 0x0072e2b0u, 2u, 0xc91bull, 0x0ull);
    {   /* 0072e2b0 SBB ECX,ECX */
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
    s3_instruction(c, 0x0072e2b2u, 2u, 0xc823ull, 0x0ull);
    {   /* 0072e2b2 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072e2b4u, 3u, 0x4c183ull, 0x0ull);
    {   /* 0072e2b4 ADD ECX,0x4 */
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
    s3_instruction(c, 0x0072e2b7u, 1u, 0x51ull, 0x0ull);
    {   /* 0072e2b7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e2b8u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0072e2b8 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x72e2beu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0072e2beu);
    s3_instruction(c, 0x0072e2beu, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0072e2be MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0072e2c1u, 2u, 0xf685ull, 0x0ull);
    {   /* 0072e2c1 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072e2c3u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0072e2ca; }  /* 0072e2c3 JE 0x72e2ca */
    s3_instruction(c, 0x0072e2c5u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 0072e2c5 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0072e2c8u, 2u, 0x2ebull, 0x0ull);
    goto L_0072e2cc;  /* 0072e2c8 JMP 0x72e2cc */
L_0072e2ca: ;
    s3_instruction(c, 0x0072e2cau, 2u, 0xc033ull, 0x0ull);
    {   /* 0072e2ca XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0072e2cc: ;
    s3_instruction(c, 0x0072e2ccu, 1u, 0x50ull, 0x0ull);
    {   /* 0072e2cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072e2cdu, 5u, 0xffcd4a5ce8ull, 0x0ull);
    {   /* 0072e2cd CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x72e2d2u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0072e2d2u);
    s3_instruction(c, 0x0072e2d2u, 1u, 0x59ull, 0x0ull);
    {   /* 0072e2d2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0072e2d3: ;
    s3_instruction(c, 0x0072e2d3u, 1u, 0x5eull, 0x0ull);
    {   /* 0072e2d3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072e2d4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0072e2d4 RET 0x4 */
}
