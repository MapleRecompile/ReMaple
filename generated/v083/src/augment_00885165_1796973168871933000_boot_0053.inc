#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00530226(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00530226u, 5u, 0xa8b400b8ull, 0x0ull);
    c->r[0] = 0xa8b400u;  /* 00530226 MOV EAX,0xa8b400 */
    s3_instruction(c, 0x0053022bu, 5u, 0x530968e8ull, 0x0ull);
    {   /* 0053022b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x530230u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00530230u);
    s3_instruction(c, 0x00530230u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00530230 SUB ESP,0x18 */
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
    s3_instruction(c, 0x00530233u, 7u, 0x80000014581f6ull, 0x0ull);
    {   /* 00530233 TEST byte ptr [ECX + 0x145],0x8 */
        uint32_t r_ = (rd8((c->r[1] + 0x145u)) & 0x8u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0053023au, 1u, 0x56ull, 0x0ull);
    {   /* 0053023a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053023bu, 1u, 0x57ull, 0x0ull);
    {   /* 0053023b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053023cu, 6u, 0x10b850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0053034d; }  /* 0053023c JNE 0x53034d */
    s3_instruction(c, 0x00530242u, 6u, 0xbe7918358bull, 0x0ull);
    c->r[6] = rd32(0xbe7918u);  /* 00530242 MOV ESI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00530248u, 6u, 0x2ed4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2ed4u));  /* 00530248 MOV EAX,dword ptr [ESI + 0x2ed4] */
    s3_instruction(c, 0x0053024eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0053024e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530250u, 6u, 0xc8840full, 0x0ull);
    if (c->eflags_zf) { goto L_0053031e; }  /* 00530250 JE 0x53031e */
    s3_instruction(c, 0x00530256u, 6u, 0x20a0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20a0u));  /* 00530256 MOV EAX,dword ptr [ESI + 0x20a0] */
    s3_instruction(c, 0x0053025cu, 6u, 0x2f868639ull, 0x0ull);
    {   /* 0053025c CMP dword ptr [ESI + 0x2f86],EAX */
        uint32_t ad_ = (c->r[6] + 0x2f86u);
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
    s3_instruction(c, 0x00530262u, 6u, 0xb6850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0053031e; }  /* 00530262 JNE 0x53031e */
    s3_instruction(c, 0x00530268u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00530268 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0053026bu, 1u, 0x51ull, 0x0ull);
    {   /* 0053026b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053026cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0053026c MOV ECX,ESP */
    s3_instruction(c, 0x0053026eu, 3u, 0x2183ull, 0x0ull);
    {   /* 0053026e AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530271u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00530271 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00530274u, 1u, 0x57ull, 0x0ull);
    {   /* 00530274 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530275u, 5u, 0xffee7f4fe8ull, 0x0ull);
    {   /* 00530275 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x53027au);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0053027au);
    s3_instruction(c, 0x0053027au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0053027a MOV ECX,ESI */
    s3_instruction(c, 0x0053027cu, 5u, 0x50f638e8ull, 0x0ull);
    {   /* 0053027c CALL 0xa3f8b9 */
        c->r[4] -= 4; wr32(c->r[4], 0x530281u);
        recomp_call(c, 0xa3f8b9u);
    }
    s3_verify_return(c, 0x00530281u);
    s3_instruction(c, 0x00530281u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00530281 MOV ESI,EAX */
    s3_instruction(c, 0x00530283u, 2u, 0xf685ull, 0x0ull);
    {   /* 00530283 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530285u, 2u, 0x5675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005302dd; }  /* 00530285 JNE 0x5302dd */
    s3_instruction(c, 0x00530287u, 3u, 0x84521ull, 0x0ull);
    {   /* 00530287 AND dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0053028au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0053028a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0053028du, 5u, 0x14568ull, 0x0ull);
    {   /* 0053028d PUSH 0x145 */
        uint32_t v_ = 0x145u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530292u, 1u, 0x50ull, 0x0ull);
    {   /* 00530292 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530293u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00530293 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0053029au, 5u, 0x26e566e8ull, 0x0ull);
    {   /* 0053029a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x53029fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0053029fu);
    s3_instruction(c, 0x0053029fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0053029f MOV ECX,EAX */
    s3_instruction(c, 0x005302a1u, 5u, 0xffed61afe8ull, 0x0ull);
    {   /* 005302a1 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5302a6u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005302a6u);
    s3_instruction(c, 0x005302a6u, 2u, 0x37ffull, 0x0ull);
    {   /* 005302a6 PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005302a8u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005302a8 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005302aau, 1u, 0x50ull, 0x0ull);
    {   /* 005302aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005302abu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 005302ab LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005302aeu, 1u, 0x50ull, 0x0ull);
    {   /* 005302ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005302afu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005302af MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005302b3u, 5u, 0xfff15893e8ull, 0x0ull);
    {   /* 005302b3 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x5302b8u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x005302b8u);
    s3_instruction(c, 0x005302b8u, 3u, 0xcc483ull, 0x0ull);
    {   /* 005302b8 ADD ESP,0xc */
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
    s3_instruction(c, 0x005302bbu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005302bb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005302beu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005302be MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005302c2u, 5u, 0xffed6018e8ull, 0x0ull);
    {   /* 005302c2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5302c7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005302c7u);
    s3_instruction(c, 0x005302c7u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 005302c7 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005302cau, 2u, 0xc6aull, 0x0ull);
    {   /* 005302ca PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005302ccu, 1u, 0x50ull, 0x0ull);
    {   /* 005302cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005302cdu, 5u, 0xfff603e3e8ull, 0x0ull);
    {   /* 005302cd CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x5302d2u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x005302d2u);
    s3_instruction(c, 0x005302d2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005302d2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005302d6u, 1u, 0x59ull, 0x0ull);
    {   /* 005302d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005302d7u, 1u, 0x59ull, 0x0ull);
    {   /* 005302d7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005302d8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005302d8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005302dbu, 2u, 0x6bebull, 0x0ull);
    goto L_00530348;  /* 005302db JMP 0x530348 */
L_005302dd: ;
    s3_instruction(c, 0x005302ddu, 2u, 0x7c6aull, 0x0ull);
    {   /* 005302dd PUSH 0x7c */
        uint32_t v_ = 0x7cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005302dfu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005302df LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005302e2u, 5u, 0x1bc6e7e8ull, 0x0ull);
    {   /* 005302e2 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x5302e7u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x005302e7u);
    s3_instruction(c, 0x005302e7u, 2u, 0x66aull, 0x0ull);
    {   /* 005302e7 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005302e9u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005302e9 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005302ecu, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 005302ec MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005302f3u, 5u, 0xffed6251e8ull, 0x0ull);
    {   /* 005302f3 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x5302f8u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x005302f8u);
    s3_instruction(c, 0x005302f8u, 1u, 0x56ull, 0x0ull);
    {   /* 005302f8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005302f9u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005302f9 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005302fcu, 5u, 0xffed62a5e8ull, 0x0ull);
    {   /* 005302fc CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x530301u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00530301u);
    s3_instruction(c, 0x00530301u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00530301 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00530307u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00530307 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0053030au, 1u, 0x50ull, 0x0ull);
    {   /* 0053030a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053030bu, 5u, 0xfff6606be8ull, 0x0ull);
    {   /* 0053030b CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x530310u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00530310u);
    s3_instruction(c, 0x00530310u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00530310 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530314u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00530314 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00530317u, 5u, 0xffef89d5e8ull, 0x0ull);
    {   /* 00530317 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x53031cu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0053031cu);
    s3_instruction(c, 0x0053031cu, 2u, 0x2febull, 0x0ull);
    goto L_0053034d;  /* 0053031c JMP 0x53034d */
L_0053031e: ;
    s3_instruction(c, 0x0053031eu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0053031e LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00530321u, 5u, 0x14368ull, 0x0ull);
    {   /* 00530321 PUSH 0x143 */
        uint32_t v_ = 0x143u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530326u, 1u, 0x50ull, 0x0ull);
    {   /* 00530326 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530327u, 5u, 0x26e4d9e8ull, 0x0ull);
    {   /* 00530327 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x53032cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0053032cu);
    s3_instruction(c, 0x0053032cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0053032c MOV ECX,EAX */
    s3_instruction(c, 0x0053032eu, 5u, 0xffed6122e8ull, 0x0ull);
    {   /* 0053032e CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x530333u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00530333u);
    s3_instruction(c, 0x00530333u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00530333 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530337u, 2u, 0xc6aull, 0x0ull);
    {   /* 00530337 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530339u, 1u, 0x50ull, 0x0ull);
    {   /* 00530339 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053033au, 5u, 0xfff60376e8ull, 0x0ull);
    {   /* 0053033a CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x53033fu);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x0053033fu);
    s3_instruction(c, 0x0053033fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0053033f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530343u, 1u, 0x59ull, 0x0ull);
    {   /* 00530343 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00530344u, 1u, 0x59ull, 0x0ull);
    {   /* 00530344 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00530345u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00530345 LEA ECX,dword ptr [EBP + -0x14] */
L_00530348: ;
    s3_instruction(c, 0x00530348u, 5u, 0xffed5f92e8ull, 0x0ull);
    {   /* 00530348 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x53034du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0053034du);
L_0053034d: ;
    s3_instruction(c, 0x0053034du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0053034d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00530350u, 1u, 0x5full, 0x0ull);
    {   /* 00530350 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00530351u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00530351 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00530358u, 1u, 0x5eull, 0x0ull);
    {   /* 00530358 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00530359u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00530359 LEAVE */
    s3_instruction(c, 0x0053035au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0053035a RET 0x4 */
}
void fn_00530dba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00530dbau, 5u, 0xa8b54cb8ull, 0x0ull);
    c->r[0] = 0xa8b54cu;  /* 00530dba MOV EAX,0xa8b54c */
    s3_instruction(c, 0x00530dbfu, 5u, 0x52fdd4e8ull, 0x0ull);
    {   /* 00530dbf CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x530dc4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00530dc4u);
    s3_instruction(c, 0x00530dc4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00530dc4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00530dc7u, 2u, 0x7e6aull, 0x0ull);
    {   /* 00530dc7 PUSH 0x7e */
        uint32_t v_ = 0x7eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530dc9u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00530dc9 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00530dccu, 5u, 0x1bbbfde8ull, 0x0ull);
    {   /* 00530dcc CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x530dd1u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00530dd1u);
    s3_instruction(c, 0x00530dd1u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00530dd1 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530dd5u, 2u, 0xe6aull, 0x0ull);
    {   /* 00530dd5 PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530dd7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00530dd7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00530ddau, 5u, 0xffed576ae8ull, 0x0ull);
    {   /* 00530dda CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x530ddfu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00530ddfu);
    s3_instruction(c, 0x00530ddfu, 3u, 0x875ffull, 0x0ull);
    {   /* 00530ddf PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530de2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00530de2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00530de5u, 5u, 0xffed57bce8ull, 0x0ull);
    {   /* 00530de5 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x530deau);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00530deau);
    s3_instruction(c, 0x00530deau, 3u, 0xc75ffull, 0x0ull);
    {   /* 00530dea PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530dedu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00530ded LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00530df0u, 5u, 0xffed5754e8ull, 0x0ull);
    {   /* 00530df0 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x530df5u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00530df5u);
    s3_instruction(c, 0x00530df5u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00530df5 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00530dfbu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00530dfb LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00530dfeu, 1u, 0x50ull, 0x0ull);
    {   /* 00530dfe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530dffu, 5u, 0xfff65577e8ull, 0x0ull);
    {   /* 00530dff CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x530e04u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00530e04u);
    s3_instruction(c, 0x00530e04u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00530e04 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530e08u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00530e08 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00530e0bu, 5u, 0xffef7ee1e8ull, 0x0ull);
    {   /* 00530e0b CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x530e10u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00530e10u);
    s3_instruction(c, 0x00530e10u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00530e10 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00530e13u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00530e13 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00530e1au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00530e1a LEAVE */
    s3_instruction(c, 0x00530e1bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00530e1b RET 0x8 */
}
void fn_00530fa9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00530fa9u, 5u, 0xa8b5b8b8ull, 0x0ull);
    c->r[0] = 0xa8b5b8u;  /* 00530fa9 MOV EAX,0xa8b5b8 */
    s3_instruction(c, 0x00530faeu, 5u, 0x52fbe5e8ull, 0x0ull);
    {   /* 00530fae CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x530fb3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00530fb3u);
    s3_instruction(c, 0x00530fb3u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 00530fb3 SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x00530fb6u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00530fb6 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530fbau, 2u, 0x7e6aull, 0x0ull);
    {   /* 00530fba PUSH 0x7e */
        uint32_t v_ = 0x7eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530fbcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00530fbc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00530fbfu, 5u, 0x1bba0ae8ull, 0x0ull);
    {   /* 00530fbf CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x530fc4u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00530fc4u);
    s3_instruction(c, 0x00530fc4u, 2u, 0x106aull, 0x0ull);
    {   /* 00530fc4 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530fc6u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00530fc6 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00530fc9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00530fc9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00530fcdu, 5u, 0xffed5577e8ull, 0x0ull);
    {   /* 00530fcd CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x530fd2u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00530fd2u);
    s3_instruction(c, 0x00530fd2u, 1u, 0x51ull, 0x0ull);
    {   /* 00530fd2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530fd3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00530fd3 MOV ECX,ESP */
    s3_instruction(c, 0x00530fd5u, 3u, 0x2183ull, 0x0ull);
    {   /* 00530fd5 AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530fd8u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00530fd8 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00530fdbu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00530fdb MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00530fdeu, 1u, 0x50ull, 0x0ull);
    {   /* 00530fde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530fdfu, 5u, 0xffee71e5e8ull, 0x0ull);
    {   /* 00530fdf CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x530fe4u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00530fe4u);
    s3_instruction(c, 0x00530fe4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00530fe4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00530fe7u, 5u, 0xfff3e3e3e8ull, 0x0ull);
    {   /* 00530fe7 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x530fecu);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00530fecu);
    s3_instruction(c, 0x00530fecu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00530fec MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00530ff2u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00530ff2 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00530ff5u, 1u, 0x50ull, 0x0ull);
    {   /* 00530ff5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00530ff6u, 5u, 0xfff65380e8ull, 0x0ull);
    {   /* 00530ff6 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x530ffbu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00530ffbu);
    s3_instruction(c, 0x00530ffbu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00530ffb AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00530fffu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00530fff LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00531002u, 5u, 0xffef7ceae8ull, 0x0ull);
    {   /* 00531002 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x531007u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00531007u);
    s3_instruction(c, 0x00531007u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00531007 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0053100bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0053100b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0053100eu, 5u, 0xffed52cce8ull, 0x0ull);
    {   /* 0053100e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x531013u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00531013u);
    s3_instruction(c, 0x00531013u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00531013 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00531016u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00531016 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0053101du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0053101d LEAVE */
    s3_instruction(c, 0x0053101eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0053101e RET 0x4 */
}
void fn_00531021(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00531021u, 5u, 0xa8b5dcb8ull, 0x0ull);
    c->r[0] = 0xa8b5dcu;  /* 00531021 MOV EAX,0xa8b5dc */
    s3_instruction(c, 0x00531026u, 5u, 0x52fb6de8ull, 0x0ull);
    {   /* 00531026 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x53102bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0053102bu);
    s3_instruction(c, 0x0053102bu, 3u, 0x3cec83ull, 0x0ull);
    {   /* 0053102b SUB ESP,0x3c */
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
    s3_instruction(c, 0x0053102eu, 1u, 0x53ull, 0x0ull);
    {   /* 0053102e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053102fu, 1u, 0x56ull, 0x0ull);
    {   /* 0053102f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00531030u, 1u, 0x57ull, 0x0ull);
    {   /* 00531030 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00531031u, 2u, 0x16aull, 0x0ull);
    {   /* 00531031 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00531033u, 1u, 0x5eull, 0x0ull);
    {   /* 00531033 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00531034u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00531034 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00531036u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00531036 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00531039u, 1u, 0x53ull, 0x0ull);
    {   /* 00531039 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053103au, 1u, 0x50ull, 0x0ull);
    {   /* 0053103a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053103bu, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0053103b MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0053103eu, 5u, 0x26ec31e8ull, 0x0ull);
    {   /* 0053103e CALL 0x79fc74 */
        c->r[4] -= 4; wr32(c->r[4], 0x531043u);
        recomp_call(c, 0x79fc74u);
    }
    s3_verify_return(c, 0x00531043u);
    s3_instruction(c, 0x00531043u, 2u, 0xc085ull, 0x0ull);
    {   /* 00531043 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00531045u, 1u, 0x59ull, 0x0ull);
    {   /* 00531045 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00531046u, 1u, 0x59ull, 0x0ull);
    {   /* 00531046 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00531047u, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00531066; }  /* 00531047 JNE 0x531066 */
    s3_instruction(c, 0x00531049u, 3u, 0x105d39ull, 0x0ull);
    {   /* 00531049 CMP dword ptr [EBP + 0x10],EBX */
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
    s3_instruction(c, 0x0053104cu, 6u, 0x147840full, 0x0ull);
    if (c->eflags_zf) { goto L_00531199; }  /* 0053104c JE 0x531199 */
    s3_instruction(c, 0x00531052u, 1u, 0x53ull, 0x0ull);
    {   /* 00531052 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00531053u, 1u, 0x56ull, 0x0ull);
    {   /* 00531053 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00531054u, 1u, 0x53ull, 0x0ull);
    {   /* 00531054 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00531055u, 1u, 0x53ull, 0x0ull);
    {   /* 00531055 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00531056u, 1u, 0x51ull, 0x0ull);
    {   /* 00531056 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00531057u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00531057 MOV EAX,ESP */
    s3_instruction(c, 0x00531059u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 00531059 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x0053105cu, 5u, 0xa868ull, 0x0ull);
    {   /* 0053105c PUSH 0xa8 */
        uint32_t v_ = 0xa8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00531061u, 5u, 0xb5e9ull, 0x0ull);
    goto L_0053111b;  /* 00531061 JMP 0x53111b */
L_00531066: ;
    s3_instruction(c, 0x00531066u, 2u, 0x86aull, 0x0ull);
    {   /* 00531066 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00531068u, 1u, 0x59ull, 0x0ull);
    {   /* 00531068 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00531069u, 2u, 0xc033ull, 0x0ull);
    {   /* 00531069 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0053106bu, 3u, 0xb85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[3]));  /* 0053106b MOV dword ptr [EBP + -0x48],EBX */
    s3_instruction(c, 0x0053106eu, 3u, 0xbc7d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffbcu);  /* 0053106e LEA EDI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00531071u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 00531071 STOSD.REP */
    s3_instruction(c, 0x00531073u, 2u, 0xab66ull, 0x0ull);
    stosw(c);  /* 00531073 STOSW */
    s3_instruction(c, 0x00531075u, 1u, 0xaaull, 0x0ull);
    stosb(c);  /* 00531075 STOSB */
    s3_instruction(c, 0x00531076u, 6u, 0xbe79183d8bull, 0x0ull);
    c->r[7] = rd32(0xbe7918u);  /* 00531076 MOV EDI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0053107cu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0053107c LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0053107fu, 1u, 0x50ull, 0x0ull);
    {   /* 0053107f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00531080u, 1u, 0x51ull, 0x0ull);
    {   /* 00531080 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00531081u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00531081 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00531084u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00531084 MOV ECX,ESP */
    s3_instruction(c, 0x00531086u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00531086 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00531089u, 1u, 0x50ull, 0x0ull);
    {   /* 00531089 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053108au, 5u, 0xffef7182e8ull, 0x0ull);
    {   /* 0053108a CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x53108fu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0053108fu);
    s3_instruction(c, 0x0053108fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0053108f MOV ECX,EDI */
    s3_instruction(c, 0x00531091u, 5u, 0x50e9fae8ull, 0x0ull);
    {   /* 00531091 CALL 0xa3fa90 */
        c->r[4] -= 4; wr32(c->r[4], 0x531096u);
        recomp_call(c, 0xa3fa90u);
    }
    s3_verify_return(c, 0x00531096u);
    s3_instruction(c, 0x00531096u, 3u, 0xb85d39ull, 0x0ull);
    {   /* 00531096 CMP dword ptr [EBP + -0x48],EBX */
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
    s3_instruction(c, 0x00531099u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_005310cc; }  /* 00531099 JE 0x5310cc */
    s3_instruction(c, 0x0053109bu, 4u, 0x1c97d80ull, 0x0ull);
    {   /* 0053109b CMP byte ptr [EBP + -0x37],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffc9u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0053109fu, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005310cc; }  /* 0053109f JE 0x5310cc */
    s3_instruction(c, 0x005310a1u, 3u, 0xc75ffull, 0x0ull);
    {   /* 005310a1 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005310a4u, 3u, 0xce458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffceu);  /* 005310a4 LEA EAX,dword ptr [EBP + -0x32] */
    s3_instruction(c, 0x005310a7u, 1u, 0x50ull, 0x0ull);
    {   /* 005310a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005310a8u, 6u, 0xaf007c15ffull, 0x0ull);
    {   /* 005310a8 CALL dword ptr [0xaf007c] */
        uint32_t t_ = rd32(0xaf007cu);
        c->r[4] -= 4; wr32(c->r[4], 0x5310aeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005310aeu);
    s3_instruction(c, 0x005310aeu, 2u, 0xc085ull, 0x0ull);
    {   /* 005310ae TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005310b0u, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005310cc; }  /* 005310b0 JNE 0x5310cc */
    s3_instruction(c, 0x005310b2u, 3u, 0x105d39ull, 0x0ull);
    {   /* 005310b2 CMP dword ptr [EBP + 0x10],EBX */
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
    s3_instruction(c, 0x005310b5u, 6u, 0xde840full, 0x0ull);
    if (c->eflags_zf) { goto L_00531199; }  /* 005310b5 JE 0x531199 */
    s3_instruction(c, 0x005310bbu, 1u, 0x53ull, 0x0ull);
    {   /* 005310bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005310bcu, 1u, 0x56ull, 0x0ull);
    {   /* 005310bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005310bdu, 1u, 0x53ull, 0x0ull);
    {   /* 005310bd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005310beu, 1u, 0x53ull, 0x0ull);
    {   /* 005310be PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005310bfu, 1u, 0x51ull, 0x0ull);
    {   /* 005310bf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005310c0u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005310c0 MOV EAX,ESP */
    s3_instruction(c, 0x005310c2u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 005310c2 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x005310c5u, 5u, 0x16f68ull, 0x0ull);
    {   /* 005310c5 PUSH 0x16f */
        uint32_t v_ = 0x16fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005310cau, 2u, 0x4febull, 0x0ull);
    goto L_0053111b;  /* 005310ca JMP 0x53111b */
L_005310cc: ;
    s3_instruction(c, 0x005310ccu, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 005310cc MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x005310d1u, 6u, 0x20b8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x20b8u));  /* 005310d1 MOV EAX,dword ptr [EAX + 0x20b8] */
    s3_instruction(c, 0x005310d7u, 2u, 0xc33bull, 0x0ull);
    {   /* 005310d7 CMP EAX,EBX */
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
    s3_instruction(c, 0x005310d9u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005310e0; }  /* 005310d9 JE 0x5310e0 */
    s3_instruction(c, 0x005310dbu, 3u, 0x4c083ull, 0x0ull);
    {   /* 005310db ADD EAX,0x4 */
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
    s3_instruction(c, 0x005310deu, 2u, 0x2ebull, 0x0ull);
    goto L_005310e2;  /* 005310de JMP 0x5310e2 */
L_005310e0: ;
    s3_instruction(c, 0x005310e0u, 2u, 0xc033ull, 0x0ull);
    {   /* 005310e0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005310e2: ;
    s3_instruction(c, 0x005310e2u, 2u, 0xc33bull, 0x0ull);
    {   /* 005310e2 CMP EAX,EBX */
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
    s3_instruction(c, 0x005310e4u, 6u, 0xbf6b440d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b44u);  /* 005310e4 MOV ECX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x005310eau, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005310ee; }  /* 005310ea JNE 0x5310ee */
    s3_instruction(c, 0x005310ecu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 005310ec MOV EAX,ECX */
L_005310ee: ;
    s3_instruction(c, 0x005310eeu, 3u, 0x85d39ull, 0x0ull);
    {   /* 005310ee CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x005310f1u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_005310f6; }  /* 005310f1 JE 0x5310f6 */
    s3_instruction(c, 0x005310f3u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005310f3 MOV ECX,dword ptr [EBP + 0x8] */
L_005310f6: ;
    s3_instruction(c, 0x005310f6u, 1u, 0x50ull, 0x0ull);
    {   /* 005310f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005310f7u, 1u, 0x51ull, 0x0ull);
    {   /* 005310f7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005310f8u, 5u, 0x53b343e8ull, 0x0ull);
    {   /* 005310f8 CALL 0xa6c440 */
        c->r[4] -= 4; wr32(c->r[4], 0x5310fdu);
        recomp_call(c, 0xa6c440u);
    }
    s3_verify_return(c, 0x005310fdu);
    s3_instruction(c, 0x005310fdu, 2u, 0xc085ull, 0x0ull);
    {   /* 005310fd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005310ffu, 1u, 0x59ull, 0x0ull);
    {   /* 005310ff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00531100u, 1u, 0x59ull, 0x0ull);
    {   /* 00531100 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00531101u, 2u, 0x2f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00531132; }  /* 00531101 JNE 0x531132 */
    s3_instruction(c, 0x00531103u, 3u, 0x105d39ull, 0x0ull);
    {   /* 00531103 CMP dword ptr [EBP + 0x10],EBX */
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
    s3_instruction(c, 0x00531106u, 6u, 0x8d840full, 0x0ull);
    if (c->eflags_zf) { goto L_00531199; }  /* 00531106 JE 0x531199 */
    s3_instruction(c, 0x0053110cu, 1u, 0x53ull, 0x0ull);
    {   /* 0053110c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053110du, 1u, 0x56ull, 0x0ull);
    {   /* 0053110d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053110eu, 1u, 0x53ull, 0x0ull);
    {   /* 0053110e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053110fu, 1u, 0x53ull, 0x0ull);
    {   /* 0053110f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00531110u, 1u, 0x51ull, 0x0ull);
    {   /* 00531110 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00531111u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00531111 MOV EAX,ESP */
    s3_instruction(c, 0x00531113u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 00531113 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x00531116u, 5u, 0x17068ull, 0x0ull);
    {   /* 00531116 PUSH 0x170 */
        uint32_t v_ = 0x170u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0053111b: ;
    s3_instruction(c, 0x0053111bu, 1u, 0x50ull, 0x0ull);
    {   /* 0053111b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053111cu, 5u, 0x26d6e4e8ull, 0x0ull);
    {   /* 0053111c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x531121u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00531121u);
    s3_instruction(c, 0x00531121u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00531121 MOV ECX,EAX */
    s3_instruction(c, 0x00531123u, 5u, 0xffed532de8ull, 0x0ull);
    {   /* 00531123 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x531128u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00531128u);
    s3_instruction(c, 0x00531128u, 5u, 0x4618b0e8ull, 0x0ull);
    {   /* 00531128 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x53112du);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0053112du);
    s3_instruction(c, 0x0053112du, 3u, 0x14c483ull, 0x0ull);
    {   /* 0053112d ADD ESP,0x14 */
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
    s3_instruction(c, 0x00531130u, 2u, 0x67ebull, 0x0ull);
    goto L_00531199;  /* 00531130 JMP 0x531199 */
L_00531132: ;
    s3_instruction(c, 0x00531132u, 5u, 0x8268ull, 0x0ull);
    {   /* 00531132 PUSH 0x82 */
        uint32_t v_ = 0x82u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00531137u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00531137 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0053113au, 5u, 0x1bb88fe8ull, 0x0ull);
    {   /* 0053113a CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x53113fu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0053113fu);
    s3_instruction(c, 0x0053113fu, 1u, 0x56ull, 0x0ull);
    {   /* 0053113f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00531140u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00531140 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00531143u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00531143 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00531147u, 5u, 0xffed53fde8ull, 0x0ull);
    {   /* 00531147 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x53114cu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0053114cu);
    s3_instruction(c, 0x0053114cu, 1u, 0x51ull, 0x0ull);
    {   /* 0053114c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053114du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0053114d MOV ECX,ESP */
    s3_instruction(c, 0x0053114fu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0053114f LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00531152u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 00531152 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x00531155u, 1u, 0x50ull, 0x0ull);
    {   /* 00531155 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00531156u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 00531156 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x00531158u, 5u, 0xffee706ce8ull, 0x0ull);
    {   /* 00531158 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x53115du);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0053115du);
    s3_instruction(c, 0x0053115du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0053115d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00531160u, 5u, 0xfff3e26ae8ull, 0x0ull);
    {   /* 00531160 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x531165u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00531165u);
    s3_instruction(c, 0x00531165u, 1u, 0x51ull, 0x0ull);
    {   /* 00531165 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00531166u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00531166 MOV ECX,ESP */
    s3_instruction(c, 0x00531168u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00531168 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0053116bu, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 0053116b MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x0053116eu, 1u, 0x50ull, 0x0ull);
    {   /* 0053116e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053116fu, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 0053116f MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x00531171u, 5u, 0xffee7053e8ull, 0x0ull);
    {   /* 00531171 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x531176u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00531176u);
    s3_instruction(c, 0x00531176u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00531176 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00531179u, 5u, 0xfff3e251e8ull, 0x0ull);
    {   /* 00531179 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x53117eu);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x0053117eu);
    s3_instruction(c, 0x0053117eu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0053117e MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00531184u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00531184 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00531187u, 1u, 0x50ull, 0x0ull);
    {   /* 00531187 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00531188u, 5u, 0xfff651eee8ull, 0x0ull);
    {   /* 00531188 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x53118du);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0053118du);
    s3_instruction(c, 0x0053118du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0053118d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00531190u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00531190 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00531194u, 5u, 0xffef7b58e8ull, 0x0ull);
    {   /* 00531194 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x531199u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00531199u);
L_00531199: ;
    s3_instruction(c, 0x00531199u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00531199 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0053119cu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0053119c MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0053119fu, 5u, 0xffed513be8ull, 0x0ull);
    {   /* 0053119f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5311a4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005311a4u);
    s3_instruction(c, 0x005311a4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005311a4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005311a8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 005311a8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005311abu, 5u, 0xffed512fe8ull, 0x0ull);
    {   /* 005311ab CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5311b0u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005311b0u);
    s3_instruction(c, 0x005311b0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005311b0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005311b3u, 1u, 0x5full, 0x0ull);
    {   /* 005311b3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005311b4u, 1u, 0x5eull, 0x0ull);
    {   /* 005311b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005311b5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005311b5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005311bcu, 1u, 0x5bull, 0x0ull);
    {   /* 005311bc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005311bdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005311bd LEAVE */
    s3_instruction(c, 0x005311beu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 005311be RET 0xc */
}
void fn_0053792e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0053792eu, 5u, 0xa8c308b8ull, 0x0ull);
    c->r[0] = 0xa8c308u;  /* 0053792e MOV EAX,0xa8c308 */
    s3_instruction(c, 0x00537933u, 5u, 0x529260e8ull, 0x0ull);
    {   /* 00537933 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x537938u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00537938u);
    s3_instruction(c, 0x00537938u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 00537938 SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x0053793bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0053793b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0053793fu, 2u, 0x7b6aull, 0x0ull);
    {   /* 0053793f PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00537941u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00537941 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00537944u, 5u, 0x1b5085e8ull, 0x0ull);
    {   /* 00537944 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x537949u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00537949u);
    s3_instruction(c, 0x00537949u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00537949 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053794bu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0053794b LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0053794eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0053794e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00537952u, 5u, 0xffecebf2e8ull, 0x0ull);
    {   /* 00537952 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x537957u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00537957u);
    s3_instruction(c, 0x00537957u, 1u, 0x51ull, 0x0ull);
    {   /* 00537957 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00537958u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00537958 MOV ECX,ESP */
    s3_instruction(c, 0x0053795au, 3u, 0x2183ull, 0x0ull);
    {   /* 0053795a AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0053795du, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0053795d LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00537960u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00537960 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00537963u, 1u, 0x50ull, 0x0ull);
    {   /* 00537963 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00537964u, 5u, 0xffee0860e8ull, 0x0ull);
    {   /* 00537964 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x537969u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00537969u);
    s3_instruction(c, 0x00537969u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00537969 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0053796cu, 5u, 0xfff37a5ee8ull, 0x0ull);
    {   /* 0053796c CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x537971u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00537971u);
    s3_instruction(c, 0x00537971u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00537971 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00537977u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00537977 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0053797au, 1u, 0x50ull, 0x0ull);
    {   /* 0053797a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0053797bu, 5u, 0xfff5e9fbe8ull, 0x0ull);
    {   /* 0053797b CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x537980u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00537980u);
    s3_instruction(c, 0x00537980u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00537980 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00537984u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00537984 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00537987u, 5u, 0xffef1365e8ull, 0x0ull);
    {   /* 00537987 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x53798cu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0053798cu);
    s3_instruction(c, 0x0053798cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0053798c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00537990u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00537990 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00537993u, 5u, 0xffece947e8ull, 0x0ull);
    {   /* 00537993 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x537998u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00537998u);
    s3_instruction(c, 0x00537998u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00537998 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0053799bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0053799b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005379a2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005379a2 LEAVE */
    s3_instruction(c, 0x005379a3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005379a3 RET 0x4 */
}
void fn_005379a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005379a6u, 5u, 0xa8c324b8ull, 0x0ull);
    c->r[0] = 0xa8c324u;  /* 005379a6 MOV EAX,0xa8c324 */
    s3_instruction(c, 0x005379abu, 5u, 0x5291e8e8ull, 0x0ull);
    {   /* 005379ab CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5379b0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005379b0u);
    s3_instruction(c, 0x005379b0u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 005379b0 SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x005379b3u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005379b3 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005379b7u, 2u, 0x7b6aull, 0x0ull);
    {   /* 005379b7 PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005379b9u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 005379b9 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005379bcu, 5u, 0x1b500de8ull, 0x0ull);
    {   /* 005379bc CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x5379c1u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x005379c1u);
    s3_instruction(c, 0x005379c1u, 2u, 0x206aull, 0x0ull);
    {   /* 005379c1 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005379c3u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 005379c3 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005379c6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005379c6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005379cau, 5u, 0xffeceb7ae8ull, 0x0ull);
    {   /* 005379ca CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x5379cfu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x005379cfu);
    s3_instruction(c, 0x005379cfu, 1u, 0x51ull, 0x0ull);
    {   /* 005379cf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005379d0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005379d0 MOV ECX,ESP */
    s3_instruction(c, 0x005379d2u, 3u, 0x2183ull, 0x0ull);
    {   /* 005379d2 AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005379d5u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 005379d5 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005379d8u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 005379d8 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x005379dbu, 1u, 0x50ull, 0x0ull);
    {   /* 005379db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005379dcu, 5u, 0xffee07e8e8ull, 0x0ull);
    {   /* 005379dc CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5379e1u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005379e1u);
    s3_instruction(c, 0x005379e1u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 005379e1 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005379e4u, 5u, 0xfff379e6e8ull, 0x0ull);
    {   /* 005379e4 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x5379e9u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x005379e9u);
    s3_instruction(c, 0x005379e9u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 005379e9 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x005379efu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 005379ef LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005379f2u, 1u, 0x50ull, 0x0ull);
    {   /* 005379f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005379f3u, 5u, 0xfff5e983e8ull, 0x0ull);
    {   /* 005379f3 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5379f8u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005379f8u);
    s3_instruction(c, 0x005379f8u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005379f8 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005379fcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005379fc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005379ffu, 5u, 0xffef12ede8ull, 0x0ull);
    {   /* 005379ff CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x537a04u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00537a04u);
    s3_instruction(c, 0x00537a04u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00537a04 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00537a08u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00537a08 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00537a0bu, 5u, 0xffece8cfe8ull, 0x0ull);
    {   /* 00537a0b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x537a10u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00537a10u);
    s3_instruction(c, 0x00537a10u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00537a10 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00537a13u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00537a13 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00537a1au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00537a1a LEAVE */
    s3_instruction(c, 0x00537a1bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00537a1b RET 0x4 */
}
