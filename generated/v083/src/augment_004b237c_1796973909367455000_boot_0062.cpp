#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0062002f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062002fu, 2u, 0x69e0ull, 0x0ull);
    recomp_unmodelled(c, 0x0062002fu);  /* 0062002f LOOPNE 0x62009a */
    s3_instruction(c, 0x00620031u, 5u, 0x186ac300bfull, 0x0ull);
    c->r[7] = 0x186ac300u;  /* 00620031 MOV EDI,0x186ac300 */
    c->eip = 0x620031u; recomp_jump(c, 0x620036u); return;
}
static void body_00620061(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x620064u: goto L_00620064;
    default: break;
    }
    s3_instruction(c, 0x00620061u, 1u, 0x48ull, 0x0ull);
    {   /* 00620061 DEC EAX */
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
    s3_instruction(c, 0x00620062u, 2u, 0xc714ull, 0x0ull);
    {   /* 00620062 ADC AL,0xc7 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xc7u;
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00620064: ;
    s3_instruction(c, 0x00620064u, 2u, 0x1800ull, 0x0ull);
    {   /* 00620064 ADD byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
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
    s3_instruction(c, 0x00620066u, 6u, 0x3302eb00af09ull, 0x0ull);
    {   /* 00620066 OR dword ptr [EDI + 0x3302eb00],EBP */
        uint32_t ad_ = (c->r[7] + 0x3302eb00u);
        uint32_t r_ = (rd32(ad_) | c->r[5]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062006cu, 7u, 0xc300bf6a1ca3c0ull, 0x0ull);
    {   /* 0062006c SHL byte ptr [EBX + 0xbf6a1c],0xc3 */
        uint32_t ad_ = (c->r[3] + 0xbf6a1cu);
        wr8(ad_, (uint8_t)(shl8_f(c, rd8(ad_), 0xc3u)));
    }
    c->eip = 0x62006cu; recomp_jump(c, 0x620073u); return;
}
void fn_00620061(X86 *RECOMP_CTX c) { body_00620061(c, 0u); }
void fn_00620064(X86 *RECOMP_CTX c) { body_00620061(c, 0x620064u); }
static void body_0062006d(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x620072u: goto L_00620072;
    default: break;
    }
    s3_instruction(c, 0x0062006du, 5u, 0xbf6a1ca3ull, 0x0ull);
    wr32(0xbf6a1cu, (uint32_t)(c->r[0]));  /* 0062006d MOV dword ptr [0xbf6a1c],EAX */
L_00620072: ;
    s3_instruction(c, 0x00620072u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00620072 RET */
}
void fn_0062006d(X86 *RECOMP_CTX c) { body_0062006d(c, 0u); }
void fn_00620072(X86 *RECOMP_CTX c) { body_0062006d(c, 0x620072u); }
void fn_00626546(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00626546u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00626546 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062654bu, 5u, 0x439894e8ull, 0x0ull);
    {   /* 0062654b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x626550u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00626550u);
    s3_instruction(c, 0x00626550u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00626550 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00626553u, 5u, 0xffde53c8e8ull, 0x0ull);
    {   /* 00626553 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x626558u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x00626558u);
    s3_instruction(c, 0x00626558u, 6u, 0xffffff48bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff48u), (uint32_t)(c->r[7]));  /* 00626558 MOV dword ptr [EBP + -0xb8],EDI */
    s3_instruction(c, 0x0062655eu, 6u, 0xffffff4cbd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff4cu), (uint32_t)(c->r[7]));  /* 0062655e MOV dword ptr [EBP + -0xb4],EDI */
    s3_instruction(c, 0x00626564u, 6u, 0xffffff50bd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff50u), (uint32_t)(c->r[7]));  /* 00626564 MOV dword ptr [EBP + -0xb0],EDI */
    s3_instruction(c, 0x0062656au, 10u, 0x2470ffffff4085c7ull, 0xafull);
    wr32((c->r[5] + 0xffffff40u), (uint32_t)(0xaf2470u));  /* 0062656a MOV dword ptr [EBP + -0xc0],0xaf2470 */
    s3_instruction(c, 0x00626574u, 3u, 0x9c7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[7]));  /* 00626574 MOV dword ptr [EBP + -0x64],EDI */
    s3_instruction(c, 0x00626577u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00626577 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0062657au, 5u, 0x58268ull, 0x0ull);
    {   /* 0062657a PUSH 0x582 */
        uint32_t v_ = 0x582u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062657fu, 1u, 0x50ull, 0x0ull);
    {   /* 0062657f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626580u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 00626580 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x00626584u, 5u, 0x17827ce8ull, 0x0ull);
    {   /* 00626584 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x626589u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00626589u);
    s3_instruction(c, 0x00626589u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00626589 MOV ECX,EAX */
    s3_instruction(c, 0x0062658bu, 5u, 0xffddfce6e8ull, 0x0ull);
    {   /* 0062658b CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x626590u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00626590u);
    s3_instruction(c, 0x00626590u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00626590 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00626592u, 1u, 0x57ull, 0x0ull);
    {   /* 00626592 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626593u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00626593 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00626596u, 1u, 0x51ull, 0x0ull);
    {   /* 00626596 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626597u, 1u, 0x50ull, 0x0ull);
    {   /* 00626597 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626598u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 00626598 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x0062659cu, 5u, 0xffe3d0cfe8ull, 0x0ull);
    {   /* 0062659c CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x6265a1u);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x006265a1u);
    s3_instruction(c, 0x006265a1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006265a1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006265a4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006265a4 ADD ESP,0xc */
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
    s3_instruction(c, 0x006265a7u, 2u, 0xc73bull, 0x0ull);
    {   /* 006265a7 CMP EAX,EDI */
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
    s3_instruction(c, 0x006265a9u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 006265a9 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x006265adu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006265b9; }  /* 006265ad JE 0x6265b9 */
    s3_instruction(c, 0x006265afu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 006265af ADD EAX,-0xc */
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
    s3_instruction(c, 0x006265b2u, 1u, 0x50ull, 0x0ull);
    {   /* 006265b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006265b3u, 5u, 0xffddcdefe8ull, 0x0ull);
    {   /* 006265b3 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6265b8u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x006265b8u);
    s3_instruction(c, 0x006265b8u, 1u, 0x59ull, 0x0ull);
    {   /* 006265b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_006265b9: ;
    s3_instruction(c, 0x006265b9u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 006265b9 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006265beu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 006265be LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x006265c4u, 5u, 0xffddc9bce8ull, 0x0ull);
    {   /* 006265c4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6265c9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006265c9u);
    s3_instruction(c, 0x006265c9u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 006265c9 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x006265cfu, 1u, 0x50ull, 0x0ull);
    {   /* 006265cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006265d0u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006265d0 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006265d3u, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 006265d3 MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x006265d7u, 1u, 0x56ull, 0x0ull);
    {   /* 006265d7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006265d8u, 1u, 0x51ull, 0x0ull);
    {   /* 006265d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006265d9u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006265d9 MOV EAX,ESP */
    s3_instruction(c, 0x006265dbu, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 006265db MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x006265deu, 5u, 0x159768ull, 0x0ull);
    {   /* 006265de PUSH 0x1597 */
        uint32_t v_ = 0x1597u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006265e3u, 1u, 0x50ull, 0x0ull);
    {   /* 006265e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006265e4u, 5u, 0x17821ce8ull, 0x0ull);
    {   /* 006265e4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6265e9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006265e9u);
    s3_instruction(c, 0x006265e9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006265e9 MOV ECX,EAX */
    s3_instruction(c, 0x006265ebu, 5u, 0xffddfca2e8ull, 0x0ull);
    {   /* 006265eb CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6265f0u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006265f0u);
    s3_instruction(c, 0x006265f0u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 006265f0 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x006265f3u, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 006265f3 MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x006265f7u, 5u, 0xffe01eace8ull, 0x0ull);
    {   /* 006265f7 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6265fcu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x006265fcu);
    s3_instruction(c, 0x006265fcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006265fc MOV ECX,EAX */
    s3_instruction(c, 0x006265feu, 5u, 0xffe3ce17e8ull, 0x0ull);
    {   /* 006265fe CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x626603u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x00626603u);
    s3_instruction(c, 0x00626603u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00626603 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00626609u, 1u, 0x50ull, 0x0ull);
    {   /* 00626609 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062660au, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 0062660a MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x0062660eu, 5u, 0xffddc30ae8ull, 0x0ull);
    {   /* 0062660e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x626613u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00626613u);
    s3_instruction(c, 0x00626613u, 2u, 0xc73bull, 0x0ull);
    {   /* 00626613 CMP EAX,EDI */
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
    s3_instruction(c, 0x00626615u, 1u, 0x59ull, 0x0ull);
    {   /* 00626615 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00626616u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062661e; }  /* 00626616 JGE 0x62661e */
    s3_instruction(c, 0x00626618u, 1u, 0x50ull, 0x0ull);
    {   /* 00626618 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626619u, 5u, 0x4397c6e8ull, 0x0ull);
    {   /* 00626619 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62661eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062661eu);
L_0062661e: ;
    s3_instruction(c, 0x0062661eu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0062661e PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626623u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00626623 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00626629u, 5u, 0xffddc957e8ull, 0x0ull);
    {   /* 00626629 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x62662eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0062662eu);
    s3_instruction(c, 0x0062662eu, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 0062662e LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00626634u, 1u, 0x50ull, 0x0ull);
    {   /* 00626634 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626635u, 6u, 0xffffff54b5ffull, 0x0ull);
    {   /* 00626635 PUSH dword ptr [EBP + -0xac] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff54u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062663bu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0062663b LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0062663eu, 1u, 0x51ull, 0x0ull);
    {   /* 0062663e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062663fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0062663f MOV ECX,ESP */
    s3_instruction(c, 0x00626641u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00626641 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00626644u, 1u, 0x50ull, 0x0ull);
    {   /* 00626644 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626645u, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 00626645 MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x00626649u, 5u, 0xffddebc2e8ull, 0x0ull);
    {   /* 00626649 CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x62664eu);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x0062664eu);
    s3_instruction(c, 0x0062664eu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0062664e LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00626651u, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 00626651 MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x00626655u, 5u, 0xffe01e4ee8ull, 0x0ull);
    {   /* 00626655 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x62665au);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0062665au);
    s3_instruction(c, 0x0062665au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062665a MOV ECX,EAX */
    s3_instruction(c, 0x0062665cu, 5u, 0xffe6868de8ull, 0x0ull);
    {   /* 0062665c CALL 0x48ecee */
        c->r[4] -= 4; wr32(c->r[4], 0x626661u);
        recomp_call(c, 0x48eceeu);
    }
    s3_verify_return(c, 0x00626661u);
    s3_instruction(c, 0x00626661u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00626661 MOV ESI,EAX */
    s3_instruction(c, 0x00626663u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00626663 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00626666u, 2u, 0xc73bull, 0x0ull);
    {   /* 00626666 CMP EAX,EDI */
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
    s3_instruction(c, 0x00626668u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00626677; }  /* 00626668 JE 0x626677 */
    s3_instruction(c, 0x0062666au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0062666a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0062666cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0062666c CMP EAX,EDI */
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
    s3_instruction(c, 0x0062666eu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00626677; }  /* 0062666e JE 0x626677 */
    s3_instruction(c, 0x00626670u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00626670 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00626673u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 00626673 SHR EAX,0x1 */
    s3_instruction(c, 0x00626675u, 2u, 0x2ebull, 0x0ull);
    goto L_00626679;  /* 00626675 JMP 0x626679 */
L_00626677: ;
    s3_instruction(c, 0x00626677u, 2u, 0xc033ull, 0x0ull);
    {   /* 00626677 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00626679: ;
    s3_instruction(c, 0x00626679u, 2u, 0xf03bull, 0x0ull);
    {   /* 00626679 CMP ESI,EAX */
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
    s3_instruction(c, 0x0062667bu, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 0062667b LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00626681u, 1u, 0x50ull, 0x0ull);
    {   /* 00626681 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626682u, 3u, 0xc3920full, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | (((c->eflags_cf) ? 1u : 0u) & 0xffu);  /* 00626682 SETB BL */
    s3_instruction(c, 0x00626685u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 00626685 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x00626689u, 5u, 0xffddc28fe8ull, 0x0ull);
    {   /* 00626689 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62668eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062668eu);
    s3_instruction(c, 0x0062668eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0062668e CMP EAX,EDI */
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
    s3_instruction(c, 0x00626690u, 1u, 0x59ull, 0x0ull);
    {   /* 00626690 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00626691u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00626699; }  /* 00626691 JGE 0x626699 */
    s3_instruction(c, 0x00626693u, 1u, 0x50ull, 0x0ull);
    {   /* 00626693 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626694u, 5u, 0x43974be8ull, 0x0ull);
    {   /* 00626694 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x626699u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00626699u);
L_00626699: ;
    s3_instruction(c, 0x00626699u, 2u, 0xdb84ull, 0x0ull);
    {   /* 00626699 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062669bu, 6u, 0x124840full, 0x0ull);
    if (c->eflags_zf) { goto L_006267c5; }  /* 0062669b JE 0x6267c5 */
    s3_instruction(c, 0x006266a1u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006266a1 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006266a4u, 2u, 0xc73bull, 0x0ull);
    {   /* 006266a4 CMP EAX,EDI */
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
    s3_instruction(c, 0x006266a6u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006266ac; }  /* 006266a6 JE 0x6266ac */
    s3_instruction(c, 0x006266a8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006266a8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006266aau, 2u, 0x2ebull, 0x0ull);
    goto L_006266ae;  /* 006266aa JMP 0x6266ae */
L_006266ac: ;
    s3_instruction(c, 0x006266acu, 2u, 0xc933ull, 0x0ull);
    {   /* 006266ac XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006266ae: ;
    s3_instruction(c, 0x006266aeu, 3u, 0x361c8dull, 0x0ull);
    c->r[3] = (c->r[6] + c->r[6]);  /* 006266ae LEA EBX,dword ptr [ESI + ESI*0x1] */
    s3_instruction(c, 0x006266b1u, 4u, 0xfe19748dull, 0x0ull);
    c->r[6] = (c->r[1] + c->r[3] + 0xfffffffeu);  /* 006266b1 LEA ESI,dword ptr [ECX + EBX*0x1 + -0x2] */
L_006266b5: ;
    s3_instruction(c, 0x006266b5u, 2u, 0xc73bull, 0x0ull);
    {   /* 006266b5 CMP EAX,EDI */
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
    s3_instruction(c, 0x006266b7u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006266bd; }  /* 006266b7 JE 0x6266bd */
    s3_instruction(c, 0x006266b9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006266b9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006266bbu, 2u, 0x2ebull, 0x0ull);
    goto L_006266bf;  /* 006266bb JMP 0x6266bf */
L_006266bd: ;
    s3_instruction(c, 0x006266bdu, 2u, 0xc933ull, 0x0ull);
    {   /* 006266bd XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006266bf: ;
    s3_instruction(c, 0x006266bfu, 2u, 0xf13bull, 0x0ull);
    {   /* 006266bf CMP ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006266c1u, 2u, 0x1e72ull, 0x0ull);
    if (c->eflags_cf) { goto L_006266e1; }  /* 006266c1 JB 0x6266e1 */
    s3_instruction(c, 0x006266c3u, 3u, 0x6b70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16(c->r[6]));  /* 006266c3 MOVZX EAX,word ptr [ESI] */
    s3_instruction(c, 0x006266c6u, 1u, 0x50ull, 0x0ull);
    {   /* 006266c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006266c7u, 5u, 0xaf246468ull, 0x0ull);
    {   /* 006266c7 PUSH 0xaf2464 */
        uint32_t v_ = 0xaf2464u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006266ccu, 5u, 0x43c22be8ull, 0x0ull);
    {   /* 006266cc CALL 0xa628fc */
        c->r[4] -= 4; wr32(c->r[4], 0x6266d1u);
        recomp_call(c, 0xa628fcu);
    }
    s3_verify_return(c, 0x006266d1u);
    s3_instruction(c, 0x006266d1u, 2u, 0xc085ull, 0x0ull);
    {   /* 006266d1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006266d3u, 1u, 0x59ull, 0x0ull);
    {   /* 006266d3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006266d4u, 1u, 0x59ull, 0x0ull);
    {   /* 006266d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006266d5u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_006266de; }  /* 006266d5 JE 0x6266de */
    s3_instruction(c, 0x006266d7u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006266d7 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006266dau, 1u, 0x4eull, 0x0ull);
    {   /* 006266da DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006266dbu, 1u, 0x4eull, 0x0ull);
    {   /* 006266db DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006266dcu, 2u, 0xd7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006266b5;  /* 006266dc JMP 0x6266b5 */
L_006266de: ;
    s3_instruction(c, 0x006266deu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006266de MOV EAX,dword ptr [EBP + 0xc] */
L_006266e1: ;
    s3_instruction(c, 0x006266e1u, 2u, 0xc73bull, 0x0ull);
    {   /* 006266e1 CMP EAX,EDI */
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
    s3_instruction(c, 0x006266e3u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006266e9; }  /* 006266e3 JE 0x6266e9 */
    s3_instruction(c, 0x006266e5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006266e5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006266e7u, 2u, 0x2ebull, 0x0ull);
    goto L_006266eb;  /* 006266e7 JMP 0x6266eb */
L_006266e9: ;
    s3_instruction(c, 0x006266e9u, 2u, 0xc933ull, 0x0ull);
    {   /* 006266e9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006266eb: ;
    s3_instruction(c, 0x006266ebu, 2u, 0xc73bull, 0x0ull);
    {   /* 006266eb CMP EAX,EDI */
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
    s3_instruction(c, 0x006266edu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006266f3; }  /* 006266ed JE 0x6266f3 */
    s3_instruction(c, 0x006266efu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006266ef MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006266f1u, 2u, 0x2ebull, 0x0ull);
    goto L_006266f5;  /* 006266f1 JMP 0x6266f5 */
L_006266f3: ;
    s3_instruction(c, 0x006266f3u, 2u, 0xc033ull, 0x0ull);
    {   /* 006266f3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006266f5: ;
    s3_instruction(c, 0x006266f5u, 2u, 0xf12bull, 0x0ull);
    {   /* 006266f5 SUB ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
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
    s3_instruction(c, 0x006266f7u, 2u, 0xfed1ull, 0x0ull);
    c->r[6] = sar32_f(c, c->r[6], 0x1u);  /* 006266f7 SAR ESI,0x1 */
    s3_instruction(c, 0x006266f9u, 1u, 0x46ull, 0x0ull);
    {   /* 006266f9 INC ESI */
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
    s3_instruction(c, 0x006266fau, 1u, 0x56ull, 0x0ull);
    {   /* 006266fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006266fbu, 1u, 0x50ull, 0x0ull);
    {   /* 006266fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006266fcu, 5u, 0xffddc44ee8ull, 0x0ull);
    {   /* 006266fc CALL 0x402b4f */
        c->r[4] -= 4; wr32(c->r[4], 0x626701u);
        recomp_call(c, 0x402b4fu);
    }
    s3_verify_return(c, 0x00626701u);
    s3_instruction(c, 0x00626701u, 1u, 0x59ull, 0x0ull);
    {   /* 00626701 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00626702u, 1u, 0x59ull, 0x0ull);
    {   /* 00626702 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00626703u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00626703 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00626706u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00626706 CMP ECX,EDI */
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
    s3_instruction(c, 0x00626708u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00626708 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0062670bu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00626711; }  /* 0062670b JE 0x626711 */
    s3_instruction(c, 0x0062670du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0062670d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0062670fu, 2u, 0x2ebull, 0x0ull);
    goto L_00626713;  /* 0062670f JMP 0x626713 */
L_00626711: ;
    s3_instruction(c, 0x00626711u, 2u, 0xc033ull, 0x0ull);
    {   /* 00626711 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00626713: ;
    s3_instruction(c, 0x00626713u, 3u, 0x18348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[3]);  /* 00626713 LEA ESI,dword ptr [EAX + EBX*0x1] */
    s3_instruction(c, 0x00626716u, 3u, 0x68b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[6])) & 0xffffu);  /* 00626716 MOV AX,word ptr [ESI] */
    s3_instruction(c, 0x00626719u, 3u, 0xc73b66ull, 0x0ull);
    {   /* 00626719 CMP AX,DI */
        uint32_t a_ = (uint16_t)c->r[0], b_ = (uint16_t)c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062671cu, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00626740; }  /* 0062671c JE 0x626740 */
L_0062671e: ;
    s3_instruction(c, 0x0062671eu, 3u, 0xc0b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 0062671e MOVZX EAX,AX */
    s3_instruction(c, 0x00626721u, 1u, 0x50ull, 0x0ull);
    {   /* 00626721 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626722u, 5u, 0xaf246468ull, 0x0ull);
    {   /* 00626722 PUSH 0xaf2464 */
        uint32_t v_ = 0xaf2464u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626727u, 5u, 0x43c1d0e8ull, 0x0ull);
    {   /* 00626727 CALL 0xa628fc */
        c->r[4] -= 4; wr32(c->r[4], 0x62672cu);
        recomp_call(c, 0xa628fcu);
    }
    s3_verify_return(c, 0x0062672cu);
    s3_instruction(c, 0x0062672cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0062672c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062672eu, 1u, 0x59ull, 0x0ull);
    {   /* 0062672e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062672fu, 1u, 0x59ull, 0x0ull);
    {   /* 0062672f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00626730u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062673d; }  /* 00626730 JE 0x62673d */
    s3_instruction(c, 0x00626732u, 1u, 0x46ull, 0x0ull);
    {   /* 00626732 INC ESI */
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
    s3_instruction(c, 0x00626733u, 4u, 0x1468b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[6] + 0x1u))) & 0xffffu);  /* 00626733 MOV AX,word ptr [ESI + 0x1] */
    s3_instruction(c, 0x00626737u, 1u, 0x46ull, 0x0ull);
    {   /* 00626737 INC ESI */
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
    s3_instruction(c, 0x00626738u, 3u, 0xc73b66ull, 0x0ull);
    {   /* 00626738 CMP AX,DI */
        uint32_t a_ = (uint16_t)c->r[0], b_ = (uint16_t)c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062673bu, 2u, 0xe175ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0062671e; }  /* 0062673b JNE 0x62671e */
L_0062673d: ;
    s3_instruction(c, 0x0062673du, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0062673d MOV ECX,dword ptr [EBP + 0xc] */
L_00626740: ;
    s3_instruction(c, 0x00626740u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00626740 CMP ECX,EDI */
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
    s3_instruction(c, 0x00626742u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00626748; }  /* 00626742 JE 0x626748 */
    s3_instruction(c, 0x00626744u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00626744 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00626746u, 2u, 0x2ebull, 0x0ull);
    goto L_0062674a;  /* 00626746 JMP 0x62674a */
L_00626748: ;
    s3_instruction(c, 0x00626748u, 2u, 0xd233ull, 0x0ull);
    {   /* 00626748 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0062674a: ;
    s3_instruction(c, 0x0062674au, 2u, 0xcf3bull, 0x0ull);
    {   /* 0062674a CMP ECX,EDI */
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
    s3_instruction(c, 0x0062674cu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062675b; }  /* 0062674c JE 0x62675b */
    s3_instruction(c, 0x0062674eu, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 0062674e MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x00626750u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00626750 CMP ECX,EDI */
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
    s3_instruction(c, 0x00626752u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0062675b; }  /* 00626752 JE 0x62675b */
    s3_instruction(c, 0x00626754u, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 00626754 MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x00626757u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 00626757 SHR EAX,0x1 */
    s3_instruction(c, 0x00626759u, 2u, 0x2ebull, 0x0ull);
    goto L_0062675d;  /* 00626759 JMP 0x62675d */
L_0062675b: ;
    s3_instruction(c, 0x0062675bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0062675b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0062675d: ;
    s3_instruction(c, 0x0062675du, 2u, 0xc003ull, 0x0ull);
    {   /* 0062675d ADD EAX,EAX */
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
    s3_instruction(c, 0x0062675fu, 2u, 0xc62bull, 0x0ull);
    {   /* 0062675f SUB EAX,ESI */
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
    s3_instruction(c, 0x00626761u, 2u, 0xc203ull, 0x0ull);
    {   /* 00626761 ADD EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x00626763u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 00626763 SAR EAX,0x1 */
    s3_instruction(c, 0x00626765u, 1u, 0x50ull, 0x0ull);
    {   /* 00626765 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626766u, 1u, 0x56ull, 0x0ull);
    {   /* 00626766 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626767u, 5u, 0xffddc3e3e8ull, 0x0ull);
    {   /* 00626767 CALL 0x402b4f */
        c->r[4] -= 4; wr32(c->r[4], 0x62676cu);
        recomp_call(c, 0x402b4fu);
    }
    s3_verify_return(c, 0x0062676cu);
    s3_instruction(c, 0x0062676cu, 1u, 0x59ull, 0x0ull);
    {   /* 0062676c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062676du, 1u, 0x59ull, 0x0ull);
    {   /* 0062676d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062676eu, 1u, 0x57ull, 0x0ull);
    {   /* 0062676e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062676fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0062676f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626772u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00626772 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00626775u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00626775 MOV ESI,EAX */
    s3_instruction(c, 0x00626777u, 5u, 0xffddc4c4e8ull, 0x0ull);
    {   /* 00626777 CALL 0x402c40 */
        c->r[4] -= 4; wr32(c->r[4], 0x62677cu);
        recomp_call(c, 0x402c40u);
    }
    s3_verify_return(c, 0x0062677cu);
    s3_instruction(c, 0x0062677cu, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 0062677c LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00626782u, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 00626782 MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x00626786u, 5u, 0xffe68855e8ull, 0x0ull);
    {   /* 00626786 CALL 0x48efe0 */
        c->r[4] -= 4; wr32(c->r[4], 0x62678bu);
        recomp_call(c, 0x48efe0u);
    }
    s3_verify_return(c, 0x0062678bu);
    s3_instruction(c, 0x0062678bu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 0062678b LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0062678eu, 1u, 0x51ull, 0x0ull);
    {   /* 0062678e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062678fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062678f MOV ECX,EAX */
    s3_instruction(c, 0x00626791u, 5u, 0xffe18f20e8ull, 0x0ull);
    {   /* 00626791 CALL 0x43f6b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x626796u);
        recomp_call(c, 0x43f6b6u);
    }
    s3_verify_return(c, 0x00626796u);
    s3_instruction(c, 0x00626796u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00626796 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00626799u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 00626799 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x0062679du, 5u, 0xffddc5f8e8ull, 0x0ull);
    {   /* 0062679d CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x6267a2u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x006267a2u);
    s3_instruction(c, 0x006267a2u, 1u, 0x57ull, 0x0ull);
    {   /* 006267a2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006267a3u, 1u, 0x56ull, 0x0ull);
    {   /* 006267a3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006267a4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 006267a4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006267a7u, 5u, 0xffddc494e8ull, 0x0ull);
    {   /* 006267a7 CALL 0x402c40 */
        c->r[4] -= 4; wr32(c->r[4], 0x6267acu);
        recomp_call(c, 0x402c40u);
    }
    s3_verify_return(c, 0x006267acu);
    s3_instruction(c, 0x006267acu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 006267ac LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006267afu, 1u, 0x50ull, 0x0ull);
    {   /* 006267af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006267b0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 006267b0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006267b3u, 5u, 0xffddc4e3e8ull, 0x0ull);
    {   /* 006267b3 CALL 0x402c9b */
        c->r[4] -= 4; wr32(c->r[4], 0x6267b8u);
        recomp_call(c, 0x402c9bu);
    }
    s3_verify_return(c, 0x006267b8u);
    s3_instruction(c, 0x006267b8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 006267b8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006267bbu, 5u, 0xffddc5dae8ull, 0x0ull);
    {   /* 006267bb CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x6267c0u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x006267c0u);
    s3_instruction(c, 0x006267c0u, 5u, 0xfffffe59e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0062661e;  /* 006267c0 JMP 0x62661e */
L_006267c5: ;
    s3_instruction(c, 0x006267c5u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 006267c5 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x006267cbu, 5u, 0xffe68810e8ull, 0x0ull);
    {   /* 006267cb CALL 0x48efe0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6267d0u);
        recomp_call(c, 0x48efe0u);
    }
    s3_verify_return(c, 0x006267d0u);
    s3_instruction(c, 0x006267d0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 006267d0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006267d3u, 1u, 0x51ull, 0x0ull);
    {   /* 006267d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006267d4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006267d4 MOV ECX,EAX */
    s3_instruction(c, 0x006267d6u, 5u, 0xffe18edbe8ull, 0x0ull);
    {   /* 006267d6 CALL 0x43f6b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6267dbu);
        recomp_call(c, 0x43f6b6u);
    }
    s3_verify_return(c, 0x006267dbu);
L_006267db: ;
    s3_instruction(c, 0x006267dbu, 6u, 0xffffff48858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff48u));  /* 006267db MOV EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x006267e1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006267e1 MOV ECX,EAX */
    s3_instruction(c, 0x006267e3u, 4u, 0x904daf0full, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], rd32((c->r[5] + 0xffffff90u)));  /* 006267e3 IMUL ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x006267e7u, 3u, 0xcc4d3bull, 0x0ull);
    {   /* 006267e7 CMP ECX,dword ptr [EBP + -0x34] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffffccu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006267eau, 2u, 0x2b73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00626817; }  /* 006267ea JAE 0x626817 */
    s3_instruction(c, 0x006267ecu, 3u, 0x107d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[7]));  /* 006267ec MOV dword ptr [EBP + 0x10],EDI */
    s3_instruction(c, 0x006267efu, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 006267ef LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x006267f5u, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 006267f5 MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x006267f9u, 5u, 0xffe687e2e8ull, 0x0ull);
    {   /* 006267f9 CALL 0x48efe0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6267feu);
        recomp_call(c, 0x48efe0u);
    }
    s3_verify_return(c, 0x006267feu);
    s3_instruction(c, 0x006267feu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 006267fe LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00626801u, 1u, 0x51ull, 0x0ull);
    {   /* 00626801 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626802u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00626802 MOV ECX,EAX */
    s3_instruction(c, 0x00626804u, 5u, 0xffe18eade8ull, 0x0ull);
    {   /* 00626804 CALL 0x43f6b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x626809u);
        recomp_call(c, 0x43f6b6u);
    }
    s3_verify_return(c, 0x00626809u);
    s3_instruction(c, 0x00626809u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00626809 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0062680cu, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 0062680c MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x00626810u, 5u, 0xffddc585e8ull, 0x0ull);
    {   /* 00626810 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x626815u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00626815u);
    s3_instruction(c, 0x00626815u, 2u, 0xc4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006267db;  /* 00626815 JMP 0x6267db */
L_00626817: ;
    s3_instruction(c, 0x00626817u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00626817 CMP EAX,0x1 */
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
    s3_instruction(c, 0x0062681au, 6u, 0x81850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006268a1; }  /* 0062681a JNE 0x6268a1 */
    s3_instruction(c, 0x00626820u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00626820 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626825u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00626825 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x0062682bu, 5u, 0xffddc755e8ull, 0x0ull);
    {   /* 0062682b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x626830u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00626830u);
    s3_instruction(c, 0x00626830u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00626830 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00626836u, 1u, 0x50ull, 0x0ull);
    {   /* 00626836 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626837u, 1u, 0x51ull, 0x0ull);
    {   /* 00626837 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626838u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00626838 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0062683bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0062683b MOV ECX,ESP */
    s3_instruction(c, 0x0062683du, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 0062683d MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x00626840u, 1u, 0x50ull, 0x0ull);
    {   /* 00626840 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626841u, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 00626841 MOV byte ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x00626845u, 5u, 0xffdde9c6e8ull, 0x0ull);
    {   /* 00626845 CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x62684au);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x0062684au);
    s3_instruction(c, 0x0062684au, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0062684a LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0062684du, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 0062684d MOV byte ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x00626851u, 5u, 0xffe01c52e8ull, 0x0ull);
    {   /* 00626851 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x626856u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00626856u);
    s3_instruction(c, 0x00626856u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00626856 MOV ECX,EAX */
    s3_instruction(c, 0x00626858u, 5u, 0xffe00fd1e8ull, 0x0ull);
    {   /* 00626858 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x62685du);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x0062685du);
    s3_instruction(c, 0x0062685du, 6u, 0xffffff58b58bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffff58u));  /* 0062685d MOV ESI,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00626863u, 4u, 0xff30448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] + 0xffffffffu);  /* 00626863 LEA EAX,dword ptr [EAX + ESI*0x1 + -0x1] */
    s3_instruction(c, 0x00626867u, 2u, 0xd233ull, 0x0ull);
    {   /* 00626867 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00626869u, 2u, 0xf6f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[6]), 0x626869u);  /* 00626869 DIV ESI */
    s3_instruction(c, 0x0062686bu, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 0062686b MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x0062686fu, 3u, 0xa04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[0]));  /* 0062686f MOV dword ptr [EBP + -0x60],EAX */
    s3_instruction(c, 0x00626872u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00626872 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00626878u, 1u, 0x50ull, 0x0ull);
    {   /* 00626878 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626879u, 5u, 0xffddc09fe8ull, 0x0ull);
    {   /* 00626879 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62687eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062687eu);
    s3_instruction(c, 0x0062687eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0062687e CMP EAX,EDI */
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
    s3_instruction(c, 0x00626880u, 1u, 0x59ull, 0x0ull);
    {   /* 00626880 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00626881u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00626889; }  /* 00626881 JGE 0x626889 */
    s3_instruction(c, 0x00626883u, 1u, 0x50ull, 0x0ull);
    {   /* 00626883 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626884u, 5u, 0x43955be8ull, 0x0ull);
    {   /* 00626884 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x626889u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00626889u);
L_00626889: ;
    s3_instruction(c, 0x00626889u, 4u, 0x1a04d83ull, 0x0ull);
    {   /* 00626889 OR dword ptr [EBP + -0x60],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffa0u);
        uint32_t r_ = (rd32(ad_) | 0x1u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062688du, 3u, 0xa05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffa0u));  /* 0062688d MOV EBX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00626890u, 6u, 0xffffff48858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff48u));  /* 00626890 MOV EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00626896u, 3u, 0xdeaf0full, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[3], c->r[6]);  /* 00626896 IMUL EBX,ESI */
    s3_instruction(c, 0x00626899u, 6u, 0xffffff549d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff54u), (uint32_t)(c->r[3]));  /* 00626899 MOV dword ptr [EBP + -0xac],EBX */
    s3_instruction(c, 0x0062689fu, 2u, 0x6ebull, 0x0ull);
    goto L_006268a7;  /* 0062689f JMP 0x6268a7 */
L_006268a1: ;
    s3_instruction(c, 0x006268a1u, 6u, 0xffffff549d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffff54u));  /* 006268a1 MOV EBX,dword ptr [EBP + -0xac] */
L_006268a7: ;
    s3_instruction(c, 0x006268a7u, 4u, 0x9045af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0xffffff90u)));  /* 006268a7 IMUL EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x006268abu, 3u, 0x844503ull, 0x0ull);
    {   /* 006268ab ADD EAX,dword ptr [EBP + -0x7c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffff84u));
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
    s3_instruction(c, 0x006268aeu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 006268ae MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x006268b1u, 3u, 0x944503ull, 0x0ull);
    {   /* 006268b1 ADD EAX,dword ptr [EBP + -0x6c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffff94u));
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
    s3_instruction(c, 0x006268b4u, 3u, 0x804589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(c->r[0]));  /* 006268b4 MOV dword ptr [EBP + -0x80],EAX */
    s3_instruction(c, 0x006268b7u, 6u, 0xffffff5c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff5cu));  /* 006268b7 MOV EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x006268bdu, 2u, 0xd803ull, 0x0ull);
    {   /* 006268bd ADD EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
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
    s3_instruction(c, 0x006268bfu, 3u, 0xa45d03ull, 0x0ull);
    {   /* 006268bf ADD EBX,dword ptr [EBP + -0x5c] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xffffffa4u));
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
    s3_instruction(c, 0x006268c2u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 006268c2 MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x006268c5u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 006268c5 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006268c8u, 5u, 0x3bc68ull, 0x0ull);
    {   /* 006268c8 PUSH 0x3bc */
        uint32_t v_ = 0x3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006268cdu, 1u, 0x50ull, 0x0ull);
    {   /* 006268cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006268ceu, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 006268ce MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x006268d2u, 5u, 0x177f2ee8ull, 0x0ull);
    {   /* 006268d2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6268d7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006268d7u);
    s3_instruction(c, 0x006268d7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006268d7 MOV ECX,EAX */
    s3_instruction(c, 0x006268d9u, 5u, 0xffddf998e8ull, 0x0ull);
    {   /* 006268d9 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6268deu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x006268deu);
    s3_instruction(c, 0x006268deu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006268de MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006268e0u, 1u, 0x57ull, 0x0ull);
    {   /* 006268e0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006268e1u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006268e1 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006268e4u, 1u, 0x51ull, 0x0ull);
    {   /* 006268e4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006268e5u, 1u, 0x50ull, 0x0ull);
    {   /* 006268e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006268e6u, 4u, 0x37fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x37u));  /* 006268e6 MOV byte ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x006268eau, 5u, 0xffddcf2ae8ull, 0x0ull);
    {   /* 006268ea CALL 0x403819 */
        c->r[4] -= 4; wr32(c->r[4], 0x6268efu);
        recomp_call(c, 0x403819u);
    }
    s3_verify_return(c, 0x006268efu);
    s3_instruction(c, 0x006268efu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 006268ef MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006268f2u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006268f2 ADD ESP,0xc */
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
    s3_instruction(c, 0x006268f5u, 2u, 0xc73bull, 0x0ull);
    {   /* 006268f5 CMP EAX,EDI */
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
    s3_instruction(c, 0x006268f7u, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 006268f7 MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x006268fbu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00626907; }  /* 006268fb JE 0x626907 */
    s3_instruction(c, 0x006268fdu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 006268fd ADD EAX,-0xc */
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
    s3_instruction(c, 0x00626900u, 1u, 0x50ull, 0x0ull);
    {   /* 00626900 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626901u, 5u, 0xffddcaa1e8ull, 0x0ull);
    {   /* 00626901 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x626906u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00626906u);
    s3_instruction(c, 0x00626906u, 1u, 0x59ull, 0x0ull);
    {   /* 00626906 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00626907: ;
    s3_instruction(c, 0x00626907u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00626907 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0062690cu, 1u, 0x56ull, 0x0ull);
    {   /* 0062690c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062690du, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0062690d LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00626913u, 5u, 0xffddc66de8ull, 0x0ull);
    {   /* 00626913 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x626918u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00626918u);
    s3_instruction(c, 0x00626918u, 1u, 0x56ull, 0x0ull);
    {   /* 00626918 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626919u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00626919 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x0062691fu, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 0062691f MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x00626923u, 5u, 0xffddc65de8ull, 0x0ull);
    {   /* 00626923 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x626928u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00626928u);
    s3_instruction(c, 0x00626928u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00626928 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0062692bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0062692b CMP EAX,EDI */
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
    s3_instruction(c, 0x0062692du, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 0062692d MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x00626931u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00626940; }  /* 00626931 JNE 0x626940 */
    s3_instruction(c, 0x00626933u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00626933 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626938u, 5u, 0x4394a7e8ull, 0x0ull);
    {   /* 00626938 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62693du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062693du);
    s3_instruction(c, 0x0062693du, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0062693d MOV EAX,dword ptr [EBP + -0x18] */
L_00626940: ;
    s3_instruction(c, 0x00626940u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00626940 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00626943u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00626943 MOV EDI,ESP */
    s3_instruction(c, 0x00626945u, 6u, 0xffffff70b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff70u);  /* 00626945 LEA ESI,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x0062694bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062694b MOVSD */
    s3_instruction(c, 0x0062694cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062694c MOVSD */
    s3_instruction(c, 0x0062694du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0062694d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0062694fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062694f MOVSD */
    s3_instruction(c, 0x00626950u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00626950 MOVSD */
    s3_instruction(c, 0x00626951u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00626951 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00626954u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00626954 MOV EDI,ESP */
    s3_instruction(c, 0x00626956u, 3u, 0x8075ffull, 0x0ull);
    {   /* 00626956 PUSH dword ptr [EBP + -0x80] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff80u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626959u, 6u, 0xffffff60b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff60u);  /* 00626959 LEA ESI,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x0062695fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0062695f MOVSD */
    s3_instruction(c, 0x00626960u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00626960 MOVSD */
    s3_instruction(c, 0x00626961u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00626961 MOVSD */
    s3_instruction(c, 0x00626962u, 1u, 0x53ull, 0x0ull);
    {   /* 00626962 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626963u, 1u, 0x50ull, 0x0ull);
    {   /* 00626963 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626964u, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 00626964 MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x00626967u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00626967 MOVSD */
    s3_instruction(c, 0x00626968u, 3u, 0x2c51ffull, 0x0ull);
    {   /* 00626968 CALL dword ptr [ECX + 0x2c] */
        uint32_t t_ = rd32((c->r[1] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x62696bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0062696bu);
    s3_instruction(c, 0x0062696bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0062696b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062696du, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062697d; }  /* 0062696d JGE 0x62697d */
    s3_instruction(c, 0x0062696fu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0062696f PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626974u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00626974 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626977u, 1u, 0x50ull, 0x0ull);
    {   /* 00626977 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626978u, 5u, 0x439475e8ull, 0x0ull);
    {   /* 00626978 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x62697du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0062697du);
L_0062697d: ;
    s3_instruction(c, 0x0062697du, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 0062697d LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00626983u, 1u, 0x50ull, 0x0ull);
    {   /* 00626983 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626984u, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 00626984 MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x00626988u, 5u, 0xffddbf90e8ull, 0x0ull);
    {   /* 00626988 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62698du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062698du);
    s3_instruction(c, 0x0062698du, 2u, 0xc085ull, 0x0ull);
    {   /* 0062698d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062698fu, 1u, 0x59ull, 0x0ull);
    {   /* 0062698f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00626990u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00626998; }  /* 00626990 JGE 0x626998 */
    s3_instruction(c, 0x00626992u, 1u, 0x50ull, 0x0ull);
    {   /* 00626992 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626993u, 5u, 0x43944ce8ull, 0x0ull);
    {   /* 00626993 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x626998u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00626998u);
L_00626998: ;
    s3_instruction(c, 0x00626998u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00626998 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x0062699eu, 1u, 0x50ull, 0x0ull);
    {   /* 0062699e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062699fu, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 0062699f MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x006269a3u, 5u, 0xffddbf75e8ull, 0x0ull);
    {   /* 006269a3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6269a8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006269a8u);
    s3_instruction(c, 0x006269a8u, 2u, 0xc085ull, 0x0ull);
    {   /* 006269a8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006269aau, 1u, 0x59ull, 0x0ull);
    {   /* 006269aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006269abu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006269b3; }  /* 006269ab JGE 0x6269b3 */
    s3_instruction(c, 0x006269adu, 1u, 0x50ull, 0x0ull);
    {   /* 006269ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006269aeu, 5u, 0x439431e8ull, 0x0ull);
    {   /* 006269ae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6269b3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006269b3u);
L_006269b3: ;
    s3_instruction(c, 0x006269b3u, 4u, 0xcc6583ull, 0x0ull);
    {   /* 006269b3 AND dword ptr [EBP + -0x34],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006269b7u, 4u, 0xa07d83ull, 0x0ull);
    {   /* 006269b7 CMP dword ptr [EBP + -0x60],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffa0u);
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
    s3_instruction(c, 0x006269bbu, 6u, 0x22b8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00626bec; }  /* 006269bb JLE 0x626bec */
    s3_instruction(c, 0x006269c1u, 3u, 0xa0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa0u));  /* 006269c1 MOV EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x006269c4u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006269c4 CDQ */
    s3_instruction(c, 0x006269c5u, 2u, 0xc22bull, 0x0ull);
    {   /* 006269c5 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x006269c7u, 3u, 0x984589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[0]));  /* 006269c7 MOV dword ptr [EBP + -0x68],EAX */
    s3_instruction(c, 0x006269cau, 3u, 0xa4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa4u));  /* 006269ca MOV EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006269cdu, 3u, 0x987dd1ull, 0x0ull);
    {   /* 006269cd SAR dword ptr [EBP + -0x68],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffff98u);
        wr32(ad_, (uint32_t)(sar32_f(c, rd32(ad_), 0x1u)));
    }
    s3_instruction(c, 0x006269d0u, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 006269d0 MOV dword ptr [EBP + 0x10],EAX */
L_006269d3: ;
    s3_instruction(c, 0x006269d3u, 2u, 0x36aull, 0x0ull);
    {   /* 006269d3 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006269d5u, 5u, 0xff68ull, 0x0ull);
    {   /* 006269d5 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006269dau, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 006269da LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x006269e0u, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 006269e0 MOV ESI,0x80004003 */
    s3_instruction(c, 0x006269e5u, 5u, 0xffddc5c1e8ull, 0x0ull);
    {   /* 006269e5 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6269eau);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006269eau);
    s3_instruction(c, 0x006269eau, 2u, 0xdb33ull, 0x0ull);
    {   /* 006269ea XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006269ecu, 3u, 0xc45d39ull, 0x0ull);
    {   /* 006269ec CMP dword ptr [EBP + -0x3c],EBX */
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
    s3_instruction(c, 0x006269efu, 4u, 0x3afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3au));  /* 006269ef MOV byte ptr [EBP + -0x4],0x3a */
    s3_instruction(c, 0x006269f3u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00626a06; }  /* 006269f3 JNE 0x626a06 */
    s3_instruction(c, 0x006269f5u, 1u, 0x56ull, 0x0ull);
    {   /* 006269f5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006269f6u, 5u, 0x4393e9e8ull, 0x0ull);
    {   /* 006269f6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6269fbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006269fbu);
    s3_instruction(c, 0x006269fbu, 3u, 0xc45d39ull, 0x0ull);
    {   /* 006269fb CMP dword ptr [EBP + -0x3c],EBX */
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
    s3_instruction(c, 0x006269feu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00626a06; }  /* 006269fe JNE 0x626a06 */
    s3_instruction(c, 0x00626a00u, 1u, 0x56ull, 0x0ull);
    {   /* 00626a00 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626a01u, 5u, 0x4393dee8ull, 0x0ull);
    {   /* 00626a01 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x626a06u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00626a06u);
L_00626a06: ;
    s3_instruction(c, 0x00626a06u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 00626a06 CMP dword ptr [EBP + -0x18],EBX */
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
    s3_instruction(c, 0x00626a09u, 3u, 0xc47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffc4u));  /* 00626a09 MOV EDI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00626a0cu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00626a14; }  /* 00626a0c JNE 0x626a14 */
    s3_instruction(c, 0x00626a0eu, 1u, 0x56ull, 0x0ull);
    {   /* 00626a0e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626a0fu, 5u, 0x4393d0e8ull, 0x0ull);
    {   /* 00626a0f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x626a14u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00626a14u);
L_00626a14: ;
    s3_instruction(c, 0x00626a14u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 00626a14 MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00626a17u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00626a17 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00626a1au, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00626a1a MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00626a1du, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00626a1d MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00626a20u, 5u, 0xffde869de8ull, 0x0ull);
    {   /* 00626a20 CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x626a25u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x00626a25u);
    s3_instruction(c, 0x00626a25u, 3u, 0x945d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffff94u));  /* 00626a25 MOV EBX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00626a28u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00626a28 MOV ECX,EDI */
    s3_instruction(c, 0x00626a2au, 2u, 0xd82bull, 0x0ull);
    {   /* 00626a2a SUB EBX,EAX */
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
    s3_instruction(c, 0x00626a2cu, 5u, 0xffde866ae8ull, 0x0ull);
    {   /* 00626a2c CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x626a31u);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x00626a31u);
    s3_instruction(c, 0x00626a31u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00626a31 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00626a34u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00626a34 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00626a37u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00626a37 MOV EDI,ESP */
    s3_instruction(c, 0x00626a39u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00626a39 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626a3cu, 2u, 0xc82bull, 0x0ull);
    {   /* 00626a3c SUB ECX,EAX */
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
    s3_instruction(c, 0x00626a3eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00626a3e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00626a40u, 6u, 0xffffff70b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff70u);  /* 00626a40 LEA ESI,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00626a46u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00626a46 MOVSD */
    s3_instruction(c, 0x00626a47u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00626a47 MOVSD */
    s3_instruction(c, 0x00626a48u, 1u, 0x53ull, 0x0ull);
    {   /* 00626a48 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626a49u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00626a49 MOVSD */
    s3_instruction(c, 0x00626a4au, 1u, 0x51ull, 0x0ull);
    {   /* 00626a4a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626a4bu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00626a4b PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626a4eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00626a4e MOVSD */
    s3_instruction(c, 0x00626a4fu, 6u, 0x8090ffull, 0x0ull);
    {   /* 00626a4f CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x626a55u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00626a55u);
    s3_instruction(c, 0x00626a55u, 2u, 0xc085ull, 0x0ull);
    {   /* 00626a55 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00626a57u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00626a67; }  /* 00626a57 JGE 0x626a67 */
    s3_instruction(c, 0x00626a59u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00626a59 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626a5eu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00626a5e PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626a61u, 1u, 0x50ull, 0x0ull);
    {   /* 00626a61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626a62u, 5u, 0x43938be8ull, 0x0ull);
    {   /* 00626a62 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x626a67u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00626a67u);
L_00626a67: ;
    s3_instruction(c, 0x00626a67u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00626a67 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00626a6du, 1u, 0x50ull, 0x0ull);
    {   /* 00626a6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626a6eu, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 00626a6e MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x00626a72u, 5u, 0xffddbea6e8ull, 0x0ull);
    {   /* 00626a72 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x626a77u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00626a77u);
    s3_instruction(c, 0x00626a77u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00626a77 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00626a79u, 2u, 0xc33bull, 0x0ull);
    {   /* 00626a79 CMP EAX,EBX */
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
    s3_instruction(c, 0x00626a7bu, 1u, 0x59ull, 0x0ull);
    {   /* 00626a7b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00626a7cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00626a84; }  /* 00626a7c JGE 0x626a84 */
    s3_instruction(c, 0x00626a7eu, 1u, 0x50ull, 0x0ull);
    {   /* 00626a7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626a7fu, 5u, 0x439360e8ull, 0x0ull);
    {   /* 00626a7f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x626a84u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00626a84u);
L_00626a84: ;
    s3_instruction(c, 0x00626a84u, 3u, 0x98458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff98u));  /* 00626a84 MOV EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00626a87u, 3u, 0xcc4539ull, 0x0ull);
    {   /* 00626a87 CMP dword ptr [EBP + -0x34],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    s3_instruction(c, 0x00626a8au, 2u, 0x36aull, 0x0ull);
    {   /* 00626a8a PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626a8cu, 5u, 0xff68ull, 0x0ull);
    {   /* 00626a8c PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626a91u, 6u, 0x9d850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00626b34; }  /* 00626a91 JNE 0x626b34 */
    s3_instruction(c, 0x00626a97u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00626a97 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00626a9du, 5u, 0xffddc509e8ull, 0x0ull);
    {   /* 00626a9d CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x626aa2u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00626aa2u);
    s3_instruction(c, 0x00626aa2u, 3u, 0xc85d39ull, 0x0ull);
    {   /* 00626aa2 CMP dword ptr [EBP + -0x38],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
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
    s3_instruction(c, 0x00626aa5u, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 00626aa5 MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x00626aa9u, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 00626aa9 MOV ESI,0x80004003 */
    s3_instruction(c, 0x00626aaeu, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00626ac1; }  /* 00626aae JNE 0x626ac1 */
    s3_instruction(c, 0x00626ab0u, 1u, 0x56ull, 0x0ull);
    {   /* 00626ab0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626ab1u, 5u, 0x43932ee8ull, 0x0ull);
    {   /* 00626ab1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x626ab6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00626ab6u);
    s3_instruction(c, 0x00626ab6u, 3u, 0xc85d39ull, 0x0ull);
    {   /* 00626ab6 CMP dword ptr [EBP + -0x38],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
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
    s3_instruction(c, 0x00626ab9u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00626ac1; }  /* 00626ab9 JNE 0x626ac1 */
    s3_instruction(c, 0x00626abbu, 1u, 0x56ull, 0x0ull);
    {   /* 00626abb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626abcu, 5u, 0x439323e8ull, 0x0ull);
    {   /* 00626abc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x626ac1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00626ac1u);
L_00626ac1: ;
    s3_instruction(c, 0x00626ac1u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 00626ac1 CMP dword ptr [EBP + -0x18],EBX */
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
    s3_instruction(c, 0x00626ac4u, 3u, 0xc87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffc8u));  /* 00626ac4 MOV EDI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00626ac7u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00626acf; }  /* 00626ac7 JNE 0x626acf */
    s3_instruction(c, 0x00626ac9u, 1u, 0x56ull, 0x0ull);
    {   /* 00626ac9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626acau, 5u, 0x439315e8ull, 0x0ull);
    {   /* 00626aca CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x626acfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00626acfu);
L_00626acf: ;
    s3_instruction(c, 0x00626acfu, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 00626acf MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00626ad2u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00626ad2 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00626ad5u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00626ad5 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00626ad8u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00626ad8 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00626adbu, 5u, 0xffde85e2e8ull, 0x0ull);
    {   /* 00626adb CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x626ae0u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x00626ae0u);
    s3_instruction(c, 0x00626ae0u, 3u, 0x805d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffff80u));  /* 00626ae0 MOV EBX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00626ae3u, 3u, 0x845d2bull, 0x0ull);
    {   /* 00626ae3 SUB EBX,dword ptr [EBP + -0x7c] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xffffff84u));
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
    s3_instruction(c, 0x00626ae6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00626ae6 MOV ECX,EDI */
    s3_instruction(c, 0x00626ae8u, 2u, 0xd82bull, 0x0ull);
    {   /* 00626ae8 SUB EBX,EAX */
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
    s3_instruction(c, 0x00626aeau, 5u, 0xffde85ace8ull, 0x0ull);
    {   /* 00626aea CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x626aefu);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x00626aefu);
    s3_instruction(c, 0x00626aefu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00626aef MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00626af2u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00626af2 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00626af5u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00626af5 MOV EDI,ESP */
    s3_instruction(c, 0x00626af7u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00626af7 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626afau, 2u, 0xc82bull, 0x0ull);
    {   /* 00626afa SUB ECX,EAX */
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
    s3_instruction(c, 0x00626afcu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00626afc MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00626afeu, 6u, 0xffffff60b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff60u);  /* 00626afe LEA ESI,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00626b04u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00626b04 MOVSD */
    s3_instruction(c, 0x00626b05u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00626b05 MOVSD */
    s3_instruction(c, 0x00626b06u, 1u, 0x53ull, 0x0ull);
    {   /* 00626b06 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626b07u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00626b07 MOVSD */
    s3_instruction(c, 0x00626b08u, 1u, 0x51ull, 0x0ull);
    {   /* 00626b08 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626b09u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00626b09 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626b0cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00626b0c MOVSD */
    s3_instruction(c, 0x00626b0du, 6u, 0x8090ffull, 0x0ull);
    {   /* 00626b0d CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x626b13u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00626b13u);
    s3_instruction(c, 0x00626b13u, 2u, 0xc085ull, 0x0ull);
    {   /* 00626b13 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00626b15u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00626b25; }  /* 00626b15 JGE 0x626b25 */
    s3_instruction(c, 0x00626b17u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00626b17 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626b1cu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00626b1c PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626b1fu, 1u, 0x50ull, 0x0ull);
    {   /* 00626b1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626b20u, 5u, 0x4392cde8ull, 0x0ull);
    {   /* 00626b20 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x626b25u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00626b25u);
L_00626b25: ;
    s3_instruction(c, 0x00626b25u, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 00626b25 MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x00626b29u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00626b29 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00626b2fu, 5u, 0x8fe9ull, 0x0ull);
    goto L_00626bc3;  /* 00626b2f JMP 0x626bc3 */
L_00626b34: ;
    s3_instruction(c, 0x00626b34u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00626b34 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00626b37u, 5u, 0xffddc46fe8ull, 0x0ull);
    {   /* 00626b37 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x626b3cu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00626b3cu);
    s3_instruction(c, 0x00626b3cu, 3u, 0xb85d39ull, 0x0ull);
    {   /* 00626b3c CMP dword ptr [EBP + -0x48],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffb8u);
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
    s3_instruction(c, 0x00626b3fu, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 00626b3f MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x00626b43u, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 00626b43 MOV ESI,0x80004003 */
    s3_instruction(c, 0x00626b48u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00626b5b; }  /* 00626b48 JNE 0x626b5b */
    s3_instruction(c, 0x00626b4au, 1u, 0x56ull, 0x0ull);
    {   /* 00626b4a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626b4bu, 5u, 0x439294e8ull, 0x0ull);
    {   /* 00626b4b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x626b50u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00626b50u);
    s3_instruction(c, 0x00626b50u, 3u, 0xb85d39ull, 0x0ull);
    {   /* 00626b50 CMP dword ptr [EBP + -0x48],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffb8u);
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
    s3_instruction(c, 0x00626b53u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00626b5b; }  /* 00626b53 JNE 0x626b5b */
    s3_instruction(c, 0x00626b55u, 1u, 0x56ull, 0x0ull);
    {   /* 00626b55 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626b56u, 5u, 0x439289e8ull, 0x0ull);
    {   /* 00626b56 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x626b5bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00626b5bu);
L_00626b5b: ;
    s3_instruction(c, 0x00626b5bu, 3u, 0xe85d39ull, 0x0ull);
    {   /* 00626b5b CMP dword ptr [EBP + -0x18],EBX */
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
    s3_instruction(c, 0x00626b5eu, 3u, 0xb87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffb8u));  /* 00626b5e MOV EDI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00626b61u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00626b69; }  /* 00626b61 JNE 0x626b69 */
    s3_instruction(c, 0x00626b63u, 1u, 0x56ull, 0x0ull);
    {   /* 00626b63 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626b64u, 5u, 0x43927be8ull, 0x0ull);
    {   /* 00626b64 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x626b69u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00626b69u);
L_00626b69: ;
    s3_instruction(c, 0x00626b69u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 00626b69 MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00626b6cu, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 00626b6c MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00626b6fu, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00626b6f MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00626b72u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00626b72 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00626b75u, 5u, 0xffde8548e8ull, 0x0ull);
    {   /* 00626b75 CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x626b7au);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x00626b7au);
    s3_instruction(c, 0x00626b7au, 3u, 0x805d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffff80u));  /* 00626b7a MOV EBX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00626b7du, 3u, 0x845d2bull, 0x0ull);
    {   /* 00626b7d SUB EBX,dword ptr [EBP + -0x7c] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xffffff84u));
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
    s3_instruction(c, 0x00626b80u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00626b80 MOV ECX,EDI */
    s3_instruction(c, 0x00626b82u, 2u, 0xd82bull, 0x0ull);
    {   /* 00626b82 SUB EBX,EAX */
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
    s3_instruction(c, 0x00626b84u, 5u, 0xffde8512e8ull, 0x0ull);
    {   /* 00626b84 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x626b89u);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x00626b89u);
    s3_instruction(c, 0x00626b89u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00626b89 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00626b8cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00626b8c SUB ESP,0x10 */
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
    s3_instruction(c, 0x00626b8fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00626b8f MOV EDI,ESP */
    s3_instruction(c, 0x00626b91u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00626b91 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626b94u, 2u, 0xc82bull, 0x0ull);
    {   /* 00626b94 SUB ECX,EAX */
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
    s3_instruction(c, 0x00626b96u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00626b96 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00626b98u, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 00626b98 LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00626b9bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00626b9b MOVSD */
    s3_instruction(c, 0x00626b9cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00626b9c MOVSD */
    s3_instruction(c, 0x00626b9du, 1u, 0x53ull, 0x0ull);
    {   /* 00626b9d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626b9eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00626b9e MOVSD */
    s3_instruction(c, 0x00626b9fu, 1u, 0x51ull, 0x0ull);
    {   /* 00626b9f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626ba0u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00626ba0 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626ba3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00626ba3 MOVSD */
    s3_instruction(c, 0x00626ba4u, 6u, 0x8090ffull, 0x0ull);
    {   /* 00626ba4 CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x626baau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00626baau);
    s3_instruction(c, 0x00626baau, 2u, 0xc085ull, 0x0ull);
    {   /* 00626baa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00626bacu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00626bbc; }  /* 00626bac JGE 0x626bbc */
    s3_instruction(c, 0x00626baeu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00626bae PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626bb3u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00626bb3 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626bb6u, 1u, 0x50ull, 0x0ull);
    {   /* 00626bb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626bb7u, 5u, 0x439236e8ull, 0x0ull);
    {   /* 00626bb7 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x626bbcu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00626bbcu);
L_00626bbc: ;
    s3_instruction(c, 0x00626bbcu, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 00626bbc MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x00626bc0u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00626bc0 LEA EAX,dword ptr [EBP + -0x58] */
L_00626bc3: ;
    s3_instruction(c, 0x00626bc3u, 1u, 0x50ull, 0x0ull);
    {   /* 00626bc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626bc4u, 5u, 0xffddbd54e8ull, 0x0ull);
    {   /* 00626bc4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x626bc9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00626bc9u);
    s3_instruction(c, 0x00626bc9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00626bc9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00626bcbu, 1u, 0x59ull, 0x0ull);
    {   /* 00626bcb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00626bccu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00626bd4; }  /* 00626bcc JGE 0x626bd4 */
    s3_instruction(c, 0x00626bceu, 1u, 0x50ull, 0x0ull);
    {   /* 00626bce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626bcfu, 5u, 0x439210e8ull, 0x0ull);
    {   /* 00626bcf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x626bd4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00626bd4u);
L_00626bd4: ;
    s3_instruction(c, 0x00626bd4u, 6u, 0xffffff58858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff58u));  /* 00626bd4 MOV EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00626bdau, 3u, 0xcc45ffull, 0x0ull);
    {   /* 00626bda INC dword ptr [EBP + -0x34] */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    s3_instruction(c, 0x00626bddu, 3u, 0x104501ull, 0x0ull);
    {   /* 00626bdd ADD dword ptr [EBP + 0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x00626be0u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00626be0 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00626be3u, 3u, 0xa0453bull, 0x0ull);
    {   /* 00626be3 CMP EAX,dword ptr [EBP + -0x60] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffa0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00626be6u, 6u, 0xfffffde78c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_006269d3; }  /* 00626be6 JL 0x6269d3 */
L_00626bec: ;
    s3_instruction(c, 0x00626becu, 4u, 0xcc6583ull, 0x0ull);
    {   /* 00626bec AND dword ptr [EBP + -0x34],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00626bf0u, 7u, 0xffffff48bd83ull, 0x0ull);
    {   /* 00626bf0 CMP dword ptr [EBP + -0xb8],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff48u);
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
    s3_instruction(c, 0x00626bf7u, 6u, 0x24e860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00626e4b; }  /* 00626bf7 JBE 0x626e4b */
    s3_instruction(c, 0x00626bfdu, 3u, 0x94458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff94u));  /* 00626bfd MOV EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00626c00u, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 00626c00 MOV dword ptr [EBP + 0x10],EAX */
L_00626c03: ;
    s3_instruction(c, 0x00626c03u, 2u, 0x36aull, 0x0ull);
    {   /* 00626c03 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626c05u, 5u, 0xff68ull, 0x0ull);
    {   /* 00626c05 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626c0au, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00626c0a LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00626c0du, 5u, 0xffddc399e8ull, 0x0ull);
    {   /* 00626c0d CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x626c12u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00626c12u);
    s3_instruction(c, 0x00626c12u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00626c12 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00626c14u, 3u, 0xc05d39ull, 0x0ull);
    {   /* 00626c14 CMP dword ptr [EBP + -0x40],EBX */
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
    s3_instruction(c, 0x00626c17u, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 00626c17 MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x00626c1bu, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 00626c1b MOV ESI,0x80004003 */
    s3_instruction(c, 0x00626c20u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00626c33; }  /* 00626c20 JNE 0x626c33 */
    s3_instruction(c, 0x00626c22u, 1u, 0x56ull, 0x0ull);
    {   /* 00626c22 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626c23u, 5u, 0x4391bce8ull, 0x0ull);
    {   /* 00626c23 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x626c28u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00626c28u);
    s3_instruction(c, 0x00626c28u, 3u, 0xc05d39ull, 0x0ull);
    {   /* 00626c28 CMP dword ptr [EBP + -0x40],EBX */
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
    s3_instruction(c, 0x00626c2bu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00626c33; }  /* 00626c2b JNE 0x626c33 */
    s3_instruction(c, 0x00626c2du, 1u, 0x56ull, 0x0ull);
    {   /* 00626c2d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626c2eu, 5u, 0x4391b1e8ull, 0x0ull);
    {   /* 00626c2e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x626c33u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00626c33u);
L_00626c33: ;
    s3_instruction(c, 0x00626c33u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 00626c33 CMP dword ptr [EBP + -0x18],EBX */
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
    s3_instruction(c, 0x00626c36u, 3u, 0xc07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffc0u));  /* 00626c36 MOV EDI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00626c39u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00626c41; }  /* 00626c39 JNE 0x626c41 */
    s3_instruction(c, 0x00626c3bu, 1u, 0x56ull, 0x0ull);
    {   /* 00626c3b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626c3cu, 5u, 0x4391a3e8ull, 0x0ull);
    {   /* 00626c3c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x626c41u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00626c41u);
L_00626c41: ;
    s3_instruction(c, 0x00626c41u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 00626c41 MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00626c44u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00626c44 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00626c47u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00626c47 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00626c4au, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00626c4a MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00626c4du, 5u, 0xffde8470e8ull, 0x0ull);
    {   /* 00626c4d CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x626c52u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x00626c52u);
    s3_instruction(c, 0x00626c52u, 3u, 0x105d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 00626c52 MOV EBX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00626c55u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00626c55 MOV ECX,EDI */
    s3_instruction(c, 0x00626c57u, 2u, 0xd82bull, 0x0ull);
    {   /* 00626c57 SUB EBX,EAX */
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
    s3_instruction(c, 0x00626c59u, 5u, 0xffde843de8ull, 0x0ull);
    {   /* 00626c59 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x626c5eu);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x00626c5eu);
    s3_instruction(c, 0x00626c5eu, 3u, 0xa44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa4u));  /* 00626c5e MOV ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00626c61u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00626c61 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00626c64u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00626c64 MOV EDI,ESP */
    s3_instruction(c, 0x00626c66u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00626c66 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626c69u, 2u, 0xc82bull, 0x0ull);
    {   /* 00626c69 SUB ECX,EAX */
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
    s3_instruction(c, 0x00626c6bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00626c6b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00626c6du, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 00626c6d LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00626c70u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00626c70 MOVSD */
    s3_instruction(c, 0x00626c71u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00626c71 MOVSD */
    s3_instruction(c, 0x00626c72u, 1u, 0x53ull, 0x0ull);
    {   /* 00626c72 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626c73u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00626c73 MOVSD */
    s3_instruction(c, 0x00626c74u, 1u, 0x51ull, 0x0ull);
    {   /* 00626c74 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626c75u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00626c75 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626c78u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00626c78 MOVSD */
    s3_instruction(c, 0x00626c79u, 6u, 0x8090ffull, 0x0ull);
    {   /* 00626c79 CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x626c7fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00626c7fu);
    s3_instruction(c, 0x00626c7fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00626c7f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00626c81u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00626c91; }  /* 00626c81 JGE 0x626c91 */
    s3_instruction(c, 0x00626c83u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00626c83 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626c88u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00626c88 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626c8bu, 1u, 0x50ull, 0x0ull);
    {   /* 00626c8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626c8cu, 5u, 0x439161e8ull, 0x0ull);
    {   /* 00626c8c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x626c91u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00626c91u);
L_00626c91: ;
    s3_instruction(c, 0x00626c91u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00626c91 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00626c94u, 1u, 0x50ull, 0x0ull);
    {   /* 00626c94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626c95u, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 00626c95 MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x00626c99u, 5u, 0xffddbc7fe8ull, 0x0ull);
    {   /* 00626c99 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x626c9eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00626c9eu);
    s3_instruction(c, 0x00626c9eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00626c9e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00626ca0u, 1u, 0x59ull, 0x0ull);
    {   /* 00626ca0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00626ca1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00626ca9; }  /* 00626ca1 JGE 0x626ca9 */
    s3_instruction(c, 0x00626ca3u, 1u, 0x50ull, 0x0ull);
    {   /* 00626ca3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626ca4u, 5u, 0x43913be8ull, 0x0ull);
    {   /* 00626ca4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x626ca9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00626ca9u);
L_00626ca9: ;
    s3_instruction(c, 0x00626ca9u, 3u, 0xa0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa0u));  /* 00626ca9 MOV EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00626cacu, 2u, 0xc085ull, 0x0ull);
    {   /* 00626cac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00626caeu, 6u, 0xca8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00626d7e; }  /* 00626cae JLE 0x626d7e */
    s3_instruction(c, 0x00626cb4u, 3u, 0xa44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa4u));  /* 00626cb4 MOV ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00626cb7u, 3u, 0x984d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[1]));  /* 00626cb7 MOV dword ptr [EBP + -0x68],ECX */
    s3_instruction(c, 0x00626cbau, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00626cba MOV dword ptr [EBP + -0x10],EAX */
L_00626cbd: ;
    s3_instruction(c, 0x00626cbdu, 2u, 0x36aull, 0x0ull);
    {   /* 00626cbd PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626cbfu, 5u, 0xff68ull, 0x0ull);
    {   /* 00626cbf PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626cc4u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00626cc4 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00626ccau, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 00626cca MOV ESI,0x80004003 */
    s3_instruction(c, 0x00626ccfu, 5u, 0xffddc2d7e8ull, 0x0ull);
    {   /* 00626ccf CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x626cd4u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00626cd4u);
    s3_instruction(c, 0x00626cd4u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00626cd4 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00626cd6u, 3u, 0x885d39ull, 0x0ull);
    {   /* 00626cd6 CMP dword ptr [EBP + -0x78],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffff88u);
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
    s3_instruction(c, 0x00626cd9u, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 00626cd9 MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x00626cddu, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00626cf0; }  /* 00626cdd JNE 0x626cf0 */
    s3_instruction(c, 0x00626cdfu, 1u, 0x56ull, 0x0ull);
    {   /* 00626cdf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626ce0u, 5u, 0x4390ffe8ull, 0x0ull);
    {   /* 00626ce0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x626ce5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00626ce5u);
    s3_instruction(c, 0x00626ce5u, 3u, 0x885d39ull, 0x0ull);
    {   /* 00626ce5 CMP dword ptr [EBP + -0x78],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffff88u);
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
    s3_instruction(c, 0x00626ce8u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00626cf0; }  /* 00626ce8 JNE 0x626cf0 */
    s3_instruction(c, 0x00626ceau, 1u, 0x56ull, 0x0ull);
    {   /* 00626cea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626cebu, 5u, 0x4390f4e8ull, 0x0ull);
    {   /* 00626ceb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x626cf0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00626cf0u);
L_00626cf0: ;
    s3_instruction(c, 0x00626cf0u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 00626cf0 CMP dword ptr [EBP + -0x18],EBX */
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
    s3_instruction(c, 0x00626cf3u, 3u, 0x887d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffff88u));  /* 00626cf3 MOV EDI,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00626cf6u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00626cfe; }  /* 00626cf6 JNE 0x626cfe */
    s3_instruction(c, 0x00626cf8u, 1u, 0x56ull, 0x0ull);
    {   /* 00626cf8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626cf9u, 5u, 0x4390e6e8ull, 0x0ull);
    {   /* 00626cf9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x626cfeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00626cfeu);
L_00626cfe: ;
    s3_instruction(c, 0x00626cfeu, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 00626cfe MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00626d01u, 3u, 0x884d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff88u));  /* 00626d01 MOV ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00626d04u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00626d04 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00626d07u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 00626d07 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x00626d0au, 5u, 0xffde83b3e8ull, 0x0ull);
    {   /* 00626d0a CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x626d0fu);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x00626d0fu);
    s3_instruction(c, 0x00626d0fu, 3u, 0x105d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 00626d0f MOV EBX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00626d12u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00626d12 MOV ECX,EDI */
    s3_instruction(c, 0x00626d14u, 2u, 0xd82bull, 0x0ull);
    {   /* 00626d14 SUB EBX,EAX */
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
    s3_instruction(c, 0x00626d16u, 5u, 0xffde8380e8ull, 0x0ull);
    {   /* 00626d16 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x626d1bu);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x00626d1bu);
    s3_instruction(c, 0x00626d1bu, 3u, 0x984d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff98u));  /* 00626d1b MOV ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00626d1eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00626d1e SUB ESP,0x10 */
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
    s3_instruction(c, 0x00626d21u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00626d21 MOV EDI,ESP */
    s3_instruction(c, 0x00626d23u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00626d23 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626d26u, 2u, 0xc82bull, 0x0ull);
    {   /* 00626d26 SUB ECX,EAX */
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
    s3_instruction(c, 0x00626d28u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00626d28 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00626d2au, 6u, 0xffffff70b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff70u);  /* 00626d2a LEA ESI,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00626d30u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00626d30 MOVSD */
    s3_instruction(c, 0x00626d31u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00626d31 MOVSD */
    s3_instruction(c, 0x00626d32u, 1u, 0x53ull, 0x0ull);
    {   /* 00626d32 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626d33u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00626d33 MOVSD */
    s3_instruction(c, 0x00626d34u, 1u, 0x51ull, 0x0ull);
    {   /* 00626d34 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626d35u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00626d35 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626d38u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00626d38 MOVSD */
    s3_instruction(c, 0x00626d39u, 6u, 0x8090ffull, 0x0ull);
    {   /* 00626d39 CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x626d3fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00626d3fu);
    s3_instruction(c, 0x00626d3fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00626d3f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00626d41u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00626d51; }  /* 00626d41 JGE 0x626d51 */
    s3_instruction(c, 0x00626d43u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00626d43 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626d48u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00626d48 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626d4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00626d4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626d4cu, 5u, 0x4390a1e8ull, 0x0ull);
    {   /* 00626d4c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x626d51u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00626d51u);
L_00626d51: ;
    s3_instruction(c, 0x00626d51u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00626d51 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00626d57u, 1u, 0x50ull, 0x0ull);
    {   /* 00626d57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626d58u, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 00626d58 MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x00626d5cu, 5u, 0xffddbbbce8ull, 0x0ull);
    {   /* 00626d5c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x626d61u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00626d61u);
    s3_instruction(c, 0x00626d61u, 2u, 0xc085ull, 0x0ull);
    {   /* 00626d61 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00626d63u, 1u, 0x59ull, 0x0ull);
    {   /* 00626d63 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00626d64u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00626d6c; }  /* 00626d64 JGE 0x626d6c */
    s3_instruction(c, 0x00626d66u, 1u, 0x50ull, 0x0ull);
    {   /* 00626d66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626d67u, 5u, 0x439078e8ull, 0x0ull);
    {   /* 00626d67 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x626d6cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00626d6cu);
L_00626d6c: ;
    s3_instruction(c, 0x00626d6cu, 6u, 0xffffff58858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff58u));  /* 00626d6c MOV EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00626d72u, 3u, 0x984501ull, 0x0ull);
    {   /* 00626d72 ADD dword ptr [EBP + -0x68],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffff98u);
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
    s3_instruction(c, 0x00626d75u, 3u, 0xf04dffull, 0x0ull);
    {   /* 00626d75 DEC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00626d78u, 6u, 0xffffff3f850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00626cbd; }  /* 00626d78 JNE 0x626cbd */
L_00626d7e: ;
    s3_instruction(c, 0x00626d7eu, 2u, 0x36aull, 0x0ull);
    {   /* 00626d7e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626d80u, 5u, 0xff68ull, 0x0ull);
    {   /* 00626d80 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626d85u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00626d85 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00626d8bu, 5u, 0xffddc21be8ull, 0x0ull);
    {   /* 00626d8b CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x626d90u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00626d90u);
    s3_instruction(c, 0x00626d90u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00626d90 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00626d92u, 3u, 0xbc5d39ull, 0x0ull);
    {   /* 00626d92 CMP dword ptr [EBP + -0x44],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffbcu);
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
    s3_instruction(c, 0x00626d95u, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 00626d95 MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x00626d99u, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 00626d99 MOV ESI,0x80004003 */
    s3_instruction(c, 0x00626d9eu, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00626db1; }  /* 00626d9e JNE 0x626db1 */
    s3_instruction(c, 0x00626da0u, 1u, 0x56ull, 0x0ull);
    {   /* 00626da0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626da1u, 5u, 0x43903ee8ull, 0x0ull);
    {   /* 00626da1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x626da6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00626da6u);
    s3_instruction(c, 0x00626da6u, 3u, 0xbc5d39ull, 0x0ull);
    {   /* 00626da6 CMP dword ptr [EBP + -0x44],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffbcu);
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
    s3_instruction(c, 0x00626da9u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00626db1; }  /* 00626da9 JNE 0x626db1 */
    s3_instruction(c, 0x00626dabu, 1u, 0x56ull, 0x0ull);
    {   /* 00626dab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626dacu, 5u, 0x439033e8ull, 0x0ull);
    {   /* 00626dac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x626db1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00626db1u);
L_00626db1: ;
    s3_instruction(c, 0x00626db1u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 00626db1 CMP dword ptr [EBP + -0x18],EBX */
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
    s3_instruction(c, 0x00626db4u, 3u, 0xbc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffbcu));  /* 00626db4 MOV EDI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00626db7u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00626dbf; }  /* 00626db7 JNE 0x626dbf */
    s3_instruction(c, 0x00626db9u, 1u, 0x56ull, 0x0ull);
    {   /* 00626db9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626dbau, 5u, 0x439025e8ull, 0x0ull);
    {   /* 00626dba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x626dbfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00626dbfu);
L_00626dbf: ;
    s3_instruction(c, 0x00626dbfu, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 00626dbf MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00626dc2u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00626dc2 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00626dc5u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00626dc5 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00626dc8u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 00626dc8 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x00626dcbu, 5u, 0xffde82f2e8ull, 0x0ull);
    {   /* 00626dcb CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x626dd0u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x00626dd0u);
    s3_instruction(c, 0x00626dd0u, 3u, 0x105d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 00626dd0 MOV EBX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00626dd3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00626dd3 MOV ECX,EDI */
    s3_instruction(c, 0x00626dd5u, 2u, 0xd82bull, 0x0ull);
    {   /* 00626dd5 SUB EBX,EAX */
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
    s3_instruction(c, 0x00626dd7u, 5u, 0xffde82bfe8ull, 0x0ull);
    {   /* 00626dd7 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x626ddcu);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x00626ddcu);
    s3_instruction(c, 0x00626ddcu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00626ddc MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00626ddfu, 6u, 0xffffff5c8d2bull, 0x0ull);
    {   /* 00626ddf SUB ECX,dword ptr [EBP + -0xa4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffff5cu));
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
    s3_instruction(c, 0x00626de5u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00626de5 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00626de8u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00626de8 MOV EDI,ESP */
    s3_instruction(c, 0x00626deau, 3u, 0xe475ffull, 0x0ull);
    {   /* 00626dea PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626dedu, 2u, 0xc82bull, 0x0ull);
    {   /* 00626ded SUB ECX,EAX */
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
    s3_instruction(c, 0x00626defu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00626def MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00626df1u, 6u, 0xffffff60b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff60u);  /* 00626df1 LEA ESI,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00626df7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00626df7 MOVSD */
    s3_instruction(c, 0x00626df8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00626df8 MOVSD */
    s3_instruction(c, 0x00626df9u, 1u, 0x53ull, 0x0ull);
    {   /* 00626df9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626dfau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00626dfa MOVSD */
    s3_instruction(c, 0x00626dfbu, 1u, 0x51ull, 0x0ull);
    {   /* 00626dfb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626dfcu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00626dfc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626dffu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00626dff MOVSD */
    s3_instruction(c, 0x00626e00u, 6u, 0x8090ffull, 0x0ull);
    {   /* 00626e00 CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x626e06u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00626e06u);
    s3_instruction(c, 0x00626e06u, 2u, 0xc085ull, 0x0ull);
    {   /* 00626e06 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00626e08u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00626e18; }  /* 00626e08 JGE 0x626e18 */
    s3_instruction(c, 0x00626e0au, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00626e0a PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626e0fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00626e0f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626e12u, 1u, 0x50ull, 0x0ull);
    {   /* 00626e12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626e13u, 5u, 0x438fdae8ull, 0x0ull);
    {   /* 00626e13 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x626e18u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00626e18u);
L_00626e18: ;
    s3_instruction(c, 0x00626e18u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00626e18 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00626e1eu, 1u, 0x50ull, 0x0ull);
    {   /* 00626e1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626e1fu, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 00626e1f MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x00626e23u, 5u, 0xffddbaf5e8ull, 0x0ull);
    {   /* 00626e23 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x626e28u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00626e28u);
    s3_instruction(c, 0x00626e28u, 2u, 0xc085ull, 0x0ull);
    {   /* 00626e28 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00626e2au, 1u, 0x59ull, 0x0ull);
    {   /* 00626e2a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00626e2bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00626e33; }  /* 00626e2b JGE 0x626e33 */
    s3_instruction(c, 0x00626e2du, 1u, 0x50ull, 0x0ull);
    {   /* 00626e2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626e2eu, 5u, 0x438fb1e8ull, 0x0ull);
    {   /* 00626e2e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x626e33u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00626e33u);
L_00626e33: ;
    s3_instruction(c, 0x00626e33u, 3u, 0x90458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff90u));  /* 00626e33 MOV EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00626e36u, 3u, 0xcc45ffull, 0x0ull);
    {   /* 00626e36 INC dword ptr [EBP + -0x34] */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    s3_instruction(c, 0x00626e39u, 3u, 0x104501ull, 0x0ull);
    {   /* 00626e39 ADD dword ptr [EBP + 0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x00626e3cu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00626e3c MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00626e3fu, 6u, 0xffffff48853bull, 0x0ull);
    {   /* 00626e3f CMP EAX,dword ptr [EBP + -0xb8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffff48u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00626e45u, 6u, 0xfffffdb8820full, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00626c03; }  /* 00626e45 JB 0x626c03 */
L_00626e4b: ;
    s3_instruction(c, 0x00626e4bu, 2u, 0x36aull, 0x0ull);
    {   /* 00626e4b PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626e4du, 5u, 0xffbeull, 0x0ull);
    c->r[6] = 0xffu;  /* 00626e4d MOV ESI,0xff */
    s3_instruction(c, 0x00626e52u, 1u, 0x56ull, 0x0ull);
    {   /* 00626e52 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626e53u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00626e53 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00626e56u, 5u, 0xffddc150e8ull, 0x0ull);
    {   /* 00626e56 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x626e5bu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00626e5bu);
    s3_instruction(c, 0x00626e5bu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00626e5b LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00626e5eu, 1u, 0x50ull, 0x0ull);
    {   /* 00626e5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626e5fu, 3u, 0xd475ffull, 0x0ull);
    {   /* 00626e5f PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626e62u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00626e62 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00626e65u, 4u, 0x40fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x40u));  /* 00626e65 MOV byte ptr [EBP + -0x4],0x40 */
    s3_instruction(c, 0x00626e69u, 5u, 0xffded708e8ull, 0x0ull);
    {   /* 00626e69 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x626e6eu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00626e6eu);
    s3_instruction(c, 0x00626e6eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00626e6e MOV ECX,EAX */
    s3_instruction(c, 0x00626e70u, 5u, 0xffde824de8ull, 0x0ull);
    {   /* 00626e70 CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x626e75u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x00626e75u);
    s3_instruction(c, 0x00626e75u, 3u, 0x944d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff94u));  /* 00626e75 MOV ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00626e78u, 2u, 0xc82bull, 0x0ull);
    {   /* 00626e78 SUB ECX,EAX */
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
    s3_instruction(c, 0x00626e7au, 1u, 0x51ull, 0x0ull);
    {   /* 00626e7a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626e7bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00626e7b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00626e7eu, 5u, 0xffded6f3e8ull, 0x0ull);
    {   /* 00626e7e CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x626e83u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00626e83u);
    s3_instruction(c, 0x00626e83u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00626e83 MOV ECX,EAX */
    s3_instruction(c, 0x00626e85u, 5u, 0xffde8211e8ull, 0x0ull);
    {   /* 00626e85 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x626e8au);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x00626e8au);
    s3_instruction(c, 0x00626e8au, 3u, 0xa44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa4u));  /* 00626e8a MOV ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00626e8du, 2u, 0xc82bull, 0x0ull);
    {   /* 00626e8d SUB ECX,EAX */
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
    s3_instruction(c, 0x00626e8fu, 1u, 0x51ull, 0x0ull);
    {   /* 00626e8f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626e90u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00626e90 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00626e93u, 5u, 0xffded6dee8ull, 0x0ull);
    {   /* 00626e93 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x626e98u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00626e98u);
    s3_instruction(c, 0x00626e98u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00626e98 MOV ECX,EAX */
    s3_instruction(c, 0x00626e9au, 5u, 0xffdfdd08e8ull, 0x0ull);
    {   /* 00626e9a CALL 0x424ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0x626e9fu);
        recomp_call(c, 0x424ba7u);
    }
    s3_verify_return(c, 0x00626e9fu);
    s3_instruction(c, 0x00626e9fu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00626e9f LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00626ea2u, 1u, 0x50ull, 0x0ull);
    {   /* 00626ea2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626ea3u, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 00626ea3 MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x00626ea7u, 5u, 0xffddba71e8ull, 0x0ull);
    {   /* 00626ea7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x626eacu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00626eacu);
    s3_instruction(c, 0x00626eacu, 2u, 0xc085ull, 0x0ull);
    {   /* 00626eac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00626eaeu, 1u, 0x59ull, 0x0ull);
    {   /* 00626eae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00626eafu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00626eb7; }  /* 00626eaf JGE 0x626eb7 */
    s3_instruction(c, 0x00626eb1u, 1u, 0x50ull, 0x0ull);
    {   /* 00626eb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626eb2u, 5u, 0x438f2de8ull, 0x0ull);
    {   /* 00626eb2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x626eb7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00626eb7u);
L_00626eb7: ;
    s3_instruction(c, 0x00626eb7u, 2u, 0x36aull, 0x0ull);
    {   /* 00626eb7 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626eb9u, 1u, 0x56ull, 0x0ull);
    {   /* 00626eb9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626ebau, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00626eba LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00626ebdu, 5u, 0xffdfdccfe8ull, 0x0ull);
    {   /* 00626ebd CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x626ec2u);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x00626ec2u);
    s3_instruction(c, 0x00626ec2u, 3u, 0xd85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffd8u));  /* 00626ec2 MOV EBX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00626ec5u, 6u, 0xffffff5c9d2bull, 0x0ull);
    {   /* 00626ec5 SUB EBX,dword ptr [EBP + -0xa4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xffffff5cu));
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
    s3_instruction(c, 0x00626ecbu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00626ecb LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00626eceu, 1u, 0x50ull, 0x0ull);
    {   /* 00626ece PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626ecfu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00626ecf PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626ed2u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00626ed2 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00626ed5u, 4u, 0x41fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x41u));  /* 00626ed5 MOV byte ptr [EBP + -0x4],0x41 */
    s3_instruction(c, 0x00626ed9u, 5u, 0xffded698e8ull, 0x0ull);
    {   /* 00626ed9 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x626edeu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00626edeu);
    s3_instruction(c, 0x00626edeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00626ede MOV ECX,EAX */
    s3_instruction(c, 0x00626ee0u, 5u, 0xffde81dde8ull, 0x0ull);
    {   /* 00626ee0 CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x626ee5u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x00626ee5u);
    s3_instruction(c, 0x00626ee5u, 3u, 0x944d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff94u));  /* 00626ee5 MOV ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00626ee8u, 2u, 0xc82bull, 0x0ull);
    {   /* 00626ee8 SUB ECX,EAX */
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
    s3_instruction(c, 0x00626eeau, 1u, 0x51ull, 0x0ull);
    {   /* 00626eea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626eebu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00626eeb LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00626eeeu, 5u, 0xffded683e8ull, 0x0ull);
    {   /* 00626eee CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x626ef3u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00626ef3u);
    s3_instruction(c, 0x00626ef3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00626ef3 MOV ECX,EAX */
    s3_instruction(c, 0x00626ef5u, 5u, 0xffde81a1e8ull, 0x0ull);
    {   /* 00626ef5 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x626efau);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x00626efau);
    s3_instruction(c, 0x00626efau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00626efa MOV ECX,EBX */
    s3_instruction(c, 0x00626efcu, 2u, 0xc82bull, 0x0ull);
    {   /* 00626efc SUB ECX,EAX */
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
    s3_instruction(c, 0x00626efeu, 1u, 0x51ull, 0x0ull);
    {   /* 00626efe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626effu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00626eff LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00626f02u, 5u, 0xffded66fe8ull, 0x0ull);
    {   /* 00626f02 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x626f07u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00626f07u);
    s3_instruction(c, 0x00626f07u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00626f07 MOV ECX,EAX */
    s3_instruction(c, 0x00626f09u, 5u, 0xffdfdc99e8ull, 0x0ull);
    {   /* 00626f09 CALL 0x424ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0x626f0eu);
        recomp_call(c, 0x424ba7u);
    }
    s3_verify_return(c, 0x00626f0eu);
    s3_instruction(c, 0x00626f0eu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00626f0e LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00626f11u, 1u, 0x50ull, 0x0ull);
    {   /* 00626f11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626f12u, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 00626f12 MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x00626f16u, 5u, 0xffddba02e8ull, 0x0ull);
    {   /* 00626f16 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x626f1bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00626f1bu);
    s3_instruction(c, 0x00626f1bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00626f1b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00626f1du, 1u, 0x59ull, 0x0ull);
    {   /* 00626f1d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00626f1eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00626f26; }  /* 00626f1e JGE 0x626f26 */
    s3_instruction(c, 0x00626f20u, 1u, 0x50ull, 0x0ull);
    {   /* 00626f20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626f21u, 5u, 0x438ebee8ull, 0x0ull);
    {   /* 00626f21 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x626f26u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00626f26u);
L_00626f26: ;
    s3_instruction(c, 0x00626f26u, 2u, 0x36aull, 0x0ull);
    {   /* 00626f26 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626f28u, 1u, 0x56ull, 0x0ull);
    {   /* 00626f28 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626f29u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00626f29 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00626f2cu, 5u, 0xffdfdc60e8ull, 0x0ull);
    {   /* 00626f2c CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x626f31u);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x00626f31u);
    s3_instruction(c, 0x00626f31u, 3u, 0x807d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffff80u));  /* 00626f31 MOV EDI,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00626f34u, 3u, 0x847d2bull, 0x0ull);
    {   /* 00626f34 SUB EDI,dword ptr [EBP + -0x7c] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xffffff84u));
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
    s3_instruction(c, 0x00626f37u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00626f37 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00626f3au, 1u, 0x50ull, 0x0ull);
    {   /* 00626f3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626f3bu, 3u, 0xd075ffull, 0x0ull);
    {   /* 00626f3b PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626f3eu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00626f3e LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00626f41u, 4u, 0x42fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x42u));  /* 00626f41 MOV byte ptr [EBP + -0x4],0x42 */
    s3_instruction(c, 0x00626f45u, 5u, 0xffded62ce8ull, 0x0ull);
    {   /* 00626f45 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x626f4au);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00626f4au);
    s3_instruction(c, 0x00626f4au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00626f4a MOV ECX,EAX */
    s3_instruction(c, 0x00626f4cu, 5u, 0xffde8171e8ull, 0x0ull);
    {   /* 00626f4c CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x626f51u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x00626f51u);
    s3_instruction(c, 0x00626f51u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00626f51 MOV ECX,EDI */
    s3_instruction(c, 0x00626f53u, 2u, 0xc82bull, 0x0ull);
    {   /* 00626f53 SUB ECX,EAX */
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
    s3_instruction(c, 0x00626f55u, 1u, 0x51ull, 0x0ull);
    {   /* 00626f55 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626f56u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00626f56 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00626f59u, 5u, 0xffded618e8ull, 0x0ull);
    {   /* 00626f59 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x626f5eu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00626f5eu);
    s3_instruction(c, 0x00626f5eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00626f5e MOV ECX,EAX */
    s3_instruction(c, 0x00626f60u, 5u, 0xffde8136e8ull, 0x0ull);
    {   /* 00626f60 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x626f65u);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x00626f65u);
    s3_instruction(c, 0x00626f65u, 3u, 0xa44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa4u));  /* 00626f65 MOV ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00626f68u, 2u, 0xc82bull, 0x0ull);
    {   /* 00626f68 SUB ECX,EAX */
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
    s3_instruction(c, 0x00626f6au, 1u, 0x51ull, 0x0ull);
    {   /* 00626f6a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626f6bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00626f6b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00626f6eu, 5u, 0xffded603e8ull, 0x0ull);
    {   /* 00626f6e CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x626f73u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00626f73u);
    s3_instruction(c, 0x00626f73u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00626f73 MOV ECX,EAX */
    s3_instruction(c, 0x00626f75u, 5u, 0xffdfdc2de8ull, 0x0ull);
    {   /* 00626f75 CALL 0x424ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0x626f7au);
        recomp_call(c, 0x424ba7u);
    }
    s3_verify_return(c, 0x00626f7au);
    s3_instruction(c, 0x00626f7au, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00626f7a LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00626f7du, 1u, 0x50ull, 0x0ull);
    {   /* 00626f7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626f7eu, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 00626f7e MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x00626f82u, 5u, 0xffddb996e8ull, 0x0ull);
    {   /* 00626f82 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x626f87u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00626f87u);
    s3_instruction(c, 0x00626f87u, 2u, 0xc085ull, 0x0ull);
    {   /* 00626f87 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00626f89u, 1u, 0x59ull, 0x0ull);
    {   /* 00626f89 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00626f8au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00626f92; }  /* 00626f8a JGE 0x626f92 */
    s3_instruction(c, 0x00626f8cu, 1u, 0x50ull, 0x0ull);
    {   /* 00626f8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626f8du, 5u, 0x438e52e8ull, 0x0ull);
    {   /* 00626f8d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x626f92u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00626f92u);
L_00626f92: ;
    s3_instruction(c, 0x00626f92u, 2u, 0x36aull, 0x0ull);
    {   /* 00626f92 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626f94u, 1u, 0x56ull, 0x0ull);
    {   /* 00626f94 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626f95u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00626f95 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00626f98u, 5u, 0xffdfdbf4e8ull, 0x0ull);
    {   /* 00626f98 CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x626f9du);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x00626f9du);
    s3_instruction(c, 0x00626f9du, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00626f9d LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00626fa0u, 1u, 0x50ull, 0x0ull);
    {   /* 00626fa0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626fa1u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00626fa1 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626fa4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00626fa4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00626fa7u, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 00626fa7 MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x00626fabu, 5u, 0xffded5c6e8ull, 0x0ull);
    {   /* 00626fab CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x626fb0u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00626fb0u);
    s3_instruction(c, 0x00626fb0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00626fb0 MOV ECX,EAX */
    s3_instruction(c, 0x00626fb2u, 5u, 0xffde810be8ull, 0x0ull);
    {   /* 00626fb2 CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x626fb7u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x00626fb7u);
    s3_instruction(c, 0x00626fb7u, 2u, 0xf82bull, 0x0ull);
    {   /* 00626fb7 SUB EDI,EAX */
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
    s3_instruction(c, 0x00626fb9u, 1u, 0x57ull, 0x0ull);
    {   /* 00626fb9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626fbau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00626fba LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00626fbdu, 5u, 0xffded5b4e8ull, 0x0ull);
    {   /* 00626fbd CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x626fc2u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00626fc2u);
    s3_instruction(c, 0x00626fc2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00626fc2 MOV ECX,EAX */
    s3_instruction(c, 0x00626fc4u, 5u, 0xffde80d2e8ull, 0x0ull);
    {   /* 00626fc4 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x626fc9u);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x00626fc9u);
    s3_instruction(c, 0x00626fc9u, 2u, 0xd82bull, 0x0ull);
    {   /* 00626fc9 SUB EBX,EAX */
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
    s3_instruction(c, 0x00626fcbu, 1u, 0x53ull, 0x0ull);
    {   /* 00626fcb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626fccu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00626fcc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00626fcfu, 5u, 0xffded5a2e8ull, 0x0ull);
    {   /* 00626fcf CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x626fd4u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00626fd4u);
    s3_instruction(c, 0x00626fd4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00626fd4 MOV ECX,EAX */
    s3_instruction(c, 0x00626fd6u, 5u, 0xffdfdbcce8ull, 0x0ull);
    {   /* 00626fd6 CALL 0x424ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0x626fdbu);
        recomp_call(c, 0x424ba7u);
    }
    s3_verify_return(c, 0x00626fdbu);
    s3_instruction(c, 0x00626fdbu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00626fdb LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00626fdeu, 1u, 0x50ull, 0x0ull);
    {   /* 00626fde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626fdfu, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 00626fdf MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x00626fe3u, 5u, 0xffddb935e8ull, 0x0ull);
    {   /* 00626fe3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x626fe8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00626fe8u);
    s3_instruction(c, 0x00626fe8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00626fe8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00626feau, 1u, 0x59ull, 0x0ull);
    {   /* 00626fea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00626febu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00626ff3; }  /* 00626feb JGE 0x626ff3 */
    s3_instruction(c, 0x00626fedu, 1u, 0x50ull, 0x0ull);
    {   /* 00626fed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00626feeu, 5u, 0x438df1e8ull, 0x0ull);
    {   /* 00626fee CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x626ff3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00626ff3u);
L_00626ff3: ;
    s3_instruction(c, 0x00626ff3u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00626ff3 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00626ff5u, 3u, 0x8c5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff8cu), (uint32_t)(c->r[3]));  /* 00626ff5 MOV dword ptr [EBP + -0x74],EBX */
    s3_instruction(c, 0x00626ff8u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 00626ff8 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00626ffbu, 5u, 0x3bc68ull, 0x0ull);
    {   /* 00626ffb PUSH 0x3bc */
        uint32_t v_ = 0x3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00627000u, 1u, 0x50ull, 0x0ull);
    {   /* 00627000 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00627001u, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 00627001 MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x00627005u, 5u, 0x1777fbe8ull, 0x0ull);
    {   /* 00627005 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x62700au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0062700au);
    s3_instruction(c, 0x0062700au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062700a MOV ECX,EAX */
    s3_instruction(c, 0x0062700cu, 5u, 0xffddf265e8ull, 0x0ull);
    {   /* 0062700c CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x627011u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00627011u);
    s3_instruction(c, 0x00627011u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00627011 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00627013u, 1u, 0x53ull, 0x0ull);
    {   /* 00627013 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00627014u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00627014 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00627017u, 1u, 0x51ull, 0x0ull);
    {   /* 00627017 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00627018u, 1u, 0x50ull, 0x0ull);
    {   /* 00627018 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00627019u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 00627019 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x0062701du, 5u, 0xffddc7f7e8ull, 0x0ull);
    {   /* 0062701d CALL 0x403819 */
        c->r[4] -= 4; wr32(c->r[4], 0x627022u);
        recomp_call(c, 0x403819u);
    }
    s3_verify_return(c, 0x00627022u);
    s3_instruction(c, 0x00627022u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00627022 ADD ESP,0xc */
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
    s3_instruction(c, 0x00627025u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00627025 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00627028u, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 00627028 MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x0062702cu, 5u, 0xffddb62de8ull, 0x0ull);
    {   /* 0062702c CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x627031u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00627031u);
    s3_instruction(c, 0x00627031u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00627031 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00627036u, 1u, 0x56ull, 0x0ull);
    {   /* 00627036 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00627037u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00627037 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x0062703du, 5u, 0xffdffb43e8ull, 0x0ull);
    {   /* 0062703d CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x627042u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00627042u);
    s3_instruction(c, 0x00627042u, 1u, 0x56ull, 0x0ull);
    {   /* 00627042 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00627043u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00627043 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00627046u, 4u, 0x46fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x46u));  /* 00627046 MOV byte ptr [EBP + -0x4],0x46 */
    s3_instruction(c, 0x0062704au, 5u, 0xffdffb36e8ull, 0x0ull);
    {   /* 0062704a CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x62704fu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0062704fu);
    s3_instruction(c, 0x0062704fu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 0062704f LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00627055u, 1u, 0x50ull, 0x0ull);
    {   /* 00627055 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00627056u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00627056 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00627059u, 1u, 0x50ull, 0x0ull);
    {   /* 00627059 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062705au, 3u, 0x8075ffull, 0x0ull);
    {   /* 0062705a PUSH dword ptr [EBP + -0x80] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff80u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062705du, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0062705d LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00627060u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00627060 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00627063u, 4u, 0x47fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x47u));  /* 00627063 MOV byte ptr [EBP + -0x4],0x47 */
    s3_instruction(c, 0x00627067u, 5u, 0xffded50ae8ull, 0x0ull);
    {   /* 00627067 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x62706cu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0062706cu);
    s3_instruction(c, 0x0062706cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062706c MOV ECX,EAX */
    s3_instruction(c, 0x0062706eu, 5u, 0xffe67c34e8ull, 0x0ull);
    {   /* 0062706e CALL 0x48eca7 */
        c->r[4] -= 4; wr32(c->r[4], 0x627073u);
        recomp_call(c, 0x48eca7u);
    }
    s3_verify_return(c, 0x00627073u);
    s3_instruction(c, 0x00627073u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00627073 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00627076u, 1u, 0x50ull, 0x0ull);
    {   /* 00627076 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00627077u, 4u, 0x46fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x46u));  /* 00627077 MOV byte ptr [EBP + -0x4],0x46 */
    s3_instruction(c, 0x0062707bu, 5u, 0xffddb89de8ull, 0x0ull);
    {   /* 0062707b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x627080u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00627080u);
    s3_instruction(c, 0x00627080u, 2u, 0xc33bull, 0x0ull);
    {   /* 00627080 CMP EAX,EBX */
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
    s3_instruction(c, 0x00627082u, 1u, 0x59ull, 0x0ull);
    {   /* 00627082 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00627083u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0062708b; }  /* 00627083 JGE 0x62708b */
    s3_instruction(c, 0x00627085u, 1u, 0x50ull, 0x0ull);
    {   /* 00627085 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00627086u, 5u, 0x438d59e8ull, 0x0ull);
    {   /* 00627086 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x62708bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0062708bu);
L_0062708b: ;
    s3_instruction(c, 0x0062708bu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 0062708b LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00627091u, 1u, 0x50ull, 0x0ull);
    {   /* 00627091 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00627092u, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 00627092 MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x00627096u, 5u, 0xffddb882e8ull, 0x0ull);
    {   /* 00627096 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62709bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062709bu);
    s3_instruction(c, 0x0062709bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0062709b CMP EAX,EBX */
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
    s3_instruction(c, 0x0062709du, 1u, 0x59ull, 0x0ull);
    {   /* 0062709d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062709eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006270a6; }  /* 0062709e JGE 0x6270a6 */
    s3_instruction(c, 0x006270a0u, 1u, 0x50ull, 0x0ull);
    {   /* 006270a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006270a1u, 5u, 0x438d3ee8ull, 0x0ull);
    {   /* 006270a1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6270a6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006270a6u);
L_006270a6: ;
    s3_instruction(c, 0x006270a6u, 2u, 0x36aull, 0x0ull);
    {   /* 006270a6 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006270a8u, 5u, 0xfd68ull, 0x0ull);
    {   /* 006270a8 PUSH 0xfd */
        uint32_t v_ = 0xfdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006270adu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 006270ad LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x006270b0u, 5u, 0xffdfdadce8ull, 0x0ull);
    {   /* 006270b0 CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x6270b5u);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x006270b5u);
    s3_instruction(c, 0x006270b5u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 006270b5 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x006270b8u, 1u, 0x50ull, 0x0ull);
    {   /* 006270b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006270b9u, 3u, 0xe875ffull, 0x0ull);
    {   /* 006270b9 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006270bcu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 006270bc LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x006270bfu, 1u, 0x53ull, 0x0ull);
    {   /* 006270bf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006270c0u, 1u, 0x53ull, 0x0ull);
    {   /* 006270c0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006270c1u, 4u, 0x48fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x48u));  /* 006270c1 MOV byte ptr [EBP + -0x4],0x48 */
    s3_instruction(c, 0x006270c5u, 5u, 0xffded4ace8ull, 0x0ull);
    {   /* 006270c5 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6270cau);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006270cau);
    s3_instruction(c, 0x006270cau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006270ca MOV ECX,EAX */
    s3_instruction(c, 0x006270ccu, 5u, 0xffdfdad6e8ull, 0x0ull);
    {   /* 006270cc CALL 0x424ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6270d1u);
        recomp_call(c, 0x424ba7u);
    }
    s3_verify_return(c, 0x006270d1u);
    s3_instruction(c, 0x006270d1u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 006270d1 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x006270d4u, 1u, 0x50ull, 0x0ull);
    {   /* 006270d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006270d5u, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 006270d5 MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x006270d9u, 5u, 0xffddb83fe8ull, 0x0ull);
    {   /* 006270d9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6270deu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006270deu);
    s3_instruction(c, 0x006270deu, 2u, 0xc33bull, 0x0ull);
    {   /* 006270de CMP EAX,EBX */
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
    s3_instruction(c, 0x006270e0u, 1u, 0x59ull, 0x0ull);
    {   /* 006270e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006270e1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006270e9; }  /* 006270e1 JGE 0x6270e9 */
    s3_instruction(c, 0x006270e3u, 1u, 0x50ull, 0x0ull);
    {   /* 006270e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006270e4u, 5u, 0x438cfbe8ull, 0x0ull);
    {   /* 006270e4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6270e9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006270e9u);
L_006270e9: ;
    s3_instruction(c, 0x006270e9u, 6u, 0xffffff4cbd8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffff4cu));  /* 006270e9 MOV EDI,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x006270efu, 2u, 0xfb3bull, 0x0ull);
    {   /* 006270ef CMP EDI,EBX */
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
    s3_instruction(c, 0x006270f1u, 6u, 0x11e840full, 0x0ull);
    if (c->eflags_zf) { goto L_00627215; }  /* 006270f1 JE 0x627215 */
    s3_instruction(c, 0x006270f7u, 3u, 0x94458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff94u));  /* 006270f7 MOV EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006270fau, 1u, 0x40ull, 0x0ull);
    {   /* 006270fa INC EAX */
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
    s3_instruction(c, 0x006270fbu, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 006270fb MOV dword ptr [EBP + 0x10],EAX */
L_006270fe: ;
    s3_instruction(c, 0x006270feu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 006270fe MOV EAX,EDI */
    s3_instruction(c, 0x00627100u, 2u, 0xdf8bull, 0x0ull);
    c->r[3] = c->r[7];  /* 00627100 MOV EBX,EDI */
    s3_instruction(c, 0x00627102u, 3u, 0xf0c783ull, 0x0ull);
    {   /* 00627102 ADD EDI,-0x10 */
        uint32_t a_ = c->r[7], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00627105u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00627105 NEG EAX */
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
    s3_instruction(c, 0x00627107u, 2u, 0xc01bull, 0x0ull);
    {   /* 00627107 SBB EAX,EAX */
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
    s3_instruction(c, 0x00627109u, 2u, 0xc723ull, 0x0ull);
    {   /* 00627109 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062710bu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0062710b MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0062710eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0062710e MOV ECX,EAX */
    s3_instruction(c, 0x00627110u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00627110 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00627113u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00627113 NEG ECX */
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
    s3_instruction(c, 0x00627115u, 2u, 0xc91bull, 0x0ull);
    {   /* 00627115 SBB ECX,ECX */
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
    s3_instruction(c, 0x00627117u, 2u, 0xc823ull, 0x0ull);
    {   /* 00627117 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00627119u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00627119 MOV EDI,ECX */
    s3_instruction(c, 0x0062711bu, 1u, 0x56ull, 0x0ull);
    {   /* 0062711b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062711cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0062711c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0062711fu, 5u, 0xffdffa61e8ull, 0x0ull);
    {   /* 0062711f CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x627124u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00627124u);
    s3_instruction(c, 0x00627124u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00627124 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00627127u, 1u, 0x50ull, 0x0ull);
    {   /* 00627127 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00627128u, 1u, 0x51ull, 0x0ull);
    {   /* 00627128 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00627129u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00627129 MOV ECX,ESP */
    s3_instruction(c, 0x0062712bu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0062712b MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0062712eu, 1u, 0x53ull, 0x0ull);
    {   /* 0062712e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062712fu, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 0062712f MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00627133u, 5u, 0xffdde0d8e8ull, 0x0ull);
    {   /* 00627133 CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x627138u);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x00627138u);
    s3_instruction(c, 0x00627138u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00627138 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0062713bu, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 0062713b MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x0062713fu, 5u, 0xffe01364e8ull, 0x0ull);
    {   /* 0062713f CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x627144u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00627144u);
    s3_instruction(c, 0x00627144u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00627144 MOV ECX,EAX */
    s3_instruction(c, 0x00627146u, 5u, 0xffe006e3e8ull, 0x0ull);
    {   /* 00627146 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x62714bu);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x0062714bu);
    s3_instruction(c, 0x0062714bu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0062714b MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0062714eu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0062714e LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00627151u, 1u, 0x50ull, 0x0ull);
    {   /* 00627151 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00627152u, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 00627152 MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x00627156u, 5u, 0xffddb7c2e8ull, 0x0ull);
    {   /* 00627156 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x62715bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0062715bu);
    s3_instruction(c, 0x0062715bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0062715b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062715du, 1u, 0x59ull, 0x0ull);
    {   /* 0062715d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0062715eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00627166; }  /* 0062715e JGE 0x627166 */
    s3_instruction(c, 0x00627160u, 1u, 0x50ull, 0x0ull);
    {   /* 00627160 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00627161u, 5u, 0x438c7ee8ull, 0x0ull);
    {   /* 00627161 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x627166u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00627166u);
L_00627166: ;
    s3_instruction(c, 0x00627166u, 1u, 0x56ull, 0x0ull);
    {   /* 00627166 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00627167u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00627167 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x0062716du, 5u, 0xffdffa13e8ull, 0x0ull);
    {   /* 0062716d CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x627172u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00627172u);
    s3_instruction(c, 0x00627172u, 1u, 0x56ull, 0x0ull);
    {   /* 00627172 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00627173u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00627173 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00627179u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 00627179 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x0062717du, 5u, 0xffdffa03e8ull, 0x0ull);
    {   /* 0062717d CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x627182u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00627182u);
    s3_instruction(c, 0x00627182u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00627182 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00627188u, 1u, 0x50ull, 0x0ull);
    {   /* 00627188 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00627189u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00627189 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x0062718fu, 1u, 0x50ull, 0x0ull);
    {   /* 0062718f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00627190u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00627190 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00627193u, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 00627193 MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x00627197u, 5u, 0xffe01309e8ull, 0x0ull);
    {   /* 00627197 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x62719cu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0062719cu);
    s3_instruction(c, 0x0062719cu, 1u, 0x50ull, 0x0ull);
    {   /* 0062719c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062719du, 1u, 0x51ull, 0x0ull);
    {   /* 0062719d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062719eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0062719e MOV ECX,ESP */
    s3_instruction(c, 0x006271a0u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006271a0 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006271a3u, 1u, 0x53ull, 0x0ull);
    {   /* 006271a3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006271a4u, 5u, 0xffdde067e8ull, 0x0ull);
    {   /* 006271a4 CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x6271a9u);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x006271a9u);
    s3_instruction(c, 0x006271a9u, 6u, 0xffffff54858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff54u));  /* 006271a9 MOV EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x006271afu, 3u, 0xe4452bull, 0x0ull);
    {   /* 006271af SUB EAX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe4u));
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
    s3_instruction(c, 0x006271b2u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006271b2 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006271b5u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006271b5 CDQ */
    s3_instruction(c, 0x006271b6u, 2u, 0xc22bull, 0x0ull);
    {   /* 006271b6 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x006271b8u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 006271b8 SAR EAX,0x1 */
    s3_instruction(c, 0x006271bau, 3u, 0xa44503ull, 0x0ull);
    {   /* 006271ba ADD EAX,dword ptr [EBP + -0x5c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffa4u));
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
    s3_instruction(c, 0x006271bdu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 006271bd LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x006271c0u, 1u, 0x50ull, 0x0ull);
    {   /* 006271c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006271c1u, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 006271c1 MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x006271c5u, 5u, 0xffded3ace8ull, 0x0ull);
    {   /* 006271c5 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6271cau);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006271cau);
    s3_instruction(c, 0x006271cau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006271ca MOV ECX,EAX */
    s3_instruction(c, 0x006271ccu, 5u, 0xffe005dce8ull, 0x0ull);
    {   /* 006271cc CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6271d1u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006271d1u);
    s3_instruction(c, 0x006271d1u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 006271d1 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x006271d7u, 1u, 0x50ull, 0x0ull);
    {   /* 006271d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006271d8u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 006271d8 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x006271dcu, 5u, 0xffddb73ce8ull, 0x0ull);
    {   /* 006271dc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6271e1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006271e1u);
    s3_instruction(c, 0x006271e1u, 2u, 0xc085ull, 0x0ull);
    {   /* 006271e1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006271e3u, 1u, 0x59ull, 0x0ull);
    {   /* 006271e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006271e4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006271ec; }  /* 006271e4 JGE 0x6271ec */
    s3_instruction(c, 0x006271e6u, 1u, 0x50ull, 0x0ull);
    {   /* 006271e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006271e7u, 5u, 0x438bf8e8ull, 0x0ull);
    {   /* 006271e7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6271ecu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006271ecu);
L_006271ec: ;
    s3_instruction(c, 0x006271ecu, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 006271ec LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x006271f2u, 1u, 0x50ull, 0x0ull);
    {   /* 006271f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006271f3u, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 006271f3 MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x006271f7u, 5u, 0xffddb721e8ull, 0x0ull);
    {   /* 006271f7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6271fcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006271fcu);
    s3_instruction(c, 0x006271fcu, 2u, 0xc085ull, 0x0ull);
    {   /* 006271fc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006271feu, 1u, 0x59ull, 0x0ull);
    {   /* 006271fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006271ffu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00627207; }  /* 006271ff JGE 0x627207 */
    s3_instruction(c, 0x00627201u, 1u, 0x50ull, 0x0ull);
    {   /* 00627201 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00627202u, 5u, 0x438bdde8ull, 0x0ull);
    {   /* 00627202 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x627207u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00627207u);
L_00627207: ;
    s3_instruction(c, 0x00627207u, 3u, 0x90458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff90u));  /* 00627207 MOV EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0062720au, 3u, 0x104501ull, 0x0ull);
    {   /* 0062720a ADD dword ptr [EBP + 0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x0062720du, 2u, 0xff85ull, 0x0ull);
    {   /* 0062720d TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0062720fu, 6u, 0xfffffee9850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006270fe; }  /* 0062720f JNE 0x6270fe */
L_00627215: ;
    s3_instruction(c, 0x00627215u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00627215 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00627218u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 00627218 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0062721bu, 1u, 0x50ull, 0x0ull);
    {   /* 0062721b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062721cu, 5u, 0xffe00fbce8ull, 0x0ull);
    {   /* 0062721c CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x627221u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x00627221u);
    s3_instruction(c, 0x00627221u, 10u, 0x1ffffff3c85c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff3cu), (uint32_t)(0x1u));  /* 00627221 MOV dword ptr [EBP + -0xc4],0x1 */
    s3_instruction(c, 0x0062722bu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0062722b LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0062722eu, 5u, 0xffdee478e8ull, 0x0ull);
    {   /* 0062722e CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x627233u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00627233u);
    s3_instruction(c, 0x00627233u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00627233 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00627236u, 5u, 0xffdee470e8ull, 0x0ull);
    {   /* 00627236 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x62723bu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0062723bu);
    s3_instruction(c, 0x0062723bu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0062723b LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0062723eu, 5u, 0xffe348abe8ull, 0x0ull);
    {   /* 0062723e CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x627243u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x00627243u);
    s3_instruction(c, 0x00627243u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00627243 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00627249u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 00627249 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x0062724du, 10u, 0x2470ffffff4085c7ull, 0xafull);
    wr32((c->r[5] + 0xffffff40u), (uint32_t)(0xaf2470u));  /* 0062724d MOV dword ptr [EBP + -0xc0],0xaf2470 */
    s3_instruction(c, 0x00627257u, 5u, 0xffe67dc2e8ull, 0x0ull);
    {   /* 00627257 CALL 0x48f01e */
        c->r[4] -= 4; wr32(c->r[4], 0x62725cu);
        recomp_call(c, 0x48f01eu);
    }
    s3_verify_return(c, 0x0062725cu);
    s3_instruction(c, 0x0062725cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0062725c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0062725fu, 5u, 0xffdee447e8ull, 0x0ull);
    {   /* 0062725f CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x627264u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00627264u);
    s3_instruction(c, 0x00627264u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00627264 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00627267u, 5u, 0xffdee43fe8ull, 0x0ull);
    {   /* 00627267 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x62726cu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0062726cu);
    s3_instruction(c, 0x0062726cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0062726c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0062726fu, 5u, 0xffdee437e8ull, 0x0ull);
    {   /* 0062726f CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x627274u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00627274u);
    s3_instruction(c, 0x00627274u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00627274 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00627277u, 5u, 0xffdee42fe8ull, 0x0ull);
    {   /* 00627277 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x62727cu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0062727cu);
    s3_instruction(c, 0x0062727cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0062727c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0062727fu, 5u, 0xffdee427e8ull, 0x0ull);
    {   /* 0062727f CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x627284u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00627284u);
    s3_instruction(c, 0x00627284u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00627284 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00627287u, 5u, 0xffdee41fe8ull, 0x0ull);
    {   /* 00627287 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x62728cu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0062728cu);
    s3_instruction(c, 0x0062728cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0062728c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0062728fu, 5u, 0xffdee417e8ull, 0x0ull);
    {   /* 0062728f CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x627294u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00627294u);
    s3_instruction(c, 0x00627294u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00627294 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00627297u, 5u, 0xffdee40fe8ull, 0x0ull);
    {   /* 00627297 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x62729cu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0062729cu);
    s3_instruction(c, 0x0062729cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0062729c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0062729fu, 5u, 0xffdee407e8ull, 0x0ull);
    {   /* 0062729f CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x6272a4u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x006272a4u);
    s3_instruction(c, 0x006272a4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006272a4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006272a7u, 5u, 0xffdee3ffe8ull, 0x0ull);
    {   /* 006272a7 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x6272acu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x006272acu);
    s3_instruction(c, 0x006272acu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 006272ac LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006272afu, 5u, 0xffddbae6e8ull, 0x0ull);
    {   /* 006272af CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x6272b4u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x006272b4u);
    s3_instruction(c, 0x006272b4u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 006272b4 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x006272b7u, 5u, 0xffddb52de8ull, 0x0ull);
    {   /* 006272b7 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6272bcu);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x006272bcu);
    s3_instruction(c, 0x006272bcu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006272bc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006272bfu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006272bf MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006272c2u, 1u, 0x5full, 0x0ull);
    {   /* 006272c2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006272c3u, 1u, 0x5eull, 0x0ull);
    {   /* 006272c3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006272c4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006272c4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006272cbu, 1u, 0x5bull, 0x0ull);
    {   /* 006272cb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006272ccu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006272cc LEAVE */
    s3_instruction(c, 0x006272cdu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 006272cd RET 0x10 */
}
