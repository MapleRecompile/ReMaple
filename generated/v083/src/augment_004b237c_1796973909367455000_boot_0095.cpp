#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009581a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009581a9u, 5u, 0xade9e0b8ull, 0x0ull);
    c->r[0] = 0xade9e0u;  /* 009581a9 MOV EAX,0xade9e0 */
    s3_instruction(c, 0x009581aeu, 5u, 0x1089e5e8ull, 0x0ull);
    {   /* 009581ae CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9581b3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009581b3u);
    s3_instruction(c, 0x009581b3u, 6u, 0x8cec81ull, 0x0ull);
    {   /* 009581b3 SUB ESP,0x8c */
        uint32_t a_ = c->r[4], b_ = 0x8cu;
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
    s3_instruction(c, 0x009581b9u, 1u, 0x53ull, 0x0ull);
    {   /* 009581b9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009581bau, 1u, 0x56ull, 0x0ull);
    {   /* 009581ba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009581bbu, 2u, 0xdb33ull, 0x0ull);
    {   /* 009581bb XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009581bdu, 3u, 0x285d39ull, 0x0ull);
    {   /* 009581bd CMP dword ptr [EBP + 0x28],EBX */
        uint32_t ad_ = (c->r[5] + 0x28u);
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
    s3_instruction(c, 0x009581c0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009581c0 MOV ESI,ECX */
    s3_instruction(c, 0x009581c2u, 1u, 0x57ull, 0x0ull);
    {   /* 009581c2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009581c3u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009581c3 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009581c6u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009581ed; }  /* 009581c6 JE 0x9581ed */
    s3_instruction(c, 0x009581c8u, 6u, 0x1eb88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1eb8u);  /* 009581c8 LEA ECX,dword ptr [ESI + 0x1eb8] */
    s3_instruction(c, 0x009581ceu, 5u, 0xffad056ae8ull, 0x0ull);
    {   /* 009581ce CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x9581d3u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x009581d3u);
    s3_instruction(c, 0x009581d3u, 2u, 0xc085ull, 0x0ull);
    {   /* 009581d3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009581d5u, 6u, 0x151c850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009596f7; }  /* 009581d5 JNE 0x9596f7 */
    s3_instruction(c, 0x009581dbu, 6u, 0x570868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x570u));  /* 009581db MOV EAX,dword ptr [ESI + 0x570] */
    s3_instruction(c, 0x009581e1u, 3u, 0xfee083ull, 0x0ull);
    {   /* 009581e1 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009581e4u, 3u, 0x12f883ull, 0x0ull);
    {   /* 009581e4 CMP EAX,0x12 */
        uint32_t a_ = c->r[0], b_ = 0x12u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009581e7u, 6u, 0x150a840full, 0x0ull);
    if (c->eflags_zf) { goto L_009596f7; }  /* 009581e7 JE 0x9596f7 */
L_009581ed: ;
    s3_instruction(c, 0x009581edu, 5u, 0x2f065e8ull, 0x0ull);
    {   /* 009581ed CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x9581f2u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x009581f2u);
    s3_instruction(c, 0x009581f2u, 6u, 0x1f588e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1f58u));  /* 009581f2 MOV ECX,dword ptr [ESI + 0x1f58] */
    s3_instruction(c, 0x009581f8u, 2u, 0xcb3bull, 0x0ull);
    {   /* 009581f8 CMP ECX,EBX */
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
    s3_instruction(c, 0x009581fau, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00958206; }  /* 009581fa JE 0x958206 */
    s3_instruction(c, 0x009581fcu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 009581fc MOV EDX,EAX */
    s3_instruction(c, 0x009581feu, 2u, 0xd12bull, 0x0ull);
    {   /* 009581fe SUB EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958200u, 6u, 0x14f1880full, 0x0ull);
    if (c->eflags_sf) { goto L_009596f7; }  /* 00958200 JS 0x9596f7 */
L_00958206: ;
    s3_instruction(c, 0x00958206u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00958206 MOV EDX,EAX */
    s3_instruction(c, 0x00958208u, 2u, 0xd12bull, 0x0ull);
    {   /* 00958208 SUB EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095820au, 6u, 0x1f4fa81ull, 0x0ull);
    {   /* 0095820a CMP EDX,0x1f4 */
        uint32_t a_ = c->r[2], b_ = 0x1f4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958210u, 2u, 0x67eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00958218; }  /* 00958210 JLE 0x958218 */
    s3_instruction(c, 0x00958212u, 6u, 0x1f589e89ull, 0x0ull);
    wr32((c->r[6] + 0x1f58u), (uint32_t)(c->r[3]));  /* 00958212 MOV dword ptr [ESI + 0x1f58],EBX */
L_00958218: ;
    s3_instruction(c, 0x00958218u, 6u, 0x1f5c968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x1f5cu));  /* 00958218 MOV EDX,dword ptr [ESI + 0x1f5c] */
    s3_instruction(c, 0x0095821eu, 2u, 0xd33bull, 0x0ull);
    {   /* 0095821e CMP EDX,EBX */
        uint32_t a_ = c->r[2], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958220u, 6u, 0x1f5c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1f5cu);  /* 00958220 LEA ECX,dword ptr [ESI + 0x1f5c] */
    s3_instruction(c, 0x00958226u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00958230; }  /* 00958226 JE 0x958230 */
    s3_instruction(c, 0x00958228u, 2u, 0xc22bull, 0x0ull);
    {   /* 00958228 SUB EAX,EDX */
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
    s3_instruction(c, 0x0095822au, 6u, 0x14c7880full, 0x0ull);
    if (c->eflags_sf) { goto L_009596f7; }  /* 0095822a JS 0x9596f7 */
L_00958230: ;
    s3_instruction(c, 0x00958230u, 6u, 0x2b349e39ull, 0x0ull);
    {   /* 00958230 CMP dword ptr [ESI + 0x2b34],EBX */
        uint32_t ad_ = (c->r[6] + 0x2b34u);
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
    s3_instruction(c, 0x00958236u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 00958236 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x00958238u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00958246; }  /* 00958238 JE 0x958246 */
    s3_instruction(c, 0x0095823au, 6u, 0x2b409e39ull, 0x0ull);
    {   /* 0095823a CMP dword ptr [ESI + 0x2b40],EBX */
        uint32_t ad_ = (c->r[6] + 0x2b40u);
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
    s3_instruction(c, 0x00958240u, 6u, 0x14b1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009596f7; }  /* 00958240 JNE 0x9596f7 */
L_00958246: ;
    s3_instruction(c, 0x00958246u, 3u, 0x187d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x18u));  /* 00958246 MOV EDI,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00958249u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00958249 CMP EDI,EBX */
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
    s3_instruction(c, 0x0095824bu, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00958268; }  /* 0095824b JE 0x958268 */
    s3_instruction(c, 0x0095824du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0095824d MOV ECX,EDI */
    s3_instruction(c, 0x0095824fu, 5u, 0xffd189b2e8ull, 0x0ull);
    {   /* 0095824f CALL 0x670c06 */
        c->r[4] -= 4; wr32(c->r[4], 0x958254u);
        recomp_call(c, 0x670c06u);
    }
    s3_verify_return(c, 0x00958254u);
    s3_instruction(c, 0x00958254u, 2u, 0xc085ull, 0x0ull);
    {   /* 00958254 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958256u, 6u, 0x149b850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009596f7; }  /* 00958256 JNE 0x9596f7 */
    s3_instruction(c, 0x0095825cu, 6u, 0x3289f39ull, 0x0ull);
    {   /* 0095825c CMP dword ptr [EDI + 0x328],EBX */
        uint32_t ad_ = (c->r[7] + 0x328u);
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
    s3_instruction(c, 0x00958262u, 6u, 0x148f850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009596f7; }  /* 00958262 JNE 0x9596f7 */
L_00958268: ;
    s3_instruction(c, 0x00958268u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00958268 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0095826eu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 0095826e MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x00958271u, 3u, 0x905d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(c->r[3]));  /* 00958271 MOV dword ptr [EBP + -0x70],EBX */
    s3_instruction(c, 0x00958274u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00958274 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00958277u, 1u, 0x50ull, 0x0ull);
    {   /* 00958277 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958278u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00958278 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0095827bu, 5u, 0xe76f5e8ull, 0x0ull);
    {   /* 0095827b CALL 0xa3f975 */
        c->r[4] -= 4; wr32(c->r[4], 0x958280u);
        recomp_call(c, 0xa3f975u);
    }
    s3_verify_return(c, 0x00958280u);
    s3_instruction(c, 0x00958280u, 5u, 0xbebf68a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf68u);  /* 00958280 MOV EAX,dword ptr [0xbebf68] */
    s3_instruction(c, 0x00958285u, 6u, 0x11a8be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x11a8u));  /* 00958285 MOV EDI,dword ptr [ESI + 0x11a8] */
    s3_instruction(c, 0x0095828bu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 0095828b LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0095828eu, 3u, 0x9c4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[0]));  /* 0095828e MOV dword ptr [EBP + -0x64],EAX */
    s3_instruction(c, 0x00958291u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00958291 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00958293u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00958293 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x958296u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00958296u);
    s3_instruction(c, 0x00958296u, 3u, 0x470ffull, 0x0ull);
    {   /* 00958296 PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958299u, 3u, 0x9c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff9cu));  /* 00958299 MOV ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0095829cu, 2u, 0x30ffull, 0x0ull);
    {   /* 0095829c PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095829eu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0095829e LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x009582a1u, 1u, 0x50ull, 0x0ull);
    {   /* 009582a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009582a2u, 1u, 0x57ull, 0x0ull);
    {   /* 009582a2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009582a3u, 5u, 0xffad9692e8ull, 0x0ull);
    {   /* 009582a3 CALL 0x43193a */
        c->r[4] -= 4; wr32(c->r[4], 0x9582a8u);
        recomp_call(c, 0x43193au);
    }
    s3_verify_return(c, 0x009582a8u);
    s3_instruction(c, 0x009582a8u, 2u, 0xc085ull, 0x0ull);
    {   /* 009582a8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009582aau, 6u, 0x143b850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009596eb; }  /* 009582aa JNE 0x9596eb */
    s3_instruction(c, 0x009582b0u, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 009582b0 MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009582b3u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 009582b3 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x009582b9u, 1u, 0x50ull, 0x0ull);
    {   /* 009582b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009582bau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009582ba MOV ECX,EDI */
    s3_instruction(c, 0x009582bcu, 5u, 0xffacda4ae8ull, 0x0ull);
    {   /* 009582bc CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x9582c1u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x009582c1u);
    s3_instruction(c, 0x009582c1u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 009582c1 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009582c4u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 009582c4 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x009582cau, 3u, 0xa04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[0]));  /* 009582ca MOV dword ptr [EBP + -0x60],EAX */
    s3_instruction(c, 0x009582cdu, 5u, 0xffad06e5e8ull, 0x0ull);
    {   /* 009582cd CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9582d2u);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x009582d2u);
    s3_instruction(c, 0x009582d2u, 6u, 0x3450c781ull, 0x0ull);
    {   /* 009582d2 ADD EDI,0x3450 */
        uint32_t a_ = c->r[7], b_ = 0x3450u;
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
    s3_instruction(c, 0x009582d8u, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 009582d8 LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009582dbu, 7u, 0x4c445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x4u));  /* 009582db MOV dword ptr [EBP + -0x3c],0x4 */
L_009582e2: ;
    s3_instruction(c, 0x009582e2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009582e2 MOV ECX,EDI */
    s3_instruction(c, 0x009582e4u, 5u, 0xffabe303e8ull, 0x0ull);
    {   /* 009582e4 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x9582e9u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x009582e9u);
    s3_instruction(c, 0x009582e9u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 009582e9 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x009582ebu, 3u, 0x4c683ull, 0x0ull);
    {   /* 009582eb ADD ESI,0x4 */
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
    s3_instruction(c, 0x009582eeu, 3u, 0xc44dffull, 0x0ull);
    {   /* 009582ee DEC dword ptr [EBP + -0x3c] */
        uint32_t ad_ = (c->r[5] + 0xffffffc4u);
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
    s3_instruction(c, 0x009582f1u, 2u, 0xef75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009582e2; }  /* 009582f1 JNE 0x9582e2 */
    s3_instruction(c, 0x009582f3u, 3u, 0x187d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x18u));  /* 009582f3 MOV EDI,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x009582f6u, 2u, 0xfb3bull, 0x0ull);
    {   /* 009582f6 CMP EDI,EBX */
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
    s3_instruction(c, 0x009582f8u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 009582f8 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x009582fbu, 3u, 0xac5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[3]));  /* 009582fb MOV dword ptr [EBP + -0x54],EBX */
    s3_instruction(c, 0x009582feu, 3u, 0xb85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[3]));  /* 009582fe MOV dword ptr [EBP + -0x48],EBX */
    s3_instruction(c, 0x00958301u, 3u, 0xc85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[3]));  /* 00958301 MOV dword ptr [EBP + -0x38],EBX */
    s3_instruction(c, 0x00958304u, 3u, 0xa85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[3]));  /* 00958304 MOV dword ptr [EBP + -0x58],EBX */
    s3_instruction(c, 0x00958307u, 3u, 0xa45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[3]));  /* 00958307 MOV dword ptr [EBP + -0x5c],EBX */
    s3_instruction(c, 0x0095830au, 3u, 0x8c5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff8cu), (uint32_t)(c->r[3]));  /* 0095830a MOV dword ptr [EBP + -0x74],EBX */
    s3_instruction(c, 0x0095830du, 3u, 0x805d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(c->r[3]));  /* 0095830d MOV dword ptr [EBP + -0x80],EBX */
    s3_instruction(c, 0x00958310u, 3u, 0x845d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff84u), (uint32_t)(c->r[3]));  /* 00958310 MOV dword ptr [EBP + -0x7c],EBX */
    s3_instruction(c, 0x00958313u, 3u, 0x945d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[3]));  /* 00958313 MOV dword ptr [EBP + -0x6c],EBX */
    s3_instruction(c, 0x00958316u, 3u, 0x985d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[3]));  /* 00958316 MOV dword ptr [EBP + -0x68],EBX */
    s3_instruction(c, 0x00958319u, 3u, 0x9c5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[3]));  /* 00958319 MOV dword ptr [EBP + -0x64],EBX */
    s3_instruction(c, 0x0095831cu, 3u, 0x885d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(c->r[3]));  /* 0095831c MOV dword ptr [EBP + -0x78],EBX */
    s3_instruction(c, 0x0095831fu, 6u, 0xea5840full, 0x0ull);
    if (c->eflags_zf) { goto L_009591ca; }  /* 0095831f JE 0x9591ca */
    s3_instruction(c, 0x00958325u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00958325 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00958328u, 3u, 0x44f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4u);  /* 00958328 LEA ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0095832bu, 3u, 0x1050ffull, 0x0ull);
    {   /* 0095832b CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x95832eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0095832eu);
    s3_instruction(c, 0x0095832eu, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 0095832e MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x00958330u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00958330 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00958333u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00958333 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00958336u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00958336 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00958338u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00958338 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x95833bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0095833bu);
    s3_instruction(c, 0x0095833bu, 2u, 0x303bull, 0x0ull);
    {   /* 0095833b CMP ESI,dword ptr [EAX] */
        uint32_t a_ = c->r[6], b_ = rd32(c->r[0]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095833du, 2u, 0x77eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00958346; }  /* 0095833d JLE 0x958346 */
    s3_instruction(c, 0x0095833fu, 7u, 0x19845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(0x1u));  /* 0095833f MOV dword ptr [EBP + -0x68],0x1 */
L_00958346: ;
    s3_instruction(c, 0x00958346u, 6u, 0x1888f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x188u));  /* 00958346 MOV ECX,dword ptr [EDI + 0x188] */
    s3_instruction(c, 0x0095834cu, 3u, 0x1c75ffull, 0x0ull);
    {   /* 0095834c PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095834fu, 3u, 0xb04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[1]));  /* 0095834f MOV dword ptr [EBP + -0x50],ECX */
    s3_instruction(c, 0x00958352u, 5u, 0xffbd1b24e8ull, 0x0ull);
    {   /* 00958352 CALL 0x529e7b */
        c->r[4] -= 4; wr32(c->r[4], 0x958357u);
        recomp_call(c, 0x529e7bu);
    }
    s3_verify_return(c, 0x00958357u);
    s3_instruction(c, 0x00958357u, 2u, 0xc33bull, 0x0ull);
    {   /* 00958357 CMP EAX,EBX */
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
    s3_instruction(c, 0x00958359u, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 00958359 MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x0095835cu, 6u, 0xd4840full, 0x0ull);
    if (c->eflags_zf) { goto L_00958436; }  /* 0095835c JE 0x958436 */
    s3_instruction(c, 0x00958362u, 3u, 0x1c5839ull, 0x0ull);
    {   /* 00958362 CMP dword ptr [EAX + 0x1c],EBX */
        uint32_t ad_ = (c->r[0] + 0x1cu);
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
    s3_instruction(c, 0x00958365u, 6u, 0xcb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00958436; }  /* 00958365 JE 0x958436 */
    s3_instruction(c, 0x0095836bu, 3u, 0x20408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x20u));  /* 0095836b MOV EAX,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x0095836eu, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 0095836e MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00958371u, 3u, 0x884589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(c->r[0]));  /* 00958371 MOV dword ptr [EBP + -0x78],EAX */
    s3_instruction(c, 0x00958374u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00958374 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00958377u, 1u, 0x50ull, 0x0ull);
    {   /* 00958377 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958378u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00958378 MOV ECX,ESI */
    s3_instruction(c, 0x0095837au, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 0095837a MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x0095837du, 5u, 0xffacd989e8ull, 0x0ull);
    {   /* 0095837d CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x958382u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00958382u);
    s3_instruction(c, 0x00958382u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00958382 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00958385u, 3u, 0xac558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffacu);  /* 00958385 LEA EDX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00958388u, 1u, 0x52ull, 0x0ull);
    {   /* 00958388 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958389u, 3u, 0xcc75ffull, 0x0ull);
    {   /* 00958389 PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095838cu, 6u, 0x2134968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x2134u);  /* 0095838c LEA EDX,dword ptr [ESI + 0x2134] */
    s3_instruction(c, 0x00958392u, 1u, 0x52ull, 0x0ull);
    {   /* 00958392 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958393u, 6u, 0x20bc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x20bcu);  /* 00958393 LEA ECX,dword ptr [ESI + 0x20bc] */
    s3_instruction(c, 0x00958399u, 1u, 0x51ull, 0x0ull);
    {   /* 00958399 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095839au, 1u, 0x50ull, 0x0ull);
    {   /* 0095839a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095839bu, 6u, 0x1a0c781ull, 0x0ull);
    {   /* 0095839b ADD EDI,0x1a0 */
        uint32_t a_ = c->r[7], b_ = 0x1a0u;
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
    s3_instruction(c, 0x009583a1u, 1u, 0x57ull, 0x0ull);
    {   /* 009583a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009583a2u, 6u, 0x34308e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3430u);  /* 009583a2 LEA ECX,dword ptr [ESI + 0x3430] */
    s3_instruction(c, 0x009583a8u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009583a8 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009583acu, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 009583ac MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x009583afu, 5u, 0xffe3b0aae8ull, 0x0ull);
    {   /* 009583af CALL 0x79345e */
        c->r[4] -= 4; wr32(c->r[4], 0x9583b4u);
        CALL_FN(0079345e);
    }
    s3_verify_return(c, 0x009583b4u);
    s3_instruction(c, 0x009583b4u, 3u, 0xe05d39ull, 0x0ull);
    {   /* 009583b4 CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x009583b7u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 009583b7 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x009583bau, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009583ba MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009583bdu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009583c8; }  /* 009583bd JE 0x9583c8 */
    s3_instruction(c, 0x009583bfu, 1u, 0x53ull, 0x0ull);
    {   /* 009583bf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009583c0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 009583c0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009583c3u, 5u, 0xffad087ce8ull, 0x0ull);
    {   /* 009583c3 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x9583c8u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x009583c8u);
L_009583c8: ;
    s3_instruction(c, 0x009583c8u, 3u, 0x85d39ull, 0x0ull);
    {   /* 009583c8 CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x009583cbu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009583d4; }  /* 009583cb JNE 0x9583d4 */
    s3_instruction(c, 0x009583cdu, 7u, 0x10c45c7ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(0x1u));  /* 009583cd MOV dword ptr [EBP + 0xc],0x1 */
L_009583d4: ;
    s3_instruction(c, 0x009583d4u, 3u, 0xc07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffc0u));  /* 009583d4 MOV EDI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x009583d7u, 3u, 0x205f39ull, 0x0ull);
    {   /* 009583d7 CMP dword ptr [EDI + 0x20],EBX */
        uint32_t ad_ = (c->r[7] + 0x20u);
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
    s3_instruction(c, 0x009583dau, 2u, 0x4674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00958422; }  /* 009583da JE 0x958422 */
    s3_instruction(c, 0x009583dcu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 009583dc LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009583dfu, 1u, 0x50ull, 0x0ull);
    {   /* 009583df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009583e0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009583e0 MOV ECX,ESI */
    s3_instruction(c, 0x009583e2u, 5u, 0xffacd924e8ull, 0x0ull);
    {   /* 009583e2 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x9583e7u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x009583e7u);
    s3_instruction(c, 0x009583e7u, 3u, 0x2077ffull, 0x0ull);
    {   /* 009583e7 PUSH dword ptr [EDI + 0x20] */
        uint32_t v_ = rd32((c->r[7] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009583eau, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 009583ea MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009583edu, 3u, 0xec75ffull, 0x0ull);
    {   /* 009583ed PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009583f0u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009583f0 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009583f4u, 1u, 0x50ull, 0x0ull);
    {   /* 009583f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009583f5u, 5u, 0xffe0d63ae8ull, 0x0ull);
    {   /* 009583f5 CALL 0x765a34 */
        c->r[4] -= 4; wr32(c->r[4], 0x9583fau);
        recomp_call(c, 0x765a34u);
    }
    s3_verify_return(c, 0x009583fau);
    s3_instruction(c, 0x009583fau, 3u, 0xcc483ull, 0x0ull);
    {   /* 009583fa ADD ESP,0xc */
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
    s3_instruction(c, 0x009583fdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009583fd MOV ECX,EAX */
    s3_instruction(c, 0x009583ffu, 2u, 0x646aull, 0x0ull);
    {   /* 009583ff PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958401u, 1u, 0x58ull, 0x0ull);
    {   /* 00958401 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00958402u, 2u, 0xc12bull, 0x0ull);
    {   /* 00958402 SUB EAX,ECX */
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
    s3_instruction(c, 0x00958404u, 4u, 0x845af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0x8u)));  /* 00958404 IMUL EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00958408u, 2u, 0x646aull, 0x0ull);
    {   /* 00958408 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095840au, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0095840a CDQ */
    s3_instruction(c, 0x0095840bu, 1u, 0x59ull, 0x0ull);
    {   /* 0095840b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095840cu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x95840cu);  /* 0095840c IDIV ECX */
    s3_instruction(c, 0x0095840eu, 3u, 0xe05d39ull, 0x0ull);
    {   /* 0095840e CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x00958411u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00958411 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00958414u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00958414 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00958417u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00958422; }  /* 00958417 JE 0x958422 */
    s3_instruction(c, 0x00958419u, 1u, 0x53ull, 0x0ull);
    {   /* 00958419 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095841au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0095841a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0095841du, 5u, 0xffad0822e8ull, 0x0ull);
    {   /* 0095841d CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x958422u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00958422u);
L_00958422: ;
    s3_instruction(c, 0x00958422u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 00958422 CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00958425u, 2u, 0x6675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0095848d; }  /* 00958425 JNE 0x95848d */
    s3_instruction(c, 0x00958427u, 4u, 0x1087d83ull, 0x0ull);
    {   /* 00958427 CMP dword ptr [EBP + 0x8],0x1 */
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
    s3_instruction(c, 0x0095842bu, 2u, 0x607full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0095848d; }  /* 0095842b JG 0x95848d */
    s3_instruction(c, 0x0095842du, 7u, 0x10845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0x1u));  /* 0095842d MOV dword ptr [EBP + 0x8],0x1 */
    s3_instruction(c, 0x00958434u, 2u, 0x57ebull, 0x0ull);
    goto L_0095848d;  /* 00958434 JMP 0x95848d */
L_00958436: ;
    s3_instruction(c, 0x00958436u, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 00958436 MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00958439u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00958439 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0095843cu, 1u, 0x50ull, 0x0ull);
    {   /* 0095843c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095843du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0095843d MOV ECX,ESI */
    s3_instruction(c, 0x0095843fu, 5u, 0xffacd8c7e8ull, 0x0ull);
    {   /* 0095843f CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x958444u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00958444u);
    s3_instruction(c, 0x00958444u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00958444 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00958447u, 3u, 0xac558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffacu);  /* 00958447 LEA EDX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0095844au, 1u, 0x52ull, 0x0ull);
    {   /* 0095844a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095844bu, 3u, 0xcc75ffull, 0x0ull);
    {   /* 0095844b PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095844eu, 6u, 0x2134968dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x2134u);  /* 0095844e LEA EDX,dword ptr [ESI + 0x2134] */
    s3_instruction(c, 0x00958454u, 3u, 0xc075ffull, 0x0ull);
    {   /* 00958454 PUSH dword ptr [EBP + -0x40] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958457u, 6u, 0x20bc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x20bcu);  /* 00958457 LEA ECX,dword ptr [ESI + 0x20bc] */
    s3_instruction(c, 0x0095845du, 1u, 0x52ull, 0x0ull);
    {   /* 0095845d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095845eu, 1u, 0x51ull, 0x0ull);
    {   /* 0095845e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095845fu, 1u, 0x50ull, 0x0ull);
    {   /* 0095845f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958460u, 6u, 0x1a0c781ull, 0x0ull);
    {   /* 00958460 ADD EDI,0x1a0 */
        uint32_t a_ = c->r[7], b_ = 0x1a0u;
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
    s3_instruction(c, 0x00958466u, 1u, 0x57ull, 0x0ull);
    {   /* 00958466 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958467u, 6u, 0x34308e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3430u);  /* 00958467 LEA ECX,dword ptr [ESI + 0x3430] */
    s3_instruction(c, 0x0095846du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0095846d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00958471u, 5u, 0xffe3ac29e8ull, 0x0ull);
    {   /* 00958471 CALL 0x79309f */
        c->r[4] -= 4; wr32(c->r[4], 0x958476u);
        CALL_FN(0079309f);
    }
    s3_verify_return(c, 0x00958476u);
    s3_instruction(c, 0x00958476u, 3u, 0xe05d39ull, 0x0ull);
    {   /* 00958476 CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x00958479u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00958479 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0095847cu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0095847c MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0095847fu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095848a; }  /* 0095847f JE 0x95848a */
    s3_instruction(c, 0x00958481u, 1u, 0x53ull, 0x0ull);
    {   /* 00958481 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958482u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00958482 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00958485u, 5u, 0xffad07bae8ull, 0x0ull);
    {   /* 00958485 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x95848au);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0095848au);
L_0095848a: ;
    s3_instruction(c, 0x0095848au, 3u, 0xc07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffc0u));  /* 0095848a MOV EDI,dword ptr [EBP + -0x40] */
L_0095848d: ;
    s3_instruction(c, 0x0095848du, 2u, 0xc033ull, 0x0ull);
    {   /* 0095848d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095848fu, 3u, 0x85d39ull, 0x0ull);
    {   /* 0095848f CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x00958492u, 3u, 0xc09e0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((((c->eflags_zf || c->eflags_sf != c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 00958492 SETLE AL */
    s3_instruction(c, 0x00958495u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00958495 CMP EDI,EBX */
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
    s3_instruction(c, 0x00958497u, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 00958497 MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x0095849au, 2u, 0x4b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009584e7; }  /* 0095849a JE 0x9584e7 */
    s3_instruction(c, 0x0095849cu, 3u, 0x6c5f39ull, 0x0ull);
    {   /* 0095849c CMP dword ptr [EDI + 0x6c],EBX */
        uint32_t ad_ = (c->r[7] + 0x6cu);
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
    s3_instruction(c, 0x0095849fu, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009584cb; }  /* 0095849f JE 0x9584cb */
    s3_instruction(c, 0x009584a1u, 2u, 0xc33bull, 0x0ull);
    {   /* 009584a1 CMP EAX,EBX */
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
    s3_instruction(c, 0x009584a3u, 2u, 0x2675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009584cb; }  /* 009584a3 JNE 0x9584cb */
    s3_instruction(c, 0x009584a5u, 3u, 0xa07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffa0u));  /* 009584a5 MOV EDI,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x009584a8u, 3u, 0x6577ffull, 0x0ull);
    {   /* 009584a8 PUSH dword ptr [EDI + 0x65] */
        uint32_t v_ = rd32((c->r[7] + 0x65u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009584abu, 3u, 0x61478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x61u);  /* 009584ab LEA EAX,dword ptr [EDI + 0x61] */
    s3_instruction(c, 0x009584aeu, 1u, 0x50ull, 0x0ull);
    {   /* 009584ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009584afu, 5u, 0xffb1c229e8ull, 0x0ull);
    {   /* 009584af CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x9584b4u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x009584b4u);
    s3_instruction(c, 0x009584b4u, 1u, 0x59ull, 0x0ull);
    {   /* 009584b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009584b5u, 1u, 0x59ull, 0x0ull);
    {   /* 009584b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009584b6u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 009584b6 MOVSX EAX,AX */
    s3_instruction(c, 0x009584b9u, 2u, 0x16aull, 0x0ull);
    {   /* 009584b9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009584bbu, 1u, 0x48ull, 0x0ull);
    {   /* 009584bb DEC EAX */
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
    s3_instruction(c, 0x009584bcu, 1u, 0x59ull, 0x0ull);
    {   /* 009584bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009584bdu, 2u, 0xc13bull, 0x0ull);
    {   /* 009584bd CMP EAX,ECX */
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
    s3_instruction(c, 0x009584bfu, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009584c6; }  /* 009584bf JLE 0x9584c6 */
    s3_instruction(c, 0x009584c1u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 009584c1 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x009584c4u, 2u, 0x8ebull, 0x0ull);
    goto L_009584ce;  /* 009584c4 JMP 0x9584ce */
L_009584c6: ;
    s3_instruction(c, 0x009584c6u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 009584c6 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x009584c9u, 2u, 0x3ebull, 0x0ull);
    goto L_009584ce;  /* 009584c9 JMP 0x9584ce */
L_009584cb: ;
    s3_instruction(c, 0x009584cbu, 3u, 0xa07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffa0u));  /* 009584cb MOV EDI,dword ptr [EBP + -0x60] */
L_009584ce: ;
    s3_instruction(c, 0x009584ceu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 009584ce MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x009584d1u, 6u, 0x949839ull, 0x0ull);
    {   /* 009584d1 CMP dword ptr [EAX + 0x94],EBX */
        uint32_t ad_ = (c->r[0] + 0x94u);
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
    s3_instruction(c, 0x009584d7u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_009584ea; }  /* 009584d7 JE 0x9584ea */
    s3_instruction(c, 0x009584d9u, 3u, 0xbc5d39ull, 0x0ull);
    {   /* 009584d9 CMP dword ptr [EBP + -0x44],EBX */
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
    s3_instruction(c, 0x009584dcu, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009584ea; }  /* 009584dc JNE 0x9584ea */
    s3_instruction(c, 0x009584deu, 7u, 0x10845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0x1u));  /* 009584de MOV dword ptr [EBP + 0x8],0x1 */
    s3_instruction(c, 0x009584e5u, 2u, 0x3ebull, 0x0ull);
    goto L_009584ea;  /* 009584e5 JMP 0x9584ea */
L_009584e7: ;
    s3_instruction(c, 0x009584e7u, 3u, 0xa07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffa0u));  /* 009584e7 MOV EDI,dword ptr [EBP + -0x60] */
L_009584ea: ;
    s3_instruction(c, 0x009584eau, 3u, 0x3d77ffull, 0x0ull);
    {   /* 009584ea PUSH dword ptr [EDI + 0x3d] */
        uint32_t v_ = rd32((c->r[7] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009584edu, 3u, 0x39778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x39u);  /* 009584ed LEA ESI,dword ptr [EDI + 0x39] */
    s3_instruction(c, 0x009584f0u, 1u, 0x56ull, 0x0ull);
    {   /* 009584f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009584f1u, 5u, 0xffb1c1e7e8ull, 0x0ull);
    {   /* 009584f1 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x9584f6u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x009584f6u);
    s3_instruction(c, 0x009584f6u, 4u, 0x19c3d66ull, 0x0ull);
    {   /* 009584f6 CMP AX,0x19c */
        uint32_t a_ = (uint16_t)c->r[0], b_ = 0x19cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009584fau, 1u, 0x59ull, 0x0ull);
    {   /* 009584fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009584fbu, 1u, 0x59ull, 0x0ull);
    {   /* 009584fb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009584fcu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00958513; }  /* 009584fc JE 0x958513 */
    s3_instruction(c, 0x009584feu, 3u, 0x3d77ffull, 0x0ull);
    {   /* 009584fe PUSH dword ptr [EDI + 0x3d] */
        uint32_t v_ = rd32((c->r[7] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958501u, 1u, 0x56ull, 0x0ull);
    {   /* 00958501 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958502u, 5u, 0xffb1c1d6e8ull, 0x0ull);
    {   /* 00958502 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x958507u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00958507u);
    s3_instruction(c, 0x00958507u, 4u, 0x1a63d66ull, 0x0ull);
    {   /* 00958507 CMP AX,0x1a6 */
        uint32_t a_ = (uint16_t)c->r[0], b_ = 0x1a6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095850bu, 1u, 0x59ull, 0x0ull);
    {   /* 0095850b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095850cu, 1u, 0x59ull, 0x0ull);
    {   /* 0095850c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095850du, 6u, 0xad850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009585c0; }  /* 0095850d JNE 0x9585c0 */
L_00958513: ;
    s3_instruction(c, 0x00958513u, 3u, 0x3d77ffull, 0x0ull);
    {   /* 00958513 PUSH dword ptr [EDI + 0x3d] */
        uint32_t v_ = rd32((c->r[7] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958516u, 3u, 0x39478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x39u);  /* 00958516 LEA EAX,dword ptr [EDI + 0x39] */
    s3_instruction(c, 0x00958519u, 1u, 0x50ull, 0x0ull);
    {   /* 00958519 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095851au, 5u, 0xffb1c1bee8ull, 0x0ull);
    {   /* 0095851a CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x95851fu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x0095851fu);
    s3_instruction(c, 0x0095851fu, 1u, 0x59ull, 0x0ull);
    {   /* 0095851f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958520u, 1u, 0x59ull, 0x0ull);
    {   /* 00958520 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958521u, 2u, 0xc933ull, 0x0ull);
    {   /* 00958521 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958523u, 4u, 0x19c3d66ull, 0x0ull);
    {   /* 00958523 CMP AX,0x19c */
        uint32_t a_ = (uint16_t)c->r[0], b_ = 0x19cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958527u, 3u, 0xc1950full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00958527 SETNE CL */
    s3_instruction(c, 0x0095852au, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0095852a LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0095852du, 1u, 0x50ull, 0x0ull);
    {   /* 0095852d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095852eu, 1u, 0x49ull, 0x0ull);
    {   /* 0095852e DEC ECX */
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
    s3_instruction(c, 0x0095852fu, 6u, 0xfffe7960e181ull, 0x0ull);
    {   /* 0095852f AND ECX,0xfffe7960 */
        uint32_t r_ = (c->r[1] & 0xfffe7960u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958535u, 6u, 0x406462c181ull, 0x0ull);
    {   /* 00958535 ADD ECX,0x406462 */
        uint32_t a_ = c->r[1], b_ = 0x406462u;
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
    s3_instruction(c, 0x0095853bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0095853b MOV ESI,ECX */
    s3_instruction(c, 0x0095853du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 0095853d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00958540u, 5u, 0xffacd7c6e8ull, 0x0ull);
    {   /* 00958540 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x958545u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00958545u);
    s3_instruction(c, 0x00958545u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00958545 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00958548u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00958548 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0095854bu, 1u, 0x51ull, 0x0ull);
    {   /* 0095854b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095854cu, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0095854c MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00958552u, 1u, 0x56ull, 0x0ull);
    {   /* 00958552 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958553u, 1u, 0x50ull, 0x0ull);
    {   /* 00958553 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958554u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00958554 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00958558u, 5u, 0xffe09199e8ull, 0x0ull);
    {   /* 00958558 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x95855du);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x0095855du);
    s3_instruction(c, 0x0095855du, 3u, 0xe05d39ull, 0x0ull);
    {   /* 0095855d CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x00958560u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00958560 MOV ESI,EAX */
    s3_instruction(c, 0x00958562u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00958562 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00958565u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00958570; }  /* 00958565 JE 0x958570 */
    s3_instruction(c, 0x00958567u, 1u, 0x53ull, 0x0ull);
    {   /* 00958567 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958568u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00958568 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0095856bu, 5u, 0xffad06d4e8ull, 0x0ull);
    {   /* 0095856b CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x958570u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00958570u);
L_00958570: ;
    s3_instruction(c, 0x00958570u, 2u, 0xf33bull, 0x0ull);
    {   /* 00958570 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958572u, 2u, 0x4c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009585c0; }  /* 00958572 JE 0x9585c0 */
    s3_instruction(c, 0x00958574u, 3u, 0x804d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff80u));  /* 00958574 MOV ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00958577u, 1u, 0x56ull, 0x0ull);
    {   /* 00958577 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958578u, 5u, 0xffe089a6e8ull, 0x0ull);
    {   /* 00958578 CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x95857du);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x0095857du);
    s3_instruction(c, 0x0095857du, 6u, 0xfcb0ffull, 0x0ull);
    {   /* 0095857d PUSH dword ptr [EAX + 0xfc] */
        uint32_t v_ = rd32((c->r[0] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958583u, 5u, 0xf405ull, 0x0ull);
    {   /* 00958583 ADD EAX,0xf4 */
        uint32_t a_ = c->r[0], b_ = 0xf4u;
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
    s3_instruction(c, 0x00958588u, 1u, 0x50ull, 0x0ull);
    {   /* 00958588 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958589u, 5u, 0xffabdfd5e8ull, 0x0ull);
    {   /* 00958589 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x95858eu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0095858eu);
    s3_instruction(c, 0x0095858eu, 1u, 0x59ull, 0x0ull);
    {   /* 0095858e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095858fu, 1u, 0x59ull, 0x0ull);
    {   /* 0095858f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958590u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00958590 MOV ECX,EAX */
    s3_instruction(c, 0x00958592u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00958592 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00958595u, 2u, 0x646aull, 0x0ull);
    {   /* 00958595 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958597u, 2u, 0xd233ull, 0x0ull);
    {   /* 00958597 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958599u, 1u, 0x5eull, 0x0ull);
    {   /* 00958599 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0095859au, 2u, 0xf6f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[6]), 0x95859au);  /* 0095859a DIV ESI */
    s3_instruction(c, 0x0095859cu, 2u, 0xd13bull, 0x0ull);
    {   /* 0095859c CMP EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095859eu, 2u, 0x2073ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009585c0; }  /* 0095859e JAE 0x9585c0 */
    s3_instruction(c, 0x009585a0u, 5u, 0xffadf467e8ull, 0x0ull);
    {   /* 009585a0 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x9585a5u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x009585a5u);
    s3_instruction(c, 0x009585a5u, 6u, 0x144808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x144u));  /* 009585a5 MOV EAX,dword ptr [EAX + 0x144] */
    s3_instruction(c, 0x009585abu, 2u, 0x16aull, 0x0ull);
    {   /* 009585ab PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009585adu, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 009585ad SHR EAX,0x1 */
    s3_instruction(c, 0x009585afu, 1u, 0x5eull, 0x0ull);
    {   /* 009585af POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009585b0u, 2u, 0xc623ull, 0x0ull);
    {   /* 009585b0 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009585b2u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 009585b2 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x009585b5u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009585c3; }  /* 009585b5 JNE 0x9585c3 */
    s3_instruction(c, 0x009585b7u, 4u, 0xff084d83ull, 0x0ull);
    {   /* 009585b7 OR dword ptr [EBP + 0x8],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009585bbu, 3u, 0xbc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[6]));  /* 009585bb MOV dword ptr [EBP + -0x44],ESI */
    s3_instruction(c, 0x009585beu, 2u, 0x3ebull, 0x0ull);
    goto L_009585c3;  /* 009585be JMP 0x9585c3 */
L_009585c0: ;
    s3_instruction(c, 0x009585c0u, 2u, 0x16aull, 0x0ull);
    {   /* 009585c0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009585c2u, 1u, 0x5eull, 0x0ull);
    {   /* 009585c2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_009585c3: ;
    s3_instruction(c, 0x009585c3u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 009585c3 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009585c6u, 2u, 0x646aull, 0x0ull);
    {   /* 009585c6 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009585c8u, 2u, 0xd233ull, 0x0ull);
    {   /* 009585c8 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009585cau, 1u, 0x59ull, 0x0ull);
    {   /* 009585ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009585cbu, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9585cbu);  /* 009585cb DIV ECX */
    s3_instruction(c, 0x009585cdu, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 009585cd MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x009585d0u, 6u, 0x310903bull, 0x0ull);
    {   /* 009585d0 CMP EDX,dword ptr [EAX + 0x310] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + 0x310u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009585d6u, 2u, 0x673ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009585de; }  /* 009585d6 JAE 0x9585de */
    s3_instruction(c, 0x009585d8u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 009585d8 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x009585dbu, 3u, 0xbc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[6]));  /* 009585db MOV dword ptr [EBP + -0x44],ESI */
L_009585de: ;
    s3_instruction(c, 0x009585deu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 009585de MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009585e1u, 5u, 0x1122e8ull, 0x0ull);
    {   /* 009585e1 CALL 0x959708 */
        c->r[4] -= 4; wr32(c->r[4], 0x9585e6u);
        CALL_FN(00959708);
    }
    s3_verify_return(c, 0x009585e6u);
    s3_instruction(c, 0x009585e6u, 2u, 0xc085ull, 0x0ull);
    {   /* 009585e6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009585e8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009585f0; }  /* 009585e8 JE 0x9585f0 */
    s3_instruction(c, 0x009585eau, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 009585ea MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x009585edu, 3u, 0xbc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[6]));  /* 009585ed MOV dword ptr [EBP + -0x44],ESI */
L_009585f0: ;
    s3_instruction(c, 0x009585f0u, 5u, 0xffadf417e8ull, 0x0ull);
    {   /* 009585f0 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x9585f5u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x009585f5u);
    s3_instruction(c, 0x009585f5u, 2u, 0xc085ull, 0x0ull);
    {   /* 009585f5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009585f7u, 2u, 0x7774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00958670; }  /* 009585f7 JE 0x958670 */
    s3_instruction(c, 0x009585f9u, 5u, 0xffadf40ee8ull, 0x0ull);
    {   /* 009585f9 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x9585feu);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x009585feu);
    s3_instruction(c, 0x009585feu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 009585fe MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00958600u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00958600 MOV ECX,EAX */
    s3_instruction(c, 0x00958602u, 3u, 0x1c52ffull, 0x0ull);
    {   /* 00958602 CALL dword ptr [EDX + 0x1c] */
        uint32_t t_ = rd32((c->r[2] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x958605u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00958605u);
    s3_instruction(c, 0x00958605u, 3u, 0x13f883ull, 0x0ull);
    {   /* 00958605 CMP EAX,0x13 */
        uint32_t a_ = c->r[0], b_ = 0x13u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958608u, 2u, 0x6675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00958670; }  /* 00958608 JNE 0x958670 */
    s3_instruction(c, 0x0095860au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0095860a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0095860du, 6u, 0x2ad8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x2ad8u));  /* 0095860d MOV EAX,dword ptr [EAX + 0x2ad8] */
    s3_instruction(c, 0x00958613u, 2u, 0xc33bull, 0x0ull);
    {   /* 00958613 CMP EAX,EBX */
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
    s3_instruction(c, 0x00958615u, 2u, 0x3775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0095864e; }  /* 00958615 JNE 0x95864e */
    s3_instruction(c, 0x00958617u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00958617 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0095861au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0095861a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0095861cu, 3u, 0x850ffull, 0x0ull);
    {   /* 0095861c CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x95861fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0095861fu);
    s3_instruction(c, 0x0095861fu, 6u, 0x7b8b0ffull, 0x0ull);
    {   /* 0095861f PUSH dword ptr [EAX + 0x7b8] */
        uint32_t v_ = rd32((c->r[0] + 0x7b8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958625u, 5u, 0x7b005ull, 0x0ull);
    {   /* 00958625 ADD EAX,0x7b0 */
        uint32_t a_ = c->r[0], b_ = 0x7b0u;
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
    s3_instruction(c, 0x0095862au, 1u, 0x50ull, 0x0ull);
    {   /* 0095862a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095862bu, 5u, 0xffabdf33e8ull, 0x0ull);
    {   /* 0095862b CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x958630u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00958630u);
    s3_instruction(c, 0x00958630u, 2u, 0xc33bull, 0x0ull);
    {   /* 00958630 CMP EAX,EBX */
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
    s3_instruction(c, 0x00958632u, 1u, 0x59ull, 0x0ull);
    {   /* 00958632 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958633u, 1u, 0x59ull, 0x0ull);
    {   /* 00958633 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958634u, 2u, 0x3475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0095866a; }  /* 00958634 JNE 0x95866a */
    s3_instruction(c, 0x00958636u, 3u, 0xb0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb0u));  /* 00958636 MOV EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00958639u, 3u, 0x1470ffull, 0x0ull);
    {   /* 00958639 PUSH dword ptr [EAX + 0x14] */
        uint32_t v_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095863cu, 3u, 0xcc083ull, 0x0ull);
    {   /* 0095863c ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x0095863fu, 1u, 0x50ull, 0x0ull);
    {   /* 0095863f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958640u, 5u, 0xffb8fb0de8ull, 0x0ull);
    {   /* 00958640 CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x958645u);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x00958645u);
    s3_instruction(c, 0x00958645u, 1u, 0x59ull, 0x0ull);
    {   /* 00958645 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958646u, 1u, 0x59ull, 0x0ull);
    {   /* 00958646 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958647u, 5u, 0x8de96a3dull, 0x0ull);
    {   /* 00958647 CMP EAX,0x8de96a */
        uint32_t a_ = c->r[0], b_ = 0x8de96au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095864cu, 2u, 0x1aebull, 0x0ull);
    goto L_00958668;  /* 0095864c JMP 0x958668 */
L_0095864e: ;
    s3_instruction(c, 0x0095864eu, 2u, 0xc63bull, 0x0ull);
    {   /* 0095864e CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958650u, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00958670; }  /* 00958650 JNE 0x958670 */
    s3_instruction(c, 0x00958652u, 3u, 0xb0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb0u));  /* 00958652 MOV EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00958655u, 3u, 0x1470ffull, 0x0ull);
    {   /* 00958655 PUSH dword ptr [EAX + 0x14] */
        uint32_t v_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958658u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00958658 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x0095865bu, 1u, 0x50ull, 0x0ull);
    {   /* 0095865b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095865cu, 5u, 0xffb8faf1e8ull, 0x0ull);
    {   /* 0095865c CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x958661u);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x00958661u);
    s3_instruction(c, 0x00958661u, 1u, 0x59ull, 0x0ull);
    {   /* 00958661 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958662u, 1u, 0x59ull, 0x0ull);
    {   /* 00958662 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958663u, 5u, 0x8de9693dull, 0x0ull);
    {   /* 00958663 CMP EAX,0x8de969 */
        uint32_t a_ = c->r[0], b_ = 0x8de969u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00958668: ;
    s3_instruction(c, 0x00958668u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00958670; }  /* 00958668 JNE 0x958670 */
L_0095866a: ;
    s3_instruction(c, 0x0095866au, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 0095866a MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x0095866du, 3u, 0xbc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[6]));  /* 0095866d MOV dword ptr [EBP + -0x44],ESI */
L_00958670: ;
    s3_instruction(c, 0x00958670u, 3u, 0x85d39ull, 0x0ull);
    {   /* 00958670 CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x00958673u, 3u, 0x105d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[3]));  /* 00958673 MOV dword ptr [EBP + 0x10],EBX */
    s3_instruction(c, 0x00958676u, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 00958676 MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x00958679u, 6u, 0x96e8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00958fed; }  /* 00958679 JLE 0x958fed */
    s3_instruction(c, 0x0095867fu, 3u, 0x3d77ffull, 0x0ull);
    {   /* 0095867f PUSH dword ptr [EDI + 0x3d] */
        uint32_t v_ = rd32((c->r[7] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958682u, 3u, 0x39478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x39u);  /* 00958682 LEA EAX,dword ptr [EDI + 0x39] */
    s3_instruction(c, 0x00958685u, 1u, 0x50ull, 0x0ull);
    {   /* 00958685 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958686u, 7u, 0x10eec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x10eu));  /* 00958686 MOV dword ptr [EBP + -0x14],0x10e */
    s3_instruction(c, 0x0095868du, 5u, 0xffb1c04be8ull, 0x0ull);
    {   /* 0095868d CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x958692u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00958692u);
    s3_instruction(c, 0x00958692u, 4u, 0x703d66ull, 0x0ull);
    {   /* 00958692 CMP AX,0x70 */
        uint32_t a_ = (uint16_t)c->r[0], b_ = 0x70u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958696u, 1u, 0x59ull, 0x0ull);
    {   /* 00958696 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958697u, 1u, 0x59ull, 0x0ull);
    {   /* 00958697 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958698u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009586b5; }  /* 00958698 JE 0x9586b5 */
    s3_instruction(c, 0x0095869au, 3u, 0x3d77ffull, 0x0ull);
    {   /* 0095869a PUSH dword ptr [EDI + 0x3d] */
        uint32_t v_ = rd32((c->r[7] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095869du, 3u, 0x39478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x39u);  /* 0095869d LEA EAX,dword ptr [EDI + 0x39] */
    s3_instruction(c, 0x009586a0u, 1u, 0x50ull, 0x0ull);
    {   /* 009586a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009586a1u, 5u, 0xffb1c037e8ull, 0x0ull);
    {   /* 009586a1 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x9586a6u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x009586a6u);
    s3_instruction(c, 0x009586a6u, 4u, 0x7a3d66ull, 0x0ull);
    {   /* 009586a6 CMP AX,0x7a */
        uint32_t a_ = (uint16_t)c->r[0], b_ = 0x7au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009586aau, 1u, 0x59ull, 0x0ull);
    {   /* 009586aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009586abu, 1u, 0x59ull, 0x0ull);
    {   /* 009586ab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009586acu, 6u, 0x114850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009587c6; }  /* 009586ac JNE 0x9587c6 */
    s3_instruction(c, 0x009586b2u, 2u, 0x16aull, 0x0ull);
    {   /* 009586b2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009586b4u, 1u, 0x5eull, 0x0ull);
    {   /* 009586b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_009586b5: ;
    s3_instruction(c, 0x009586b5u, 2u, 0xf66aull, 0x0ull);
    {   /* 009586b5 PUSH -0xa */
        uint32_t v_ = 0xfffffff6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009586b7u, 1u, 0x56ull, 0x0ull);
    {   /* 009586b7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009586b8u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 009586b8 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009586bbu, 1u, 0x50ull, 0x0ull);
    {   /* 009586bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009586bcu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009586bc MOV ECX,EDI */
    s3_instruction(c, 0x009586beu, 5u, 0xffacfc34e8ull, 0x0ull);
    {   /* 009586be CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9586c3u);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x009586c3u);
    s3_instruction(c, 0x009586c3u, 3u, 0xe05d39ull, 0x0ull);
    {   /* 009586c3 CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x009586c6u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 009586c6 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009586c9u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009586d4; }  /* 009586c9 JE 0x9586d4 */
    s3_instruction(c, 0x009586cbu, 1u, 0x53ull, 0x0ull);
    {   /* 009586cb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009586ccu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 009586cc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009586cfu, 5u, 0xffad037ce8ull, 0x0ull);
    {   /* 009586cf CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x9586d4u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x009586d4u);
L_009586d4: ;
    s3_instruction(c, 0x009586d4u, 2u, 0xf33bull, 0x0ull);
    {   /* 009586d4 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009586d6u, 6u, 0xea840full, 0x0ull);
    if (c->eflags_zf) { goto L_009587c6; }  /* 009586d6 JE 0x9587c6 */
    s3_instruction(c, 0x009586dcu, 3u, 0x3d77ffull, 0x0ull);
    {   /* 009586dc PUSH dword ptr [EDI + 0x3d] */
        uint32_t v_ = rd32((c->r[7] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009586dfu, 3u, 0x39478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x39u);  /* 009586df LEA EAX,dword ptr [EDI + 0x39] */
    s3_instruction(c, 0x009586e2u, 1u, 0x50ull, 0x0ull);
    {   /* 009586e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009586e3u, 5u, 0xffb1bff5e8ull, 0x0ull);
    {   /* 009586e3 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x9586e8u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x009586e8u);
    s3_instruction(c, 0x009586e8u, 1u, 0x59ull, 0x0ull);
    {   /* 009586e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009586e9u, 1u, 0x59ull, 0x0ull);
    {   /* 009586e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009586eau, 2u, 0xc933ull, 0x0ull);
    {   /* 009586ea XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009586ecu, 4u, 0x703d66ull, 0x0ull);
    {   /* 009586ec CMP AX,0x70 */
        uint32_t a_ = (uint16_t)c->r[0], b_ = 0x70u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009586f0u, 3u, 0xc1950full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 009586f0 SETNE CL */
    s3_instruction(c, 0x009586f3u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 009586f3 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009586f6u, 1u, 0x50ull, 0x0ull);
    {   /* 009586f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009586f7u, 1u, 0x49ull, 0x0ull);
    {   /* 009586f7 DEC ECX */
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
    s3_instruction(c, 0x009586f8u, 6u, 0xfffe795fe181ull, 0x0ull);
    {   /* 009586f8 AND ECX,0xfffe795f */
        uint32_t r_ = (c->r[1] & 0xfffe795fu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009586feu, 6u, 0x129da6c181ull, 0x0ull);
    {   /* 009586fe ADD ECX,0x129da6 */
        uint32_t a_ = c->r[1], b_ = 0x129da6u;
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
    s3_instruction(c, 0x00958704u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00958704 MOV ESI,ECX */
    s3_instruction(c, 0x00958706u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00958706 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00958709u, 5u, 0xffacd5fde8ull, 0x0ull);
    {   /* 00958709 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x95870eu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0095870eu);
    s3_instruction(c, 0x0095870eu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0095870e MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00958711u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00958711 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00958714u, 1u, 0x51ull, 0x0ull);
    {   /* 00958714 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958715u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00958715 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0095871bu, 1u, 0x56ull, 0x0ull);
    {   /* 0095871b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095871cu, 1u, 0x50ull, 0x0ull);
    {   /* 0095871c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095871du, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0095871d MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00958721u, 5u, 0xffe08fd0e8ull, 0x0ull);
    {   /* 00958721 CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x958726u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x00958726u);
    s3_instruction(c, 0x00958726u, 3u, 0xe05d39ull, 0x0ull);
    {   /* 00958726 CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x00958729u, 3u, 0x944589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[0]));  /* 00958729 MOV dword ptr [EBP + -0x6c],EAX */
    s3_instruction(c, 0x0095872cu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0095872c MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0095872fu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095873a; }  /* 0095872f JE 0x95873a */
    s3_instruction(c, 0x00958731u, 1u, 0x53ull, 0x0ull);
    {   /* 00958731 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958732u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00958732 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00958735u, 5u, 0xffad050ae8ull, 0x0ull);
    {   /* 00958735 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x95873au);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0095873au);
L_0095873a: ;
    s3_instruction(c, 0x0095873au, 3u, 0x945d39ull, 0x0ull);
    {   /* 0095873a CMP dword ptr [EBP + -0x6c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffff94u);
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
    s3_instruction(c, 0x0095873du, 6u, 0x83840full, 0x0ull);
    if (c->eflags_zf) { goto L_009587c6; }  /* 0095873d JE 0x9587c6 */
    s3_instruction(c, 0x00958743u, 3u, 0x9475ffull, 0x0ull);
    {   /* 00958743 PUSH dword ptr [EBP + -0x6c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff94u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958746u, 3u, 0x844d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff84u));  /* 00958746 MOV ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00958749u, 5u, 0xffe087d5e8ull, 0x0ull);
    {   /* 00958749 CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x95874eu);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x0095874eu);
    s3_instruction(c, 0x0095874eu, 6u, 0xfcb0ffull, 0x0ull);
    {   /* 0095874e PUSH dword ptr [EAX + 0xfc] */
        uint32_t v_ = rd32((c->r[0] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958754u, 5u, 0xf405ull, 0x0ull);
    {   /* 00958754 ADD EAX,0xf4 */
        uint32_t a_ = c->r[0], b_ = 0xf4u;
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
    s3_instruction(c, 0x00958759u, 1u, 0x50ull, 0x0ull);
    {   /* 00958759 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095875au, 5u, 0xffabde04e8ull, 0x0ull);
    {   /* 0095875a CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x95875fu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0095875fu);
    s3_instruction(c, 0x0095875fu, 1u, 0x59ull, 0x0ull);
    {   /* 0095875f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958760u, 1u, 0x59ull, 0x0ull);
    {   /* 00958760 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958761u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00958761 MOV ECX,EAX */
    s3_instruction(c, 0x00958763u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00958763 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00958766u, 2u, 0xd233ull, 0x0ull);
    {   /* 00958766 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958768u, 5u, 0x3e8beull, 0x0ull);
    c->r[6] = 0x3e8u;  /* 00958768 MOV ESI,0x3e8 */
    s3_instruction(c, 0x0095876du, 2u, 0xf6f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[6]), 0x95876du);  /* 0095876d DIV ESI */
    s3_instruction(c, 0x0095876fu, 2u, 0xd13bull, 0x0ull);
    {   /* 0095876f CMP EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958771u, 2u, 0x5373ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009587c6; }  /* 00958771 JAE 0x9587c6 */
    s3_instruction(c, 0x00958773u, 5u, 0xffadf294e8ull, 0x0ull);
    {   /* 00958773 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x958778u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00958778u);
    s3_instruction(c, 0x00958778u, 6u, 0x144808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x144u));  /* 00958778 MOV EAX,dword ptr [EAX + 0x144] */
    s3_instruction(c, 0x0095877eu, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 0095877e SHR EAX,0x1 */
    s3_instruction(c, 0x00958780u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00958780 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958783u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00958783 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00958786u, 2u, 0x3e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009587c6; }  /* 00958786 JNE 0x9587c6 */
    s3_instruction(c, 0x00958788u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00958788 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0095878bu, 6u, 0x544808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x544u));  /* 0095878b MOV EAX,dword ptr [EAX + 0x544] */
    s3_instruction(c, 0x00958791u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00958791 CDQ */
    s3_instruction(c, 0x00958792u, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 00958792 MOV ECX,0x2710 */
    s3_instruction(c, 0x00958797u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x958797u);  /* 00958797 IDIV ECX */
    s3_instruction(c, 0x00958799u, 5u, 0xbe3dull, 0x0ull);
    {   /* 00958799 CMP EAX,0xbe */
        uint32_t a_ = c->r[0], b_ = 0xbeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095879eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009587ab; }  /* 0095879e JE 0x9587ab */
    s3_instruction(c, 0x009587a0u, 5u, 0xc13dull, 0x0ull);
    {   /* 009587a0 CMP EAX,0xc1 */
        uint32_t a_ = c->r[0], b_ = 0xc1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009587a5u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_009587ab; }  /* 009587a5 JE 0x9587ab */
    s3_instruction(c, 0x009587a7u, 2u, 0xc033ull, 0x0ull);
    {   /* 009587a7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009587a9u, 2u, 0x3ebull, 0x0ull);
    goto L_009587ae;  /* 009587a9 JMP 0x9587ae */
L_009587ab: ;
    s3_instruction(c, 0x009587abu, 2u, 0x16aull, 0x0ull);
    {   /* 009587ab PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009587adu, 1u, 0x58ull, 0x0ull);
    {   /* 009587ad POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_009587ae: ;
    s3_instruction(c, 0x009587aeu, 2u, 0xc933ull, 0x0ull);
    {   /* 009587ae XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009587b0u, 2u, 0xc33bull, 0x0ull);
    {   /* 009587b0 CMP EAX,EBX */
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
    s3_instruction(c, 0x009587b2u, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 009587b2 SETE CL */
    s3_instruction(c, 0x009587b5u, 2u, 0xc033ull, 0x0ull);
    {   /* 009587b5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009587b7u, 3u, 0x1e183ull, 0x0ull);
    {   /* 009587b7 AND ECX,0x1 */
        uint32_t r_ = (c->r[1] & 0x1u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009587bau, 3u, 0xc05d39ull, 0x0ull);
    {   /* 009587ba CMP dword ptr [EBP + -0x40],EBX */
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
    s3_instruction(c, 0x009587bdu, 3u, 0xa44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[1]));  /* 009587bd MOV dword ptr [EBP + -0x5c],ECX */
    s3_instruction(c, 0x009587c0u, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 009587c0 SETE AL */
    s3_instruction(c, 0x009587c3u, 3u, 0x8c4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff8cu), (uint32_t)(c->r[0]));  /* 009587c3 MOV dword ptr [EBP + -0x74],EAX */
L_009587c6: ;
    s3_instruction(c, 0x009587c6u, 3u, 0x245d39ull, 0x0ull);
    {   /* 009587c6 CMP dword ptr [EBP + 0x24],EBX */
        uint32_t ad_ = (c->r[5] + 0x24u);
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
    s3_instruction(c, 0x009587c9u, 6u, 0x1e28e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009589b1; }  /* 009587c9 JLE 0x9589b1 */
    s3_instruction(c, 0x009587cfu, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 009587cf MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x009587d2u, 6u, 0x188808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x188u));  /* 009587d2 MOV EAX,dword ptr [EAX + 0x188] */
    s3_instruction(c, 0x009587d8u, 6u, 0x84b0ffull, 0x0ull);
    {   /* 009587d8 PUSH dword ptr [EAX + 0x84] */
        uint32_t v_ = rd32((c->r[0] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009587deu, 3u, 0x7cc083ull, 0x0ull);
    {   /* 009587de ADD EAX,0x7c */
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
    s3_instruction(c, 0x009587e1u, 1u, 0x50ull, 0x0ull);
    {   /* 009587e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009587e2u, 5u, 0xffabdd7ce8ull, 0x0ull);
    {   /* 009587e2 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9587e7u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009587e7u);
    s3_instruction(c, 0x009587e7u, 1u, 0x59ull, 0x0ull);
    {   /* 009587e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009587e8u, 1u, 0x59ull, 0x0ull);
    {   /* 009587e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009587e9u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 009587e9 CDQ */
    s3_instruction(c, 0x009587eau, 2u, 0xa6aull, 0x0ull);
    {   /* 009587ea PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009587ecu, 1u, 0x59ull, 0x0ull);
    {   /* 009587ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009587edu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x9587edu);  /* 009587ed IDIV ECX */
    s3_instruction(c, 0x009587efu, 2u, 0x646aull, 0x0ull);
    {   /* 009587ef PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009587f1u, 1u, 0x5eull, 0x0ull);
    {   /* 009587f1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009587f2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009587f2 MOV ECX,EAX */
    s3_instruction(c, 0x009587f4u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009587f4 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009587f7u, 4u, 0x2445af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0x24u)));  /* 009587f7 IMUL EAX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x009587fbu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 009587fb CDQ */
    s3_instruction(c, 0x009587fcu, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x9587fcu);  /* 009587fc IDIV ESI */
    s3_instruction(c, 0x009587feu, 2u, 0xc13bull, 0x0ull);
    {   /* 009587fe CMP EAX,ECX */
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
    s3_instruction(c, 0x00958800u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00958800 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00958803u, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00958808; }  /* 00958803 JL 0x958808 */
    s3_instruction(c, 0x00958805u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 00958805 MOV dword ptr [EBP + -0x18],ECX */
L_00958808: ;
    s3_instruction(c, 0x00958808u, 3u, 0x18758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x18u));  /* 00958808 MOV ESI,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0095880bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0095880b MOV ECX,ESI */
    s3_instruction(c, 0x0095880du, 5u, 0xffd1097de8ull, 0x0ull);
    {   /* 0095880d CALL 0x66918f */
        c->r[4] -= 4; wr32(c->r[4], 0x958812u);
        recomp_call(c, 0x66918fu);
    }
    s3_verify_return(c, 0x00958812u);
    s3_instruction(c, 0x00958812u, 2u, 0xc085ull, 0x0ull);
    {   /* 00958812 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958814u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00958821; }  /* 00958814 JE 0x958821 */
    s3_instruction(c, 0x00958816u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00958816 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00958819u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00958819 CDQ */
    s3_instruction(c, 0x0095881au, 2u, 0xc22bull, 0x0ull);
    {   /* 0095881a SUB EAX,EDX */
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
    s3_instruction(c, 0x0095881cu, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 0095881c SAR EAX,0x1 */
    s3_instruction(c, 0x0095881eu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0095881e MOV dword ptr [EBP + -0x18],EAX */
L_00958821: ;
    s3_instruction(c, 0x00958821u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00958821 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00958824u, 2u, 0xc33bull, 0x0ull);
    {   /* 00958824 CMP EAX,EBX */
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
    s3_instruction(c, 0x00958826u, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 00958826 MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x00958829u, 6u, 0x95840full, 0x0ull);
    if (c->eflags_zf) { goto L_009588c4; }  /* 00958829 JE 0x9588c4 */
    s3_instruction(c, 0x0095882fu, 6u, 0x188868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x188u));  /* 0095882f MOV EAX,dword ptr [ESI + 0x188] */
    s3_instruction(c, 0x00958835u, 6u, 0x1b8b0ffull, 0x0ull);
    {   /* 00958835 PUSH dword ptr [EAX + 0x1b8] */
        uint32_t v_ = rd32((c->r[0] + 0x1b8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095883bu, 5u, 0x1b005ull, 0x0ull);
    {   /* 0095883b ADD EAX,0x1b0 */
        uint32_t a_ = c->r[0], b_ = 0x1b0u;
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
    s3_instruction(c, 0x00958840u, 1u, 0x50ull, 0x0ull);
    {   /* 00958840 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958841u, 5u, 0xffabdd1de8ull, 0x0ull);
    {   /* 00958841 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x958846u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00958846u);
    s3_instruction(c, 0x00958846u, 2u, 0xc33bull, 0x0ull);
    {   /* 00958846 CMP EAX,EBX */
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
    s3_instruction(c, 0x00958848u, 1u, 0x59ull, 0x0ull);
    {   /* 00958848 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958849u, 1u, 0x59ull, 0x0ull);
    {   /* 00958849 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095884au, 2u, 0x557eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009588a1; }  /* 0095884a JLE 0x9588a1 */
    s3_instruction(c, 0x0095884cu, 6u, 0x188868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x188u));  /* 0095884c MOV EAX,dword ptr [ESI + 0x188] */
    s3_instruction(c, 0x00958852u, 6u, 0x1b8b0ffull, 0x0ull);
    {   /* 00958852 PUSH dword ptr [EAX + 0x1b8] */
        uint32_t v_ = rd32((c->r[0] + 0x1b8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958858u, 5u, 0x1b005ull, 0x0ull);
    {   /* 00958858 ADD EAX,0x1b0 */
        uint32_t a_ = c->r[0], b_ = 0x1b0u;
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
    s3_instruction(c, 0x0095885du, 1u, 0x50ull, 0x0ull);
    {   /* 0095885d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095885eu, 5u, 0xffabdd00e8ull, 0x0ull);
    {   /* 0095885e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x958863u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00958863u);
    s3_instruction(c, 0x00958863u, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 00958863 MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x00958866u, 6u, 0x188868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x188u));  /* 00958866 MOV EAX,dword ptr [ESI + 0x188] */
    s3_instruction(c, 0x0095886cu, 6u, 0x1b8b0ffull, 0x0ull);
    {   /* 0095886c PUSH dword ptr [EAX + 0x1b8] */
        uint32_t v_ = rd32((c->r[0] + 0x1b8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958872u, 5u, 0x1b005ull, 0x0ull);
    {   /* 00958872 ADD EAX,0x1b0 */
        uint32_t a_ = c->r[0], b_ = 0x1b0u;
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
    s3_instruction(c, 0x00958877u, 1u, 0x50ull, 0x0ull);
    {   /* 00958877 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958878u, 5u, 0xffabdce6e8ull, 0x0ull);
    {   /* 00958878 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x95887du);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0095887du);
    s3_instruction(c, 0x0095887du, 3u, 0x10c483ull, 0x0ull);
    {   /* 0095887d ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00958880u, 3u, 0xe8453bull, 0x0ull);
    {   /* 00958880 CMP EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958883u, 2u, 0x1c7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009588a1; }  /* 00958883 JG 0x9588a1 */
    s3_instruction(c, 0x00958885u, 6u, 0x188868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x188u));  /* 00958885 MOV EAX,dword ptr [ESI + 0x188] */
    s3_instruction(c, 0x0095888bu, 6u, 0x1b8b0ffull, 0x0ull);
    {   /* 0095888b PUSH dword ptr [EAX + 0x1b8] */
        uint32_t v_ = rd32((c->r[0] + 0x1b8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958891u, 5u, 0x1b005ull, 0x0ull);
    {   /* 00958891 ADD EAX,0x1b0 */
        uint32_t a_ = c->r[0], b_ = 0x1b0u;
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
    s3_instruction(c, 0x00958896u, 1u, 0x50ull, 0x0ull);
    {   /* 00958896 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958897u, 5u, 0xffabdcc7e8ull, 0x0ull);
    {   /* 00958897 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x95889cu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0095889cu);
    s3_instruction(c, 0x0095889cu, 1u, 0x59ull, 0x0ull);
    {   /* 0095889c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095889du, 1u, 0x59ull, 0x0ull);
    {   /* 0095889d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095889eu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0095889e MOV dword ptr [EBP + -0x18],EAX */
L_009588a1: ;
    s3_instruction(c, 0x009588a1u, 6u, 0x188868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x188u));  /* 009588a1 MOV EAX,dword ptr [ESI + 0x188] */
    s3_instruction(c, 0x009588a7u, 6u, 0x190b0ffull, 0x0ull);
    {   /* 009588a7 PUSH dword ptr [EAX + 0x190] */
        uint32_t v_ = rd32((c->r[0] + 0x190u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009588adu, 5u, 0x18805ull, 0x0ull);
    {   /* 009588ad ADD EAX,0x188 */
        uint32_t a_ = c->r[0], b_ = 0x188u;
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
    s3_instruction(c, 0x009588b2u, 1u, 0x50ull, 0x0ull);
    {   /* 009588b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009588b3u, 5u, 0xffbb01dde8ull, 0x0ull);
    {   /* 009588b3 CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x9588b8u);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x009588b8u);
    s3_instruction(c, 0x009588b8u, 2u, 0xc33bull, 0x0ull);
    {   /* 009588b8 CMP EAX,EBX */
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
    s3_instruction(c, 0x009588bau, 1u, 0x59ull, 0x0ull);
    {   /* 009588ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009588bbu, 1u, 0x59ull, 0x0ull);
    {   /* 009588bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009588bcu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009588c4; }  /* 009588bc JE 0x9588c4 */
    s3_instruction(c, 0x009588beu, 3u, 0xb85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[3]));  /* 009588be MOV dword ptr [EBP + -0x48],EBX */
    s3_instruction(c, 0x009588c1u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 009588c1 MOV dword ptr [EBP + -0x18],EBX */
L_009588c4: ;
    s3_instruction(c, 0x009588c4u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 009588c4 CMP dword ptr [EBP + -0x18],EBX */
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
    s3_instruction(c, 0x009588c7u, 6u, 0xd78e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009589a4; }  /* 009588c7 JLE 0x9589a4 */
    s3_instruction(c, 0x009588cdu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 009588cd MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009588d0u, 6u, 0x21fcb0ffull, 0x0ull);
    {   /* 009588d0 PUSH dword ptr [EAX + 0x21fc] */
        uint32_t v_ = rd32((c->r[0] + 0x21fcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009588d6u, 5u, 0x213405ull, 0x0ull);
    {   /* 009588d6 ADD EAX,0x2134 */
        uint32_t a_ = c->r[0], b_ = 0x2134u;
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
    s3_instruction(c, 0x009588dbu, 5u, 0xc005ull, 0x0ull);
    {   /* 009588db ADD EAX,0xc0 */
        uint32_t a_ = c->r[0], b_ = 0xc0u;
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
    s3_instruction(c, 0x009588e0u, 1u, 0x50ull, 0x0ull);
    {   /* 009588e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009588e1u, 5u, 0xffabdc7de8ull, 0x0ull);
    {   /* 009588e1 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9588e6u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009588e6u);
    s3_instruction(c, 0x009588e6u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009588e6 MOV ESI,EAX */
    s3_instruction(c, 0x009588e8u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 009588e8 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009588ebu, 6u, 0x2208b0ffull, 0x0ull);
    {   /* 009588eb PUSH dword ptr [EAX + 0x2208] */
        uint32_t v_ = rd32((c->r[0] + 0x2208u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009588f1u, 5u, 0x213405ull, 0x0ull);
    {   /* 009588f1 ADD EAX,0x2134 */
        uint32_t a_ = c->r[0], b_ = 0x2134u;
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
    s3_instruction(c, 0x009588f6u, 5u, 0xcc05ull, 0x0ull);
    {   /* 009588f6 ADD EAX,0xcc */
        uint32_t a_ = c->r[0], b_ = 0xccu;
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
    s3_instruction(c, 0x009588fbu, 1u, 0x50ull, 0x0ull);
    {   /* 009588fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009588fcu, 5u, 0xffabdc62e8ull, 0x0ull);
    {   /* 009588fc CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x958901u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00958901u);
    s3_instruction(c, 0x00958901u, 2u, 0xc603ull, 0x0ull);
    {   /* 00958901 ADD EAX,ESI */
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
    s3_instruction(c, 0x00958903u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00958903 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00958906u, 2u, 0xc33bull, 0x0ull);
    {   /* 00958906 CMP EAX,EBX */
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
    s3_instruction(c, 0x00958908u, 2u, 0x27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0095890c; }  /* 00958908 JG 0x95890c */
    s3_instruction(c, 0x0095890au, 2u, 0xc033ull, 0x0ull);
    {   /* 0095890a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0095890c: ;
    s3_instruction(c, 0x0095890cu, 5u, 0x3e7b9ull, 0x0ull);
    c->r[1] = 0x3e7u;  /* 0095890c MOV ECX,0x3e7 */
    s3_instruction(c, 0x00958911u, 2u, 0xc13bull, 0x0ull);
    {   /* 00958911 CMP EAX,ECX */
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
    s3_instruction(c, 0x00958913u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 00958913 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x00958916u, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0095891b; }  /* 00958916 JL 0x95891b */
    s3_instruction(c, 0x00958918u, 3u, 0xc44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[1]));  /* 00958918 MOV dword ptr [EBP + -0x3c],ECX */
L_0095891b: ;
    s3_instruction(c, 0x0095891bu, 3u, 0xb0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb0u));  /* 0095891b MOV EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0095891eu, 3u, 0x7870ffull, 0x0ull);
    {   /* 0095891e PUSH dword ptr [EAX + 0x78] */
        uint32_t v_ = rd32((c->r[0] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958921u, 3u, 0x70c083ull, 0x0ull);
    {   /* 00958921 ADD EAX,0x70 */
        uint32_t a_ = c->r[0], b_ = 0x70u;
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
    s3_instruction(c, 0x00958924u, 1u, 0x50ull, 0x0ull);
    {   /* 00958924 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958925u, 5u, 0xffabdc39e8ull, 0x0ull);
    {   /* 00958925 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x95892au);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0095892au);
    s3_instruction(c, 0x0095892au, 3u, 0x3577ffull, 0x0ull);
    {   /* 0095892a PUSH dword ptr [EDI + 0x35] */
        uint32_t v_ = rd32((c->r[7] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095892du, 3u, 0x33c783ull, 0x0ull);
    {   /* 0095892d ADD EDI,0x33 */
        uint32_t a_ = c->r[7], b_ = 0x33u;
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
    s3_instruction(c, 0x00958930u, 1u, 0x57ull, 0x0ull);
    {   /* 00958930 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958931u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00958931 MOV ESI,EAX */
    s3_instruction(c, 0x00958933u, 5u, 0xffb1bd25e8ull, 0x0ull);
    {   /* 00958933 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x958938u);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x00958938u);
    s3_instruction(c, 0x00958938u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00958938 MOVZX EAX,AL */
    s3_instruction(c, 0x0095893bu, 2u, 0xf02bull, 0x0ull);
    {   /* 0095893b SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x0095893du, 3u, 0x10c483ull, 0x0ull);
    {   /* 0095893d ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00958940u, 2u, 0xf33bull, 0x0ull);
    {   /* 00958940 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958942u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00958942 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00958945u, 2u, 0x37full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0095894a; }  /* 00958945 JG 0x95894a */
    s3_instruction(c, 0x00958947u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00958947 MOV dword ptr [EBP + -0x14],EBX */
L_0095894a: ;
    s3_instruction(c, 0x0095894au, 3u, 0xc445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffc4u)));  /* 0095894a FILD dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0095894du, 3u, 0xb0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb0u));  /* 0095894d MOV EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00958950u, 6u, 0xfcb0ffull, 0x0ull);
    {   /* 00958950 PUSH dword ptr [EAX + 0xfc] */
        uint32_t v_ = rd32((c->r[0] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958956u, 5u, 0xf405ull, 0x0ull);
    {   /* 00958956 ADD EAX,0xf4 */
        uint32_t a_ = c->r[0], b_ = 0xf4u;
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
    s3_instruction(c, 0x0095895bu, 6u, 0xaf29e00ddcull, 0x0ull);
    {   /* 0095895b FMUL double ptr [0xaf29e0] */
        double v_ = rdf64(0xaf29e0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00958961u, 1u, 0x50ull, 0x0ull);
    {   /* 00958961 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958962u, 3u, 0xec45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffecu)));  /* 00958962 FILD dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00958965u, 6u, 0xaf82a00ddcull, 0x0ull);
    {   /* 00958965 FMUL double ptr [0xaf82a0] */
        double v_ = rdf64(0xaf82a0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0095896bu, 6u, 0xafe8c005dcull, 0x0ull);
    {   /* 0095896b FADD double ptr [0xafe8c0] */
        double v_ = rdf64(0xafe8c0u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x00958971u, 2u, 0xf9deull, 0x0ull);
    {   /* 00958971 FDIVP ST1 */
        fset(c, 1, fx87(c, fdivz(c, ST(c, 1), ST(c, 0))));
        fdrop(c);
    }
    s3_instruction(c, 0x00958973u, 3u, 0xdc5dddull, 0x0ull);
    {   /* 00958973 FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00958976u, 5u, 0xffabdbe8e8ull, 0x0ull);
    {   /* 00958976 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x95897bu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0095897bu);
    s3_instruction(c, 0x0095897bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0095897b CMP EAX,EBX */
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
    s3_instruction(c, 0x0095897du, 1u, 0x59ull, 0x0ull);
    {   /* 0095897d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095897eu, 1u, 0x59ull, 0x0ull);
    {   /* 0095897e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095897fu, 2u, 0x47eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00958985; }  /* 0095897f JLE 0x958985 */
    s3_instruction(c, 0x00958981u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00958981 MOV ECX,EAX */
    s3_instruction(c, 0x00958983u, 2u, 0x2ebull, 0x0ull);
    goto L_00958987;  /* 00958983 JMP 0x958987 */
L_00958985: ;
    s3_instruction(c, 0x00958985u, 2u, 0xc933ull, 0x0ull);
    {   /* 00958985 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00958987: ;
    s3_instruction(c, 0x00958987u, 5u, 0x3e7b8ull, 0x0ull);
    c->r[0] = 0x3e7u;  /* 00958987 MOV EAX,0x3e7 */
    s3_instruction(c, 0x0095898cu, 2u, 0xc83bull, 0x0ull);
    {   /* 0095898c CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095898eu, 3u, 0xc44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[1]));  /* 0095898e MOV dword ptr [EBP + -0x3c],ECX */
    s3_instruction(c, 0x00958991u, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00958996; }  /* 00958991 JL 0x958996 */
    s3_instruction(c, 0x00958993u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 00958993 MOV dword ptr [EBP + -0x3c],EAX */
L_00958996: ;
    s3_instruction(c, 0x00958996u, 3u, 0xc445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffc4u)));  /* 00958996 FILD dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00958999u, 3u, 0xdc5ddcull, 0x0ull);
    {   /* 00958999 FCOMP double ptr [EBP + -0x24] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xffffffdcu)));
        fdrop(c);
    }
    s3_instruction(c, 0x0095899cu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0095899c FNSTSW AX */
    s3_instruction(c, 0x0095899eu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 0095899e SAHF */
    s3_instruction(c, 0x0095899fu, 2u, 0x376ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009589a4; }  /* 0095899f JBE 0x9589a4 */
    s3_instruction(c, 0x009589a1u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 009589a1 MOV dword ptr [EBP + -0x18],EBX */
L_009589a4: ;
    s3_instruction(c, 0x009589a4u, 3u, 0x24458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x24u));  /* 009589a4 MOV EAX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x009589a7u, 7u, 0xc8ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0xc8u));  /* 009589a7 MOV dword ptr [EBP + -0x14],0xc8 */
    s3_instruction(c, 0x009589aeu, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 009589ae MOV dword ptr [EBP + -0x38],EAX */
L_009589b1: ;
    s3_instruction(c, 0x009589b1u, 3u, 0x8c5d39ull, 0x0ull);
    {   /* 009589b1 CMP dword ptr [EBP + -0x74],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffff8cu);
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
    s3_instruction(c, 0x009589b4u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009589bf; }  /* 009589b4 JNE 0x9589bf */
    s3_instruction(c, 0x009589b6u, 3u, 0xc85d39ull, 0x0ull);
    {   /* 009589b6 CMP dword ptr [EBP + -0x38],EBX */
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
    s3_instruction(c, 0x009589b9u, 6u, 0xd98e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00958a98; }  /* 009589b9 JLE 0x958a98 */
L_009589bf: ;
    s3_instruction(c, 0x009589bfu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009589bf MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009589c2u, 6u, 0x88888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x88u);  /* 009589c2 LEA ECX,dword ptr [EAX + 0x88] */
    s3_instruction(c, 0x009589c8u, 2u, 0x16aull, 0x0ull);
    {   /* 009589c8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009589cau, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 009589ca LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x009589d0u, 1u, 0x50ull, 0x0ull);
    {   /* 009589d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009589d1u, 5u, 0xffaf8e65e8ull, 0x0ull);
    {   /* 009589d1 CALL 0x45183b */
        c->r[4] -= 4; wr32(c->r[4], 0x9589d6u);
        recomp_call(c, 0x45183bu);
    }
    s3_verify_return(c, 0x009589d6u);
    s3_instruction(c, 0x009589d6u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009589d6 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009589d9u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009589d9 MOV EDI,ESP */
    s3_instruction(c, 0x009589dbu, 6u, 0xffffff70b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff70u);  /* 009589db LEA ESI,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x009589e1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009589e1 MOVSD */
    s3_instruction(c, 0x009589e2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009589e2 MOVSD */
    s3_instruction(c, 0x009589e3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009589e3 MOVSD */
    s3_instruction(c, 0x009589e4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009589e4 MOVSD */
    s3_instruction(c, 0x009589e5u, 3u, 0x18758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x18u));  /* 009589e5 MOV ESI,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x009589e8u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 009589e8 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009589ebu, 1u, 0x50ull, 0x0ull);
    {   /* 009589eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009589ecu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009589ec MOV ECX,ESI */
    s3_instruction(c, 0x009589eeu, 5u, 0xffd0bc10e8ull, 0x0ull);
    {   /* 009589ee CALL 0x664603 */
        c->r[4] -= 4; wr32(c->r[4], 0x9589f3u);
        recomp_call(c, 0x664603u);
    }
    s3_verify_return(c, 0x009589f3u);
    s3_instruction(c, 0x009589f3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009589f3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009589f5u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 009589f5 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009589f8u, 3u, 0xdc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 009589f8 MOV dword ptr [EBP + -0x24],ECX */
    s3_instruction(c, 0x009589fbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009589fb MOV ECX,ESI */
    s3_instruction(c, 0x009589fdu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 009589fd MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00958a00u, 5u, 0xffd100a8e8ull, 0x0ull);
    {   /* 00958a00 CALL 0x668aad */
        c->r[4] -= 4; wr32(c->r[4], 0x958a05u);
        recomp_call(c, 0x668aadu);
    }
    s3_verify_return(c, 0x00958a05u);
    s3_instruction(c, 0x00958a05u, 6u, 0x1888e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x188u));  /* 00958a05 MOV ECX,dword ptr [ESI + 0x188] */
    s3_instruction(c, 0x00958a0bu, 5u, 0x10cccf68ull, 0x0ull);
    {   /* 00958a0b PUSH 0x10cccf */
        uint32_t v_ = 0x10cccfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958a10u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 00958a10 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x00958a13u, 5u, 0xffd28a54e8ull, 0x0ull);
    {   /* 00958a13 CALL 0x68146c */
        c->r[4] -= 4; wr32(c->r[4], 0x958a18u);
        recomp_call(c, 0x68146cu);
    }
    s3_verify_return(c, 0x00958a18u);
    s3_instruction(c, 0x00958a18u, 2u, 0xc085ull, 0x0ull);
    {   /* 00958a18 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958a1au, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00958a35; }  /* 00958a1a JNE 0x958a35 */
    s3_instruction(c, 0x00958a1cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00958a1c MOV EAX,ESI */
    s3_instruction(c, 0x00958a1eu, 6u, 0x188888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x188u));  /* 00958a1e MOV ECX,dword ptr [EAX + 0x188] */
    s3_instruction(c, 0x00958a24u, 5u, 0x12536f68ull, 0x0ull);
    {   /* 00958a24 PUSH 0x12536f */
        uint32_t v_ = 0x12536fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958a29u, 5u, 0xffd28a3ee8ull, 0x0ull);
    {   /* 00958a29 CALL 0x68146c */
        c->r[4] -= 4; wr32(c->r[4], 0x958a2eu);
        recomp_call(c, 0x68146cu);
    }
    s3_verify_return(c, 0x00958a2eu);
    s3_instruction(c, 0x00958a2eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00958a2e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958a30u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00958a35; }  /* 00958a30 JNE 0x958a35 */
    s3_instruction(c, 0x00958a32u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00958a32 MOV dword ptr [EBP + -0x18],EBX */
L_00958a35: ;
    s3_instruction(c, 0x00958a35u, 3u, 0xb8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffb8u));  /* 00958a35 MOV ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00958a38u, 2u, 0xf33bull, 0x0ull);
    {   /* 00958a38 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958a3au, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00958a3f; }  /* 00958a3a JNE 0x958a3f */
    s3_instruction(c, 0x00958a3cu, 3u, 0xffce83ull, 0x0ull);
    {   /* 00958a3c OR ESI,0xffffffff */
        uint32_t r_ = (c->r[6] | 0xffffffffu) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00958a3f: ;
    s3_instruction(c, 0x00958a3fu, 3u, 0xa4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa4u));  /* 00958a3f MOV EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00958a42u, 1u, 0x53ull, 0x0ull);
    {   /* 00958a42 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958a43u, 1u, 0x53ull, 0x0ull);
    {   /* 00958a43 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958a44u, 1u, 0x53ull, 0x0ull);
    {   /* 00958a44 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958a45u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00958a45 NEG EAX */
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
    s3_instruction(c, 0x00958a47u, 1u, 0x53ull, 0x0ull);
    {   /* 00958a47 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958a48u, 2u, 0xc01bull, 0x0ull);
    {   /* 00958a48 SBB EAX,EAX */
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
    s3_instruction(c, 0x00958a4au, 3u, 0x2e083ull, 0x0ull);
    {   /* 00958a4a AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958a4du, 1u, 0x50ull, 0x0ull);
    {   /* 00958a4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958a4eu, 2u, 0x16aull, 0x0ull);
    {   /* 00958a4e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958a50u, 1u, 0x51ull, 0x0ull);
    {   /* 00958a50 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958a51u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00958a51 MOV ECX,ESP */
    s3_instruction(c, 0x00958a53u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00958a53 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00958a56u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 00958a56 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958a5bu, 5u, 0xffacd07de8ull, 0x0ull);
    {   /* 00958a5b CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x958a60u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00958a60u);
    s3_instruction(c, 0x00958a60u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00958a60 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958a63u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00958a63 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00958a66u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00958a66 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958a69u, 1u, 0x53ull, 0x0ull);
    {   /* 00958a69 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958a6au, 1u, 0x53ull, 0x0ull);
    {   /* 00958a6a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958a6bu, 1u, 0x56ull, 0x0ull);
    {   /* 00958a6b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958a6cu, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 00958a6c MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00958a6fu, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 00958a6f LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00958a75u, 5u, 0xffaf93c8e8ull, 0x0ull);
    {   /* 00958a75 CALL 0x451e42 */
        c->r[4] -= 4; wr32(c->r[4], 0x958a7au);
        recomp_call(c, 0x451e42u);
    }
    s3_verify_return(c, 0x00958a7au);
    s3_instruction(c, 0x00958a7au, 1u, 0x50ull, 0x0ull);
    {   /* 00958a7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958a7bu, 3u, 0xc475ffull, 0x0ull);
    {   /* 00958a7b PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958a7eu, 5u, 0x2e7d4e8ull, 0x0ull);
    {   /* 00958a7e CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x958a83u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00958a83u);
    s3_instruction(c, 0x00958a83u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00958a83 ADD EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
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
    s3_instruction(c, 0x00958a86u, 1u, 0x50ull, 0x0ull);
    {   /* 00958a86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958a87u, 1u, 0x53ull, 0x0ull);
    {   /* 00958a87 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958a88u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00958a88 MOV ECX,ESI */
    s3_instruction(c, 0x00958a8au, 5u, 0xffe4e3c4e8ull, 0x0ull);
    {   /* 00958a8a CALL 0x7a6e53 */
        c->r[4] -= 4; wr32(c->r[4], 0x958a8fu);
        recomp_call(c, 0x7a6e53u);
    }
    s3_verify_return(c, 0x00958a8fu);
    s3_instruction(c, 0x00958a8fu, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00958a8f MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00958a92u, 1u, 0x50ull, 0x0ull);
    {   /* 00958a92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958a93u, 5u, 0xffd125c6e8ull, 0x0ull);
    {   /* 00958a93 CALL 0x66b05e */
        c->r[4] -= 4; wr32(c->r[4], 0x958a98u);
        recomp_call(c, 0x66b05eu);
    }
    s3_verify_return(c, 0x00958a98u);
L_00958a98: ;
    s3_instruction(c, 0x00958a98u, 3u, 0xa45d39ull, 0x0ull);
    {   /* 00958a98 CMP dword ptr [EBP + -0x5c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffa4u);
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
    s3_instruction(c, 0x00958a9bu, 6u, 0x541850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00958fe2; }  /* 00958a9b JNE 0x958fe2 */
    s3_instruction(c, 0x00958aa1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00958aa1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00958aa4u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00958aa4 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00958aa6u, 3u, 0x4050ffull, 0x0ull);
    {   /* 00958aa6 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x958aa9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00958aa9u);
    s3_instruction(c, 0x00958aa9u, 3u, 0x70e883ull, 0x0ull);
    {   /* 00958aa9 SUB EAX,0x70 */
        uint32_t a_ = c->r[0], b_ = 0x70u;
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
    s3_instruction(c, 0x00958aacu, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00958ad8; }  /* 00958aac JE 0x958ad8 */
    s3_instruction(c, 0x00958aaeu, 3u, 0xae883ull, 0x0ull);
    {   /* 00958aae SUB EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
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
    s3_instruction(c, 0x00958ab1u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00958ad1; }  /* 00958ab1 JE 0x958ad1 */
    s3_instruction(c, 0x00958ab3u, 3u, 0xae883ull, 0x0ull);
    {   /* 00958ab3 SUB EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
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
    s3_instruction(c, 0x00958ab6u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00958aca; }  /* 00958ab6 JE 0x958aca */
    s3_instruction(c, 0x00958ab8u, 5u, 0x7bc2dull, 0x0ull);
    {   /* 00958ab8 SUB EAX,0x7bc */
        uint32_t a_ = c->r[0], b_ = 0x7bcu;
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
    s3_instruction(c, 0x00958abdu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00958ac3; }  /* 00958abd JE 0x958ac3 */
    s3_instruction(c, 0x00958abfu, 2u, 0xf633ull, 0x0ull);
    {   /* 00958abf XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958ac1u, 2u, 0x1aebull, 0x0ull);
    goto L_00958add;  /* 00958ac1 JMP 0x958add */
L_00958ac3: ;
    s3_instruction(c, 0x00958ac3u, 5u, 0x14247ebbeull, 0x0ull);
    c->r[6] = 0x14247ebu;  /* 00958ac3 MOV ESI,0x14247eb */
    s3_instruction(c, 0x00958ac8u, 2u, 0x13ebull, 0x0ull);
    goto L_00958add;  /* 00958ac8 JMP 0x958add */
L_00958aca: ;
    s3_instruction(c, 0x00958acau, 5u, 0x14282abeull, 0x0ull);
    c->r[6] = 0x14282au;  /* 00958aca MOV ESI,0x14282a */
    s3_instruction(c, 0x00958acfu, 2u, 0xcebull, 0x0ull);
    goto L_00958add;  /* 00958acf JMP 0x958add */
L_00958ad1: ;
    s3_instruction(c, 0x00958ad1u, 5u, 0x12a18abeull, 0x0ull);
    c->r[6] = 0x12a18au;  /* 00958ad1 MOV ESI,0x12a18a */
    s3_instruction(c, 0x00958ad6u, 2u, 0x5ebull, 0x0ull);
    goto L_00958add;  /* 00958ad6 JMP 0x958add */
L_00958ad8: ;
    s3_instruction(c, 0x00958ad8u, 5u, 0x111aeabeull, 0x0ull);
    c->r[6] = 0x111aeau;  /* 00958ad8 MOV ESI,0x111aea */
L_00958add: ;
    s3_instruction(c, 0x00958addu, 5u, 0xbedd38b9ull, 0x0ull);
    c->r[1] = 0xbedd38u;  /* 00958add MOV ECX,0xbedd38 */
    s3_instruction(c, 0x00958ae2u, 5u, 0xffabdb05e8ull, 0x0ull);
    {   /* 00958ae2 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x958ae7u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x00958ae7u);
    s3_instruction(c, 0x00958ae7u, 2u, 0x646aull, 0x0ull);
    {   /* 00958ae7 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958ae9u, 2u, 0xd233ull, 0x0ull);
    {   /* 00958ae9 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958aebu, 1u, 0x59ull, 0x0ull);
    {   /* 00958aeb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958aecu, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x958aecu);  /* 00958aec DIV ECX */
    s3_instruction(c, 0x00958aeeu, 3u, 0xd85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[2]));  /* 00958aee MOV dword ptr [EBP + -0x28],EDX */
    s3_instruction(c, 0x00958af1u, 5u, 0xffadef16e8ull, 0x0ull);
    {   /* 00958af1 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x958af6u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00958af6u);
    s3_instruction(c, 0x00958af6u, 6u, 0x144808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x144u));  /* 00958af6 MOV EAX,dword ptr [EAX + 0x144] */
    s3_instruction(c, 0x00958afcu, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 00958afc SHR EAX,0x1 */
    s3_instruction(c, 0x00958afeu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00958afe AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958b01u, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 00958b01 MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x00958b04u, 6u, 0x83840full, 0x0ull);
    if (c->eflags_zf) { goto L_00958b8d; }  /* 00958b04 JE 0x958b8d */
    s3_instruction(c, 0x00958b0au, 3u, 0xa85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[3]));  /* 00958b0a MOV dword ptr [EBP + -0x58],EBX */
L_00958b0d: ;
    s3_instruction(c, 0x00958b0du, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00958b0d MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00958b10u, 2u, 0xc33bull, 0x0ull);
    {   /* 00958b10 CMP EAX,EBX */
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
    s3_instruction(c, 0x00958b12u, 6u, 0x17c840full, 0x0ull);
    if (c->eflags_zf) { goto L_00958c94; }  /* 00958b12 JE 0x958c94 */
    s3_instruction(c, 0x00958b18u, 6u, 0x989839ull, 0x0ull);
    {   /* 00958b18 CMP dword ptr [EAX + 0x98],EBX */
        uint32_t ad_ = (c->r[0] + 0x98u);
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
    s3_instruction(c, 0x00958b1eu, 6u, 0x170840full, 0x0ull);
    if (c->eflags_zf) { goto L_00958c94; }  /* 00958b1e JE 0x958c94 */
    s3_instruction(c, 0x00958b24u, 5u, 0x2e72ee8ull, 0x0ull);
    {   /* 00958b24 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x958b29u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00958b29u);
    s3_instruction(c, 0x00958b29u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 00958b29 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00958b2cu, 6u, 0x11a48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x11a4u));  /* 00958b2c MOV ECX,dword ptr [ESI + 0x11a4] */
    s3_instruction(c, 0x00958b32u, 2u, 0x16aull, 0x0ull);
    {   /* 00958b32 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958b34u, 1u, 0x5full, 0x0ull);
    {   /* 00958b34 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00958b35u, 6u, 0x314c8689ull, 0x0ull);
    wr32((c->r[6] + 0x314cu), (uint32_t)(c->r[0]));  /* 00958b35 MOV dword ptr [ESI + 0x314c],EAX */
    s3_instruction(c, 0x00958b3bu, 6u, 0x3150be89ull, 0x0ull);
    wr32((c->r[6] + 0x3150u), (uint32_t)(c->r[7]));  /* 00958b3b MOV dword ptr [ESI + 0x3150],EDI */
    s3_instruction(c, 0x00958b41u, 6u, 0x11a4c681ull, 0x0ull);
    {   /* 00958b41 ADD ESI,0x11a4 */
        uint32_t a_ = c->r[6], b_ = 0x11a4u;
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
    s3_instruction(c, 0x00958b47u, 3u, 0xf4418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffff4u);  /* 00958b47 LEA EAX,dword ptr [ECX + -0xc] */
    s3_instruction(c, 0x00958b4au, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00958b4a NEG ECX */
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
    s3_instruction(c, 0x00958b4cu, 2u, 0xc91bull, 0x0ull);
    {   /* 00958b4c SBB ECX,ECX */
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
    s3_instruction(c, 0x00958b4eu, 2u, 0xc6aull, 0x0ull);
    {   /* 00958b4e PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958b50u, 2u, 0xc823ull, 0x0ull);
    {   /* 00958b50 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958b52u, 5u, 0xffbd63c0e8ull, 0x0ull);
    {   /* 00958b52 CALL 0x52ef17 */
        c->r[4] -= 4; wr32(c->r[4], 0x958b57u);
        recomp_call(c, 0x52ef17u);
    }
    s3_verify_return(c, 0x00958b57u);
    s3_instruction(c, 0x00958b57u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00958b57 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00958b59u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00958b59 MOV EAX,ESI */
    s3_instruction(c, 0x00958b5bu, 3u, 0xf4c683ull, 0x0ull);
    {   /* 00958b5b ADD ESI,-0xc */
        uint32_t a_ = c->r[6], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00958b5eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00958b5e NEG EAX */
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
    s3_instruction(c, 0x00958b60u, 2u, 0xc01bull, 0x0ull);
    {   /* 00958b60 SBB EAX,EAX */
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
    s3_instruction(c, 0x00958b62u, 2u, 0xc623ull, 0x0ull);
    {   /* 00958b62 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958b64u, 6u, 0x110808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x110u));  /* 00958b64 MOV EAX,dword ptr [EAX + 0x110] */
    s3_instruction(c, 0x00958b6au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00958b6a NEG EAX */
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
    s3_instruction(c, 0x00958b6cu, 2u, 0xc01bull, 0x0ull);
    {   /* 00958b6c SBB EAX,EAX */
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
    s3_instruction(c, 0x00958b6eu, 5u, 0x3e825ull, 0x0ull);
    {   /* 00958b6e AND EAX,0x3e8 */
        uint32_t r_ = (c->r[0] & 0x3e8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958b73u, 5u, 0x38405ull, 0x0ull);
    {   /* 00958b73 ADD EAX,0x384 */
        uint32_t a_ = c->r[0], b_ = 0x384u;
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
    s3_instruction(c, 0x00958b78u, 7u, 0x7fffffff207d81ull, 0x0ull);
    {   /* 00958b78 CMP dword ptr [EBP + 0x20],0x7fffffff */
        uint32_t ad_ = (c->r[5] + 0x20u);
        uint32_t a_ = rd32(ad_), b_ = 0x7fffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958b7fu, 6u, 0x100850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00958c85; }  /* 00958b7f JNE 0x958c85 */
    s3_instruction(c, 0x00958b85u, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 00958b85 MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x00958b88u, 5u, 0x102e9ull, 0x0ull);
    goto L_00958c8f;  /* 00958b88 JMP 0x958c8f */
L_00958b8d: ;
    s3_instruction(c, 0x00958b8du, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00958b8d MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00958b90u, 6u, 0x26f4b0ffull, 0x0ull);
    {   /* 00958b90 PUSH dword ptr [EAX + 0x26f4] */
        uint32_t v_ = rd32((c->r[0] + 0x26f4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958b96u, 5u, 0x26ec05ull, 0x0ull);
    {   /* 00958b96 ADD EAX,0x26ec */
        uint32_t a_ = c->r[0], b_ = 0x26ecu;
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
    s3_instruction(c, 0x00958b9bu, 1u, 0x50ull, 0x0ull);
    {   /* 00958b9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958b9cu, 5u, 0xffabd9c2e8ull, 0x0ull);
    {   /* 00958b9c CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x958ba1u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00958ba1u);
    s3_instruction(c, 0x00958ba1u, 3u, 0x64f883ull, 0x0ull);
    {   /* 00958ba1 CMP EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958ba4u, 1u, 0x59ull, 0x0ull);
    {   /* 00958ba4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958ba5u, 1u, 0x59ull, 0x0ull);
    {   /* 00958ba5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958ba6u, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00958bab; }  /* 00958ba6 JL 0x958bab */
    s3_instruction(c, 0x00958ba8u, 2u, 0x646aull, 0x0ull);
    {   /* 00958ba8 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958baau, 1u, 0x58ull, 0x0ull);
    {   /* 00958baa POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00958bab: ;
    s3_instruction(c, 0x00958babu, 2u, 0xc33bull, 0x0ull);
    {   /* 00958bab CMP EAX,EBX */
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
    s3_instruction(c, 0x00958badu, 2u, 0x27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00958bb1; }  /* 00958bad JG 0x958bb1 */
    s3_instruction(c, 0x00958bafu, 2u, 0xc033ull, 0x0ull);
    {   /* 00958baf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00958bb1: ;
    s3_instruction(c, 0x00958bb1u, 2u, 0xc933ull, 0x0ull);
    {   /* 00958bb1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958bb3u, 3u, 0xd84539ull, 0x0ull);
    {   /* 00958bb3 CMP dword ptr [EBP + -0x28],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x00958bb6u, 5u, 0xe66864bfull, 0x0ull);
    c->r[7] = 0xe66864u;  /* 00958bb6 MOV EDI,0xe66864 */
    s3_instruction(c, 0x00958bbbu, 3u, 0xc19c0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 00958bbb SETL CL */
    s3_instruction(c, 0x00958bbeu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00958bbe CMP ECX,EBX */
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
    s3_instruction(c, 0x00958bc0u, 3u, 0xa84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[1]));  /* 00958bc0 MOV dword ptr [EBP + -0x58],ECX */
    s3_instruction(c, 0x00958bc3u, 6u, 0x89850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00958c52; }  /* 00958bc3 JNE 0x958c52 */
    s3_instruction(c, 0x00958bc9u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00958bc9 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00958bccu, 6u, 0x2dd8888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x2dd8u));  /* 00958bcc MOV ECX,dword ptr [EAX + 0x2dd8] */
    s3_instruction(c, 0x00958bd2u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00958bd2 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00958bd4u, 3u, 0x450ffull, 0x0ull);
    {   /* 00958bd4 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x958bd7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00958bd7u);
    s3_instruction(c, 0x00958bd7u, 2u, 0xc084ull, 0x0ull);
    {   /* 00958bd7 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958bd9u, 2u, 0x6e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00958c49; }  /* 00958bd9 JE 0x958c49 */
    s3_instruction(c, 0x00958bdbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00958bdb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00958bdeu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00958bde MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00958be0u, 3u, 0x4050ffull, 0x0ull);
    {   /* 00958be0 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x958be3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00958be3u);
    s3_instruction(c, 0x00958be3u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00958be3 CDQ */
    s3_instruction(c, 0x00958be4u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 00958be4 MOV ECX,0x3e8 */
    s3_instruction(c, 0x00958be9u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x958be9u);  /* 00958be9 IDIV ECX */
    s3_instruction(c, 0x00958bebu, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00958beb MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00958bf1u, 3u, 0xb85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[3]));  /* 00958bf1 MOV dword ptr [EBP + -0x48],EBX */
    s3_instruction(c, 0x00958bf4u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00958bf4 MOV ESI,EAX */
    s3_instruction(c, 0x00958bf6u, 1u, 0x4eull, 0x0ull);
    {   /* 00958bf6 DEC ESI */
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
    s3_instruction(c, 0x00958bf7u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00958bf7 NEG ESI */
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
    s3_instruction(c, 0x00958bf9u, 2u, 0xf61bull, 0x0ull);
    {   /* 00958bf9 SBB ESI,ESI */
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
    s3_instruction(c, 0x00958bfbu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00958bfb LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00958bfeu, 6u, 0xff67908de681ull, 0x0ull);
    {   /* 00958bfe AND ESI,0xff67908d */
        uint32_t r_ = (c->r[6] & 0xff67908du) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958c04u, 1u, 0x50ull, 0x0ull);
    {   /* 00958c04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958c05u, 2u, 0xf703ull, 0x0ull);
    {   /* 00958c05 ADD ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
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
    s3_instruction(c, 0x00958c07u, 1u, 0x56ull, 0x0ull);
    {   /* 00958c07 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958c08u, 3u, 0xa075ffull, 0x0ull);
    {   /* 00958c08 PUSH dword ptr [EBP + -0x60] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffa0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958c0bu, 5u, 0xffe08ae6e8ull, 0x0ull);
    {   /* 00958c0b CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x958c10u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x00958c10u);
    s3_instruction(c, 0x00958c10u, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 00958c10 MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00958c13u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00958c13 CMP ECX,EBX */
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
    s3_instruction(c, 0x00958c15u, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00958c49; }  /* 00958c15 JE 0x958c49 */
    s3_instruction(c, 0x00958c17u, 1u, 0x50ull, 0x0ull);
    {   /* 00958c17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958c18u, 5u, 0xffe08306e8ull, 0x0ull);
    {   /* 00958c18 CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x958c1du);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x00958c1du);
    s3_instruction(c, 0x00958c1du, 6u, 0xfcb0ffull, 0x0ull);
    {   /* 00958c1d PUSH dword ptr [EAX + 0xfc] */
        uint32_t v_ = rd32((c->r[0] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958c23u, 5u, 0xf405ull, 0x0ull);
    {   /* 00958c23 ADD EAX,0xf4 */
        uint32_t a_ = c->r[0], b_ = 0xf4u;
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
    s3_instruction(c, 0x00958c28u, 1u, 0x50ull, 0x0ull);
    {   /* 00958c28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958c29u, 5u, 0xffabd935e8ull, 0x0ull);
    {   /* 00958c29 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x958c2eu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00958c2eu);
    s3_instruction(c, 0x00958c2eu, 3u, 0x64f883ull, 0x0ull);
    {   /* 00958c2e CMP EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958c31u, 1u, 0x59ull, 0x0ull);
    {   /* 00958c31 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958c32u, 1u, 0x59ull, 0x0ull);
    {   /* 00958c32 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958c33u, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00958c38; }  /* 00958c33 JL 0x958c38 */
    s3_instruction(c, 0x00958c35u, 2u, 0x646aull, 0x0ull);
    {   /* 00958c35 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958c37u, 1u, 0x58ull, 0x0ull);
    {   /* 00958c37 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00958c38: ;
    s3_instruction(c, 0x00958c38u, 2u, 0xc33bull, 0x0ull);
    {   /* 00958c38 CMP EAX,EBX */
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
    s3_instruction(c, 0x00958c3au, 2u, 0x27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00958c3e; }  /* 00958c3a JG 0x958c3e */
    s3_instruction(c, 0x00958c3cu, 2u, 0xc033ull, 0x0ull);
    {   /* 00958c3c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00958c3e: ;
    s3_instruction(c, 0x00958c3eu, 2u, 0xc933ull, 0x0ull);
    {   /* 00958c3e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958c40u, 3u, 0xd84539ull, 0x0ull);
    {   /* 00958c40 CMP dword ptr [EBP + -0x28],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x00958c43u, 3u, 0xc19c0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 00958c43 SETL CL */
    s3_instruction(c, 0x00958c46u, 3u, 0xa84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[1]));  /* 00958c46 MOV dword ptr [EBP + -0x58],ECX */
L_00958c49: ;
    s3_instruction(c, 0x00958c49u, 3u, 0xa85d39ull, 0x0ull);
    {   /* 00958c49 CMP dword ptr [EBP + -0x58],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffa8u);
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
    s3_instruction(c, 0x00958c4cu, 6u, 0xfffffebb840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00958b0d; }  /* 00958c4c JE 0x958b0d */
L_00958c52: ;
    s3_instruction(c, 0x00958c52u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00958c52 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00958c58u, 1u, 0x53ull, 0x0ull);
    {   /* 00958c58 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958c59u, 5u, 0x3e868ull, 0x0ull);
    {   /* 00958c59 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958c5eu, 1u, 0x56ull, 0x0ull);
    {   /* 00958c5e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958c5fu, 5u, 0xffe03af1e8ull, 0x0ull);
    {   /* 00958c5f CALL 0x75c755 */
        c->r[4] -= 4; wr32(c->r[4], 0x958c64u);
        recomp_call(c, 0x75c755u);
    }
    s3_verify_return(c, 0x00958c64u);
    s3_instruction(c, 0x00958c64u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00958c64 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00958c67u, 1u, 0x50ull, 0x0ull);
    {   /* 00958c67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958c68u, 5u, 0xfffdd8bbe8ull, 0x0ull);
    {   /* 00958c68 CALL 0x936528 */
        c->r[4] -= 4; wr32(c->r[4], 0x958c6du);
        recomp_call(c, 0x936528u);
    }
    s3_verify_return(c, 0x00958c6du);
    s3_instruction(c, 0x00958c6du, 6u, 0x4df8f1fe81ull, 0x0ull);
    {   /* 00958c6d CMP ESI,0x4df8f1 */
        uint32_t a_ = c->r[6], b_ = 0x4df8f1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958c73u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00958c79; }  /* 00958c73 JE 0x958c79 */
    s3_instruction(c, 0x00958c75u, 2u, 0xf73bull, 0x0ull);
    {   /* 00958c75 CMP ESI,EDI */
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
    s3_instruction(c, 0x00958c77u, 2u, 0x5175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00958cca; }  /* 00958c77 JNE 0x958cca */
L_00958c79: ;
    s3_instruction(c, 0x00958c79u, 2u, 0x2b6aull, 0x0ull);
    {   /* 00958c79 PUSH 0x2b */
        uint32_t v_ = 0x2bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958c7bu, 1u, 0x56ull, 0x0ull);
    {   /* 00958c7b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958c7cu, 5u, 0x30aa8e8ull, 0x0ull);
    {   /* 00958c7c CALL 0x989729 */
        c->r[4] -= 4; wr32(c->r[4], 0x958c81u);
        recomp_call(c, 0x989729u);
    }
    s3_verify_return(c, 0x00958c81u);
    s3_instruction(c, 0x00958c81u, 1u, 0x59ull, 0x0ull);
    {   /* 00958c81 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958c82u, 1u, 0x59ull, 0x0ull);
    {   /* 00958c82 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958c83u, 2u, 0x45ebull, 0x0ull);
    goto L_00958cca;  /* 00958c83 JMP 0x958cca */
L_00958c85: ;
    s3_instruction(c, 0x00958c85u, 3u, 0x987d39ull, 0x0ull);
    {   /* 00958c85 CMP dword ptr [EBP + -0x68],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffff98u);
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
    s3_instruction(c, 0x00958c88u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00958c8c; }  /* 00958c88 JNE 0x958c8c */
    s3_instruction(c, 0x00958c8au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00958c8a NEG EAX */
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
L_00958c8c: ;
    s3_instruction(c, 0x00958c8cu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00958c8c MOV dword ptr [EBP + 0xc],EAX */
L_00958c8f: ;
    s3_instruction(c, 0x00958c8fu, 3u, 0x105d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[3]));  /* 00958c8f MOV dword ptr [EBP + 0x10],EBX */
    s3_instruction(c, 0x00958c92u, 2u, 0x36ebull, 0x0ull);
    goto L_00958cca;  /* 00958c92 JMP 0x958cca */
L_00958c94: ;
    s3_instruction(c, 0x00958c94u, 5u, 0x7fffffffbaull, 0x0ull);
    c->r[2] = 0x7fffffffu;  /* 00958c94 MOV EDX,0x7fffffff */
    s3_instruction(c, 0x00958c99u, 3u, 0x205539ull, 0x0ull);
    {   /* 00958c99 CMP dword ptr [EBP + 0x20],EDX */
        uint32_t ad_ = (c->r[5] + 0x20u);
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
    s3_instruction(c, 0x00958c9cu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00958ca6; }  /* 00958c9c JNE 0x958ca6 */
    s3_instruction(c, 0x00958c9eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00958c9e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00958ca1u, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 00958ca1 MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x00958ca4u, 2u, 0x14ebull, 0x0ull);
    goto L_00958cba;  /* 00958ca4 JMP 0x958cba */
L_00958ca6: ;
    s3_instruction(c, 0x00958ca6u, 3u, 0x205d39ull, 0x0ull);
    {   /* 00958ca6 CMP dword ptr [EBP + 0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0x20u);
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
    s3_instruction(c, 0x00958ca9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00958ca9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00958cacu, 2u, 0x97dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00958cb7; }  /* 00958cac JGE 0x958cb7 */
    s3_instruction(c, 0x00958caeu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00958cae MOV EAX,ECX */
    s3_instruction(c, 0x00958cb0u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00958cb0 NEG EAX */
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
    s3_instruction(c, 0x00958cb2u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00958cb2 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00958cb5u, 2u, 0x3ebull, 0x0ull);
    goto L_00958cba;  /* 00958cb5 JMP 0x958cba */
L_00958cb7: ;
    s3_instruction(c, 0x00958cb7u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00958cb7 MOV dword ptr [EBP + 0xc],ECX */
L_00958cba: ;
    s3_instruction(c, 0x00958cbau, 3u, 0x20458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x20u));  /* 00958cba MOV EAX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00958cbdu, 2u, 0xc22bull, 0x0ull);
    {   /* 00958cbd SUB EAX,EDX */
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
    s3_instruction(c, 0x00958cbfu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00958cbf NEG ECX */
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
    s3_instruction(c, 0x00958cc1u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00958cc1 NEG EAX */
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
    s3_instruction(c, 0x00958cc3u, 2u, 0xc01bull, 0x0ull);
    {   /* 00958cc3 SBB EAX,EAX */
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
    s3_instruction(c, 0x00958cc5u, 2u, 0xc123ull, 0x0ull);
    {   /* 00958cc5 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958cc7u, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 00958cc7 MOV dword ptr [EBP + 0x10],EAX */
L_00958cca: ;
    s3_instruction(c, 0x00958ccau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00958cca MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00958ccdu, 5u, 0x404139beull, 0x0ull);
    c->r[6] = 0x404139u;  /* 00958ccd MOV ESI,0x404139 */
    s3_instruction(c, 0x00958cd2u, 6u, 0x2ae8b039ull, 0x0ull);
    {   /* 00958cd2 CMP dword ptr [EAX + 0x2ae8],ESI */
        uint32_t ad_ = (c->r[0] + 0x2ae8u);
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
    s3_instruction(c, 0x00958cd8u, 2u, 0x7675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00958d50; }  /* 00958cd8 JNE 0x958d50 */
    s3_instruction(c, 0x00958cdau, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00958cda MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00958cddu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00958cdd LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00958ce0u, 1u, 0x50ull, 0x0ull);
    {   /* 00958ce0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958ce1u, 5u, 0xffacd025e8ull, 0x0ull);
    {   /* 00958ce1 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x958ce6u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00958ce6u);
    s3_instruction(c, 0x00958ce6u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00958ce6 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00958ce9u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00958ce9 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00958cefu, 5u, 0xbf12f468ull, 0x0ull);
    {   /* 00958cef PUSH 0xbf12f4 */
        uint32_t v_ = 0xbf12f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958cf4u, 1u, 0x56ull, 0x0ull);
    {   /* 00958cf4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958cf5u, 1u, 0x50ull, 0x0ull);
    {   /* 00958cf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958cf6u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00958cf6 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00958cfau, 5u, 0xffe089f7e8ull, 0x0ull);
    {   /* 00958cfa CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x958cffu);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x00958cffu);
    s3_instruction(c, 0x00958cffu, 3u, 0xd85d39ull, 0x0ull);
    {   /* 00958cff CMP dword ptr [EBP + -0x28],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x00958d02u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00958d02 MOV ESI,EAX */
    s3_instruction(c, 0x00958d04u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00958d04 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00958d07u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00958d12; }  /* 00958d07 JE 0x958d12 */
    s3_instruction(c, 0x00958d09u, 1u, 0x53ull, 0x0ull);
    {   /* 00958d09 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958d0au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00958d0a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00958d0du, 5u, 0xffacff32e8ull, 0x0ull);
    {   /* 00958d0d CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x958d12u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00958d12u);
L_00958d12: ;
    s3_instruction(c, 0x00958d12u, 2u, 0xf33bull, 0x0ull);
    {   /* 00958d12 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958d14u, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00958d50; }  /* 00958d14 JE 0x958d50 */
    s3_instruction(c, 0x00958d16u, 6u, 0xbf12f40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf12f4u);  /* 00958d16 MOV ECX,dword ptr [0xbf12f4] */
    s3_instruction(c, 0x00958d1cu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00958d1c CMP ECX,EBX */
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
    s3_instruction(c, 0x00958d1eu, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00958d50; }  /* 00958d1e JE 0x958d50 */
    s3_instruction(c, 0x00958d20u, 1u, 0x56ull, 0x0ull);
    {   /* 00958d20 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958d21u, 5u, 0xffe081fde8ull, 0x0ull);
    {   /* 00958d21 CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x958d26u);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x00958d26u);
    s3_instruction(c, 0x00958d26u, 6u, 0x144b0ffull, 0x0ull);
    {   /* 00958d26 PUSH dword ptr [EAX + 0x144] */
        uint32_t v_ = rd32((c->r[0] + 0x144u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958d2cu, 5u, 0x13c05ull, 0x0ull);
    {   /* 00958d2c ADD EAX,0x13c */
        uint32_t a_ = c->r[0], b_ = 0x13cu;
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
    s3_instruction(c, 0x00958d31u, 1u, 0x50ull, 0x0ull);
    {   /* 00958d31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958d32u, 5u, 0xffabd82ce8ull, 0x0ull);
    {   /* 00958d32 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x958d37u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00958d37u);
    s3_instruction(c, 0x00958d37u, 4u, 0x845af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0x8u)));  /* 00958d37 IMUL EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00958d3bu, 1u, 0x59ull, 0x0ull);
    {   /* 00958d3b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958d3cu, 1u, 0x59ull, 0x0ull);
    {   /* 00958d3c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958d3du, 2u, 0x646aull, 0x0ull);
    {   /* 00958d3d PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958d3fu, 1u, 0x59ull, 0x0ull);
    {   /* 00958d3f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958d40u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00958d40 CDQ */
    s3_instruction(c, 0x00958d41u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x958d41u);  /* 00958d41 IDIV ECX */
    s3_instruction(c, 0x00958d43u, 2u, 0x16aull, 0x0ull);
    {   /* 00958d43 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958d45u, 1u, 0x59ull, 0x0ull);
    {   /* 00958d45 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958d46u, 2u, 0xc13bull, 0x0ull);
    {   /* 00958d46 CMP EAX,ECX */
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
    s3_instruction(c, 0x00958d48u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00958d48 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00958d4bu, 2u, 0x37full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00958d50; }  /* 00958d4b JG 0x958d50 */
    s3_instruction(c, 0x00958d4du, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 00958d4d MOV dword ptr [EBP + 0x8],ECX */
L_00958d50: ;
    s3_instruction(c, 0x00958d50u, 3u, 0xc05d39ull, 0x0ull);
    {   /* 00958d50 CMP dword ptr [EBP + -0x40],EBX */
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
    s3_instruction(c, 0x00958d53u, 6u, 0x294840full, 0x0ull);
    if (c->eflags_zf) { goto L_00958fed; }  /* 00958d53 JE 0x958fed */
    s3_instruction(c, 0x00958d59u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00958d59 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00958d5cu, 3u, 0x1c5839ull, 0x0ull);
    {   /* 00958d5c CMP dword ptr [EAX + 0x1c],EBX */
        uint32_t ad_ = (c->r[0] + 0x1cu);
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
    s3_instruction(c, 0x00958d5fu, 6u, 0x288840full, 0x0ull);
    if (c->eflags_zf) { goto L_00958fed; }  /* 00958d5f JE 0x958fed */
    s3_instruction(c, 0x00958d65u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00958d65 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00958d68u, 6u, 0x2748b0ffull, 0x0ull);
    {   /* 00958d68 PUSH dword ptr [EAX + 0x2748] */
        uint32_t v_ = rd32((c->r[0] + 0x2748u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958d6eu, 6u, 0x2134b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x2134u);  /* 00958d6e LEA EDI,dword ptr [EAX + 0x2134] */
    s3_instruction(c, 0x00958d74u, 6u, 0x60cb78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x60cu);  /* 00958d74 LEA ESI,dword ptr [EDI + 0x60c] */
    s3_instruction(c, 0x00958d7au, 1u, 0x56ull, 0x0ull);
    {   /* 00958d7a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958d7bu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00958d7b MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x00958d7eu, 5u, 0xffabd7e0e8ull, 0x0ull);
    {   /* 00958d7e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x958d83u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00958d83u);
    s3_instruction(c, 0x00958d83u, 2u, 0xc33bull, 0x0ull);
    {   /* 00958d83 CMP EAX,EBX */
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
    s3_instruction(c, 0x00958d85u, 1u, 0x59ull, 0x0ull);
    {   /* 00958d85 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958d86u, 1u, 0x59ull, 0x0ull);
    {   /* 00958d86 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958d87u, 6u, 0x260840full, 0x0ull);
    if (c->eflags_zf) { goto L_00958fed; }  /* 00958d87 JE 0x958fed */
    s3_instruction(c, 0x00958d8du, 7u, 0x100bf12b405f6ull, 0x0ull);
    {   /* 00958d8d TEST byte ptr [0xbf12b4],0x1 */
        uint32_t r_ = (rd8(0xbf12b4u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958d94u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00958db2; }  /* 00958d94 JNE 0x958db2 */
    s3_instruction(c, 0x00958d96u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00958d96 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00958d9cu, 7u, 0x100bf12b40d80ull, 0x0ull);
    {   /* 00958d9c OR byte ptr [0xbf12b4],0x1 */
        uint32_t ad_ = 0xbf12b4u;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958da3u, 5u, 0x205d2a68ull, 0x0ull);
    {   /* 00958da3 PUSH 0x205d2a */
        uint32_t v_ = 0x205d2au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958da8u, 5u, 0xffe039a8e8ull, 0x0ull);
    {   /* 00958da8 CALL 0x75c755 */
        c->r[4] -= 4; wr32(c->r[4], 0x958dadu);
        recomp_call(c, 0x75c755u);
    }
    s3_verify_return(c, 0x00958dadu);
    s3_instruction(c, 0x00958dadu, 5u, 0xbf12b0a3ull, 0x0ull);
    wr32(0xbf12b0u, (uint32_t)(c->r[0]));  /* 00958dad MOV dword ptr [0xbf12b0],EAX */
L_00958db2: ;
    s3_instruction(c, 0x00958db2u, 6u, 0x614b7ffull, 0x0ull);
    {   /* 00958db2 PUSH dword ptr [EDI + 0x614] */
        uint32_t v_ = rd32((c->r[7] + 0x614u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958db8u, 1u, 0x56ull, 0x0ull);
    {   /* 00958db8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958db9u, 5u, 0xffabd7a5e8ull, 0x0ull);
    {   /* 00958db9 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x958dbeu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00958dbeu);
    s3_instruction(c, 0x00958dbeu, 1u, 0x59ull, 0x0ull);
    {   /* 00958dbe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958dbfu, 1u, 0x59ull, 0x0ull);
    {   /* 00958dbf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958dc0u, 6u, 0xbf12b00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf12b0u);  /* 00958dc0 MOV ECX,dword ptr [0xbf12b0] */
    s3_instruction(c, 0x00958dc6u, 1u, 0x50ull, 0x0ull);
    {   /* 00958dc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958dc7u, 5u, 0xffe08157e8ull, 0x0ull);
    {   /* 00958dc7 CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x958dccu);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x00958dccu);
    s3_instruction(c, 0x00958dccu, 6u, 0xfcb0ffull, 0x0ull);
    {   /* 00958dcc PUSH dword ptr [EAX + 0xfc] */
        uint32_t v_ = rd32((c->r[0] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958dd2u, 5u, 0xf405ull, 0x0ull);
    {   /* 00958dd2 ADD EAX,0xf4 */
        uint32_t a_ = c->r[0], b_ = 0xf4u;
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
    s3_instruction(c, 0x00958dd7u, 1u, 0x50ull, 0x0ull);
    {   /* 00958dd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958dd8u, 5u, 0xffabd786e8ull, 0x0ull);
    {   /* 00958dd8 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x958dddu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00958dddu);
    s3_instruction(c, 0x00958dddu, 1u, 0x59ull, 0x0ull);
    {   /* 00958ddd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958ddeu, 1u, 0x59ull, 0x0ull);
    {   /* 00958dde POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958ddfu, 5u, 0xbedd38b9ull, 0x0ull);
    c->r[1] = 0xbedd38u;  /* 00958ddf MOV ECX,0xbedd38 */
    s3_instruction(c, 0x00958de4u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00958de4 MOV EDI,EAX */
    s3_instruction(c, 0x00958de6u, 5u, 0xffabd801e8ull, 0x0ull);
    {   /* 00958de6 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x958debu);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x00958debu);
    s3_instruction(c, 0x00958debu, 2u, 0x646aull, 0x0ull);
    {   /* 00958deb PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958dedu, 2u, 0xd233ull, 0x0ull);
    {   /* 00958ded XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958defu, 1u, 0x59ull, 0x0ull);
    {   /* 00958def POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958df0u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x958df0u);  /* 00958df0 DIV ECX */
    s3_instruction(c, 0x00958df2u, 2u, 0xd73bull, 0x0ull);
    {   /* 00958df2 CMP EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958df4u, 6u, 0x1f3830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00958fed; }  /* 00958df4 JAE 0x958fed */
    s3_instruction(c, 0x00958dfau, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00958dfa MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00958dfdu, 6u, 0x614b0ffull, 0x0ull);
    {   /* 00958dfd PUSH dword ptr [EAX + 0x614] */
        uint32_t v_ = rd32((c->r[0] + 0x614u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958e03u, 1u, 0x56ull, 0x0ull);
    {   /* 00958e03 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958e04u, 5u, 0xffabd75ae8ull, 0x0ull);
    {   /* 00958e04 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x958e09u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00958e09u);
    s3_instruction(c, 0x00958e09u, 1u, 0x59ull, 0x0ull);
    {   /* 00958e09 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958e0au, 1u, 0x59ull, 0x0ull);
    {   /* 00958e0a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958e0bu, 6u, 0xbf12b00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf12b0u);  /* 00958e0b MOV ECX,dword ptr [0xbf12b0] */
    s3_instruction(c, 0x00958e11u, 1u, 0x50ull, 0x0ull);
    {   /* 00958e11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958e12u, 5u, 0xffe0810ce8ull, 0x0ull);
    {   /* 00958e12 CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x958e17u);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x00958e17u);
    s3_instruction(c, 0x00958e17u, 6u, 0x144b0ffull, 0x0ull);
    {   /* 00958e17 PUSH dword ptr [EAX + 0x144] */
        uint32_t v_ = rd32((c->r[0] + 0x144u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958e1du, 5u, 0x13c05ull, 0x0ull);
    {   /* 00958e1d ADD EAX,0x13c */
        uint32_t a_ = c->r[0], b_ = 0x13cu;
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
    s3_instruction(c, 0x00958e22u, 1u, 0x50ull, 0x0ull);
    {   /* 00958e22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958e23u, 5u, 0xffabd73be8ull, 0x0ull);
    {   /* 00958e23 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x958e28u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00958e28u);
    s3_instruction(c, 0x00958e28u, 3u, 0x18758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x18u));  /* 00958e28 MOV ESI,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00958e2bu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00958e2b MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00958e2eu, 6u, 0x188868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x188u));  /* 00958e2e MOV EAX,dword ptr [ESI + 0x188] */
    s3_instruction(c, 0x00958e34u, 6u, 0x84b0ffull, 0x0ull);
    {   /* 00958e34 PUSH dword ptr [EAX + 0x84] */
        uint32_t v_ = rd32((c->r[0] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958e3au, 3u, 0x7cc083ull, 0x0ull);
    {   /* 00958e3a ADD EAX,0x7c */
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
    s3_instruction(c, 0x00958e3du, 1u, 0x50ull, 0x0ull);
    {   /* 00958e3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958e3eu, 5u, 0xffabd720e8ull, 0x0ull);
    {   /* 00958e3e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x958e43u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00958e43u);
    s3_instruction(c, 0x00958e43u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00958e43 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00958e46u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00958e46 CDQ */
    s3_instruction(c, 0x00958e47u, 2u, 0x146aull, 0x0ull);
    {   /* 00958e47 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958e49u, 1u, 0x59ull, 0x0ull);
    {   /* 00958e49 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958e4au, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x958e4au);  /* 00958e4a IDIV ECX */
    s3_instruction(c, 0x00958e4cu, 2u, 0x646aull, 0x0ull);
    {   /* 00958e4c PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958e4eu, 1u, 0x5full, 0x0ull);
    {   /* 00958e4e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00958e4fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00958e4f MOV ECX,EAX */
    s3_instruction(c, 0x00958e51u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00958e51 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00958e54u, 4u, 0x845af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0x8u)));  /* 00958e54 IMUL EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00958e58u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00958e58 CDQ */
    s3_instruction(c, 0x00958e59u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x958e59u);  /* 00958e59 IDIV EDI */
    s3_instruction(c, 0x00958e5bu, 2u, 0xc13bull, 0x0ull);
    {   /* 00958e5b CMP EAX,ECX */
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
    s3_instruction(c, 0x00958e5du, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 00958e5d MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x00958e60u, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00958e65; }  /* 00958e60 JL 0x958e65 */
    s3_instruction(c, 0x00958e62u, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 00958e62 MOV dword ptr [EBP + -0x38],ECX */
L_00958e65: ;
    s3_instruction(c, 0x00958e65u, 6u, 0x1888e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x188u));  /* 00958e65 MOV ECX,dword ptr [ESI + 0x188] */
    s3_instruction(c, 0x00958e6bu, 5u, 0x205d2a68ull, 0x0ull);
    {   /* 00958e6b PUSH 0x205d2a */
        uint32_t v_ = 0x205d2au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958e70u, 5u, 0xffd285f7e8ull, 0x0ull);
    {   /* 00958e70 CALL 0x68146c */
        c->r[4] -= 4; wr32(c->r[4], 0x958e75u);
        recomp_call(c, 0x68146cu);
    }
    s3_verify_return(c, 0x00958e75u);
    s3_instruction(c, 0x00958e75u, 2u, 0xc085ull, 0x0ull);
    {   /* 00958e75 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958e77u, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00958ea4; }  /* 00958e77 JNE 0x958ea4 */
    s3_instruction(c, 0x00958e79u, 6u, 0x1888e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x188u));  /* 00958e79 MOV ECX,dword ptr [ESI + 0x188] */
    s3_instruction(c, 0x00958e7fu, 5u, 0x21e3ca68ull, 0x0ull);
    {   /* 00958e7f PUSH 0x21e3ca */
        uint32_t v_ = 0x21e3cau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958e84u, 5u, 0xffd285e3e8ull, 0x0ull);
    {   /* 00958e84 CALL 0x68146c */
        c->r[4] -= 4; wr32(c->r[4], 0x958e89u);
        recomp_call(c, 0x68146cu);
    }
    s3_verify_return(c, 0x00958e89u);
    s3_instruction(c, 0x00958e89u, 2u, 0xc085ull, 0x0ull);
    {   /* 00958e89 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958e8bu, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00958ea4; }  /* 00958e8b JNE 0x958ea4 */
    s3_instruction(c, 0x00958e8du, 6u, 0x1888e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x188u));  /* 00958e8d MOV ECX,dword ptr [ESI + 0x188] */
    s3_instruction(c, 0x00958e93u, 5u, 0x236a6a68ull, 0x0ull);
    {   /* 00958e93 PUSH 0x236a6a */
        uint32_t v_ = 0x236a6au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958e98u, 5u, 0xffd285cfe8ull, 0x0ull);
    {   /* 00958e98 CALL 0x68146c */
        c->r[4] -= 4; wr32(c->r[4], 0x958e9du);
        recomp_call(c, 0x68146cu);
    }
    s3_verify_return(c, 0x00958e9du);
    s3_instruction(c, 0x00958e9du, 2u, 0xc085ull, 0x0ull);
    {   /* 00958e9d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958e9fu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00958ea4; }  /* 00958e9f JNE 0x958ea4 */
    s3_instruction(c, 0x00958ea1u, 3u, 0xc85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[3]));  /* 00958ea1 MOV dword ptr [EBP + -0x38],EBX */
L_00958ea4: ;
    s3_instruction(c, 0x00958ea4u, 3u, 0xc85d39ull, 0x0ull);
    {   /* 00958ea4 CMP dword ptr [EBP + -0x38],EBX */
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
    s3_instruction(c, 0x00958ea7u, 6u, 0xca8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00958f77; }  /* 00958ea7 JLE 0x958f77 */
    s3_instruction(c, 0x00958eadu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00958ead MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00958eb0u, 6u, 0x2100b0ffull, 0x0ull);
    {   /* 00958eb0 PUSH dword ptr [EAX + 0x2100] */
        uint32_t v_ = rd32((c->r[0] + 0x2100u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958eb6u, 6u, 0x20bcb08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x20bcu);  /* 00958eb6 LEA ESI,dword ptr [EAX + 0x20bc] */
    s3_instruction(c, 0x00958ebcu, 3u, 0x3c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x3cu);  /* 00958ebc LEA EAX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x00958ebfu, 1u, 0x50ull, 0x0ull);
    {   /* 00958ebf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958ec0u, 5u, 0xffabd69ee8ull, 0x0ull);
    {   /* 00958ec0 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x958ec5u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00958ec5u);
    s3_instruction(c, 0x00958ec5u, 3u, 0x5076ffull, 0x0ull);
    {   /* 00958ec5 PUSH dword ptr [ESI + 0x50] */
        uint32_t v_ = rd32((c->r[6] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958ec8u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00958ec8 MOV EDI,EAX */
    s3_instruction(c, 0x00958ecau, 3u, 0x48468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x48u);  /* 00958eca LEA EAX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x00958ecdu, 1u, 0x50ull, 0x0ull);
    {   /* 00958ecd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958eceu, 5u, 0xffabd690e8ull, 0x0ull);
    {   /* 00958ece CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x958ed3u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00958ed3u);
    s3_instruction(c, 0x00958ed3u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00958ed3 CDQ */
    s3_instruction(c, 0x00958ed4u, 2u, 0xa6aull, 0x0ull);
    {   /* 00958ed4 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958ed6u, 1u, 0x59ull, 0x0ull);
    {   /* 00958ed6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958ed7u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x958ed7u);  /* 00958ed7 IDIV ECX */
    s3_instruction(c, 0x00958ed9u, 2u, 0xa6aull, 0x0ull);
    {   /* 00958ed9 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958edbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00958edb MOV ECX,EAX */
    s3_instruction(c, 0x00958eddu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00958edd MOV EAX,EDI */
    s3_instruction(c, 0x00958edfu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00958edf CDQ */
    s3_instruction(c, 0x00958ee0u, 1u, 0x5full, 0x0ull);
    {   /* 00958ee0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00958ee1u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x958ee1u);  /* 00958ee1 IDIV EDI */
    s3_instruction(c, 0x00958ee3u, 2u, 0xc803ull, 0x0ull);
    {   /* 00958ee3 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x00958ee5u, 3u, 0x89048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[1] * 4u);  /* 00958ee5 LEA EAX,dword ptr [ECX + ECX*0x4] */
    s3_instruction(c, 0x00958ee8u, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 00958ee8 MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x00958eebu, 3u, 0xb0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb0u));  /* 00958eeb MOV EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00958eeeu, 3u, 0x7870ffull, 0x0ull);
    {   /* 00958eee PUSH dword ptr [EAX + 0x78] */
        uint32_t v_ = rd32((c->r[0] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958ef1u, 3u, 0x70c083ull, 0x0ull);
    {   /* 00958ef1 ADD EAX,0x70 */
        uint32_t a_ = c->r[0], b_ = 0x70u;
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
    s3_instruction(c, 0x00958ef4u, 1u, 0x50ull, 0x0ull);
    {   /* 00958ef4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958ef5u, 5u, 0xffabd669e8ull, 0x0ull);
    {   /* 00958ef5 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x958efau);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00958efau);
    s3_instruction(c, 0x00958efau, 3u, 0x1476ffull, 0x0ull);
    {   /* 00958efa PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958efdu, 3u, 0xcc683ull, 0x0ull);
    {   /* 00958efd ADD ESI,0xc */
        uint32_t a_ = c->r[6], b_ = 0xcu;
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
    s3_instruction(c, 0x00958f00u, 1u, 0x56ull, 0x0ull);
    {   /* 00958f00 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958f01u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00958f01 MOV EDI,EAX */
    s3_instruction(c, 0x00958f03u, 5u, 0xffabd65be8ull, 0x0ull);
    {   /* 00958f03 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x958f08u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00958f08u);
    s3_instruction(c, 0x00958f08u, 2u, 0xf82bull, 0x0ull);
    {   /* 00958f08 SUB EDI,EAX */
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
    s3_instruction(c, 0x00958f0au, 3u, 0x20c483ull, 0x0ull);
    {   /* 00958f0a ADD ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x00958f0du, 2u, 0xfb3bull, 0x0ull);
    {   /* 00958f0d CMP EDI,EBX */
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
    s3_instruction(c, 0x00958f0fu, 3u, 0xd87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[7]));  /* 00958f0f MOV dword ptr [EBP + -0x28],EDI */
    s3_instruction(c, 0x00958f12u, 2u, 0x37full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00958f17; }  /* 00958f12 JG 0x958f17 */
    s3_instruction(c, 0x00958f14u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 00958f14 MOV dword ptr [EBP + -0x28],EBX */
L_00958f17: ;
    s3_instruction(c, 0x00958f17u, 3u, 0xb845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffb8u)));  /* 00958f17 FILD dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00958f1au, 3u, 0xb0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb0u));  /* 00958f1a MOV EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00958f1du, 6u, 0xfcb0ffull, 0x0ull);
    {   /* 00958f1d PUSH dword ptr [EAX + 0xfc] */
        uint32_t v_ = rd32((c->r[0] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958f23u, 5u, 0xf405ull, 0x0ull);
    {   /* 00958f23 ADD EAX,0xf4 */
        uint32_t a_ = c->r[0], b_ = 0xf4u;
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
    s3_instruction(c, 0x00958f28u, 6u, 0xaf29e00ddcull, 0x0ull);
    {   /* 00958f28 FMUL double ptr [0xaf29e0] */
        double v_ = rdf64(0xaf29e0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00958f2eu, 1u, 0x50ull, 0x0ull);
    {   /* 00958f2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958f2fu, 3u, 0xd845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffd8u)));  /* 00958f2f FILD dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00958f32u, 6u, 0xaf82a00ddcull, 0x0ull);
    {   /* 00958f32 FMUL double ptr [0xaf82a0] */
        double v_ = rdf64(0xaf82a0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00958f38u, 6u, 0xafe8c005dcull, 0x0ull);
    {   /* 00958f38 FADD double ptr [0xafe8c0] */
        double v_ = rdf64(0xafe8c0u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x00958f3eu, 2u, 0xf9deull, 0x0ull);
    {   /* 00958f3e FDIVP ST1 */
        fset(c, 1, fx87(c, fdivz(c, ST(c, 1), ST(c, 0))));
        fdrop(c);
    }
    s3_instruction(c, 0x00958f40u, 6u, 0xaf12100ddcull, 0x0ull);
    {   /* 00958f40 FMUL double ptr [0xaf1210] */
        double v_ = rdf64(0xaf1210u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00958f46u, 3u, 0xb45dddull, 0x0ull);
    {   /* 00958f46 FSTP double ptr [EBP + -0x4c] */
        wrf64((c->r[5] + 0xffffffb4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00958f49u, 5u, 0xffabd615e8ull, 0x0ull);
    {   /* 00958f49 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x958f4eu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00958f4eu);
    s3_instruction(c, 0x00958f4eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00958f4e CMP EAX,EBX */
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
    s3_instruction(c, 0x00958f50u, 1u, 0x59ull, 0x0ull);
    {   /* 00958f50 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958f51u, 1u, 0x59ull, 0x0ull);
    {   /* 00958f51 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00958f52u, 2u, 0x47eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00958f58; }  /* 00958f52 JLE 0x958f58 */
    s3_instruction(c, 0x00958f54u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00958f54 MOV ECX,EAX */
    s3_instruction(c, 0x00958f56u, 2u, 0x2ebull, 0x0ull);
    goto L_00958f5a;  /* 00958f56 JMP 0x958f5a */
L_00958f58: ;
    s3_instruction(c, 0x00958f58u, 2u, 0xc933ull, 0x0ull);
    {   /* 00958f58 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00958f5a: ;
    s3_instruction(c, 0x00958f5au, 5u, 0x3e7b8ull, 0x0ull);
    c->r[0] = 0x3e7u;  /* 00958f5a MOV EAX,0x3e7 */
    s3_instruction(c, 0x00958f5fu, 2u, 0xc83bull, 0x0ull);
    {   /* 00958f5f CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958f61u, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 00958f61 MOV dword ptr [EBP + -0x28],ECX */
    s3_instruction(c, 0x00958f64u, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00958f69; }  /* 00958f64 JL 0x958f69 */
    s3_instruction(c, 0x00958f66u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00958f66 MOV dword ptr [EBP + -0x28],EAX */
L_00958f69: ;
    s3_instruction(c, 0x00958f69u, 3u, 0xd845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffd8u)));  /* 00958f69 FILD dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00958f6cu, 3u, 0xb45ddcull, 0x0ull);
    {   /* 00958f6c FCOMP double ptr [EBP + -0x4c] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xffffffb4u)));
        fdrop(c);
    }
    s3_instruction(c, 0x00958f6fu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00958f6f FNSTSW AX */
    s3_instruction(c, 0x00958f71u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00958f71 SAHF */
    s3_instruction(c, 0x00958f72u, 2u, 0x376ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00958f77; }  /* 00958f72 JBE 0x958f77 */
    s3_instruction(c, 0x00958f74u, 3u, 0xc85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[3]));  /* 00958f74 MOV dword ptr [EBP + -0x38],EBX */
L_00958f77: ;
    s3_instruction(c, 0x00958f77u, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 00958f77 MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00958f7au, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00958f7a LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00958f7du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00958f7d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00958f7fu, 3u, 0x1050ffull, 0x0ull);
    {   /* 00958f7f CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x958f82u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00958f82u);
    s3_instruction(c, 0x00958f82u, 2u, 0x388bull, 0x0ull);
    c->r[7] = rd32(c->r[0]);  /* 00958f82 MOV EDI,dword ptr [EAX] */
    s3_instruction(c, 0x00958f84u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 00958f84 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00958f87u, 1u, 0x53ull, 0x0ull);
    {   /* 00958f87 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958f88u, 1u, 0x53ull, 0x0ull);
    {   /* 00958f88 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958f89u, 1u, 0x53ull, 0x0ull);
    {   /* 00958f89 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958f8au, 1u, 0x53ull, 0x0ull);
    {   /* 00958f8a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958f8bu, 1u, 0x53ull, 0x0ull);
    {   /* 00958f8b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958f8cu, 2u, 0x16aull, 0x0ull);
    {   /* 00958f8c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958f8eu, 1u, 0x51ull, 0x0ull);
    {   /* 00958f8e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958f8fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00958f8f MOV ECX,ESP */
    s3_instruction(c, 0x00958f91u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00958f91 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00958f94u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 00958f94 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958f99u, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 00958f99 MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x00958f9cu, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 00958f9c MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x00958f9fu, 5u, 0xffaccb39e8ull, 0x0ull);
    {   /* 00958f9f CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x958fa4u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00958fa4u);
    s3_instruction(c, 0x00958fa4u, 1u, 0x56ull, 0x0ull);
    {   /* 00958fa4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958fa5u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 00958fa5 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00958fa8u, 1u, 0x57ull, 0x0ull);
    {   /* 00958fa8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958fa9u, 1u, 0x53ull, 0x0ull);
    {   /* 00958fa9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958faau, 1u, 0x53ull, 0x0ull);
    {   /* 00958faa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958fabu, 3u, 0xc875ffull, 0x0ull);
    {   /* 00958fab PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958faeu, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 00958fae LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00958fb4u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00958fb4 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00958fb7u, 5u, 0xffaf8e86e8ull, 0x0ull);
    {   /* 00958fb7 CALL 0x451e42 */
        c->r[4] -= 4; wr32(c->r[4], 0x958fbcu);
        recomp_call(c, 0x451e42u);
    }
    s3_verify_return(c, 0x00958fbcu);
    s3_instruction(c, 0x00958fbcu, 1u, 0x50ull, 0x0ull);
    {   /* 00958fbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958fbdu, 3u, 0xc475ffull, 0x0ull);
    {   /* 00958fbd PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958fc0u, 5u, 0x2e292e8ull, 0x0ull);
    {   /* 00958fc0 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x958fc5u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00958fc5u);
    s3_instruction(c, 0x00958fc5u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00958fc5 ADD EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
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
    s3_instruction(c, 0x00958fc8u, 1u, 0x50ull, 0x0ull);
    {   /* 00958fc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958fc9u, 1u, 0x53ull, 0x0ull);
    {   /* 00958fc9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958fcau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00958fca MOV ECX,ESI */
    s3_instruction(c, 0x00958fccu, 5u, 0xffe4de82e8ull, 0x0ull);
    {   /* 00958fcc CALL 0x7a6e53 */
        c->r[4] -= 4; wr32(c->r[4], 0x958fd1u);
        recomp_call(c, 0x7a6e53u);
    }
    s3_verify_return(c, 0x00958fd1u);
    s3_instruction(c, 0x00958fd1u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00958fd1 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00958fd4u, 1u, 0x50ull, 0x0ull);
    {   /* 00958fd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00958fd5u, 5u, 0xffd12084e8ull, 0x0ull);
    {   /* 00958fd5 CALL 0x66b05e */
        c->r[4] -= 4; wr32(c->r[4], 0x958fdau);
        recomp_call(c, 0x66b05eu);
    }
    s3_verify_return(c, 0x00958fdau);
    s3_instruction(c, 0x00958fdau, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00958fda MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00958fddu, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 00958fdd MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x00958fe0u, 2u, 0xbebull, 0x0ull);
    goto L_00958fed;  /* 00958fe0 JMP 0x958fed */
L_00958fe2: ;
    s3_instruction(c, 0x00958fe2u, 4u, 0xff084d83ull, 0x0ull);
    {   /* 00958fe2 OR dword ptr [EBP + 0x8],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00958fe6u, 7u, 0x1bc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(0x1u));  /* 00958fe6 MOV dword ptr [EBP + -0x44],0x1 */
L_00958fed: ;
    s3_instruction(c, 0x00958fedu, 3u, 0xbc5d39ull, 0x0ull);
    {   /* 00958fed CMP dword ptr [EBP + -0x44],EBX */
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
    s3_instruction(c, 0x00958ff0u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00958fff; }  /* 00958ff0 JNE 0x958fff */
    s3_instruction(c, 0x00958ff2u, 4u, 0x1087d83ull, 0x0ull);
    {   /* 00958ff2 CMP dword ptr [EBP + 0x8],0x1 */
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
    s3_instruction(c, 0x00958ff6u, 2u, 0x77full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00958fff; }  /* 00958ff6 JG 0x958fff */
    s3_instruction(c, 0x00958ff8u, 7u, 0x10845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0x1u));  /* 00958ff8 MOV dword ptr [EBP + 0x8],0x1 */
L_00958fff: ;
    s3_instruction(c, 0x00958fffu, 3u, 0xac5d39ull, 0x0ull);
    {   /* 00958fff CMP dword ptr [EBP + -0x54],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffacu);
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
    s3_instruction(c, 0x00959002u, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00959023; }  /* 00959002 JE 0x959023 */
    s3_instruction(c, 0x00959004u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00959004 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0095900au, 1u, 0x53ull, 0x0ull);
    {   /* 0095900a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095900bu, 5u, 0x3e868ull, 0x0ull);
    {   /* 0095900b PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959010u, 5u, 0x40413d68ull, 0x0ull);
    {   /* 00959010 PUSH 0x40413d */
        uint32_t v_ = 0x40413du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959015u, 5u, 0xffe0373be8ull, 0x0ull);
    {   /* 00959015 CALL 0x75c755 */
        c->r[4] -= 4; wr32(c->r[4], 0x95901au);
        recomp_call(c, 0x75c755u);
    }
    s3_verify_return(c, 0x0095901au);
    s3_instruction(c, 0x0095901au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0095901a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0095901du, 1u, 0x50ull, 0x0ull);
    {   /* 0095901d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095901eu, 5u, 0xfffdd505e8ull, 0x0ull);
    {   /* 0095901e CALL 0x936528 */
        c->r[4] -= 4; wr32(c->r[4], 0x959023u);
        recomp_call(c, 0x936528u);
    }
    s3_verify_return(c, 0x00959023u);
L_00959023: ;
    s3_instruction(c, 0x00959023u, 3u, 0xc05d39ull, 0x0ull);
    {   /* 00959023 CMP dword ptr [EBP + -0x40],EBX */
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
    s3_instruction(c, 0x00959026u, 6u, 0x19e840full, 0x0ull);
    if (c->eflags_zf) { goto L_009591ca; }  /* 00959026 JE 0x9591ca */
    s3_instruction(c, 0x0095902cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0095902c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0095902fu, 6u, 0x88888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x88u);  /* 0095902f LEA ECX,dword ptr [EAX + 0x88] */
    s3_instruction(c, 0x00959035u, 2u, 0x16aull, 0x0ull);
    {   /* 00959035 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959037u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00959037 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x0095903du, 1u, 0x50ull, 0x0ull);
    {   /* 0095903d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095903eu, 5u, 0xffaf87f8e8ull, 0x0ull);
    {   /* 0095903e CALL 0x45183b */
        c->r[4] -= 4; wr32(c->r[4], 0x959043u);
        recomp_call(c, 0x45183bu);
    }
    s3_verify_return(c, 0x00959043u);
    s3_instruction(c, 0x00959043u, 6u, 0xffffff70858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff70u));  /* 00959043 MOV EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00959049u, 6u, 0xffffff78b58bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffff78u));  /* 00959049 MOV ESI,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0095904fu, 2u, 0xf02bull, 0x0ull);
    {   /* 0095904f SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x00959051u, 5u, 0xbedd38bfull, 0x0ull);
    c->r[7] = 0xbedd38u;  /* 00959051 MOV EDI,0xbedd38 */
    s3_instruction(c, 0x00959056u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00959056 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00959059u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00959059 MOV ECX,EDI */
    s3_instruction(c, 0x0095905bu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095906e; }  /* 0095905b JE 0x95906e */
    s3_instruction(c, 0x0095905du, 5u, 0xffabd58ae8ull, 0x0ull);
    {   /* 0095905d CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x959062u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x00959062u);
    s3_instruction(c, 0x00959062u, 2u, 0xd233ull, 0x0ull);
    {   /* 00959062 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00959064u, 2u, 0xf6f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[6]), 0x959064u);  /* 00959064 DIV ESI */
    s3_instruction(c, 0x00959066u, 3u, 0xd85503ull, 0x0ull);
    {   /* 00959066 ADD EDX,dword ptr [EBP + -0x28] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xffffffd8u));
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
    s3_instruction(c, 0x00959069u, 3u, 0xb85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[2]));  /* 00959069 MOV dword ptr [EBP + -0x48],EDX */
    s3_instruction(c, 0x0095906cu, 2u, 0x8ebull, 0x0ull);
    goto L_00959076;  /* 0095906c JMP 0x959076 */
L_0095906e: ;
    s3_instruction(c, 0x0095906eu, 5u, 0xffabd579e8ull, 0x0ull);
    {   /* 0095906e CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x959073u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x00959073u);
    s3_instruction(c, 0x00959073u, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 00959073 MOV dword ptr [EBP + -0x48],EAX */
L_00959076: ;
    s3_instruction(c, 0x00959076u, 6u, 0xffffff74858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff74u));  /* 00959076 MOV EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0095907cu, 6u, 0xffffff7cb58bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffff7cu));  /* 0095907c MOV ESI,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00959082u, 2u, 0xf02bull, 0x0ull);
    {   /* 00959082 SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x00959084u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00959084 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00959087u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00959087 MOV ECX,EDI */
    s3_instruction(c, 0x00959089u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095909c; }  /* 00959089 JE 0x95909c */
    s3_instruction(c, 0x0095908bu, 5u, 0xffabd55ce8ull, 0x0ull);
    {   /* 0095908b CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x959090u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x00959090u);
    s3_instruction(c, 0x00959090u, 2u, 0xd233ull, 0x0ull);
    {   /* 00959090 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00959092u, 2u, 0xf6f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[6]), 0x959092u);  /* 00959092 DIV ESI */
    s3_instruction(c, 0x00959094u, 3u, 0xd85503ull, 0x0ull);
    {   /* 00959094 ADD EDX,dword ptr [EBP + -0x28] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xffffffd8u));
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
    s3_instruction(c, 0x00959097u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 00959097 MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x0095909au, 2u, 0x8ebull, 0x0ull);
    goto L_009590a4;  /* 0095909a JMP 0x9590a4 */
L_0095909c: ;
    s3_instruction(c, 0x0095909cu, 5u, 0xffabd54be8ull, 0x0ull);
    {   /* 0095909c CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x9590a1u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x009590a1u);
    s3_instruction(c, 0x009590a1u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009590a1 MOV dword ptr [EBP + -0x14],EAX */
L_009590a4: ;
    s3_instruction(c, 0x009590a4u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 009590a4 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x009590a7u, 3u, 0x78418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x78u));  /* 009590a7 MOV EAX,dword ptr [ECX + 0x78] */
    s3_instruction(c, 0x009590aau, 2u, 0xc33bull, 0x0ull);
    {   /* 009590aa CMP EAX,EBX */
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
    s3_instruction(c, 0x009590acu, 3u, 0x78718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x78u);  /* 009590ac LEA ESI,dword ptr [ECX + 0x78] */
    s3_instruction(c, 0x009590afu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009590be; }  /* 009590af JE 0x9590be */
    s3_instruction(c, 0x009590b1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009590b1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009590b3u, 2u, 0xc33bull, 0x0ull);
    {   /* 009590b3 CMP EAX,EBX */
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
    s3_instruction(c, 0x009590b5u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009590be; }  /* 009590b5 JE 0x9590be */
    s3_instruction(c, 0x009590b7u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 009590b7 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x009590bau, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 009590ba SHR EAX,0x1 */
    s3_instruction(c, 0x009590bcu, 2u, 0x2ebull, 0x0ull);
    goto L_009590c0;  /* 009590bc JMP 0x9590c0 */
L_009590be: ;
    s3_instruction(c, 0x009590beu, 2u, 0xc033ull, 0x0ull);
    {   /* 009590be XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009590c0: ;
    s3_instruction(c, 0x009590c0u, 2u, 0xc33bull, 0x0ull);
    {   /* 009590c0 CMP EAX,EBX */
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
    s3_instruction(c, 0x009590c2u, 6u, 0xd5840full, 0x0ull);
    if (c->eflags_zf) { goto L_0095919d; }  /* 009590c2 JE 0x95919d */
    s3_instruction(c, 0x009590c8u, 6u, 0x849939ull, 0x0ull);
    {   /* 009590c8 CMP dword ptr [ECX + 0x84],EBX */
        uint32_t ad_ = (c->r[1] + 0x84u);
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
    s3_instruction(c, 0x009590ceu, 2u, 0x3d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095910d; }  /* 009590ce JE 0x95910d */
    s3_instruction(c, 0x009590d0u, 5u, 0xc00614a468ull, 0x0ull);
    {   /* 009590d0 PUSH 0xc00614a4 */
        uint32_t v_ = 0xc00614a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009590d5u, 1u, 0x51ull, 0x0ull);
    {   /* 009590d5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009590d6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009590d6 MOV ECX,ESP */
    s3_instruction(c, 0x009590d8u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 009590d8 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x009590dbu, 1u, 0x53ull, 0x0ull);
    {   /* 009590db PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009590dcu, 5u, 0xffad9b2fe8ull, 0x0ull);
    {   /* 009590dc CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x9590e1u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x009590e1u);
    s3_instruction(c, 0x009590e1u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 009590e1 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009590e4u, 1u, 0x53ull, 0x0ull);
    {   /* 009590e4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009590e5u, 1u, 0x53ull, 0x0ull);
    {   /* 009590e5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009590e6u, 1u, 0x51ull, 0x0ull);
    {   /* 009590e6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009590e7u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009590e7 MOV EAX,ESP */
    s3_instruction(c, 0x009590e9u, 3u, 0xbc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[4]));  /* 009590e9 MOV dword ptr [EBP + -0x44],ESP */
    s3_instruction(c, 0x009590ecu, 1u, 0x50ull, 0x0ull);
    {   /* 009590ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009590edu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009590ed MOV ECX,EDI */
    s3_instruction(c, 0x009590efu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 009590ef MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x009590f3u, 5u, 0xffb54333e8ull, 0x0ull);
    {   /* 009590f3 CALL 0x4ad42b */
        c->r[4] -= 4; wr32(c->r[4], 0x9590f8u);
        recomp_call(c, 0x4ad42bu);
    }
    s3_verify_return(c, 0x009590f8u);
    s3_instruction(c, 0x009590f8u, 6u, 0x888f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x88u);  /* 009590f8 LEA ECX,dword ptr [EDI + 0x88] */
    s3_instruction(c, 0x009590feu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009590fe MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00959101u, 5u, 0xffaf8d3ce8ull, 0x0ull);
    {   /* 00959101 CALL 0x451e42 */
        c->r[4] -= 4; wr32(c->r[4], 0x959106u);
        recomp_call(c, 0x451e42u);
    }
    s3_verify_return(c, 0x00959106u);
    s3_instruction(c, 0x00959106u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00959106 NEG EAX */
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
    s3_instruction(c, 0x00959108u, 2u, 0xc01bull, 0x0ull);
    {   /* 00959108 SBB EAX,EAX */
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
    s3_instruction(c, 0x0095910au, 1u, 0x40ull, 0x0ull);
    {   /* 0095910a INC EAX */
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
    s3_instruction(c, 0x0095910bu, 2u, 0x7bebull, 0x0ull);
    goto L_00959188;  /* 0095910b JMP 0x959188 */
L_0095910d: ;
    s3_instruction(c, 0x0095910du, 6u, 0x9c9939ull, 0x0ull);
    {   /* 0095910d CMP dword ptr [ECX + 0x9c],EBX */
        uint32_t ad_ = (c->r[1] + 0x9cu);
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
    s3_instruction(c, 0x00959113u, 5u, 0xc00614a468ull, 0x0ull);
    {   /* 00959113 PUSH 0xc00614a4 */
        uint32_t v_ = 0xc00614a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959118u, 1u, 0x51ull, 0x0ull);
    {   /* 00959118 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959119u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00959119 MOV ECX,ESP */
    s3_instruction(c, 0x0095911bu, 2u, 0x4174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095915e; }  /* 0095911b JE 0x95915e */
    s3_instruction(c, 0x0095911du, 3u, 0x9c6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[4]));  /* 0095911d MOV dword ptr [EBP + -0x64],ESP */
    s3_instruction(c, 0x00959120u, 1u, 0x53ull, 0x0ull);
    {   /* 00959120 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959121u, 5u, 0xffad9aeae8ull, 0x0ull);
    {   /* 00959121 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x959126u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x00959126u);
    s3_instruction(c, 0x00959126u, 1u, 0x53ull, 0x0ull);
    {   /* 00959126 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959127u, 1u, 0x53ull, 0x0ull);
    {   /* 00959127 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959128u, 1u, 0x51ull, 0x0ull);
    {   /* 00959128 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959129u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00959129 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0095912cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0095912c MOV EAX,ESP */
    s3_instruction(c, 0x0095912eu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0095912e MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00959131u, 1u, 0x50ull, 0x0ull);
    {   /* 00959131 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959132u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00959132 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00959136u, 5u, 0xffb542f0e8ull, 0x0ull);
    {   /* 00959136 CALL 0x4ad42b */
        c->r[4] -= 4; wr32(c->r[4], 0x95913bu);
        recomp_call(c, 0x4ad42bu);
    }
    s3_verify_return(c, 0x0095913bu);
    s3_instruction(c, 0x0095913bu, 3u, 0x9875ffull, 0x0ull);
    {   /* 0095913b PUSH dword ptr [EBP + -0x68] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff98u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095913eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0095913e MOV ECX,ESI */
    s3_instruction(c, 0x00959140u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00959140 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00959143u, 5u, 0xffab21d7e8ull, 0x0ull);
    {   /* 00959143 CALL 0x40b31f */
        c->r[4] -= 4; wr32(c->r[4], 0x959148u);
        recomp_call(c, 0x40b31fu);
    }
    s3_verify_return(c, 0x00959148u);
    s3_instruction(c, 0x00959148u, 1u, 0x50ull, 0x0ull);
    {   /* 00959148 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959149u, 5u, 0xffad9b6ee8ull, 0x0ull);
    {   /* 00959149 CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x95914eu);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x0095914eu);
    s3_instruction(c, 0x0095914eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0095914e MOV ECX,EAX */
    s3_instruction(c, 0x00959150u, 5u, 0xffae05fbe8ull, 0x0ull);
    {   /* 00959150 CALL 0x439750 */
        c->r[4] -= 4; wr32(c->r[4], 0x959155u);
        recomp_call(c, 0x439750u);
    }
    s3_verify_return(c, 0x00959155u);
    s3_instruction(c, 0x00959155u, 7u, 0x19c45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(0x1u));  /* 00959155 MOV dword ptr [EBP + -0x64],0x1 */
    s3_instruction(c, 0x0095915cu, 2u, 0x3febull, 0x0ull);
    goto L_0095919d;  /* 0095915c JMP 0x95919d */
L_0095915e: ;
    s3_instruction(c, 0x0095915eu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0095915e MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00959161u, 1u, 0x53ull, 0x0ull);
    {   /* 00959161 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959162u, 5u, 0xffad9aa9e8ull, 0x0ull);
    {   /* 00959162 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x959167u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x00959167u);
    s3_instruction(c, 0x00959167u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00959167 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095916au, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0095916a MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0095916eu, 3u, 0xb875ffull, 0x0ull);
    {   /* 0095916e PUSH dword ptr [EBP + -0x48] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959171u, 1u, 0x51ull, 0x0ull);
    {   /* 00959171 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959172u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00959172 MOV ECX,ESP */
    s3_instruction(c, 0x00959174u, 3u, 0xbc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[4]));  /* 00959174 MOV dword ptr [EBP + -0x44],ESP */
    s3_instruction(c, 0x00959177u, 1u, 0x53ull, 0x0ull);
    {   /* 00959177 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959178u, 5u, 0xffad9a60e8ull, 0x0ull);
    {   /* 00959178 CALL 0x432bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x95917du);
        recomp_call(c, 0x432bddu);
    }
    s3_verify_return(c, 0x0095917du);
    s3_instruction(c, 0x0095917du, 2u, 0xc033ull, 0x0ull);
    {   /* 0095917d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095917fu, 3u, 0x205d39ull, 0x0ull);
    {   /* 0095917f CMP dword ptr [EBP + 0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0x20u);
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
    s3_instruction(c, 0x00959182u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00959182 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00959185u, 3u, 0xc09f0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((((!c->eflags_zf && c->eflags_sf == c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 00959185 SETG AL */
L_00959188: ;
    s3_instruction(c, 0x00959188u, 1u, 0x50ull, 0x0ull);
    {   /* 00959188 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959189u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00959189 MOV ECX,ESI */
    s3_instruction(c, 0x0095918bu, 5u, 0xffab218fe8ull, 0x0ull);
    {   /* 0095918b CALL 0x40b31f */
        c->r[4] -= 4; wr32(c->r[4], 0x959190u);
        recomp_call(c, 0x40b31fu);
    }
    s3_verify_return(c, 0x00959190u);
    s3_instruction(c, 0x00959190u, 1u, 0x50ull, 0x0ull);
    {   /* 00959190 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959191u, 5u, 0xffad9b26e8ull, 0x0ull);
    {   /* 00959191 CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x959196u);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x00959196u);
    s3_instruction(c, 0x00959196u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00959196 MOV ECX,EAX */
    s3_instruction(c, 0x00959198u, 5u, 0xffae05b3e8ull, 0x0ull);
    {   /* 00959198 CALL 0x439750 */
        c->r[4] -= 4; wr32(c->r[4], 0x95919du);
        recomp_call(c, 0x439750u);
    }
    s3_verify_return(c, 0x0095919du);
L_0095919d: ;
    s3_instruction(c, 0x0095919du, 3u, 0xb0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb0u));  /* 0095919d MOV EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x009591a0u, 3u, 0x1470ffull, 0x0ull);
    {   /* 009591a0 PUSH dword ptr [EAX + 0x14] */
        uint32_t v_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009591a3u, 3u, 0xcc083ull, 0x0ull);
    {   /* 009591a3 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x009591a6u, 1u, 0x50ull, 0x0ull);
    {   /* 009591a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009591a7u, 5u, 0xffb8efa6e8ull, 0x0ull);
    {   /* 009591a7 CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x9591acu);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x009591acu);
    s3_instruction(c, 0x009591acu, 3u, 0xec75ffull, 0x0ull);
    {   /* 009591ac PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009591afu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009591af MOV ESI,EAX */
    s3_instruction(c, 0x009591b1u, 3u, 0xb875ffull, 0x0ull);
    {   /* 009591b1 PUSH dword ptr [EBP + -0x48] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009591b4u, 5u, 0x3033ae8ull, 0x0ull);
    {   /* 009591b4 CALL 0x9894f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9591b9u);
        recomp_call(c, 0x9894f3u);
    }
    s3_verify_return(c, 0x009591b9u);
    s3_instruction(c, 0x009591b9u, 1u, 0x50ull, 0x0ull);
    {   /* 009591b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009591bau, 3u, 0x1c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x1cu));  /* 009591ba MOV EAX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x009591bdu, 3u, 0xbc083ull, 0x0ull);
    {   /* 009591bd ADD EAX,0xb */
        uint32_t a_ = c->r[0], b_ = 0xbu;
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
    s3_instruction(c, 0x009591c0u, 1u, 0x50ull, 0x0ull);
    {   /* 009591c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009591c1u, 1u, 0x56ull, 0x0ull);
    {   /* 009591c1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009591c2u, 5u, 0x309dae8ull, 0x0ull);
    {   /* 009591c2 CALL 0x989ba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9591c7u);
        recomp_call(c, 0x989ba1u);
    }
    s3_verify_return(c, 0x009591c7u);
    s3_instruction(c, 0x009591c7u, 3u, 0x1cc483ull, 0x0ull);
    {   /* 009591c7 ADD ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
L_009591ca: ;
    s3_instruction(c, 0x009591cau, 3u, 0xc5d39ull, 0x0ull);
    {   /* 009591ca CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x009591cdu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009591d4; }  /* 009591cd JNE 0x9591d4 */
    s3_instruction(c, 0x009591cfu, 3u, 0x105d39ull, 0x0ull);
    {   /* 009591cf CMP dword ptr [EBP + 0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x009591d2u, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009591fb; }  /* 009591d2 JE 0x9591fb */
L_009591d4: ;
    s3_instruction(c, 0x009591d4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009591d4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009591d7u, 3u, 0x1045dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x10u)));  /* 009591d7 FILD dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009591dau, 6u, 0x11a4888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x11a4u));  /* 009591da MOV ECX,dword ptr [EAX + 0x11a4] */
    s3_instruction(c, 0x009591e0u, 1u, 0x51ull, 0x0ull);
    {   /* 009591e0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009591e1u, 1u, 0x51ull, 0x0ull);
    {   /* 009591e1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009591e2u, 3u, 0x241cddull, 0x0ull);
    {   /* 009591e2 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009591e5u, 1u, 0x51ull, 0x0ull);
    {   /* 009591e5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009591e6u, 3u, 0xc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 009591e6 FILD dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009591e9u, 1u, 0x51ull, 0x0ull);
    {   /* 009591e9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009591eau, 3u, 0xf4418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffff4u);  /* 009591ea LEA EAX,dword ptr [ECX + -0xc] */
    s3_instruction(c, 0x009591edu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 009591ed NEG ECX */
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
    s3_instruction(c, 0x009591efu, 2u, 0xc91bull, 0x0ull);
    {   /* 009591ef SBB ECX,ECX */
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
    s3_instruction(c, 0x009591f1u, 3u, 0x241cddull, 0x0ull);
    {   /* 009591f1 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009591f4u, 2u, 0xc823ull, 0x0ull);
    {   /* 009591f4 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009591f6u, 5u, 0xffe4d158e8ull, 0x0ull);
    {   /* 009591f6 CALL 0x7a6353 */
        c->r[4] -= 4; wr32(c->r[4], 0x9591fbu);
        recomp_call(c, 0x7a6353u);
    }
    s3_verify_return(c, 0x009591fbu);
L_009591fb: ;
    s3_instruction(c, 0x009591fbu, 3u, 0x85d39ull, 0x0ull);
    {   /* 009591fb CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x009591feu, 5u, 0x5dcbeull, 0x0ull);
    c->r[6] = 0x5dcu;  /* 009591fe MOV ESI,0x5dc */
    s3_instruction(c, 0x00959203u, 2u, 0x187full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0095921d; }  /* 00959203 JG 0x95921d */
    s3_instruction(c, 0x00959205u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00959205 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00959208u, 6u, 0x1eb8888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x1eb8u);  /* 00959208 LEA ECX,dword ptr [EAX + 0x1eb8] */
    s3_instruction(c, 0x0095920eu, 5u, 0xfffffa2468ull, 0x0ull);
    {   /* 0095920e PUSH 0xfffffa24 */
        uint32_t v_ = 0xfffffa24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959213u, 5u, 0xffacf5dae8ull, 0x0ull);
    {   /* 00959213 CALL 0x4287f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x959218u);
        recomp_call(c, 0x4287f2u);
    }
    s3_verify_return(c, 0x00959218u);
    s3_instruction(c, 0x00959218u, 5u, 0x104e9ull, 0x0ull);
    goto L_00959321;  /* 00959218 JMP 0x959321 */
L_0095921d: ;
    s3_instruction(c, 0x0095921du, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 0095921d MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00959220u, 6u, 0x1eb88f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1eb8u);  /* 00959220 LEA ECX,dword ptr [EDI + 0x1eb8] */
    s3_instruction(c, 0x00959226u, 1u, 0x56ull, 0x0ull);
    {   /* 00959226 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959227u, 5u, 0xffacf5c6e8ull, 0x0ull);
    {   /* 00959227 CALL 0x4287f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x95922cu);
        recomp_call(c, 0x4287f2u);
    }
    s3_verify_return(c, 0x0095922cu);
    s3_instruction(c, 0x0095922cu, 1u, 0x56ull, 0x0ull);
    {   /* 0095922c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095922du, 6u, 0x88c781ull, 0x0ull);
    {   /* 0095922d ADD EDI,0x88 */
        uint32_t a_ = c->r[7], b_ = 0x88u;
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
    s3_instruction(c, 0x00959233u, 2u, 0x16aull, 0x0ull);
    {   /* 00959233 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959235u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00959235 MOV ECX,EDI */
    s3_instruction(c, 0x00959237u, 5u, 0xffaf8abae8ull, 0x0ull);
    {   /* 00959237 CALL 0x451cf6 */
        c->r[4] -= 4; wr32(c->r[4], 0x95923cu);
        recomp_call(c, 0x451cf6u);
    }
    s3_verify_return(c, 0x0095923cu);
    s3_instruction(c, 0x0095923cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0095923c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0095923fu, 10u, 0x13880000056c80c7ull, 0x0ull);
    wr32((c->r[0] + 0x56cu), (uint32_t)(0x1388u));  /* 0095923f MOV dword ptr [EAX + 0x56c],0x1388 */
    s3_instruction(c, 0x00959249u, 6u, 0x2ae8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x2ae8u));  /* 00959249 MOV EAX,dword ptr [EAX + 0x2ae8] */
    s3_instruction(c, 0x0095924fu, 5u, 0x4041393dull, 0x0ull);
    {   /* 0095924f CMP EAX,0x404139 */
        uint32_t a_ = c->r[0], b_ = 0x404139u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00959254u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00959265; }  /* 00959254 JE 0x959265 */
    s3_instruction(c, 0x00959256u, 1u, 0x50ull, 0x0ull);
    {   /* 00959256 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959257u, 5u, 0xffba1e33e8ull, 0x0ull);
    {   /* 00959257 CALL 0x4fb08f */
        c->r[4] -= 4; wr32(c->r[4], 0x95925cu);
        recomp_call(c, 0x4fb08fu);
    }
    s3_verify_return(c, 0x0095925cu);
    s3_instruction(c, 0x0095925cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0095925c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095925eu, 1u, 0x59ull, 0x0ull);
    {   /* 0095925e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095925fu, 6u, 0xbc840full, 0x0ull);
    if (c->eflags_zf) { goto L_00959321; }  /* 0095925f JE 0x959321 */
L_00959265: ;
    s3_instruction(c, 0x00959265u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 00959265 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00959268u, 6u, 0x2ae8b6ffull, 0x0ull);
    {   /* 00959268 PUSH dword ptr [ESI + 0x2ae8] */
        uint32_t v_ = rd32((c->r[6] + 0x2ae8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095926eu, 5u, 0xffba1e1ce8ull, 0x0ull);
    {   /* 0095926e CALL 0x4fb08f */
        c->r[4] -= 4; wr32(c->r[4], 0x959273u);
        recomp_call(c, 0x4fb08fu);
    }
    s3_verify_return(c, 0x00959273u);
    s3_instruction(c, 0x00959273u, 2u, 0xc085ull, 0x0ull);
    {   /* 00959273 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00959275u, 1u, 0x59ull, 0x0ull);
    {   /* 00959275 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00959276u, 6u, 0xa5840full, 0x0ull);
    if (c->eflags_zf) { goto L_00959321; }  /* 00959276 JE 0x959321 */
    s3_instruction(c, 0x0095927cu, 6u, 0x2ae8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2ae8u));  /* 0095927c MOV EAX,dword ptr [ESI + 0x2ae8] */
    s3_instruction(c, 0x00959282u, 5u, 0x312609b9ull, 0x0ull);
    c->r[1] = 0x312609u;  /* 00959282 MOV ECX,0x312609 */
    s3_instruction(c, 0x00959287u, 2u, 0xc13bull, 0x0ull);
    {   /* 00959287 CMP EAX,ECX */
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
    s3_instruction(c, 0x00959289u, 2u, 0x347full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009592bf; }  /* 00959289 JG 0x9592bf */
    s3_instruction(c, 0x0095928bu, 6u, 0x90840full, 0x0ull);
    if (c->eflags_zf) { goto L_00959321; }  /* 0095928b JE 0x959321 */
    s3_instruction(c, 0x00959291u, 5u, 0x111ae93dull, 0x0ull);
    {   /* 00959291 CMP EAX,0x111ae9 */
        uint32_t a_ = c->r[0], b_ = 0x111ae9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00959296u, 6u, 0x85840full, 0x0ull);
    if (c->eflags_zf) { goto L_00959321; }  /* 00959296 JE 0x959321 */
    s3_instruction(c, 0x0095929cu, 5u, 0x12a1893dull, 0x0ull);
    {   /* 0095929c CMP EAX,0x12a189 */
        uint32_t a_ = c->r[0], b_ = 0x12a189u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009592a1u, 2u, 0x7e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00959321; }  /* 009592a1 JE 0x959321 */
    s3_instruction(c, 0x009592a3u, 5u, 0x1428293dull, 0x0ull);
    {   /* 009592a3 CMP EAX,0x142829 */
        uint32_t a_ = c->r[0], b_ = 0x142829u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009592a8u, 2u, 0x7774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00959321; }  /* 009592a8 JE 0x959321 */
    s3_instruction(c, 0x009592aau, 5u, 0x205d293dull, 0x0ull);
    {   /* 009592aa CMP EAX,0x205d29 */
        uint32_t a_ = c->r[0], b_ = 0x205d29u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009592afu, 2u, 0x7074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00959321; }  /* 009592af JE 0x959321 */
    s3_instruction(c, 0x009592b1u, 5u, 0x21e3c93dull, 0x0ull);
    {   /* 009592b1 CMP EAX,0x21e3c9 */
        uint32_t a_ = c->r[0], b_ = 0x21e3c9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009592b6u, 2u, 0x6974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00959321; }  /* 009592b6 JE 0x959321 */
    s3_instruction(c, 0x009592b8u, 5u, 0x236a693dull, 0x0ull);
    {   /* 009592b8 CMP EAX,0x236a69 */
        uint32_t a_ = c->r[0], b_ = 0x236a69u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009592bdu, 2u, 0x28ebull, 0x0ull);
    goto L_009592e7;  /* 009592bd JMP 0x9592e7 */
L_009592bf: ;
    s3_instruction(c, 0x009592bfu, 5u, 0x4dd5cc3dull, 0x0ull);
    {   /* 009592bf CMP EAX,0x4dd5cc */
        uint32_t a_ = c->r[0], b_ = 0x4dd5ccu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009592c4u, 2u, 0x5b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00959321; }  /* 009592c4 JE 0x959321 */
    s3_instruction(c, 0x009592c6u, 5u, 0x4f5c6a3dull, 0x0ull);
    {   /* 009592c6 CMP EAX,0x4f5c6a */
        uint32_t a_ = c->r[0], b_ = 0x4f5c6au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009592cbu, 2u, 0x5474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00959321; }  /* 009592cb JE 0x959321 */
    s3_instruction(c, 0x009592cdu, 5u, 0xd7511e3dull, 0x0ull);
    {   /* 009592cd CMP EAX,0xd7511e */
        uint32_t a_ = c->r[0], b_ = 0xd7511eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009592d2u, 2u, 0x4d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00959321; }  /* 009592d2 JE 0x959321 */
    s3_instruction(c, 0x009592d4u, 5u, 0xe66c4b3dull, 0x0ull);
    {   /* 009592d4 CMP EAX,0xe66c4b */
        uint32_t a_ = c->r[0], b_ = 0xe66c4bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009592d9u, 2u, 0x4674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00959321; }  /* 009592d9 JE 0x959321 */
    s3_instruction(c, 0x009592dbu, 5u, 0x1518a283dull, 0x0ull);
    {   /* 009592db CMP EAX,0x1518a28 */
        uint32_t a_ = c->r[0], b_ = 0x1518a28u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009592e0u, 2u, 0x3f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00959321; }  /* 009592e0 JE 0x959321 */
    s3_instruction(c, 0x009592e2u, 5u, 0x151ff593dull, 0x0ull);
    {   /* 009592e2 CMP EAX,0x151ff59 */
        uint32_t a_ = c->r[0], b_ = 0x151ff59u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009592e7: ;
    s3_instruction(c, 0x009592e7u, 2u, 0x3874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00959321; }  /* 009592e7 JE 0x959321 */
    s3_instruction(c, 0x009592e9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009592e9 MOV ECX,EDI */
    s3_instruction(c, 0x009592ebu, 5u, 0xffaf887ae8ull, 0x0ull);
    {   /* 009592eb CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x9592f0u);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x009592f0u);
    s3_instruction(c, 0x009592f0u, 3u, 0xfff883ull, 0x0ull);
    {   /* 009592f0 CMP EAX,-0x1 */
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
    s3_instruction(c, 0x009592f3u, 2u, 0x137eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00959308; }  /* 009592f3 JLE 0x959308 */
    s3_instruction(c, 0x009592f5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009592f5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009592f7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009592f7 MOV ECX,ESI */
    s3_instruction(c, 0x009592f9u, 3u, 0x4450ffull, 0x0ull);
    {   /* 009592f9 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x9592fcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009592fcu);
    s3_instruction(c, 0x009592fcu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009592fc MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009592feu, 1u, 0x53ull, 0x0ull);
    {   /* 009592fe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009592ffu, 2u, 0x646aull, 0x0ull);
    {   /* 009592ff PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959301u, 2u, 0x66aull, 0x0ull);
    {   /* 00959301 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959303u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00959303 MOV ECX,EDI */
    s3_instruction(c, 0x00959305u, 3u, 0x1450ffull, 0x0ull);
    {   /* 00959305 CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x959308u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00959308u);
L_00959308: ;
    s3_instruction(c, 0x00959308u, 1u, 0x53ull, 0x0ull);
    {   /* 00959308 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959309u, 6u, 0x313c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x313cu);  /* 00959309 LEA ECX,dword ptr [ESI + 0x313c] */
    s3_instruction(c, 0x0095930fu, 6u, 0x31349e89ull, 0x0ull);
    wr32((c->r[6] + 0x3134u), (uint32_t)(c->r[3]));  /* 0095930f MOV dword ptr [ESI + 0x3134],EBX */
    s3_instruction(c, 0x00959315u, 5u, 0xffacf3f8e8ull, 0x0ull);
    {   /* 00959315 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x95931au);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0095931au);
    s3_instruction(c, 0x0095931au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0095931a MOV ECX,ESI */
    s3_instruction(c, 0x0095931cu, 5u, 0x2bbee8ull, 0x0ull);
    {   /* 0095931c CALL 0x95bedf */
        c->r[4] -= 4; wr32(c->r[4], 0x959321u);
        recomp_call(c, 0x95bedfu);
    }
    s3_verify_return(c, 0x00959321u);
L_00959321: ;
    s3_instruction(c, 0x00959321u, 3u, 0x875ffull, 0x0ull);
    {   /* 00959321 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959324u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00959324 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00959327u, 5u, 0x3a97e8ull, 0x0ull);
    {   /* 00959327 CALL 0x95cdc3 */
        c->r[4] -= 4; wr32(c->r[4], 0x95932cu);
        recomp_call(c, 0x95cdc3u);
    }
    s3_verify_return(c, 0x0095932cu);
    s3_instruction(c, 0x0095932cu, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 0095932c MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0095932fu, 6u, 0x2c20b7ffull, 0x0ull);
    {   /* 0095932f PUSH dword ptr [EDI + 0x2c20] */
        uint32_t v_ = rd32((c->r[7] + 0x2c20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959335u, 6u, 0x2c20b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x2c20u);  /* 00959335 LEA ESI,dword ptr [EDI + 0x2c20] */
    s3_instruction(c, 0x0095933bu, 6u, 0x2c18c781ull, 0x0ull);
    {   /* 0095933b ADD EDI,0x2c18 */
        uint32_t a_ = c->r[7], b_ = 0x2c18u;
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
    s3_instruction(c, 0x00959341u, 1u, 0x57ull, 0x0ull);
    {   /* 00959341 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959342u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00959342 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00959345u, 3u, 0x105d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[3]));  /* 00959345 MOV dword ptr [EBP + 0x10],EBX */
    s3_instruction(c, 0x00959348u, 5u, 0xffabd216e8ull, 0x0ull);
    {   /* 00959348 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x95934du);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0095934du);
    s3_instruction(c, 0x0095934du, 2u, 0xc33bull, 0x0ull);
    {   /* 0095934d CMP EAX,EBX */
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
    s3_instruction(c, 0x0095934fu, 1u, 0x59ull, 0x0ull);
    {   /* 0095934f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00959350u, 1u, 0x59ull, 0x0ull);
    {   /* 00959350 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00959351u, 2u, 0x247eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00959377; }  /* 00959351 JLE 0x959377 */
    s3_instruction(c, 0x00959353u, 2u, 0x36ffull, 0x0ull);
    {   /* 00959353 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959355u, 1u, 0x57ull, 0x0ull);
    {   /* 00959355 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959356u, 5u, 0xffabd208e8ull, 0x0ull);
    {   /* 00959356 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x95935bu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0095935bu);
    s3_instruction(c, 0x0095935bu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0095935b MOV EDX,EAX */
    s3_instruction(c, 0x0095935du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0095935d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00959360u, 3u, 0xec452bull, 0x0ull);
    {   /* 00959360 SUB EAX,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffecu));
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
    s3_instruction(c, 0x00959363u, 1u, 0x59ull, 0x0ull);
    {   /* 00959363 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00959364u, 1u, 0x59ull, 0x0ull);
    {   /* 00959364 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00959365u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 00959365 MOV ECX,0x3e8 */
    s3_instruction(c, 0x0095936au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0095936a MOV ESI,ECX */
    s3_instruction(c, 0x0095936cu, 2u, 0xf22bull, 0x0ull);
    {   /* 0095936c SUB ESI,EDX */
        uint32_t a_ = c->r[6], b_ = c->r[2];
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
    s3_instruction(c, 0x0095936eu, 3u, 0xc6af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[6]);  /* 0095936e IMUL EAX,ESI */
    s3_instruction(c, 0x00959371u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00959371 CDQ */
    s3_instruction(c, 0x00959372u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x959372u);  /* 00959372 IDIV ECX */
    s3_instruction(c, 0x00959374u, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 00959374 MOV dword ptr [EBP + 0x10],EAX */
L_00959377: ;
    s3_instruction(c, 0x00959377u, 3u, 0x875ffull, 0x0ull);
    {   /* 00959377 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095937au, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 0095937a MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0095937du, 3u, 0x8875ffull, 0x0ull);
    {   /* 0095937d PUSH dword ptr [EBP + -0x78] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff88u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959380u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00959380 MOV ECX,EDI */
    s3_instruction(c, 0x00959382u, 5u, 0x6704e8ull, 0x0ull);
    {   /* 00959382 CALL 0x95fa8b */
        c->r[4] -= 4; wr32(c->r[4], 0x959387u);
        recomp_call(c, 0x95fa8bu);
    }
    s3_verify_return(c, 0x00959387u);
    s3_instruction(c, 0x00959387u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00959387 MOV ESI,EAX */
    s3_instruction(c, 0x00959389u, 2u, 0xf33bull, 0x0ull);
    {   /* 00959389 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095938bu, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 0095938b MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x0095938eu, 2u, 0x297cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009593b9; }  /* 0095938e JL 0x9593b9 */
    s3_instruction(c, 0x00959390u, 5u, 0xffade677e8ull, 0x0ull);
    {   /* 00959390 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x959395u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00959395u);
    s3_instruction(c, 0x00959395u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00959395 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00959397u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00959397 MOV ECX,EAX */
    s3_instruction(c, 0x00959399u, 3u, 0x1c52ffull, 0x0ull);
    {   /* 00959399 CALL dword ptr [EDX + 0x1c] */
        uint32_t t_ = rd32((c->r[2] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x95939cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0095939cu);
    s3_instruction(c, 0x0095939cu, 3u, 0x13f883ull, 0x0ull);
    {   /* 0095939c CMP EAX,0x13 */
        uint32_t a_ = c->r[0], b_ = 0x13u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095939fu, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_009593b9; }  /* 0095939f JE 0x9593b9 */
    s3_instruction(c, 0x009593a1u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 009593a1 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009593a4u, 2u, 0xc62bull, 0x0ull);
    {   /* 009593a4 SUB EAX,ESI */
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
    s3_instruction(c, 0x009593a6u, 3u, 0xec4503ull, 0x0ull);
    {   /* 009593a6 ADD EAX,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffecu));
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
    s3_instruction(c, 0x009593a9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009593a9 MOV ECX,EDI */
    s3_instruction(c, 0x009593abu, 3u, 0xac4503ull, 0x0ull);
    {   /* 009593ab ADD EAX,dword ptr [EBP + -0x54] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffacu));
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
    s3_instruction(c, 0x009593aeu, 3u, 0xe84503ull, 0x0ull);
    {   /* 009593ae ADD EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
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
    s3_instruction(c, 0x009593b1u, 1u, 0x50ull, 0x0ull);
    {   /* 009593b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009593b2u, 5u, 0xfffd5899e8ull, 0x0ull);
    {   /* 009593b2 CALL 0x92ec50 */
        c->r[4] -= 4; wr32(c->r[4], 0x9593b7u);
        recomp_call(c, 0x92ec50u);
    }
    s3_verify_return(c, 0x009593b7u);
    s3_instruction(c, 0x009593b7u, 2u, 0x35ebull, 0x0ull);
    goto L_009593ee;  /* 009593b7 JMP 0x9593ee */
L_009593b9: ;
    s3_instruction(c, 0x009593b9u, 3u, 0xfffe83ull, 0x0ull);
    {   /* 009593b9 CMP ESI,-0x1 */
        uint32_t a_ = c->r[6], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009593bcu, 2u, 0x3075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009593ee; }  /* 009593bc JNE 0x9593ee */
    s3_instruction(c, 0x009593beu, 3u, 0xa45d39ull, 0x0ull);
    {   /* 009593be CMP dword ptr [EBP + -0x5c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffa4u);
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
    s3_instruction(c, 0x009593c1u, 3u, 0x84458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff84u));  /* 009593c1 MOV EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x009593c4u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009593c9; }  /* 009593c4 JNE 0x9593c9 */
    s3_instruction(c, 0x009593c6u, 3u, 0x80458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff80u));  /* 009593c6 MOV EAX,dword ptr [EBP + -0x80] */
L_009593c9: ;
    s3_instruction(c, 0x009593c9u, 1u, 0x53ull, 0x0ull);
    {   /* 009593c9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009593cau, 5u, 0x3e868ull, 0x0ull);
    {   /* 009593ca PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009593cfu, 1u, 0x50ull, 0x0ull);
    {   /* 009593cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009593d0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009593d0 MOV ECX,EDI */
    s3_instruction(c, 0x009593d2u, 5u, 0xfffdd151e8ull, 0x0ull);
    {   /* 009593d2 CALL 0x936528 */
        c->r[4] -= 4; wr32(c->r[4], 0x9593d7u);
        recomp_call(c, 0x936528u);
    }
    s3_verify_return(c, 0x009593d7u);
    s3_instruction(c, 0x009593d7u, 3u, 0xa45d39ull, 0x0ull);
    {   /* 009593d7 CMP dword ptr [EBP + -0x5c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffa4u);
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
    s3_instruction(c, 0x009593dau, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009593ee; }  /* 009593da JNE 0x9593ee */
    s3_instruction(c, 0x009593dcu, 5u, 0x5dc68ull, 0x0ull);
    {   /* 009593dc PUSH 0x5dc */
        uint32_t v_ = 0x5dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009593e1u, 2u, 0x26aull, 0x0ull);
    {   /* 009593e1 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009593e3u, 6u, 0x888f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x88u);  /* 009593e3 LEA ECX,dword ptr [EDI + 0x88] */
    s3_instruction(c, 0x009593e9u, 5u, 0xffaf8908e8ull, 0x0ull);
    {   /* 009593e9 CALL 0x451cf6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9593eeu);
        recomp_call(c, 0x451cf6u);
    }
    s3_verify_return(c, 0x009593eeu);
L_009593ee: ;
    s3_instruction(c, 0x009593eeu, 3u, 0x2c5d39ull, 0x0ull);
    {   /* 009593ee CMP dword ptr [EBP + 0x2c],EBX */
        uint32_t ad_ = (c->r[5] + 0x2cu);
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
    s3_instruction(c, 0x009593f1u, 6u, 0x19e840full, 0x0ull);
    if (c->eflags_zf) { goto L_00959595; }  /* 009593f1 JE 0x959595 */
    s3_instruction(c, 0x009593f7u, 2u, 0x306aull, 0x0ull);
    {   /* 009593f7 PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009593f9u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 009593f9 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009593fcu, 5u, 0xffd935cde8ull, 0x0ull);
    {   /* 009593fc CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x959401u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00959401u);
    s3_instruction(c, 0x00959401u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00959401 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00959405u, 5u, 0x2de4de8ull, 0x0ull);
    {   /* 00959405 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x95940au);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0095940au);
    s3_instruction(c, 0x0095940au, 1u, 0x50ull, 0x0ull);
    {   /* 0095940a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095940bu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0095940b LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0095940eu, 5u, 0xffaad193e8ull, 0x0ull);
    {   /* 0095940e CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x959413u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00959413u);
    s3_instruction(c, 0x00959413u, 3u, 0x187d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x18u));  /* 00959413 MOV EDI,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00959416u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00959416 CMP EDI,EBX */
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
    s3_instruction(c, 0x00959418u, 2u, 0x3775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00959451; }  /* 00959418 JNE 0x959451 */
    s3_instruction(c, 0x0095941au, 3u, 0x285d39ull, 0x0ull);
    {   /* 0095941a CMP dword ptr [EBP + 0x28],EBX */
        uint32_t ad_ = (c->r[5] + 0x28u);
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
    s3_instruction(c, 0x0095941du, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0095941d LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00959420u, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00959420 SETE AL */
    s3_instruction(c, 0x00959423u, 5u, 0xfd05ull, 0x0ull);
    {   /* 00959423 ADD EAX,0xfd */
        uint32_t a_ = c->r[0], b_ = 0xfdu;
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
    s3_instruction(c, 0x00959428u, 1u, 0x50ull, 0x0ull);
    {   /* 00959428 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959429u, 5u, 0xffaad11be8ull, 0x0ull);
    {   /* 00959429 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x95942eu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0095942eu);
    s3_instruction(c, 0x0095942eu, 1u, 0x53ull, 0x0ull);
    {   /* 0095942e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095942fu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0095942f LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00959432u, 5u, 0xffaad112e8ull, 0x0ull);
    {   /* 00959432 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x959437u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00959437u);
    s3_instruction(c, 0x00959437u, 1u, 0x56ull, 0x0ull);
    {   /* 00959437 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959438u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00959438 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0095943bu, 5u, 0xffaad166e8ull, 0x0ull);
    {   /* 0095943b CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x959440u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00959440u);
    s3_instruction(c, 0x00959440u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00959440 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959443u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00959443 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00959446u, 5u, 0xffaceb29e8ull, 0x0ull);
    {   /* 00959446 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x95944bu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x0095944bu);
    s3_instruction(c, 0x0095944bu, 1u, 0x53ull, 0x0ull);
    {   /* 0095944b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095944cu, 5u, 0x122e9ull, 0x0ull);
    goto L_00959573;  /* 0095944c JMP 0x959573 */
L_00959451: ;
    s3_instruction(c, 0x00959451u, 3u, 0x1c75ffull, 0x0ull);
    {   /* 00959451 PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959454u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00959454 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00959457u, 5u, 0xffaad0ede8ull, 0x0ull);
    {   /* 00959457 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x95945cu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0095945cu);
    s3_instruction(c, 0x0095945cu, 3u, 0x8875ffull, 0x0ull);
    {   /* 0095945c PUSH dword ptr [EBP + -0x78] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff88u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095945fu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0095945f LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00959462u, 5u, 0xffaad0e2e8ull, 0x0ull);
    {   /* 00959462 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x959467u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00959467u);
    s3_instruction(c, 0x00959467u, 1u, 0x56ull, 0x0ull);
    {   /* 00959467 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959468u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00959468 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0095946bu, 5u, 0xffaad136e8ull, 0x0ull);
    {   /* 0095946b CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x959470u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00959470u);
    s3_instruction(c, 0x00959470u, 6u, 0x188878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x188u));  /* 00959470 MOV EAX,dword ptr [EDI + 0x188] */
    s3_instruction(c, 0x00959476u, 3u, 0x1470ffull, 0x0ull);
    {   /* 00959476 PUSH dword ptr [EAX + 0x14] */
        uint32_t v_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959479u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00959479 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x0095947cu, 1u, 0x50ull, 0x0ull);
    {   /* 0095947c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095947du, 5u, 0xffb8ecd0e8ull, 0x0ull);
    {   /* 0095947d CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x959482u);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x00959482u);
    s3_instruction(c, 0x00959482u, 1u, 0x59ull, 0x0ull);
    {   /* 00959482 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00959483u, 1u, 0x59ull, 0x0ull);
    {   /* 00959483 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00959484u, 1u, 0x50ull, 0x0ull);
    {   /* 00959484 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959485u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00959485 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00959488u, 5u, 0xffaad119e8ull, 0x0ull);
    {   /* 00959488 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x95948du);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0095948du);
    s3_instruction(c, 0x0095948du, 6u, 0x184b7ffull, 0x0ull);
    {   /* 0095948d PUSH dword ptr [EDI + 0x184] */
        uint32_t v_ = rd32((c->r[7] + 0x184u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959493u, 6u, 0x17cb78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x17cu);  /* 00959493 LEA ESI,dword ptr [EDI + 0x17c] */
    s3_instruction(c, 0x00959499u, 1u, 0x56ull, 0x0ull);
    {   /* 00959499 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095949au, 5u, 0xffb8ecb3e8ull, 0x0ull);
    {   /* 0095949a CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x95949fu);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x0095949fu);
    s3_instruction(c, 0x0095949fu, 1u, 0x59ull, 0x0ull);
    {   /* 0095949f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009594a0u, 1u, 0x59ull, 0x0ull);
    {   /* 009594a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009594a1u, 1u, 0x50ull, 0x0ull);
    {   /* 009594a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009594a2u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 009594a2 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009594a5u, 5u, 0xffaad0fce8ull, 0x0ull);
    {   /* 009594a5 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9594aau);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x009594aau);
    s3_instruction(c, 0x009594aau, 3u, 0x9c5d39ull, 0x0ull);
    {   /* 009594aa CMP dword ptr [EBP + -0x64],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffff9cu);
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
    s3_instruction(c, 0x009594adu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009594b4; }  /* 009594ad JE 0x9594b4 */
    s3_instruction(c, 0x009594afu, 3u, 0x98458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff98u));  /* 009594af MOV EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x009594b2u, 2u, 0x8ebull, 0x0ull);
    goto L_009594bc;  /* 009594b2 JMP 0x9594bc */
L_009594b4: ;
    s3_instruction(c, 0x009594b4u, 2u, 0xc033ull, 0x0ull);
    {   /* 009594b4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009594b6u, 3u, 0x205d39ull, 0x0ull);
    {   /* 009594b6 CMP dword ptr [EBP + 0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0x20u);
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
    s3_instruction(c, 0x009594b9u, 3u, 0xc09c0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 009594b9 SETL AL */
L_009594bc: ;
    s3_instruction(c, 0x009594bcu, 1u, 0x50ull, 0x0ull);
    {   /* 009594bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009594bdu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 009594bd LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009594c0u, 5u, 0xffaad084e8ull, 0x0ull);
    {   /* 009594c0 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x9594c5u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x009594c5u);
    s3_instruction(c, 0x009594c5u, 3u, 0xc875ffull, 0x0ull);
    {   /* 009594c5 PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009594c8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 009594c8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009594cbu, 5u, 0xffaad079e8ull, 0x0ull);
    {   /* 009594cb CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x9594d0u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x009594d0u);
    s3_instruction(c, 0x009594d0u, 3u, 0x8c5d39ull, 0x0ull);
    {   /* 009594d0 CMP dword ptr [EBP + -0x74],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffff8cu);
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
    s3_instruction(c, 0x009594d3u, 3u, 0xc0950full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 009594d3 SETNE AL */
    s3_instruction(c, 0x009594d6u, 1u, 0x40ull, 0x0ull);
    {   /* 009594d6 INC EAX */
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
    s3_instruction(c, 0x009594d7u, 3u, 0xa45d39ull, 0x0ull);
    {   /* 009594d7 CMP dword ptr [EBP + -0x5c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffa4u);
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
    s3_instruction(c, 0x009594dau, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 009594da SETE CL */
    s3_instruction(c, 0x009594ddu, 1u, 0x49ull, 0x0ull);
    {   /* 009594dd DEC ECX */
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
    s3_instruction(c, 0x009594deu, 2u, 0xc823ull, 0x0ull);
    {   /* 009594de AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009594e0u, 1u, 0x51ull, 0x0ull);
    {   /* 009594e0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009594e1u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 009594e1 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009594e4u, 5u, 0xffaad060e8ull, 0x0ull);
    {   /* 009594e4 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x9594e9u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x009594e9u);
    s3_instruction(c, 0x009594e9u, 3u, 0x8c5d39ull, 0x0ull);
    {   /* 009594e9 CMP dword ptr [EBP + -0x74],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffff8cu);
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
    s3_instruction(c, 0x009594ecu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009594f3; }  /* 009594ec JNE 0x9594f3 */
    s3_instruction(c, 0x009594eeu, 3u, 0xc85d39ull, 0x0ull);
    {   /* 009594ee CMP dword ptr [EBP + -0x38],EBX */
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
    s3_instruction(c, 0x009594f1u, 2u, 0x7d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00959570; }  /* 009594f1 JE 0x959570 */
L_009594f3: ;
    s3_instruction(c, 0x009594f3u, 3u, 0x245d39ull, 0x0ull);
    {   /* 009594f3 CMP dword ptr [EBP + 0x24],EBX */
        uint32_t ad_ = (c->r[5] + 0x24u);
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
    s3_instruction(c, 0x009594f6u, 3u, 0xc0950full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 009594f6 SETNE AL */
    s3_instruction(c, 0x009594f9u, 3u, 0xc85d39ull, 0x0ull);
    {   /* 009594f9 CMP dword ptr [EBP + -0x38],EBX */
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
    s3_instruction(c, 0x009594fcu, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 009594fc SETE CL */
    s3_instruction(c, 0x009594ffu, 1u, 0x49ull, 0x0ull);
    {   /* 009594ff DEC ECX */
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
    s3_instruction(c, 0x00959500u, 2u, 0xc823ull, 0x0ull);
    {   /* 00959500 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00959502u, 1u, 0x51ull, 0x0ull);
    {   /* 00959502 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959503u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00959503 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00959506u, 5u, 0xffaad03ee8ull, 0x0ull);
    {   /* 00959506 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x95950bu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0095950bu);
    s3_instruction(c, 0x0095950bu, 6u, 0x184b7ffull, 0x0ull);
    {   /* 0095950b PUSH dword ptr [EDI + 0x184] */
        uint32_t v_ = rd32((c->r[7] + 0x184u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959511u, 1u, 0x56ull, 0x0ull);
    {   /* 00959511 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959512u, 5u, 0xffb8ec3be8ull, 0x0ull);
    {   /* 00959512 CALL 0x4e8152 */
        c->r[4] -= 4; wr32(c->r[4], 0x959517u);
        recomp_call(c, 0x4e8152u);
    }
    s3_verify_return(c, 0x00959517u);
    s3_instruction(c, 0x00959517u, 1u, 0x59ull, 0x0ull);
    {   /* 00959517 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00959518u, 1u, 0x59ull, 0x0ull);
    {   /* 00959518 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00959519u, 1u, 0x50ull, 0x0ull);
    {   /* 00959519 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095951au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0095951a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0095951du, 5u, 0xffaad084e8ull, 0x0ull);
    {   /* 0095951d CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x959522u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00959522u);
    s3_instruction(c, 0x00959522u, 3u, 0xc475ffull, 0x0ull);
    {   /* 00959522 PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959525u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00959525 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00959528u, 5u, 0xffaad01ce8ull, 0x0ull);
    {   /* 00959528 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x95952du);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0095952du);
    s3_instruction(c, 0x0095952du, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0095952d PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959530u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00959530 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00959533u, 5u, 0xffacea3ce8ull, 0x0ull);
    {   /* 00959533 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x959538u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00959538u);
    s3_instruction(c, 0x00959538u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00959538 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095953bu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0095953b LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0095953eu, 5u, 0xffacea31e8ull, 0x0ull);
    {   /* 0095953e CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x959543u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00959543u);
    s3_instruction(c, 0x00959543u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00959543 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00959546u, 3u, 0x4708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x4u);  /* 00959546 LEA ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00959549u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00959549 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0095954bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0095954b MOV ECX,ESI */
    s3_instruction(c, 0x0095954du, 3u, 0x1050ffull, 0x0ull);
    {   /* 0095954d CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x959550u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00959550u);
    s3_instruction(c, 0x00959550u, 3u, 0x8b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 00959550 MOV AX,word ptr [EAX] */
    s3_instruction(c, 0x00959553u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00959553 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00959556u, 1u, 0x50ull, 0x0ull);
    {   /* 00959556 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959557u, 5u, 0xffacea18e8ull, 0x0ull);
    {   /* 00959557 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x95955cu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x0095955cu);
    s3_instruction(c, 0x0095955cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0095955c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0095955eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0095955e MOV ECX,ESI */
    s3_instruction(c, 0x00959560u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00959560 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x959563u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00959563u);
    s3_instruction(c, 0x00959563u, 4u, 0x4408b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[0] + 0x4u))) & 0xffffu);  /* 00959563 MOV AX,word ptr [EAX + 0x4] */
    s3_instruction(c, 0x00959567u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00959567 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0095956au, 1u, 0x50ull, 0x0ull);
    {   /* 0095956a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095956bu, 5u, 0xffacea04e8ull, 0x0ull);
    {   /* 0095956b CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x959570u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00959570u);
L_00959570: ;
    s3_instruction(c, 0x00959570u, 3u, 0xa875ffull, 0x0ull);
    {   /* 00959570 PUSH dword ptr [EBP + -0x58] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffa8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00959573: ;
    s3_instruction(c, 0x00959573u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00959573 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00959576u, 5u, 0xffaacfcee8ull, 0x0ull);
    {   /* 00959576 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x95957bu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0095957bu);
    s3_instruction(c, 0x0095957bu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0095957b MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00959581u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00959581 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00959584u, 1u, 0x50ull, 0x0ull);
    {   /* 00959584 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959585u, 5u, 0xffb3cdf1e8ull, 0x0ull);
    {   /* 00959585 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x95958au);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0095958au);
    s3_instruction(c, 0x0095958au, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0095958a LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0095958du, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0095958d MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00959590u, 5u, 0xffacf75ce8ull, 0x0ull);
    {   /* 00959590 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x959595u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00959595u);
L_00959595: ;
    s3_instruction(c, 0x00959595u, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 00959595 MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00959598u, 6u, 0x22ecb7ffull, 0x0ull);
    {   /* 00959598 PUSH dword ptr [EDI + 0x22ec] */
        uint32_t v_ = rd32((c->r[7] + 0x22ecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095959eu, 6u, 0x22e4b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x22e4u);  /* 0095959e LEA ESI,dword ptr [EDI + 0x22e4] */
    s3_instruction(c, 0x009595a4u, 1u, 0x56ull, 0x0ull);
    {   /* 009595a4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009595a5u, 3u, 0x185d89ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[3]));  /* 009595a5 MOV dword ptr [EBP + 0x18],EBX */
    s3_instruction(c, 0x009595a8u, 5u, 0xffabcfb6e8ull, 0x0ull);
    {   /* 009595a8 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9595adu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009595adu);
    s3_instruction(c, 0x009595adu, 2u, 0xc33bull, 0x0ull);
    {   /* 009595ad CMP EAX,EBX */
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
    s3_instruction(c, 0x009595afu, 1u, 0x59ull, 0x0ull);
    {   /* 009595af POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009595b0u, 1u, 0x59ull, 0x0ull);
    {   /* 009595b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009595b1u, 2u, 0x6674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00959619; }  /* 009595b1 JE 0x959619 */
    s3_instruction(c, 0x009595b3u, 6u, 0x27c0b7ffull, 0x0ull);
    {   /* 009595b3 PUSH dword ptr [EDI + 0x27c0] */
        uint32_t v_ = rd32((c->r[7] + 0x27c0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009595b9u, 6u, 0x27b8878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x27b8u);  /* 009595b9 LEA EAX,dword ptr [EDI + 0x27b8] */
    s3_instruction(c, 0x009595bfu, 1u, 0x50ull, 0x0ull);
    {   /* 009595bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009595c0u, 5u, 0xffabcf9ee8ull, 0x0ull);
    {   /* 009595c0 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9595c5u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009595c5u);
    s3_instruction(c, 0x009595c5u, 2u, 0xc33bull, 0x0ull);
    {   /* 009595c5 CMP EAX,EBX */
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
    s3_instruction(c, 0x009595c7u, 1u, 0x59ull, 0x0ull);
    {   /* 009595c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009595c8u, 1u, 0x59ull, 0x0ull);
    {   /* 009595c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009595c9u, 6u, 0x22ecb7ffull, 0x0ull);
    {   /* 009595c9 PUSH dword ptr [EDI + 0x22ec] */
        uint32_t v_ = rd32((c->r[7] + 0x22ecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009595cfu, 1u, 0x56ull, 0x0ull);
    {   /* 009595cf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009595d0u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009595e5; }  /* 009595d0 JE 0x9595e5 */
    s3_instruction(c, 0x009595d2u, 5u, 0xffabcf8ce8ull, 0x0ull);
    {   /* 009595d2 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9595d7u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009595d7u);
    s3_instruction(c, 0x009595d7u, 4u, 0x845af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0x8u)));  /* 009595d7 IMUL EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009595dbu, 1u, 0x59ull, 0x0ull);
    {   /* 009595db POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009595dcu, 1u, 0x59ull, 0x0ull);
    {   /* 009595dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009595ddu, 2u, 0x646aull, 0x0ull);
    {   /* 009595dd PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009595dfu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 009595df CDQ */
    s3_instruction(c, 0x009595e0u, 1u, 0x59ull, 0x0ull);
    {   /* 009595e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009595e1u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x9595e1u);  /* 009595e1 IDIV ECX */
    s3_instruction(c, 0x009595e3u, 2u, 0x31ebull, 0x0ull);
    goto L_00959616;  /* 009595e3 JMP 0x959616 */
L_009595e5: ;
    s3_instruction(c, 0x009595e5u, 5u, 0xffabcf79e8ull, 0x0ull);
    {   /* 009595e5 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x9595eau);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x009595eau);
    s3_instruction(c, 0x009595eau, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009595ea MOV ESI,EAX */
    s3_instruction(c, 0x009595ecu, 3u, 0xa0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa0u));  /* 009595ec MOV EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x009595efu, 3u, 0x7570ffull, 0x0ull);
    {   /* 009595ef PUSH dword ptr [EAX + 0x75] */
        uint32_t v_ = rd32((c->r[0] + 0x75u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009595f2u, 3u, 0x71c083ull, 0x0ull);
    {   /* 009595f2 ADD EAX,0x71 */
        uint32_t a_ = c->r[0], b_ = 0x71u;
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
    s3_instruction(c, 0x009595f5u, 1u, 0x50ull, 0x0ull);
    {   /* 009595f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009595f6u, 5u, 0xffb1b0e2e8ull, 0x0ull);
    {   /* 009595f6 CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0x9595fbu);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x009595fbu);
    s3_instruction(c, 0x009595fbu, 3u, 0x10c483ull, 0x0ull);
    {   /* 009595fb ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x009595feu, 2u, 0x646aull, 0x0ull);
    {   /* 009595fe PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959600u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00959600 MOV ECX,EAX */
    s3_instruction(c, 0x00959602u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00959602 MOV EAX,ESI */
    s3_instruction(c, 0x00959604u, 4u, 0x845af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0x8u)));  /* 00959604 IMUL EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00959608u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00959608 CDQ */
    s3_instruction(c, 0x00959609u, 1u, 0x5eull, 0x0ull);
    {   /* 00959609 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0095960au, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x95960au);  /* 0095960a IDIV ESI */
    s3_instruction(c, 0x0095960cu, 3u, 0xc9bf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[1]);  /* 0095960c MOVSX ECX,CX */
    s3_instruction(c, 0x0095960fu, 3u, 0x184d89ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[1]));  /* 0095960f MOV dword ptr [EBP + 0x18],ECX */
    s3_instruction(c, 0x00959612u, 2u, 0xc83bull, 0x0ull);
    {   /* 00959612 CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00959614u, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00959619; }  /* 00959614 JL 0x959619 */
L_00959616: ;
    s3_instruction(c, 0x00959616u, 3u, 0x184589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[0]));  /* 00959616 MOV dword ptr [EBP + 0x18],EAX */
L_00959619: ;
    s3_instruction(c, 0x00959619u, 6u, 0x2d64b7ffull, 0x0ull);
    {   /* 00959619 PUSH dword ptr [EDI + 0x2d64] */
        uint32_t v_ = rd32((c->r[7] + 0x2d64u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095961fu, 6u, 0x2d64b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x2d64u);  /* 0095961f LEA ESI,dword ptr [EDI + 0x2d64] */
    s3_instruction(c, 0x00959625u, 6u, 0x2d5c878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x2d5cu);  /* 00959625 LEA EAX,dword ptr [EDI + 0x2d5c] */
    s3_instruction(c, 0x0095962bu, 1u, 0x50ull, 0x0ull);
    {   /* 0095962b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095962cu, 3u, 0x205d89ull, 0x0ull);
    wr32((c->r[5] + 0x20u), (uint32_t)(c->r[3]));  /* 0095962c MOV dword ptr [EBP + 0x20],EBX */
    s3_instruction(c, 0x0095962fu, 5u, 0xffabcf2fe8ull, 0x0ull);
    {   /* 0095962f CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x959634u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00959634u);
    s3_instruction(c, 0x00959634u, 2u, 0xc33bull, 0x0ull);
    {   /* 00959634 CMP EAX,EBX */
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
    s3_instruction(c, 0x00959636u, 1u, 0x59ull, 0x0ull);
    {   /* 00959636 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00959637u, 1u, 0x59ull, 0x0ull);
    {   /* 00959637 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00959638u, 2u, 0x1d7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00959657; }  /* 00959638 JLE 0x959657 */
    s3_instruction(c, 0x0095963au, 2u, 0x36ffull, 0x0ull);
    {   /* 0095963a PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095963cu, 6u, 0x2d5c878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x2d5cu);  /* 0095963c LEA EAX,dword ptr [EDI + 0x2d5c] */
    s3_instruction(c, 0x00959642u, 1u, 0x50ull, 0x0ull);
    {   /* 00959642 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959643u, 5u, 0xffabcf1be8ull, 0x0ull);
    {   /* 00959643 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x959648u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00959648u);
    s3_instruction(c, 0x00959648u, 4u, 0x845af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0x8u)));  /* 00959648 IMUL EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0095964cu, 1u, 0x59ull, 0x0ull);
    {   /* 0095964c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095964du, 1u, 0x59ull, 0x0ull);
    {   /* 0095964d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095964eu, 2u, 0x646aull, 0x0ull);
    {   /* 0095964e PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959650u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00959650 CDQ */
    s3_instruction(c, 0x00959651u, 1u, 0x59ull, 0x0ull);
    {   /* 00959651 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00959652u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x959652u);  /* 00959652 IDIV ECX */
    s3_instruction(c, 0x00959654u, 3u, 0x204589ull, 0x0ull);
    wr32((c->r[5] + 0x20u), (uint32_t)(c->r[0]));  /* 00959654 MOV dword ptr [EBP + 0x20],EAX */
L_00959657: ;
    s3_instruction(c, 0x00959657u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 00959657 CMP dword ptr [EBP + -0x18],EBX */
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
    s3_instruction(c, 0x0095965au, 3u, 0xc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xcu), (uint8_t)((uint8_t)c->r[3]));  /* 0095965a MOV byte ptr [EBP + 0xc],BL */
    s3_instruction(c, 0x0095965du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00959665; }  /* 0095965d JE 0x959665 */
    s3_instruction(c, 0x0095965fu, 4u, 0x10c45c6ull, 0x0ull);
    wr8((c->r[5] + 0xcu), (uint8_t)(0x1u));  /* 0095965f MOV byte ptr [EBP + 0xc],0x1 */
    s3_instruction(c, 0x00959663u, 2u, 0x14ebull, 0x0ull);
    goto L_00959679;  /* 00959663 JMP 0x959679 */
L_00959665: ;
    s3_instruction(c, 0x00959665u, 3u, 0xac5d39ull, 0x0ull);
    {   /* 00959665 CMP dword ptr [EBP + -0x54],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffacu);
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
    s3_instruction(c, 0x00959668u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00959670; }  /* 00959668 JE 0x959670 */
    s3_instruction(c, 0x0095966au, 4u, 0x20c45c6ull, 0x0ull);
    wr8((c->r[5] + 0xcu), (uint8_t)(0x2u));  /* 0095966a MOV byte ptr [EBP + 0xc],0x2 */
    s3_instruction(c, 0x0095966eu, 2u, 0x9ebull, 0x0ull);
    goto L_00959679;  /* 0095966e JMP 0x959679 */
L_00959670: ;
    s3_instruction(c, 0x00959670u, 3u, 0x185d39ull, 0x0ull);
    {   /* 00959670 CMP dword ptr [EBP + 0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0x18u);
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
    s3_instruction(c, 0x00959673u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00959679; }  /* 00959673 JE 0x959679 */
    s3_instruction(c, 0x00959675u, 4u, 0x40c45c6ull, 0x0ull);
    wr8((c->r[5] + 0xcu), (uint8_t)(0x4u));  /* 00959675 MOV byte ptr [EBP + 0xc],0x4 */
L_00959679: ;
    s3_instruction(c, 0x00959679u, 3u, 0x85d39ull, 0x0ull);
    {   /* 00959679 CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x0095967cu, 2u, 0xb7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00959689; }  /* 0095967c JGE 0x959689 */
    s3_instruction(c, 0x0095967eu, 3u, 0x945d39ull, 0x0ull);
    {   /* 0095967e CMP dword ptr [EBP + -0x6c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffff94u);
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
    s3_instruction(c, 0x00959681u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00959681 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00959684u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00959689; }  /* 00959684 JE 0x959689 */
    s3_instruction(c, 0x00959686u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00959686 MOV dword ptr [EBP + -0x18],EBX */
L_00959689: ;
    s3_instruction(c, 0x00959689u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00959689 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0095968cu, 3u, 0x20452bull, 0x0ull);
    {   /* 0095968c SUB EAX,dword ptr [EBP + 0x20] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x20u));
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
    s3_instruction(c, 0x0095968fu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0095968f PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959692u, 3u, 0x18452bull, 0x0ull);
    {   /* 00959692 SUB EAX,dword ptr [EBP + 0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x18u));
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
    s3_instruction(c, 0x00959695u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 00959695 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00959698u, 3u, 0x10452bull, 0x0ull);
    {   /* 00959698 SUB EAX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x10u));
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
    s3_instruction(c, 0x0095969bu, 1u, 0x53ull, 0x0ull);
    {   /* 0095969b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095969cu, 3u, 0xec452bull, 0x0ull);
    {   /* 0095969c SUB EAX,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffecu));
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
    s3_instruction(c, 0x0095969fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0095969f MOV ECX,ESI */
    s3_instruction(c, 0x009596a1u, 3u, 0xac452bull, 0x0ull);
    {   /* 009596a1 SUB EAX,dword ptr [EBP + -0x54] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffacu));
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
    s3_instruction(c, 0x009596a4u, 3u, 0xe8452bull, 0x0ull);
    {   /* 009596a4 SUB EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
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
    s3_instruction(c, 0x009596a7u, 1u, 0x50ull, 0x0ull);
    {   /* 009596a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009596a8u, 5u, 0x22f7e8ull, 0x0ull);
    {   /* 009596a8 CALL 0x95b9a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9596adu);
        recomp_call(c, 0x95b9a4u);
    }
    s3_verify_return(c, 0x009596adu);
    s3_instruction(c, 0x009596adu, 3u, 0xc5d38ull, 0x0ull);
    {   /* 009596ad CMP byte ptr [EBP + 0xc],BL */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x009596b0u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_009596c6; }  /* 009596b0 JE 0x9596c6 */
    s3_instruction(c, 0x009596b2u, 1u, 0x53ull, 0x0ull);
    {   /* 009596b2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009596b3u, 1u, 0x53ull, 0x0ull);
    {   /* 009596b3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009596b4u, 1u, 0x53ull, 0x0ull);
    {   /* 009596b4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009596b5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009596b5 MOV ECX,ESI */
    s3_instruction(c, 0x009596b7u, 10u, 0x100002ae486c7ull, 0x0ull);
    wr32((c->r[6] + 0x2ae4u), (uint32_t)(0x1u));  /* 009596b7 MOV dword ptr [ESI + 0x2ae4],0x1 */
    s3_instruction(c, 0x009596c1u, 5u, 0x251ae8ull, 0x0ull);
    {   /* 009596c1 CALL 0x95bbe0 */
        c->r[4] -= 4; wr32(c->r[4], 0x9596c6u);
        recomp_call(c, 0x95bbe0u);
    }
    s3_verify_return(c, 0x009596c6u);
L_009596c6: ;
    s3_instruction(c, 0x009596c6u, 3u, 0x85d39ull, 0x0ull);
    {   /* 009596c6 CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x009596c9u, 2u, 0x207eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009596eb; }  /* 009596c9 JLE 0x9596eb */
    s3_instruction(c, 0x009596cbu, 6u, 0x2b7cb6ffull, 0x0ull);
    {   /* 009596cb PUSH dword ptr [ESI + 0x2b7c] */
        uint32_t v_ = rd32((c->r[6] + 0x2b7cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009596d1u, 6u, 0x2b74c681ull, 0x0ull);
    {   /* 009596d1 ADD ESI,0x2b74 */
        uint32_t a_ = c->r[6], b_ = 0x2b74u;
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
    s3_instruction(c, 0x009596d7u, 1u, 0x56ull, 0x0ull);
    {   /* 009596d7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009596d8u, 5u, 0xffbaf3b8e8ull, 0x0ull);
    {   /* 009596d8 CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x9596ddu);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x009596ddu);
    s3_instruction(c, 0x009596ddu, 2u, 0xc33bull, 0x0ull);
    {   /* 009596dd CMP EAX,EBX */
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
    s3_instruction(c, 0x009596dfu, 1u, 0x59ull, 0x0ull);
    {   /* 009596df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009596e0u, 1u, 0x59ull, 0x0ull);
    {   /* 009596e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009596e1u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_009596eb; }  /* 009596e1 JE 0x9596eb */
    s3_instruction(c, 0x009596e3u, 1u, 0x53ull, 0x0ull);
    {   /* 009596e3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009596e4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009596e4 MOV ECX,EDI */
    s3_instruction(c, 0x009596e6u, 5u, 0xb6509e8ull, 0x0ull);
    {   /* 009596e6 CALL 0xa0fbf4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9596ebu);
        recomp_call(c, 0xa0fbf4u);
    }
    s3_verify_return(c, 0x009596ebu);
L_009596eb: ;
    s3_instruction(c, 0x009596ebu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009596eb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009596efu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 009596ef LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x009596f2u, 5u, 0xffb4606be8ull, 0x0ull);
    {   /* 009596f2 CALL 0x49f762 */
        c->r[4] -= 4; wr32(c->r[4], 0x9596f7u);
        recomp_call(c, 0x49f762u);
    }
    s3_verify_return(c, 0x009596f7u);
L_009596f7: ;
    s3_instruction(c, 0x009596f7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009596f7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009596fau, 1u, 0x5full, 0x0ull);
    {   /* 009596fa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009596fbu, 1u, 0x5eull, 0x0ull);
    {   /* 009596fb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009596fcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009596fc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00959703u, 1u, 0x5bull, 0x0ull);
    {   /* 00959703 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00959704u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00959704 LEAVE */
    s3_instruction(c, 0x00959705u, 3u, 0x28c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 44u; recomp_return(c); return;  /* 00959705 RET 0x28 */
}
void fn_00959708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00959708u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00959708 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0095970au, 3u, 0x850ffull, 0x0ull);
    {   /* 0095970a CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x95970du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0095970du);
    s3_instruction(c, 0x0095970du, 6u, 0x824b0ffull, 0x0ull);
    {   /* 0095970d PUSH dword ptr [EAX + 0x824] */
        uint32_t v_ = rd32((c->r[0] + 0x824u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959713u, 5u, 0x81c05ull, 0x0ull);
    {   /* 00959713 ADD EAX,0x81c */
        uint32_t a_ = c->r[0], b_ = 0x81cu;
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
    s3_instruction(c, 0x00959718u, 1u, 0x50ull, 0x0ull);
    {   /* 00959718 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00959719u, 5u, 0xffabce45e8ull, 0x0ull);
    {   /* 00959719 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x95971eu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0095971eu);
    s3_instruction(c, 0x0095971eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0095971e NEG EAX */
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
    s3_instruction(c, 0x00959720u, 1u, 0x59ull, 0x0ull);
    {   /* 00959720 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00959721u, 2u, 0xc01bull, 0x0ull);
    {   /* 00959721 SBB EAX,EAX */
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
    s3_instruction(c, 0x00959723u, 1u, 0x59ull, 0x0ull);
    {   /* 00959723 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00959724u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00959724 NEG EAX */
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
    s3_instruction(c, 0x00959726u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00959726 RET */
}
void fn_0095af4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0095af4eu, 5u, 0x4247c83ull, 0x0ull);
    {   /* 0095af4e CMP dword ptr [ESP + 0x4],0x0 */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x0095af53u, 1u, 0x56ull, 0x0ull);
    {   /* 0095af53 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095af54u, 1u, 0x57ull, 0x0ull);
    {   /* 0095af54 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095af55u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0095af55 MOV EDI,ECX */
    s3_instruction(c, 0x0095af57u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095af7e; }  /* 0095af57 JE 0x95af7e */
    s3_instruction(c, 0x0095af59u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0095af59 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0095af5fu, 5u, 0xab78fe8ull, 0x0ull);
    {   /* 0095af5f CALL 0xa066f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x95af64u);
        CALL_FN(00a066f3);
    }
    s3_verify_return(c, 0x0095af64u);
    s3_instruction(c, 0x0095af64u, 6u, 0x3154878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x3154u));  /* 0095af64 MOV EAX,dword ptr [EDI + 0x3154] */
    s3_instruction(c, 0x0095af6au, 2u, 0xc085ull, 0x0ull);
    {   /* 0095af6a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095af6cu, 6u, 0x3154b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x3154u);  /* 0095af6c LEA ESI,dword ptr [EDI + 0x3154] */
    s3_instruction(c, 0x0095af72u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0095af7e; }  /* 0095af72 JE 0x95af7e */
    s3_instruction(c, 0x0095af74u, 1u, 0x50ull, 0x0ull);
    {   /* 0095af74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095af75u, 5u, 0x2ea25e8ull, 0x0ull);
    {   /* 0095af75 CALL 0x98999f */
        c->r[4] -= 4; wr32(c->r[4], 0x95af7au);
        recomp_call(c, 0x98999fu);
    }
    s3_verify_return(c, 0x0095af7au);
    s3_instruction(c, 0x0095af7au, 3u, 0x2683ull, 0x0ull);
    {   /* 0095af7a AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095af7du, 1u, 0x59ull, 0x0ull);
    {   /* 0095af7d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0095af7e: ;
    s3_instruction(c, 0x0095af7eu, 4u, 0xc2474ffull, 0x0ull);
    {   /* 0095af7e PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095af82u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0095af82 MOV ECX,EDI */
    s3_instruction(c, 0x0095af84u, 5u, 0xfffd4dd1e8ull, 0x0ull);
    {   /* 0095af84 CALL 0x92fd5a */
        c->r[4] -= 4; wr32(c->r[4], 0x95af89u);
        recomp_call(c, 0x92fd5au);
    }
    s3_verify_return(c, 0x0095af89u);
    s3_instruction(c, 0x0095af89u, 1u, 0x5full, 0x0ull);
    {   /* 0095af89 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0095af8au, 1u, 0x5eull, 0x0ull);
    {   /* 0095af8a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0095af8bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0095af8b RET 0x4 */
}
void fn_0095b015(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0095b015u, 1u, 0x56ull, 0x0ull);
    {   /* 0095b015 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095b016u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0095b016 MOV ESI,ECX */
    s3_instruction(c, 0x0095b018u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0095b018 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0095b01eu, 5u, 0xab6e9e8ull, 0x0ull);
    {   /* 0095b01e CALL 0xa0670c */
        c->r[4] -= 4; wr32(c->r[4], 0x95b023u);
        recomp_call(c, 0xa0670cu);
    }
    s3_verify_return(c, 0x0095b023u);
    s3_instruction(c, 0x0095b023u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0095b023 MOV ECX,ESI */
    s3_instruction(c, 0x0095b025u, 5u, 0xfffd59e9e8ull, 0x0ull);
    {   /* 0095b025 CALL 0x930a13 */
        c->r[4] -= 4; wr32(c->r[4], 0x95b02au);
        recomp_call(c, 0x930a13u);
    }
    s3_verify_return(c, 0x0095b02au);
    s3_instruction(c, 0x0095b02au, 1u, 0x5eull, 0x0ull);
    {   /* 0095b02a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0095b02bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0095b02b RET */
}
void fn_0095efc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0095efc5u, 5u, 0xadf348b8ull, 0x0ull);
    c->r[0] = 0xadf348u;  /* 0095efc5 MOV EAX,0xadf348 */
    s3_instruction(c, 0x0095efcau, 5u, 0x101bc9e8ull, 0x0ull);
    {   /* 0095efca CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x95efcfu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0095efcfu);
    s3_instruction(c, 0x0095efcfu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0095efcf SUB ESP,0x10 */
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
    s3_instruction(c, 0x0095efd2u, 1u, 0x56ull, 0x0ull);
    {   /* 0095efd2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095efd3u, 1u, 0x57ull, 0x0ull);
    {   /* 0095efd3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095efd4u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0095efd4 MOV EDI,ECX */
    s3_instruction(c, 0x0095efd6u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0095efd6 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0095efd9u, 3u, 0x4778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x4u);  /* 0095efd9 LEA ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0095efdcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0095efdc MOV ECX,ESI */
    s3_instruction(c, 0x0095efdeu, 3u, 0x1050ffull, 0x0ull);
    {   /* 0095efde CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x95efe1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0095efe1u);
    s3_instruction(c, 0x0095efe1u, 3u, 0x470ffull, 0x0ull);
    {   /* 0095efe1 PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095efe4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0095efe4 MOV ECX,EDI */
    s3_instruction(c, 0x0095efe6u, 2u, 0x30ffull, 0x0ull);
    {   /* 0095efe6 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095efe8u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0095efe8 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095efebu, 3u, 0x875ffull, 0x0ull);
    {   /* 0095efeb PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095efeeu, 5u, 0xfffe30d3e8ull, 0x0ull);
    {   /* 0095efee CALL 0x9420c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x95eff3u);
        recomp_call(c, 0x9420c6u);
    }
    s3_verify_return(c, 0x0095eff3u);
    s3_instruction(c, 0x0095eff3u, 2u, 0x6d6aull, 0x0ull);
    {   /* 0095eff3 PUSH 0x6d */
        uint32_t v_ = 0x6du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095eff5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0095eff5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0095eff8u, 5u, 0xffd8d9d1e8ull, 0x0ull);
    {   /* 0095eff8 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x95effdu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0095effdu);
    s3_instruction(c, 0x0095effdu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0095effd MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0095efffu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0095efff AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f003u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0095f003 MOV ECX,ESI */
    s3_instruction(c, 0x0095f005u, 3u, 0x1050ffull, 0x0ull);
    {   /* 0095f005 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x95f008u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0095f008u);
    s3_instruction(c, 0x0095f008u, 2u, 0x30ffull, 0x0ull);
    {   /* 0095f008 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f00au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0095f00a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0095f00du, 5u, 0xffaa7594e8ull, 0x0ull);
    {   /* 0095f00d CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f012u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0095f012u);
    s3_instruction(c, 0x0095f012u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0095f012 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0095f014u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0095f014 MOV ECX,ESI */
    s3_instruction(c, 0x0095f016u, 3u, 0x1050ffull, 0x0ull);
    {   /* 0095f016 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x95f019u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0095f019u);
    s3_instruction(c, 0x0095f019u, 3u, 0x470ffull, 0x0ull);
    {   /* 0095f019 PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f01cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0095f01c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0095f01fu, 5u, 0xffaa7582e8ull, 0x0ull);
    {   /* 0095f01f CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f024u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0095f024u);
    s3_instruction(c, 0x0095f024u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0095f024 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f027u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0095f027 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0095f02au, 5u, 0xffaa7577e8ull, 0x0ull);
    {   /* 0095f02a CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f02fu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0095f02fu);
    s3_instruction(c, 0x0095f02fu, 3u, 0x875ffull, 0x0ull);
    {   /* 0095f02f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f032u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0095f032 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0095f035u, 5u, 0xffaa756ce8ull, 0x0ull);
    {   /* 0095f035 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f03au);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x0095f03au);
    s3_instruction(c, 0x0095f03au, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0095f03a MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0095f040u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0095f040 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0095f043u, 1u, 0x50ull, 0x0ull);
    {   /* 0095f043 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095f044u, 5u, 0xffb37332e8ull, 0x0ull);
    {   /* 0095f044 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x95f049u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0095f049u);
    s3_instruction(c, 0x0095f049u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0095f049 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095f04du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0095f04d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0095f050u, 5u, 0xffac9c9ce8ull, 0x0ull);
    {   /* 0095f050 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x95f055u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0095f055u);
    s3_instruction(c, 0x0095f055u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0095f055 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0095f058u, 1u, 0x5full, 0x0ull);
    {   /* 0095f058 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0095f059u, 1u, 0x5eull, 0x0ull);
    {   /* 0095f059 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0095f05au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0095f05a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0095f061u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0095f061 LEAVE */
    s3_instruction(c, 0x0095f062u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0095f062 RET 0x8 */
}
