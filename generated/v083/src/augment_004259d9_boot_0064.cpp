#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_00642264(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6425eeu: goto L_006425ee;
    case 0x642621u: goto L_00642621;
    default: break;
    }
    s3_instruction(c, 0x00642264u, 5u, 0xa9e492b8ull, 0x0ull);
    c->r[0] = 0xa9e492u;  /* 00642264 MOV EAX,0xa9e492 */
    s3_instruction(c, 0x00642269u, 5u, 0x41e92ae8ull, 0x0ull);
    {   /* 00642269 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x64226eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0064226eu);
    s3_instruction(c, 0x0064226eu, 6u, 0x90ec81ull, 0x0ull);
    {   /* 0064226e SUB ESP,0x90 */
        uint32_t a_ = c->r[4], b_ = 0x90u;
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
    s3_instruction(c, 0x00642274u, 1u, 0x53ull, 0x0ull);
    {   /* 00642274 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642275u, 1u, 0x56ull, 0x0ull);
    {   /* 00642275 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642276u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00642276 MOV ESI,ECX */
    s3_instruction(c, 0x00642278u, 6u, 0x1088e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x108u);  /* 00642278 LEA ECX,dword ptr [ESI + 0x108] */
    s3_instruction(c, 0x0064227eu, 1u, 0x57ull, 0x0ull);
    {   /* 0064227e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064227fu, 3u, 0xc44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[1]));  /* 0064227f MOV dword ptr [EBP + -0x3c],ECX */
    s3_instruction(c, 0x00642282u, 5u, 0x35dae8ull, 0x0ull);
    {   /* 00642282 CALL 0x645861 */
        c->r[4] -= 4; wr32(c->r[4], 0x642287u);
        recomp_call(c, 0x645861u);
    }
    s3_verify_return(c, 0x00642287u);
    s3_instruction(c, 0x00642287u, 6u, 0x848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 00642287 MOV ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x0064228du, 2u, 0xf633ull, 0x0ull);
    {   /* 0064228d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064228fu, 2u, 0xce3bull, 0x0ull);
    {   /* 0064228f CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00642291u, 6u, 0x46a840full, 0x0ull);
    if (c->eflags_zf) { goto L_00642701; }  /* 00642291 JE 0x642701 */
    s3_instruction(c, 0x00642297u, 2u, 0x3ebull, 0x0ull);
    goto L_0064229c;  /* 00642297 JMP 0x64229c */
L_00642299: ;
    s3_instruction(c, 0x00642299u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00642299 MOV ECX,dword ptr [EBP + -0x30] */
L_0064229c: ;
    s3_instruction(c, 0x0064229cu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0064229c MOV EAX,ECX */
    s3_instruction(c, 0x0064229eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0064229e NEG EAX */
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
    s3_instruction(c, 0x006422a0u, 2u, 0xc01bull, 0x0ull);
    {   /* 006422a0 SBB EAX,EAX */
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
    s3_instruction(c, 0x006422a2u, 3u, 0xf0518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xfffffff0u);  /* 006422a2 LEA EDX,dword ptr [ECX + -0x10] */
    s3_instruction(c, 0x006422a5u, 3u, 0x4498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 006422a5 MOV ECX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x006422a8u, 2u, 0xc223ull, 0x0ull);
    {   /* 006422a8 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006422aau, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 006422aa MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006422adu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 006422ad MOV EDX,EAX */
    s3_instruction(c, 0x006422afu, 3u, 0x10c083ull, 0x0ull);
    {   /* 006422af ADD EAX,0x10 */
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
    s3_instruction(c, 0x006422b2u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006422b2 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x006422b4u, 2u, 0xd21bull, 0x0ull);
    {   /* 006422b4 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006422b6u, 2u, 0xd023ull, 0x0ull);
    {   /* 006422b6 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006422b8u, 3u, 0xc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xcu));  /* 006422b8 MOV EAX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x006422bbu, 3u, 0xd44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[1]));  /* 006422bb MOV dword ptr [EBP + -0x2c],ECX */
    s3_instruction(c, 0x006422beu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006422be LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006422c1u, 3u, 0xd05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[2]));  /* 006422c1 MOV dword ptr [EBP + -0x30],EDX */
    s3_instruction(c, 0x006422c4u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006422c4 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x006422c7u, 5u, 0xffdf0a6ce8ull, 0x0ull);
    {   /* 006422c7 CALL 0x432d38 */
        c->r[4] -= 4; wr32(c->r[4], 0x6422ccu);
        recomp_call(c, 0x432d38u);
    }
    s3_verify_return(c, 0x006422ccu);
    s3_instruction(c, 0x006422ccu, 2u, 0x36aull, 0x0ull);
    {   /* 006422cc PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006422ceu, 1u, 0x56ull, 0x0ull);
    {   /* 006422ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006422cfu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 006422cf LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006422d2u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 006422d2 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x006422d5u, 5u, 0xffdc0cd1e8ull, 0x0ull);
    {   /* 006422d5 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6422dau);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006422dau);
    s3_instruction(c, 0x006422dau, 3u, 0xe87539ull, 0x0ull);
    {   /* 006422da CMP dword ptr [EBP + -0x18],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x006422ddu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006422dd MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006422e1u, 5u, 0x80004003bbull, 0x0ull);
    c->r[3] = 0x80004003u;  /* 006422e1 MOV EBX,0x80004003 */
    s3_instruction(c, 0x006422e6u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006422ee; }  /* 006422e6 JNE 0x6422ee */
    s3_instruction(c, 0x006422e8u, 1u, 0x53ull, 0x0ull);
    {   /* 006422e8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006422e9u, 5u, 0x41daf6e8ull, 0x0ull);
    {   /* 006422e9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6422eeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006422eeu);
L_006422ee: ;
    s3_instruction(c, 0x006422eeu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 006422ee MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006422f1u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006422f1 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x006422f4u, 1u, 0x50ull, 0x0ull);
    {   /* 006422f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006422f5u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006422f5 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006422f8u, 1u, 0x50ull, 0x0ull);
    {   /* 006422f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006422f9u, 5u, 0xffde3a30e8ull, 0x0ull);
    {   /* 006422f9 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x6422feu);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x006422feu);
    s3_instruction(c, 0x006422feu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 006422fe LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00642301u, 1u, 0x50ull, 0x0ull);
    {   /* 00642301 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642302u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00642302 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00642306u, 5u, 0xffdc0612e8ull, 0x0ull);
    {   /* 00642306 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x64230bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0064230bu);
    s3_instruction(c, 0x0064230bu, 2u, 0xc63bull, 0x0ull);
    {   /* 0064230b CMP EAX,ESI */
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
    s3_instruction(c, 0x0064230du, 1u, 0x59ull, 0x0ull);
    {   /* 0064230d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064230eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00642316; }  /* 0064230e JGE 0x642316 */
    s3_instruction(c, 0x00642310u, 1u, 0x50ull, 0x0ull);
    {   /* 00642310 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642311u, 5u, 0x41dacee8ull, 0x0ull);
    {   /* 00642311 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x642316u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00642316u);
L_00642316: ;
    s3_instruction(c, 0x00642316u, 3u, 0xe47539ull, 0x0ull);
    {   /* 00642316 CMP dword ptr [EBP + -0x1c],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x00642319u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00642321; }  /* 00642319 JNE 0x642321 */
    s3_instruction(c, 0x0064231bu, 1u, 0x53ull, 0x0ull);
    {   /* 0064231b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064231cu, 5u, 0x41dac3e8ull, 0x0ull);
    {   /* 0064231c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x642321u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00642321u);
L_00642321: ;
    s3_instruction(c, 0x00642321u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00642321 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00642324u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00642324 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00642327u, 1u, 0x50ull, 0x0ull);
    {   /* 00642327 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642328u, 5u, 0xffdc27aae8ull, 0x0ull);
    {   /* 00642328 CALL 0x404ad7 */
        c->r[4] -= 4; wr32(c->r[4], 0x64232du);
        recomp_call(c, 0x404ad7u);
    }
    s3_verify_return(c, 0x0064232du);
    s3_instruction(c, 0x0064232du, 1u, 0x56ull, 0x0ull);
    {   /* 0064232d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064232eu, 1u, 0x56ull, 0x0ull);
    {   /* 0064232e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064232fu, 1u, 0x51ull, 0x0ull);
    {   /* 0064232f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642330u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00642330 MOV EAX,ESP */
    s3_instruction(c, 0x00642332u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 00642332 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00642335u, 5u, 0x160468ull, 0x0ull);
    {   /* 00642335 PUSH 0x1604 */
        uint32_t v_ = 0x1604u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064233au, 1u, 0x50ull, 0x0ull);
    {   /* 0064233a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064233bu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0064233b MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0064233fu, 5u, 0x15c4c1e8ull, 0x0ull);
    {   /* 0064233f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x642344u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00642344u);
    s3_instruction(c, 0x00642344u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00642344 MOV ECX,EAX */
    s3_instruction(c, 0x00642346u, 5u, 0xffdc3f47e8ull, 0x0ull);
    {   /* 00642346 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x64234bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0064234bu);
    s3_instruction(c, 0x0064234bu, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 0064234b LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00642351u, 1u, 0x50ull, 0x0ull);
    {   /* 00642351 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642352u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00642352 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00642355u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00642355 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00642359u, 5u, 0xffdc02dde8ull, 0x0ull);
    {   /* 00642359 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x64235eu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0064235eu);
    s3_instruction(c, 0x0064235eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064235e MOV ECX,EAX */
    s3_instruction(c, 0x00642360u, 5u, 0xffdc15d0e8ull, 0x0ull);
    {   /* 00642360 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x642365u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00642365u);
    s3_instruction(c, 0x00642365u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00642365 MOV ECX,EAX */
    s3_instruction(c, 0x00642367u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00642367 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0064236bu, 5u, 0xffdc0f42e8ull, 0x0ull);
    {   /* 0064236b CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x642370u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00642370u);
    s3_instruction(c, 0x00642370u, 2u, 0xc63bull, 0x0ull);
    {   /* 00642370 CMP EAX,ESI */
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
    s3_instruction(c, 0x00642372u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 00642372 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x00642375u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00642375 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00642378u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00642397; }  /* 00642378 JE 0x642397 */
    s3_instruction(c, 0x0064237au, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0064237a LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0064237du, 1u, 0x50ull, 0x0ull);
    {   /* 0064237d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064237eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0064237e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00642381u, 5u, 0xffddc105e8ull, 0x0ull);
    {   /* 00642381 CALL 0x41e48b */
        c->r[4] -= 4; wr32(c->r[4], 0x642386u);
        recomp_call(c, 0x41e48bu);
    }
    s3_verify_return(c, 0x00642386u);
    s3_instruction(c, 0x00642386u, 2u, 0xc63bull, 0x0ull);
    {   /* 00642386 CMP EAX,ESI */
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
    s3_instruction(c, 0x00642388u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00642397; }  /* 00642388 JGE 0x642397 */
    s3_instruction(c, 0x0064238au, 5u, 0x800040023dull, 0x0ull);
    {   /* 0064238a CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0064238fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00642397; }  /* 0064238f JE 0x642397 */
    s3_instruction(c, 0x00642391u, 1u, 0x50ull, 0x0ull);
    {   /* 00642391 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642392u, 5u, 0x41da4de8ull, 0x0ull);
    {   /* 00642392 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x642397u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00642397u);
L_00642397: ;
    s3_instruction(c, 0x00642397u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 00642397 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x0064239du, 1u, 0x50ull, 0x0ull);
    {   /* 0064239d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064239eu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0064239e MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x006423a2u, 5u, 0xffdc0576e8ull, 0x0ull);
    {   /* 006423a2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6423a7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006423a7u);
    s3_instruction(c, 0x006423a7u, 2u, 0xc63bull, 0x0ull);
    {   /* 006423a7 CMP EAX,ESI */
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
    s3_instruction(c, 0x006423a9u, 1u, 0x59ull, 0x0ull);
    {   /* 006423a9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006423aau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006423b2; }  /* 006423aa JGE 0x6423b2 */
    s3_instruction(c, 0x006423acu, 1u, 0x50ull, 0x0ull);
    {   /* 006423ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006423adu, 5u, 0x41da32e8ull, 0x0ull);
    {   /* 006423ad CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6423b2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006423b2u);
L_006423b2: ;
    s3_instruction(c, 0x006423b2u, 1u, 0x56ull, 0x0ull);
    {   /* 006423b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006423b3u, 1u, 0x56ull, 0x0ull);
    {   /* 006423b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006423b4u, 1u, 0x51ull, 0x0ull);
    {   /* 006423b4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006423b5u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006423b5 MOV EAX,ESP */
    s3_instruction(c, 0x006423b7u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 006423b7 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x006423bau, 5u, 0x160f68ull, 0x0ull);
    {   /* 006423ba PUSH 0x160f */
        uint32_t v_ = 0x160fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006423bfu, 1u, 0x50ull, 0x0ull);
    {   /* 006423bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006423c0u, 5u, 0x15c440e8ull, 0x0ull);
    {   /* 006423c0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6423c5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006423c5u);
    s3_instruction(c, 0x006423c5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006423c5 MOV ECX,EAX */
    s3_instruction(c, 0x006423c7u, 5u, 0xffdc3ec6e8ull, 0x0ull);
    {   /* 006423c7 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x6423ccu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x006423ccu);
    s3_instruction(c, 0x006423ccu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 006423cc LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x006423d2u, 1u, 0x50ull, 0x0ull);
    {   /* 006423d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006423d3u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006423d3 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006423d6u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 006423d6 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x006423dau, 5u, 0xffdc025ce8ull, 0x0ull);
    {   /* 006423da CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x6423dfu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x006423dfu);
    s3_instruction(c, 0x006423dfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006423df MOV ECX,EAX */
    s3_instruction(c, 0x006423e1u, 5u, 0xffdc154fe8ull, 0x0ull);
    {   /* 006423e1 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x6423e6u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x006423e6u);
    s3_instruction(c, 0x006423e6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006423e6 MOV ECX,EAX */
    s3_instruction(c, 0x006423e8u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 006423e8 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x006423ecu, 5u, 0xffdc0ec1e8ull, 0x0ull);
    {   /* 006423ec CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6423f1u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x006423f1u);
    s3_instruction(c, 0x006423f1u, 2u, 0xc63bull, 0x0ull);
    {   /* 006423f1 CMP EAX,ESI */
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
    s3_instruction(c, 0x006423f3u, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 006423f3 MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x006423f6u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 006423f6 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x006423f9u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00642418; }  /* 006423f9 JE 0x642418 */
    s3_instruction(c, 0x006423fbu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 006423fb LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x006423feu, 1u, 0x50ull, 0x0ull);
    {   /* 006423fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006423ffu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006423ff LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00642402u, 5u, 0xffddc084e8ull, 0x0ull);
    {   /* 00642402 CALL 0x41e48b */
        c->r[4] -= 4; wr32(c->r[4], 0x642407u);
        recomp_call(c, 0x41e48bu);
    }
    s3_verify_return(c, 0x00642407u);
    s3_instruction(c, 0x00642407u, 2u, 0xc63bull, 0x0ull);
    {   /* 00642407 CMP EAX,ESI */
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
    s3_instruction(c, 0x00642409u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00642418; }  /* 00642409 JGE 0x642418 */
    s3_instruction(c, 0x0064240bu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0064240b CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00642410u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00642418; }  /* 00642410 JE 0x642418 */
    s3_instruction(c, 0x00642412u, 1u, 0x50ull, 0x0ull);
    {   /* 00642412 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642413u, 5u, 0x41d9cce8ull, 0x0ull);
    {   /* 00642413 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x642418u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00642418u);
L_00642418: ;
    s3_instruction(c, 0x00642418u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00642418 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0064241eu, 1u, 0x50ull, 0x0ull);
    {   /* 0064241e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064241fu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0064241f MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00642423u, 5u, 0xffdc04f5e8ull, 0x0ull);
    {   /* 00642423 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x642428u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00642428u);
    s3_instruction(c, 0x00642428u, 2u, 0xc63bull, 0x0ull);
    {   /* 00642428 CMP EAX,ESI */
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
    s3_instruction(c, 0x0064242au, 1u, 0x59ull, 0x0ull);
    {   /* 0064242a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064242bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00642433; }  /* 0064242b JGE 0x642433 */
    s3_instruction(c, 0x0064242du, 1u, 0x50ull, 0x0ull);
    {   /* 0064242d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064242eu, 5u, 0x41d9b1e8ull, 0x0ull);
    {   /* 0064242e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x642433u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00642433u);
L_00642433: ;
    s3_instruction(c, 0x00642433u, 3u, 0xe87539ull, 0x0ull);
    {   /* 00642433 CMP dword ptr [EBP + -0x18],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00642436u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0064243e; }  /* 00642436 JNE 0x64243e */
    s3_instruction(c, 0x00642438u, 1u, 0x53ull, 0x0ull);
    {   /* 00642438 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642439u, 5u, 0x41d9a6e8ull, 0x0ull);
    {   /* 00642439 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64243eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064243eu);
L_0064243e: ;
    s3_instruction(c, 0x0064243eu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0064243e MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00642441u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00642441 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00642444u, 1u, 0x50ull, 0x0ull);
    {   /* 00642444 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642445u, 5u, 0xffdd1f7ce8ull, 0x0ull);
    {   /* 00642445 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x64244au);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0064244au);
    s3_instruction(c, 0x0064244au, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0064244a MOV EDI,EAX */
    s3_instruction(c, 0x0064244cu, 2u, 0x3739ull, 0x0ull);
    {   /* 0064244c CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0064244eu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0064244e MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00642452u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0064245a; }  /* 00642452 JNE 0x64245a */
    s3_instruction(c, 0x00642454u, 1u, 0x53ull, 0x0ull);
    {   /* 00642454 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642455u, 5u, 0x41d98ae8ull, 0x0ull);
    {   /* 00642455 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64245au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064245au);
L_0064245a: ;
    s3_instruction(c, 0x0064245au, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 0064245a MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x0064245cu, 5u, 0xffdc1856e8ull, 0x0ull);
    {   /* 0064245c CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x642461u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x00642461u);
    s3_instruction(c, 0x00642461u, 3u, 0x7ef883ull, 0x0ull);
    {   /* 00642461 CMP EAX,0x7e */
        uint32_t a_ = c->r[0], b_ = 0x7eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00642464u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00642464 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00642467u, 3u, 0xc39c0full, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 00642467 SETL BL */
    s3_instruction(c, 0x0064246au, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0064246a MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0064246eu, 5u, 0xffdd322be8ull, 0x0ull);
    {   /* 0064246e CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x642473u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00642473u);
    s3_instruction(c, 0x00642473u, 2u, 0xdb84ull, 0x0ull);
    {   /* 00642473 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00642475u, 6u, 0x251850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006426cc; }  /* 00642475 JNE 0x6426cc */
    s3_instruction(c, 0x0064247bu, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 0064247b MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0064247eu, 2u, 0xfe3bull, 0x0ull);
    {   /* 0064247e CMP EDI,ESI */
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
    s3_instruction(c, 0x00642480u, 6u, 0x246840full, 0x0ull);
    if (c->eflags_zf) { goto L_006426cc; }  /* 00642480 JE 0x6426cc */
    s3_instruction(c, 0x00642486u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00642486 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00642489u, 2u, 0xce3bull, 0x0ull);
    {   /* 00642489 CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064248bu, 6u, 0x23b840full, 0x0ull);
    if (c->eflags_zf) { goto L_006426cc; }  /* 0064248b JE 0x6426cc */
    s3_instruction(c, 0x00642491u, 5u, 0xffdc1821e8ull, 0x0ull);
    {   /* 00642491 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x642496u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x00642496u);
    s3_instruction(c, 0x00642496u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00642496 MOV ECX,EDI */
    s3_instruction(c, 0x00642498u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00642498 MOV EBX,EAX */
    s3_instruction(c, 0x0064249au, 5u, 0xffdc1818e8ull, 0x0ull);
    {   /* 0064249a CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x64249fu);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x0064249fu);
    s3_instruction(c, 0x0064249fu, 2u, 0xd82bull, 0x0ull);
    {   /* 0064249f SUB EBX,EAX */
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
    s3_instruction(c, 0x006424a1u, 3u, 0x5fb83ull, 0x0ull);
    {   /* 006424a1 CMP EBX,0x5 */
        uint32_t a_ = c->r[3], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006424a4u, 2u, 0x417dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006424e7; }  /* 006424a4 JGE 0x6424e7 */
    s3_instruction(c, 0x006424a6u, 3u, 0xec7539ull, 0x0ull);
    {   /* 006424a6 CMP dword ptr [EBP + -0x14],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x006424a9u, 5u, 0x80004003bbull, 0x0ull);
    c->r[3] = 0x80004003u;  /* 006424a9 MOV EBX,0x80004003 */
    s3_instruction(c, 0x006424aeu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006424b6; }  /* 006424ae JNE 0x6424b6 */
    s3_instruction(c, 0x006424b0u, 1u, 0x53ull, 0x0ull);
    {   /* 006424b0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006424b1u, 5u, 0x41d92ee8ull, 0x0ull);
    {   /* 006424b1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6424b6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006424b6u);
L_006424b6: ;
    s3_instruction(c, 0x006424b6u, 3u, 0xf07539ull, 0x0ull);
    {   /* 006424b6 CMP dword ptr [EBP + -0x10],ESI */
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
    s3_instruction(c, 0x006424b9u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006424c1; }  /* 006424b9 JNE 0x6424c1 */
    s3_instruction(c, 0x006424bbu, 1u, 0x53ull, 0x0ull);
    {   /* 006424bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006424bcu, 5u, 0x41d923e8ull, 0x0ull);
    {   /* 006424bc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6424c1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006424c1u);
L_006424c1: ;
    s3_instruction(c, 0x006424c1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 006424c1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006424c4u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 006424c4 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006424c7u, 5u, 0xffdc1812e8ull, 0x0ull);
    {   /* 006424c7 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x6424ccu);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x006424ccu);
    s3_instruction(c, 0x006424ccu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 006424cc MOV EDX,EAX */
    s3_instruction(c, 0x006424ceu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006424ce MOV ECX,EDI */
    s3_instruction(c, 0x006424d0u, 3u, 0xdc5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 006424d0 MOV dword ptr [EBP + -0x24],EDX */
    s3_instruction(c, 0x006424d3u, 5u, 0xffdc1806e8ull, 0x0ull);
    {   /* 006424d3 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x6424d8u);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x006424d8u);
    s3_instruction(c, 0x006424d8u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 006424d8 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006424dbu, 2u, 0xc82bull, 0x0ull);
    {   /* 006424db SUB ECX,EAX */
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
    s3_instruction(c, 0x006424ddu, 3u, 0x5f983ull, 0x0ull);
    {   /* 006424dd CMP ECX,0x5 */
        uint32_t a_ = c->r[1], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006424e0u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006424ec; }  /* 006424e0 JGE 0x6424ec */
    s3_instruction(c, 0x006424e2u, 5u, 0x1e5e9ull, 0x0ull);
    goto L_006426cc;  /* 006424e2 JMP 0x6426cc */
L_006424e7: ;
    s3_instruction(c, 0x006424e7u, 5u, 0x80004003bbull, 0x0ull);
    c->r[3] = 0x80004003u;  /* 006424e7 MOV EBX,0x80004003 */
L_006424ec: ;
    s3_instruction(c, 0x006424ecu, 3u, 0xd47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd4u));  /* 006424ec MOV EDI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006424efu, 3u, 0x1c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x1cu));  /* 006424ef MOV EAX,dword ptr [EDI + 0x1c] */
    s3_instruction(c, 0x006424f2u, 2u, 0xc63bull, 0x0ull);
    {   /* 006424f2 CMP EAX,ESI */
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
    s3_instruction(c, 0x006424f4u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 006424f4 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x006424f7u, 2u, 0x6475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0064255d; }  /* 006424f7 JNE 0x64255d */
    s3_instruction(c, 0x006424f9u, 1u, 0x56ull, 0x0ull);
    {   /* 006424f9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006424fau, 1u, 0x51ull, 0x0ull);
    {   /* 006424fa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006424fbu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006424fb MOV EAX,ESP */
    s3_instruction(c, 0x006424fdu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 006424fd MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00642500u, 5u, 0x5e168ull, 0x0ull);
    {   /* 00642500 PUSH 0x5e1 */
        uint32_t v_ = 0x5e1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642505u, 1u, 0x50ull, 0x0ull);
    {   /* 00642505 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642506u, 5u, 0x15c2fae8ull, 0x0ull);
    {   /* 00642506 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x64250bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0064250bu);
    s3_instruction(c, 0x0064250bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064250b MOV ECX,EAX */
    s3_instruction(c, 0x0064250du, 5u, 0xffdc3d80e8ull, 0x0ull);
    {   /* 0064250d CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x642512u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00642512u);
    s3_instruction(c, 0x00642512u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00642512 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00642515u, 1u, 0x50ull, 0x0ull);
    {   /* 00642515 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642516u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00642516 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00642519u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00642519 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0064251du, 5u, 0xffdc0119e8ull, 0x0ull);
    {   /* 0064251d CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x642522u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00642522u);
    s3_instruction(c, 0x00642522u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00642522 MOV ECX,EAX */
    s3_instruction(c, 0x00642524u, 5u, 0xffdc140ce8ull, 0x0ull);
    {   /* 00642524 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x642529u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00642529u);
    s3_instruction(c, 0x00642529u, 1u, 0x50ull, 0x0ull);
    {   /* 00642529 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064252au, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0064252a MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0064252eu, 5u, 0xffdd280de8ull, 0x0ull);
    {   /* 0064252e CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x642533u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00642533u);
    s3_instruction(c, 0x00642533u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00642533 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00642536u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00642536 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00642539u, 1u, 0x50ull, 0x0ull);
    {   /* 00642539 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064253au, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0064253a MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0064253eu, 5u, 0xffdc03dae8ull, 0x0ull);
    {   /* 0064253e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x642543u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00642543u);
    s3_instruction(c, 0x00642543u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00642543 ADD ESP,0xc */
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
    s3_instruction(c, 0x00642546u, 2u, 0xc63bull, 0x0ull);
    {   /* 00642546 CMP EAX,ESI */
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
    s3_instruction(c, 0x00642548u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00642550; }  /* 00642548 JGE 0x642550 */
    s3_instruction(c, 0x0064254au, 1u, 0x50ull, 0x0ull);
    {   /* 0064254a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064254bu, 5u, 0x41d894e8ull, 0x0ull);
    {   /* 0064254b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x642550u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00642550u);
L_00642550: ;
    s3_instruction(c, 0x00642550u, 3u, 0xdc7539ull, 0x0ull);
    {   /* 00642550 CMP dword ptr [EBP + -0x24],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x00642553u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0064255d; }  /* 00642553 JNE 0x64255d */
    s3_instruction(c, 0x00642555u, 3u, 0xb47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[6]));  /* 00642555 MOV dword ptr [EBP + -0x4c],ESI */
    s3_instruction(c, 0x00642558u, 3u, 0xb87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[6]));  /* 00642558 MOV dword ptr [EBP + -0x48],ESI */
    s3_instruction(c, 0x0064255bu, 2u, 0x45ebull, 0x0ull);
    goto L_006425a2;  /* 0064255b JMP 0x6425a2 */
L_0064255d: ;
    s3_instruction(c, 0x0064255du, 3u, 0xdc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffdcu)));  /* 0064255d FILD dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00642560u, 1u, 0x51ull, 0x0ull);
    {   /* 00642560 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642561u, 1u, 0x51ull, 0x0ull);
    {   /* 00642561 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642562u, 6u, 0xaf46e00ddcull, 0x0ull);
    {   /* 00642562 FMUL double ptr [0xaf46e0] */
        double v_ = rdf64(0xaf46e0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00642568u, 6u, 0xaf12302ddcull, 0x0ull);
    {   /* 00642568 FSUBR double ptr [0xaf1230] */
        double v_ = rdf64(0xaf1230u);
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    s3_instruction(c, 0x0064256eu, 3u, 0xd855ddull, 0x0ull);
    wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));  /* 0064256e FST double ptr [EBP + -0x28] */
    s3_instruction(c, 0x00642571u, 3u, 0x241cddull, 0x0ull);
    {   /* 00642571 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00642574u, 5u, 0x41fc4be8ull, 0x0ull);
    {   /* 00642574 CALL 0xa621c4 */
        c->r[4] -= 4; wr32(c->r[4], 0x642579u);
        recomp_call(c, 0xa621c4u);
    }
    s3_verify_return(c, 0x00642579u);
    s3_instruction(c, 0x00642579u, 6u, 0xaf37400ddcull, 0x0ull);
    {   /* 00642579 FMUL double ptr [0xaf3740] */
        double v_ = rdf64(0xaf3740u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0064257fu, 5u, 0x41fa94e8ull, 0x0ull);
    {   /* 0064257f CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x642584u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00642584u);
    s3_instruction(c, 0x00642584u, 3u, 0xd845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffd8u)));  /* 00642584 FLD double ptr [EBP + -0x28] */
    s3_instruction(c, 0x00642587u, 3u, 0x241cddull, 0x0ull);
    {   /* 00642587 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0064258au, 3u, 0xb44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[0]));  /* 0064258a MOV dword ptr [EBP + -0x4c],EAX */
    s3_instruction(c, 0x0064258du, 5u, 0x41fb82e8ull, 0x0ull);
    {   /* 0064258d CALL 0xa62114 */
        c->r[4] -= 4; wr32(c->r[4], 0x642592u);
        recomp_call(c, 0xa62114u);
    }
    s3_verify_return(c, 0x00642592u);
    s3_instruction(c, 0x00642592u, 6u, 0xaf7e980ddcull, 0x0ull);
    {   /* 00642592 FMUL double ptr [0xaf7e98] */
        double v_ = rdf64(0xaf7e98u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00642598u, 1u, 0x59ull, 0x0ull);
    {   /* 00642598 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00642599u, 1u, 0x59ull, 0x0ull);
    {   /* 00642599 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064259au, 5u, 0x41fa79e8ull, 0x0ull);
    {   /* 0064259a CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x64259fu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x0064259fu);
    s3_instruction(c, 0x0064259fu, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 0064259f MOV dword ptr [EBP + -0x48],EAX */
L_006425a2: ;
    s3_instruction(c, 0x006425a2u, 3u, 0x107739ull, 0x0ull);
    {   /* 006425a2 CMP dword ptr [EDI + 0x10],ESI */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x006425a5u, 2u, 0x7a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00642621; }  /* 006425a5 JE 0x642621 */
    s3_instruction(c, 0x006425a7u, 3u, 0xec7539ull, 0x0ull);
    {   /* 006425a7 CMP dword ptr [EBP + -0x14],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x006425aau, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006425b2; }  /* 006425aa JNE 0x6425b2 */
    s3_instruction(c, 0x006425acu, 1u, 0x53ull, 0x0ull);
    {   /* 006425ac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006425adu, 5u, 0x41d832e8ull, 0x0ull);
    {   /* 006425ad CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6425b2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006425b2u);
L_006425b2: ;
    s3_instruction(c, 0x006425b2u, 3u, 0xf07539ull, 0x0ull);
    {   /* 006425b2 CMP dword ptr [EBP + -0x10],ESI */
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
    s3_instruction(c, 0x006425b5u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006425bd; }  /* 006425b5 JNE 0x6425bd */
    s3_instruction(c, 0x006425b7u, 1u, 0x53ull, 0x0ull);
    {   /* 006425b7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006425b8u, 5u, 0x41d827e8ull, 0x0ull);
    {   /* 006425b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6425bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006425bdu);
L_006425bd: ;
    s3_instruction(c, 0x006425bdu, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 006425bd MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006425c0u, 2u, 0xf685ull, 0x0ull);
    {   /* 006425c0 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006425c2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006425ce; }  /* 006425c2 JNE 0x6425ce */
    s3_instruction(c, 0x006425c4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006425c4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006425c9u, 5u, 0x41d816e8ull, 0x0ull);
    {   /* 006425c9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6425ceu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006425ceu);
L_006425ce: ;
    s3_instruction(c, 0x006425ceu, 4u, 0xec7d83ull, 0x0ull);
    {   /* 006425ce CMP dword ptr [EBP + -0x14],0x0 */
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
    s3_instruction(c, 0x006425d2u, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 006425d2 MOV EBX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006425d5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006425e1; }  /* 006425d5 JNE 0x6425e1 */
    s3_instruction(c, 0x006425d7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006425d7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006425dcu, 5u, 0x41d803e8ull, 0x0ull);
    {   /* 006425dc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6425e1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006425e1u);
L_006425e1: ;
    s3_instruction(c, 0x006425e1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 006425e1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006425e4u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006425e4 MOV EDI,ECX */
    s3_instruction(c, 0x006425e6u, 5u, 0xffdc16f3e8ull, 0x0ull);
    {   /* 006425e6 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x6425ebu);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x006425ebu);
    s3_instruction(c, 0x006425ebu, 1u, 0x50ull, 0x0ull);
    {   /* 006425eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006425ecu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006425ec MOV ECX,ESI */
L_006425ee: ;
    s3_instruction(c, 0x006425eeu, 5u, 0xffdc16c4e8ull, 0x0ull);
    {   /* 006425ee CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6425f3u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x006425f3u);
    s3_instruction(c, 0x006425f3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006425f3 NEG EAX */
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
    s3_instruction(c, 0x006425f5u, 1u, 0x50ull, 0x0ull);
    {   /* 006425f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006425f6u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006425f6 MOV ECX,EBX */
    s3_instruction(c, 0x006425f8u, 5u, 0xffdc16e1e8ull, 0x0ull);
    {   /* 006425f8 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x6425fdu);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x006425fdu);
    s3_instruction(c, 0x006425fdu, 1u, 0x50ull, 0x0ull);
    {   /* 006425fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006425feu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006425fe MOV ECX,EDI */
    s3_instruction(c, 0x00642600u, 5u, 0xffdc16b2e8ull, 0x0ull);
    {   /* 00642600 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x642605u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x00642605u);
    s3_instruction(c, 0x00642605u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00642605 NEG EAX */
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
    s3_instruction(c, 0x00642607u, 1u, 0x50ull, 0x0ull);
    {   /* 00642607 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642608u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00642608 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0064260bu, 1u, 0x50ull, 0x0ull);
    {   /* 0064260b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064260cu, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 0064260c CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x642612u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00642612u);
    s3_instruction(c, 0x00642612u, 3u, 0xb4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb4u));  /* 00642612 MOV EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00642615u, 3u, 0xd47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd4u));  /* 00642615 MOV EDI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00642618u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00642618 NEG EAX */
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
    s3_instruction(c, 0x0064261au, 3u, 0xb44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[0]));  /* 0064261a MOV dword ptr [EBP + -0x4c],EAX */
    s3_instruction(c, 0x0064261du, 2u, 0xf633ull, 0x0ull);
    {   /* 0064261d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064261fu, 2u, 0x4aebull, 0x0ull);
    goto L_0064266b;  /* 0064261f JMP 0x64266b */
L_00642621: ;
    s3_instruction(c, 0x00642621u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00642621 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00642624u, 5u, 0xffdf05d1e8ull, 0x0ull);
    {   /* 00642624 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x642629u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x00642629u);
    s3_instruction(c, 0x00642629u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00642629 MOV ECX,EAX */
    s3_instruction(c, 0x0064262bu, 5u, 0xffdc16aee8ull, 0x0ull);
    {   /* 0064262b CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x642630u);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x00642630u);
    s3_instruction(c, 0x00642630u, 1u, 0x50ull, 0x0ull);
    {   /* 00642630 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642631u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00642631 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00642634u, 5u, 0xffdf05c1e8ull, 0x0ull);
    {   /* 00642634 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x642639u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x00642639u);
    s3_instruction(c, 0x00642639u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00642639 MOV ECX,EAX */
    s3_instruction(c, 0x0064263bu, 5u, 0xffdc1677e8ull, 0x0ull);
    {   /* 0064263b CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x642640u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x00642640u);
    s3_instruction(c, 0x00642640u, 1u, 0x50ull, 0x0ull);
    {   /* 00642640 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642641u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00642641 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00642644u, 5u, 0xffdf05b1e8ull, 0x0ull);
    {   /* 00642644 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x642649u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x00642649u);
    s3_instruction(c, 0x00642649u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00642649 MOV ECX,EAX */
    s3_instruction(c, 0x0064264bu, 5u, 0xffdc168ee8ull, 0x0ull);
    {   /* 0064264b CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x642650u);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x00642650u);
    s3_instruction(c, 0x00642650u, 1u, 0x50ull, 0x0ull);
    {   /* 00642650 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642651u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00642651 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00642654u, 5u, 0xffdf05a1e8ull, 0x0ull);
    {   /* 00642654 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x642659u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x00642659u);
    s3_instruction(c, 0x00642659u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00642659 MOV ECX,EAX */
    s3_instruction(c, 0x0064265bu, 5u, 0xffdc1657e8ull, 0x0ull);
    {   /* 0064265b CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x642660u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x00642660u);
    s3_instruction(c, 0x00642660u, 1u, 0x50ull, 0x0ull);
    {   /* 00642660 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642661u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00642661 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00642664u, 1u, 0x50ull, 0x0ull);
    {   /* 00642664 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642665u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 00642665 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x64266bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0064266bu);
L_0064266b: ;
    s3_instruction(c, 0x0064266bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0064266b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0064266eu, 5u, 0xffde5b88e8ull, 0x0ull);
    {   /* 0064266e CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x642673u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00642673u);
    s3_instruction(c, 0x00642673u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00642673 MOV ECX,EAX */
    s3_instruction(c, 0x00642675u, 5u, 0xffdc1664e8ull, 0x0ull);
    {   /* 00642675 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x64267au);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x0064267au);
    s3_instruction(c, 0x0064267au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0064267a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0064267du, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0064267d MOV EBX,EAX */
    s3_instruction(c, 0x0064267fu, 5u, 0xffdd1ef2e8ull, 0x0ull);
    {   /* 0064267f CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x642684u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00642684u);
    s3_instruction(c, 0x00642684u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00642684 MOV ECX,EAX */
    s3_instruction(c, 0x00642686u, 5u, 0xffdcca37e8ull, 0x0ull);
    {   /* 00642686 CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x64268bu);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x0064268bu);
    s3_instruction(c, 0x0064268bu, 2u, 0xd803ull, 0x0ull);
    {   /* 0064268b ADD EBX,EAX */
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
    s3_instruction(c, 0x0064268du, 1u, 0x53ull, 0x0ull);
    {   /* 0064268d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064268eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0064268e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00642691u, 5u, 0xffde5b65e8ull, 0x0ull);
    {   /* 00642691 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x642696u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00642696u);
    s3_instruction(c, 0x00642696u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00642696 MOV ECX,EAX */
    s3_instruction(c, 0x00642698u, 5u, 0xffdc161ae8ull, 0x0ull);
    {   /* 00642698 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x64269du);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x0064269du);
    s3_instruction(c, 0x0064269du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0064269d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006426a0u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 006426a0 MOV EBX,EAX */
    s3_instruction(c, 0x006426a2u, 5u, 0xffdd1ecfe8ull, 0x0ull);
    {   /* 006426a2 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6426a7u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006426a7u);
    s3_instruction(c, 0x006426a7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006426a7 MOV ECX,EAX */
    s3_instruction(c, 0x006426a9u, 5u, 0xffdcc9ede8ull, 0x0ull);
    {   /* 006426a9 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x6426aeu);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x006426aeu);
    s3_instruction(c, 0x006426aeu, 2u, 0xd803ull, 0x0ull);
    {   /* 006426ae ADD EBX,EAX */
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
    s3_instruction(c, 0x006426b0u, 1u, 0x53ull, 0x0ull);
    {   /* 006426b0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006426b1u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006426b1 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006426b4u, 1u, 0x50ull, 0x0ull);
    {   /* 006426b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006426b5u, 6u, 0xbf045415ffull, 0x0ull);
    {   /* 006426b5 CALL dword ptr [0xbf0454] */
        uint32_t t_ = rd32(0xbf0454u);
        c->r[4] -= 4; wr32(c->r[4], 0x6426bbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006426bbu);
    s3_instruction(c, 0x006426bbu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 006426bb MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006426beu, 2u, 0xff6aull, 0x0ull);
    {   /* 006426be PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006426c0u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006426c0 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006426c3u, 1u, 0x50ull, 0x0ull);
    {   /* 006426c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006426c4u, 3u, 0xbc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[7]));  /* 006426c4 MOV dword ptr [EBP + -0x44],EDI */
    s3_instruction(c, 0x006426c7u, 5u, 0x27a0e8ull, 0x0ull);
    {   /* 006426c7 CALL 0x644e6c */
        c->r[4] -= 4; wr32(c->r[4], 0x6426ccu);
        CALL_FN(00644e6c);
    }
    s3_verify_return(c, 0x006426ccu);
L_006426cc: ;
    s3_instruction(c, 0x006426ccu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006426cc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006426cfu, 5u, 0xffdd2fcae8ull, 0x0ull);
    {   /* 006426cf CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x6426d4u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x006426d4u);
    s3_instruction(c, 0x006426d4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006426d4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006426d7u, 5u, 0xffdd2fc2e8ull, 0x0ull);
    {   /* 006426d7 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x6426dcu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x006426dcu);
    s3_instruction(c, 0x006426dcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006426dc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006426dfu, 5u, 0xffdc0105e8ull, 0x0ull);
    {   /* 006426df CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6426e4u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x006426e4u);
    s3_instruction(c, 0x006426e4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006426e4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006426e7u, 5u, 0xffdd2fbfe8ull, 0x0ull);
    {   /* 006426e7 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x6426ecu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x006426ecu);
    s3_instruction(c, 0x006426ecu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006426ec OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006426f0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006426f0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006426f3u, 5u, 0xffdd2fcde8ull, 0x0ull);
    {   /* 006426f3 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6426f8u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x006426f8u);
    s3_instruction(c, 0x006426f8u, 3u, 0xd07539ull, 0x0ull);
    {   /* 006426f8 CMP dword ptr [EBP + -0x30],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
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
    s3_instruction(c, 0x006426fbu, 6u, 0xfffffb98850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00642299; }  /* 006426fb JNE 0x642299 */
L_00642701: ;
    s3_instruction(c, 0x00642701u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00642701 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00642704u, 1u, 0x5full, 0x0ull);
    {   /* 00642704 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00642705u, 1u, 0x5eull, 0x0ull);
    {   /* 00642705 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00642706u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00642706 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0064270du, 1u, 0x5bull, 0x0ull);
    {   /* 0064270d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0064270eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0064270e LEAVE */
    s3_instruction(c, 0x0064270fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0064270f RET */
}
void fn_00642264(X86 *RECOMP_CTX c) { body_00642264(c, 0u); }
void fn_006425ee(X86 *RECOMP_CTX c) { body_00642264(c, 0x6425eeu); }
void fn_00642621(X86 *RECOMP_CTX c) { body_00642264(c, 0x642621u); }
void fn_0064252f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0064252fu, 5u, 0x89ffdd280dull, 0x0ull);
    {   /* 0064252f OR EAX,0x89ffdd28 */
        uint32_t r_ = (c->r[0] | 0x89ffdd28u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00642534u, 1u, 0x45ull, 0x0ull);
    {   /* 00642534 INC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00642535u, 6u, 0xc65084458ddcull, 0x0ull);
    {   /* 00642535 FMUL double ptr [EBP + -0x39af7bbb] */
        double v_ = rdf64((c->r[5] + 0xc6508445u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0064253bu, 1u, 0x45ull, 0x0ull);
    {   /* 0064253b INC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064253cu, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 0064253c CLD */
    s3_instruction(c, 0x0064253du, 2u, 0xe80cull, 0x0ull);
    {   /* 0064253d OR AL,0xe8 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0xe8u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064253fu, 2u, 0x3daull, 0x0ull);
    {   /* 0064253f FIADD dword ptr [EBX] */
        double v_ = (double)(int32_t)rd32(c->r[3]);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x00642541u, 2u, 0xffdcull, 0x0ull);
    fset(c, 7, fx87(c, fdivz(c, ST(c, 7), ST(c, 0))));  /* 00642541 FDIV ST7,ST0 */
    s3_instruction(c, 0x00642543u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00642543 ADD ESP,0xc */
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
    s3_instruction(c, 0x00642546u, 2u, 0xc63bull, 0x0ull);
    {   /* 00642546 CMP EAX,ESI */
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
    s3_instruction(c, 0x00642548u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00642550; }  /* 00642548 JGE 0x642550 */
    s3_instruction(c, 0x0064254au, 1u, 0x50ull, 0x0ull);
    {   /* 0064254a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064254bu, 5u, 0x41d894e8ull, 0x0ull);
    {   /* 0064254b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x642550u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00642550u);
L_00642550: ;
    s3_instruction(c, 0x00642550u, 3u, 0xdc7539ull, 0x0ull);
    {   /* 00642550 CMP dword ptr [EBP + -0x24],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x00642553u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0064255d; }  /* 00642553 JNE 0x64255d */
    s3_instruction(c, 0x00642555u, 3u, 0xb47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[6]));  /* 00642555 MOV dword ptr [EBP + -0x4c],ESI */
    s3_instruction(c, 0x00642558u, 3u, 0xb87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[6]));  /* 00642558 MOV dword ptr [EBP + -0x48],ESI */
    s3_instruction(c, 0x0064255bu, 2u, 0x45ebull, 0x0ull);
    goto L_006425a2;  /* 0064255b JMP 0x6425a2 */
L_0064255d: ;
    s3_instruction(c, 0x0064255du, 3u, 0xdc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffdcu)));  /* 0064255d FILD dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00642560u, 1u, 0x51ull, 0x0ull);
    {   /* 00642560 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642561u, 1u, 0x51ull, 0x0ull);
    {   /* 00642561 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642562u, 6u, 0xaf46e00ddcull, 0x0ull);
    {   /* 00642562 FMUL double ptr [0xaf46e0] */
        double v_ = rdf64(0xaf46e0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00642568u, 6u, 0xaf12302ddcull, 0x0ull);
    {   /* 00642568 FSUBR double ptr [0xaf1230] */
        double v_ = rdf64(0xaf1230u);
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    s3_instruction(c, 0x0064256eu, 3u, 0xd855ddull, 0x0ull);
    wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));  /* 0064256e FST double ptr [EBP + -0x28] */
    s3_instruction(c, 0x00642571u, 3u, 0x241cddull, 0x0ull);
    {   /* 00642571 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00642574u, 5u, 0x41fc4be8ull, 0x0ull);
    {   /* 00642574 CALL 0xa621c4 */
        c->r[4] -= 4; wr32(c->r[4], 0x642579u);
        recomp_call(c, 0xa621c4u);
    }
    s3_verify_return(c, 0x00642579u);
    s3_instruction(c, 0x00642579u, 6u, 0xaf37400ddcull, 0x0ull);
    {   /* 00642579 FMUL double ptr [0xaf3740] */
        double v_ = rdf64(0xaf3740u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0064257fu, 5u, 0x41fa94e8ull, 0x0ull);
    {   /* 0064257f CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x642584u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00642584u);
    s3_instruction(c, 0x00642584u, 3u, 0xd845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffd8u)));  /* 00642584 FLD double ptr [EBP + -0x28] */
    s3_instruction(c, 0x00642587u, 3u, 0x241cddull, 0x0ull);
    {   /* 00642587 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0064258au, 3u, 0xb44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[0]));  /* 0064258a MOV dword ptr [EBP + -0x4c],EAX */
    s3_instruction(c, 0x0064258du, 5u, 0x41fb82e8ull, 0x0ull);
    {   /* 0064258d CALL 0xa62114 */
        c->r[4] -= 4; wr32(c->r[4], 0x642592u);
        recomp_call(c, 0xa62114u);
    }
    s3_verify_return(c, 0x00642592u);
    s3_instruction(c, 0x00642592u, 6u, 0xaf7e980ddcull, 0x0ull);
    {   /* 00642592 FMUL double ptr [0xaf7e98] */
        double v_ = rdf64(0xaf7e98u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00642598u, 1u, 0x59ull, 0x0ull);
    {   /* 00642598 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00642599u, 1u, 0x59ull, 0x0ull);
    {   /* 00642599 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064259au, 5u, 0x41fa79e8ull, 0x0ull);
    {   /* 0064259a CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x64259fu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x0064259fu);
    s3_instruction(c, 0x0064259fu, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 0064259f MOV dword ptr [EBP + -0x48],EAX */
L_006425a2: ;
    s3_instruction(c, 0x006425a2u, 3u, 0x107739ull, 0x0ull);
    {   /* 006425a2 CMP dword ptr [EDI + 0x10],ESI */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x006425a5u, 2u, 0x7a74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00642621); return; }  /* 006425a5 JE 0x642621 */
    s3_instruction(c, 0x006425a7u, 3u, 0xec7539ull, 0x0ull);
    {   /* 006425a7 CMP dword ptr [EBP + -0x14],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x006425aau, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006425b2; }  /* 006425aa JNE 0x6425b2 */
    s3_instruction(c, 0x006425acu, 1u, 0x53ull, 0x0ull);
    {   /* 006425ac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006425adu, 5u, 0x41d832e8ull, 0x0ull);
    {   /* 006425ad CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6425b2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006425b2u);
L_006425b2: ;
    s3_instruction(c, 0x006425b2u, 3u, 0xf07539ull, 0x0ull);
    {   /* 006425b2 CMP dword ptr [EBP + -0x10],ESI */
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
    s3_instruction(c, 0x006425b5u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006425bd; }  /* 006425b5 JNE 0x6425bd */
    s3_instruction(c, 0x006425b7u, 1u, 0x53ull, 0x0ull);
    {   /* 006425b7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006425b8u, 5u, 0x41d827e8ull, 0x0ull);
    {   /* 006425b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6425bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006425bdu);
L_006425bd: ;
    s3_instruction(c, 0x006425bdu, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 006425bd MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006425c0u, 2u, 0xf685ull, 0x0ull);
    {   /* 006425c0 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006425c2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006425ce; }  /* 006425c2 JNE 0x6425ce */
    s3_instruction(c, 0x006425c4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006425c4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006425c9u, 5u, 0x41d816e8ull, 0x0ull);
    {   /* 006425c9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6425ceu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006425ceu);
L_006425ce: ;
    s3_instruction(c, 0x006425ceu, 4u, 0xec7d83ull, 0x0ull);
    {   /* 006425ce CMP dword ptr [EBP + -0x14],0x0 */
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
    s3_instruction(c, 0x006425d2u, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 006425d2 MOV EBX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006425d5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006425e1; }  /* 006425d5 JNE 0x6425e1 */
    s3_instruction(c, 0x006425d7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006425d7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006425dcu, 5u, 0x41d803e8ull, 0x0ull);
    {   /* 006425dc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6425e1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006425e1u);
L_006425e1: ;
    s3_instruction(c, 0x006425e1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 006425e1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006425e4u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006425e4 MOV EDI,ECX */
    s3_instruction(c, 0x006425e6u, 5u, 0xffdc16f3e8ull, 0x0ull);
    {   /* 006425e6 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x6425ebu);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x006425ebu);
    s3_instruction(c, 0x006425ebu, 1u, 0x50ull, 0x0ull);
    {   /* 006425eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006425ecu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006425ec MOV ECX,ESI */
    TAIL_FN(006425ee); return;
}
void fn_00644e6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00644e6cu, 1u, 0x56ull, 0x0ull);
    {   /* 00644e6c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644e6du, 1u, 0x57ull, 0x0ull);
    {   /* 00644e6d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644e6eu, 4u, 0x102474ffull, 0x0ull);
    {   /* 00644e6e PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644e72u, 5u, 0xa0ce8ull, 0x0ull);
    {   /* 00644e72 CALL 0x645883 */
        c->r[4] -= 4; wr32(c->r[4], 0x644e77u);
        CALL_FN(00645883);
    }
    s3_verify_return(c, 0x00644e77u);
    s3_instruction(c, 0x00644e77u, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 00644e77 MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00644e7bu, 2u, 0x76aull, 0x0ull);
    {   /* 00644e7b PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644e7du, 1u, 0x59ull, 0x0ull);
    {   /* 00644e7d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00644e7eu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00644e7e MOV EDI,EAX */
    s3_instruction(c, 0x00644e80u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00644e80 MOVSD.REP */
    s3_instruction(c, 0x00644e82u, 1u, 0x5full, 0x0ull);
    {   /* 00644e82 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00644e83u, 1u, 0x5eull, 0x0ull);
    {   /* 00644e83 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00644e84u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00644e84 RET 0x8 */
}
void fn_00645883(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00645883u, 1u, 0x55ull, 0x0ull);
    {   /* 00645883 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00645884u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00645884 MOV EBP,ESP */
    s3_instruction(c, 0x00645886u, 1u, 0x51ull, 0x0ull);
    {   /* 00645886 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00645887u, 1u, 0x53ull, 0x0ull);
    {   /* 00645887 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00645888u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00645888 MOV EBX,ECX */
    s3_instruction(c, 0x0064588au, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0064588a MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0064588cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0064588c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064588eu, 1u, 0x56ull, 0x0ull);
    {   /* 0064588e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064588fu, 1u, 0x57ull, 0x0ull);
    {   /* 0064588f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00645890u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00645896; }  /* 00645890 JNE 0x645896 */
    s3_instruction(c, 0x00645892u, 2u, 0xff33ull, 0x0ull);
    {   /* 00645892 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00645894u, 2u, 0x3ebull, 0x0ull);
    goto L_00645899;  /* 00645894 JMP 0x645899 */
L_00645896: ;
    s3_instruction(c, 0x00645896u, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 00645896 MOV EDI,dword ptr [EAX + -0x4] */
L_00645899: ;
    s3_instruction(c, 0x00645899u, 4u, 0xff087d83ull, 0x0ull);
    {   /* 00645899 CMP dword ptr [EBP + 0x8],-0x1 */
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
    s3_instruction(c, 0x0064589du, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006458a2; }  /* 0064589d JNE 0x6458a2 */
    s3_instruction(c, 0x0064589fu, 3u, 0x87d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 0064589f MOV dword ptr [EBP + 0x8],EDI */
L_006458a2: ;
    s3_instruction(c, 0x006458a2u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 006458a2 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x006458a5u, 1u, 0x50ull, 0x0ull);
    {   /* 006458a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006458a6u, 2u, 0x26aull, 0x0ull);
    {   /* 006458a6 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006458a8u, 3u, 0x1478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x1u);  /* 006458a8 LEA EAX,dword ptr [EDI + 0x1] */
    s3_instruction(c, 0x006458abu, 1u, 0x50ull, 0x0ull);
    {   /* 006458ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006458acu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006458ac MOV ECX,EBX */
    s3_instruction(c, 0x006458aeu, 5u, 0x22a0e8ull, 0x0ull);
    {   /* 006458ae CALL 0x647b53 */
        c->r[4] -= 4; wr32(c->r[4], 0x6458b3u);
        CALL_FN(00647b53);
    }
    s3_verify_return(c, 0x006458b3u);
    s3_instruction(c, 0x006458b3u, 3u, 0x1cff6bull, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], 0x1cu);  /* 006458b3 IMUL EDI,EDI,0x1c */
    s3_instruction(c, 0x006458b6u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 006458b6 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006458b9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006458b9 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006458bcu, 3u, 0x1cf66bull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x1cu);  /* 006458bc IMUL ESI,ESI,0x1c */
    s3_instruction(c, 0x006458bfu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 006458bf MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x006458c1u, 1u, 0x40ull, 0x0ull);
    {   /* 006458c1 INC EAX */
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
    s3_instruction(c, 0x006458c2u, 3u, 0x1cc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1cu);  /* 006458c2 IMUL EAX,EAX,0x1c */
    s3_instruction(c, 0x006458c5u, 2u, 0xfe2bull, 0x0ull);
    {   /* 006458c5 SUB EDI,ESI */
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
    s3_instruction(c, 0x006458c7u, 1u, 0x57ull, 0x0ull);
    {   /* 006458c7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006458c8u, 3u, 0xe148dull, 0x0ull);
    c->r[2] = (c->r[6] + c->r[1]);  /* 006458c8 LEA EDX,dword ptr [ESI + ECX*0x1] */
    s3_instruction(c, 0x006458cbu, 1u, 0x52ull, 0x0ull);
    {   /* 006458cb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006458ccu, 2u, 0xc103ull, 0x0ull);
    {   /* 006458cc ADD EAX,ECX */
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
    s3_instruction(c, 0x006458ceu, 1u, 0x50ull, 0x0ull);
    {   /* 006458ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006458cfu, 5u, 0x41bc7ce8ull, 0x0ull);
    {   /* 006458cf CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x6458d4u);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x006458d4u);
    s3_instruction(c, 0x006458d4u, 2u, 0x1b8bull, 0x0ull);
    c->r[3] = rd32(c->r[3]);  /* 006458d4 MOV EBX,dword ptr [EBX] */
    s3_instruction(c, 0x006458d6u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006458d6 ADD ESP,0xc */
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
    s3_instruction(c, 0x006458d9u, 3u, 0x1e048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[3]);  /* 006458d9 LEA EAX,dword ptr [ESI + EBX*0x1] */
    s3_instruction(c, 0x006458dcu, 1u, 0x5full, 0x0ull);
    {   /* 006458dc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006458ddu, 1u, 0x5eull, 0x0ull);
    {   /* 006458dd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006458deu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006458de MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006458e1u, 1u, 0x5bull, 0x0ull);
    {   /* 006458e1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006458e2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006458e2 LEAVE */
    s3_instruction(c, 0x006458e3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006458e3 RET 0x4 */
}
static void body_00647b53(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x647bf0u: goto L_00647bf0;
    default: break;
    }
    s3_instruction(c, 0x00647b53u, 1u, 0x55ull, 0x0ull);
    {   /* 00647b53 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00647b54u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00647b54 MOV EBP,ESP */
    s3_instruction(c, 0x00647b56u, 1u, 0x51ull, 0x0ull);
    {   /* 00647b56 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00647b57u, 1u, 0x53ull, 0x0ull);
    {   /* 00647b57 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00647b58u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00647b58 MOV EBX,ECX */
    s3_instruction(c, 0x00647b5au, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00647b5a MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00647b5cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00647b5c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00647b5eu, 1u, 0x56ull, 0x0ull);
    {   /* 00647b5e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00647b5fu, 1u, 0x57ull, 0x0ull);
    {   /* 00647b5f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00647b60u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00647b66; }  /* 00647b60 JNE 0x647b66 */
    s3_instruction(c, 0x00647b62u, 2u, 0xf633ull, 0x0ull);
    {   /* 00647b62 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00647b64u, 2u, 0x3ebull, 0x0ull);
    goto L_00647b69;  /* 00647b64 JMP 0x647b69 */
L_00647b66: ;
    s3_instruction(c, 0x00647b66u, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 00647b66 MOV ESI,dword ptr [EAX + -0x4] */
L_00647b69: ;
    s3_instruction(c, 0x00647b69u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00647b69 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00647b6cu, 2u, 0xfe3bull, 0x0ull);
    {   /* 00647b6c CMP EDI,ESI */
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
    s3_instruction(c, 0x00647b6eu, 2u, 0xc77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00647b7c; }  /* 00647b6e JA 0x647b7c */
    s3_instruction(c, 0x00647b70u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00647b70 MOV ECX,EDI */
    s3_instruction(c, 0x00647b72u, 3u, 0x1cc96bull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x1cu);  /* 00647b72 IMUL ECX,ECX,0x1c */
    s3_instruction(c, 0x00647b75u, 2u, 0xc803ull, 0x0ull);
    {   /* 00647b75 ADD ECX,EAX */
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
    s3_instruction(c, 0x00647b77u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00647b77 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00647b7au, 2u, 0x74ebull, 0x0ull);
    goto L_00647bf0;  /* 00647b7a JMP 0x647bf0 */
L_00647b7c: ;
    s3_instruction(c, 0x00647b7cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00647b7c MOV ECX,EBX */
    s3_instruction(c, 0x00647b7eu, 5u, 0x1dc2e8ull, 0x0ull);
    {   /* 00647b7e CALL 0x649945 */
        c->r[4] -= 4; wr32(c->r[4], 0x647b83u);
        CALL_FN(00649945);
    }
    s3_verify_return(c, 0x00647b83u);
    s3_instruction(c, 0x00647b83u, 2u, 0xf83bull, 0x0ull);
    {   /* 00647b83 CMP EDI,EAX */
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
    s3_instruction(c, 0x00647b85u, 2u, 0x1277ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00647b99; }  /* 00647b85 JA 0x647b99 */
    s3_instruction(c, 0x00647b87u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 00647b87 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00647b8bu, 2u, 0x6375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00647bf0; }  /* 00647b8b JNE 0x647bf0 */
    s3_instruction(c, 0x00647b8du, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00647b8d MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00647b8fu, 3u, 0x1cf66bull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x1cu);  /* 00647b8f IMUL ESI,ESI,0x1c */
    s3_instruction(c, 0x00647b92u, 2u, 0xf003ull, 0x0ull);
    {   /* 00647b92 ADD ESI,EAX */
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
    s3_instruction(c, 0x00647b94u, 3u, 0xc7589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[6]));  /* 00647b94 MOV dword ptr [EBP + 0xc],ESI */
    s3_instruction(c, 0x00647b97u, 2u, 0x57ebull, 0x0ull);
    goto L_00647bf0;  /* 00647b97 JMP 0x647bf0 */
L_00647b99: ;
    s3_instruction(c, 0x00647b99u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00647b99 MOV EAX,EDI */
    s3_instruction(c, 0x00647b9bu, 3u, 0x1cc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1cu);  /* 00647b9b IMUL EAX,EAX,0x1c */
    s3_instruction(c, 0x00647b9eu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00647b9e ADD EAX,0x4 */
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
    s3_instruction(c, 0x00647ba1u, 1u, 0x50ull, 0x0ull);
    {   /* 00647ba1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00647ba2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00647ba2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00647ba7u, 5u, 0xffdbb4b9e8ull, 0x0ull);
    {   /* 00647ba7 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x647bacu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00647bacu);
    TAIL_FN2(00647bac); return;
L_00647bf0: ;
    s3_instruction(c, 0x00647bf0u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00647bf0 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00647bf2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00647bf2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00647bf4u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00647bf9; }  /* 00647bf4 JE 0x647bf9 */
    s3_instruction(c, 0x00647bf6u, 3u, 0xfc7889ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00647bf6 MOV dword ptr [EAX + -0x4],EDI */
L_00647bf9: ;
    s3_instruction(c, 0x00647bf9u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00647bf9 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00647bfbu, 1u, 0x5full, 0x0ull);
    {   /* 00647bfb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00647bfcu, 1u, 0x5eull, 0x0ull);
    {   /* 00647bfc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00647bfdu, 1u, 0x5bull, 0x0ull);
    {   /* 00647bfd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00647bfeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00647bfe LEAVE */
    s3_instruction(c, 0x00647bffu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00647bff RET 0xc */
}
void fn_00647b53(X86 *RECOMP_CTX c) { body_00647b53(c, 0u); }
void fn_00647bf0(X86 *RECOMP_CTX c) { body_00647b53(c, 0x647bf0u); }
void fn_00647bac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00647bacu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00647bac MOV EDI,EAX */
    s3_instruction(c, 0x00647baeu, 3u, 0x4c783ull, 0x0ull);
    {   /* 00647bae ADD EDI,0x4 */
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
    s3_instruction(c, 0x00647bb1u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 00647bb1 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00647bb5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00647bc1; }  /* 00647bb5 JNE 0x647bc1 */
    s3_instruction(c, 0x00647bb7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00647bb7 MOV EAX,ESI */
    s3_instruction(c, 0x00647bb9u, 3u, 0x1cc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1cu);  /* 00647bb9 IMUL EAX,EAX,0x1c */
    s3_instruction(c, 0x00647bbcu, 2u, 0xc703ull, 0x0ull);
    {   /* 00647bbc ADD EAX,EDI */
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
    s3_instruction(c, 0x00647bbeu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00647bbe MOV dword ptr [EBP + -0x4],EAX */
L_00647bc1: ;
    s3_instruction(c, 0x00647bc1u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00647bc1 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00647bc3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00647bc3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00647bc5u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00647beb; }  /* 00647bc5 JE 0x647beb */
    s3_instruction(c, 0x00647bc7u, 4u, 0x10c45f6ull, 0x0ull);
    {   /* 00647bc7 TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00647bcbu, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00647bdb; }  /* 00647bcb JNE 0x647bdb */
    s3_instruction(c, 0x00647bcdu, 3u, 0x1cf66bull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x1cu);  /* 00647bcd IMUL ESI,ESI,0x1c */
    s3_instruction(c, 0x00647bd0u, 1u, 0x56ull, 0x0ull);
    {   /* 00647bd0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00647bd1u, 1u, 0x50ull, 0x0ull);
    {   /* 00647bd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00647bd2u, 1u, 0x57ull, 0x0ull);
    {   /* 00647bd2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00647bd3u, 5u, 0x419028e8ull, 0x0ull);
    {   /* 00647bd3 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x647bd8u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x00647bd8u);
    s3_instruction(c, 0x00647bd8u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00647bd8 ADD ESP,0xc */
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
L_00647bdb: ;
    s3_instruction(c, 0x00647bdbu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00647bdb MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00647bddu, 3u, 0x4e883ull, 0x0ull);
    {   /* 00647bdd SUB EAX,0x4 */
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
    s3_instruction(c, 0x00647be0u, 1u, 0x50ull, 0x0ull);
    {   /* 00647be0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00647be1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00647be1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00647be6u, 5u, 0xffdbb602e8ull, 0x0ull);
    {   /* 00647be6 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x647bebu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00647bebu);
L_00647beb: ;
    s3_instruction(c, 0x00647bebu, 2u, 0x3b89ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[7]));  /* 00647beb MOV dword ptr [EBX],EDI */
    s3_instruction(c, 0x00647bedu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00647bed MOV EDI,dword ptr [EBP + 0x8] */
    TAIL_FN(00647bf0); return;
}
void fn_00649945(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00649945u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00649945 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00649947u, 2u, 0xc085ull, 0x0ull);
    {   /* 00649947 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00649949u, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0064994c; }  /* 00649949 JNE 0x64994c */
    s3_instruction(c, 0x0064994bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0064994b RET */
L_0064994c: ;
    s3_instruction(c, 0x0064994cu, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 0064994c MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x0064994fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0064994f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00649951u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00649955; }  /* 00649951 JGE 0x649955 */
    s3_instruction(c, 0x00649953u, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 00649953 NOT EAX */
L_00649955: ;
    s3_instruction(c, 0x00649955u, 2u, 0x1c6aull, 0x0ull);
    {   /* 00649955 PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00649957u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 00649957 ADD EAX,-0x4 */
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
    s3_instruction(c, 0x0064995au, 2u, 0xd233ull, 0x0ull);
    {   /* 0064995a XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064995cu, 1u, 0x59ull, 0x0ull);
    {   /* 0064995c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064995du, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x64995du);  /* 0064995d DIV ECX */
    s3_instruction(c, 0x0064995fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0064995f RET */
}
