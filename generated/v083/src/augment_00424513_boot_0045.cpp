#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00451b0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00451b0bu, 5u, 0x8247c83ull, 0x0ull);
    {   /* 00451b0b CMP dword ptr [ESP + 0x8],0x0 */
        uint32_t ad_ = (c->r[4] + 0x8u);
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
    s3_instruction(c, 0x00451b10u, 1u, 0x56ull, 0x0ull);
    {   /* 00451b10 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00451b11u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00451b11 MOV ESI,ECX */
    s3_instruction(c, 0x00451b13u, 2u, 0x5174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00451b66; }  /* 00451b13 JE 0x451b66 */
    s3_instruction(c, 0x00451b15u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00451b15 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00451b19u, 7u, 0x4bca683ull, 0x0ull);
    {   /* 00451b19 AND dword ptr [ESI + 0x4bc],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4bcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00451b20u, 2u, 0xc085ull, 0x0ull);
    {   /* 00451b20 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00451b22u, 6u, 0x4608689ull, 0x0ull);
    wr32((c->r[6] + 0x460u), (uint32_t)(c->r[0]));  /* 00451b22 MOV dword ptr [ESI + 0x460],EAX */
    s3_instruction(c, 0x00451b28u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00451b42; }  /* 00451b28 JE 0x451b42 */
    s3_instruction(c, 0x00451b2au, 5u, 0xd068ull, 0x0ull);
    {   /* 00451b2a PUSH 0xd0 */
        uint32_t v_ = 0xd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00451b2fu, 4u, 0x102474ffull, 0x0ull);
    {   /* 00451b2f PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00451b33u, 6u, 0x390868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x390u);  /* 00451b33 LEA EAX,dword ptr [ESI + 0x390] */
    s3_instruction(c, 0x00451b39u, 1u, 0x50ull, 0x0ull);
    {   /* 00451b39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00451b3au, 5u, 0x60f0c1e8ull, 0x0ull);
    {   /* 00451b3a CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x451b3fu);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x00451b3fu);
    s3_instruction(c, 0x00451b3fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00451b3f ADD ESP,0xc */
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
L_00451b42: ;
    s3_instruction(c, 0x00451b42u, 2u, 0x6aull, 0x0ull);
    {   /* 00451b42 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00451b44u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00451b44 MOV ECX,ESI */
    s3_instruction(c, 0x00451b46u, 5u, 0x1edee8ull, 0x0ull);
    {   /* 00451b46 CALL 0x453a29 */
        c->r[4] -= 4; wr32(c->r[4], 0x451b4bu);
        recomp_call(c, 0x453a29u);
    }
    s3_verify_return(c, 0x00451b4bu);
    s3_instruction(c, 0x00451b4bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00451b4b MOV ECX,ESI */
    s3_instruction(c, 0x00451b4du, 5u, 0x18e8ull, 0x0ull);
    {   /* 00451b4d CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x451b52u);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x00451b52u);
    s3_instruction(c, 0x00451b52u, 3u, 0xfff883ull, 0x0ull);
    {   /* 00451b52 CMP EAX,-0x1 */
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
    s3_instruction(c, 0x00451b55u, 2u, 0xf7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00451b66; }  /* 00451b55 JG 0x451b66 */
    s3_instruction(c, 0x00451b57u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00451b57 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00451b59u, 2u, 0x16aull, 0x0ull);
    {   /* 00451b59 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00451b5bu, 6u, 0x4e8b6ffull, 0x0ull);
    {   /* 00451b5b PUSH dword ptr [ESI + 0x4e8] */
        uint32_t v_ = rd32((c->r[6] + 0x4e8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00451b61u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00451b61 MOV ECX,ESI */
    s3_instruction(c, 0x00451b63u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00451b63 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x451b66u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00451b66u);
L_00451b66: ;
    s3_instruction(c, 0x00451b66u, 1u, 0x5eull, 0x0ull);
    {   /* 00451b66 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00451b67u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00451b67 RET 0x8 */
}
void fn_004520f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004520f1u, 5u, 0x8247c83ull, 0x0ull);
    {   /* 004520f1 CMP dword ptr [ESP + 0x8],0x0 */
        uint32_t ad_ = (c->r[4] + 0x8u);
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
    s3_instruction(c, 0x004520f6u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 004520f6 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x004520fau, 1u, 0x56ull, 0x0ull);
    {   /* 004520fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004520fbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004520fb MOV ESI,ECX */
    s3_instruction(c, 0x004520fdu, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045210b; }  /* 004520fd JNE 0x45210b */
    s3_instruction(c, 0x004520ffu, 6u, 0x4e8863bull, 0x0ull);
    {   /* 004520ff CMP EAX,dword ptr [ESI + 0x4e8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x4e8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452105u, 6u, 0x86840full, 0x0ull);
    if (c->eflags_zf) { goto L_00452191; }  /* 00452105 JE 0x452191 */
L_0045210b: ;
    s3_instruction(c, 0x0045210bu, 6u, 0x4e88689ull, 0x0ull);
    wr32((c->r[6] + 0x4e8u), (uint32_t)(c->r[0]));  /* 0045210b MOV dword ptr [ESI + 0x4e8],EAX */
    s3_instruction(c, 0x00452111u, 3u, 0xfee083ull, 0x0ull);
    {   /* 00452111 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452114u, 3u, 0x12f883ull, 0x0ull);
    {   /* 00452114 CMP EAX,0x12 */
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
    s3_instruction(c, 0x00452117u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00452129; }  /* 00452117 JNE 0x452129 */
    s3_instruction(c, 0x00452119u, 7u, 0xff000004ec8e83ull, 0x0ull);
    {   /* 00452119 OR dword ptr [ESI + 0x4ec],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x4ecu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452120u, 2u, 0x16aull, 0x0ull);
    {   /* 00452120 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452122u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00452122 MOV ECX,ESI */
    s3_instruction(c, 0x00452124u, 5u, 0x1900e8ull, 0x0ull);
    {   /* 00452124 CALL 0x453a29 */
        c->r[4] -= 4; wr32(c->r[4], 0x452129u);
        recomp_call(c, 0x453a29u);
    }
    s3_verify_return(c, 0x00452129u);
L_00452129: ;
    s3_instruction(c, 0x00452129u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00452129 MOV ECX,ESI */
    s3_instruction(c, 0x0045212bu, 5u, 0xfffffa3ae8ull, 0x0ull);
    {   /* 0045212b CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x452130u);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x00452130u);
    s3_instruction(c, 0x00452130u, 3u, 0xfff883ull, 0x0ull);
    {   /* 00452130 CMP EAX,-0x1 */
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
    s3_instruction(c, 0x00452133u, 2u, 0xd7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00452142; }  /* 00452133 JG 0x452142 */
    s3_instruction(c, 0x00452135u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00452135 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00452137u, 2u, 0x6aull, 0x0ull);
    {   /* 00452137 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452139u, 2u, 0x646aull, 0x0ull);
    {   /* 00452139 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045213bu, 2u, 0x66aull, 0x0ull);
    {   /* 0045213b PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045213du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0045213d MOV ECX,ESI */
    s3_instruction(c, 0x0045213fu, 3u, 0x1450ffull, 0x0ull);
    {   /* 0045213f CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x452142u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00452142u);
L_00452142: ;
    s3_instruction(c, 0x00452142u, 2u, 0x6aull, 0x0ull);
    {   /* 00452142 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452144u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00452144 MOV ECX,ESI */
    s3_instruction(c, 0x00452146u, 5u, 0xfffffd01e8ull, 0x0ull);
    {   /* 00452146 CALL 0x451e4c */
        c->r[4] -= 4; wr32(c->r[4], 0x45214bu);
        recomp_call(c, 0x451e4cu);
    }
    s3_verify_return(c, 0x0045214bu);
    s3_instruction(c, 0x0045214bu, 6u, 0x4a08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4a0u));  /* 0045214b MOV ECX,dword ptr [ESI + 0x4a0] */
    s3_instruction(c, 0x00452151u, 2u, 0xc985ull, 0x0ull);
    {   /* 00452151 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452153u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00452163; }  /* 00452153 JE 0x452163 */
    s3_instruction(c, 0x00452155u, 3u, 0x8f883ull, 0x0ull);
    {   /* 00452155 CMP EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452158u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045216d; }  /* 00452158 JE 0x45216d */
    s3_instruction(c, 0x0045215au, 3u, 0x14f883ull, 0x0ull);
    {   /* 0045215a CMP EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045215du, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045216d; }  /* 0045215d JE 0x45216d */
    s3_instruction(c, 0x0045215fu, 2u, 0xc985ull, 0x0ull);
    {   /* 0045215f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452161u, 2u, 0x2e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00452191; }  /* 00452161 JNE 0x452191 */
L_00452163: ;
    s3_instruction(c, 0x00452163u, 3u, 0x21f883ull, 0x0ull);
    {   /* 00452163 CMP EAX,0x21 */
        uint32_t a_ = c->r[0], b_ = 0x21u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452166u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045216d; }  /* 00452166 JE 0x45216d */
    s3_instruction(c, 0x00452168u, 3u, 0x20f883ull, 0x0ull);
    {   /* 00452168 CMP EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045216bu, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00452191; }  /* 0045216b JNE 0x452191 */
L_0045216d: ;
    s3_instruction(c, 0x0045216du, 6u, 0x498b6ffull, 0x0ull);
    {   /* 0045216d PUSH dword ptr [ESI + 0x498] */
        uint32_t v_ = rd32((c->r[6] + 0x498u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452173u, 6u, 0x490868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x490u);  /* 00452173 LEA EAX,dword ptr [ESI + 0x490] */
    s3_instruction(c, 0x00452179u, 1u, 0x50ull, 0x0ull);
    {   /* 00452179 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045217au, 5u, 0xfffc43e4e8ull, 0x0ull);
    {   /* 0045217a CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x45217fu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0045217fu);
    s3_instruction(c, 0x0045217fu, 3u, 0x8f883ull, 0x0ull);
    {   /* 0045217f CMP EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452182u, 1u, 0x59ull, 0x0ull);
    {   /* 00452182 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00452183u, 1u, 0x59ull, 0x0ull);
    {   /* 00452183 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00452184u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00452191; }  /* 00452184 JNE 0x452191 */
    s3_instruction(c, 0x00452186u, 2u, 0xff6aull, 0x0ull);
    {   /* 00452186 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452188u, 2u, 0x6aull, 0x0ull);
    {   /* 00452188 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045218au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0045218a MOV ECX,ESI */
    s3_instruction(c, 0x0045218cu, 5u, 0xfffffb65e8ull, 0x0ull);
    {   /* 0045218c CALL 0x451cf6 */
        c->r[4] -= 4; wr32(c->r[4], 0x452191u);
        recomp_call(c, 0x451cf6u);
    }
    s3_verify_return(c, 0x00452191u);
L_00452191: ;
    s3_instruction(c, 0x00452191u, 1u, 0x5eull, 0x0ull);
    {   /* 00452191 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00452192u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00452192 RET 0x8 */
}
void fn_00453ad1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00453ad1u, 5u, 0xa7c51ab8ull, 0x0ull);
    c->r[0] = 0xa7c51au;  /* 00453ad1 MOV EAX,0xa7c51a */
    s3_instruction(c, 0x00453ad6u, 5u, 0x60d0bde8ull, 0x0ull);
    {   /* 00453ad6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x453adbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00453adbu);
    s3_instruction(c, 0x00453adbu, 6u, 0x248ec81ull, 0x0ull);
    {   /* 00453adb SUB ESP,0x248 */
        uint32_t a_ = c->r[4], b_ = 0x248u;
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
    s3_instruction(c, 0x00453ae1u, 1u, 0x53ull, 0x0ull);
    {   /* 00453ae1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453ae2u, 1u, 0x56ull, 0x0ull);
    {   /* 00453ae2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453ae3u, 1u, 0x57ull, 0x0ull);
    {   /* 00453ae3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453ae4u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00453ae4 MOV EDI,ECX */
    s3_instruction(c, 0x00453ae6u, 2u, 0xf633ull, 0x0ull);
    {   /* 00453ae6 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453ae8u, 6u, 0x4e0b739ull, 0x0ull);
    {   /* 00453ae8 CMP dword ptr [EDI + 0x4e0],ESI */
        uint32_t ad_ = (c->r[7] + 0x4e0u);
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
    s3_instruction(c, 0x00453aeeu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00453aee MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00453af1u, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 00453af1 MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x00453af4u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00453b01; }  /* 00453af4 JE 0x453b01 */
    s3_instruction(c, 0x00453af6u, 1u, 0x56ull, 0x0ull);
    {   /* 00453af6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453af7u, 5u, 0xffffff2de8ull, 0x0ull);
    {   /* 00453af7 CALL 0x453a29 */
        c->r[4] -= 4; wr32(c->r[4], 0x453afcu);
        recomp_call(c, 0x453a29u);
    }
    s3_verify_return(c, 0x00453afcu);
    s3_instruction(c, 0x00453afcu, 5u, 0x2b96e9ull, 0x0ull);
    goto L_00456697;  /* 00453afc JMP 0x456697 */
L_00453b01: ;
    s3_instruction(c, 0x00453b01u, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 00453b01 LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00453b07u, 1u, 0x50ull, 0x0ull);
    {   /* 00453b07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453b08u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00453b08 MOV ECX,EDI */
    s3_instruction(c, 0x00453b0au, 5u, 0xffffe33de8ull, 0x0ull);
    {   /* 00453b0a CALL 0x451e4c */
        c->r[4] -= 4; wr32(c->r[4], 0x453b0fu);
        recomp_call(c, 0x451e4cu);
    }
    s3_verify_return(c, 0x00453b0fu);
    s3_instruction(c, 0x00453b0fu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00453b0f MOV EBX,EAX */
    s3_instruction(c, 0x00453b11u, 6u, 0x4a0878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4a0u));  /* 00453b11 MOV EAX,dword ptr [EDI + 0x4a0] */
    s3_instruction(c, 0x00453b17u, 2u, 0xc63bull, 0x0ull);
    {   /* 00453b17 CMP EAX,ESI */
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
    s3_instruction(c, 0x00453b19u, 3u, 0xc85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[3]));  /* 00453b19 MOV dword ptr [EBP + -0x38],EBX */
    s3_instruction(c, 0x00453b1cu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00453b2b; }  /* 00453b1c JE 0x453b2b */
    s3_instruction(c, 0x00453b1eu, 3u, 0x2efb83ull, 0x0ull);
    {   /* 00453b1e CMP EBX,0x2e */
        uint32_t a_ = c->r[3], b_ = 0x2eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453b21u, 2u, 0x147cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00453b37; }  /* 00453b21 JL 0x453b37 */
    s3_instruction(c, 0x00453b23u, 2u, 0xc63bull, 0x0ull);
    {   /* 00453b23 CMP EAX,ESI */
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
    s3_instruction(c, 0x00453b25u, 6u, 0x2b6c850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00456697; }  /* 00453b25 JNE 0x456697 */
L_00453b2b: ;
    s3_instruction(c, 0x00453b2bu, 6u, 0xa2fb81ull, 0x0ull);
    {   /* 00453b2b CMP EBX,0xa2 */
        uint32_t a_ = c->r[3], b_ = 0xa2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453b31u, 6u, 0x2b608d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00456697; }  /* 00453b31 JGE 0x456697 */
L_00453b37: ;
    s3_instruction(c, 0x00453b37u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00453b37 MOV ECX,EDI */
    s3_instruction(c, 0x00453b39u, 5u, 0xffffe02ce8ull, 0x0ull);
    {   /* 00453b39 CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x453b3eu);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x00453b3eu);
    s3_instruction(c, 0x00453b3eu, 2u, 0xc933ull, 0x0ull);
    {   /* 00453b3e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453b40u, 3u, 0xfff883ull, 0x0ull);
    {   /* 00453b40 CMP EAX,-0x1 */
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
    s3_instruction(c, 0x00453b43u, 3u, 0xc19f0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((((!c->eflags_zf && c->eflags_sf == c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 00453b43 SETG CL */
    s3_instruction(c, 0x00453b46u, 6u, 0x5dcc969ull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x5dcu);  /* 00453b46 IMUL ECX,ECX,0x5dc */
    s3_instruction(c, 0x00453b4cu, 6u, 0x4a0b739ull, 0x0ull);
    {   /* 00453b4c CMP dword ptr [EDI + 0x4a0],ESI */
        uint32_t ad_ = (c->r[7] + 0x4a0u);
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
    s3_instruction(c, 0x00453b52u, 7u, 0x4f039848dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[7] + 0x4f0u);  /* 00453b52 LEA EAX,dword ptr [ECX + EDI*0x1 + 0x4f0] */
    s3_instruction(c, 0x00453b59u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 00453b59 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x00453b5cu, 6u, 0x9e7840full, 0x0ull);
    if (c->eflags_zf) { goto L_00454549; }  /* 00453b5c JE 0x454549 */
    s3_instruction(c, 0x00453b62u, 1u, 0x56ull, 0x0ull);
    {   /* 00453b62 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453b63u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00453b63 MOV ECX,EDI */
    s3_instruction(c, 0x00453b65u, 5u, 0xfffffebfe8ull, 0x0ull);
    {   /* 00453b65 CALL 0x453a29 */
        c->r[4] -= 4; wr32(c->r[4], 0x453b6au);
        recomp_call(c, 0x453a29u);
    }
    s3_verify_return(c, 0x00453b6au);
    s3_instruction(c, 0x00453b6au, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00453b6a MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00453b6du, 7u, 0x52098848dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[3] * 4u + 0x520u);  /* 00453b6d LEA EAX,dword ptr [EAX + EBX*0x4 + 0x520] */
    s3_instruction(c, 0x00453b74u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00453b74 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00453b77u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00453b77 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00453b79u, 2u, 0xc63bull, 0x0ull);
    {   /* 00453b79 CMP EAX,ESI */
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
    s3_instruction(c, 0x00453b7bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00453b82; }  /* 00453b7b JE 0x453b82 */
    s3_instruction(c, 0x00453b7du, 3u, 0xfc7039ull, 0x0ull);
    {   /* 00453b7d CMP dword ptr [EAX + -0x4],ESI */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x00453b80u, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00453b97; }  /* 00453b80 JNE 0x453b97 */
L_00453b82: ;
    s3_instruction(c, 0x00453b82u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00453b82 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453b85u, 6u, 0xbe78d40d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d4u);  /* 00453b85 MOV ECX,dword ptr [0xbe78d4] */
    s3_instruction(c, 0x00453b8bu, 1u, 0x53ull, 0x0ull);
    {   /* 00453b8b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453b8cu, 6u, 0x4a0b7ffull, 0x0ull);
    {   /* 00453b8c PUSH dword ptr [EDI + 0x4a0] */
        uint32_t v_ = rd32((c->r[7] + 0x4a0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453b92u, 5u, 0xfffb7e50e8ull, 0x0ull);
    {   /* 00453b92 CALL 0x40b9e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x453b97u);
        CALL_FN(0040b9e7);
    }
    s3_verify_return(c, 0x00453b97u);
L_00453b97: ;
    s3_instruction(c, 0x00453b97u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00453b97 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00453b9au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00453b9a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00453b9cu, 2u, 0xc63bull, 0x0ull);
    {   /* 00453b9c CMP EAX,ESI */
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
    s3_instruction(c, 0x00453b9eu, 6u, 0x2af3840full, 0x0ull);
    if (c->eflags_zf) { goto L_00456697; }  /* 00453b9e JE 0x456697 */
    s3_instruction(c, 0x00453ba4u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00453ba4 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00453ba7u, 2u, 0xc63bull, 0x0ull);
    {   /* 00453ba7 CMP EAX,ESI */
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
    s3_instruction(c, 0x00453ba9u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00453ba9 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00453bacu, 6u, 0x2ae5840full, 0x0ull);
    if (c->eflags_zf) { goto L_00456697; }  /* 00453bac JE 0x456697 */
    s3_instruction(c, 0x00453bb2u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00453bb2 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00453bb5u, 3u, 0xc598dull, 0x0ull);
    c->r[3] = (c->r[1] + 0xcu);  /* 00453bb5 LEA EBX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x00453bb8u, 3u, 0xf4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfu);  /* 00453bb8 LEA ECX,dword ptr [EBP + 0xf] */
    s3_instruction(c, 0x00453bbbu, 1u, 0x51ull, 0x0ull);
    {   /* 00453bbb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453bbcu, 2u, 0x16aull, 0x0ull);
    {   /* 00453bbc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453bbeu, 1u, 0x50ull, 0x0ull);
    {   /* 00453bbe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453bbfu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00453bbf MOV ECX,EBX */
    s3_instruction(c, 0x00453bc1u, 5u, 0x36a1e8ull, 0x0ull);
    {   /* 00453bc1 CALL 0x457267 */
        c->r[4] -= 4; wr32(c->r[4], 0x453bc6u);
        recomp_call(c, 0x457267u);
    }
    s3_verify_return(c, 0x00453bc6u);
    s3_instruction(c, 0x00453bc6u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00453bc6 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00453bc9u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 00453bc9 SHL EAX,0x2 */
    s3_instruction(c, 0x00453bccu, 1u, 0x50ull, 0x0ull);
    {   /* 00453bcc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453bcdu, 1u, 0x56ull, 0x0ull);
    {   /* 00453bcd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453bceu, 2u, 0x33ffull, 0x0ull);
    {   /* 00453bce PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453bd0u, 5u, 0x60d46be8ull, 0x0ull);
    {   /* 00453bd0 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x453bd5u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00453bd5u);
    s3_instruction(c, 0x00453bd5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00453bd5 ADD ESP,0xc */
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
    s3_instruction(c, 0x00453bd8u, 2u, 0x36aull, 0x0ull);
    {   /* 00453bd8 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453bdau, 2u, 0xfe6aull, 0x0ull);
    {   /* 00453bda PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453bdcu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00453bdc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00453bdfu, 5u, 0xfffaf3c7e8ull, 0x0ull);
    {   /* 00453bdf CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x453be4u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00453be4u);
    s3_instruction(c, 0x00453be4u, 6u, 0x10c8b739ull, 0x0ull);
    {   /* 00453be4 CMP dword ptr [EDI + 0x10c8],ESI */
        uint32_t ad_ = (c->r[7] + 0x10c8u);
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
    s3_instruction(c, 0x00453beau, 6u, 0x10c89f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x10c8u);  /* 00453bea LEA EBX,dword ptr [EDI + 0x10c8] */
    s3_instruction(c, 0x00453bf0u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00453bf0 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00453bf3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00453bff; }  /* 00453bf3 JNE 0x453bff */
    s3_instruction(c, 0x00453bf5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00453bf5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453bfau, 5u, 0x60c1e5e8ull, 0x0ull);
    {   /* 00453bfa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x453bffu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00453bffu);
L_00453bff: ;
    s3_instruction(c, 0x00453bffu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00453bff MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00453c01u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00453c01 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00453c04u, 1u, 0x50ull, 0x0ull);
    {   /* 00453c04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453c05u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00453c05 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00453c08u, 1u, 0x50ull, 0x0ull);
    {   /* 00453c08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453c09u, 5u, 0xfffc07ede8ull, 0x0ull);
    {   /* 00453c09 CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x453c0eu);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x00453c0eu);
    s3_instruction(c, 0x00453c0eu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00453c0e LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00453c11u, 5u, 0xfffc1a95e8ull, 0x0ull);
    {   /* 00453c11 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x453c16u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00453c16u);
    s3_instruction(c, 0x00453c16u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00453c16 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453c1au, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00453c1a LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00453c1du, 1u, 0x50ull, 0x0ull);
    {   /* 00453c1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453c1eu, 5u, 0xfffaecfae8ull, 0x0ull);
    {   /* 00453c1e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x453c23u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00453c23u);
    s3_instruction(c, 0x00453c23u, 2u, 0xc63bull, 0x0ull);
    {   /* 00453c23 CMP EAX,ESI */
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
    s3_instruction(c, 0x00453c25u, 1u, 0x59ull, 0x0ull);
    {   /* 00453c25 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00453c26u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00453c2e; }  /* 00453c26 JGE 0x453c2e */
    s3_instruction(c, 0x00453c28u, 1u, 0x50ull, 0x0ull);
    {   /* 00453c28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453c29u, 5u, 0x60c1b6e8ull, 0x0ull);
    {   /* 00453c29 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x453c2eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00453c2eu);
L_00453c2e: ;
    s3_instruction(c, 0x00453c2eu, 2u, 0x36aull, 0x0ull);
    {   /* 00453c2e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453c30u, 2u, 0xfe6aull, 0x0ull);
    {   /* 00453c30 PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453c32u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00453c32 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00453c35u, 5u, 0xfffaf371e8ull, 0x0ull);
    {   /* 00453c35 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x453c3au);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00453c3au);
    s3_instruction(c, 0x00453c3au, 6u, 0x10c4b739ull, 0x0ull);
    {   /* 00453c3a CMP dword ptr [EDI + 0x10c4],ESI */
        uint32_t ad_ = (c->r[7] + 0x10c4u);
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
    s3_instruction(c, 0x00453c40u, 6u, 0x10c49f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x10c4u);  /* 00453c40 LEA EBX,dword ptr [EDI + 0x10c4] */
    s3_instruction(c, 0x00453c46u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00453c46 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00453c4du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00453c59; }  /* 00453c4d JNE 0x453c59 */
    s3_instruction(c, 0x00453c4fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00453c4f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453c54u, 5u, 0x60c18be8ull, 0x0ull);
    {   /* 00453c54 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x453c59u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00453c59u);
L_00453c59: ;
    s3_instruction(c, 0x00453c59u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00453c59 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00453c5bu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00453c5b LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00453c5eu, 1u, 0x50ull, 0x0ull);
    {   /* 00453c5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453c5fu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00453c5f LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00453c62u, 1u, 0x50ull, 0x0ull);
    {   /* 00453c62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453c63u, 5u, 0xfffc0793e8ull, 0x0ull);
    {   /* 00453c63 CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x453c68u);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x00453c68u);
    s3_instruction(c, 0x00453c68u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00453c68 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00453c6bu, 5u, 0xfffc1a3be8ull, 0x0ull);
    {   /* 00453c6b CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x453c70u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00453c70u);
    s3_instruction(c, 0x00453c70u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00453c70 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453c74u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00453c74 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00453c77u, 1u, 0x50ull, 0x0ull);
    {   /* 00453c77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453c78u, 5u, 0xfffaeca0e8ull, 0x0ull);
    {   /* 00453c78 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x453c7du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00453c7du);
    s3_instruction(c, 0x00453c7du, 2u, 0xc63bull, 0x0ull);
    {   /* 00453c7d CMP EAX,ESI */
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
    s3_instruction(c, 0x00453c7fu, 1u, 0x59ull, 0x0ull);
    {   /* 00453c7f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00453c80u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00453c88; }  /* 00453c80 JGE 0x453c88 */
    s3_instruction(c, 0x00453c82u, 1u, 0x50ull, 0x0ull);
    {   /* 00453c82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453c83u, 5u, 0x60c15ce8ull, 0x0ull);
    {   /* 00453c83 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x453c88u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00453c88u);
L_00453c88: ;
    s3_instruction(c, 0x00453c88u, 2u, 0x36aull, 0x0ull);
    {   /* 00453c88 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453c8au, 2u, 0xfe6aull, 0x0ull);
    {   /* 00453c8a PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453c8cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00453c8c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00453c8fu, 5u, 0xfffaf317e8ull, 0x0ull);
    {   /* 00453c8f CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x453c94u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00453c94u);
    s3_instruction(c, 0x00453c94u, 6u, 0x10c0b739ull, 0x0ull);
    {   /* 00453c94 CMP dword ptr [EDI + 0x10c0],ESI */
        uint32_t ad_ = (c->r[7] + 0x10c0u);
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
    s3_instruction(c, 0x00453c9au, 6u, 0x10c09f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x10c0u);  /* 00453c9a LEA EBX,dword ptr [EDI + 0x10c0] */
    s3_instruction(c, 0x00453ca0u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00453ca0 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00453ca7u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00453cb3; }  /* 00453ca7 JNE 0x453cb3 */
    s3_instruction(c, 0x00453ca9u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00453ca9 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453caeu, 5u, 0x60c131e8ull, 0x0ull);
    {   /* 00453cae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x453cb3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00453cb3u);
L_00453cb3: ;
    s3_instruction(c, 0x00453cb3u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00453cb3 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00453cb5u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00453cb5 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00453cb8u, 1u, 0x50ull, 0x0ull);
    {   /* 00453cb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453cb9u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00453cb9 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00453cbcu, 1u, 0x50ull, 0x0ull);
    {   /* 00453cbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453cbdu, 5u, 0xfffc0739e8ull, 0x0ull);
    {   /* 00453cbd CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x453cc2u);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x00453cc2u);
    s3_instruction(c, 0x00453cc2u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00453cc2 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00453cc5u, 5u, 0xfffc19e1e8ull, 0x0ull);
    {   /* 00453cc5 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x453ccau);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00453ccau);
    s3_instruction(c, 0x00453ccau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00453cca OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453cceu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00453cce LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00453cd1u, 1u, 0x50ull, 0x0ull);
    {   /* 00453cd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453cd2u, 5u, 0xfffaec46e8ull, 0x0ull);
    {   /* 00453cd2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x453cd7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00453cd7u);
    s3_instruction(c, 0x00453cd7u, 2u, 0xc63bull, 0x0ull);
    {   /* 00453cd7 CMP EAX,ESI */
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
    s3_instruction(c, 0x00453cd9u, 1u, 0x59ull, 0x0ull);
    {   /* 00453cd9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00453cdau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00453ce2; }  /* 00453cda JGE 0x453ce2 */
    s3_instruction(c, 0x00453cdcu, 1u, 0x50ull, 0x0ull);
    {   /* 00453cdc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453cddu, 5u, 0x60c102e8ull, 0x0ull);
    {   /* 00453cdd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x453ce2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00453ce2u);
L_00453ce2: ;
    s3_instruction(c, 0x00453ce2u, 2u, 0x36aull, 0x0ull);
    {   /* 00453ce2 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453ce4u, 1u, 0x5bull, 0x0ull);
    {   /* 00453ce4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00453ce5u, 1u, 0x53ull, 0x0ull);
    {   /* 00453ce5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453ce6u, 2u, 0xfe6aull, 0x0ull);
    {   /* 00453ce6 PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453ce8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00453ce8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00453cebu, 5u, 0xfffaf2bbe8ull, 0x0ull);
    {   /* 00453ceb CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x453cf0u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00453cf0u);
    s3_instruction(c, 0x00453cf0u, 6u, 0x10d4b739ull, 0x0ull);
    {   /* 00453cf0 CMP dword ptr [EDI + 0x10d4],ESI */
        uint32_t ad_ = (c->r[7] + 0x10d4u);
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
    s3_instruction(c, 0x00453cf6u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00453cf6 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00453cf9u, 6u, 0x10d49f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x10d4u);  /* 00453cf9 LEA EBX,dword ptr [EDI + 0x10d4] */
    s3_instruction(c, 0x00453cffu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00453d0b; }  /* 00453cff JNE 0x453d0b */
    s3_instruction(c, 0x00453d01u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00453d01 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453d06u, 5u, 0x60c0d9e8ull, 0x0ull);
    {   /* 00453d06 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x453d0bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00453d0bu);
L_00453d0b: ;
    s3_instruction(c, 0x00453d0bu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00453d0b MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00453d0du, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00453d0d LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00453d10u, 1u, 0x50ull, 0x0ull);
    {   /* 00453d10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453d11u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00453d11 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00453d14u, 1u, 0x50ull, 0x0ull);
    {   /* 00453d14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453d15u, 5u, 0xfffc06e1e8ull, 0x0ull);
    {   /* 00453d15 CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x453d1au);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x00453d1au);
    s3_instruction(c, 0x00453d1au, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00453d1a LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00453d1du, 5u, 0xfffc1989e8ull, 0x0ull);
    {   /* 00453d1d CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x453d22u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00453d22u);
    s3_instruction(c, 0x00453d22u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00453d22 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453d26u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00453d26 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00453d29u, 1u, 0x50ull, 0x0ull);
    {   /* 00453d29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453d2au, 5u, 0xfffaebeee8ull, 0x0ull);
    {   /* 00453d2a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x453d2fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00453d2fu);
    s3_instruction(c, 0x00453d2fu, 2u, 0xc63bull, 0x0ull);
    {   /* 00453d2f CMP EAX,ESI */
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
    s3_instruction(c, 0x00453d31u, 1u, 0x59ull, 0x0ull);
    {   /* 00453d31 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00453d32u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00453d3a; }  /* 00453d32 JGE 0x453d3a */
    s3_instruction(c, 0x00453d34u, 1u, 0x50ull, 0x0ull);
    {   /* 00453d34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453d35u, 5u, 0x60c0aae8ull, 0x0ull);
    {   /* 00453d35 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x453d3au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00453d3au);
L_00453d3a: ;
    s3_instruction(c, 0x00453d3au, 2u, 0x36aull, 0x0ull);
    {   /* 00453d3a PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453d3cu, 2u, 0xfe6aull, 0x0ull);
    {   /* 00453d3c PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453d3eu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00453d3e LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00453d41u, 5u, 0xfffaf265e8ull, 0x0ull);
    {   /* 00453d41 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x453d46u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00453d46u);
    s3_instruction(c, 0x00453d46u, 6u, 0x10d0b739ull, 0x0ull);
    {   /* 00453d46 CMP dword ptr [EDI + 0x10d0],ESI */
        uint32_t ad_ = (c->r[7] + 0x10d0u);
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
    s3_instruction(c, 0x00453d4cu, 6u, 0x10d09f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x10d0u);  /* 00453d4c LEA EBX,dword ptr [EDI + 0x10d0] */
    s3_instruction(c, 0x00453d52u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 00453d52 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00453d59u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00453d65; }  /* 00453d59 JNE 0x453d65 */
    s3_instruction(c, 0x00453d5bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00453d5b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453d60u, 5u, 0x60c07fe8ull, 0x0ull);
    {   /* 00453d60 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x453d65u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00453d65u);
L_00453d65: ;
    s3_instruction(c, 0x00453d65u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00453d65 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00453d67u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00453d67 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00453d6au, 1u, 0x50ull, 0x0ull);
    {   /* 00453d6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453d6bu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00453d6b LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00453d6eu, 1u, 0x50ull, 0x0ull);
    {   /* 00453d6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453d6fu, 5u, 0xfffc0687e8ull, 0x0ull);
    {   /* 00453d6f CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x453d74u);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x00453d74u);
    s3_instruction(c, 0x00453d74u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00453d74 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00453d77u, 5u, 0xfffc192fe8ull, 0x0ull);
    {   /* 00453d77 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x453d7cu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00453d7cu);
    s3_instruction(c, 0x00453d7cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00453d7c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453d80u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00453d80 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00453d83u, 1u, 0x50ull, 0x0ull);
    {   /* 00453d83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453d84u, 5u, 0xfffaeb94e8ull, 0x0ull);
    {   /* 00453d84 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x453d89u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00453d89u);
    s3_instruction(c, 0x00453d89u, 2u, 0xc63bull, 0x0ull);
    {   /* 00453d89 CMP EAX,ESI */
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
    s3_instruction(c, 0x00453d8bu, 1u, 0x59ull, 0x0ull);
    {   /* 00453d8b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00453d8cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00453d94; }  /* 00453d8c JGE 0x453d94 */
    s3_instruction(c, 0x00453d8eu, 1u, 0x50ull, 0x0ull);
    {   /* 00453d8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453d8fu, 5u, 0x60c050e8ull, 0x0ull);
    {   /* 00453d8f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x453d94u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00453d94u);
L_00453d94: ;
    s3_instruction(c, 0x00453d94u, 6u, 0x10d4b739ull, 0x0ull);
    {   /* 00453d94 CMP dword ptr [EDI + 0x10d4],ESI */
        uint32_t ad_ = (c->r[7] + 0x10d4u);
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
    s3_instruction(c, 0x00453d9au, 6u, 0x10d49f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x10d4u);  /* 00453d9a LEA EBX,dword ptr [EDI + 0x10d4] */
    s3_instruction(c, 0x00453da0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00453dac; }  /* 00453da0 JNE 0x453dac */
    s3_instruction(c, 0x00453da2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00453da2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453da7u, 5u, 0x60c038e8ull, 0x0ull);
    {   /* 00453da7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x453dacu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00453dacu);
L_00453dac: ;
    s3_instruction(c, 0x00453dacu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00453dac MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00453daeu, 5u, 0xfffdef0fe8ull, 0x0ull);
    {   /* 00453dae CALL 0x432cc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x453db3u);
        recomp_call(c, 0x432cc2u);
    }
    s3_verify_return(c, 0x00453db3u);
    s3_instruction(c, 0x00453db3u, 5u, 0xff000000a9ull, 0x0ull);
    {   /* 00453db3 TEST EAX,0xff000000 */
        uint32_t r_ = (c->r[0] & 0xff000000u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453db8u, 2u, 0x7d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00453e37; }  /* 00453db8 JE 0x453e37 */
    s3_instruction(c, 0x00453dbau, 6u, 0x10d4b739ull, 0x0ull);
    {   /* 00453dba CMP dword ptr [EDI + 0x10d4],ESI */
        uint32_t ad_ = (c->r[7] + 0x10d4u);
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
    s3_instruction(c, 0x00453dc0u, 6u, 0x10d49f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x10d4u);  /* 00453dc0 LEA EBX,dword ptr [EDI + 0x10d4] */
    s3_instruction(c, 0x00453dc6u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00453dd2; }  /* 00453dc6 JNE 0x453dd2 */
    s3_instruction(c, 0x00453dc8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00453dc8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453dcdu, 5u, 0x60c012e8ull, 0x0ull);
    {   /* 00453dcd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x453dd2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00453dd2u);
L_00453dd2: ;
    s3_instruction(c, 0x00453dd2u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00453dd2 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00453dd4u, 5u, 0xffffffbbull, 0x0ull);
    c->r[3] = 0xffffffu;  /* 00453dd4 MOV EBX,0xffffff */
    s3_instruction(c, 0x00453dd9u, 1u, 0x53ull, 0x0ull);
    {   /* 00453dd9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453ddau, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00453dda MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00453dddu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00453ddd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00453ddfu, 1u, 0x50ull, 0x0ull);
    {   /* 00453ddf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453de0u, 6u, 0xe091ffull, 0x0ull);
    {   /* 00453de0 CALL dword ptr [ECX + 0xe0] */
        uint32_t t_ = rd32((c->r[1] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x453de6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00453de6u);
    s3_instruction(c, 0x00453de6u, 2u, 0xc63bull, 0x0ull);
    {   /* 00453de6 CMP EAX,ESI */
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
    s3_instruction(c, 0x00453de8u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00453df8; }  /* 00453de8 JGE 0x453df8 */
    s3_instruction(c, 0x00453deau, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00453dea PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453defu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00453def PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453df2u, 1u, 0x50ull, 0x0ull);
    {   /* 00453df2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453df3u, 5u, 0x60bffae8ull, 0x0ull);
    {   /* 00453df3 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x453df8u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00453df8u);
L_00453df8: ;
    s3_instruction(c, 0x00453df8u, 6u, 0x10d0b739ull, 0x0ull);
    {   /* 00453df8 CMP dword ptr [EDI + 0x10d0],ESI */
        uint32_t ad_ = (c->r[7] + 0x10d0u);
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
    s3_instruction(c, 0x00453dfeu, 6u, 0x10d0878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x10d0u);  /* 00453dfe LEA EAX,dword ptr [EDI + 0x10d0] */
    s3_instruction(c, 0x00453e04u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00453e04 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00453e07u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00453e13; }  /* 00453e07 JNE 0x453e13 */
    s3_instruction(c, 0x00453e09u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00453e09 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453e0eu, 5u, 0x60bfd1e8ull, 0x0ull);
    {   /* 00453e0e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x453e13u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00453e13u);
L_00453e13: ;
    s3_instruction(c, 0x00453e13u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00453e13 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00453e16u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00453e16 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00453e18u, 1u, 0x53ull, 0x0ull);
    {   /* 00453e18 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453e19u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00453e19 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00453e1cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00453e1c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00453e1eu, 1u, 0x50ull, 0x0ull);
    {   /* 00453e1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453e1fu, 6u, 0xe091ffull, 0x0ull);
    {   /* 00453e1f CALL dword ptr [ECX + 0xe0] */
        uint32_t t_ = rd32((c->r[1] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x453e25u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00453e25u);
    s3_instruction(c, 0x00453e25u, 2u, 0xc63bull, 0x0ull);
    {   /* 00453e25 CMP EAX,ESI */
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
    s3_instruction(c, 0x00453e27u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00453e37; }  /* 00453e27 JGE 0x453e37 */
    s3_instruction(c, 0x00453e29u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00453e29 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453e2eu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00453e2e PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453e31u, 1u, 0x50ull, 0x0ull);
    {   /* 00453e31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453e32u, 5u, 0x60bfbbe8ull, 0x0ull);
    {   /* 00453e32 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x453e37u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00453e37u);
L_00453e37: ;
    s3_instruction(c, 0x00453e37u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00453e37 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00453e3au, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 00453e3a MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x00453e3cu, 3u, 0x87089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[6]));  /* 00453e3c MOV dword ptr [EAX + 0x8],ESI */
    s3_instruction(c, 0x00453e3fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00453e3f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00453e42u, 3u, 0x2f883ull, 0x0ull);
    {   /* 00453e42 CMP EAX,0x2 */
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
    s3_instruction(c, 0x00453e45u, 2u, 0x37full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00453e4a; }  /* 00453e45 JG 0x453e4a */
    s3_instruction(c, 0x00453e47u, 2u, 0x26aull, 0x0ull);
    {   /* 00453e47 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453e49u, 1u, 0x58ull, 0x0ull);
    {   /* 00453e49 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00453e4a: ;
    s3_instruction(c, 0x00453e4au, 2u, 0xa6aull, 0x0ull);
    {   /* 00453e4a PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453e4cu, 1u, 0x59ull, 0x0ull);
    {   /* 00453e4c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00453e4du, 2u, 0xc13bull, 0x0ull);
    {   /* 00453e4d CMP EAX,ECX */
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
    s3_instruction(c, 0x00453e4fu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00453e4f MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00453e52u, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00453e57; }  /* 00453e52 JL 0x453e57 */
    s3_instruction(c, 0x00453e54u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 00453e54 MOV dword ptr [EBP + 0x8],ECX */
L_00453e57: ;
    s3_instruction(c, 0x00453e57u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00453e57 MOV ECX,EDI */
    s3_instruction(c, 0x00453e59u, 5u, 0xffffde7ce8ull, 0x0ull);
    {   /* 00453e59 CALL 0x451cda */
        c->r[4] -= 4; wr32(c->r[4], 0x453e5eu);
        recomp_call(c, 0x451cdau);
    }
    s3_verify_return(c, 0x00453e5eu);
    s3_instruction(c, 0x00453e5eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00453e5e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453e60u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00453e6e; }  /* 00453e60 JE 0x453e6e */
    s3_instruction(c, 0x00453e62u, 3u, 0xc87539ull, 0x0ull);
    {   /* 00453e62 CMP dword ptr [EBP + -0x38],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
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
    s3_instruction(c, 0x00453e65u, 7u, 0x19445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(0x1u));  /* 00453e65 MOV dword ptr [EBP + -0x6c],0x1 */
    s3_instruction(c, 0x00453e6cu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00453e71; }  /* 00453e6c JNE 0x453e71 */
L_00453e6e: ;
    s3_instruction(c, 0x00453e6eu, 3u, 0x947589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[6]));  /* 00453e6e MOV dword ptr [EBP + -0x6c],ESI */
L_00453e71: ;
    s3_instruction(c, 0x00453e71u, 2u, 0xc933ull, 0x0ull);
    {   /* 00453e71 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453e73u, 3u, 0xe47539ull, 0x0ull);
    {   /* 00453e73 CMP dword ptr [EBP + -0x1c],ESI */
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
    s3_instruction(c, 0x00453e76u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00453e76 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00453e79u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 00453e79 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x00453e7eu, 6u, 0x1e98e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0045406d; }  /* 00453e7e JLE 0x45406d */
    s3_instruction(c, 0x00453e84u, 2u, 0x3ebull, 0x0ull);
    goto L_00453e89;  /* 00453e84 JMP 0x453e89 */
L_00453e86: ;
    s3_instruction(c, 0x00453e86u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00453e86 MOV ECX,dword ptr [EBP + 0xc] */
L_00453e89: ;
    s3_instruction(c, 0x00453e89u, 3u, 0x947539ull, 0x0ull);
    {   /* 00453e89 CMP dword ptr [EBP + -0x6c],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffff94u);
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
    s3_instruction(c, 0x00453e8cu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00453e8c MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00453e8fu, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00453ebf; }  /* 00453e8f JE 0x453ebf */
    s3_instruction(c, 0x00453e91u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00453e91 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00453e93u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00453e93 MOV EDX,ECX */
    s3_instruction(c, 0x00453e95u, 3u, 0x3e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x3u);  /* 00453e95 SHL EDX,0x3 */
    s3_instruction(c, 0x00453e98u, 4u, 0x402448bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + c->r[0] + 0x4u));  /* 00453e98 MOV EAX,dword ptr [EDX + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00453e9cu, 3u, 0x28408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x28u));  /* 00453e9c MOV EAX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x00453e9fu, 3u, 0xac5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[2]));  /* 00453e9f MOV dword ptr [EBP + -0x54],EDX */
    s3_instruction(c, 0x00453ea2u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 00453ea2 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00453ea5u, 3u, 0xac283ull, 0x0ull);
    {   /* 00453ea5 ADD EDX,0xa */
        uint32_t a_ = c->r[2], b_ = 0xau;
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
    s3_instruction(c, 0x00453ea8u, 3u, 0xc2af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[2]);  /* 00453ea8 IMUL EAX,EDX */
    s3_instruction(c, 0x00453eabu, 2u, 0x106aull, 0x0ull);
    {   /* 00453eab PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453eadu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00453ead CDQ */
    s3_instruction(c, 0x00453eaeu, 1u, 0x5full, 0x0ull);
    {   /* 00453eae POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00453eafu, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x453eafu);  /* 00453eaf IDIV EDI */
    s3_instruction(c, 0x00453eb1u, 3u, 0xcc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffccu));  /* 00453eb1 MOV EDX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00453eb4u, 3u, 0xc7a8bull, 0x0ull);
    c->r[7] = rd32((c->r[2] + 0xcu));  /* 00453eb4 MOV EDI,dword ptr [EDX + 0xc] */
    s3_instruction(c, 0x00453eb7u, 3u, 0x2e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x2u);  /* 00453eb7 SHL ECX,0x2 */
    s3_instruction(c, 0x00453ebau, 3u, 0xcc283ull, 0x0ull);
    {   /* 00453eba ADD EDX,0xc */
        uint32_t a_ = c->r[2], b_ = 0xcu;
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
    s3_instruction(c, 0x00453ebdu, 2u, 0x1debull, 0x0ull);
    goto L_00453edc;  /* 00453ebd JMP 0x453edc */
L_00453ebf: ;
    s3_instruction(c, 0x00453ebfu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00453ebf MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00453ec1u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00453ec1 MOV EAX,ECX */
    s3_instruction(c, 0x00453ec3u, 3u, 0x3e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x3u);  /* 00453ec3 SHL EAX,0x3 */
    s3_instruction(c, 0x00453ec6u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 00453ec6 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x00453ec9u, 4u, 0x410448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[2] + 0x4u));  /* 00453ec9 MOV EAX,dword ptr [EAX + EDX*0x1 + 0x4] */
    s3_instruction(c, 0x00453ecdu, 3u, 0xcc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffccu));  /* 00453ecd MOV EDX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00453ed0u, 3u, 0xc7a8bull, 0x0ull);
    c->r[7] = rd32((c->r[2] + 0xcu));  /* 00453ed0 MOV EDI,dword ptr [EDX + 0xc] */
    s3_instruction(c, 0x00453ed3u, 3u, 0x28408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x28u));  /* 00453ed3 MOV EAX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x00453ed6u, 3u, 0x2e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x2u);  /* 00453ed6 SHL ECX,0x2 */
    s3_instruction(c, 0x00453ed9u, 3u, 0xcc283ull, 0x0ull);
    {   /* 00453ed9 ADD EDX,0xc */
        uint32_t a_ = c->r[2], b_ = 0xcu;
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
L_00453edc: ;
    s3_instruction(c, 0x00453edcu, 3u, 0x390489ull, 0x0ull);
    wr32((c->r[1] + c->r[7]), (uint32_t)(c->r[0]));  /* 00453edc MOV dword ptr [ECX + EDI*0x1],EAX */
    s3_instruction(c, 0x00453edfu, 3u, 0x107539ull, 0x0ull);
    {   /* 00453edf CMP dword ptr [EBP + 0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x00453ee2u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00453f0c; }  /* 00453ee2 JE 0x453f0c */
    s3_instruction(c, 0x00453ee4u, 4u, 0x12c87d83ull, 0x0ull);
    {   /* 00453ee4 CMP dword ptr [EBP + -0x38],0x12 */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
        uint32_t a_ = rd32(ad_), b_ = 0x12u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453ee8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00453ef0; }  /* 00453ee8 JE 0x453ef0 */
    s3_instruction(c, 0x00453eeau, 4u, 0x13c87d83ull, 0x0ull);
    {   /* 00453eea CMP dword ptr [EBP + -0x38],0x13 */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
        uint32_t a_ = rd32(ad_), b_ = 0x13u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453eeeu, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00453f0c; }  /* 00453eee JNE 0x453f0c */
L_00453ef0: ;
    s3_instruction(c, 0x00453ef0u, 4u, 0x63c87d83ull, 0x0ull);
    {   /* 00453ef0 CMP dword ptr [EBP + -0x38],0x63 */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
        uint32_t a_ = rd32(ad_), b_ = 0x63u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453ef4u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00453efd; }  /* 00453ef4 JNE 0x453efd */
    s3_instruction(c, 0x00453ef6u, 3u, 0xc7539ull, 0x0ull);
    {   /* 00453ef6 CMP dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00453ef9u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00453f03; }  /* 00453ef9 JE 0x453f03 */
    s3_instruction(c, 0x00453efbu, 2u, 0xfebull, 0x0ull);
    goto L_00453f0c;  /* 00453efb JMP 0x453f0c */
L_00453efd: ;
    s3_instruction(c, 0x00453efdu, 4u, 0x20c7d83ull, 0x0ull);
    {   /* 00453efd CMP dword ptr [EBP + 0xc],0x2 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00453f01u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00453f0c; }  /* 00453f01 JNE 0x453f0c */
L_00453f03: ;
    s3_instruction(c, 0x00453f03u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 00453f03 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x00453f05u, 7u, 0x7fffffff0104c7ull, 0x0ull);
    wr32((c->r[1] + c->r[0]), (uint32_t)(0x7fffffffu));  /* 00453f05 MOV dword ptr [ECX + EAX*0x1],0x7fffffff */
L_00453f0c: ;
    s3_instruction(c, 0x00453f0cu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00453f0c MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00453f0fu, 3u, 0xc508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0xcu));  /* 00453f0f MOV EDX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00453f12u, 3u, 0x110c8bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + c->r[2]));  /* 00453f12 MOV ECX,dword ptr [ECX + EDX*0x1] */
    s3_instruction(c, 0x00453f15u, 3u, 0x84801ull, 0x0ull);
    {   /* 00453f15 ADD dword ptr [EAX + 0x8],ECX */
        uint32_t ad_ = (c->r[0] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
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
    s3_instruction(c, 0x00453f18u, 1u, 0x53ull, 0x0ull);
    {   /* 00453f18 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453f19u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00453f19 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00453f1fu, 5u, 0xfffaf061e8ull, 0x0ull);
    {   /* 00453f1f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x453f24u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00453f24u);
    s3_instruction(c, 0x00453f24u, 1u, 0x53ull, 0x0ull);
    {   /* 00453f24 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453f25u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00453f25 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00453f2bu, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 00453f2b MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00453f32u, 5u, 0xfffaf04ee8ull, 0x0ull);
    {   /* 00453f32 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x453f37u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00453f37u);
    s3_instruction(c, 0x00453f37u, 1u, 0x53ull, 0x0ull);
    {   /* 00453f37 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453f38u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00453f38 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00453f3eu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00453f3e MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00453f42u, 5u, 0xfffaf03ee8ull, 0x0ull);
    {   /* 00453f42 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x453f47u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00453f47u);
    s3_instruction(c, 0x00453f47u, 1u, 0x53ull, 0x0ull);
    {   /* 00453f47 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453f48u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00453f48 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00453f4eu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00453f4e MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00453f52u, 5u, 0xfffaf02ee8ull, 0x0ull);
    {   /* 00453f52 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x453f57u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00453f57u);
    s3_instruction(c, 0x00453f57u, 1u, 0x53ull, 0x0ull);
    {   /* 00453f57 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453f58u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00453f58 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00453f5bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00453f5b MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00453f5fu, 5u, 0xfffaf021e8ull, 0x0ull);
    {   /* 00453f5f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x453f64u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00453f64u);
    s3_instruction(c, 0x00453f64u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00453f64 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00453f67u, 3u, 0xac4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffacu));  /* 00453f67 MOV ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00453f6au, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00453f6a MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00453f6eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00453f6e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00453f70u, 4u, 0x401448bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] + 0x4u));  /* 00453f70 MOV EAX,dword ptr [ECX + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00453f74u, 3u, 0xc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xcu));  /* 00453f74 MOV EDI,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00453f77u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00453f77 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00453f7au, 5u, 0x10c805ull, 0x0ull);
    {   /* 00453f7a ADD EAX,0x10c8 */
        uint32_t a_ = c->r[0], b_ = 0x10c8u;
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
    s3_instruction(c, 0x00453f7fu, 2u, 0x3039ull, 0x0ull);
    {   /* 00453f7f CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00453f81u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00453f8d; }  /* 00453f81 JNE 0x453f8d */
    s3_instruction(c, 0x00453f83u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00453f83 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453f88u, 5u, 0x60be57e8ull, 0x0ull);
    {   /* 00453f88 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x453f8du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00453f8du);
L_00453f8d: ;
    s3_instruction(c, 0x00453f8du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00453f8d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00453f90u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00453f90 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00453f96u, 1u, 0x51ull, 0x0ull);
    {   /* 00453f96 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453f97u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00453f97 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00453f9du, 1u, 0x51ull, 0x0ull);
    {   /* 00453f9d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453f9eu, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00453f9e LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00453fa4u, 1u, 0x51ull, 0x0ull);
    {   /* 00453fa4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453fa5u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00453fa5 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00453fabu, 1u, 0x51ull, 0x0ull);
    {   /* 00453fab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453facu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00453fac LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00453fafu, 1u, 0x51ull, 0x0ull);
    {   /* 00453faf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453fb0u, 5u, 0x10c805ull, 0x0ull);
    {   /* 00453fb0 ADD EAX,0x10c8 */
        uint32_t a_ = c->r[0], b_ = 0x10c8u;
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
    s3_instruction(c, 0x00453fb5u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00453fb5 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00453fb7u, 1u, 0x57ull, 0x0ull);
    {   /* 00453fb7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453fb8u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00453fb8 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00453fbbu, 1u, 0x51ull, 0x0ull);
    {   /* 00453fbb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453fbcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00453fbc MOV ECX,EAX */
    s3_instruction(c, 0x00453fbeu, 5u, 0xfffd2be8e8ull, 0x0ull);
    {   /* 00453fbe CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x453fc3u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x00453fc3u);
    s3_instruction(c, 0x00453fc3u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00453fc3 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00453fc6u, 1u, 0x50ull, 0x0ull);
    {   /* 00453fc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453fc7u, 5u, 0xfffae951e8ull, 0x0ull);
    {   /* 00453fc7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x453fccu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00453fccu);
    s3_instruction(c, 0x00453fccu, 2u, 0xc63bull, 0x0ull);
    {   /* 00453fcc CMP EAX,ESI */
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
    s3_instruction(c, 0x00453fceu, 1u, 0x59ull, 0x0ull);
    {   /* 00453fce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00453fcfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00453fd7; }  /* 00453fcf JGE 0x453fd7 */
    s3_instruction(c, 0x00453fd1u, 1u, 0x50ull, 0x0ull);
    {   /* 00453fd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453fd2u, 5u, 0x60be0de8ull, 0x0ull);
    {   /* 00453fd2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x453fd7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00453fd7u);
L_00453fd7: ;
    s3_instruction(c, 0x00453fd7u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00453fd7 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00453fdau, 1u, 0x50ull, 0x0ull);
    {   /* 00453fda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453fdbu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00453fdb MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00453fdfu, 5u, 0xfffae939e8ull, 0x0ull);
    {   /* 00453fdf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x453fe4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00453fe4u);
    s3_instruction(c, 0x00453fe4u, 2u, 0xc63bull, 0x0ull);
    {   /* 00453fe4 CMP EAX,ESI */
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
    s3_instruction(c, 0x00453fe6u, 1u, 0x59ull, 0x0ull);
    {   /* 00453fe6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00453fe7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00453fef; }  /* 00453fe7 JGE 0x453fef */
    s3_instruction(c, 0x00453fe9u, 1u, 0x50ull, 0x0ull);
    {   /* 00453fe9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453feau, 5u, 0x60bdf5e8ull, 0x0ull);
    {   /* 00453fea CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x453fefu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00453fefu);
L_00453fef: ;
    s3_instruction(c, 0x00453fefu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00453fef LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00453ff5u, 1u, 0x50ull, 0x0ull);
    {   /* 00453ff5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453ff6u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00453ff6 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00453ffau, 5u, 0xfffae91ee8ull, 0x0ull);
    {   /* 00453ffa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x453fffu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00453fffu);
    s3_instruction(c, 0x00453fffu, 2u, 0xc63bull, 0x0ull);
    {   /* 00453fff CMP EAX,ESI */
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
    s3_instruction(c, 0x00454001u, 1u, 0x59ull, 0x0ull);
    {   /* 00454001 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00454002u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045400a; }  /* 00454002 JGE 0x45400a */
    s3_instruction(c, 0x00454004u, 1u, 0x50ull, 0x0ull);
    {   /* 00454004 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454005u, 5u, 0x60bddae8ull, 0x0ull);
    {   /* 00454005 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45400au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045400au);
L_0045400a: ;
    s3_instruction(c, 0x0045400au, 6u, 0xffffff1c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff1cu);  /* 0045400a LEA EAX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00454010u, 1u, 0x50ull, 0x0ull);
    {   /* 00454010 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454011u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00454011 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00454015u, 5u, 0xfffae903e8ull, 0x0ull);
    {   /* 00454015 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45401au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045401au);
    s3_instruction(c, 0x0045401au, 2u, 0xc63bull, 0x0ull);
    {   /* 0045401a CMP EAX,ESI */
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
    s3_instruction(c, 0x0045401cu, 1u, 0x59ull, 0x0ull);
    {   /* 0045401c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045401du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00454025; }  /* 0045401d JGE 0x454025 */
    s3_instruction(c, 0x0045401fu, 1u, 0x50ull, 0x0ull);
    {   /* 0045401f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454020u, 5u, 0x60bdbfe8ull, 0x0ull);
    {   /* 00454020 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454025u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454025u);
L_00454025: ;
    s3_instruction(c, 0x00454025u, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 00454025 LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x0045402bu, 1u, 0x50ull, 0x0ull);
    {   /* 0045402b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045402cu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0045402c MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00454030u, 5u, 0xfffae8e8e8ull, 0x0ull);
    {   /* 00454030 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x454035u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00454035u);
    s3_instruction(c, 0x00454035u, 2u, 0xc63bull, 0x0ull);
    {   /* 00454035 CMP EAX,ESI */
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
    s3_instruction(c, 0x00454037u, 1u, 0x59ull, 0x0ull);
    {   /* 00454037 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00454038u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00454040; }  /* 00454038 JGE 0x454040 */
    s3_instruction(c, 0x0045403au, 1u, 0x50ull, 0x0ull);
    {   /* 0045403a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045403bu, 5u, 0x60bda4e8ull, 0x0ull);
    {   /* 0045403b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454040u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454040u);
L_00454040: ;
    s3_instruction(c, 0x00454040u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00454040 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00454044u, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 00454044 LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x0045404au, 1u, 0x50ull, 0x0ull);
    {   /* 0045404a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045404bu, 5u, 0xfffae8cde8ull, 0x0ull);
    {   /* 0045404b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x454050u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00454050u);
    s3_instruction(c, 0x00454050u, 2u, 0xc63bull, 0x0ull);
    {   /* 00454050 CMP EAX,ESI */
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
    s3_instruction(c, 0x00454052u, 1u, 0x59ull, 0x0ull);
    {   /* 00454052 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00454053u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045405b; }  /* 00454053 JGE 0x45405b */
    s3_instruction(c, 0x00454055u, 1u, 0x50ull, 0x0ull);
    {   /* 00454055 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454056u, 5u, 0x60bd89e8ull, 0x0ull);
    {   /* 00454056 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45405bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045405bu);
L_0045405b: ;
    s3_instruction(c, 0x0045405bu, 3u, 0xc45ffull, 0x0ull);
    {   /* 0045405b INC dword ptr [EBP + 0xc] */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x0045405eu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0045405e MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00454061u, 3u, 0xe4453bull, 0x0ull);
    {   /* 00454061 CMP EAX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00454064u, 6u, 0xfffffe1c8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00453e86; }  /* 00454064 JL 0x453e86 */
    s3_instruction(c, 0x0045406au, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 0045406a MOV EDI,dword ptr [EBP + -0x10] */
L_0045406d: ;
    s3_instruction(c, 0x0045406du, 6u, 0xffffff2cb539ull, 0x0ull);
    {   /* 0045406d CMP dword ptr [EBP + -0xd4],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffff2cu);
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
    s3_instruction(c, 0x00454073u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00454073 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00454076u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00454076 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00454078u, 3u, 0xc518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0xcu));  /* 00454078 MOV EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x0045407bu, 3u, 0x82148bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + c->r[0] * 4u));  /* 0045407b MOV EDX,dword ptr [EDX + EAX*0x4] */
    s3_instruction(c, 0x0045407eu, 3u, 0x45189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 0045407e MOV dword ptr [ECX + 0x4],EDX */
    s3_instruction(c, 0x00454081u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00454081 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00454084u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 00454084 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x00454086u, 4u, 0x4c1448bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 8u + 0x4u));  /* 00454086 MOV EAX,dword ptr [ECX + EAX*0x8 + 0x4] */
    s3_instruction(c, 0x0045408au, 3u, 0x20488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x20u));  /* 0045408a MOV ECX,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x0045408du, 3u, 0xb84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[1]));  /* 0045408d MOV dword ptr [EBP + -0x48],ECX */
    s3_instruction(c, 0x00454090u, 3u, 0x24408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x24u));  /* 00454090 MOV EAX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x00454093u, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 00454093 MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x00454096u, 6u, 0x1eb850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00454287; }  /* 00454096 JNE 0x454287 */
    s3_instruction(c, 0x0045409cu, 4u, 0x9c87d83ull, 0x0ull);
    {   /* 0045409c CMP dword ptr [EBP + -0x38],0x9 */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
        uint32_t a_ = rd32(ad_), b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004540a0u, 6u, 0x1e1840full, 0x0ull);
    if (c->eflags_zf) { goto L_00454287; }  /* 004540a0 JE 0x454287 */
    s3_instruction(c, 0x004540a6u, 4u, 0xac87d83ull, 0x0ull);
    {   /* 004540a6 CMP dword ptr [EBP + -0x38],0xa */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
        uint32_t a_ = rd32(ad_), b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004540aau, 6u, 0x1d7840full, 0x0ull);
    if (c->eflags_zf) { goto L_00454287; }  /* 004540aa JE 0x454287 */
    s3_instruction(c, 0x004540b0u, 6u, 0x10c8b739ull, 0x0ull);
    {   /* 004540b0 CMP dword ptr [EDI + 0x10c8],ESI */
        uint32_t ad_ = (c->r[7] + 0x10c8u);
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
    s3_instruction(c, 0x004540b6u, 6u, 0x10c8878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x10c8u);  /* 004540b6 LEA EAX,dword ptr [EDI + 0x10c8] */
    s3_instruction(c, 0x004540bcu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 004540bc MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x004540bfu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004540cb; }  /* 004540bf JNE 0x4540cb */
    s3_instruction(c, 0x004540c1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004540c1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004540c6u, 5u, 0x60bd19e8ull, 0x0ull);
    {   /* 004540c6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4540cbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004540cbu);
L_004540cb: ;
    s3_instruction(c, 0x004540cbu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004540cb MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004540ceu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004540ce MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004540d0u, 2u, 0x16aull, 0x0ull);
    {   /* 004540d0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004540d2u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 004540d2 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x004540d5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004540d5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004540d7u, 1u, 0x50ull, 0x0ull);
    {   /* 004540d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004540d8u, 6u, 0xd891ffull, 0x0ull);
    {   /* 004540d8 CALL dword ptr [ECX + 0xd8] */
        uint32_t t_ = rd32((c->r[1] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4540deu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004540deu);
    s3_instruction(c, 0x004540deu, 2u, 0xc63bull, 0x0ull);
    {   /* 004540de CMP EAX,ESI */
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
    s3_instruction(c, 0x004540e0u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004540f0; }  /* 004540e0 JGE 0x4540f0 */
    s3_instruction(c, 0x004540e2u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 004540e2 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004540e7u, 3u, 0x875ffull, 0x0ull);
    {   /* 004540e7 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004540eau, 1u, 0x50ull, 0x0ull);
    {   /* 004540ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004540ebu, 5u, 0x60bd02e8ull, 0x0ull);
    {   /* 004540eb CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4540f0u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004540f0u);
L_004540f0: ;
    s3_instruction(c, 0x004540f0u, 6u, 0x10c4b739ull, 0x0ull);
    {   /* 004540f0 CMP dword ptr [EDI + 0x10c4],ESI */
        uint32_t ad_ = (c->r[7] + 0x10c4u);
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
    s3_instruction(c, 0x004540f6u, 6u, 0x10c4878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x10c4u);  /* 004540f6 LEA EAX,dword ptr [EDI + 0x10c4] */
    s3_instruction(c, 0x004540fcu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 004540fc MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x004540ffu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045410b; }  /* 004540ff JNE 0x45410b */
    s3_instruction(c, 0x00454101u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00454101 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454106u, 5u, 0x60bcd9e8ull, 0x0ull);
    {   /* 00454106 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45410bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045410bu);
L_0045410b: ;
    s3_instruction(c, 0x0045410bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0045410b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0045410eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0045410e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00454110u, 2u, 0x16aull, 0x0ull);
    {   /* 00454110 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454112u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00454112 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00454115u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00454115 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00454117u, 1u, 0x50ull, 0x0ull);
    {   /* 00454117 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454118u, 6u, 0xd891ffull, 0x0ull);
    {   /* 00454118 CALL dword ptr [ECX + 0xd8] */
        uint32_t t_ = rd32((c->r[1] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x45411eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045411eu);
    s3_instruction(c, 0x0045411eu, 2u, 0xc63bull, 0x0ull);
    {   /* 0045411e CMP EAX,ESI */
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
    s3_instruction(c, 0x00454120u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00454130; }  /* 00454120 JGE 0x454130 */
    s3_instruction(c, 0x00454122u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00454122 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454127u, 3u, 0x875ffull, 0x0ull);
    {   /* 00454127 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045412au, 1u, 0x50ull, 0x0ull);
    {   /* 0045412a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045412bu, 5u, 0x60bcc2e8ull, 0x0ull);
    {   /* 0045412b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x454130u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00454130u);
L_00454130: ;
    s3_instruction(c, 0x00454130u, 6u, 0x10c0b739ull, 0x0ull);
    {   /* 00454130 CMP dword ptr [EDI + 0x10c0],ESI */
        uint32_t ad_ = (c->r[7] + 0x10c0u);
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
    s3_instruction(c, 0x00454136u, 6u, 0x10c0878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x10c0u);  /* 00454136 LEA EAX,dword ptr [EDI + 0x10c0] */
    s3_instruction(c, 0x0045413cu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0045413c MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0045413fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045414b; }  /* 0045413f JNE 0x45414b */
    s3_instruction(c, 0x00454141u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00454141 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454146u, 5u, 0x60bc99e8ull, 0x0ull);
    {   /* 00454146 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45414bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045414bu);
L_0045414b: ;
    s3_instruction(c, 0x0045414bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0045414b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0045414eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0045414e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00454150u, 2u, 0x16aull, 0x0ull);
    {   /* 00454150 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454152u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00454152 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00454155u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00454155 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00454157u, 1u, 0x50ull, 0x0ull);
    {   /* 00454157 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454158u, 6u, 0xd891ffull, 0x0ull);
    {   /* 00454158 CALL dword ptr [ECX + 0xd8] */
        uint32_t t_ = rd32((c->r[1] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x45415eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045415eu);
    s3_instruction(c, 0x0045415eu, 2u, 0xc63bull, 0x0ull);
    {   /* 0045415e CMP EAX,ESI */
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
    s3_instruction(c, 0x00454160u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00454170; }  /* 00454160 JGE 0x454170 */
    s3_instruction(c, 0x00454162u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00454162 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454167u, 3u, 0x875ffull, 0x0ull);
    {   /* 00454167 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045416au, 1u, 0x50ull, 0x0ull);
    {   /* 0045416a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045416bu, 5u, 0x60bc82e8ull, 0x0ull);
    {   /* 0045416b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x454170u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00454170u);
L_00454170: ;
    s3_instruction(c, 0x00454170u, 6u, 0x10d4b739ull, 0x0ull);
    {   /* 00454170 CMP dword ptr [EDI + 0x10d4],ESI */
        uint32_t ad_ = (c->r[7] + 0x10d4u);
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
    s3_instruction(c, 0x00454176u, 6u, 0x10d4878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x10d4u);  /* 00454176 LEA EAX,dword ptr [EDI + 0x10d4] */
    s3_instruction(c, 0x0045417cu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0045417c MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0045417fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045418b; }  /* 0045417f JNE 0x45418b */
    s3_instruction(c, 0x00454181u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00454181 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454186u, 5u, 0x60bc59e8ull, 0x0ull);
    {   /* 00454186 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45418bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045418bu);
L_0045418b: ;
    s3_instruction(c, 0x0045418bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0045418b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0045418eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0045418e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00454190u, 2u, 0x16aull, 0x0ull);
    {   /* 00454190 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454192u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00454192 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00454195u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00454195 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00454197u, 1u, 0x50ull, 0x0ull);
    {   /* 00454197 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454198u, 6u, 0xd891ffull, 0x0ull);
    {   /* 00454198 CALL dword ptr [ECX + 0xd8] */
        uint32_t t_ = rd32((c->r[1] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x45419eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045419eu);
    s3_instruction(c, 0x0045419eu, 2u, 0xc63bull, 0x0ull);
    {   /* 0045419e CMP EAX,ESI */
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
    s3_instruction(c, 0x004541a0u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004541b0; }  /* 004541a0 JGE 0x4541b0 */
    s3_instruction(c, 0x004541a2u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 004541a2 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004541a7u, 3u, 0x875ffull, 0x0ull);
    {   /* 004541a7 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004541aau, 1u, 0x50ull, 0x0ull);
    {   /* 004541aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004541abu, 5u, 0x60bc42e8ull, 0x0ull);
    {   /* 004541ab CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4541b0u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004541b0u);
L_004541b0: ;
    s3_instruction(c, 0x004541b0u, 6u, 0x10d0c781ull, 0x0ull);
    {   /* 004541b0 ADD EDI,0x10d0 */
        uint32_t a_ = c->r[7], b_ = 0x10d0u;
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
    s3_instruction(c, 0x004541b6u, 2u, 0x3739ull, 0x0ull);
    {   /* 004541b6 CMP dword ptr [EDI],ESI */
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
    s3_instruction(c, 0x004541b8u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004541c4; }  /* 004541b8 JNE 0x4541c4 */
    s3_instruction(c, 0x004541bau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004541ba PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004541bfu, 5u, 0x60bc20e8ull, 0x0ull);
    {   /* 004541bf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4541c4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004541c4u);
L_004541c4: ;
    s3_instruction(c, 0x004541c4u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 004541c4 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x004541c6u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004541c6 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004541c8u, 2u, 0x16aull, 0x0ull);
    {   /* 004541c8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004541cau, 1u, 0x57ull, 0x0ull);
    {   /* 004541ca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004541cbu, 6u, 0xd890ffull, 0x0ull);
    {   /* 004541cb CALL dword ptr [EAX + 0xd8] */
        uint32_t t_ = rd32((c->r[0] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4541d1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004541d1u);
    s3_instruction(c, 0x004541d1u, 2u, 0xc63bull, 0x0ull);
    {   /* 004541d1 CMP EAX,ESI */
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
    s3_instruction(c, 0x004541d3u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004541e1; }  /* 004541d3 JGE 0x4541e1 */
    s3_instruction(c, 0x004541d5u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 004541d5 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004541dau, 1u, 0x57ull, 0x0ull);
    {   /* 004541da PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004541dbu, 1u, 0x50ull, 0x0ull);
    {   /* 004541db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004541dcu, 5u, 0x60bc11e8ull, 0x0ull);
    {   /* 004541dc CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4541e1u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004541e1u);
L_004541e1: ;
    s3_instruction(c, 0x004541e1u, 1u, 0x53ull, 0x0ull);
    {   /* 004541e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004541e2u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 004541e2 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x004541e8u, 5u, 0xfffaed98e8ull, 0x0ull);
    {   /* 004541e8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4541edu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004541edu);
    s3_instruction(c, 0x004541edu, 1u, 0x53ull, 0x0ull);
    {   /* 004541ed PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004541eeu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 004541ee LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004541f1u, 7u, 0xcfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xcu));  /* 004541f1 MOV dword ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x004541f8u, 5u, 0xfffaed88e8ull, 0x0ull);
    {   /* 004541f8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4541fdu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004541fdu);
    s3_instruction(c, 0x004541fdu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004541fd MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00454200u, 6u, 0x10b4b039ull, 0x0ull);
    {   /* 00454200 CMP dword ptr [EAX + 0x10b4],ESI */
        uint32_t ad_ = (c->r[0] + 0x10b4u);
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
    s3_instruction(c, 0x00454206u, 6u, 0x10b4b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10b4u);  /* 00454206 LEA EDI,dword ptr [EAX + 0x10b4] */
    s3_instruction(c, 0x0045420cu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0045420c MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00454210u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045421c; }  /* 00454210 JNE 0x45421c */
    s3_instruction(c, 0x00454212u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00454212 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454217u, 5u, 0x60bbc8e8ull, 0x0ull);
    {   /* 00454217 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45421cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045421cu);
L_0045421c: ;
    s3_instruction(c, 0x0045421cu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0045421c MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0045421eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0045421e SUB ESP,0x10 */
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
    s3_instruction(c, 0x00454221u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00454221 MOV EDI,ESP */
    s3_instruction(c, 0x00454223u, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 00454223 MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00454226u, 6u, 0xffffff74b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff74u);  /* 00454226 LEA ESI,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0045422cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045422c MOVSD */
    s3_instruction(c, 0x0045422du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045422d MOVSD */
    s3_instruction(c, 0x0045422eu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0045422e MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00454230u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00454230 MOVSD */
    s3_instruction(c, 0x00454231u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00454231 MOVSD */
    s3_instruction(c, 0x00454232u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00454232 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00454235u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00454235 MOV EDI,ESP */
    s3_instruction(c, 0x00454237u, 3u, 0xbc75ffull, 0x0ull);
    {   /* 00454237 PUSH dword ptr [EBP + -0x44] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffbcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045423au, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 0045423a LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0045423du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045423d MOVSD */
    s3_instruction(c, 0x0045423eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045423e MOVSD */
    s3_instruction(c, 0x0045423fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045423f MOVSD */
    s3_instruction(c, 0x00454240u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00454240 NEG ECX */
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
    s3_instruction(c, 0x00454242u, 1u, 0x51ull, 0x0ull);
    {   /* 00454242 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454243u, 1u, 0x50ull, 0x0ull);
    {   /* 00454243 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454244u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00454244 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00454247u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00454247 MOVSD */
    s3_instruction(c, 0x00454248u, 6u, 0x9092ffull, 0x0ull);
    {   /* 00454248 CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x45424eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045424eu);
    s3_instruction(c, 0x0045424eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0045424e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00454250u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00454260; }  /* 00454250 JGE 0x454260 */
    s3_instruction(c, 0x00454252u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00454252 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454257u, 3u, 0x875ffull, 0x0ull);
    {   /* 00454257 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045425au, 1u, 0x50ull, 0x0ull);
    {   /* 0045425a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045425bu, 5u, 0x60bb92e8ull, 0x0ull);
    {   /* 0045425b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x454260u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00454260u);
L_00454260: ;
    s3_instruction(c, 0x00454260u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00454260 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00454263u, 1u, 0x50ull, 0x0ull);
    {   /* 00454263 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454264u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00454264 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00454268u, 5u, 0xfffae6b0e8ull, 0x0ull);
    {   /* 00454268 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45426du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045426du);
    s3_instruction(c, 0x0045426du, 2u, 0xc085ull, 0x0ull);
    {   /* 0045426d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045426fu, 1u, 0x59ull, 0x0ull);
    {   /* 0045426f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00454270u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00454278; }  /* 00454270 JGE 0x454278 */
    s3_instruction(c, 0x00454272u, 1u, 0x50ull, 0x0ull);
    {   /* 00454272 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454273u, 5u, 0x60bb6ce8ull, 0x0ull);
    {   /* 00454273 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454278u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454278u);
L_00454278: ;
    s3_instruction(c, 0x00454278u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00454278 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045427cu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0045427c LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00454282u, 5u, 0x1cae9ull, 0x0ull);
    goto L_00454451;  /* 00454282 JMP 0x454451 */
L_00454287: ;
    s3_instruction(c, 0x00454287u, 6u, 0x10c8b739ull, 0x0ull);
    {   /* 00454287 CMP dword ptr [EDI + 0x10c8],ESI */
        uint32_t ad_ = (c->r[7] + 0x10c8u);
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
    s3_instruction(c, 0x0045428du, 6u, 0x10c8878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x10c8u);  /* 0045428d LEA EAX,dword ptr [EDI + 0x10c8] */
    s3_instruction(c, 0x00454293u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00454293 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00454296u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004542a2; }  /* 00454296 JNE 0x4542a2 */
    s3_instruction(c, 0x00454298u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00454298 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045429du, 5u, 0x60bb42e8ull, 0x0ull);
    {   /* 0045429d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4542a2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004542a2u);
L_004542a2: ;
    s3_instruction(c, 0x004542a2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004542a2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004542a5u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004542a5 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004542a7u, 1u, 0x56ull, 0x0ull);
    {   /* 004542a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004542a8u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 004542a8 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x004542abu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004542ab MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004542adu, 1u, 0x50ull, 0x0ull);
    {   /* 004542ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004542aeu, 6u, 0xd891ffull, 0x0ull);
    {   /* 004542ae CALL dword ptr [ECX + 0xd8] */
        uint32_t t_ = rd32((c->r[1] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4542b4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004542b4u);
    s3_instruction(c, 0x004542b4u, 2u, 0xc63bull, 0x0ull);
    {   /* 004542b4 CMP EAX,ESI */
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
    s3_instruction(c, 0x004542b6u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004542c6; }  /* 004542b6 JGE 0x4542c6 */
    s3_instruction(c, 0x004542b8u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 004542b8 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004542bdu, 3u, 0x875ffull, 0x0ull);
    {   /* 004542bd PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004542c0u, 1u, 0x50ull, 0x0ull);
    {   /* 004542c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004542c1u, 5u, 0x60bb2ce8ull, 0x0ull);
    {   /* 004542c1 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4542c6u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004542c6u);
L_004542c6: ;
    s3_instruction(c, 0x004542c6u, 6u, 0x10c4b739ull, 0x0ull);
    {   /* 004542c6 CMP dword ptr [EDI + 0x10c4],ESI */
        uint32_t ad_ = (c->r[7] + 0x10c4u);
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
    s3_instruction(c, 0x004542ccu, 6u, 0x10c4878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x10c4u);  /* 004542cc LEA EAX,dword ptr [EDI + 0x10c4] */
    s3_instruction(c, 0x004542d2u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 004542d2 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x004542d5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004542e1; }  /* 004542d5 JNE 0x4542e1 */
    s3_instruction(c, 0x004542d7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004542d7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004542dcu, 5u, 0x60bb03e8ull, 0x0ull);
    {   /* 004542dc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4542e1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004542e1u);
L_004542e1: ;
    s3_instruction(c, 0x004542e1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004542e1 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004542e4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004542e4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004542e6u, 1u, 0x56ull, 0x0ull);
    {   /* 004542e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004542e7u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 004542e7 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x004542eau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004542ea MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004542ecu, 1u, 0x50ull, 0x0ull);
    {   /* 004542ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004542edu, 6u, 0xd891ffull, 0x0ull);
    {   /* 004542ed CALL dword ptr [ECX + 0xd8] */
        uint32_t t_ = rd32((c->r[1] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4542f3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004542f3u);
    s3_instruction(c, 0x004542f3u, 2u, 0xc63bull, 0x0ull);
    {   /* 004542f3 CMP EAX,ESI */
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
    s3_instruction(c, 0x004542f5u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00454305; }  /* 004542f5 JGE 0x454305 */
    s3_instruction(c, 0x004542f7u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 004542f7 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004542fcu, 3u, 0x875ffull, 0x0ull);
    {   /* 004542fc PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004542ffu, 1u, 0x50ull, 0x0ull);
    {   /* 004542ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454300u, 5u, 0x60baede8ull, 0x0ull);
    {   /* 00454300 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x454305u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00454305u);
L_00454305: ;
    s3_instruction(c, 0x00454305u, 6u, 0x10c0b739ull, 0x0ull);
    {   /* 00454305 CMP dword ptr [EDI + 0x10c0],ESI */
        uint32_t ad_ = (c->r[7] + 0x10c0u);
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
    s3_instruction(c, 0x0045430bu, 6u, 0x10c0878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x10c0u);  /* 0045430b LEA EAX,dword ptr [EDI + 0x10c0] */
    s3_instruction(c, 0x00454311u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00454311 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00454314u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00454320; }  /* 00454314 JNE 0x454320 */
    s3_instruction(c, 0x00454316u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00454316 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045431bu, 5u, 0x60bac4e8ull, 0x0ull);
    {   /* 0045431b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454320u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454320u);
L_00454320: ;
    s3_instruction(c, 0x00454320u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00454320 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00454323u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00454323 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00454325u, 1u, 0x56ull, 0x0ull);
    {   /* 00454325 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454326u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00454326 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00454329u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00454329 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0045432bu, 1u, 0x50ull, 0x0ull);
    {   /* 0045432b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045432cu, 6u, 0xd891ffull, 0x0ull);
    {   /* 0045432c CALL dword ptr [ECX + 0xd8] */
        uint32_t t_ = rd32((c->r[1] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x454332u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00454332u);
    s3_instruction(c, 0x00454332u, 2u, 0xc63bull, 0x0ull);
    {   /* 00454332 CMP EAX,ESI */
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
    s3_instruction(c, 0x00454334u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00454344; }  /* 00454334 JGE 0x454344 */
    s3_instruction(c, 0x00454336u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00454336 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045433bu, 3u, 0x875ffull, 0x0ull);
    {   /* 0045433b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045433eu, 1u, 0x50ull, 0x0ull);
    {   /* 0045433e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045433fu, 5u, 0x60baaee8ull, 0x0ull);
    {   /* 0045433f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x454344u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00454344u);
L_00454344: ;
    s3_instruction(c, 0x00454344u, 6u, 0x10d4b739ull, 0x0ull);
    {   /* 00454344 CMP dword ptr [EDI + 0x10d4],ESI */
        uint32_t ad_ = (c->r[7] + 0x10d4u);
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
    s3_instruction(c, 0x0045434au, 6u, 0x10d4878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x10d4u);  /* 0045434a LEA EAX,dword ptr [EDI + 0x10d4] */
    s3_instruction(c, 0x00454350u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00454350 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00454353u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045435f; }  /* 00454353 JNE 0x45435f */
    s3_instruction(c, 0x00454355u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00454355 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045435au, 5u, 0x60ba85e8ull, 0x0ull);
    {   /* 0045435a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45435fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045435fu);
L_0045435f: ;
    s3_instruction(c, 0x0045435fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0045435f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00454362u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00454362 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00454364u, 1u, 0x56ull, 0x0ull);
    {   /* 00454364 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454365u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00454365 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00454368u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00454368 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0045436au, 1u, 0x50ull, 0x0ull);
    {   /* 0045436a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045436bu, 6u, 0xd891ffull, 0x0ull);
    {   /* 0045436b CALL dword ptr [ECX + 0xd8] */
        uint32_t t_ = rd32((c->r[1] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x454371u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00454371u);
    s3_instruction(c, 0x00454371u, 2u, 0xc63bull, 0x0ull);
    {   /* 00454371 CMP EAX,ESI */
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
    s3_instruction(c, 0x00454373u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00454383; }  /* 00454373 JGE 0x454383 */
    s3_instruction(c, 0x00454375u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00454375 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045437au, 3u, 0x875ffull, 0x0ull);
    {   /* 0045437a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045437du, 1u, 0x50ull, 0x0ull);
    {   /* 0045437d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045437eu, 5u, 0x60ba6fe8ull, 0x0ull);
    {   /* 0045437e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x454383u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00454383u);
L_00454383: ;
    s3_instruction(c, 0x00454383u, 6u, 0x10d0c781ull, 0x0ull);
    {   /* 00454383 ADD EDI,0x10d0 */
        uint32_t a_ = c->r[7], b_ = 0x10d0u;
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
    s3_instruction(c, 0x00454389u, 2u, 0x3739ull, 0x0ull);
    {   /* 00454389 CMP dword ptr [EDI],ESI */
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
    s3_instruction(c, 0x0045438bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00454397; }  /* 0045438b JNE 0x454397 */
    s3_instruction(c, 0x0045438du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0045438d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454392u, 5u, 0x60ba4de8ull, 0x0ull);
    {   /* 00454392 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454397u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454397u);
L_00454397: ;
    s3_instruction(c, 0x00454397u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 00454397 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x00454399u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00454399 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0045439bu, 1u, 0x56ull, 0x0ull);
    {   /* 0045439b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045439cu, 1u, 0x57ull, 0x0ull);
    {   /* 0045439c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045439du, 6u, 0xd890ffull, 0x0ull);
    {   /* 0045439d CALL dword ptr [EAX + 0xd8] */
        uint32_t t_ = rd32((c->r[0] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4543a3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004543a3u);
    s3_instruction(c, 0x004543a3u, 2u, 0xc63bull, 0x0ull);
    {   /* 004543a3 CMP EAX,ESI */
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
    s3_instruction(c, 0x004543a5u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004543b3; }  /* 004543a5 JGE 0x4543b3 */
    s3_instruction(c, 0x004543a7u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 004543a7 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004543acu, 1u, 0x57ull, 0x0ull);
    {   /* 004543ac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004543adu, 1u, 0x50ull, 0x0ull);
    {   /* 004543ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004543aeu, 5u, 0x60ba3fe8ull, 0x0ull);
    {   /* 004543ae CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4543b3u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004543b3u);
L_004543b3: ;
    s3_instruction(c, 0x004543b3u, 1u, 0x53ull, 0x0ull);
    {   /* 004543b3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004543b4u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 004543b4 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x004543bau, 5u, 0xfffaebc6e8ull, 0x0ull);
    {   /* 004543ba CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4543bfu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004543bfu);
    s3_instruction(c, 0x004543bfu, 1u, 0x53ull, 0x0ull);
    {   /* 004543bf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004543c0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 004543c0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004543c3u, 7u, 0xafc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xau));  /* 004543c3 MOV dword ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x004543cau, 5u, 0xfffaebb6e8ull, 0x0ull);
    {   /* 004543ca CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4543cfu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004543cfu);
    s3_instruction(c, 0x004543cfu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004543cf MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004543d2u, 6u, 0x10b4b039ull, 0x0ull);
    {   /* 004543d2 CMP dword ptr [EAX + 0x10b4],ESI */
        uint32_t ad_ = (c->r[0] + 0x10b4u);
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
    s3_instruction(c, 0x004543d8u, 6u, 0x10b4b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10b4u);  /* 004543d8 LEA EDI,dword ptr [EAX + 0x10b4] */
    s3_instruction(c, 0x004543deu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 004543de MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x004543e2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004543ee; }  /* 004543e2 JNE 0x4543ee */
    s3_instruction(c, 0x004543e4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004543e4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004543e9u, 5u, 0x60b9f6e8ull, 0x0ull);
    {   /* 004543e9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4543eeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004543eeu);
L_004543ee: ;
    s3_instruction(c, 0x004543eeu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004543ee MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004543f0u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004543f0 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004543f3u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004543f3 MOV EDI,ESP */
    s3_instruction(c, 0x004543f5u, 6u, 0xffffff74b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff74u);  /* 004543f5 LEA ESI,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x004543fbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004543fb MOVSD */
    s3_instruction(c, 0x004543fcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004543fc MOVSD */
    s3_instruction(c, 0x004543fdu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004543fd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004543ffu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004543ff MOVSD */
    s3_instruction(c, 0x00454400u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00454400 MOVSD */
    s3_instruction(c, 0x00454401u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00454401 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00454404u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00454404 MOV EDI,ESP */
    s3_instruction(c, 0x00454406u, 3u, 0xbc75ffull, 0x0ull);
    {   /* 00454406 PUSH dword ptr [EBP + -0x44] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffbcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454409u, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 00454409 LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0045440cu, 3u, 0xb875ffull, 0x0ull);
    {   /* 0045440c PUSH dword ptr [EBP + -0x48] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045440fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045440f MOVSD */
    s3_instruction(c, 0x00454410u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00454410 MOVSD */
    s3_instruction(c, 0x00454411u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00454411 MOVSD */
    s3_instruction(c, 0x00454412u, 1u, 0x50ull, 0x0ull);
    {   /* 00454412 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454413u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00454413 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00454416u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00454416 MOVSD */
    s3_instruction(c, 0x00454417u, 6u, 0x9091ffull, 0x0ull);
    {   /* 00454417 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x45441du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045441du);
    s3_instruction(c, 0x0045441du, 2u, 0xc085ull, 0x0ull);
    {   /* 0045441d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045441fu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045442f; }  /* 0045441f JGE 0x45442f */
    s3_instruction(c, 0x00454421u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00454421 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454426u, 3u, 0x875ffull, 0x0ull);
    {   /* 00454426 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454429u, 1u, 0x50ull, 0x0ull);
    {   /* 00454429 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045442au, 5u, 0x60b9c3e8ull, 0x0ull);
    {   /* 0045442a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x45442fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0045442fu);
L_0045442f: ;
    s3_instruction(c, 0x0045442fu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0045442f LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00454432u, 1u, 0x50ull, 0x0ull);
    {   /* 00454432 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454433u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00454433 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00454437u, 5u, 0xfffae4e1e8ull, 0x0ull);
    {   /* 00454437 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45443cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045443cu);
    s3_instruction(c, 0x0045443cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0045443c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045443eu, 1u, 0x59ull, 0x0ull);
    {   /* 0045443e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045443fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00454447; }  /* 0045443f JGE 0x454447 */
    s3_instruction(c, 0x00454441u, 1u, 0x50ull, 0x0ull);
    {   /* 00454441 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454442u, 5u, 0x60b99de8ull, 0x0ull);
    {   /* 00454442 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454447u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454447u);
L_00454447: ;
    s3_instruction(c, 0x00454447u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00454447 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045444bu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0045444b LEA EAX,dword ptr [EBP + -0x8c] */
L_00454451: ;
    s3_instruction(c, 0x00454451u, 1u, 0x50ull, 0x0ull);
    {   /* 00454451 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454452u, 5u, 0xfffae4c6e8ull, 0x0ull);
    {   /* 00454452 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x454457u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00454457u);
    s3_instruction(c, 0x00454457u, 2u, 0xc085ull, 0x0ull);
    {   /* 00454457 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00454459u, 1u, 0x59ull, 0x0ull);
    {   /* 00454459 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045445au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00454462; }  /* 0045445a JGE 0x454462 */
    s3_instruction(c, 0x0045445cu, 1u, 0x50ull, 0x0ull);
    {   /* 0045445c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045445du, 5u, 0x60b982e8ull, 0x0ull);
    {   /* 0045445d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454462u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454462u);
L_00454462: ;
    s3_instruction(c, 0x00454462u, 1u, 0x53ull, 0x0ull);
    {   /* 00454462 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454463u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00454463 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00454469u, 5u, 0xfffaeb17e8ull, 0x0ull);
    {   /* 00454469 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x45446eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0045446eu);
    s3_instruction(c, 0x0045446eu, 1u, 0x53ull, 0x0ull);
    {   /* 0045446e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045446fu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0045446f LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00454472u, 7u, 0xefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xeu));  /* 00454472 MOV dword ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00454479u, 5u, 0xfffaeb07e8ull, 0x0ull);
    {   /* 00454479 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x45447eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0045447eu);
    s3_instruction(c, 0x0045447eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0045447e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00454481u, 7u, 0x10b0b883ull, 0x0ull);
    {   /* 00454481 CMP dword ptr [EAX + 0x10b0],0x0 */
        uint32_t ad_ = (c->r[0] + 0x10b0u);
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
    s3_instruction(c, 0x00454488u, 6u, 0x10b0988dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x10b0u);  /* 00454488 LEA EBX,dword ptr [EAX + 0x10b0] */
    s3_instruction(c, 0x0045448eu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0045448e MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00454492u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045449e; }  /* 00454492 JNE 0x45449e */
    s3_instruction(c, 0x00454494u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00454494 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454499u, 5u, 0x60b946e8ull, 0x0ull);
    {   /* 00454499 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45449eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045449eu);
L_0045449e: ;
    s3_instruction(c, 0x0045449eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0045449e SUB ESP,0x10 */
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
    s3_instruction(c, 0x004544a1u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004544a1 MOV EDI,ESP */
    s3_instruction(c, 0x004544a3u, 6u, 0xffffff74b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff74u);  /* 004544a3 LEA ESI,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x004544a9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004544a9 MOVSD */
    s3_instruction(c, 0x004544aau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004544aa MOVSD */
    s3_instruction(c, 0x004544abu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004544ab MOVSD */
    s3_instruction(c, 0x004544acu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004544ac MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004544aeu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004544ae MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004544b0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004544b0 MOVSD */
    s3_instruction(c, 0x004544b1u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004544b1 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004544b4u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004544b4 MOV EDI,ESP */
    s3_instruction(c, 0x004544b6u, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 004544b6 LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004544b9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004544b9 MOVSD */
    s3_instruction(c, 0x004544bau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004544ba MOVSD */
    s3_instruction(c, 0x004544bbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004544bb MOVSD */
    s3_instruction(c, 0x004544bcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004544bc MOVSD */
    s3_instruction(c, 0x004544bdu, 2u, 0xff33ull, 0x0ull);
    {   /* 004544bd XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004544bfu, 1u, 0x57ull, 0x0ull);
    {   /* 004544bf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004544c0u, 1u, 0x57ull, 0x0ull);
    {   /* 004544c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004544c1u, 1u, 0x50ull, 0x0ull);
    {   /* 004544c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004544c2u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 004544c2 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x004544c5u, 6u, 0x9091ffull, 0x0ull);
    {   /* 004544c5 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x4544cbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004544cbu);
    s3_instruction(c, 0x004544cbu, 2u, 0xc73bull, 0x0ull);
    {   /* 004544cb CMP EAX,EDI */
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
    s3_instruction(c, 0x004544cdu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004544dd; }  /* 004544cd JGE 0x4544dd */
    s3_instruction(c, 0x004544cfu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 004544cf PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004544d4u, 3u, 0x875ffull, 0x0ull);
    {   /* 004544d4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004544d7u, 1u, 0x50ull, 0x0ull);
    {   /* 004544d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004544d8u, 5u, 0x60b915e8ull, 0x0ull);
    {   /* 004544d8 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4544ddu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004544ddu);
L_004544dd: ;
    s3_instruction(c, 0x004544ddu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 004544dd LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004544e0u, 1u, 0x50ull, 0x0ull);
    {   /* 004544e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004544e1u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 004544e1 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x004544e5u, 5u, 0xfffae433e8ull, 0x0ull);
    {   /* 004544e5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4544eau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004544eau);
    s3_instruction(c, 0x004544eau, 2u, 0xc73bull, 0x0ull);
    {   /* 004544ea CMP EAX,EDI */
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
    s3_instruction(c, 0x004544ecu, 1u, 0x59ull, 0x0ull);
    {   /* 004544ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004544edu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004544f5; }  /* 004544ed JGE 0x4544f5 */
    s3_instruction(c, 0x004544efu, 1u, 0x50ull, 0x0ull);
    {   /* 004544ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004544f0u, 5u, 0x60b8efe8ull, 0x0ull);
    {   /* 004544f0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4544f5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004544f5u);
L_004544f5: ;
    s3_instruction(c, 0x004544f5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004544f5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004544f9u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 004544f9 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x004544ffu, 1u, 0x50ull, 0x0ull);
    {   /* 004544ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454500u, 5u, 0xfffae418e8ull, 0x0ull);
    {   /* 00454500 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x454505u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00454505u);
    s3_instruction(c, 0x00454505u, 2u, 0xc73bull, 0x0ull);
    {   /* 00454505 CMP EAX,EDI */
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
    s3_instruction(c, 0x00454507u, 1u, 0x59ull, 0x0ull);
    {   /* 00454507 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00454508u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00454510; }  /* 00454508 JGE 0x454510 */
    s3_instruction(c, 0x0045450au, 1u, 0x50ull, 0x0ull);
    {   /* 0045450a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045450bu, 5u, 0x60b8d4e8ull, 0x0ull);
    {   /* 0045450b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454510u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454510u);
L_00454510: ;
    s3_instruction(c, 0x00454510u, 2u, 0x3b39ull, 0x0ull);
    {   /* 00454510 CMP dword ptr [EBX],EDI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x00454512u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045451e; }  /* 00454512 JNE 0x45451e */
    s3_instruction(c, 0x00454514u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00454514 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454519u, 5u, 0x60b8c6e8ull, 0x0ull);
    {   /* 00454519 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45451eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045451eu);
L_0045451e: ;
    s3_instruction(c, 0x0045451eu, 2u, 0x338bull, 0x0ull);
    c->r[6] = rd32(c->r[3]);  /* 0045451e MOV ESI,dword ptr [EBX] */
    s3_instruction(c, 0x00454520u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 00454520 FLDZ */
    s3_instruction(c, 0x00454522u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00454522 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00454524u, 1u, 0x51ull, 0x0ull);
    {   /* 00454524 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454525u, 1u, 0x51ull, 0x0ull);
    {   /* 00454525 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454526u, 3u, 0x241cddull, 0x0ull);
    {   /* 00454526 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00454529u, 1u, 0x56ull, 0x0ull);
    {   /* 00454529 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045452au, 6u, 0x8090ffull, 0x0ull);
    {   /* 0045452a CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x454530u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00454530u);
    s3_instruction(c, 0x00454530u, 2u, 0xc73bull, 0x0ull);
    {   /* 00454530 CMP EAX,EDI */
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
    s3_instruction(c, 0x00454532u, 6u, 0x215f8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00456697; }  /* 00454532 JGE 0x456697 */
    s3_instruction(c, 0x00454538u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00454538 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045453du, 1u, 0x56ull, 0x0ull);
    {   /* 0045453d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045453eu, 1u, 0x50ull, 0x0ull);
    {   /* 0045453e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045453fu, 5u, 0x60b8aee8ull, 0x0ull);
    {   /* 0045453f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x454544u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00454544u);
    s3_instruction(c, 0x00454544u, 5u, 0x214ee9ull, 0x0ull);
    goto L_00456697;  /* 00454544 JMP 0x456697 */
L_00454549: ;
    s3_instruction(c, 0x00454549u, 3u, 0x26fb83ull, 0x0ull);
    {   /* 00454549 CMP EBX,0x26 */
        uint32_t a_ = c->r[3], b_ = 0x26u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045454cu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00454554; }  /* 0045454c JNE 0x454554 */
    s3_instruction(c, 0x0045454eu, 6u, 0x4bcb789ull, 0x0ull);
    wr32((c->r[7] + 0x4bcu), (uint32_t)(c->r[6]));  /* 0045454e MOV dword ptr [EDI + 0x4bc],ESI */
L_00454554: ;
    s3_instruction(c, 0x00454554u, 3u, 0x5b048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[3] * 2u);  /* 00454554 LEA EAX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x00454557u, 7u, 0xbec620c5048dull, 0x0ull);
    c->r[0] = (c->r[0] * 8u + 0xbec620u);  /* 00454557 LEA EAX,dword ptr [EAX*0x8 + 0xbec620] */
    s3_instruction(c, 0x0045455eu, 3u, 0x944589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[0]));  /* 0045455e MOV dword ptr [EBP + -0x6c],EAX */
    s3_instruction(c, 0x00454561u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00454561 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00454564u, 4u, 0x10984c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[3] * 4u + 0x10u);  /* 00454564 LEA ECX,dword ptr [EAX + EBX*0x4 + 0x10] */
    s3_instruction(c, 0x00454568u, 7u, 0x29898848dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[3] * 4u + 0x298u);  /* 00454568 LEA EAX,dword ptr [EAX + EBX*0x4 + 0x298] */
    s3_instruction(c, 0x0045456fu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0045456f MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00454572u, 6u, 0x4bc878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4bcu));  /* 00454572 MOV EAX,dword ptr [EDI + 0x4bc] */
    s3_instruction(c, 0x00454578u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00454578 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x0045457bu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0045457b CDQ */
    s3_instruction(c, 0x0045457cu, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 0045457c MOV ECX,0x2710 */
    s3_instruction(c, 0x00454581u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x454581u);  /* 00454581 IDIV ECX */
    s3_instruction(c, 0x00454583u, 5u, 0xbe3dull, 0x0ull);
    {   /* 00454583 CMP EAX,0xbe */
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
    s3_instruction(c, 0x00454588u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00454591; }  /* 00454588 JE 0x454591 */
    s3_instruction(c, 0x0045458au, 5u, 0xc13dull, 0x0ull);
    {   /* 0045458a CMP EAX,0xc1 */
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
    s3_instruction(c, 0x0045458fu, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045459f; }  /* 0045458f JNE 0x45459f */
L_00454591: ;
    s3_instruction(c, 0x00454591u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00454591 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00454594u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00454594 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00454596u, 2u, 0xc63bull, 0x0ull);
    {   /* 00454596 CMP EAX,ESI */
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
    s3_instruction(c, 0x00454598u, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004545d5; }  /* 00454598 JE 0x4545d5 */
    s3_instruction(c, 0x0045459au, 3u, 0xfc7039ull, 0x0ull);
    {   /* 0045459a CMP dword ptr [EAX + -0x4],ESI */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x0045459du, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004545d5; }  /* 0045459d JE 0x4545d5 */
L_0045459f: ;
    s3_instruction(c, 0x0045459fu, 6u, 0x4bc878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4bcu));  /* 0045459f MOV EAX,dword ptr [EDI + 0x4bc] */
    s3_instruction(c, 0x004545a5u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004545a5 CDQ */
    s3_instruction(c, 0x004545a6u, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 004545a6 MOV ECX,0x2710 */
    s3_instruction(c, 0x004545abu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4545abu);  /* 004545ab IDIV ECX */
    s3_instruction(c, 0x004545adu, 5u, 0xbe3dull, 0x0ull);
    {   /* 004545ad CMP EAX,0xbe */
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
    s3_instruction(c, 0x004545b2u, 6u, 0xa8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00454660; }  /* 004545b2 JE 0x454660 */
    s3_instruction(c, 0x004545b8u, 5u, 0xc13dull, 0x0ull);
    {   /* 004545b8 CMP EAX,0xc1 */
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
    s3_instruction(c, 0x004545bdu, 6u, 0x9d840full, 0x0ull);
    if (c->eflags_zf) { goto L_00454660; }  /* 004545bd JE 0x454660 */
    s3_instruction(c, 0x004545c3u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004545c3 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004545c6u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004545c6 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004545c8u, 2u, 0xc63bull, 0x0ull);
    {   /* 004545c8 CMP EAX,ESI */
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
    s3_instruction(c, 0x004545cau, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004545d5; }  /* 004545ca JE 0x4545d5 */
    s3_instruction(c, 0x004545ccu, 3u, 0xfc7039ull, 0x0ull);
    {   /* 004545cc CMP dword ptr [EAX + -0x4],ESI */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x004545cfu, 6u, 0x8b850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00454660; }  /* 004545cf JNE 0x454660 */
L_004545d5: ;
    s3_instruction(c, 0x004545d5u, 6u, 0x460b739ull, 0x0ull);
    {   /* 004545d5 CMP dword ptr [EDI + 0x460],ESI */
        uint32_t ad_ = (c->r[7] + 0x460u);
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
    s3_instruction(c, 0x004545dbu, 2u, 0x2075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004545fd; }  /* 004545db JNE 0x4545fd */
    s3_instruction(c, 0x004545ddu, 6u, 0x4b4b7ffull, 0x0ull);
    {   /* 004545dd PUSH dword ptr [EDI + 0x4b4] */
        uint32_t v_ = rd32((c->r[7] + 0x4b4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004545e3u, 3u, 0x1d478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x1du);  /* 004545e3 LEA EAX,dword ptr [EDI + 0x1d] */
    s3_instruction(c, 0x004545e6u, 6u, 0x4dcb7ffull, 0x0ull);
    {   /* 004545e6 PUSH dword ptr [EDI + 0x4dc] */
        uint32_t v_ = rd32((c->r[7] + 0x4dcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004545ecu, 6u, 0x4bcb7ffull, 0x0ull);
    {   /* 004545ec PUSH dword ptr [EDI + 0x4bc] */
        uint32_t v_ = rd32((c->r[7] + 0x4bcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004545f2u, 3u, 0x1977ffull, 0x0ull);
    {   /* 004545f2 PUSH dword ptr [EDI + 0x19] */
        uint32_t v_ = rd32((c->r[7] + 0x19u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004545f5u, 3u, 0xe875ffull, 0x0ull);
    {   /* 004545f5 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004545f8u, 3u, 0xec75ffull, 0x0ull);
    {   /* 004545f8 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004545fbu, 2u, 0x4eebull, 0x0ull);
    goto L_0045464b;  /* 004545fb JMP 0x45464b */
L_004545fd: ;
    s3_instruction(c, 0x004545fdu, 6u, 0xfffffdac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdacu);  /* 004545fd LEA ECX,dword ptr [EBP + -0x254] */
    s3_instruction(c, 0x00454603u, 6u, 0x390878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x390u);  /* 00454603 LEA EAX,dword ptr [EDI + 0x390] */
    s3_instruction(c, 0x00454609u, 7u, 0x34ac45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(0x34u));  /* 00454609 MOV dword ptr [EBP + -0x54],0x34 */
L_00454610: ;
    s3_instruction(c, 0x00454610u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00454610 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00454612u, 3u, 0xfffa83ull, 0x0ull);
    {   /* 00454612 CMP EDX,-0x1 */
        uint32_t a_ = c->r[2], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00454615u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045461d; }  /* 00454615 JNE 0x45461d */
    s3_instruction(c, 0x00454617u, 6u, 0xfffffc8d908bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0xfffffc8du));  /* 00454617 MOV EDX,dword ptr [EAX + -0x373] */
L_0045461d: ;
    s3_instruction(c, 0x0045461du, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0045461d MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x0045461fu, 3u, 0x4c083ull, 0x0ull);
    {   /* 0045461f ADD EAX,0x4 */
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
    s3_instruction(c, 0x00454622u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00454622 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00454625u, 3u, 0xac4dffull, 0x0ull);
    {   /* 00454625 DEC dword ptr [EBP + -0x54] */
        uint32_t ad_ = (c->r[5] + 0xffffffacu);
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
    s3_instruction(c, 0x00454628u, 2u, 0xe675ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00454610; }  /* 00454628 JNE 0x454610 */
    s3_instruction(c, 0x0045462au, 6u, 0x4b4b7ffull, 0x0ull);
    {   /* 0045462a PUSH dword ptr [EDI + 0x4b4] */
        uint32_t v_ = rd32((c->r[7] + 0x4b4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454630u, 6u, 0xfffffdac858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdacu);  /* 00454630 LEA EAX,dword ptr [EBP + -0x254] */
    s3_instruction(c, 0x00454636u, 6u, 0x4dcb7ffull, 0x0ull);
    {   /* 00454636 PUSH dword ptr [EDI + 0x4dc] */
        uint32_t v_ = rd32((c->r[7] + 0x4dcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045463cu, 6u, 0x4bcb7ffull, 0x0ull);
    {   /* 0045463c PUSH dword ptr [EDI + 0x4bc] */
        uint32_t v_ = rd32((c->r[7] + 0x4bcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454642u, 3u, 0x1977ffull, 0x0ull);
    {   /* 00454642 PUSH dword ptr [EDI + 0x19] */
        uint32_t v_ = rd32((c->r[7] + 0x19u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454645u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00454645 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454648u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00454648 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0045464b: ;
    s3_instruction(c, 0x0045464bu, 6u, 0xbe78d40d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d4u);  /* 0045464b MOV ECX,dword ptr [0xbe78d4] */
    s3_instruction(c, 0x00454651u, 1u, 0x50ull, 0x0ull);
    {   /* 00454651 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454652u, 3u, 0x1177ffull, 0x0ull);
    {   /* 00454652 PUSH dword ptr [EDI + 0x11] */
        uint32_t v_ = rd32((c->r[7] + 0x11u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454655u, 4u, 0x1047b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[7] + 0x10u)));  /* 00454655 MOVZX EAX,byte ptr [EDI + 0x10] */
    s3_instruction(c, 0x00454659u, 1u, 0x50ull, 0x0ull);
    {   /* 00454659 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045465au, 1u, 0x53ull, 0x0ull);
    {   /* 0045465a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045465bu, 5u, 0xfffb30f7e8ull, 0x0ull);
    {   /* 0045465b CALL 0x407757 */
        c->r[4] -= 4; wr32(c->r[4], 0x454660u);
        CALL_FN(00407757);
    }
    s3_verify_return(c, 0x00454660u);
L_00454660: ;
    s3_instruction(c, 0x00454660u, 6u, 0x4bc878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x4bcu);  /* 00454660 LEA EAX,dword ptr [EDI + 0x4bc] */
    s3_instruction(c, 0x00454666u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 00454666 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x00454669u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00454669 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0045466bu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0045466b CDQ */
    s3_instruction(c, 0x0045466cu, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 0045466c MOV ECX,0x2710 */
    s3_instruction(c, 0x00454671u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x454671u);  /* 00454671 IDIV ECX */
    s3_instruction(c, 0x00454673u, 5u, 0xbe3dull, 0x0ull);
    {   /* 00454673 CMP EAX,0xbe */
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
    s3_instruction(c, 0x00454678u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00454681; }  /* 00454678 JE 0x454681 */
    s3_instruction(c, 0x0045467au, 5u, 0xc13dull, 0x0ull);
    {   /* 0045467a CMP EAX,0xc1 */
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
    s3_instruction(c, 0x0045467fu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00454686; }  /* 0045467f JNE 0x454686 */
L_00454681: ;
    s3_instruction(c, 0x00454681u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00454681 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00454684u, 2u, 0x3ebull, 0x0ull);
    goto L_00454689;  /* 00454684 JMP 0x454689 */
L_00454686: ;
    s3_instruction(c, 0x00454686u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00454686 MOV EAX,dword ptr [EBP + -0x14] */
L_00454689: ;
    s3_instruction(c, 0x00454689u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00454689 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0045468bu, 2u, 0xc63bull, 0x0ull);
    {   /* 0045468b CMP EAX,ESI */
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
    s3_instruction(c, 0x0045468du, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00454694; }  /* 0045468d JNE 0x454694 */
    s3_instruction(c, 0x0045468fu, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 0045468f MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x00454692u, 2u, 0x6ebull, 0x0ull);
    goto L_0045469a;  /* 00454692 JMP 0x45469a */
L_00454694: ;
    s3_instruction(c, 0x00454694u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00454694 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00454697u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00454697 MOV dword ptr [EBP + -0x1c],EAX */
L_0045469a: ;
    s3_instruction(c, 0x0045469au, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 0045469a MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0045469du, 3u, 0xc588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0xcu);  /* 0045469d LEA EBX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x004546a0u, 6u, 0xffffff63858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff63u);  /* 004546a0 LEA EAX,dword ptr [EBP + -0x9d] */
    s3_instruction(c, 0x004546a6u, 1u, 0x50ull, 0x0ull);
    {   /* 004546a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004546a7u, 2u, 0x16aull, 0x0ull);
    {   /* 004546a7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004546a9u, 3u, 0xe475ffull, 0x0ull);
    {   /* 004546a9 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004546acu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004546ac MOV ECX,EBX */
    s3_instruction(c, 0x004546aeu, 3u, 0xc45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 004546ae MOV dword ptr [EBP + -0x3c],EBX */
    s3_instruction(c, 0x004546b1u, 5u, 0x2bb1e8ull, 0x0ull);
    {   /* 004546b1 CALL 0x457267 */
        c->r[4] -= 4; wr32(c->r[4], 0x4546b6u);
        recomp_call(c, 0x457267u);
    }
    s3_verify_return(c, 0x004546b6u);
    s3_instruction(c, 0x004546b6u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 004546b6 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004546b9u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 004546b9 SHL EAX,0x2 */
    s3_instruction(c, 0x004546bcu, 1u, 0x50ull, 0x0ull);
    {   /* 004546bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004546bdu, 1u, 0x56ull, 0x0ull);
    {   /* 004546bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004546beu, 2u, 0x33ffull, 0x0ull);
    {   /* 004546be PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004546c0u, 5u, 0x60c97be8ull, 0x0ull);
    {   /* 004546c0 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x4546c5u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x004546c5u);
    s3_instruction(c, 0x004546c5u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 004546c5 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004546c8u, 3u, 0x8c083ull, 0x0ull);
    {   /* 004546c8 ADD EAX,0x8 */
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
    s3_instruction(c, 0x004546cbu, 3u, 0xcc483ull, 0x0ull);
    {   /* 004546cb ADD ESP,0xc */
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
    s3_instruction(c, 0x004546ceu, 3u, 0xc87539ull, 0x0ull);
    {   /* 004546ce CMP dword ptr [EBP + -0x38],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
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
    s3_instruction(c, 0x004546d1u, 6u, 0xffffff5c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff5cu), (uint32_t)(c->r[0]));  /* 004546d1 MOV dword ptr [EBP + -0xa4],EAX */
    s3_instruction(c, 0x004546d7u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 004546d7 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x004546d9u, 2u, 0x67cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_004546e1; }  /* 004546d9 JL 0x4546e1 */
    s3_instruction(c, 0x004546dbu, 4u, 0x1c87d83ull, 0x0ull);
    {   /* 004546db CMP dword ptr [EBP + -0x38],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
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
    s3_instruction(c, 0x004546dfu, 2u, 0xa7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004546eb; }  /* 004546df JLE 0x4546eb */
L_004546e1: ;
    s3_instruction(c, 0x004546e1u, 4u, 0x65c87d83ull, 0x0ull);
    {   /* 004546e1 CMP dword ptr [EBP + -0x38],0x65 */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
        uint32_t a_ = rd32(ad_), b_ = 0x65u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004546e5u, 6u, 0x8b850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00454776; }  /* 004546e5 JNE 0x454776 */
L_004546eb: ;
    s3_instruction(c, 0x004546ebu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 004546eb MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004546eeu, 3u, 0x46f983ull, 0x0ull);
    {   /* 004546ee CMP ECX,0x46 */
        uint32_t a_ = c->r[1], b_ = 0x46u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004546f1u, 2u, 0x37full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004546f6; }  /* 004546f1 JG 0x4546f6 */
    s3_instruction(c, 0x004546f3u, 2u, 0x466aull, 0x0ull);
    {   /* 004546f3 PUSH 0x46 */
        uint32_t v_ = 0x46u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004546f5u, 1u, 0x59ull, 0x0ull);
    {   /* 004546f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_004546f6: ;
    s3_instruction(c, 0x004546f6u, 5u, 0x8cb8ull, 0x0ull);
    c->r[0] = 0x8cu;  /* 004546f6 MOV EAX,0x8c */
    s3_instruction(c, 0x004546fbu, 2u, 0xc83bull, 0x0ull);
    {   /* 004546fb CMP ECX,EAX */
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
    s3_instruction(c, 0x004546fdu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 004546fd MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00454700u, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00454705; }  /* 00454700 JL 0x454705 */
    s3_instruction(c, 0x00454702u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00454702 MOV dword ptr [EBP + 0xc],EAX */
L_00454705: ;
    s3_instruction(c, 0x00454705u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00454705 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00454707u, 3u, 0xe47539ull, 0x0ull);
    {   /* 00454707 CMP dword ptr [EBP + -0x1c],ESI */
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
    s3_instruction(c, 0x0045470au, 6u, 0x12d8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0045483d; }  /* 0045470a JLE 0x45483d */
    s3_instruction(c, 0x00454710u, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 00454710 MOV dword ptr [EBP + 0x8],ESI */
L_00454713: ;
    s3_instruction(c, 0x00454713u, 3u, 0xac458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffacu));  /* 00454713 MOV EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00454716u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00454716 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00454718u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00454718 CDQ */
    s3_instruction(c, 0x00454719u, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 00454719 MOV ECX,0x2710 */
    s3_instruction(c, 0x0045471eu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x45471eu);  /* 0045471e IDIV ECX */
    s3_instruction(c, 0x00454720u, 5u, 0xbe3dull, 0x0ull);
    {   /* 00454720 CMP EAX,0xbe */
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
    s3_instruction(c, 0x00454725u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045472e; }  /* 00454725 JE 0x45472e */
    s3_instruction(c, 0x00454727u, 5u, 0xc13dull, 0x0ull);
    {   /* 00454727 CMP EAX,0xc1 */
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
    s3_instruction(c, 0x0045472cu, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045473c; }  /* 0045472c JNE 0x45473c */
L_0045472e: ;
    s3_instruction(c, 0x0045472eu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0045472e MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00454731u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00454731 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00454733u, 4u, 0x4d8448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[3] * 8u + 0x4u));  /* 00454733 MOV EAX,dword ptr [EAX + EBX*0x8 + 0x4] */
    s3_instruction(c, 0x00454737u, 3u, 0x24408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x24u));  /* 00454737 MOV EAX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x0045473au, 2u, 0xdebull, 0x0ull);
    goto L_00454749;  /* 0045473a JMP 0x454749 */
L_0045473c: ;
    s3_instruction(c, 0x0045473cu, 3u, 0x94458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff94u));  /* 0045473c MOV EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0045473fu, 3u, 0x14408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x14u));  /* 0045473f MOV EAX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x00454742u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00454742 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00454745u, 4u, 0x808448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[1] + 0x8u));  /* 00454745 MOV EAX,dword ptr [EAX + ECX*0x1 + 0x8] */
L_00454749: ;
    s3_instruction(c, 0x00454749u, 3u, 0x64c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x64u);  /* 00454749 IMUL EAX,EAX,0x64 */
    s3_instruction(c, 0x0045474cu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0045474c CDQ */
    s3_instruction(c, 0x0045474du, 3u, 0xc7df7ull, 0x0ull);
    idiv32(c, (uint32_t)(rd32((c->r[5] + 0xcu))), 0x45474du);  /* 0045474d IDIV dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00454750u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00454750 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00454753u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 00454753 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x00454755u, 3u, 0x990c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[3] * 4u);  /* 00454755 LEA ECX,dword ptr [ECX + EBX*0x4] */
    s3_instruction(c, 0x00454758u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00454758 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0045475au, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 0045475a MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x0045475cu, 6u, 0xffffff5c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff5cu));  /* 0045475c MOV EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00454762u, 2u, 0x801ull, 0x0ull);
    {   /* 00454762 ADD dword ptr [EAX],ECX */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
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
    s3_instruction(c, 0x00454764u, 4u, 0x20084583ull, 0x0ull);
    {   /* 00454764 ADD dword ptr [EBP + 0x8],0x20 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x20u;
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
    s3_instruction(c, 0x00454768u, 1u, 0x43ull, 0x0ull);
    {   /* 00454768 INC EBX */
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
    s3_instruction(c, 0x00454769u, 3u, 0xe45d3bull, 0x0ull);
    {   /* 00454769 CMP EBX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xffffffe4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045476cu, 2u, 0xa57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00454713; }  /* 0045476c JL 0x454713 */
    s3_instruction(c, 0x0045476eu, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 0045476e MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00454771u, 5u, 0xc7e9ull, 0x0ull);
    goto L_0045483d;  /* 00454771 JMP 0x45483d */
L_00454776: ;
    s3_instruction(c, 0x00454776u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00454776 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00454779u, 3u, 0x2f883ull, 0x0ull);
    {   /* 00454779 CMP EAX,0x2 */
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
    s3_instruction(c, 0x0045477cu, 2u, 0x37full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00454781; }  /* 0045477c JG 0x454781 */
    s3_instruction(c, 0x0045477eu, 2u, 0x26aull, 0x0ull);
    {   /* 0045477e PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454780u, 1u, 0x58ull, 0x0ull);
    {   /* 00454780 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00454781: ;
    s3_instruction(c, 0x00454781u, 3u, 0xaf883ull, 0x0ull);
    {   /* 00454781 CMP EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00454784u, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00454789; }  /* 00454784 JL 0x454789 */
    s3_instruction(c, 0x00454786u, 2u, 0xa6aull, 0x0ull);
    {   /* 00454786 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454788u, 1u, 0x58ull, 0x0ull);
    {   /* 00454788 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00454789: ;
    s3_instruction(c, 0x00454789u, 3u, 0xe47539ull, 0x0ull);
    {   /* 00454789 CMP dword ptr [EBP + -0x1c],ESI */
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
    s3_instruction(c, 0x0045478cu, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 0045478c MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x0045478fu, 6u, 0xa88e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0045483d; }  /* 0045478f JLE 0x45483d */
    s3_instruction(c, 0x00454795u, 3u, 0xac083ull, 0x0ull);
    {   /* 00454795 ADD EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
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
    s3_instruction(c, 0x00454798u, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 00454798 MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x0045479bu, 3u, 0xc7589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[6]));  /* 0045479b MOV dword ptr [EBP + 0xc],ESI */
L_0045479e: ;
    s3_instruction(c, 0x0045479eu, 3u, 0xac458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffacu));  /* 0045479e MOV EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x004547a1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004547a1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004547a3u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004547a3 CDQ */
    s3_instruction(c, 0x004547a4u, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 004547a4 MOV ECX,0x2710 */
    s3_instruction(c, 0x004547a9u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4547a9u);  /* 004547a9 IDIV ECX */
    s3_instruction(c, 0x004547abu, 5u, 0xbe3dull, 0x0ull);
    {   /* 004547ab CMP EAX,0xbe */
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
    s3_instruction(c, 0x004547b0u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004547b9; }  /* 004547b0 JE 0x4547b9 */
    s3_instruction(c, 0x004547b2u, 5u, 0xc13dull, 0x0ull);
    {   /* 004547b2 CMP EAX,0xc1 */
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
    s3_instruction(c, 0x004547b7u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004547ca; }  /* 004547b7 JNE 0x4547ca */
L_004547b9: ;
    s3_instruction(c, 0x004547b9u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004547b9 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004547bcu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004547bc MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004547bfu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004547bf MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004547c1u, 4u, 0x4c8448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[1] * 8u + 0x4u));  /* 004547c1 MOV EAX,dword ptr [EAX + ECX*0x8 + 0x4] */
    s3_instruction(c, 0x004547c5u, 3u, 0x24488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x24u));  /* 004547c5 MOV ECX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x004547c8u, 2u, 0xdebull, 0x0ull);
    goto L_004547d7;  /* 004547c8 JMP 0x4547d7 */
L_004547ca: ;
    s3_instruction(c, 0x004547cau, 3u, 0x94458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff94u));  /* 004547ca MOV EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x004547cdu, 3u, 0x14408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x14u));  /* 004547cd MOV EAX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x004547d0u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 004547d0 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004547d3u, 4u, 0x8084c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[1] + 0x8u));  /* 004547d3 MOV ECX,dword ptr [EAX + ECX*0x1 + 0x8] */
L_004547d7: ;
    s3_instruction(c, 0x004547d7u, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 004547d7 MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004547dau, 3u, 0xc1af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[1]);  /* 004547da IMUL EAX,ECX */
    s3_instruction(c, 0x004547ddu, 2u, 0x106aull, 0x0ull);
    {   /* 004547dd PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004547dfu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004547df CDQ */
    s3_instruction(c, 0x004547e0u, 1u, 0x59ull, 0x0ull);
    {   /* 004547e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004547e1u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4547e1u);  /* 004547e1 IDIV ECX */
    s3_instruction(c, 0x004547e3u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 004547e3 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x004547e5u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 004547e5 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004547e8u, 3u, 0x910489ull, 0x0ull);
    wr32((c->r[1] + c->r[2] * 4u), (uint32_t)(c->r[0]));  /* 004547e8 MOV dword ptr [ECX + EDX*0x4],EAX */
    s3_instruction(c, 0x004547ebu, 3u, 0x107539ull, 0x0ull);
    {   /* 004547eb CMP dword ptr [EBP + 0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x004547eeu, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045481c; }  /* 004547ee JE 0x45481c */
    s3_instruction(c, 0x004547f0u, 3u, 0xc875ffull, 0x0ull);
    {   /* 004547f0 PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004547f3u, 5u, 0x1efde8ull, 0x0ull);
    {   /* 004547f3 CALL 0x4566f5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4547f8u);
        recomp_call(c, 0x4566f5u);
    }
    s3_verify_return(c, 0x004547f8u);
    s3_instruction(c, 0x004547f8u, 2u, 0xc085ull, 0x0ull);
    {   /* 004547f8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004547fau, 1u, 0x59ull, 0x0ull);
    {   /* 004547fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004547fbu, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045481c; }  /* 004547fb JE 0x45481c */
    s3_instruction(c, 0x004547fdu, 4u, 0x63c87d83ull, 0x0ull);
    {   /* 004547fd CMP dword ptr [EBP + -0x38],0x63 */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
        uint32_t a_ = rd32(ad_), b_ = 0x63u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00454801u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045480a; }  /* 00454801 JNE 0x45480a */
    s3_instruction(c, 0x00454803u, 3u, 0x87539ull, 0x0ull);
    {   /* 00454803 CMP dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00454806u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00454810; }  /* 00454806 JE 0x454810 */
    s3_instruction(c, 0x00454808u, 2u, 0x12ebull, 0x0ull);
    goto L_0045481c;  /* 00454808 JMP 0x45481c */
L_0045480a: ;
    s3_instruction(c, 0x0045480au, 4u, 0x2087d83ull, 0x0ull);
    {   /* 0045480a CMP dword ptr [EBP + 0x8],0x2 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0045480eu, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045481c; }  /* 0045480e JNE 0x45481c */
L_00454810: ;
    s3_instruction(c, 0x00454810u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00454810 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00454812u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00454812 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00454815u, 7u, 0x7fffffff8804c7ull, 0x0ull);
    wr32((c->r[0] + c->r[1] * 4u), (uint32_t)(0x7fffffffu));  /* 00454815 MOV dword ptr [EAX + ECX*0x4],0x7fffffff */
L_0045481c: ;
    s3_instruction(c, 0x0045481cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0045481c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0045481fu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0045481f MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00454821u, 3u, 0x81148bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + c->r[0] * 4u));  /* 00454821 MOV EDX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x00454824u, 6u, 0xffffff5c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff5cu));  /* 00454824 MOV ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0045482au, 2u, 0x1101ull, 0x0ull);
    {   /* 0045482a ADD dword ptr [ECX],EDX */
        uint32_t ad_ = c->r[1];
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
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
    s3_instruction(c, 0x0045482cu, 4u, 0x200c4583ull, 0x0ull);
    {   /* 0045482c ADD dword ptr [EBP + 0xc],0x20 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x20u;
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
    s3_instruction(c, 0x00454830u, 1u, 0x40ull, 0x0ull);
    {   /* 00454830 INC EAX */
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
    s3_instruction(c, 0x00454831u, 3u, 0xe4453bull, 0x0ull);
    {   /* 00454831 CMP EAX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00454834u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00454834 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00454837u, 6u, 0xffffff618c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0045479e; }  /* 00454837 JL 0x45479e */
L_0045483d: ;
    s3_instruction(c, 0x0045483du, 2u, 0x36aull, 0x0ull);
    {   /* 0045483d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045483fu, 2u, 0xfe6aull, 0x0ull);
    {   /* 0045483f PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454841u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00454841 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00454844u, 5u, 0xfffae762e8ull, 0x0ull);
    {   /* 00454844 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x454849u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00454849u);
    s3_instruction(c, 0x00454849u, 6u, 0x10c8b739ull, 0x0ull);
    {   /* 00454849 CMP dword ptr [EDI + 0x10c8],ESI */
        uint32_t ad_ = (c->r[7] + 0x10c8u);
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
    s3_instruction(c, 0x0045484fu, 6u, 0x10c89f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x10c8u);  /* 0045484f LEA EBX,dword ptr [EDI + 0x10c8] */
    s3_instruction(c, 0x00454855u, 7u, 0x10fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x10u));  /* 00454855 MOV dword ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0045485cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00454868; }  /* 0045485c JNE 0x454868 */
    s3_instruction(c, 0x0045485eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0045485e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454863u, 5u, 0x60b57ce8ull, 0x0ull);
    {   /* 00454863 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454868u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454868u);
L_00454868: ;
    s3_instruction(c, 0x00454868u, 2u, 0x1b8bull, 0x0ull);
    c->r[3] = rd32(c->r[3]);  /* 00454868 MOV EBX,dword ptr [EBX] */
    s3_instruction(c, 0x0045486au, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0045486a LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0045486du, 1u, 0x50ull, 0x0ull);
    {   /* 0045486d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045486eu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0045486e LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00454871u, 1u, 0x50ull, 0x0ull);
    {   /* 00454871 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454872u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00454872 MOV ECX,EBX */
    s3_instruction(c, 0x00454874u, 5u, 0xfffbfb82e8ull, 0x0ull);
    {   /* 00454874 CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x454879u);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x00454879u);
    s3_instruction(c, 0x00454879u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00454879 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0045487cu, 5u, 0xfffc0e2ae8ull, 0x0ull);
    {   /* 0045487c CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x454881u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00454881u);
    s3_instruction(c, 0x00454881u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00454881 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00454885u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00454885 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00454888u, 1u, 0x50ull, 0x0ull);
    {   /* 00454888 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454889u, 5u, 0xfffae08fe8ull, 0x0ull);
    {   /* 00454889 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45488eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045488eu);
    s3_instruction(c, 0x0045488eu, 2u, 0xc63bull, 0x0ull);
    {   /* 0045488e CMP EAX,ESI */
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
    s3_instruction(c, 0x00454890u, 1u, 0x59ull, 0x0ull);
    {   /* 00454890 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00454891u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00454899; }  /* 00454891 JGE 0x454899 */
    s3_instruction(c, 0x00454893u, 1u, 0x50ull, 0x0ull);
    {   /* 00454893 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454894u, 5u, 0x60b54be8ull, 0x0ull);
    {   /* 00454894 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454899u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454899u);
L_00454899: ;
    s3_instruction(c, 0x00454899u, 2u, 0x36aull, 0x0ull);
    {   /* 00454899 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045489bu, 2u, 0xfe6aull, 0x0ull);
    {   /* 0045489b PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045489du, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0045489d LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004548a0u, 5u, 0xfffae706e8ull, 0x0ull);
    {   /* 004548a0 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x4548a5u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x004548a5u);
    s3_instruction(c, 0x004548a5u, 6u, 0x10c4b739ull, 0x0ull);
    {   /* 004548a5 CMP dword ptr [EDI + 0x10c4],ESI */
        uint32_t ad_ = (c->r[7] + 0x10c4u);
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
    s3_instruction(c, 0x004548abu, 6u, 0x10c49f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x10c4u);  /* 004548ab LEA EBX,dword ptr [EDI + 0x10c4] */
    s3_instruction(c, 0x004548b1u, 7u, 0x11fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x11u));  /* 004548b1 MOV dword ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x004548b8u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004548c4; }  /* 004548b8 JNE 0x4548c4 */
    s3_instruction(c, 0x004548bau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004548ba PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004548bfu, 5u, 0x60b520e8ull, 0x0ull);
    {   /* 004548bf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4548c4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004548c4u);
L_004548c4: ;
    s3_instruction(c, 0x004548c4u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 004548c4 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x004548c6u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 004548c6 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004548c9u, 1u, 0x50ull, 0x0ull);
    {   /* 004548c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004548cau, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004548ca LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004548cdu, 1u, 0x50ull, 0x0ull);
    {   /* 004548cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004548ceu, 5u, 0xfffbfb28e8ull, 0x0ull);
    {   /* 004548ce CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x4548d3u);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x004548d3u);
    s3_instruction(c, 0x004548d3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004548d3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004548d6u, 5u, 0xfffc0dd0e8ull, 0x0ull);
    {   /* 004548d6 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x4548dbu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x004548dbu);
    s3_instruction(c, 0x004548dbu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004548db OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004548dfu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 004548df LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004548e2u, 1u, 0x50ull, 0x0ull);
    {   /* 004548e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004548e3u, 5u, 0xfffae035e8ull, 0x0ull);
    {   /* 004548e3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4548e8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004548e8u);
    s3_instruction(c, 0x004548e8u, 2u, 0xc63bull, 0x0ull);
    {   /* 004548e8 CMP EAX,ESI */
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
    s3_instruction(c, 0x004548eau, 1u, 0x59ull, 0x0ull);
    {   /* 004548ea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004548ebu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004548f3; }  /* 004548eb JGE 0x4548f3 */
    s3_instruction(c, 0x004548edu, 1u, 0x50ull, 0x0ull);
    {   /* 004548ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004548eeu, 5u, 0x60b4f1e8ull, 0x0ull);
    {   /* 004548ee CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4548f3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004548f3u);
L_004548f3: ;
    s3_instruction(c, 0x004548f3u, 2u, 0x36aull, 0x0ull);
    {   /* 004548f3 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004548f5u, 2u, 0xfe6aull, 0x0ull);
    {   /* 004548f5 PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004548f7u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 004548f7 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004548fau, 5u, 0xfffae6ace8ull, 0x0ull);
    {   /* 004548fa CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x4548ffu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x004548ffu);
    s3_instruction(c, 0x004548ffu, 6u, 0x10d4b739ull, 0x0ull);
    {   /* 004548ff CMP dword ptr [EDI + 0x10d4],ESI */
        uint32_t ad_ = (c->r[7] + 0x10d4u);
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
    s3_instruction(c, 0x00454905u, 6u, 0x10d49f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x10d4u);  /* 00454905 LEA EBX,dword ptr [EDI + 0x10d4] */
    s3_instruction(c, 0x0045490bu, 7u, 0x12fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x12u));  /* 0045490b MOV dword ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00454912u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00454912 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00454915u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00454921; }  /* 00454915 JNE 0x454921 */
    s3_instruction(c, 0x00454917u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00454917 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045491cu, 5u, 0x60b4c3e8ull, 0x0ull);
    {   /* 0045491c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454921u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454921u);
L_00454921: ;
    s3_instruction(c, 0x00454921u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00454921 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00454923u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00454923 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00454926u, 1u, 0x50ull, 0x0ull);
    {   /* 00454926 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454927u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00454927 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0045492au, 1u, 0x50ull, 0x0ull);
    {   /* 0045492a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045492bu, 5u, 0xfffbfacbe8ull, 0x0ull);
    {   /* 0045492b CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x454930u);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x00454930u);
    s3_instruction(c, 0x00454930u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00454930 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00454933u, 5u, 0xfffc0d73e8ull, 0x0ull);
    {   /* 00454933 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x454938u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00454938u);
    s3_instruction(c, 0x00454938u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00454938 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045493cu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0045493c LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0045493fu, 1u, 0x50ull, 0x0ull);
    {   /* 0045493f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454940u, 5u, 0xfffadfd8e8ull, 0x0ull);
    {   /* 00454940 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x454945u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00454945u);
    s3_instruction(c, 0x00454945u, 2u, 0xc63bull, 0x0ull);
    {   /* 00454945 CMP EAX,ESI */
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
    s3_instruction(c, 0x00454947u, 1u, 0x59ull, 0x0ull);
    {   /* 00454947 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00454948u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00454950; }  /* 00454948 JGE 0x454950 */
    s3_instruction(c, 0x0045494au, 1u, 0x50ull, 0x0ull);
    {   /* 0045494a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045494bu, 5u, 0x60b494e8ull, 0x0ull);
    {   /* 0045494b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454950u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454950u);
L_00454950: ;
    s3_instruction(c, 0x00454950u, 2u, 0x36aull, 0x0ull);
    {   /* 00454950 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454952u, 2u, 0xfe6aull, 0x0ull);
    {   /* 00454952 PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454954u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00454954 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00454957u, 5u, 0xfffae64fe8ull, 0x0ull);
    {   /* 00454957 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x45495cu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0045495cu);
    s3_instruction(c, 0x0045495cu, 6u, 0x10d0b739ull, 0x0ull);
    {   /* 0045495c CMP dword ptr [EDI + 0x10d0],ESI */
        uint32_t ad_ = (c->r[7] + 0x10d0u);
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
    s3_instruction(c, 0x00454962u, 6u, 0x10d09f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x10d0u);  /* 00454962 LEA EBX,dword ptr [EDI + 0x10d0] */
    s3_instruction(c, 0x00454968u, 7u, 0x13fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x13u));  /* 00454968 MOV dword ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0045496fu, 3u, 0x105d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[3]));  /* 0045496f MOV dword ptr [EBP + 0x10],EBX */
    s3_instruction(c, 0x00454972u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045497e; }  /* 00454972 JNE 0x45497e */
    s3_instruction(c, 0x00454974u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00454974 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454979u, 5u, 0x60b466e8ull, 0x0ull);
    {   /* 00454979 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45497eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045497eu);
L_0045497e: ;
    s3_instruction(c, 0x0045497eu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0045497e MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00454980u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00454980 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00454983u, 1u, 0x50ull, 0x0ull);
    {   /* 00454983 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454984u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00454984 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00454987u, 1u, 0x50ull, 0x0ull);
    {   /* 00454987 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454988u, 5u, 0xfffbfa6ee8ull, 0x0ull);
    {   /* 00454988 CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x45498du);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x0045498du);
    s3_instruction(c, 0x0045498du, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0045498d LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00454990u, 5u, 0xfffc0d16e8ull, 0x0ull);
    {   /* 00454990 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x454995u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00454995u);
    s3_instruction(c, 0x00454995u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00454995 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00454999u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00454999 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0045499cu, 1u, 0x50ull, 0x0ull);
    {   /* 0045499c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045499du, 5u, 0xfffadf7be8ull, 0x0ull);
    {   /* 0045499d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4549a2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004549a2u);
    s3_instruction(c, 0x004549a2u, 2u, 0xc63bull, 0x0ull);
    {   /* 004549a2 CMP EAX,ESI */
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
    s3_instruction(c, 0x004549a4u, 1u, 0x59ull, 0x0ull);
    {   /* 004549a4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004549a5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004549ad; }  /* 004549a5 JGE 0x4549ad */
    s3_instruction(c, 0x004549a7u, 1u, 0x50ull, 0x0ull);
    {   /* 004549a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004549a8u, 5u, 0x60b437e8ull, 0x0ull);
    {   /* 004549a8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4549adu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004549adu);
L_004549ad: ;
    s3_instruction(c, 0x004549adu, 3u, 0xe47539ull, 0x0ull);
    {   /* 004549ad CMP dword ptr [EBP + -0x1c],ESI */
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
    s3_instruction(c, 0x004549b0u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 004549b0 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004549b3u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 004549b3 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x004549b5u, 3u, 0x47089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[6]));  /* 004549b5 MOV dword ptr [EAX + 0x4],ESI */
    s3_instruction(c, 0x004549b8u, 2u, 0xa7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004549c4; }  /* 004549b8 JLE 0x4549c4 */
    s3_instruction(c, 0x004549bau, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 004549ba MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004549bdu, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 004549bd MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x004549bfu, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 004549bf MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x004549c1u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 004549c1 MOV dword ptr [EAX + 0x4],ECX */
L_004549c4: ;
    s3_instruction(c, 0x004549c4u, 3u, 0xac458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffacu));  /* 004549c4 MOV EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x004549c7u, 6u, 0x10f487dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[7] + 0x10f4u)));  /* 004549c7 FILD dword ptr [EDI + 0x10f4] */
    s3_instruction(c, 0x004549cdu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004549cd MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004549cfu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004549cf CDQ */
    s3_instruction(c, 0x004549d0u, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 004549d0 MOV ECX,0x2710 */
    s3_instruction(c, 0x004549d5u, 6u, 0xaf14f00ddcull, 0x0ull);
    {   /* 004549d5 FMUL double ptr [0xaf14f0] */
        double v_ = rdf64(0xaf14f0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x004549dbu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4549dbu);  /* 004549db IDIV ECX */
    s3_instruction(c, 0x004549ddu, 3u, 0xb85dddull, 0x0ull);
    {   /* 004549dd FSTP double ptr [EBP + -0x48] */
        wrf64((c->r[5] + 0xffffffb8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x004549e0u, 6u, 0xffffff58b589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff58u), (uint32_t)(c->r[6]));  /* 004549e0 MOV dword ptr [EBP + -0xa8],ESI */
    s3_instruction(c, 0x004549e6u, 6u, 0xffffff5cb589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff5cu), (uint32_t)(c->r[6]));  /* 004549e6 MOV dword ptr [EBP + -0xa4],ESI */
    s3_instruction(c, 0x004549ecu, 5u, 0xbe3dull, 0x0ull);
    {   /* 004549ec CMP EAX,0xbe */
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
    s3_instruction(c, 0x004549f1u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004549fe; }  /* 004549f1 JE 0x4549fe */
    s3_instruction(c, 0x004549f3u, 5u, 0xc13dull, 0x0ull);
    {   /* 004549f3 CMP EAX,0xc1 */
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
    s3_instruction(c, 0x004549f8u, 6u, 0xe4f850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0045584d; }  /* 004549f8 JNE 0x45584d */
L_004549fe: ;
    s3_instruction(c, 0x004549feu, 2u, 0x36aull, 0x0ull);
    {   /* 004549fe PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454a00u, 2u, 0xfe6aull, 0x0ull);
    {   /* 00454a00 PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454a02u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00454a02 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00454a05u, 5u, 0xfffae5a1e8ull, 0x0ull);
    {   /* 00454a05 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x454a0au);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00454a0au);
    s3_instruction(c, 0x00454a0au, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00454a0a MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00454a0du, 2u, 0x3739ull, 0x0ull);
    {   /* 00454a0d CMP dword ptr [EDI],ESI */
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
    s3_instruction(c, 0x00454a0fu, 7u, 0x14fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x14u));  /* 00454a0f MOV dword ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00454a16u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00454a22; }  /* 00454a16 JNE 0x454a22 */
    s3_instruction(c, 0x00454a18u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00454a18 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454a1du, 5u, 0x60b3c2e8ull, 0x0ull);
    {   /* 00454a1d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454a22u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454a22u);
L_00454a22: ;
    s3_instruction(c, 0x00454a22u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00454a22 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00454a24u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00454a24 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00454a27u, 1u, 0x50ull, 0x0ull);
    {   /* 00454a27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454a28u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00454a28 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00454a2bu, 1u, 0x50ull, 0x0ull);
    {   /* 00454a2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454a2cu, 5u, 0xfffbf9cae8ull, 0x0ull);
    {   /* 00454a2c CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x454a31u);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x00454a31u);
    s3_instruction(c, 0x00454a31u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00454a31 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00454a34u, 5u, 0xfffc0c72e8ull, 0x0ull);
    {   /* 00454a34 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x454a39u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00454a39u);
    s3_instruction(c, 0x00454a39u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00454a39 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00454a3du, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00454a3d LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00454a40u, 1u, 0x50ull, 0x0ull);
    {   /* 00454a40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454a41u, 5u, 0xfffaded7e8ull, 0x0ull);
    {   /* 00454a41 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x454a46u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00454a46u);
    s3_instruction(c, 0x00454a46u, 2u, 0xc63bull, 0x0ull);
    {   /* 00454a46 CMP EAX,ESI */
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
    s3_instruction(c, 0x00454a48u, 1u, 0x59ull, 0x0ull);
    {   /* 00454a48 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00454a49u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00454a51; }  /* 00454a49 JGE 0x454a51 */
    s3_instruction(c, 0x00454a4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00454a4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454a4cu, 5u, 0x60b393e8ull, 0x0ull);
    {   /* 00454a4c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454a51u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454a51u);
L_00454a51: ;
    s3_instruction(c, 0x00454a51u, 2u, 0x36aull, 0x0ull);
    {   /* 00454a51 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454a53u, 2u, 0xfe6aull, 0x0ull);
    {   /* 00454a53 PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454a55u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00454a55 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00454a58u, 5u, 0xfffae54ee8ull, 0x0ull);
    {   /* 00454a58 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x454a5du);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00454a5du);
    s3_instruction(c, 0x00454a5du, 2u, 0x3339ull, 0x0ull);
    {   /* 00454a5d CMP dword ptr [EBX],ESI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x00454a5fu, 7u, 0x15fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x15u));  /* 00454a5f MOV dword ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00454a66u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00454a72; }  /* 00454a66 JNE 0x454a72 */
    s3_instruction(c, 0x00454a68u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00454a68 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454a6du, 5u, 0x60b372e8ull, 0x0ull);
    {   /* 00454a6d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454a72u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454a72u);
L_00454a72: ;
    s3_instruction(c, 0x00454a72u, 2u, 0x1b8bull, 0x0ull);
    c->r[3] = rd32(c->r[3]);  /* 00454a72 MOV EBX,dword ptr [EBX] */
    s3_instruction(c, 0x00454a74u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00454a74 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00454a77u, 1u, 0x50ull, 0x0ull);
    {   /* 00454a77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454a78u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00454a78 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00454a7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00454a7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454a7cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00454a7c MOV ECX,EBX */
    s3_instruction(c, 0x00454a7eu, 5u, 0xfffbf978e8ull, 0x0ull);
    {   /* 00454a7e CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x454a83u);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x00454a83u);
    s3_instruction(c, 0x00454a83u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00454a83 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00454a86u, 5u, 0xfffc0c20e8ull, 0x0ull);
    {   /* 00454a86 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x454a8bu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00454a8bu);
    s3_instruction(c, 0x00454a8bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00454a8b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00454a8fu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00454a8f LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00454a92u, 1u, 0x50ull, 0x0ull);
    {   /* 00454a92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454a93u, 5u, 0xfffade85e8ull, 0x0ull);
    {   /* 00454a93 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x454a98u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00454a98u);
    s3_instruction(c, 0x00454a98u, 2u, 0xc63bull, 0x0ull);
    {   /* 00454a98 CMP EAX,ESI */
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
    s3_instruction(c, 0x00454a9au, 1u, 0x59ull, 0x0ull);
    {   /* 00454a9a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00454a9bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00454aa3; }  /* 00454a9b JGE 0x454aa3 */
    s3_instruction(c, 0x00454a9du, 1u, 0x50ull, 0x0ull);
    {   /* 00454a9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454a9eu, 5u, 0x60b341e8ull, 0x0ull);
    {   /* 00454a9e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454aa3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454aa3u);
L_00454aa3: ;
    s3_instruction(c, 0x00454aa3u, 3u, 0xe47539ull, 0x0ull);
    {   /* 00454aa3 CMP dword ptr [EBP + -0x1c],ESI */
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
    s3_instruction(c, 0x00454aa6u, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 00454aa6 MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x00454aa9u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 00454aa9 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x00454aaeu, 6u, 0x64c8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00455100; }  /* 00454aae JLE 0x455100 */
L_00454ab4: ;
    s3_instruction(c, 0x00454ab4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00454ab4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00454ab7u, 7u, 0x64000010f4b883ull, 0x0ull);
    {   /* 00454ab7 CMP dword ptr [EAX + 0x10f4],0x64 */
        uint32_t ad_ = (c->r[0] + 0x10f4u);
        uint32_t a_ = rd32(ad_), b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00454abeu, 6u, 0x39b840full, 0x0ull);
    if (c->eflags_zf) { goto L_00454e5f; }  /* 00454abe JE 0x454e5f */
    s3_instruction(c, 0x00454ac4u, 3u, 0x87539ull, 0x0ull);
    {   /* 00454ac4 CMP dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00454ac7u, 6u, 0x181850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00454c4e; }  /* 00454ac7 JNE 0x454c4e */
    s3_instruction(c, 0x00454acdu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00454acd MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00454ad0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00454ad0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00454ad2u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00454ad2 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00454ad5u, 3u, 0xcc783ull, 0x0ull);
    {   /* 00454ad5 ADD EDI,0xc */
        uint32_t a_ = c->r[7], b_ = 0xcu;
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
    s3_instruction(c, 0x00454ad8u, 2u, 0x3739ull, 0x0ull);
    {   /* 00454ad8 CMP dword ptr [EDI],ESI */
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
    s3_instruction(c, 0x00454adau, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00454ae6; }  /* 00454ada JNE 0x454ae6 */
    s3_instruction(c, 0x00454adcu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00454adc PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454ae1u, 5u, 0x60b2fee8ull, 0x0ull);
    {   /* 00454ae1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454ae6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454ae6u);
L_00454ae6: ;
    s3_instruction(c, 0x00454ae6u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00454ae6 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00454ae8u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00454ae8 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00454aebu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00454aeb MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00454aeeu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00454aee MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00454af0u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00454af0 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00454af3u, 3u, 0xc7039ull, 0x0ull);
    {   /* 00454af3 CMP dword ptr [EAX + 0xc],ESI */
        uint32_t ad_ = (c->r[0] + 0xcu);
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
    s3_instruction(c, 0x00454af6u, 3u, 0xc788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0xcu);  /* 00454af6 LEA EDI,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00454af9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00454b05; }  /* 00454af9 JNE 0x454b05 */
    s3_instruction(c, 0x00454afbu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00454afb PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454b00u, 5u, 0x60b2dfe8ull, 0x0ull);
    {   /* 00454b00 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454b05u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454b05u);
L_00454b05: ;
    s3_instruction(c, 0x00454b05u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00454b05 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00454b07u, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 00454b07 MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x00454b0au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00454b0a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00454b0du, 6u, 0x10d4b039ull, 0x0ull);
    {   /* 00454b0d CMP dword ptr [EAX + 0x10d4],ESI */
        uint32_t ad_ = (c->r[0] + 0x10d4u);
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
    s3_instruction(c, 0x00454b13u, 6u, 0x10d4b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10d4u);  /* 00454b13 LEA EDI,dword ptr [EAX + 0x10d4] */
    s3_instruction(c, 0x00454b19u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00454b25; }  /* 00454b19 JNE 0x454b25 */
    s3_instruction(c, 0x00454b1bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00454b1b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454b20u, 5u, 0x60b2bfe8ull, 0x0ull);
    {   /* 00454b20 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454b25u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454b25u);
L_00454b25: ;
    s3_instruction(c, 0x00454b25u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00454b25 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00454b28u, 2u, 0xe8d9ull, 0x0ull);
    fpush(c, 1.0);  /* 00454b28 FLD1 */
    s3_instruction(c, 0x00454b2au, 3u, 0xb865dcull, 0x0ull);
    {   /* 00454b2a FSUB double ptr [EBP + -0x48] */
        double v_ = rdf64((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x00454b2du, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 00454b2d MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x00454b2fu, 3u, 0xc05dddull, 0x0ull);
    {   /* 00454b2f FSTP double ptr [EBP + -0x40] */
        wrf64((c->r[5] + 0xffffffc0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00454b32u, 5u, 0xfffb6e10e8ull, 0x0ull);
    {   /* 00454b32 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x454b37u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00454b37u);
    s3_instruction(c, 0x00454b37u, 3u, 0xa84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 00454b37 MOV dword ptr [EBP + -0x58],EAX */
    s3_instruction(c, 0x00454b3au, 3u, 0xac7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[6]));  /* 00454b3a MOV dword ptr [EBP + -0x54],ESI */
    s3_instruction(c, 0x00454b3du, 3u, 0xa86ddfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xffffffa8u)));  /* 00454b3d FILD qword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00454b40u, 3u, 0xc04ddcull, 0x0ull);
    {   /* 00454b40 FMUL double ptr [EBP + -0x40] */
        double v_ = rdf64((c->r[5] + 0xffffffc0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00454b43u, 5u, 0x60d4d0e8ull, 0x0ull);
    {   /* 00454b43 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x454b48u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00454b48u);
    s3_instruction(c, 0x00454b48u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00454b48 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00454b4bu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00454b4b MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00454b4eu, 5u, 0xfffb6dcde8ull, 0x0ull);
    {   /* 00454b4e CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x454b53u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x00454b53u);
    s3_instruction(c, 0x00454b53u, 6u, 0xffffff648589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff64u), (uint32_t)(c->r[0]));  /* 00454b53 MOV dword ptr [EBP + -0x9c],EAX */
    s3_instruction(c, 0x00454b59u, 6u, 0xffffff68b589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff68u), (uint32_t)(c->r[6]));  /* 00454b59 MOV dword ptr [EBP + -0x98],ESI */
    s3_instruction(c, 0x00454b5fu, 6u, 0xffffff64addfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xffffff64u)));  /* 00454b5f FILD qword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00454b65u, 3u, 0xc04ddcull, 0x0ull);
    {   /* 00454b65 FMUL double ptr [EBP + -0x40] */
        double v_ = rdf64((c->r[5] + 0xffffffc0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00454b68u, 6u, 0xaf0d480ddcull, 0x0ull);
    {   /* 00454b68 FMUL double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00454b6eu, 5u, 0x60d4a5e8ull, 0x0ull);
    {   /* 00454b6e CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x454b73u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00454b73u);
    s3_instruction(c, 0x00454b73u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00454b73 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454b76u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00454b76 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00454b78u, 1u, 0x50ull, 0x0ull);
    {   /* 00454b78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454b79u, 1u, 0x57ull, 0x0ull);
    {   /* 00454b79 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454b7au, 3u, 0x4451ffull, 0x0ull);
    {   /* 00454b7a CALL dword ptr [ECX + 0x44] */
        uint32_t t_ = rd32((c->r[1] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x454b7du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00454b7du);
    s3_instruction(c, 0x00454b7du, 2u, 0xc63bull, 0x0ull);
    {   /* 00454b7d CMP EAX,ESI */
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
    s3_instruction(c, 0x00454b7fu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00454b8d; }  /* 00454b7f JGE 0x454b8d */
    s3_instruction(c, 0x00454b81u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 00454b81 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454b86u, 1u, 0x57ull, 0x0ull);
    {   /* 00454b86 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454b87u, 1u, 0x50ull, 0x0ull);
    {   /* 00454b87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454b88u, 5u, 0x60b265e8ull, 0x0ull);
    {   /* 00454b88 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x454b8du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00454b8du);
L_00454b8d: ;
    s3_instruction(c, 0x00454b8du, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00454b8d MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00454b90u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00454b90 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00454b92u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00454b92 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00454b95u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00454b95 ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x00454b98u, 2u, 0x3739ull, 0x0ull);
    {   /* 00454b98 CMP dword ptr [EDI],ESI */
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
    s3_instruction(c, 0x00454b9au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00454ba6; }  /* 00454b9a JNE 0x454ba6 */
    s3_instruction(c, 0x00454b9cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00454b9c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454ba1u, 5u, 0x60b23ee8ull, 0x0ull);
    {   /* 00454ba1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454ba6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454ba6u);
L_00454ba6: ;
    s3_instruction(c, 0x00454ba6u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00454ba6 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00454ba8u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00454ba8 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00454babu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00454bab MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00454baeu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00454bae MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00454bb0u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00454bb0 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00454bb3u, 3u, 0x107039ull, 0x0ull);
    {   /* 00454bb3 CMP dword ptr [EAX + 0x10],ESI */
        uint32_t ad_ = (c->r[0] + 0x10u);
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
    s3_instruction(c, 0x00454bb6u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00454bb6 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00454bb9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00454bc5; }  /* 00454bb9 JNE 0x454bc5 */
    s3_instruction(c, 0x00454bbbu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00454bbb PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454bc0u, 5u, 0x60b21fe8ull, 0x0ull);
    {   /* 00454bc0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454bc5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454bc5u);
L_00454bc5: ;
    s3_instruction(c, 0x00454bc5u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00454bc5 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00454bc7u, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 00454bc7 MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x00454bcau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00454bca MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00454bcdu, 6u, 0x10d0b039ull, 0x0ull);
    {   /* 00454bcd CMP dword ptr [EAX + 0x10d0],ESI */
        uint32_t ad_ = (c->r[0] + 0x10d0u);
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
    s3_instruction(c, 0x00454bd3u, 6u, 0x10d0b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10d0u);  /* 00454bd3 LEA EDI,dword ptr [EAX + 0x10d0] */
    s3_instruction(c, 0x00454bd9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00454be5; }  /* 00454bd9 JNE 0x454be5 */
    s3_instruction(c, 0x00454bdbu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00454bdb PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454be0u, 5u, 0x60b1ffe8ull, 0x0ull);
    {   /* 00454be0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454be5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454be5u);
L_00454be5: ;
    s3_instruction(c, 0x00454be5u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00454be5 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00454be8u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 00454be8 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x00454beau, 5u, 0xfffb6d58e8ull, 0x0ull);
    {   /* 00454bea CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x454befu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00454befu);
    s3_instruction(c, 0x00454befu, 6u, 0xffffff6c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[0]));  /* 00454bef MOV dword ptr [EBP + -0x94],EAX */
    s3_instruction(c, 0x00454bf5u, 6u, 0xffffff70b589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff70u), (uint32_t)(c->r[6]));  /* 00454bf5 MOV dword ptr [EBP + -0x90],ESI */
    s3_instruction(c, 0x00454bfbu, 6u, 0xffffff6caddfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xffffff6cu)));  /* 00454bfb FILD qword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00454c01u, 3u, 0xc04ddcull, 0x0ull);
    {   /* 00454c01 FMUL double ptr [EBP + -0x40] */
        double v_ = rdf64((c->r[5] + 0xffffffc0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00454c04u, 5u, 0x60d40fe8ull, 0x0ull);
    {   /* 00454c04 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x454c09u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00454c09u);
    s3_instruction(c, 0x00454c09u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00454c09 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00454c0cu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00454c0c MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00454c0fu, 5u, 0xfffb6d0ce8ull, 0x0ull);
    {   /* 00454c0f CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x454c14u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x00454c14u);
    s3_instruction(c, 0x00454c14u, 6u, 0xffffff488589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff48u), (uint32_t)(c->r[0]));  /* 00454c14 MOV dword ptr [EBP + -0xb8],EAX */
    s3_instruction(c, 0x00454c1au, 6u, 0xffffff4cb589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff4cu), (uint32_t)(c->r[6]));  /* 00454c1a MOV dword ptr [EBP + -0xb4],ESI */
    s3_instruction(c, 0x00454c20u, 6u, 0xffffff48addfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xffffff48u)));  /* 00454c20 FILD qword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00454c26u, 3u, 0xc04ddcull, 0x0ull);
    {   /* 00454c26 FMUL double ptr [EBP + -0x40] */
        double v_ = rdf64((c->r[5] + 0xffffffc0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00454c29u, 6u, 0xaf0d480ddcull, 0x0ull);
    {   /* 00454c29 FMUL double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00454c2fu, 5u, 0x60d3e4e8ull, 0x0ull);
    {   /* 00454c2f CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x454c34u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00454c34u);
    s3_instruction(c, 0x00454c34u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00454c34 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454c37u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00454c37 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00454c39u, 1u, 0x50ull, 0x0ull);
    {   /* 00454c39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454c3au, 1u, 0x57ull, 0x0ull);
    {   /* 00454c3a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454c3bu, 3u, 0x4451ffull, 0x0ull);
    {   /* 00454c3b CALL dword ptr [ECX + 0x44] */
        uint32_t t_ = rd32((c->r[1] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x454c3eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00454c3eu);
    s3_instruction(c, 0x00454c3eu, 2u, 0xc63bull, 0x0ull);
    {   /* 00454c3e CMP EAX,ESI */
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
    s3_instruction(c, 0x00454c40u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00454c4e; }  /* 00454c40 JGE 0x454c4e */
    s3_instruction(c, 0x00454c42u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 00454c42 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454c47u, 1u, 0x57ull, 0x0ull);
    {   /* 00454c47 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454c48u, 1u, 0x50ull, 0x0ull);
    {   /* 00454c48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454c49u, 5u, 0x60b1a4e8ull, 0x0ull);
    {   /* 00454c49 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x454c4eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00454c4eu);
L_00454c4e: ;
    s3_instruction(c, 0x00454c4eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00454c4e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00454c51u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00454c51 MOV EDI,EAX */
    s3_instruction(c, 0x00454c53u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00454c53 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00454c56u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00454c56 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00454c58u, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 00454c58 SHL EDI,0x3 */
    s3_instruction(c, 0x00454c5bu, 4u, 0x407448bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + c->r[0] + 0x4u));  /* 00454c5b MOV EAX,dword ptr [EDI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00454c5fu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00454c5f ADD EAX,0xc */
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
    s3_instruction(c, 0x00454c62u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00454c62 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00454c65u, 2u, 0x3039ull, 0x0ull);
    {   /* 00454c65 CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00454c67u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00454c76; }  /* 00454c67 JNE 0x454c76 */
    s3_instruction(c, 0x00454c69u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00454c69 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454c6eu, 5u, 0x60b171e8ull, 0x0ull);
    {   /* 00454c6e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454c73u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454c73u);
    s3_instruction(c, 0x00454c73u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00454c73 MOV EAX,dword ptr [EBP + 0xc] */
L_00454c76: ;
    s3_instruction(c, 0x00454c76u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00454c76 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00454c78u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00454c78 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00454c7bu, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 00454c7b MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x00454c7eu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00454c7e MOV EAX,EDI */
    s3_instruction(c, 0x00454c80u, 2u, 0x103ull, 0x0ull);
    {   /* 00454c80 ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x00454c82u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00454c82 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00454c85u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00454c85 ADD EAX,0xc */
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
    s3_instruction(c, 0x00454c88u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00454c88 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00454c8bu, 2u, 0x3039ull, 0x0ull);
    {   /* 00454c8b CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00454c8du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00454c99; }  /* 00454c8d JNE 0x454c99 */
    s3_instruction(c, 0x00454c8fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00454c8f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454c94u, 5u, 0x60b14be8ull, 0x0ull);
    {   /* 00454c94 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454c99u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454c99u);
L_00454c99: ;
    s3_instruction(c, 0x00454c99u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00454c99 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00454c9cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00454c9c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00454c9eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00454c9e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00454ca1u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00454ca1 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00454ca4u, 5u, 0xfffb6c77e8ull, 0x0ull);
    {   /* 00454ca4 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x454ca9u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x00454ca9u);
    s3_instruction(c, 0x00454ca9u, 6u, 0xffffff388589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff38u), (uint32_t)(c->r[0]));  /* 00454ca9 MOV dword ptr [EBP + -0xc8],EAX */
    s3_instruction(c, 0x00454cafu, 6u, 0xffffff3cb589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff3cu), (uint32_t)(c->r[6]));  /* 00454caf MOV dword ptr [EBP + -0xc4],ESI */
    s3_instruction(c, 0x00454cb5u, 6u, 0xffffff38addfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xffffff38u)));  /* 00454cb5 FILD qword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00454cbbu, 3u, 0xb84ddcull, 0x0ull);
    {   /* 00454cbb FMUL double ptr [EBP + -0x48] */
        double v_ = rdf64((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00454cbeu, 5u, 0x60d355e8ull, 0x0ull);
    {   /* 00454cbe CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x454cc3u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00454cc3u);
    s3_instruction(c, 0x00454cc3u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00454cc3 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00454cc6u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00454cc6 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00454cc8u, 1u, 0x50ull, 0x0ull);
    {   /* 00454cc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454cc9u, 1u, 0x51ull, 0x0ull);
    {   /* 00454cc9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454ccau, 3u, 0x4452ffull, 0x0ull);
    {   /* 00454cca CALL dword ptr [EDX + 0x44] */
        uint32_t t_ = rd32((c->r[2] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x454ccdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00454ccdu);
    s3_instruction(c, 0x00454ccdu, 2u, 0xc63bull, 0x0ull);
    {   /* 00454ccd CMP EAX,ESI */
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
    s3_instruction(c, 0x00454ccfu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00454cdf; }  /* 00454ccf JGE 0x454cdf */
    s3_instruction(c, 0x00454cd1u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00454cd1 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454cd6u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00454cd6 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454cd9u, 1u, 0x50ull, 0x0ull);
    {   /* 00454cd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454cdau, 5u, 0x60b113e8ull, 0x0ull);
    {   /* 00454cda CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x454cdfu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00454cdfu);
L_00454cdf: ;
    s3_instruction(c, 0x00454cdfu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00454cdf MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00454ce2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00454ce2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00454ce4u, 4u, 0x407448bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + c->r[0] + 0x4u));  /* 00454ce4 MOV EAX,dword ptr [EDI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00454ce8u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00454ce8 ADD EAX,0xc */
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
    s3_instruction(c, 0x00454cebu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00454ceb MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00454ceeu, 2u, 0x3039ull, 0x0ull);
    {   /* 00454cee CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00454cf0u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00454cff; }  /* 00454cf0 JNE 0x454cff */
    s3_instruction(c, 0x00454cf2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00454cf2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454cf7u, 5u, 0x60b0e8e8ull, 0x0ull);
    {   /* 00454cf7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454cfcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454cfcu);
    s3_instruction(c, 0x00454cfcu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00454cfc MOV EAX,dword ptr [EBP + 0xc] */
L_00454cff: ;
    s3_instruction(c, 0x00454cffu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00454cff MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00454d01u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00454d01 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00454d04u, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 00454d04 MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x00454d07u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00454d07 MOV EAX,EDI */
    s3_instruction(c, 0x00454d09u, 2u, 0x103ull, 0x0ull);
    {   /* 00454d09 ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x00454d0bu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00454d0b MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00454d0eu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00454d0e ADD EAX,0xc */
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
    s3_instruction(c, 0x00454d11u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00454d11 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00454d14u, 2u, 0x3039ull, 0x0ull);
    {   /* 00454d14 CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00454d16u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00454d22; }  /* 00454d16 JNE 0x454d22 */
    s3_instruction(c, 0x00454d18u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00454d18 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454d1du, 5u, 0x60b0c2e8ull, 0x0ull);
    {   /* 00454d1d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454d22u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454d22u);
L_00454d22: ;
    s3_instruction(c, 0x00454d22u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00454d22 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00454d25u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00454d25 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00454d27u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00454d27 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00454d2au, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00454d2a MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00454d2du, 5u, 0xfffb6c15e8ull, 0x0ull);
    {   /* 00454d2d CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x454d32u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00454d32u);
    s3_instruction(c, 0x00454d32u, 6u, 0xffffff248589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff24u), (uint32_t)(c->r[0]));  /* 00454d32 MOV dword ptr [EBP + -0xdc],EAX */
    s3_instruction(c, 0x00454d38u, 6u, 0xffffff28b589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff28u), (uint32_t)(c->r[6]));  /* 00454d38 MOV dword ptr [EBP + -0xd8],ESI */
    s3_instruction(c, 0x00454d3eu, 6u, 0xffffff24addfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xffffff24u)));  /* 00454d3e FILD qword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00454d44u, 3u, 0xb84ddcull, 0x0ull);
    {   /* 00454d44 FMUL double ptr [EBP + -0x48] */
        double v_ = rdf64((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00454d47u, 5u, 0x60d2cce8ull, 0x0ull);
    {   /* 00454d47 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x454d4cu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00454d4cu);
    s3_instruction(c, 0x00454d4cu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00454d4c MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00454d4fu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00454d4f MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00454d51u, 1u, 0x50ull, 0x0ull);
    {   /* 00454d51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454d52u, 1u, 0x51ull, 0x0ull);
    {   /* 00454d52 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454d53u, 3u, 0x4c52ffull, 0x0ull);
    {   /* 00454d53 CALL dword ptr [EDX + 0x4c] */
        uint32_t t_ = rd32((c->r[2] + 0x4cu));
        c->r[4] -= 4; wr32(c->r[4], 0x454d56u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00454d56u);
    s3_instruction(c, 0x00454d56u, 2u, 0xc63bull, 0x0ull);
    {   /* 00454d56 CMP EAX,ESI */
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
    s3_instruction(c, 0x00454d58u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00454d68; }  /* 00454d58 JGE 0x454d68 */
    s3_instruction(c, 0x00454d5au, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00454d5a PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454d5fu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00454d5f PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454d62u, 1u, 0x50ull, 0x0ull);
    {   /* 00454d62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454d63u, 5u, 0x60b08ae8ull, 0x0ull);
    {   /* 00454d63 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x454d68u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00454d68u);
L_00454d68: ;
    s3_instruction(c, 0x00454d68u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00454d68 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00454d6bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00454d6b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00454d6du, 4u, 0x407448bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + c->r[0] + 0x4u));  /* 00454d6d MOV EAX,dword ptr [EDI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00454d71u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00454d71 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00454d74u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00454d74 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00454d77u, 2u, 0x3039ull, 0x0ull);
    {   /* 00454d77 CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00454d79u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00454d88; }  /* 00454d79 JNE 0x454d88 */
    s3_instruction(c, 0x00454d7bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00454d7b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454d80u, 5u, 0x60b05fe8ull, 0x0ull);
    {   /* 00454d80 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454d85u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454d85u);
    s3_instruction(c, 0x00454d85u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00454d85 MOV EAX,dword ptr [EBP + 0xc] */
L_00454d88: ;
    s3_instruction(c, 0x00454d88u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00454d88 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00454d8au, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00454d8a MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00454d8du, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 00454d8d MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x00454d90u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00454d90 MOV EAX,EDI */
    s3_instruction(c, 0x00454d92u, 2u, 0x103ull, 0x0ull);
    {   /* 00454d92 ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x00454d94u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00454d94 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00454d97u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00454d97 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00454d9au, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00454d9a MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00454d9du, 2u, 0x3039ull, 0x0ull);
    {   /* 00454d9d CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00454d9fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00454dab; }  /* 00454d9f JNE 0x454dab */
    s3_instruction(c, 0x00454da1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00454da1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454da6u, 5u, 0x60b039e8ull, 0x0ull);
    {   /* 00454da6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454dabu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454dabu);
L_00454dab: ;
    s3_instruction(c, 0x00454dabu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00454dab MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00454daeu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00454dae MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00454db0u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00454db0 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00454db3u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00454db3 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00454db6u, 5u, 0xfffb6b65e8ull, 0x0ull);
    {   /* 00454db6 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x454dbbu);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x00454dbbu);
    s3_instruction(c, 0x00454dbbu, 6u, 0xffffff7c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff7cu), (uint32_t)(c->r[0]));  /* 00454dbb MOV dword ptr [EBP + -0x84],EAX */
    s3_instruction(c, 0x00454dc1u, 3u, 0x807589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(c->r[6]));  /* 00454dc1 MOV dword ptr [EBP + -0x80],ESI */
    s3_instruction(c, 0x00454dc4u, 6u, 0xffffff7caddfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xffffff7cu)));  /* 00454dc4 FILD qword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00454dcau, 3u, 0xb84ddcull, 0x0ull);
    {   /* 00454dca FMUL double ptr [EBP + -0x48] */
        double v_ = rdf64((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00454dcdu, 5u, 0x60d246e8ull, 0x0ull);
    {   /* 00454dcd CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x454dd2u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00454dd2u);
    s3_instruction(c, 0x00454dd2u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00454dd2 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00454dd5u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00454dd5 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00454dd7u, 1u, 0x50ull, 0x0ull);
    {   /* 00454dd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454dd8u, 1u, 0x51ull, 0x0ull);
    {   /* 00454dd8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454dd9u, 3u, 0x4452ffull, 0x0ull);
    {   /* 00454dd9 CALL dword ptr [EDX + 0x44] */
        uint32_t t_ = rd32((c->r[2] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x454ddcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00454ddcu);
    s3_instruction(c, 0x00454ddcu, 2u, 0xc63bull, 0x0ull);
    {   /* 00454ddc CMP EAX,ESI */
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
    s3_instruction(c, 0x00454ddeu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00454dee; }  /* 00454dde JGE 0x454dee */
    s3_instruction(c, 0x00454de0u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00454de0 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454de5u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00454de5 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454de8u, 1u, 0x50ull, 0x0ull);
    {   /* 00454de8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454de9u, 5u, 0x60b004e8ull, 0x0ull);
    {   /* 00454de9 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x454deeu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00454deeu);
L_00454dee: ;
    s3_instruction(c, 0x00454deeu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00454dee MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00454df1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00454df1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00454df3u, 4u, 0x407448bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + c->r[0] + 0x4u));  /* 00454df3 MOV EAX,dword ptr [EDI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00454df7u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00454df7 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00454dfau, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00454dfa MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00454dfdu, 2u, 0x3039ull, 0x0ull);
    {   /* 00454dfd CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00454dffu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00454e0e; }  /* 00454dff JNE 0x454e0e */
    s3_instruction(c, 0x00454e01u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00454e01 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454e06u, 5u, 0x60afd9e8ull, 0x0ull);
    {   /* 00454e06 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454e0bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454e0bu);
    s3_instruction(c, 0x00454e0bu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00454e0b MOV EAX,dword ptr [EBP + 0xc] */
L_00454e0e: ;
    s3_instruction(c, 0x00454e0eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00454e0e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00454e10u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00454e10 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00454e13u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00454e13 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00454e16u, 2u, 0x3803ull, 0x0ull);
    {   /* 00454e16 ADD EDI,dword ptr [EAX] */
        uint32_t a_ = c->r[7], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x00454e18u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00454e18 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00454e1bu, 3u, 0x107039ull, 0x0ull);
    {   /* 00454e1b CMP dword ptr [EAX + 0x10],ESI */
        uint32_t ad_ = (c->r[0] + 0x10u);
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
    s3_instruction(c, 0x00454e1eu, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00454e1e LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00454e21u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00454e2d; }  /* 00454e21 JNE 0x454e2d */
    s3_instruction(c, 0x00454e23u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00454e23 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454e28u, 5u, 0x60afb7e8ull, 0x0ull);
    {   /* 00454e28 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454e2du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454e2du);
L_00454e2d: ;
    s3_instruction(c, 0x00454e2du, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00454e2d MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00454e30u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 00454e30 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x00454e32u, 5u, 0xfffb6b10e8ull, 0x0ull);
    {   /* 00454e32 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x454e37u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00454e37u);
    s3_instruction(c, 0x00454e37u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00454e37 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00454e3au, 3u, 0xdc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[6]));  /* 00454e3a MOV dword ptr [EBP + -0x24],ESI */
    s3_instruction(c, 0x00454e3du, 3u, 0xd86ddfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xffffffd8u)));  /* 00454e3d FILD qword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00454e40u, 3u, 0xb84ddcull, 0x0ull);
    {   /* 00454e40 FMUL double ptr [EBP + -0x48] */
        double v_ = rdf64((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00454e43u, 5u, 0x60d1d0e8ull, 0x0ull);
    {   /* 00454e43 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x454e48u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00454e48u);
    s3_instruction(c, 0x00454e48u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00454e48 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00454e4au, 1u, 0x50ull, 0x0ull);
    {   /* 00454e4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454e4bu, 1u, 0x57ull, 0x0ull);
    {   /* 00454e4b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454e4cu, 3u, 0x4c51ffull, 0x0ull);
    {   /* 00454e4c CALL dword ptr [ECX + 0x4c] */
        uint32_t t_ = rd32((c->r[1] + 0x4cu));
        c->r[4] -= 4; wr32(c->r[4], 0x454e4fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00454e4fu);
    s3_instruction(c, 0x00454e4fu, 2u, 0xc63bull, 0x0ull);
    {   /* 00454e4f CMP EAX,ESI */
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
    s3_instruction(c, 0x00454e51u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00454e5f; }  /* 00454e51 JGE 0x454e5f */
    s3_instruction(c, 0x00454e53u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00454e53 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454e58u, 1u, 0x57ull, 0x0ull);
    {   /* 00454e58 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454e59u, 1u, 0x50ull, 0x0ull);
    {   /* 00454e59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454e5au, 5u, 0x60af93e8ull, 0x0ull);
    {   /* 00454e5a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x454e5fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00454e5fu);
L_00454e5f: ;
    s3_instruction(c, 0x00454e5fu, 1u, 0x53ull, 0x0ull);
    {   /* 00454e5f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454e60u, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00454e60 LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00454e66u, 5u, 0xfffae11ae8ull, 0x0ull);
    {   /* 00454e66 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x454e6bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00454e6bu);
    s3_instruction(c, 0x00454e6bu, 1u, 0x53ull, 0x0ull);
    {   /* 00454e6b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454e6cu, 6u, 0xfffffe9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 00454e6c LEA ECX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00454e72u, 7u, 0x16fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x16u));  /* 00454e72 MOV dword ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00454e79u, 5u, 0xfffae107e8ull, 0x0ull);
    {   /* 00454e79 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x454e7eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00454e7eu);
    s3_instruction(c, 0x00454e7eu, 1u, 0x53ull, 0x0ull);
    {   /* 00454e7e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454e7fu, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00454e7f LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00454e85u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00454e85 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00454e89u, 5u, 0xfffae0f7e8ull, 0x0ull);
    {   /* 00454e89 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x454e8eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00454e8eu);
    s3_instruction(c, 0x00454e8eu, 1u, 0x53ull, 0x0ull);
    {   /* 00454e8e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454e8fu, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00454e8f LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00454e95u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00454e95 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00454e99u, 5u, 0xfffae0e7e8ull, 0x0ull);
    {   /* 00454e99 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x454e9eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00454e9eu);
    s3_instruction(c, 0x00454e9eu, 1u, 0x53ull, 0x0ull);
    {   /* 00454e9e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454e9fu, 6u, 0xfffffeac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 00454e9f LEA ECX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00454ea5u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00454ea5 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00454ea9u, 5u, 0xfffae0d7e8ull, 0x0ull);
    {   /* 00454ea9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x454eaeu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00454eaeu);
    s3_instruction(c, 0x00454eaeu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00454eae MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00454eb1u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00454eb1 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00454eb4u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00454eb4 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00454eb8u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00454eb8 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00454ebau, 4u, 0x4c8448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[1] * 8u + 0x4u));  /* 00454eba MOV EAX,dword ptr [EAX + ECX*0x8 + 0x4] */
    s3_instruction(c, 0x00454ebeu, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 00454ebe MOV EAX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00454ec1u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00454ec1 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00454ec4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00454ec4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00454ec7u, 6u, 0x10d4b039ull, 0x0ull);
    {   /* 00454ec7 CMP dword ptr [EAX + 0x10d4],ESI */
        uint32_t ad_ = (c->r[0] + 0x10d4u);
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
    s3_instruction(c, 0x00454ecdu, 6u, 0x10d4b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10d4u);  /* 00454ecd LEA EDI,dword ptr [EAX + 0x10d4] */
    s3_instruction(c, 0x00454ed3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00454edf; }  /* 00454ed3 JNE 0x454edf */
    s3_instruction(c, 0x00454ed5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00454ed5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454edau, 5u, 0x60af05e8ull, 0x0ull);
    {   /* 00454eda CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454edfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454edfu);
L_00454edf: ;
    s3_instruction(c, 0x00454edfu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00454edf MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00454ee1u, 6u, 0xfffffedc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffedcu);  /* 00454ee1 LEA EAX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00454ee7u, 1u, 0x50ull, 0x0ull);
    {   /* 00454ee7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454ee8u, 6u, 0xfffffe9c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe9cu);  /* 00454ee8 LEA EAX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00454eeeu, 1u, 0x50ull, 0x0ull);
    {   /* 00454eee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454eefu, 6u, 0xfffffecc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeccu);  /* 00454eef LEA EAX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00454ef5u, 1u, 0x50ull, 0x0ull);
    {   /* 00454ef5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454ef6u, 6u, 0xfffffeec858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeecu);  /* 00454ef6 LEA EAX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00454efcu, 1u, 0x50ull, 0x0ull);
    {   /* 00454efc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454efdu, 6u, 0xfffffeac858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeacu);  /* 00454efd LEA EAX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00454f03u, 1u, 0x50ull, 0x0ull);
    {   /* 00454f03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454f04u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00454f04 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454f07u, 6u, 0xfffffe8c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe8cu);  /* 00454f07 LEA EAX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x00454f0du, 1u, 0x50ull, 0x0ull);
    {   /* 00454f0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454f0eu, 5u, 0xfffd1c98e8ull, 0x0ull);
    {   /* 00454f0e CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x454f13u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x00454f13u);
    s3_instruction(c, 0x00454f13u, 6u, 0xfffffe8c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe8cu);  /* 00454f13 LEA EAX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x00454f19u, 1u, 0x50ull, 0x0ull);
    {   /* 00454f19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454f1au, 5u, 0xfffad9fee8ull, 0x0ull);
    {   /* 00454f1a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x454f1fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00454f1fu);
    s3_instruction(c, 0x00454f1fu, 2u, 0xc63bull, 0x0ull);
    {   /* 00454f1f CMP EAX,ESI */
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
    s3_instruction(c, 0x00454f21u, 1u, 0x59ull, 0x0ull);
    {   /* 00454f21 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00454f22u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00454f2a; }  /* 00454f22 JGE 0x454f2a */
    s3_instruction(c, 0x00454f24u, 1u, 0x50ull, 0x0ull);
    {   /* 00454f24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454f25u, 5u, 0x60aebae8ull, 0x0ull);
    {   /* 00454f25 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454f2au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454f2au);
L_00454f2a: ;
    s3_instruction(c, 0x00454f2au, 6u, 0xfffffeac858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeacu);  /* 00454f2a LEA EAX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00454f30u, 1u, 0x50ull, 0x0ull);
    {   /* 00454f30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454f31u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00454f31 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00454f35u, 5u, 0xfffad9e3e8ull, 0x0ull);
    {   /* 00454f35 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x454f3au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00454f3au);
    s3_instruction(c, 0x00454f3au, 2u, 0xc63bull, 0x0ull);
    {   /* 00454f3a CMP EAX,ESI */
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
    s3_instruction(c, 0x00454f3cu, 1u, 0x59ull, 0x0ull);
    {   /* 00454f3c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00454f3du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00454f45; }  /* 00454f3d JGE 0x454f45 */
    s3_instruction(c, 0x00454f3fu, 1u, 0x50ull, 0x0ull);
    {   /* 00454f3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454f40u, 5u, 0x60ae9fe8ull, 0x0ull);
    {   /* 00454f40 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454f45u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454f45u);
L_00454f45: ;
    s3_instruction(c, 0x00454f45u, 6u, 0xfffffeec858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeecu);  /* 00454f45 LEA EAX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00454f4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00454f4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454f4cu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00454f4c MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00454f50u, 5u, 0xfffad9c8e8ull, 0x0ull);
    {   /* 00454f50 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x454f55u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00454f55u);
    s3_instruction(c, 0x00454f55u, 2u, 0xc63bull, 0x0ull);
    {   /* 00454f55 CMP EAX,ESI */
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
    s3_instruction(c, 0x00454f57u, 1u, 0x59ull, 0x0ull);
    {   /* 00454f57 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00454f58u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00454f60; }  /* 00454f58 JGE 0x454f60 */
    s3_instruction(c, 0x00454f5au, 1u, 0x50ull, 0x0ull);
    {   /* 00454f5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454f5bu, 5u, 0x60ae84e8ull, 0x0ull);
    {   /* 00454f5b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454f60u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454f60u);
L_00454f60: ;
    s3_instruction(c, 0x00454f60u, 6u, 0xfffffecc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeccu);  /* 00454f60 LEA EAX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00454f66u, 1u, 0x50ull, 0x0ull);
    {   /* 00454f66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454f67u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00454f67 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00454f6bu, 5u, 0xfffad9ade8ull, 0x0ull);
    {   /* 00454f6b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x454f70u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00454f70u);
    s3_instruction(c, 0x00454f70u, 2u, 0xc63bull, 0x0ull);
    {   /* 00454f70 CMP EAX,ESI */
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
    s3_instruction(c, 0x00454f72u, 1u, 0x59ull, 0x0ull);
    {   /* 00454f72 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00454f73u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00454f7b; }  /* 00454f73 JGE 0x454f7b */
    s3_instruction(c, 0x00454f75u, 1u, 0x50ull, 0x0ull);
    {   /* 00454f75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454f76u, 5u, 0x60ae69e8ull, 0x0ull);
    {   /* 00454f76 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454f7bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454f7bu);
L_00454f7b: ;
    s3_instruction(c, 0x00454f7bu, 6u, 0xfffffe9c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe9cu);  /* 00454f7b LEA EAX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00454f81u, 1u, 0x50ull, 0x0ull);
    {   /* 00454f81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454f82u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00454f82 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00454f86u, 5u, 0xfffad992e8ull, 0x0ull);
    {   /* 00454f86 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x454f8bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00454f8bu);
    s3_instruction(c, 0x00454f8bu, 2u, 0xc63bull, 0x0ull);
    {   /* 00454f8b CMP EAX,ESI */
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
    s3_instruction(c, 0x00454f8du, 1u, 0x59ull, 0x0ull);
    {   /* 00454f8d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00454f8eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00454f96; }  /* 00454f8e JGE 0x454f96 */
    s3_instruction(c, 0x00454f90u, 1u, 0x50ull, 0x0ull);
    {   /* 00454f90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454f91u, 5u, 0x60ae4ee8ull, 0x0ull);
    {   /* 00454f91 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454f96u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454f96u);
L_00454f96: ;
    s3_instruction(c, 0x00454f96u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00454f96 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00454f9au, 6u, 0xfffffedc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffedcu);  /* 00454f9a LEA EAX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00454fa0u, 1u, 0x50ull, 0x0ull);
    {   /* 00454fa0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454fa1u, 5u, 0xfffad977e8ull, 0x0ull);
    {   /* 00454fa1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x454fa6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00454fa6u);
    s3_instruction(c, 0x00454fa6u, 2u, 0xc63bull, 0x0ull);
    {   /* 00454fa6 CMP EAX,ESI */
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
    s3_instruction(c, 0x00454fa8u, 1u, 0x59ull, 0x0ull);
    {   /* 00454fa8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00454fa9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00454fb1; }  /* 00454fa9 JGE 0x454fb1 */
    s3_instruction(c, 0x00454fabu, 1u, 0x50ull, 0x0ull);
    {   /* 00454fab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454facu, 5u, 0x60ae33e8ull, 0x0ull);
    {   /* 00454fac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x454fb1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00454fb1u);
L_00454fb1: ;
    s3_instruction(c, 0x00454fb1u, 1u, 0x53ull, 0x0ull);
    {   /* 00454fb1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454fb2u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00454fb2 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00454fb5u, 5u, 0xfffadfcbe8ull, 0x0ull);
    {   /* 00454fb5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x454fbau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00454fbau);
    s3_instruction(c, 0x00454fbau, 1u, 0x53ull, 0x0ull);
    {   /* 00454fba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454fbbu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00454fbb LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00454fbeu, 7u, 0x1bfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1bu));  /* 00454fbe MOV dword ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00454fc5u, 5u, 0xfffadfbbe8ull, 0x0ull);
    {   /* 00454fc5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x454fcau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00454fcau);
    s3_instruction(c, 0x00454fcau, 1u, 0x53ull, 0x0ull);
    {   /* 00454fca PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454fcbu, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00454fcb LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00454fd1u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00454fd1 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00454fd5u, 5u, 0xfffadfabe8ull, 0x0ull);
    {   /* 00454fd5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x454fdau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00454fdau);
    s3_instruction(c, 0x00454fdau, 1u, 0x53ull, 0x0ull);
    {   /* 00454fda PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454fdbu, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00454fdb LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00454fe1u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 00454fe1 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00454fe5u, 5u, 0xfffadf9be8ull, 0x0ull);
    {   /* 00454fe5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x454feau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00454feau);
    s3_instruction(c, 0x00454feau, 1u, 0x53ull, 0x0ull);
    {   /* 00454fea PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00454febu, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00454feb LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00454ff1u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00454ff1 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00454ff5u, 5u, 0xfffadf8be8ull, 0x0ull);
    {   /* 00454ff5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x454ffau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00454ffau);
    s3_instruction(c, 0x00454ffau, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00454ffa MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00454ffdu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00454ffd MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00455000u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 00455000 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x00455004u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00455004 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00455006u, 4u, 0x4c8448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[1] * 8u + 0x4u));  /* 00455006 MOV EAX,dword ptr [EAX + ECX*0x8 + 0x4] */
    s3_instruction(c, 0x0045500au, 3u, 0x10408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 0045500a MOV EAX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0045500du, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0045500d MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00455010u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00455010 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00455013u, 6u, 0x10d0b039ull, 0x0ull);
    {   /* 00455013 CMP dword ptr [EAX + 0x10d0],ESI */
        uint32_t ad_ = (c->r[0] + 0x10d0u);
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
    s3_instruction(c, 0x00455019u, 6u, 0x10d0b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10d0u);  /* 00455019 LEA EDI,dword ptr [EAX + 0x10d0] */
    s3_instruction(c, 0x0045501fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045502b; }  /* 0045501f JNE 0x45502b */
    s3_instruction(c, 0x00455021u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00455021 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455026u, 5u, 0x60adb9e8ull, 0x0ull);
    {   /* 00455026 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45502bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045502bu);
L_0045502b: ;
    s3_instruction(c, 0x0045502bu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 0045502b MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x0045502du, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0045502d LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00455030u, 1u, 0x50ull, 0x0ull);
    {   /* 00455030 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455031u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00455031 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00455034u, 1u, 0x50ull, 0x0ull);
    {   /* 00455034 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455035u, 6u, 0xfffffefc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffefcu);  /* 00455035 LEA EAX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x0045503bu, 1u, 0x50ull, 0x0ull);
    {   /* 0045503b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045503cu, 6u, 0xfffffebc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffebcu);  /* 0045503c LEA EAX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00455042u, 1u, 0x50ull, 0x0ull);
    {   /* 00455042 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455043u, 6u, 0xffffff0c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff0cu);  /* 00455043 LEA EAX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00455049u, 1u, 0x50ull, 0x0ull);
    {   /* 00455049 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045504au, 3u, 0xc75ffull, 0x0ull);
    {   /* 0045504a PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045504du, 6u, 0xfffffe7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe7cu);  /* 0045504d LEA EAX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x00455053u, 1u, 0x50ull, 0x0ull);
    {   /* 00455053 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455054u, 5u, 0xfffd1b52e8ull, 0x0ull);
    {   /* 00455054 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x455059u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x00455059u);
    s3_instruction(c, 0x00455059u, 6u, 0xfffffe7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe7cu);  /* 00455059 LEA EAX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x0045505fu, 1u, 0x50ull, 0x0ull);
    {   /* 0045505f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455060u, 5u, 0xfffad8b8e8ull, 0x0ull);
    {   /* 00455060 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x455065u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00455065u);
    s3_instruction(c, 0x00455065u, 2u, 0xc63bull, 0x0ull);
    {   /* 00455065 CMP EAX,ESI */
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
    s3_instruction(c, 0x00455067u, 1u, 0x59ull, 0x0ull);
    {   /* 00455067 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00455068u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00455070; }  /* 00455068 JGE 0x455070 */
    s3_instruction(c, 0x0045506au, 1u, 0x50ull, 0x0ull);
    {   /* 0045506a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045506bu, 5u, 0x60ad74e8ull, 0x0ull);
    {   /* 0045506b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455070u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455070u);
L_00455070: ;
    s3_instruction(c, 0x00455070u, 6u, 0xffffff0c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff0cu);  /* 00455070 LEA EAX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00455076u, 1u, 0x50ull, 0x0ull);
    {   /* 00455076 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455077u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00455077 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0045507bu, 5u, 0xfffad89de8ull, 0x0ull);
    {   /* 0045507b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x455080u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00455080u);
    s3_instruction(c, 0x00455080u, 2u, 0xc63bull, 0x0ull);
    {   /* 00455080 CMP EAX,ESI */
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
    s3_instruction(c, 0x00455082u, 1u, 0x59ull, 0x0ull);
    {   /* 00455082 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00455083u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045508b; }  /* 00455083 JGE 0x45508b */
    s3_instruction(c, 0x00455085u, 1u, 0x50ull, 0x0ull);
    {   /* 00455085 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455086u, 5u, 0x60ad59e8ull, 0x0ull);
    {   /* 00455086 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45508bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045508bu);
L_0045508b: ;
    s3_instruction(c, 0x0045508bu, 6u, 0xfffffebc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffebcu);  /* 0045508b LEA EAX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00455091u, 1u, 0x50ull, 0x0ull);
    {   /* 00455091 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455092u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 00455092 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00455096u, 5u, 0xfffad882e8ull, 0x0ull);
    {   /* 00455096 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45509bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045509bu);
    s3_instruction(c, 0x0045509bu, 2u, 0xc63bull, 0x0ull);
    {   /* 0045509b CMP EAX,ESI */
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
    s3_instruction(c, 0x0045509du, 1u, 0x59ull, 0x0ull);
    {   /* 0045509d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045509eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004550a6; }  /* 0045509e JGE 0x4550a6 */
    s3_instruction(c, 0x004550a0u, 1u, 0x50ull, 0x0ull);
    {   /* 004550a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004550a1u, 5u, 0x60ad3ee8ull, 0x0ull);
    {   /* 004550a1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4550a6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004550a6u);
L_004550a6: ;
    s3_instruction(c, 0x004550a6u, 6u, 0xfffffefc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffefcu);  /* 004550a6 LEA EAX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x004550acu, 1u, 0x50ull, 0x0ull);
    {   /* 004550ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004550adu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 004550ad MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x004550b1u, 5u, 0xfffad867e8ull, 0x0ull);
    {   /* 004550b1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4550b6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004550b6u);
    s3_instruction(c, 0x004550b6u, 2u, 0xc63bull, 0x0ull);
    {   /* 004550b6 CMP EAX,ESI */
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
    s3_instruction(c, 0x004550b8u, 1u, 0x59ull, 0x0ull);
    {   /* 004550b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004550b9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004550c1; }  /* 004550b9 JGE 0x4550c1 */
    s3_instruction(c, 0x004550bbu, 1u, 0x50ull, 0x0ull);
    {   /* 004550bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004550bcu, 5u, 0x60ad23e8ull, 0x0ull);
    {   /* 004550bc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4550c1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004550c1u);
L_004550c1: ;
    s3_instruction(c, 0x004550c1u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 004550c1 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x004550c4u, 1u, 0x50ull, 0x0ull);
    {   /* 004550c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004550c5u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 004550c5 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x004550c9u, 5u, 0xfffad84fe8ull, 0x0ull);
    {   /* 004550c9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4550ceu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004550ceu);
    s3_instruction(c, 0x004550ceu, 2u, 0xc63bull, 0x0ull);
    {   /* 004550ce CMP EAX,ESI */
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
    s3_instruction(c, 0x004550d0u, 1u, 0x59ull, 0x0ull);
    {   /* 004550d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004550d1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004550d9; }  /* 004550d1 JGE 0x4550d9 */
    s3_instruction(c, 0x004550d3u, 1u, 0x50ull, 0x0ull);
    {   /* 004550d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004550d4u, 5u, 0x60ad0be8ull, 0x0ull);
    {   /* 004550d4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4550d9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004550d9u);
L_004550d9: ;
    s3_instruction(c, 0x004550d9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004550d9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004550ddu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 004550dd LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x004550e0u, 1u, 0x50ull, 0x0ull);
    {   /* 004550e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004550e1u, 5u, 0xfffad837e8ull, 0x0ull);
    {   /* 004550e1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4550e6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004550e6u);
    s3_instruction(c, 0x004550e6u, 2u, 0xc63bull, 0x0ull);
    {   /* 004550e6 CMP EAX,ESI */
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
    s3_instruction(c, 0x004550e8u, 1u, 0x59ull, 0x0ull);
    {   /* 004550e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004550e9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004550f1; }  /* 004550e9 JGE 0x4550f1 */
    s3_instruction(c, 0x004550ebu, 1u, 0x50ull, 0x0ull);
    {   /* 004550eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004550ecu, 5u, 0x60acf3e8ull, 0x0ull);
    {   /* 004550ec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4550f1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004550f1u);
L_004550f1: ;
    s3_instruction(c, 0x004550f1u, 3u, 0x845ffull, 0x0ull);
    {   /* 004550f1 INC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x004550f4u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004550f4 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004550f7u, 3u, 0xe4453bull, 0x0ull);
    {   /* 004550f7 CMP EAX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004550fau, 6u, 0xfffff9b48c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00454ab4; }  /* 004550fa JL 0x454ab4 */
L_00455100: ;
    s3_instruction(c, 0x00455100u, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 00455100 MOV dword ptr [EBP + 0x8],ESI */
L_00455103: ;
    s3_instruction(c, 0x00455103u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00455103 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00455106u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 00455106 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x00455108u, 2u, 0xce3bull, 0x0ull);
    {   /* 00455108 CMP ECX,ESI */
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
    s3_instruction(c, 0x0045510au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0045510a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0045510du, 6u, 0x649840full, 0x0ull);
    if (c->eflags_zf) { goto L_0045575c; }  /* 0045510d JE 0x45575c */
    s3_instruction(c, 0x00455113u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 00455113 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00455116u, 3u, 0xfc513bull, 0x0ull);
    {   /* 00455116 CMP EDX,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00455119u, 6u, 0x63d830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0045575c; }  /* 00455119 JAE 0x45575c */
    s3_instruction(c, 0x0045511fu, 7u, 0x64000010f4b883ull, 0x0ull);
    {   /* 0045511f CMP dword ptr [EAX + 0x10f4],0x64 */
        uint32_t ad_ = (c->r[0] + 0x10f4u);
        uint32_t a_ = rd32(ad_), b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00455126u, 6u, 0x396840full, 0x0ull);
    if (c->eflags_zf) { goto L_004554c2; }  /* 00455126 JE 0x4554c2 */
    s3_instruction(c, 0x0045512cu, 2u, 0xd63bull, 0x0ull);
    {   /* 0045512c CMP EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045512eu, 6u, 0x17a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004552ae; }  /* 0045512e JNE 0x4552ae */
    s3_instruction(c, 0x00455134u, 3u, 0x4498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 00455134 MOV ECX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00455137u, 3u, 0xc7139ull, 0x0ull);
    {   /* 00455137 CMP dword ptr [ECX + 0xc],ESI */
        uint32_t ad_ = (c->r[1] + 0xcu);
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
    s3_instruction(c, 0x0045513au, 3u, 0xc798dull, 0x0ull);
    c->r[7] = (c->r[1] + 0xcu);  /* 0045513a LEA EDI,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x0045513du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00455149; }  /* 0045513d JNE 0x455149 */
    s3_instruction(c, 0x0045513fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0045513f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455144u, 5u, 0x60ac9be8ull, 0x0ull);
    {   /* 00455144 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455149u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455149u);
L_00455149: ;
    s3_instruction(c, 0x00455149u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00455149 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0045514bu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0045514b MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x0045514eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0045514e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00455151u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00455151 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00455153u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00455153 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00455156u, 3u, 0xc7039ull, 0x0ull);
    {   /* 00455156 CMP dword ptr [EAX + 0xc],ESI */
        uint32_t ad_ = (c->r[0] + 0xcu);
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
    s3_instruction(c, 0x00455159u, 3u, 0xc788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0xcu);  /* 00455159 LEA EDI,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x0045515cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00455168; }  /* 0045515c JNE 0x455168 */
    s3_instruction(c, 0x0045515eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0045515e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455163u, 5u, 0x60ac7ce8ull, 0x0ull);
    {   /* 00455163 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455168u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455168u);
L_00455168: ;
    s3_instruction(c, 0x00455168u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00455168 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0045516au, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0045516a MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x0045516du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0045516d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00455170u, 6u, 0x10c8b039ull, 0x0ull);
    {   /* 00455170 CMP dword ptr [EAX + 0x10c8],ESI */
        uint32_t ad_ = (c->r[0] + 0x10c8u);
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
    s3_instruction(c, 0x00455176u, 6u, 0x10c8b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10c8u);  /* 00455176 LEA EDI,dword ptr [EAX + 0x10c8] */
    s3_instruction(c, 0x0045517cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00455188; }  /* 0045517c JNE 0x455188 */
    s3_instruction(c, 0x0045517eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0045517e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455183u, 5u, 0x60ac5ce8ull, 0x0ull);
    {   /* 00455183 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455188u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455188u);
L_00455188: ;
    s3_instruction(c, 0x00455188u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00455188 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0045518bu, 2u, 0xe8d9ull, 0x0ull);
    fpush(c, 1.0);  /* 0045518b FLD1 */
    s3_instruction(c, 0x0045518du, 3u, 0xb865dcull, 0x0ull);
    {   /* 0045518d FSUB double ptr [EBP + -0x48] */
        double v_ = rdf64((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x00455190u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 00455190 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x00455192u, 3u, 0xc05dddull, 0x0ull);
    {   /* 00455192 FSTP double ptr [EBP + -0x40] */
        wrf64((c->r[5] + 0xffffffc0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00455195u, 5u, 0xfffb67ade8ull, 0x0ull);
    {   /* 00455195 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x45519au);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0045519au);
    s3_instruction(c, 0x0045519au, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0045519a MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0045519du, 3u, 0xdc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[6]));  /* 0045519d MOV dword ptr [EBP + -0x24],ESI */
    s3_instruction(c, 0x004551a0u, 3u, 0xd86ddfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xffffffd8u)));  /* 004551a0 FILD qword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004551a3u, 3u, 0xc04ddcull, 0x0ull);
    {   /* 004551a3 FMUL double ptr [EBP + -0x40] */
        double v_ = rdf64((c->r[5] + 0xffffffc0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x004551a6u, 5u, 0x60ce6de8ull, 0x0ull);
    {   /* 004551a6 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x4551abu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x004551abu);
    s3_instruction(c, 0x004551abu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 004551ab MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004551aeu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 004551ae MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x004551b1u, 5u, 0xfffb676ae8ull, 0x0ull);
    {   /* 004551b1 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4551b6u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004551b6u);
    s3_instruction(c, 0x004551b6u, 6u, 0xffffff7c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff7cu), (uint32_t)(c->r[0]));  /* 004551b6 MOV dword ptr [EBP + -0x84],EAX */
    s3_instruction(c, 0x004551bcu, 3u, 0x807589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(c->r[6]));  /* 004551bc MOV dword ptr [EBP + -0x80],ESI */
    s3_instruction(c, 0x004551bfu, 6u, 0xffffff7caddfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xffffff7cu)));  /* 004551bf FILD qword ptr [EBP + -0x84] */
    s3_instruction(c, 0x004551c5u, 3u, 0xc04ddcull, 0x0ull);
    {   /* 004551c5 FMUL double ptr [EBP + -0x40] */
        double v_ = rdf64((c->r[5] + 0xffffffc0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x004551c8u, 6u, 0xaf0d480ddcull, 0x0ull);
    {   /* 004551c8 FMUL double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x004551ceu, 5u, 0x60ce45e8ull, 0x0ull);
    {   /* 004551ce CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x4551d3u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x004551d3u);
    s3_instruction(c, 0x004551d3u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004551d3 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004551d6u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 004551d6 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x004551d8u, 1u, 0x50ull, 0x0ull);
    {   /* 004551d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004551d9u, 1u, 0x57ull, 0x0ull);
    {   /* 004551d9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004551dau, 3u, 0x4451ffull, 0x0ull);
    {   /* 004551da CALL dword ptr [ECX + 0x44] */
        uint32_t t_ = rd32((c->r[1] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x4551ddu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004551ddu);
    s3_instruction(c, 0x004551ddu, 2u, 0xc63bull, 0x0ull);
    {   /* 004551dd CMP EAX,ESI */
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
    s3_instruction(c, 0x004551dfu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004551ed; }  /* 004551df JGE 0x4551ed */
    s3_instruction(c, 0x004551e1u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 004551e1 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004551e6u, 1u, 0x57ull, 0x0ull);
    {   /* 004551e6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004551e7u, 1u, 0x50ull, 0x0ull);
    {   /* 004551e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004551e8u, 5u, 0x60ac05e8ull, 0x0ull);
    {   /* 004551e8 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4551edu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004551edu);
L_004551ed: ;
    s3_instruction(c, 0x004551edu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004551ed MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004551f0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004551f0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004551f2u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 004551f2 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004551f5u, 3u, 0x10c783ull, 0x0ull);
    {   /* 004551f5 ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x004551f8u, 2u, 0x3739ull, 0x0ull);
    {   /* 004551f8 CMP dword ptr [EDI],ESI */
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
    s3_instruction(c, 0x004551fau, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00455206; }  /* 004551fa JNE 0x455206 */
    s3_instruction(c, 0x004551fcu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004551fc PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455201u, 5u, 0x60abdee8ull, 0x0ull);
    {   /* 00455201 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455206u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455206u);
L_00455206: ;
    s3_instruction(c, 0x00455206u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00455206 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00455208u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00455208 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x0045520bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0045520b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0045520eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0045520e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00455210u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00455210 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00455213u, 3u, 0x107039ull, 0x0ull);
    {   /* 00455213 CMP dword ptr [EAX + 0x10],ESI */
        uint32_t ad_ = (c->r[0] + 0x10u);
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
    s3_instruction(c, 0x00455216u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00455216 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00455219u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00455225; }  /* 00455219 JNE 0x455225 */
    s3_instruction(c, 0x0045521bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0045521b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455220u, 5u, 0x60abbfe8ull, 0x0ull);
    {   /* 00455220 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455225u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455225u);
L_00455225: ;
    s3_instruction(c, 0x00455225u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00455225 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00455227u, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 00455227 MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x0045522au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0045522a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0045522du, 6u, 0x10c4b039ull, 0x0ull);
    {   /* 0045522d CMP dword ptr [EAX + 0x10c4],ESI */
        uint32_t ad_ = (c->r[0] + 0x10c4u);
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
    s3_instruction(c, 0x00455233u, 6u, 0x10c4b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10c4u);  /* 00455233 LEA EDI,dword ptr [EAX + 0x10c4] */
    s3_instruction(c, 0x00455239u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00455245; }  /* 00455239 JNE 0x455245 */
    s3_instruction(c, 0x0045523bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0045523b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455240u, 5u, 0x60ab9fe8ull, 0x0ull);
    {   /* 00455240 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455245u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455245u);
L_00455245: ;
    s3_instruction(c, 0x00455245u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00455245 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00455248u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 00455248 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x0045524au, 5u, 0xfffb66f8e8ull, 0x0ull);
    {   /* 0045524a CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x45524fu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0045524fu);
    s3_instruction(c, 0x0045524fu, 6u, 0xffffff248589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff24u), (uint32_t)(c->r[0]));  /* 0045524f MOV dword ptr [EBP + -0xdc],EAX */
    s3_instruction(c, 0x00455255u, 6u, 0xffffff28b589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff28u), (uint32_t)(c->r[6]));  /* 00455255 MOV dword ptr [EBP + -0xd8],ESI */
    s3_instruction(c, 0x0045525bu, 6u, 0xffffff24addfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xffffff24u)));  /* 0045525b FILD qword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00455261u, 3u, 0xc04ddcull, 0x0ull);
    {   /* 00455261 FMUL double ptr [EBP + -0x40] */
        double v_ = rdf64((c->r[5] + 0xffffffc0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00455264u, 5u, 0x60cdafe8ull, 0x0ull);
    {   /* 00455264 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x455269u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00455269u);
    s3_instruction(c, 0x00455269u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00455269 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0045526cu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0045526c MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x0045526fu, 5u, 0xfffb66ace8ull, 0x0ull);
    {   /* 0045526f CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x455274u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x00455274u);
    s3_instruction(c, 0x00455274u, 6u, 0xffffff388589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff38u), (uint32_t)(c->r[0]));  /* 00455274 MOV dword ptr [EBP + -0xc8],EAX */
    s3_instruction(c, 0x0045527au, 6u, 0xffffff3cb589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff3cu), (uint32_t)(c->r[6]));  /* 0045527a MOV dword ptr [EBP + -0xc4],ESI */
    s3_instruction(c, 0x00455280u, 6u, 0xffffff38addfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xffffff38u)));  /* 00455280 FILD qword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00455286u, 3u, 0xc04ddcull, 0x0ull);
    {   /* 00455286 FMUL double ptr [EBP + -0x40] */
        double v_ = rdf64((c->r[5] + 0xffffffc0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00455289u, 6u, 0xaf0d480ddcull, 0x0ull);
    {   /* 00455289 FMUL double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0045528fu, 5u, 0x60cd84e8ull, 0x0ull);
    {   /* 0045528f CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x455294u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00455294u);
    s3_instruction(c, 0x00455294u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00455294 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455297u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00455297 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00455299u, 1u, 0x50ull, 0x0ull);
    {   /* 00455299 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045529au, 1u, 0x57ull, 0x0ull);
    {   /* 0045529a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045529bu, 3u, 0x4451ffull, 0x0ull);
    {   /* 0045529b CALL dword ptr [ECX + 0x44] */
        uint32_t t_ = rd32((c->r[1] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x45529eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045529eu);
    s3_instruction(c, 0x0045529eu, 2u, 0xc63bull, 0x0ull);
    {   /* 0045529e CMP EAX,ESI */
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
    s3_instruction(c, 0x004552a0u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004552ae; }  /* 004552a0 JGE 0x4552ae */
    s3_instruction(c, 0x004552a2u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 004552a2 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004552a7u, 1u, 0x57ull, 0x0ull);
    {   /* 004552a7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004552a8u, 1u, 0x50ull, 0x0ull);
    {   /* 004552a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004552a9u, 5u, 0x60ab44e8ull, 0x0ull);
    {   /* 004552a9 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4552aeu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004552aeu);
L_004552ae: ;
    s3_instruction(c, 0x004552aeu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004552ae MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004552b1u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004552b1 MOV EDI,EAX */
    s3_instruction(c, 0x004552b3u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004552b3 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004552b6u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004552b6 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004552b8u, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 004552b8 SHL EDI,0x3 */
    s3_instruction(c, 0x004552bbu, 4u, 0x407448bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + c->r[0] + 0x4u));  /* 004552bb MOV EAX,dword ptr [EDI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x004552bfu, 3u, 0xcc083ull, 0x0ull);
    {   /* 004552bf ADD EAX,0xc */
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
    s3_instruction(c, 0x004552c2u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 004552c2 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x004552c5u, 2u, 0x3039ull, 0x0ull);
    {   /* 004552c5 CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x004552c7u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004552d6; }  /* 004552c7 JNE 0x4552d6 */
    s3_instruction(c, 0x004552c9u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004552c9 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004552ceu, 5u, 0x60ab11e8ull, 0x0ull);
    {   /* 004552ce CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4552d3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004552d3u);
    s3_instruction(c, 0x004552d3u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004552d3 MOV EAX,dword ptr [EBP + 0xc] */
L_004552d6: ;
    s3_instruction(c, 0x004552d6u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004552d6 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004552d8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004552d8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004552dbu, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 004552db MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x004552deu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004552de MOV EAX,EDI */
    s3_instruction(c, 0x004552e0u, 2u, 0x103ull, 0x0ull);
    {   /* 004552e0 ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x004552e2u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004552e2 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004552e5u, 3u, 0xcc083ull, 0x0ull);
    {   /* 004552e5 ADD EAX,0xc */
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
    s3_instruction(c, 0x004552e8u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 004552e8 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x004552ebu, 2u, 0x3039ull, 0x0ull);
    {   /* 004552eb CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x004552edu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004552f9; }  /* 004552ed JNE 0x4552f9 */
    s3_instruction(c, 0x004552efu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004552ef PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004552f4u, 5u, 0x60aaebe8ull, 0x0ull);
    {   /* 004552f4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4552f9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004552f9u);
L_004552f9: ;
    s3_instruction(c, 0x004552f9u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004552f9 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004552fcu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004552fc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004552feu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 004552fe MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00455301u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00455301 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00455304u, 5u, 0xfffb6617e8ull, 0x0ull);
    {   /* 00455304 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x455309u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x00455309u);
    s3_instruction(c, 0x00455309u, 6u, 0xffffff488589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff48u), (uint32_t)(c->r[0]));  /* 00455309 MOV dword ptr [EBP + -0xb8],EAX */
    s3_instruction(c, 0x0045530fu, 6u, 0xffffff4cb589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff4cu), (uint32_t)(c->r[6]));  /* 0045530f MOV dword ptr [EBP + -0xb4],ESI */
    s3_instruction(c, 0x00455315u, 6u, 0xffffff48addfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xffffff48u)));  /* 00455315 FILD qword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x0045531bu, 3u, 0xb84ddcull, 0x0ull);
    {   /* 0045531b FMUL double ptr [EBP + -0x48] */
        double v_ = rdf64((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0045531eu, 5u, 0x60ccf5e8ull, 0x0ull);
    {   /* 0045531e CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x455323u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00455323u);
    s3_instruction(c, 0x00455323u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00455323 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00455326u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00455326 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00455328u, 1u, 0x50ull, 0x0ull);
    {   /* 00455328 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455329u, 1u, 0x51ull, 0x0ull);
    {   /* 00455329 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045532au, 3u, 0x4452ffull, 0x0ull);
    {   /* 0045532a CALL dword ptr [EDX + 0x44] */
        uint32_t t_ = rd32((c->r[2] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x45532du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045532du);
    s3_instruction(c, 0x0045532du, 2u, 0xc63bull, 0x0ull);
    {   /* 0045532d CMP EAX,ESI */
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
    s3_instruction(c, 0x0045532fu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045533f; }  /* 0045532f JGE 0x45533f */
    s3_instruction(c, 0x00455331u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00455331 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455336u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00455336 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455339u, 1u, 0x50ull, 0x0ull);
    {   /* 00455339 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045533au, 5u, 0x60aab3e8ull, 0x0ull);
    {   /* 0045533a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x45533fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0045533fu);
L_0045533f: ;
    s3_instruction(c, 0x0045533fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0045533f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00455342u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00455342 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00455344u, 4u, 0x407448bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + c->r[0] + 0x4u));  /* 00455344 MOV EAX,dword ptr [EDI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00455348u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00455348 ADD EAX,0xc */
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
    s3_instruction(c, 0x0045534bu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0045534b MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x0045534eu, 2u, 0x3039ull, 0x0ull);
    {   /* 0045534e CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00455350u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045535f; }  /* 00455350 JNE 0x45535f */
    s3_instruction(c, 0x00455352u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00455352 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455357u, 5u, 0x60aa88e8ull, 0x0ull);
    {   /* 00455357 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45535cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045535cu);
    s3_instruction(c, 0x0045535cu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0045535c MOV EAX,dword ptr [EBP + 0xc] */
L_0045535f: ;
    s3_instruction(c, 0x0045535fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0045535f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00455361u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00455361 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00455364u, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 00455364 MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x00455367u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00455367 MOV EAX,EDI */
    s3_instruction(c, 0x00455369u, 2u, 0x103ull, 0x0ull);
    {   /* 00455369 ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x0045536bu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0045536b MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0045536eu, 3u, 0xcc083ull, 0x0ull);
    {   /* 0045536e ADD EAX,0xc */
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
    s3_instruction(c, 0x00455371u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00455371 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00455374u, 2u, 0x3039ull, 0x0ull);
    {   /* 00455374 CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00455376u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00455382; }  /* 00455376 JNE 0x455382 */
    s3_instruction(c, 0x00455378u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00455378 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045537du, 5u, 0x60aa62e8ull, 0x0ull);
    {   /* 0045537d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455382u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455382u);
L_00455382: ;
    s3_instruction(c, 0x00455382u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00455382 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00455385u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00455385 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00455387u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00455387 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0045538au, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0045538a MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x0045538du, 5u, 0xfffb65b5e8ull, 0x0ull);
    {   /* 0045538d CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x455392u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00455392u);
    s3_instruction(c, 0x00455392u, 6u, 0xffffff6c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[0]));  /* 00455392 MOV dword ptr [EBP + -0x94],EAX */
    s3_instruction(c, 0x00455398u, 6u, 0xffffff70b589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff70u), (uint32_t)(c->r[6]));  /* 00455398 MOV dword ptr [EBP + -0x90],ESI */
    s3_instruction(c, 0x0045539eu, 6u, 0xffffff6caddfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xffffff6cu)));  /* 0045539e FILD qword ptr [EBP + -0x94] */
    s3_instruction(c, 0x004553a4u, 3u, 0xb84ddcull, 0x0ull);
    {   /* 004553a4 FMUL double ptr [EBP + -0x48] */
        double v_ = rdf64((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x004553a7u, 5u, 0x60cc6ce8ull, 0x0ull);
    {   /* 004553a7 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x4553acu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x004553acu);
    s3_instruction(c, 0x004553acu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 004553ac MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004553afu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 004553af MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x004553b1u, 1u, 0x50ull, 0x0ull);
    {   /* 004553b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004553b2u, 1u, 0x51ull, 0x0ull);
    {   /* 004553b2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004553b3u, 3u, 0x4c52ffull, 0x0ull);
    {   /* 004553b3 CALL dword ptr [EDX + 0x4c] */
        uint32_t t_ = rd32((c->r[2] + 0x4cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4553b6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004553b6u);
    s3_instruction(c, 0x004553b6u, 2u, 0xc63bull, 0x0ull);
    {   /* 004553b6 CMP EAX,ESI */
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
    s3_instruction(c, 0x004553b8u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004553c8; }  /* 004553b8 JGE 0x4553c8 */
    s3_instruction(c, 0x004553bau, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004553ba PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004553bfu, 3u, 0xc75ffull, 0x0ull);
    {   /* 004553bf PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004553c2u, 1u, 0x50ull, 0x0ull);
    {   /* 004553c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004553c3u, 5u, 0x60aa2ae8ull, 0x0ull);
    {   /* 004553c3 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4553c8u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004553c8u);
L_004553c8: ;
    s3_instruction(c, 0x004553c8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004553c8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004553cbu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004553cb MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004553cdu, 4u, 0x407448bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + c->r[0] + 0x4u));  /* 004553cd MOV EAX,dword ptr [EDI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x004553d1u, 3u, 0x10c083ull, 0x0ull);
    {   /* 004553d1 ADD EAX,0x10 */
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
    s3_instruction(c, 0x004553d4u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 004553d4 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x004553d7u, 2u, 0x3039ull, 0x0ull);
    {   /* 004553d7 CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x004553d9u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004553e8; }  /* 004553d9 JNE 0x4553e8 */
    s3_instruction(c, 0x004553dbu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004553db PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004553e0u, 5u, 0x60a9ffe8ull, 0x0ull);
    {   /* 004553e0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4553e5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004553e5u);
    s3_instruction(c, 0x004553e5u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004553e5 MOV EAX,dword ptr [EBP + 0xc] */
L_004553e8: ;
    s3_instruction(c, 0x004553e8u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004553e8 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004553eau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004553ea MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004553edu, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 004553ed MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x004553f0u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004553f0 MOV EAX,EDI */
    s3_instruction(c, 0x004553f2u, 2u, 0x103ull, 0x0ull);
    {   /* 004553f2 ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x004553f4u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004553f4 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004553f7u, 3u, 0x10c083ull, 0x0ull);
    {   /* 004553f7 ADD EAX,0x10 */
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
    s3_instruction(c, 0x004553fau, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 004553fa MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x004553fdu, 2u, 0x3039ull, 0x0ull);
    {   /* 004553fd CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x004553ffu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045540b; }  /* 004553ff JNE 0x45540b */
    s3_instruction(c, 0x00455401u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00455401 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455406u, 5u, 0x60a9d9e8ull, 0x0ull);
    {   /* 00455406 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45540bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045540bu);
L_0045540b: ;
    s3_instruction(c, 0x0045540bu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0045540b MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0045540eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0045540e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00455410u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00455410 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00455413u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00455413 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00455416u, 5u, 0xfffb6505e8ull, 0x0ull);
    {   /* 00455416 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x45541bu);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0045541bu);
    s3_instruction(c, 0x0045541bu, 6u, 0xffffff648589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff64u), (uint32_t)(c->r[0]));  /* 0045541b MOV dword ptr [EBP + -0x9c],EAX */
    s3_instruction(c, 0x00455421u, 6u, 0xffffff68b589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff68u), (uint32_t)(c->r[6]));  /* 00455421 MOV dword ptr [EBP + -0x98],ESI */
    s3_instruction(c, 0x00455427u, 6u, 0xffffff64addfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xffffff64u)));  /* 00455427 FILD qword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x0045542du, 3u, 0xb84ddcull, 0x0ull);
    {   /* 0045542d FMUL double ptr [EBP + -0x48] */
        double v_ = rdf64((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00455430u, 5u, 0x60cbe3e8ull, 0x0ull);
    {   /* 00455430 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x455435u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00455435u);
    s3_instruction(c, 0x00455435u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00455435 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00455438u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00455438 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x0045543au, 1u, 0x50ull, 0x0ull);
    {   /* 0045543a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045543bu, 1u, 0x51ull, 0x0ull);
    {   /* 0045543b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045543cu, 3u, 0x4452ffull, 0x0ull);
    {   /* 0045543c CALL dword ptr [EDX + 0x44] */
        uint32_t t_ = rd32((c->r[2] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x45543fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045543fu);
    s3_instruction(c, 0x0045543fu, 2u, 0xc63bull, 0x0ull);
    {   /* 0045543f CMP EAX,ESI */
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
    s3_instruction(c, 0x00455441u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00455451; }  /* 00455441 JGE 0x455451 */
    s3_instruction(c, 0x00455443u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00455443 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455448u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00455448 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045544bu, 1u, 0x50ull, 0x0ull);
    {   /* 0045544b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045544cu, 5u, 0x60a9a1e8ull, 0x0ull);
    {   /* 0045544c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x455451u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00455451u);
L_00455451: ;
    s3_instruction(c, 0x00455451u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00455451 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00455454u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00455454 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00455456u, 4u, 0x407448bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + c->r[0] + 0x4u));  /* 00455456 MOV EAX,dword ptr [EDI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x0045545au, 3u, 0x10c083ull, 0x0ull);
    {   /* 0045545a ADD EAX,0x10 */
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
    s3_instruction(c, 0x0045545du, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0045545d MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00455460u, 2u, 0x3039ull, 0x0ull);
    {   /* 00455460 CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00455462u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00455471; }  /* 00455462 JNE 0x455471 */
    s3_instruction(c, 0x00455464u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00455464 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455469u, 5u, 0x60a976e8ull, 0x0ull);
    {   /* 00455469 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45546eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045546eu);
    s3_instruction(c, 0x0045546eu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0045546e MOV EAX,dword ptr [EBP + 0xc] */
L_00455471: ;
    s3_instruction(c, 0x00455471u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00455471 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00455473u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00455473 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00455476u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00455476 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00455479u, 2u, 0x3803ull, 0x0ull);
    {   /* 00455479 ADD EDI,dword ptr [EAX] */
        uint32_t a_ = c->r[7], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x0045547bu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0045547b MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0045547eu, 3u, 0x107039ull, 0x0ull);
    {   /* 0045547e CMP dword ptr [EAX + 0x10],ESI */
        uint32_t ad_ = (c->r[0] + 0x10u);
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
    s3_instruction(c, 0x00455481u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00455481 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00455484u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00455490; }  /* 00455484 JNE 0x455490 */
    s3_instruction(c, 0x00455486u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00455486 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045548bu, 5u, 0x60a954e8ull, 0x0ull);
    {   /* 0045548b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455490u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455490u);
L_00455490: ;
    s3_instruction(c, 0x00455490u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00455490 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00455493u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 00455493 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x00455495u, 5u, 0xfffb64ade8ull, 0x0ull);
    {   /* 00455495 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x45549au);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x0045549au);
    s3_instruction(c, 0x0045549au, 3u, 0xa84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 0045549a MOV dword ptr [EBP + -0x58],EAX */
    s3_instruction(c, 0x0045549du, 3u, 0xac7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[6]));  /* 0045549d MOV dword ptr [EBP + -0x54],ESI */
    s3_instruction(c, 0x004554a0u, 3u, 0xa86ddfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xffffffa8u)));  /* 004554a0 FILD qword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004554a3u, 3u, 0xb84ddcull, 0x0ull);
    {   /* 004554a3 FMUL double ptr [EBP + -0x48] */
        double v_ = rdf64((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x004554a6u, 5u, 0x60cb6de8ull, 0x0ull);
    {   /* 004554a6 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x4554abu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x004554abu);
    s3_instruction(c, 0x004554abu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 004554ab MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x004554adu, 1u, 0x50ull, 0x0ull);
    {   /* 004554ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004554aeu, 1u, 0x57ull, 0x0ull);
    {   /* 004554ae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004554afu, 3u, 0x4c51ffull, 0x0ull);
    {   /* 004554af CALL dword ptr [ECX + 0x4c] */
        uint32_t t_ = rd32((c->r[1] + 0x4cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4554b2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004554b2u);
    s3_instruction(c, 0x004554b2u, 2u, 0xc63bull, 0x0ull);
    {   /* 004554b2 CMP EAX,ESI */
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
    s3_instruction(c, 0x004554b4u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004554c2; }  /* 004554b4 JGE 0x4554c2 */
    s3_instruction(c, 0x004554b6u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004554b6 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004554bbu, 1u, 0x57ull, 0x0ull);
    {   /* 004554bb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004554bcu, 1u, 0x50ull, 0x0ull);
    {   /* 004554bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004554bdu, 5u, 0x60a930e8ull, 0x0ull);
    {   /* 004554bd CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4554c2u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004554c2u);
L_004554c2: ;
    s3_instruction(c, 0x004554c2u, 1u, 0x53ull, 0x0ull);
    {   /* 004554c2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004554c3u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 004554c3 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x004554c9u, 5u, 0xfffadab7e8ull, 0x0ull);
    {   /* 004554c9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4554ceu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004554ceu);
    s3_instruction(c, 0x004554ceu, 1u, 0x53ull, 0x0ull);
    {   /* 004554ce PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004554cfu, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 004554cf LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x004554d5u, 7u, 0x20fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x20u));  /* 004554d5 MOV dword ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x004554dcu, 5u, 0xfffadaa4e8ull, 0x0ull);
    {   /* 004554dc CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4554e1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004554e1u);
    s3_instruction(c, 0x004554e1u, 1u, 0x53ull, 0x0ull);
    {   /* 004554e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004554e2u, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 004554e2 LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x004554e8u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 004554e8 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x004554ecu, 5u, 0xfffada94e8ull, 0x0ull);
    {   /* 004554ec CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4554f1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004554f1u);
    s3_instruction(c, 0x004554f1u, 1u, 0x53ull, 0x0ull);
    {   /* 004554f1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004554f2u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 004554f2 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x004554f5u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 004554f5 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x004554f9u, 5u, 0xfffada87e8ull, 0x0ull);
    {   /* 004554f9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4554feu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004554feu);
    s3_instruction(c, 0x004554feu, 1u, 0x53ull, 0x0ull);
    {   /* 004554fe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004554ffu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 004554ff LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00455502u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 00455502 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00455506u, 5u, 0xfffada7ae8ull, 0x0ull);
    {   /* 00455506 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x45550bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0045550bu);
    s3_instruction(c, 0x0045550bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0045550b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0045550eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0045550e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00455511u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00455511 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00455515u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00455515 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00455517u, 4u, 0x4c8448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[1] * 8u + 0x4u));  /* 00455517 MOV EAX,dword ptr [EAX + ECX*0x8 + 0x4] */
    s3_instruction(c, 0x0045551bu, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 0045551b MOV EAX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x0045551eu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0045551e MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00455521u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00455521 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00455524u, 6u, 0x10c8b039ull, 0x0ull);
    {   /* 00455524 CMP dword ptr [EAX + 0x10c8],ESI */
        uint32_t ad_ = (c->r[0] + 0x10c8u);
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
    s3_instruction(c, 0x0045552au, 6u, 0x10c8b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10c8u);  /* 0045552a LEA EDI,dword ptr [EAX + 0x10c8] */
    s3_instruction(c, 0x00455530u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045553c; }  /* 00455530 JNE 0x45553c */
    s3_instruction(c, 0x00455532u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00455532 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455537u, 5u, 0x60a8a8e8ull, 0x0ull);
    {   /* 00455537 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45553cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045553cu);
L_0045553c: ;
    s3_instruction(c, 0x0045553cu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 0045553c MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x0045553eu, 6u, 0xffffff0c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff0cu);  /* 0045553e LEA EAX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00455544u, 1u, 0x50ull, 0x0ull);
    {   /* 00455544 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455545u, 6u, 0xfffffebc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffebcu);  /* 00455545 LEA EAX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x0045554bu, 1u, 0x50ull, 0x0ull);
    {   /* 0045554b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045554cu, 6u, 0xfffffefc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffefcu);  /* 0045554c LEA EAX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00455552u, 1u, 0x50ull, 0x0ull);
    {   /* 00455552 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455553u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00455553 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00455556u, 1u, 0x50ull, 0x0ull);
    {   /* 00455556 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455557u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00455557 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0045555au, 1u, 0x50ull, 0x0ull);
    {   /* 0045555a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045555bu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0045555b PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045555eu, 6u, 0xfffffe7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe7cu);  /* 0045555e LEA EAX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x00455564u, 1u, 0x50ull, 0x0ull);
    {   /* 00455564 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455565u, 5u, 0xfffd1641e8ull, 0x0ull);
    {   /* 00455565 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x45556au);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x0045556au);
    s3_instruction(c, 0x0045556au, 6u, 0xfffffe7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe7cu);  /* 0045556a LEA EAX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x00455570u, 1u, 0x50ull, 0x0ull);
    {   /* 00455570 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455571u, 5u, 0xfffad3a7e8ull, 0x0ull);
    {   /* 00455571 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x455576u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00455576u);
    s3_instruction(c, 0x00455576u, 2u, 0xc63bull, 0x0ull);
    {   /* 00455576 CMP EAX,ESI */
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
    s3_instruction(c, 0x00455578u, 1u, 0x59ull, 0x0ull);
    {   /* 00455578 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00455579u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00455581; }  /* 00455579 JGE 0x455581 */
    s3_instruction(c, 0x0045557bu, 1u, 0x50ull, 0x0ull);
    {   /* 0045557b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045557cu, 5u, 0x60a863e8ull, 0x0ull);
    {   /* 0045557c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455581u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455581u);
L_00455581: ;
    s3_instruction(c, 0x00455581u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00455581 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00455584u, 1u, 0x50ull, 0x0ull);
    {   /* 00455584 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455585u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 00455585 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00455589u, 5u, 0xfffad38fe8ull, 0x0ull);
    {   /* 00455589 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45558eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045558eu);
    s3_instruction(c, 0x0045558eu, 2u, 0xc63bull, 0x0ull);
    {   /* 0045558e CMP EAX,ESI */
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
    s3_instruction(c, 0x00455590u, 1u, 0x59ull, 0x0ull);
    {   /* 00455590 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00455591u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00455599; }  /* 00455591 JGE 0x455599 */
    s3_instruction(c, 0x00455593u, 1u, 0x50ull, 0x0ull);
    {   /* 00455593 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455594u, 5u, 0x60a84be8ull, 0x0ull);
    {   /* 00455594 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455599u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455599u);
L_00455599: ;
    s3_instruction(c, 0x00455599u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00455599 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0045559cu, 1u, 0x50ull, 0x0ull);
    {   /* 0045559c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045559du, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0045559d MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x004555a1u, 5u, 0xfffad377e8ull, 0x0ull);
    {   /* 004555a1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4555a6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004555a6u);
    s3_instruction(c, 0x004555a6u, 2u, 0xc63bull, 0x0ull);
    {   /* 004555a6 CMP EAX,ESI */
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
    s3_instruction(c, 0x004555a8u, 1u, 0x59ull, 0x0ull);
    {   /* 004555a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004555a9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004555b1; }  /* 004555a9 JGE 0x4555b1 */
    s3_instruction(c, 0x004555abu, 1u, 0x50ull, 0x0ull);
    {   /* 004555ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004555acu, 5u, 0x60a833e8ull, 0x0ull);
    {   /* 004555ac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4555b1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004555b1u);
L_004555b1: ;
    s3_instruction(c, 0x004555b1u, 6u, 0xfffffefc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffefcu);  /* 004555b1 LEA EAX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x004555b7u, 1u, 0x50ull, 0x0ull);
    {   /* 004555b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004555b8u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 004555b8 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x004555bcu, 5u, 0xfffad35ce8ull, 0x0ull);
    {   /* 004555bc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4555c1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004555c1u);
    s3_instruction(c, 0x004555c1u, 2u, 0xc63bull, 0x0ull);
    {   /* 004555c1 CMP EAX,ESI */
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
    s3_instruction(c, 0x004555c3u, 1u, 0x59ull, 0x0ull);
    {   /* 004555c3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004555c4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004555cc; }  /* 004555c4 JGE 0x4555cc */
    s3_instruction(c, 0x004555c6u, 1u, 0x50ull, 0x0ull);
    {   /* 004555c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004555c7u, 5u, 0x60a818e8ull, 0x0ull);
    {   /* 004555c7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4555ccu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004555ccu);
L_004555cc: ;
    s3_instruction(c, 0x004555ccu, 6u, 0xfffffebc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffebcu);  /* 004555cc LEA EAX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x004555d2u, 1u, 0x50ull, 0x0ull);
    {   /* 004555d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004555d3u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 004555d3 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x004555d7u, 5u, 0xfffad341e8ull, 0x0ull);
    {   /* 004555d7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4555dcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004555dcu);
    s3_instruction(c, 0x004555dcu, 2u, 0xc63bull, 0x0ull);
    {   /* 004555dc CMP EAX,ESI */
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
    s3_instruction(c, 0x004555deu, 1u, 0x59ull, 0x0ull);
    {   /* 004555de POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004555dfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004555e7; }  /* 004555df JGE 0x4555e7 */
    s3_instruction(c, 0x004555e1u, 1u, 0x50ull, 0x0ull);
    {   /* 004555e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004555e2u, 5u, 0x60a7fde8ull, 0x0ull);
    {   /* 004555e2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4555e7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004555e7u);
L_004555e7: ;
    s3_instruction(c, 0x004555e7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004555e7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004555ebu, 6u, 0xffffff0c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff0cu);  /* 004555eb LEA EAX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x004555f1u, 1u, 0x50ull, 0x0ull);
    {   /* 004555f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004555f2u, 5u, 0xfffad326e8ull, 0x0ull);
    {   /* 004555f2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4555f7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004555f7u);
    s3_instruction(c, 0x004555f7u, 2u, 0xc63bull, 0x0ull);
    {   /* 004555f7 CMP EAX,ESI */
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
    s3_instruction(c, 0x004555f9u, 1u, 0x59ull, 0x0ull);
    {   /* 004555f9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004555fau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00455602; }  /* 004555fa JGE 0x455602 */
    s3_instruction(c, 0x004555fcu, 1u, 0x50ull, 0x0ull);
    {   /* 004555fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004555fdu, 5u, 0x60a7e2e8ull, 0x0ull);
    {   /* 004555fd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455602u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455602u);
L_00455602: ;
    s3_instruction(c, 0x00455602u, 1u, 0x53ull, 0x0ull);
    {   /* 00455602 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455603u, 6u, 0xfffffeac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 00455603 LEA ECX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00455609u, 5u, 0xfffad977e8ull, 0x0ull);
    {   /* 00455609 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x45560eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0045560eu);
    s3_instruction(c, 0x0045560eu, 1u, 0x53ull, 0x0ull);
    {   /* 0045560e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045560fu, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 0045560f LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00455615u, 7u, 0x25fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x25u));  /* 00455615 MOV dword ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x0045561cu, 5u, 0xfffad964e8ull, 0x0ull);
    {   /* 0045561c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x455621u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00455621u);
    s3_instruction(c, 0x00455621u, 1u, 0x53ull, 0x0ull);
    {   /* 00455621 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455622u, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00455622 LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00455628u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00455628 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x0045562cu, 5u, 0xfffad954e8ull, 0x0ull);
    {   /* 0045562c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x455631u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00455631u);
    s3_instruction(c, 0x00455631u, 1u, 0x53ull, 0x0ull);
    {   /* 00455631 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455632u, 6u, 0xfffffe9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 00455632 LEA ECX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00455638u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 00455638 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x0045563cu, 5u, 0xfffad944e8ull, 0x0ull);
    {   /* 0045563c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x455641u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00455641u);
    s3_instruction(c, 0x00455641u, 1u, 0x53ull, 0x0ull);
    {   /* 00455641 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455642u, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00455642 LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00455648u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 00455648 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x0045564cu, 5u, 0xfffad934e8ull, 0x0ull);
    {   /* 0045564c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x455651u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00455651u);
    s3_instruction(c, 0x00455651u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00455651 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00455654u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00455654 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00455657u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 00455657 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x0045565bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0045565b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0045565du, 4u, 0x4c8448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[1] * 8u + 0x4u));  /* 0045565d MOV EAX,dword ptr [EAX + ECX*0x8 + 0x4] */
    s3_instruction(c, 0x00455661u, 3u, 0x10408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 00455661 MOV EAX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00455664u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00455664 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00455667u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00455667 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0045566au, 6u, 0x10c4b039ull, 0x0ull);
    {   /* 0045566a CMP dword ptr [EAX + 0x10c4],ESI */
        uint32_t ad_ = (c->r[0] + 0x10c4u);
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
    s3_instruction(c, 0x00455670u, 6u, 0x10c4b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10c4u);  /* 00455670 LEA EDI,dword ptr [EAX + 0x10c4] */
    s3_instruction(c, 0x00455676u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00455682; }  /* 00455676 JNE 0x455682 */
    s3_instruction(c, 0x00455678u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00455678 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045567du, 5u, 0x60a762e8ull, 0x0ull);
    {   /* 0045567d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455682u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455682u);
L_00455682: ;
    s3_instruction(c, 0x00455682u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00455682 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00455684u, 6u, 0xfffffeac858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeacu);  /* 00455684 LEA EAX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x0045568au, 1u, 0x50ull, 0x0ull);
    {   /* 0045568a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045568bu, 6u, 0xfffffeec858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeecu);  /* 0045568b LEA EAX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00455691u, 1u, 0x50ull, 0x0ull);
    {   /* 00455691 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455692u, 6u, 0xfffffecc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeccu);  /* 00455692 LEA EAX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00455698u, 1u, 0x50ull, 0x0ull);
    {   /* 00455698 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455699u, 6u, 0xfffffe9c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe9cu);  /* 00455699 LEA EAX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x0045569fu, 1u, 0x50ull, 0x0ull);
    {   /* 0045569f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004556a0u, 6u, 0xfffffedc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffedcu);  /* 004556a0 LEA EAX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x004556a6u, 1u, 0x50ull, 0x0ull);
    {   /* 004556a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004556a7u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004556a7 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004556aau, 6u, 0xfffffe8c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe8cu);  /* 004556aa LEA EAX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x004556b0u, 1u, 0x50ull, 0x0ull);
    {   /* 004556b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004556b1u, 5u, 0xfffd14f5e8ull, 0x0ull);
    {   /* 004556b1 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x4556b6u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x004556b6u);
    s3_instruction(c, 0x004556b6u, 6u, 0xfffffe8c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe8cu);  /* 004556b6 LEA EAX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x004556bcu, 1u, 0x50ull, 0x0ull);
    {   /* 004556bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004556bdu, 5u, 0xfffad25be8ull, 0x0ull);
    {   /* 004556bd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4556c2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004556c2u);
    s3_instruction(c, 0x004556c2u, 2u, 0xc63bull, 0x0ull);
    {   /* 004556c2 CMP EAX,ESI */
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
    s3_instruction(c, 0x004556c4u, 1u, 0x59ull, 0x0ull);
    {   /* 004556c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004556c5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004556cd; }  /* 004556c5 JGE 0x4556cd */
    s3_instruction(c, 0x004556c7u, 1u, 0x50ull, 0x0ull);
    {   /* 004556c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004556c8u, 5u, 0x60a717e8ull, 0x0ull);
    {   /* 004556c8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4556cdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004556cdu);
L_004556cd: ;
    s3_instruction(c, 0x004556cdu, 6u, 0xfffffedc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffedcu);  /* 004556cd LEA EAX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x004556d3u, 1u, 0x50ull, 0x0ull);
    {   /* 004556d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004556d4u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 004556d4 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x004556d8u, 5u, 0xfffad240e8ull, 0x0ull);
    {   /* 004556d8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4556ddu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004556ddu);
    s3_instruction(c, 0x004556ddu, 2u, 0xc63bull, 0x0ull);
    {   /* 004556dd CMP EAX,ESI */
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
    s3_instruction(c, 0x004556dfu, 1u, 0x59ull, 0x0ull);
    {   /* 004556df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004556e0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004556e8; }  /* 004556e0 JGE 0x4556e8 */
    s3_instruction(c, 0x004556e2u, 1u, 0x50ull, 0x0ull);
    {   /* 004556e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004556e3u, 5u, 0x60a6fce8ull, 0x0ull);
    {   /* 004556e3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4556e8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004556e8u);
L_004556e8: ;
    s3_instruction(c, 0x004556e8u, 6u, 0xfffffe9c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe9cu);  /* 004556e8 LEA EAX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x004556eeu, 1u, 0x50ull, 0x0ull);
    {   /* 004556ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004556efu, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 004556ef MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x004556f3u, 5u, 0xfffad225e8ull, 0x0ull);
    {   /* 004556f3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4556f8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004556f8u);
    s3_instruction(c, 0x004556f8u, 2u, 0xc63bull, 0x0ull);
    {   /* 004556f8 CMP EAX,ESI */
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
    s3_instruction(c, 0x004556fau, 1u, 0x59ull, 0x0ull);
    {   /* 004556fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004556fbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00455703; }  /* 004556fb JGE 0x455703 */
    s3_instruction(c, 0x004556fdu, 1u, 0x50ull, 0x0ull);
    {   /* 004556fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004556feu, 5u, 0x60a6e1e8ull, 0x0ull);
    {   /* 004556fe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455703u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455703u);
L_00455703: ;
    s3_instruction(c, 0x00455703u, 6u, 0xfffffecc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeccu);  /* 00455703 LEA EAX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00455709u, 1u, 0x50ull, 0x0ull);
    {   /* 00455709 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045570au, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 0045570a MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x0045570eu, 5u, 0xfffad20ae8ull, 0x0ull);
    {   /* 0045570e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x455713u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00455713u);
    s3_instruction(c, 0x00455713u, 2u, 0xc63bull, 0x0ull);
    {   /* 00455713 CMP EAX,ESI */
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
    s3_instruction(c, 0x00455715u, 1u, 0x59ull, 0x0ull);
    {   /* 00455715 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00455716u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045571e; }  /* 00455716 JGE 0x45571e */
    s3_instruction(c, 0x00455718u, 1u, 0x50ull, 0x0ull);
    {   /* 00455718 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455719u, 5u, 0x60a6c6e8ull, 0x0ull);
    {   /* 00455719 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45571eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045571eu);
L_0045571e: ;
    s3_instruction(c, 0x0045571eu, 6u, 0xfffffeec858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeecu);  /* 0045571e LEA EAX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00455724u, 1u, 0x50ull, 0x0ull);
    {   /* 00455724 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455725u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00455725 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00455729u, 5u, 0xfffad1efe8ull, 0x0ull);
    {   /* 00455729 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45572eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045572eu);
    s3_instruction(c, 0x0045572eu, 2u, 0xc63bull, 0x0ull);
    {   /* 0045572e CMP EAX,ESI */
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
    s3_instruction(c, 0x00455730u, 1u, 0x59ull, 0x0ull);
    {   /* 00455730 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00455731u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00455739; }  /* 00455731 JGE 0x455739 */
    s3_instruction(c, 0x00455733u, 1u, 0x50ull, 0x0ull);
    {   /* 00455733 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455734u, 5u, 0x60a6abe8ull, 0x0ull);
    {   /* 00455734 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455739u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455739u);
L_00455739: ;
    s3_instruction(c, 0x00455739u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00455739 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045573du, 6u, 0xfffffeac858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeacu);  /* 0045573d LEA EAX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00455743u, 1u, 0x50ull, 0x0ull);
    {   /* 00455743 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455744u, 5u, 0xfffad1d4e8ull, 0x0ull);
    {   /* 00455744 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x455749u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00455749u);
    s3_instruction(c, 0x00455749u, 2u, 0xc63bull, 0x0ull);
    {   /* 00455749 CMP EAX,ESI */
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
    s3_instruction(c, 0x0045574bu, 1u, 0x59ull, 0x0ull);
    {   /* 0045574b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045574cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00455754; }  /* 0045574c JGE 0x455754 */
    s3_instruction(c, 0x0045574eu, 1u, 0x50ull, 0x0ull);
    {   /* 0045574e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045574fu, 5u, 0x60a690e8ull, 0x0ull);
    {   /* 0045574f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455754u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455754u);
L_00455754: ;
    s3_instruction(c, 0x00455754u, 3u, 0x845ffull, 0x0ull);
    {   /* 00455754 INC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00455757u, 5u, 0xfffff9a7e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00455103;  /* 00455757 JMP 0x455103 */
L_0045575c: ;
    s3_instruction(c, 0x0045575cu, 6u, 0x4b8b88bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4b8u));  /* 0045575c MOV EDI,dword ptr [EAX + 0x4b8] */
    s3_instruction(c, 0x00455762u, 2u, 0xdff7ull, 0x0ull);
    {   /* 00455762 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x00455764u, 2u, 0xff1bull, 0x0ull);
    {   /* 00455764 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00455766u, 6u, 0x1000000e781ull, 0x0ull);
    {   /* 00455766 AND EDI,0x1000000 */
        uint32_t r_ = (c->r[7] & 0x1000000u) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045576cu, 5u, 0x10d405ull, 0x0ull);
    {   /* 0045576c ADD EAX,0x10d4 */
        uint32_t a_ = c->r[0], b_ = 0x10d4u;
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
    s3_instruction(c, 0x00455771u, 1u, 0x4full, 0x0ull);
    {   /* 00455771 DEC EDI */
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
    s3_instruction(c, 0x00455772u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00455772 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00455775u, 2u, 0x3039ull, 0x0ull);
    {   /* 00455775 CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00455777u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00455783; }  /* 00455777 JNE 0x455783 */
    s3_instruction(c, 0x00455779u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00455779 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045577eu, 5u, 0x60a661e8ull, 0x0ull);
    {   /* 0045577e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455783u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455783u);
L_00455783: ;
    s3_instruction(c, 0x00455783u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00455783 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00455786u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00455786 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00455788u, 1u, 0x57ull, 0x0ull);
    {   /* 00455788 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455789u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00455789 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0045578cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0045578c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0045578eu, 1u, 0x50ull, 0x0ull);
    {   /* 0045578e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045578fu, 6u, 0xe091ffull, 0x0ull);
    {   /* 0045578f CALL dword ptr [ECX + 0xe0] */
        uint32_t t_ = rd32((c->r[1] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x455795u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00455795u);
    s3_instruction(c, 0x00455795u, 2u, 0xc63bull, 0x0ull);
    {   /* 00455795 CMP EAX,ESI */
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
    s3_instruction(c, 0x00455797u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004557a7; }  /* 00455797 JGE 0x4557a7 */
    s3_instruction(c, 0x00455799u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00455799 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045579eu, 3u, 0x875ffull, 0x0ull);
    {   /* 0045579e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004557a1u, 1u, 0x50ull, 0x0ull);
    {   /* 004557a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004557a2u, 5u, 0x60a64be8ull, 0x0ull);
    {   /* 004557a2 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4557a7u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004557a7u);
L_004557a7: ;
    s3_instruction(c, 0x004557a7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004557a7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004557aau, 5u, 0x10d005ull, 0x0ull);
    {   /* 004557aa ADD EAX,0x10d0 */
        uint32_t a_ = c->r[0], b_ = 0x10d0u;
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
    s3_instruction(c, 0x004557afu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 004557af MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x004557b2u, 2u, 0x3039ull, 0x0ull);
    {   /* 004557b2 CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x004557b4u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004557c0; }  /* 004557b4 JNE 0x4557c0 */
    s3_instruction(c, 0x004557b6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004557b6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004557bbu, 5u, 0x60a624e8ull, 0x0ull);
    {   /* 004557bb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4557c0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004557c0u);
L_004557c0: ;
    s3_instruction(c, 0x004557c0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004557c0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004557c3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004557c3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004557c5u, 1u, 0x57ull, 0x0ull);
    {   /* 004557c5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004557c6u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 004557c6 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x004557c9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004557c9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004557cbu, 1u, 0x50ull, 0x0ull);
    {   /* 004557cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004557ccu, 6u, 0xe091ffull, 0x0ull);
    {   /* 004557cc CALL dword ptr [ECX + 0xe0] */
        uint32_t t_ = rd32((c->r[1] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x4557d2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004557d2u);
    s3_instruction(c, 0x004557d2u, 2u, 0xc63bull, 0x0ull);
    {   /* 004557d2 CMP EAX,ESI */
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
    s3_instruction(c, 0x004557d4u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004557e4; }  /* 004557d4 JGE 0x4557e4 */
    s3_instruction(c, 0x004557d6u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 004557d6 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004557dbu, 3u, 0x875ffull, 0x0ull);
    {   /* 004557db PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004557deu, 1u, 0x50ull, 0x0ull);
    {   /* 004557de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004557dfu, 5u, 0x60a60ee8ull, 0x0ull);
    {   /* 004557df CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4557e4u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004557e4u);
L_004557e4: ;
    s3_instruction(c, 0x004557e4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004557e4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004557e7u, 6u, 0x4d0b089ull, 0x0ull);
    wr32((c->r[0] + 0x4d0u), (uint32_t)(c->r[6]));  /* 004557e7 MOV dword ptr [EAX + 0x4d0],ESI */
    s3_instruction(c, 0x004557edu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004557ed MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004557f0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004557f0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004557f2u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004557f2 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004557f5u, 3u, 0x14488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x14u));  /* 004557f5 MOV ECX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x004557f8u, 3u, 0xc04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[1]));  /* 004557f8 MOV dword ptr [EBP + -0x40],ECX */
    s3_instruction(c, 0x004557fbu, 3u, 0x18408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x18u));  /* 004557fb MOV EAX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x004557feu, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 004557fe MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x00455801u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00455801 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00455804u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00455804 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00455806u, 3u, 0xe4453bull, 0x0ull);
    {   /* 00455806 CMP EAX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00455809u, 3u, 0xbc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[6]));  /* 00455809 MOV dword ptr [EBP + -0x44],ESI */
    s3_instruction(c, 0x0045580cu, 3u, 0xb87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[6]));  /* 0045580c MOV dword ptr [EBP + -0x48],ESI */
    s3_instruction(c, 0x0045580fu, 6u, 0x76a8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00455f7f; }  /* 0045580f JGE 0x455f7f */
    s3_instruction(c, 0x00455815u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00455815 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00455818u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 00455818 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x0045581au, 4u, 0x4c1448bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 8u + 0x4u));  /* 0045581a MOV EAX,dword ptr [ECX + EAX*0x8 + 0x4] */
    s3_instruction(c, 0x0045581eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0045581e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00455821u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 00455821 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x00455823u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 00455823 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00455826u, 3u, 0x28488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x28u));  /* 00455826 MOV ECX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x00455829u, 3u, 0x1c4a2bull, 0x0ull);
    {   /* 00455829 SUB ECX,dword ptr [EDX + 0x1c] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[2] + 0x1cu));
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
    s3_instruction(c, 0x0045582cu, 3u, 0x14708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x14u);  /* 0045582c LEA ESI,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x0045582fu, 3u, 0xb84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[1]));  /* 0045582f MOV dword ptr [EBP + -0x48],ECX */
    s3_instruction(c, 0x00455832u, 3u, 0x2c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x2cu));  /* 00455832 MOV ECX,dword ptr [EAX + 0x2c] */
    s3_instruction(c, 0x00455835u, 3u, 0x204a2bull, 0x0ull);
    {   /* 00455835 SUB ECX,dword ptr [EDX + 0x20] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[2] + 0x20u));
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
    s3_instruction(c, 0x00455838u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00455838 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0045583bu, 3u, 0xbc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[1]));  /* 0045583b MOV dword ptr [EBP + -0x44],ECX */
    s3_instruction(c, 0x0045583eu, 6u, 0x4c0b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x4c0u);  /* 0045583e LEA EDI,dword ptr [EAX + 0x4c0] */
    s3_instruction(c, 0x00455844u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00455844 MOVSD */
    s3_instruction(c, 0x00455845u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00455845 MOVSD */
    s3_instruction(c, 0x00455846u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00455846 MOVSD */
    s3_instruction(c, 0x00455847u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00455847 MOVSD */
    s3_instruction(c, 0x00455848u, 5u, 0x732e9ull, 0x0ull);
    goto L_00455f7f;  /* 00455848 JMP 0x455f7f */
L_0045584d: ;
    s3_instruction(c, 0x0045584du, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0045584d MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00455850u, 2u, 0x3739ull, 0x0ull);
    {   /* 00455850 CMP dword ptr [EDI],ESI */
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
    s3_instruction(c, 0x00455852u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045585e; }  /* 00455852 JNE 0x45585e */
    s3_instruction(c, 0x00455854u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00455854 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455859u, 5u, 0x60a586e8ull, 0x0ull);
    {   /* 00455859 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45585eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045585eu);
L_0045585e: ;
    s3_instruction(c, 0x0045585eu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 0045585e MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00455860u, 5u, 0xfffdd45de8ull, 0x0ull);
    {   /* 00455860 CALL 0x432cc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x455865u);
        recomp_call(c, 0x432cc2u);
    }
    s3_verify_return(c, 0x00455865u);
    s3_instruction(c, 0x00455865u, 5u, 0xff000000a9ull, 0x0ull);
    {   /* 00455865 TEST EAX,0xff000000 */
        uint32_t r_ = (c->r[0] & 0xff000000u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045586au, 2u, 0x5f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004558cb; }  /* 0045586a JE 0x4558cb */
    s3_instruction(c, 0x0045586cu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0045586c MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0045586fu, 2u, 0x3739ull, 0x0ull);
    {   /* 0045586f CMP dword ptr [EDI],ESI */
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
    s3_instruction(c, 0x00455871u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045587d; }  /* 00455871 JNE 0x45587d */
    s3_instruction(c, 0x00455873u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00455873 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455878u, 5u, 0x60a567e8ull, 0x0ull);
    {   /* 00455878 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45587du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045587du);
L_0045587d: ;
    s3_instruction(c, 0x0045587du, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 0045587d MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x0045587fu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0045587f MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00455881u, 5u, 0xffffffbbull, 0x0ull);
    c->r[3] = 0xffffffu;  /* 00455881 MOV EBX,0xffffff */
    s3_instruction(c, 0x00455886u, 1u, 0x53ull, 0x0ull);
    {   /* 00455886 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455887u, 1u, 0x57ull, 0x0ull);
    {   /* 00455887 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455888u, 6u, 0xe090ffull, 0x0ull);
    {   /* 00455888 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x45588eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045588eu);
    s3_instruction(c, 0x0045588eu, 2u, 0xc63bull, 0x0ull);
    {   /* 0045588e CMP EAX,ESI */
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
    s3_instruction(c, 0x00455890u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045589e; }  /* 00455890 JGE 0x45589e */
    s3_instruction(c, 0x00455892u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00455892 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455897u, 1u, 0x57ull, 0x0ull);
    {   /* 00455897 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455898u, 1u, 0x50ull, 0x0ull);
    {   /* 00455898 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455899u, 5u, 0x60a554e8ull, 0x0ull);
    {   /* 00455899 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x45589eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0045589eu);
L_0045589e: ;
    s3_instruction(c, 0x0045589eu, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0045589e MOV EDI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004558a1u, 2u, 0x3739ull, 0x0ull);
    {   /* 004558a1 CMP dword ptr [EDI],ESI */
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
    s3_instruction(c, 0x004558a3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004558af; }  /* 004558a3 JNE 0x4558af */
    s3_instruction(c, 0x004558a5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004558a5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004558aau, 5u, 0x60a535e8ull, 0x0ull);
    {   /* 004558aa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4558afu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004558afu);
L_004558af: ;
    s3_instruction(c, 0x004558afu, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 004558af MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x004558b1u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004558b1 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004558b3u, 1u, 0x53ull, 0x0ull);
    {   /* 004558b3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004558b4u, 1u, 0x57ull, 0x0ull);
    {   /* 004558b4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004558b5u, 6u, 0xe090ffull, 0x0ull);
    {   /* 004558b5 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x4558bbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004558bbu);
    s3_instruction(c, 0x004558bbu, 2u, 0xc63bull, 0x0ull);
    {   /* 004558bb CMP EAX,ESI */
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
    s3_instruction(c, 0x004558bdu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004558cb; }  /* 004558bd JGE 0x4558cb */
    s3_instruction(c, 0x004558bfu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 004558bf PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004558c4u, 1u, 0x57ull, 0x0ull);
    {   /* 004558c4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004558c5u, 1u, 0x50ull, 0x0ull);
    {   /* 004558c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004558c6u, 5u, 0x60a527e8ull, 0x0ull);
    {   /* 004558c6 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4558cbu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004558cbu);
L_004558cb: ;
    s3_instruction(c, 0x004558cbu, 3u, 0xe47539ull, 0x0ull);
    {   /* 004558cb CMP dword ptr [EBP + -0x1c],ESI */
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
    s3_instruction(c, 0x004558ceu, 3u, 0x87589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 004558ce MOV dword ptr [EBP + 0x8],ESI */
    s3_instruction(c, 0x004558d1u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 004558d1 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x004558d6u, 6u, 0x6698e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00455f45; }  /* 004558d6 JLE 0x455f45 */
L_004558dc: ;
    s3_instruction(c, 0x004558dcu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004558dc MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004558dfu, 5u, 0x10f405ull, 0x0ull);
    {   /* 004558df ADD EAX,0x10f4 */
        uint32_t a_ = c->r[0], b_ = 0x10f4u;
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
    s3_instruction(c, 0x004558e4u, 3u, 0x643883ull, 0x0ull);
    {   /* 004558e4 CMP dword ptr [EAX],0x64 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd32(ad_), b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004558e7u, 6u, 0x39b840full, 0x0ull);
    if (c->eflags_zf) { goto L_00455c88; }  /* 004558e7 JE 0x455c88 */
    s3_instruction(c, 0x004558edu, 3u, 0x87539ull, 0x0ull);
    {   /* 004558ed CMP dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x004558f0u, 6u, 0x17e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00455a74; }  /* 004558f0 JNE 0x455a74 */
    s3_instruction(c, 0x004558f6u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004558f6 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004558f9u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004558f9 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004558fbu, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 004558fb MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004558feu, 3u, 0xcc783ull, 0x0ull);
    {   /* 004558fe ADD EDI,0xc */
        uint32_t a_ = c->r[7], b_ = 0xcu;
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
    s3_instruction(c, 0x00455901u, 2u, 0x3739ull, 0x0ull);
    {   /* 00455901 CMP dword ptr [EDI],ESI */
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
    s3_instruction(c, 0x00455903u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045590f; }  /* 00455903 JNE 0x45590f */
    s3_instruction(c, 0x00455905u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00455905 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045590au, 5u, 0x60a4d5e8ull, 0x0ull);
    {   /* 0045590a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45590fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045590fu);
L_0045590f: ;
    s3_instruction(c, 0x0045590fu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0045590f MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00455911u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00455911 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00455914u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00455914 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00455917u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00455917 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00455919u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00455919 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0045591cu, 3u, 0xc7039ull, 0x0ull);
    {   /* 0045591c CMP dword ptr [EAX + 0xc],ESI */
        uint32_t ad_ = (c->r[0] + 0xcu);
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
    s3_instruction(c, 0x0045591fu, 3u, 0xc788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0xcu);  /* 0045591f LEA EDI,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00455922u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045592e; }  /* 00455922 JNE 0x45592e */
    s3_instruction(c, 0x00455924u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00455924 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455929u, 5u, 0x60a4b6e8ull, 0x0ull);
    {   /* 00455929 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45592eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045592eu);
L_0045592e: ;
    s3_instruction(c, 0x0045592eu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0045592e MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00455930u, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 00455930 MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x00455933u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00455933 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00455936u, 6u, 0x10c8b039ull, 0x0ull);
    {   /* 00455936 CMP dword ptr [EAX + 0x10c8],ESI */
        uint32_t ad_ = (c->r[0] + 0x10c8u);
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
    s3_instruction(c, 0x0045593cu, 6u, 0x10c8b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10c8u);  /* 0045593c LEA EDI,dword ptr [EAX + 0x10c8] */
    s3_instruction(c, 0x00455942u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045594e; }  /* 00455942 JNE 0x45594e */
    s3_instruction(c, 0x00455944u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00455944 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455949u, 5u, 0x60a496e8ull, 0x0ull);
    {   /* 00455949 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45594eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045594eu);
L_0045594e: ;
    s3_instruction(c, 0x0045594eu, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 0045594e MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x00455950u, 2u, 0xe8d9ull, 0x0ull);
    fpush(c, 1.0);  /* 00455950 FLD1 */
    s3_instruction(c, 0x00455952u, 3u, 0xb865dcull, 0x0ull);
    {   /* 00455952 FSUB double ptr [EBP + -0x48] */
        double v_ = rdf64((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x00455955u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00455955 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00455958u, 3u, 0xc05dddull, 0x0ull);
    {   /* 00455958 FSTP double ptr [EBP + -0x40] */
        wrf64((c->r[5] + 0xffffffc0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0045595bu, 5u, 0xfffb5fe7e8ull, 0x0ull);
    {   /* 0045595b CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x455960u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00455960u);
    s3_instruction(c, 0x00455960u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00455960 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00455963u, 3u, 0xdc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[6]));  /* 00455963 MOV dword ptr [EBP + -0x24],ESI */
    s3_instruction(c, 0x00455966u, 3u, 0xd86ddfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xffffffd8u)));  /* 00455966 FILD qword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00455969u, 3u, 0xc04ddcull, 0x0ull);
    {   /* 00455969 FMUL double ptr [EBP + -0x40] */
        double v_ = rdf64((c->r[5] + 0xffffffc0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0045596cu, 5u, 0x60c6a7e8ull, 0x0ull);
    {   /* 0045596c CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x455971u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00455971u);
    s3_instruction(c, 0x00455971u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00455971 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00455974u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00455974 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00455977u, 5u, 0xfffb5fa4e8ull, 0x0ull);
    {   /* 00455977 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x45597cu);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x0045597cu);
    s3_instruction(c, 0x0045597cu, 6u, 0xffffff7c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff7cu), (uint32_t)(c->r[0]));  /* 0045597c MOV dword ptr [EBP + -0x84],EAX */
    s3_instruction(c, 0x00455982u, 3u, 0x807589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(c->r[6]));  /* 00455982 MOV dword ptr [EBP + -0x80],ESI */
    s3_instruction(c, 0x00455985u, 6u, 0xffffff7caddfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xffffff7cu)));  /* 00455985 FILD qword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0045598bu, 3u, 0xc04ddcull, 0x0ull);
    {   /* 0045598b FMUL double ptr [EBP + -0x40] */
        double v_ = rdf64((c->r[5] + 0xffffffc0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0045598eu, 6u, 0xaf0d480ddcull, 0x0ull);
    {   /* 0045598e FMUL double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00455994u, 5u, 0x60c67fe8ull, 0x0ull);
    {   /* 00455994 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x455999u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00455999u);
    s3_instruction(c, 0x00455999u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00455999 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045599cu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 0045599c MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x0045599eu, 1u, 0x50ull, 0x0ull);
    {   /* 0045599e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045599fu, 1u, 0x57ull, 0x0ull);
    {   /* 0045599f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004559a0u, 3u, 0x4451ffull, 0x0ull);
    {   /* 004559a0 CALL dword ptr [ECX + 0x44] */
        uint32_t t_ = rd32((c->r[1] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x4559a3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004559a3u);
    s3_instruction(c, 0x004559a3u, 2u, 0xc63bull, 0x0ull);
    {   /* 004559a3 CMP EAX,ESI */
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
    s3_instruction(c, 0x004559a5u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004559b3; }  /* 004559a5 JGE 0x4559b3 */
    s3_instruction(c, 0x004559a7u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 004559a7 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004559acu, 1u, 0x57ull, 0x0ull);
    {   /* 004559ac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004559adu, 1u, 0x50ull, 0x0ull);
    {   /* 004559ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004559aeu, 5u, 0x60a43fe8ull, 0x0ull);
    {   /* 004559ae CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4559b3u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004559b3u);
L_004559b3: ;
    s3_instruction(c, 0x004559b3u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004559b3 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004559b6u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004559b6 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004559b8u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 004559b8 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004559bbu, 3u, 0x10c783ull, 0x0ull);
    {   /* 004559bb ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x004559beu, 2u, 0x3739ull, 0x0ull);
    {   /* 004559be CMP dword ptr [EDI],ESI */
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
    s3_instruction(c, 0x004559c0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004559cc; }  /* 004559c0 JNE 0x4559cc */
    s3_instruction(c, 0x004559c2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004559c2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004559c7u, 5u, 0x60a418e8ull, 0x0ull);
    {   /* 004559c7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4559ccu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004559ccu);
L_004559cc: ;
    s3_instruction(c, 0x004559ccu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004559cc MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004559ceu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 004559ce MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x004559d1u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004559d1 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004559d4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004559d4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004559d6u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004559d6 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004559d9u, 3u, 0x107039ull, 0x0ull);
    {   /* 004559d9 CMP dword ptr [EAX + 0x10],ESI */
        uint32_t ad_ = (c->r[0] + 0x10u);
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
    s3_instruction(c, 0x004559dcu, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 004559dc LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x004559dfu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004559eb; }  /* 004559df JNE 0x4559eb */
    s3_instruction(c, 0x004559e1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004559e1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004559e6u, 5u, 0x60a3f9e8ull, 0x0ull);
    {   /* 004559e6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4559ebu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004559ebu);
L_004559eb: ;
    s3_instruction(c, 0x004559ebu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004559eb MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004559edu, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 004559ed MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x004559f0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004559f0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004559f3u, 6u, 0x10c4b039ull, 0x0ull);
    {   /* 004559f3 CMP dword ptr [EAX + 0x10c4],ESI */
        uint32_t ad_ = (c->r[0] + 0x10c4u);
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
    s3_instruction(c, 0x004559f9u, 6u, 0x10c4b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10c4u);  /* 004559f9 LEA EDI,dword ptr [EAX + 0x10c4] */
    s3_instruction(c, 0x004559ffu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00455a0b; }  /* 004559ff JNE 0x455a0b */
    s3_instruction(c, 0x00455a01u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00455a01 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455a06u, 5u, 0x60a3d9e8ull, 0x0ull);
    {   /* 00455a06 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455a0bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455a0bu);
L_00455a0b: ;
    s3_instruction(c, 0x00455a0bu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00455a0b MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00455a0eu, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 00455a0e MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x00455a10u, 5u, 0xfffb5f32e8ull, 0x0ull);
    {   /* 00455a10 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x455a15u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00455a15u);
    s3_instruction(c, 0x00455a15u, 6u, 0xffffff248589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff24u), (uint32_t)(c->r[0]));  /* 00455a15 MOV dword ptr [EBP + -0xdc],EAX */
    s3_instruction(c, 0x00455a1bu, 6u, 0xffffff28b589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff28u), (uint32_t)(c->r[6]));  /* 00455a1b MOV dword ptr [EBP + -0xd8],ESI */
    s3_instruction(c, 0x00455a21u, 6u, 0xffffff24addfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xffffff24u)));  /* 00455a21 FILD qword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00455a27u, 3u, 0xc04ddcull, 0x0ull);
    {   /* 00455a27 FMUL double ptr [EBP + -0x40] */
        double v_ = rdf64((c->r[5] + 0xffffffc0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00455a2au, 5u, 0x60c5e9e8ull, 0x0ull);
    {   /* 00455a2a CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x455a2fu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00455a2fu);
    s3_instruction(c, 0x00455a2fu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00455a2f MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00455a32u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00455a32 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00455a35u, 5u, 0xfffb5ee6e8ull, 0x0ull);
    {   /* 00455a35 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x455a3au);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x00455a3au);
    s3_instruction(c, 0x00455a3au, 6u, 0xffffff388589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff38u), (uint32_t)(c->r[0]));  /* 00455a3a MOV dword ptr [EBP + -0xc8],EAX */
    s3_instruction(c, 0x00455a40u, 6u, 0xffffff3cb589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff3cu), (uint32_t)(c->r[6]));  /* 00455a40 MOV dword ptr [EBP + -0xc4],ESI */
    s3_instruction(c, 0x00455a46u, 6u, 0xffffff38addfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xffffff38u)));  /* 00455a46 FILD qword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00455a4cu, 3u, 0xc04ddcull, 0x0ull);
    {   /* 00455a4c FMUL double ptr [EBP + -0x40] */
        double v_ = rdf64((c->r[5] + 0xffffffc0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00455a4fu, 6u, 0xaf0d480ddcull, 0x0ull);
    {   /* 00455a4f FMUL double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00455a55u, 5u, 0x60c5bee8ull, 0x0ull);
    {   /* 00455a55 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x455a5au);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00455a5au);
    s3_instruction(c, 0x00455a5au, 3u, 0xc75ffull, 0x0ull);
    {   /* 00455a5a PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455a5du, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00455a5d MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00455a5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00455a5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455a60u, 1u, 0x57ull, 0x0ull);
    {   /* 00455a60 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455a61u, 3u, 0x4451ffull, 0x0ull);
    {   /* 00455a61 CALL dword ptr [ECX + 0x44] */
        uint32_t t_ = rd32((c->r[1] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x455a64u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00455a64u);
    s3_instruction(c, 0x00455a64u, 2u, 0xc63bull, 0x0ull);
    {   /* 00455a64 CMP EAX,ESI */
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
    s3_instruction(c, 0x00455a66u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00455a74; }  /* 00455a66 JGE 0x455a74 */
    s3_instruction(c, 0x00455a68u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 00455a68 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455a6du, 1u, 0x57ull, 0x0ull);
    {   /* 00455a6d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455a6eu, 1u, 0x50ull, 0x0ull);
    {   /* 00455a6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455a6fu, 5u, 0x60a37ee8ull, 0x0ull);
    {   /* 00455a6f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x455a74u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00455a74u);
L_00455a74: ;
    s3_instruction(c, 0x00455a74u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00455a74 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00455a77u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00455a77 MOV EDI,EAX */
    s3_instruction(c, 0x00455a79u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00455a79 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00455a7cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00455a7c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00455a7eu, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 00455a7e SHL EDI,0x3 */
    s3_instruction(c, 0x00455a81u, 4u, 0x407448bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + c->r[0] + 0x4u));  /* 00455a81 MOV EAX,dword ptr [EDI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00455a85u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00455a85 ADD EAX,0xc */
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
    s3_instruction(c, 0x00455a88u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00455a88 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00455a8bu, 2u, 0x3039ull, 0x0ull);
    {   /* 00455a8b CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00455a8du, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00455a9c; }  /* 00455a8d JNE 0x455a9c */
    s3_instruction(c, 0x00455a8fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00455a8f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455a94u, 5u, 0x60a34be8ull, 0x0ull);
    {   /* 00455a94 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455a99u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455a99u);
    s3_instruction(c, 0x00455a99u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00455a99 MOV EAX,dword ptr [EBP + 0xc] */
L_00455a9c: ;
    s3_instruction(c, 0x00455a9cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00455a9c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00455a9eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00455a9e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00455aa1u, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 00455aa1 MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x00455aa4u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00455aa4 MOV EAX,EDI */
    s3_instruction(c, 0x00455aa6u, 2u, 0x103ull, 0x0ull);
    {   /* 00455aa6 ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x00455aa8u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00455aa8 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00455aabu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00455aab ADD EAX,0xc */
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
    s3_instruction(c, 0x00455aaeu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00455aae MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00455ab1u, 2u, 0x3039ull, 0x0ull);
    {   /* 00455ab1 CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00455ab3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00455abf; }  /* 00455ab3 JNE 0x455abf */
    s3_instruction(c, 0x00455ab5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00455ab5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455abau, 5u, 0x60a325e8ull, 0x0ull);
    {   /* 00455aba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455abfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455abfu);
L_00455abf: ;
    s3_instruction(c, 0x00455abfu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00455abf MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00455ac2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00455ac2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00455ac4u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00455ac4 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00455ac7u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00455ac7 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00455acau, 5u, 0xfffb5e51e8ull, 0x0ull);
    {   /* 00455aca CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x455acfu);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x00455acfu);
    s3_instruction(c, 0x00455acfu, 6u, 0xffffff488589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff48u), (uint32_t)(c->r[0]));  /* 00455acf MOV dword ptr [EBP + -0xb8],EAX */
    s3_instruction(c, 0x00455ad5u, 6u, 0xffffff4cb589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff4cu), (uint32_t)(c->r[6]));  /* 00455ad5 MOV dword ptr [EBP + -0xb4],ESI */
    s3_instruction(c, 0x00455adbu, 6u, 0xffffff48addfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xffffff48u)));  /* 00455adb FILD qword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00455ae1u, 3u, 0xb84ddcull, 0x0ull);
    {   /* 00455ae1 FMUL double ptr [EBP + -0x48] */
        double v_ = rdf64((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00455ae4u, 5u, 0x60c52fe8ull, 0x0ull);
    {   /* 00455ae4 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x455ae9u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00455ae9u);
    s3_instruction(c, 0x00455ae9u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00455ae9 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00455aecu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00455aec MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00455aeeu, 1u, 0x50ull, 0x0ull);
    {   /* 00455aee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455aefu, 1u, 0x51ull, 0x0ull);
    {   /* 00455aef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455af0u, 3u, 0x4452ffull, 0x0ull);
    {   /* 00455af0 CALL dword ptr [EDX + 0x44] */
        uint32_t t_ = rd32((c->r[2] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x455af3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00455af3u);
    s3_instruction(c, 0x00455af3u, 2u, 0xc63bull, 0x0ull);
    {   /* 00455af3 CMP EAX,ESI */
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
    s3_instruction(c, 0x00455af5u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00455b05; }  /* 00455af5 JGE 0x455b05 */
    s3_instruction(c, 0x00455af7u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00455af7 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455afcu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00455afc PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455affu, 1u, 0x50ull, 0x0ull);
    {   /* 00455aff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455b00u, 5u, 0x60a2ede8ull, 0x0ull);
    {   /* 00455b00 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x455b05u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00455b05u);
L_00455b05: ;
    s3_instruction(c, 0x00455b05u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00455b05 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00455b08u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00455b08 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00455b0au, 4u, 0x407448bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + c->r[0] + 0x4u));  /* 00455b0a MOV EAX,dword ptr [EDI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00455b0eu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00455b0e ADD EAX,0xc */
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
    s3_instruction(c, 0x00455b11u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00455b11 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00455b14u, 2u, 0x3039ull, 0x0ull);
    {   /* 00455b14 CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00455b16u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00455b25; }  /* 00455b16 JNE 0x455b25 */
    s3_instruction(c, 0x00455b18u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00455b18 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455b1du, 5u, 0x60a2c2e8ull, 0x0ull);
    {   /* 00455b1d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455b22u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455b22u);
    s3_instruction(c, 0x00455b22u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00455b22 MOV EAX,dword ptr [EBP + 0xc] */
L_00455b25: ;
    s3_instruction(c, 0x00455b25u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00455b25 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00455b27u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00455b27 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00455b2au, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 00455b2a MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x00455b2du, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00455b2d MOV EAX,EDI */
    s3_instruction(c, 0x00455b2fu, 2u, 0x103ull, 0x0ull);
    {   /* 00455b2f ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x00455b31u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00455b31 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00455b34u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00455b34 ADD EAX,0xc */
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
    s3_instruction(c, 0x00455b37u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00455b37 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00455b3au, 2u, 0x3039ull, 0x0ull);
    {   /* 00455b3a CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00455b3cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00455b48; }  /* 00455b3c JNE 0x455b48 */
    s3_instruction(c, 0x00455b3eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00455b3e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455b43u, 5u, 0x60a29ce8ull, 0x0ull);
    {   /* 00455b43 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455b48u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455b48u);
L_00455b48: ;
    s3_instruction(c, 0x00455b48u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00455b48 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00455b4bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00455b4b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00455b4du, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00455b4d MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00455b50u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00455b50 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00455b53u, 5u, 0xfffb5defe8ull, 0x0ull);
    {   /* 00455b53 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x455b58u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00455b58u);
    s3_instruction(c, 0x00455b58u, 6u, 0xffffff6c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[0]));  /* 00455b58 MOV dword ptr [EBP + -0x94],EAX */
    s3_instruction(c, 0x00455b5eu, 6u, 0xffffff70b589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff70u), (uint32_t)(c->r[6]));  /* 00455b5e MOV dword ptr [EBP + -0x90],ESI */
    s3_instruction(c, 0x00455b64u, 6u, 0xffffff6caddfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xffffff6cu)));  /* 00455b64 FILD qword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00455b6au, 3u, 0xb84ddcull, 0x0ull);
    {   /* 00455b6a FMUL double ptr [EBP + -0x48] */
        double v_ = rdf64((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00455b6du, 5u, 0x60c4a6e8ull, 0x0ull);
    {   /* 00455b6d CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x455b72u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00455b72u);
    s3_instruction(c, 0x00455b72u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00455b72 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00455b75u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00455b75 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00455b77u, 1u, 0x50ull, 0x0ull);
    {   /* 00455b77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455b78u, 1u, 0x51ull, 0x0ull);
    {   /* 00455b78 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455b79u, 3u, 0x4c52ffull, 0x0ull);
    {   /* 00455b79 CALL dword ptr [EDX + 0x4c] */
        uint32_t t_ = rd32((c->r[2] + 0x4cu));
        c->r[4] -= 4; wr32(c->r[4], 0x455b7cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00455b7cu);
    s3_instruction(c, 0x00455b7cu, 2u, 0xc63bull, 0x0ull);
    {   /* 00455b7c CMP EAX,ESI */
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
    s3_instruction(c, 0x00455b7eu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00455b8e; }  /* 00455b7e JGE 0x455b8e */
    s3_instruction(c, 0x00455b80u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00455b80 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455b85u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00455b85 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455b88u, 1u, 0x50ull, 0x0ull);
    {   /* 00455b88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455b89u, 5u, 0x60a264e8ull, 0x0ull);
    {   /* 00455b89 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x455b8eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00455b8eu);
L_00455b8e: ;
    s3_instruction(c, 0x00455b8eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00455b8e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00455b91u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00455b91 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00455b93u, 4u, 0x407448bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + c->r[0] + 0x4u));  /* 00455b93 MOV EAX,dword ptr [EDI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00455b97u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00455b97 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00455b9au, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00455b9a MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00455b9du, 2u, 0x3039ull, 0x0ull);
    {   /* 00455b9d CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00455b9fu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00455bae; }  /* 00455b9f JNE 0x455bae */
    s3_instruction(c, 0x00455ba1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00455ba1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455ba6u, 5u, 0x60a239e8ull, 0x0ull);
    {   /* 00455ba6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455babu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455babu);
    s3_instruction(c, 0x00455babu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00455bab MOV EAX,dword ptr [EBP + 0xc] */
L_00455bae: ;
    s3_instruction(c, 0x00455baeu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00455bae MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00455bb0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00455bb0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00455bb3u, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 00455bb3 MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x00455bb6u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00455bb6 MOV EAX,EDI */
    s3_instruction(c, 0x00455bb8u, 2u, 0x103ull, 0x0ull);
    {   /* 00455bb8 ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x00455bbau, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00455bba MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00455bbdu, 3u, 0x10c083ull, 0x0ull);
    {   /* 00455bbd ADD EAX,0x10 */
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
    s3_instruction(c, 0x00455bc0u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00455bc0 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00455bc3u, 2u, 0x3039ull, 0x0ull);
    {   /* 00455bc3 CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00455bc5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00455bd1; }  /* 00455bc5 JNE 0x455bd1 */
    s3_instruction(c, 0x00455bc7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00455bc7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455bccu, 5u, 0x60a213e8ull, 0x0ull);
    {   /* 00455bcc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455bd1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455bd1u);
L_00455bd1: ;
    s3_instruction(c, 0x00455bd1u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00455bd1 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00455bd4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00455bd4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00455bd6u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00455bd6 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00455bd9u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00455bd9 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00455bdcu, 5u, 0xfffb5d3fe8ull, 0x0ull);
    {   /* 00455bdc CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x455be1u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x00455be1u);
    s3_instruction(c, 0x00455be1u, 6u, 0xffffff648589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff64u), (uint32_t)(c->r[0]));  /* 00455be1 MOV dword ptr [EBP + -0x9c],EAX */
    s3_instruction(c, 0x00455be7u, 6u, 0xffffff68b589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff68u), (uint32_t)(c->r[6]));  /* 00455be7 MOV dword ptr [EBP + -0x98],ESI */
    s3_instruction(c, 0x00455bedu, 6u, 0xffffff64addfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xffffff64u)));  /* 00455bed FILD qword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00455bf3u, 3u, 0xb84ddcull, 0x0ull);
    {   /* 00455bf3 FMUL double ptr [EBP + -0x48] */
        double v_ = rdf64((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00455bf6u, 5u, 0x60c41de8ull, 0x0ull);
    {   /* 00455bf6 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x455bfbu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00455bfbu);
    s3_instruction(c, 0x00455bfbu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00455bfb MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00455bfeu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00455bfe MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00455c00u, 1u, 0x50ull, 0x0ull);
    {   /* 00455c00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455c01u, 1u, 0x51ull, 0x0ull);
    {   /* 00455c01 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455c02u, 3u, 0x4452ffull, 0x0ull);
    {   /* 00455c02 CALL dword ptr [EDX + 0x44] */
        uint32_t t_ = rd32((c->r[2] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x455c05u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00455c05u);
    s3_instruction(c, 0x00455c05u, 2u, 0xc63bull, 0x0ull);
    {   /* 00455c05 CMP EAX,ESI */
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
    s3_instruction(c, 0x00455c07u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00455c17; }  /* 00455c07 JGE 0x455c17 */
    s3_instruction(c, 0x00455c09u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00455c09 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455c0eu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00455c0e PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455c11u, 1u, 0x50ull, 0x0ull);
    {   /* 00455c11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455c12u, 5u, 0x60a1dbe8ull, 0x0ull);
    {   /* 00455c12 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x455c17u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00455c17u);
L_00455c17: ;
    s3_instruction(c, 0x00455c17u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00455c17 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00455c1au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00455c1a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00455c1cu, 4u, 0x407448bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + c->r[0] + 0x4u));  /* 00455c1c MOV EAX,dword ptr [EDI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00455c20u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00455c20 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00455c23u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00455c23 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00455c26u, 2u, 0x3039ull, 0x0ull);
    {   /* 00455c26 CMP dword ptr [EAX],ESI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00455c28u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00455c37; }  /* 00455c28 JNE 0x455c37 */
    s3_instruction(c, 0x00455c2au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00455c2a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455c2fu, 5u, 0x60a1b0e8ull, 0x0ull);
    {   /* 00455c2f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455c34u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455c34u);
    s3_instruction(c, 0x00455c34u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00455c34 MOV EAX,dword ptr [EBP + 0xc] */
L_00455c37: ;
    s3_instruction(c, 0x00455c37u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00455c37 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00455c39u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00455c39 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00455c3cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00455c3c MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00455c3fu, 2u, 0x3803ull, 0x0ull);
    {   /* 00455c3f ADD EDI,dword ptr [EAX] */
        uint32_t a_ = c->r[7], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x00455c41u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00455c41 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00455c44u, 3u, 0x107039ull, 0x0ull);
    {   /* 00455c44 CMP dword ptr [EAX + 0x10],ESI */
        uint32_t ad_ = (c->r[0] + 0x10u);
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
    s3_instruction(c, 0x00455c47u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00455c47 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00455c4au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00455c56; }  /* 00455c4a JNE 0x455c56 */
    s3_instruction(c, 0x00455c4cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00455c4c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455c51u, 5u, 0x60a18ee8ull, 0x0ull);
    {   /* 00455c51 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455c56u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455c56u);
L_00455c56: ;
    s3_instruction(c, 0x00455c56u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00455c56 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00455c59u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 00455c59 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x00455c5bu, 5u, 0xfffb5ce7e8ull, 0x0ull);
    {   /* 00455c5b CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x455c60u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00455c60u);
    s3_instruction(c, 0x00455c60u, 3u, 0xa84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 00455c60 MOV dword ptr [EBP + -0x58],EAX */
    s3_instruction(c, 0x00455c63u, 3u, 0xac7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[6]));  /* 00455c63 MOV dword ptr [EBP + -0x54],ESI */
    s3_instruction(c, 0x00455c66u, 3u, 0xa86ddfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xffffffa8u)));  /* 00455c66 FILD qword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00455c69u, 3u, 0xb84ddcull, 0x0ull);
    {   /* 00455c69 FMUL double ptr [EBP + -0x48] */
        double v_ = rdf64((c->r[5] + 0xffffffb8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00455c6cu, 5u, 0x60c3a7e8ull, 0x0ull);
    {   /* 00455c6c CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x455c71u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00455c71u);
    s3_instruction(c, 0x00455c71u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00455c71 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00455c73u, 1u, 0x50ull, 0x0ull);
    {   /* 00455c73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455c74u, 1u, 0x57ull, 0x0ull);
    {   /* 00455c74 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455c75u, 3u, 0x4c51ffull, 0x0ull);
    {   /* 00455c75 CALL dword ptr [ECX + 0x4c] */
        uint32_t t_ = rd32((c->r[1] + 0x4cu));
        c->r[4] -= 4; wr32(c->r[4], 0x455c78u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00455c78u);
    s3_instruction(c, 0x00455c78u, 2u, 0xc63bull, 0x0ull);
    {   /* 00455c78 CMP EAX,ESI */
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
    s3_instruction(c, 0x00455c7au, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00455c88; }  /* 00455c7a JGE 0x455c88 */
    s3_instruction(c, 0x00455c7cu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00455c7c PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455c81u, 1u, 0x57ull, 0x0ull);
    {   /* 00455c81 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455c82u, 1u, 0x50ull, 0x0ull);
    {   /* 00455c82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455c83u, 5u, 0x60a16ae8ull, 0x0ull);
    {   /* 00455c83 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x455c88u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00455c88u);
L_00455c88: ;
    s3_instruction(c, 0x00455c88u, 1u, 0x53ull, 0x0ull);
    {   /* 00455c88 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455c89u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00455c89 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00455c8fu, 5u, 0xfffad2f1e8ull, 0x0ull);
    {   /* 00455c8f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x455c94u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00455c94u);
    s3_instruction(c, 0x00455c94u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00455c94 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00455c97u, 6u, 0x10f4b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10f4u);  /* 00455c97 LEA EDI,dword ptr [EAX + 0x10f4] */
    s3_instruction(c, 0x00455c9du, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00455c9d MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00455c9fu, 2u, 0x36aull, 0x0ull);
    {   /* 00455c9f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455ca1u, 1u, 0x50ull, 0x0ull);
    {   /* 00455ca1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455ca2u, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00455ca2 LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00455ca8u, 7u, 0x2afc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2au));  /* 00455ca8 MOV dword ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x00455cafu, 5u, 0xfffad2f7e8ull, 0x0ull);
    {   /* 00455caf CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x455cb4u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00455cb4u);
    s3_instruction(c, 0x00455cb4u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00455cb4 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00455cb6u, 2u, 0x36aull, 0x0ull);
    {   /* 00455cb6 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455cb8u, 1u, 0x50ull, 0x0ull);
    {   /* 00455cb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455cb9u, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00455cb9 LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00455cbfu, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00455cbf MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00455cc3u, 5u, 0xfffad2e3e8ull, 0x0ull);
    {   /* 00455cc3 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x455cc8u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00455cc8u);
    s3_instruction(c, 0x00455cc8u, 1u, 0x53ull, 0x0ull);
    {   /* 00455cc8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455cc9u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00455cc9 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00455cccu, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 00455ccc MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x00455cd0u, 5u, 0xfffad2b0e8ull, 0x0ull);
    {   /* 00455cd0 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x455cd5u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00455cd5u);
    s3_instruction(c, 0x00455cd5u, 1u, 0x53ull, 0x0ull);
    {   /* 00455cd5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455cd6u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00455cd6 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00455cd9u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 00455cd9 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x00455cddu, 5u, 0xfffad2a3e8ull, 0x0ull);
    {   /* 00455cdd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x455ce2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00455ce2u);
    s3_instruction(c, 0x00455ce2u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00455ce2 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00455ce5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00455ce5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00455ce8u, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 00455ce8 MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x00455cecu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00455cec MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00455ceeu, 4u, 0x4c8448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[1] * 8u + 0x4u));  /* 00455cee MOV EAX,dword ptr [EAX + ECX*0x8 + 0x4] */
    s3_instruction(c, 0x00455cf2u, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 00455cf2 MOV EAX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00455cf5u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00455cf5 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00455cf8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00455cf8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00455cfbu, 6u, 0x10c8b039ull, 0x0ull);
    {   /* 00455cfb CMP dword ptr [EAX + 0x10c8],ESI */
        uint32_t ad_ = (c->r[0] + 0x10c8u);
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
    s3_instruction(c, 0x00455d01u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00455d0d; }  /* 00455d01 JNE 0x455d0d */
    s3_instruction(c, 0x00455d03u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00455d03 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455d08u, 5u, 0x60a0d7e8ull, 0x0ull);
    {   /* 00455d08 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455d0du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455d0du);
L_00455d0d: ;
    s3_instruction(c, 0x00455d0du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00455d0d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00455d10u, 6u, 0x10c8888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10c8u));  /* 00455d10 MOV ECX,dword ptr [EAX + 0x10c8] */
    s3_instruction(c, 0x00455d16u, 6u, 0xffffff0c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff0cu);  /* 00455d16 LEA EAX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00455d1cu, 1u, 0x50ull, 0x0ull);
    {   /* 00455d1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455d1du, 6u, 0xfffffebc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffebcu);  /* 00455d1d LEA EAX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00455d23u, 1u, 0x50ull, 0x0ull);
    {   /* 00455d23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455d24u, 6u, 0xfffffefc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffefcu);  /* 00455d24 LEA EAX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00455d2au, 1u, 0x50ull, 0x0ull);
    {   /* 00455d2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455d2bu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00455d2b LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00455d2eu, 1u, 0x50ull, 0x0ull);
    {   /* 00455d2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455d2fu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00455d2f LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00455d32u, 1u, 0x50ull, 0x0ull);
    {   /* 00455d32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455d33u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00455d33 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455d36u, 6u, 0xfffffe7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe7cu);  /* 00455d36 LEA EAX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x00455d3cu, 1u, 0x50ull, 0x0ull);
    {   /* 00455d3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455d3du, 5u, 0xfffd0e69e8ull, 0x0ull);
    {   /* 00455d3d CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x455d42u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x00455d42u);
    s3_instruction(c, 0x00455d42u, 6u, 0xfffffe7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe7cu);  /* 00455d42 LEA EAX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x00455d48u, 1u, 0x50ull, 0x0ull);
    {   /* 00455d48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455d49u, 5u, 0xfffacbcfe8ull, 0x0ull);
    {   /* 00455d49 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x455d4eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00455d4eu);
    s3_instruction(c, 0x00455d4eu, 2u, 0xc63bull, 0x0ull);
    {   /* 00455d4e CMP EAX,ESI */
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
    s3_instruction(c, 0x00455d50u, 1u, 0x59ull, 0x0ull);
    {   /* 00455d50 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00455d51u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00455d59; }  /* 00455d51 JGE 0x455d59 */
    s3_instruction(c, 0x00455d53u, 1u, 0x50ull, 0x0ull);
    {   /* 00455d53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455d54u, 5u, 0x60a08be8ull, 0x0ull);
    {   /* 00455d54 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455d59u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455d59u);
L_00455d59: ;
    s3_instruction(c, 0x00455d59u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00455d59 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00455d5cu, 1u, 0x50ull, 0x0ull);
    {   /* 00455d5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455d5du, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 00455d5d MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x00455d61u, 5u, 0xfffacbb7e8ull, 0x0ull);
    {   /* 00455d61 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x455d66u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00455d66u);
    s3_instruction(c, 0x00455d66u, 2u, 0xc63bull, 0x0ull);
    {   /* 00455d66 CMP EAX,ESI */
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
    s3_instruction(c, 0x00455d68u, 1u, 0x59ull, 0x0ull);
    {   /* 00455d68 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00455d69u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00455d71; }  /* 00455d69 JGE 0x455d71 */
    s3_instruction(c, 0x00455d6bu, 1u, 0x50ull, 0x0ull);
    {   /* 00455d6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455d6cu, 5u, 0x60a073e8ull, 0x0ull);
    {   /* 00455d6c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455d71u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455d71u);
L_00455d71: ;
    s3_instruction(c, 0x00455d71u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00455d71 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00455d74u, 1u, 0x50ull, 0x0ull);
    {   /* 00455d74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455d75u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 00455d75 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x00455d79u, 5u, 0xfffacb9fe8ull, 0x0ull);
    {   /* 00455d79 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x455d7eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00455d7eu);
    s3_instruction(c, 0x00455d7eu, 2u, 0xc63bull, 0x0ull);
    {   /* 00455d7e CMP EAX,ESI */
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
    s3_instruction(c, 0x00455d80u, 1u, 0x59ull, 0x0ull);
    {   /* 00455d80 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00455d81u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00455d89; }  /* 00455d81 JGE 0x455d89 */
    s3_instruction(c, 0x00455d83u, 1u, 0x50ull, 0x0ull);
    {   /* 00455d83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455d84u, 5u, 0x60a05be8ull, 0x0ull);
    {   /* 00455d84 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455d89u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455d89u);
L_00455d89: ;
    s3_instruction(c, 0x00455d89u, 6u, 0xfffffefc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffefcu);  /* 00455d89 LEA EAX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00455d8fu, 1u, 0x50ull, 0x0ull);
    {   /* 00455d8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455d90u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00455d90 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00455d94u, 5u, 0xfffacb84e8ull, 0x0ull);
    {   /* 00455d94 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x455d99u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00455d99u);
    s3_instruction(c, 0x00455d99u, 2u, 0xc63bull, 0x0ull);
    {   /* 00455d99 CMP EAX,ESI */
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
    s3_instruction(c, 0x00455d9bu, 1u, 0x59ull, 0x0ull);
    {   /* 00455d9b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00455d9cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00455da4; }  /* 00455d9c JGE 0x455da4 */
    s3_instruction(c, 0x00455d9eu, 1u, 0x50ull, 0x0ull);
    {   /* 00455d9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455d9fu, 5u, 0x60a040e8ull, 0x0ull);
    {   /* 00455d9f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455da4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455da4u);
L_00455da4: ;
    s3_instruction(c, 0x00455da4u, 6u, 0xfffffebc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffebcu);  /* 00455da4 LEA EAX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00455daau, 1u, 0x50ull, 0x0ull);
    {   /* 00455daa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455dabu, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 00455dab MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x00455dafu, 5u, 0xfffacb69e8ull, 0x0ull);
    {   /* 00455daf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x455db4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00455db4u);
    s3_instruction(c, 0x00455db4u, 2u, 0xc63bull, 0x0ull);
    {   /* 00455db4 CMP EAX,ESI */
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
    s3_instruction(c, 0x00455db6u, 1u, 0x59ull, 0x0ull);
    {   /* 00455db6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00455db7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00455dbf; }  /* 00455db7 JGE 0x455dbf */
    s3_instruction(c, 0x00455db9u, 1u, 0x50ull, 0x0ull);
    {   /* 00455db9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455dbau, 5u, 0x60a025e8ull, 0x0ull);
    {   /* 00455dba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455dbfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455dbfu);
L_00455dbf: ;
    s3_instruction(c, 0x00455dbfu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00455dbf OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00455dc3u, 6u, 0xffffff0c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff0cu);  /* 00455dc3 LEA EAX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00455dc9u, 1u, 0x50ull, 0x0ull);
    {   /* 00455dc9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455dcau, 5u, 0xfffacb4ee8ull, 0x0ull);
    {   /* 00455dca CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x455dcfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00455dcfu);
    s3_instruction(c, 0x00455dcfu, 2u, 0xc63bull, 0x0ull);
    {   /* 00455dcf CMP EAX,ESI */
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
    s3_instruction(c, 0x00455dd1u, 1u, 0x59ull, 0x0ull);
    {   /* 00455dd1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00455dd2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00455dda; }  /* 00455dd2 JGE 0x455dda */
    s3_instruction(c, 0x00455dd4u, 1u, 0x50ull, 0x0ull);
    {   /* 00455dd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455dd5u, 5u, 0x60a00ae8ull, 0x0ull);
    {   /* 00455dd5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455ddau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455ddau);
L_00455dda: ;
    s3_instruction(c, 0x00455ddau, 1u, 0x53ull, 0x0ull);
    {   /* 00455dda PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455ddbu, 6u, 0xfffffeac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 00455ddb LEA ECX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00455de1u, 5u, 0xfffad19fe8ull, 0x0ull);
    {   /* 00455de1 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x455de6u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00455de6u);
    s3_instruction(c, 0x00455de6u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00455de6 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00455de8u, 2u, 0x36aull, 0x0ull);
    {   /* 00455de8 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455deau, 1u, 0x50ull, 0x0ull);
    {   /* 00455dea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455debu, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00455deb LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00455df1u, 7u, 0x2ffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2fu));  /* 00455df1 MOV dword ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00455df8u, 5u, 0xfffad1aee8ull, 0x0ull);
    {   /* 00455df8 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x455dfdu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00455dfdu);
    s3_instruction(c, 0x00455dfdu, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 00455dfd MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x00455dffu, 2u, 0x36aull, 0x0ull);
    {   /* 00455dff PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455e01u, 1u, 0x57ull, 0x0ull);
    {   /* 00455e01 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455e02u, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00455e02 LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00455e08u, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 00455e08 MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x00455e0cu, 5u, 0xfffad19ae8ull, 0x0ull);
    {   /* 00455e0c CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x455e11u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00455e11u);
    s3_instruction(c, 0x00455e11u, 1u, 0x53ull, 0x0ull);
    {   /* 00455e11 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455e12u, 6u, 0xfffffe9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 00455e12 LEA ECX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00455e18u, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 00455e18 MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x00455e1cu, 5u, 0xfffad164e8ull, 0x0ull);
    {   /* 00455e1c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x455e21u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00455e21u);
    s3_instruction(c, 0x00455e21u, 1u, 0x53ull, 0x0ull);
    {   /* 00455e21 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455e22u, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00455e22 LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00455e28u, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 00455e28 MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x00455e2cu, 5u, 0xfffad154e8ull, 0x0ull);
    {   /* 00455e2c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x455e31u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00455e31u);
    s3_instruction(c, 0x00455e31u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00455e31 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00455e34u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00455e34 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00455e37u, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 00455e37 MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x00455e3bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00455e3b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00455e3du, 4u, 0x4c8448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[1] * 8u + 0x4u));  /* 00455e3d MOV EAX,dword ptr [EAX + ECX*0x8 + 0x4] */
    s3_instruction(c, 0x00455e41u, 3u, 0x10408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 00455e41 MOV EAX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00455e44u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00455e44 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00455e47u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00455e47 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00455e4au, 6u, 0x10c4b039ull, 0x0ull);
    {   /* 00455e4a CMP dword ptr [EAX + 0x10c4],ESI */
        uint32_t ad_ = (c->r[0] + 0x10c4u);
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
    s3_instruction(c, 0x00455e50u, 6u, 0x10c4b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10c4u);  /* 00455e50 LEA EDI,dword ptr [EAX + 0x10c4] */
    s3_instruction(c, 0x00455e56u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00455e62; }  /* 00455e56 JNE 0x455e62 */
    s3_instruction(c, 0x00455e58u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00455e58 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455e5du, 5u, 0x609f82e8ull, 0x0ull);
    {   /* 00455e5d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455e62u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455e62u);
L_00455e62: ;
    s3_instruction(c, 0x00455e62u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 00455e62 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x00455e64u, 6u, 0xfffffeac858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeacu);  /* 00455e64 LEA EAX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00455e6au, 1u, 0x50ull, 0x0ull);
    {   /* 00455e6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455e6bu, 6u, 0xfffffeec858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeecu);  /* 00455e6b LEA EAX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00455e71u, 1u, 0x50ull, 0x0ull);
    {   /* 00455e71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455e72u, 6u, 0xfffffecc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeccu);  /* 00455e72 LEA EAX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00455e78u, 1u, 0x50ull, 0x0ull);
    {   /* 00455e78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455e79u, 6u, 0xfffffe9c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe9cu);  /* 00455e79 LEA EAX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00455e7fu, 1u, 0x50ull, 0x0ull);
    {   /* 00455e7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455e80u, 6u, 0xfffffedc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffedcu);  /* 00455e80 LEA EAX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00455e86u, 1u, 0x50ull, 0x0ull);
    {   /* 00455e86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455e87u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00455e87 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455e8au, 6u, 0xfffffe8c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe8cu);  /* 00455e8a LEA EAX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x00455e90u, 1u, 0x50ull, 0x0ull);
    {   /* 00455e90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455e91u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00455e91 MOV ECX,EDI */
    s3_instruction(c, 0x00455e93u, 5u, 0xfffd0d13e8ull, 0x0ull);
    {   /* 00455e93 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x455e98u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x00455e98u);
    s3_instruction(c, 0x00455e98u, 6u, 0xfffffe8c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe8cu);  /* 00455e98 LEA EAX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x00455e9eu, 1u, 0x50ull, 0x0ull);
    {   /* 00455e9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455e9fu, 5u, 0xfffaca79e8ull, 0x0ull);
    {   /* 00455e9f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x455ea4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00455ea4u);
    s3_instruction(c, 0x00455ea4u, 2u, 0xc63bull, 0x0ull);
    {   /* 00455ea4 CMP EAX,ESI */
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
    s3_instruction(c, 0x00455ea6u, 1u, 0x59ull, 0x0ull);
    {   /* 00455ea6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00455ea7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00455eaf; }  /* 00455ea7 JGE 0x455eaf */
    s3_instruction(c, 0x00455ea9u, 1u, 0x50ull, 0x0ull);
    {   /* 00455ea9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455eaau, 5u, 0x609f35e8ull, 0x0ull);
    {   /* 00455eaa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455eafu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455eafu);
L_00455eaf: ;
    s3_instruction(c, 0x00455eafu, 6u, 0xfffffedc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffedcu);  /* 00455eaf LEA EAX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00455eb5u, 1u, 0x50ull, 0x0ull);
    {   /* 00455eb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455eb6u, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 00455eb6 MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x00455ebau, 5u, 0xfffaca5ee8ull, 0x0ull);
    {   /* 00455eba CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x455ebfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00455ebfu);
    s3_instruction(c, 0x00455ebfu, 2u, 0xc63bull, 0x0ull);
    {   /* 00455ebf CMP EAX,ESI */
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
    s3_instruction(c, 0x00455ec1u, 1u, 0x59ull, 0x0ull);
    {   /* 00455ec1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00455ec2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00455eca; }  /* 00455ec2 JGE 0x455eca */
    s3_instruction(c, 0x00455ec4u, 1u, 0x50ull, 0x0ull);
    {   /* 00455ec4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455ec5u, 5u, 0x609f1ae8ull, 0x0ull);
    {   /* 00455ec5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455ecau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455ecau);
L_00455eca: ;
    s3_instruction(c, 0x00455ecau, 6u, 0xfffffe9c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe9cu);  /* 00455eca LEA EAX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00455ed0u, 1u, 0x50ull, 0x0ull);
    {   /* 00455ed0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455ed1u, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 00455ed1 MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x00455ed5u, 5u, 0xfffaca43e8ull, 0x0ull);
    {   /* 00455ed5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x455edau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00455edau);
    s3_instruction(c, 0x00455edau, 2u, 0xc63bull, 0x0ull);
    {   /* 00455eda CMP EAX,ESI */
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
    s3_instruction(c, 0x00455edcu, 1u, 0x59ull, 0x0ull);
    {   /* 00455edc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00455eddu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00455ee5; }  /* 00455edd JGE 0x455ee5 */
    s3_instruction(c, 0x00455edfu, 1u, 0x50ull, 0x0ull);
    {   /* 00455edf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455ee0u, 5u, 0x609effe8ull, 0x0ull);
    {   /* 00455ee0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455ee5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455ee5u);
L_00455ee5: ;
    s3_instruction(c, 0x00455ee5u, 6u, 0xfffffecc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeccu);  /* 00455ee5 LEA EAX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00455eebu, 1u, 0x50ull, 0x0ull);
    {   /* 00455eeb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455eecu, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 00455eec MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x00455ef0u, 5u, 0xfffaca28e8ull, 0x0ull);
    {   /* 00455ef0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x455ef5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00455ef5u);
    s3_instruction(c, 0x00455ef5u, 2u, 0xc63bull, 0x0ull);
    {   /* 00455ef5 CMP EAX,ESI */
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
    s3_instruction(c, 0x00455ef7u, 1u, 0x59ull, 0x0ull);
    {   /* 00455ef7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00455ef8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00455f00; }  /* 00455ef8 JGE 0x455f00 */
    s3_instruction(c, 0x00455efau, 1u, 0x50ull, 0x0ull);
    {   /* 00455efa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455efbu, 5u, 0x609ee4e8ull, 0x0ull);
    {   /* 00455efb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455f00u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455f00u);
L_00455f00: ;
    s3_instruction(c, 0x00455f00u, 6u, 0xfffffeec858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeecu);  /* 00455f00 LEA EAX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00455f06u, 1u, 0x50ull, 0x0ull);
    {   /* 00455f06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455f07u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 00455f07 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00455f0bu, 5u, 0xfffaca0de8ull, 0x0ull);
    {   /* 00455f0b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x455f10u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00455f10u);
    s3_instruction(c, 0x00455f10u, 2u, 0xc63bull, 0x0ull);
    {   /* 00455f10 CMP EAX,ESI */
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
    s3_instruction(c, 0x00455f12u, 1u, 0x59ull, 0x0ull);
    {   /* 00455f12 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00455f13u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00455f1b; }  /* 00455f13 JGE 0x455f1b */
    s3_instruction(c, 0x00455f15u, 1u, 0x50ull, 0x0ull);
    {   /* 00455f15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455f16u, 5u, 0x609ec9e8ull, 0x0ull);
    {   /* 00455f16 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455f1bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455f1bu);
L_00455f1b: ;
    s3_instruction(c, 0x00455f1bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00455f1b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00455f1fu, 6u, 0xfffffeac858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeacu);  /* 00455f1f LEA EAX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00455f25u, 1u, 0x50ull, 0x0ull);
    {   /* 00455f25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455f26u, 5u, 0xfffac9f2e8ull, 0x0ull);
    {   /* 00455f26 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x455f2bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00455f2bu);
    s3_instruction(c, 0x00455f2bu, 2u, 0xc63bull, 0x0ull);
    {   /* 00455f2b CMP EAX,ESI */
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
    s3_instruction(c, 0x00455f2du, 1u, 0x59ull, 0x0ull);
    {   /* 00455f2d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00455f2eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00455f36; }  /* 00455f2e JGE 0x455f36 */
    s3_instruction(c, 0x00455f30u, 1u, 0x50ull, 0x0ull);
    {   /* 00455f30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455f31u, 5u, 0x609eaee8ull, 0x0ull);
    {   /* 00455f31 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455f36u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455f36u);
L_00455f36: ;
    s3_instruction(c, 0x00455f36u, 3u, 0x845ffull, 0x0ull);
    {   /* 00455f36 INC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00455f39u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00455f39 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00455f3cu, 3u, 0xe4453bull, 0x0ull);
    {   /* 00455f3c CMP EAX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00455f3fu, 6u, 0xfffff9978c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_004558dc; }  /* 00455f3f JL 0x4558dc */
L_00455f45: ;
    s3_instruction(c, 0x00455f45u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00455f45 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00455f48u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00455f48 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00455f4bu, 6u, 0x4d0b089ull, 0x0ull);
    wr32((c->r[0] + 0x4d0u), (uint32_t)(c->r[6]));  /* 00455f4b MOV dword ptr [EAX + 0x4d0],ESI */
    s3_instruction(c, 0x00455f51u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00455f51 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00455f53u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00455f53 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00455f56u, 3u, 0x14508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x14u));  /* 00455f56 MOV EDX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x00455f59u, 3u, 0xc05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[2]));  /* 00455f59 MOV dword ptr [EBP + -0x40],EDX */
    s3_instruction(c, 0x00455f5cu, 3u, 0x18408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x18u));  /* 00455f5c MOV EAX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x00455f5fu, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 00455f5f MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x00455f62u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00455f62 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00455f64u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00455f64 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00455f67u, 3u, 0x24488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x24u));  /* 00455f67 MOV ECX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x00455f6au, 6u, 0xffffff588d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff58u), (uint32_t)(c->r[1]));  /* 00455f6a MOV dword ptr [EBP + -0xa8],ECX */
    s3_instruction(c, 0x00455f70u, 3u, 0x28408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x28u));  /* 00455f70 MOV EAX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x00455f73u, 6u, 0xffffff5c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff5cu), (uint32_t)(c->r[0]));  /* 00455f73 MOV dword ptr [EBP + -0xa4],EAX */
    s3_instruction(c, 0x00455f79u, 3u, 0xbc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[6]));  /* 00455f79 MOV dword ptr [EBP + -0x44],ESI */
    s3_instruction(c, 0x00455f7cu, 3u, 0xb87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[6]));  /* 00455f7c MOV dword ptr [EBP + -0x48],ESI */
L_00455f7f: ;
    s3_instruction(c, 0x00455f7fu, 3u, 0x94458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff94u));  /* 00455f7f MOV EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00455f82u, 3u, 0x14408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x14u));  /* 00455f82 MOV EAX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x00455f85u, 4u, 0xc7883ull, 0x0ull);
    {   /* 00455f85 CMP dword ptr [EAX + 0xc],0x0 */
        uint32_t ad_ = (c->r[0] + 0xcu);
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
    s3_instruction(c, 0x00455f89u, 2u, 0x4f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00455fda; }  /* 00455f89 JE 0x455fda */
    s3_instruction(c, 0x00455f8bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00455f8b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00455f8eu, 5u, 0x10c805ull, 0x0ull);
    {   /* 00455f8e ADD EAX,0x10c8 */
        uint32_t a_ = c->r[0], b_ = 0x10c8u;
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
    s3_instruction(c, 0x00455f93u, 3u, 0x3883ull, 0x0ull);
    {   /* 00455f93 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00455f96u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00455fa2; }  /* 00455f96 JNE 0x455fa2 */
    s3_instruction(c, 0x00455f98u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00455f98 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455f9du, 5u, 0x609e42e8ull, 0x0ull);
    {   /* 00455f9d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455fa2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455fa2u);
L_00455fa2: ;
    s3_instruction(c, 0x00455fa2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00455fa2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00455fa5u, 6u, 0x10c8888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10c8u));  /* 00455fa5 MOV ECX,dword ptr [EAX + 0x10c8] */
    s3_instruction(c, 0x00455fabu, 4u, 0x1e04d83ull, 0x0ull);
    {   /* 00455fab OR dword ptr [EBP + -0x20],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t r_ = (rd32(ad_) | 0x1u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00455fafu, 5u, 0x10c805ull, 0x0ull);
    {   /* 00455faf ADD EAX,0x10c8 */
        uint32_t a_ = c->r[0], b_ = 0x10c8u;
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
    s3_instruction(c, 0x00455fb4u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 00455fb4 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00455fb7u, 1u, 0x50ull, 0x0ull);
    {   /* 00455fb7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455fb8u, 5u, 0xfffbe409e8ull, 0x0ull);
    {   /* 00455fb8 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x455fbdu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00455fbdu);
    s3_instruction(c, 0x00455fbdu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00455fbd MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00455fbfu, 2u, 0x16aull, 0x0ull);
    {   /* 00455fbf PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455fc1u, 1u, 0x50ull, 0x0ull);
    {   /* 00455fc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455fc2u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00455fc2 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00455fc5u, 5u, 0xfffbb015e8ull, 0x0ull);
    {   /* 00455fc5 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x455fcau);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x00455fcau);
    s3_instruction(c, 0x00455fcau, 4u, 0x2e04d83ull, 0x0ull);
    {   /* 00455fca OR dword ptr [EBP + -0x20],0x2 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t r_ = (rd32(ad_) | 0x2u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00455fceu, 3u, 0x98758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff98u);  /* 00455fce LEA ESI,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00455fd1u, 7u, 0x35fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x35u));  /* 00455fd1 MOV dword ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x00455fd8u, 2u, 0x5ebull, 0x0ull);
    goto L_00455fdf;  /* 00455fd8 JMP 0x455fdf */
L_00455fda: ;
    s3_instruction(c, 0x00455fdau, 5u, 0xbf0b70beull, 0x0ull);
    c->r[6] = 0xbf0b70u;  /* 00455fda MOV ESI,0xbf0b70 */
L_00455fdf: ;
    s3_instruction(c, 0x00455fdfu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00455fdf MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00455fe2u, 7u, 0x10c0b883ull, 0x0ull);
    {   /* 00455fe2 CMP dword ptr [EAX + 0x10c0],0x0 */
        uint32_t ad_ = (c->r[0] + 0x10c0u);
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
    s3_instruction(c, 0x00455fe9u, 6u, 0x10c0b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10c0u);  /* 00455fe9 LEA EDI,dword ptr [EAX + 0x10c0] */
    s3_instruction(c, 0x00455fefu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00455ffb; }  /* 00455fef JNE 0x455ffb */
    s3_instruction(c, 0x00455ff1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00455ff1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00455ff6u, 5u, 0x609de9e8ull, 0x0ull);
    {   /* 00455ff6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x455ffbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00455ffbu);
L_00455ffb: ;
    s3_instruction(c, 0x00455ffbu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00455ffb MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00455ffdu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00455ffd LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00456000u, 1u, 0x50ull, 0x0ull);
    {   /* 00456000 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456001u, 5u, 0xfffbe3c0e8ull, 0x0ull);
    {   /* 00456001 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x456006u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00456006u);
    s3_instruction(c, 0x00456006u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00456006 MOV EDI,EAX */
    s3_instruction(c, 0x00456008u, 3u, 0x3f83ull, 0x0ull);
    {   /* 00456008 CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0045600bu, 7u, 0x36fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x36u));  /* 0045600b MOV dword ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x00456012u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045601e; }  /* 00456012 JNE 0x45601e */
    s3_instruction(c, 0x00456014u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00456014 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456019u, 5u, 0x609dc6e8ull, 0x0ull);
    {   /* 00456019 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45601eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045601eu);
L_0045601e: ;
    s3_instruction(c, 0x0045601eu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0045601e MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00456020u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00456020 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00456023u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00456023 MOV EDI,ESP */
    s3_instruction(c, 0x00456025u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00456025 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00456028u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00456028 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0045602au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045602a MOVSD */
    s3_instruction(c, 0x0045602bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045602b MOVSD */
    s3_instruction(c, 0x0045602cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045602c MOVSD */
    s3_instruction(c, 0x0045602du, 1u, 0x50ull, 0x0ull);
    {   /* 0045602d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045602eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045602e MOVSD */
    s3_instruction(c, 0x0045602fu, 3u, 0x6451ffull, 0x0ull);
    {   /* 0045602f CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x456032u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00456032u);
    s3_instruction(c, 0x00456032u, 2u, 0xc085ull, 0x0ull);
    {   /* 00456032 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456034u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00456044; }  /* 00456034 JGE 0x456044 */
    s3_instruction(c, 0x00456036u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00456036 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045603bu, 3u, 0x875ffull, 0x0ull);
    {   /* 0045603b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045603eu, 1u, 0x50ull, 0x0ull);
    {   /* 0045603e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045603fu, 5u, 0x609daee8ull, 0x0ull);
    {   /* 0045603f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x456044u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00456044u);
L_00456044: ;
    s3_instruction(c, 0x00456044u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00456044 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00456047u, 5u, 0xfffbf652e8ull, 0x0ull);
    {   /* 00456047 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x45604cu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0045604cu);
    s3_instruction(c, 0x0045604cu, 4u, 0x2e045f6ull, 0x0ull);
    {   /* 0045604c TEST byte ptr [EBP + -0x20],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xffffffe0u)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456050u, 7u, 0x34fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x34u));  /* 00456050 MOV dword ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x00456057u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00456071; }  /* 00456057 JE 0x456071 */
    s3_instruction(c, 0x00456059u, 4u, 0xfde06583ull, 0x0ull);
    {   /* 00456059 AND dword ptr [EBP + -0x20],0xfffffffd */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffdu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045605du, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0045605d LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00456060u, 1u, 0x50ull, 0x0ull);
    {   /* 00456060 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456061u, 5u, 0xfffac8b7e8ull, 0x0ull);
    {   /* 00456061 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x456066u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00456066u);
    s3_instruction(c, 0x00456066u, 2u, 0xc085ull, 0x0ull);
    {   /* 00456066 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456068u, 1u, 0x59ull, 0x0ull);
    {   /* 00456068 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00456069u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00456071; }  /* 00456069 JGE 0x456071 */
    s3_instruction(c, 0x0045606bu, 1u, 0x50ull, 0x0ull);
    {   /* 0045606b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045606cu, 5u, 0x609d73e8ull, 0x0ull);
    {   /* 0045606c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x456071u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00456071u);
L_00456071: ;
    s3_instruction(c, 0x00456071u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00456071 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456075u, 4u, 0x1e045f6ull, 0x0ull);
    {   /* 00456075 TEST byte ptr [EBP + -0x20],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xffffffe0u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456079u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00456083; }  /* 00456079 JE 0x456083 */
    s3_instruction(c, 0x0045607bu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 0045607b LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0045607eu, 5u, 0xfffbf61be8ull, 0x0ull);
    {   /* 0045607e CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x456083u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00456083u);
L_00456083: ;
    s3_instruction(c, 0x00456083u, 1u, 0x53ull, 0x0ull);
    {   /* 00456083 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456084u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00456084 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00456087u, 5u, 0xfffacef9e8ull, 0x0ull);
    {   /* 00456087 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x45608cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0045608cu);
    s3_instruction(c, 0x0045608cu, 1u, 0x53ull, 0x0ull);
    {   /* 0045608c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045608du, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 0045608d LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00456090u, 7u, 0x37fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x37u));  /* 00456090 MOV dword ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x00456097u, 5u, 0xfffacee9e8ull, 0x0ull);
    {   /* 00456097 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x45609cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0045609cu);
    s3_instruction(c, 0x0045609cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0045609c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0045609fu, 6u, 0x10c0b08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x10c0u);  /* 0045609f LEA ESI,dword ptr [EAX + 0x10c0] */
    s3_instruction(c, 0x004560a5u, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 004560a5 MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x004560a9u, 3u, 0x3e83ull, 0x0ull);
    {   /* 004560a9 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x004560acu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004560b8; }  /* 004560ac JNE 0x4560b8 */
    s3_instruction(c, 0x004560aeu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004560ae PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004560b3u, 5u, 0x609d2ce8ull, 0x0ull);
    {   /* 004560b3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4560b8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004560b8u);
L_004560b8: ;
    s3_instruction(c, 0x004560b8u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 004560b8 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x004560bau, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 004560ba LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004560bdu, 1u, 0x50ull, 0x0ull);
    {   /* 004560bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004560beu, 5u, 0xfffbe303e8ull, 0x0ull);
    {   /* 004560be CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4560c3u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x004560c3u);
    s3_instruction(c, 0x004560c3u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004560c3 MOV ESI,EAX */
    s3_instruction(c, 0x004560c5u, 3u, 0x3e83ull, 0x0ull);
    {   /* 004560c5 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x004560c8u, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 004560c8 MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x004560ccu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004560d8; }  /* 004560cc JNE 0x4560d8 */
    s3_instruction(c, 0x004560ceu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004560ce PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004560d3u, 5u, 0x609d0ce8ull, 0x0ull);
    {   /* 004560d3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4560d8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004560d8u);
L_004560d8: ;
    s3_instruction(c, 0x004560d8u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004560d8 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004560dau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004560da SUB ESP,0x10 */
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
    s3_instruction(c, 0x004560ddu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004560dd MOV EDI,ESP */
    s3_instruction(c, 0x004560dfu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 004560df MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x004560e2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004560e2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004560e4u, 3u, 0x84758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff84u);  /* 004560e4 LEA ESI,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x004560e7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004560e7 MOVSD */
    s3_instruction(c, 0x004560e8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004560e8 MOVSD */
    s3_instruction(c, 0x004560e9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004560e9 MOVSD */
    s3_instruction(c, 0x004560eau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004560ea MOVSD */
    s3_instruction(c, 0x004560ebu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004560eb SUB ESP,0x10 */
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
    s3_instruction(c, 0x004560eeu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004560ee MOV EDI,ESP */
    s3_instruction(c, 0x004560f0u, 3u, 0x98758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff98u);  /* 004560f0 LEA ESI,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x004560f3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004560f3 MOVSD */
    s3_instruction(c, 0x004560f4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004560f4 MOVSD */
    s3_instruction(c, 0x004560f5u, 2u, 0x6aull, 0x0ull);
    {   /* 004560f5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004560f7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004560f7 MOVSD */
    s3_instruction(c, 0x004560f8u, 2u, 0x6aull, 0x0ull);
    {   /* 004560f8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004560fau, 1u, 0x50ull, 0x0ull);
    {   /* 004560fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004560fbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004560fb MOVSD */
    s3_instruction(c, 0x004560fcu, 6u, 0x9091ffull, 0x0ull);
    {   /* 004560fc CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x456102u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00456102u);
    s3_instruction(c, 0x00456102u, 2u, 0xc085ull, 0x0ull);
    {   /* 00456102 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456104u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00456114; }  /* 00456104 JGE 0x456114 */
    s3_instruction(c, 0x00456106u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00456106 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045610bu, 3u, 0x875ffull, 0x0ull);
    {   /* 0045610b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045610eu, 1u, 0x50ull, 0x0ull);
    {   /* 0045610e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045610fu, 5u, 0x609cdee8ull, 0x0ull);
    {   /* 0045610f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x456114u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00456114u);
L_00456114: ;
    s3_instruction(c, 0x00456114u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00456114 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00456117u, 5u, 0xfffbf582e8ull, 0x0ull);
    {   /* 00456117 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x45611cu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0045611cu);
    s3_instruction(c, 0x0045611cu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0045611c LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0045611fu, 1u, 0x50ull, 0x0ull);
    {   /* 0045611f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456120u, 4u, 0x37fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x37u));  /* 00456120 MOV byte ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x00456124u, 5u, 0xfffac7f4e8ull, 0x0ull);
    {   /* 00456124 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x456129u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00456129u);
    s3_instruction(c, 0x00456129u, 2u, 0xc085ull, 0x0ull);
    {   /* 00456129 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045612bu, 1u, 0x59ull, 0x0ull);
    {   /* 0045612b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045612cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00456134; }  /* 0045612c JGE 0x456134 */
    s3_instruction(c, 0x0045612eu, 1u, 0x50ull, 0x0ull);
    {   /* 0045612e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045612fu, 5u, 0x609cb0e8ull, 0x0ull);
    {   /* 0045612f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x456134u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00456134u);
L_00456134: ;
    s3_instruction(c, 0x00456134u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00456134 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456138u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00456138 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0045613bu, 1u, 0x50ull, 0x0ull);
    {   /* 0045613b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045613cu, 5u, 0xfffac7dce8ull, 0x0ull);
    {   /* 0045613c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x456141u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00456141u);
    s3_instruction(c, 0x00456141u, 2u, 0xc085ull, 0x0ull);
    {   /* 00456141 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456143u, 1u, 0x59ull, 0x0ull);
    {   /* 00456143 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00456144u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045614c; }  /* 00456144 JGE 0x45614c */
    s3_instruction(c, 0x00456146u, 1u, 0x50ull, 0x0ull);
    {   /* 00456146 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456147u, 5u, 0x609c98e8ull, 0x0ull);
    {   /* 00456147 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45614cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045614cu);
L_0045614c: ;
    s3_instruction(c, 0x0045614cu, 7u, 0xffffff2cbd83ull, 0x0ull);
    {   /* 0045614c CMP dword ptr [EBP + -0xd4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff2cu);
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
    s3_instruction(c, 0x00456153u, 6u, 0x1ac850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00456305; }  /* 00456153 JNE 0x456305 */
    s3_instruction(c, 0x00456159u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 00456159 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0045615cu, 3u, 0x24f883ull, 0x0ull);
    {   /* 0045615c CMP EAX,0x24 */
        uint32_t a_ = c->r[0], b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045615fu, 6u, 0x1a0840full, 0x0ull);
    if (c->eflags_zf) { goto L_00456305; }  /* 0045615f JE 0x456305 */
    s3_instruction(c, 0x00456165u, 3u, 0x25f883ull, 0x0ull);
    {   /* 00456165 CMP EAX,0x25 */
        uint32_t a_ = c->r[0], b_ = 0x25u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456168u, 6u, 0x197840full, 0x0ull);
    if (c->eflags_zf) { goto L_00456305; }  /* 00456168 JE 0x456305 */
    s3_instruction(c, 0x0045616eu, 3u, 0x6bf883ull, 0x0ull);
    {   /* 0045616e CMP EAX,0x6b */
        uint32_t a_ = c->r[0], b_ = 0x6bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456171u, 6u, 0x18e840full, 0x0ull);
    if (c->eflags_zf) { goto L_00456305; }  /* 00456171 JE 0x456305 */
    s3_instruction(c, 0x00456177u, 3u, 0x6af883ull, 0x0ull);
    {   /* 00456177 CMP EAX,0x6a */
        uint32_t a_ = c->r[0], b_ = 0x6au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045617au, 6u, 0x185840full, 0x0ull);
    if (c->eflags_zf) { goto L_00456305; }  /* 0045617a JE 0x456305 */
    s3_instruction(c, 0x00456180u, 3u, 0x2ef883ull, 0x0ull);
    {   /* 00456180 CMP EAX,0x2e */
        uint32_t a_ = c->r[0], b_ = 0x2eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456183u, 6u, 0x17c840full, 0x0ull);
    if (c->eflags_zf) { goto L_00456305; }  /* 00456183 JE 0x456305 */
    s3_instruction(c, 0x00456189u, 3u, 0x2ff883ull, 0x0ull);
    {   /* 00456189 CMP EAX,0x2f */
        uint32_t a_ = c->r[0], b_ = 0x2fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045618cu, 6u, 0x173840full, 0x0ull);
    if (c->eflags_zf) { goto L_00456305; }  /* 0045618c JE 0x456305 */
    s3_instruction(c, 0x00456192u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 00456192 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00456195u, 7u, 0x10c8be83ull, 0x0ull);
    {   /* 00456195 CMP dword ptr [ESI + 0x10c8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10c8u);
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
    s3_instruction(c, 0x0045619cu, 6u, 0x10c8be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x10c8u);  /* 0045619c LEA EDI,dword ptr [ESI + 0x10c8] */
    s3_instruction(c, 0x004561a2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004561ae; }  /* 004561a2 JNE 0x4561ae */
    s3_instruction(c, 0x004561a4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004561a4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004561a9u, 5u, 0x609c36e8ull, 0x0ull);
    {   /* 004561a9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4561aeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004561aeu);
L_004561ae: ;
    s3_instruction(c, 0x004561aeu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 004561ae MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x004561b0u, 2u, 0x16aull, 0x0ull);
    {   /* 004561b0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004561b2u, 1u, 0x5full, 0x0ull);
    {   /* 004561b2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004561b3u, 1u, 0x57ull, 0x0ull);
    {   /* 004561b3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004561b4u, 5u, 0x518e8ull, 0x0ull);
    {   /* 004561b4 CALL 0x4566d1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4561b9u);
        recomp_call(c, 0x4566d1u);
    }
    s3_verify_return(c, 0x004561b9u);
    s3_instruction(c, 0x004561b9u, 1u, 0x57ull, 0x0ull);
    {   /* 004561b9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004561bau, 6u, 0x10c48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10c4u);  /* 004561ba LEA ECX,dword ptr [ESI + 0x10c4] */
    s3_instruction(c, 0x004561c0u, 5u, 0xfffd2036e8ull, 0x0ull);
    {   /* 004561c0 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x4561c5u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x004561c5u);
    s3_instruction(c, 0x004561c5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004561c5 MOV ECX,EAX */
    s3_instruction(c, 0x004561c7u, 5u, 0x505e8ull, 0x0ull);
    {   /* 004561c7 CALL 0x4566d1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4561ccu);
        recomp_call(c, 0x4566d1u);
    }
    s3_verify_return(c, 0x004561ccu);
    s3_instruction(c, 0x004561ccu, 1u, 0x57ull, 0x0ull);
    {   /* 004561cc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004561cdu, 6u, 0x10c08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10c0u);  /* 004561cd LEA ECX,dword ptr [ESI + 0x10c0] */
    s3_instruction(c, 0x004561d3u, 5u, 0xfffd2023e8ull, 0x0ull);
    {   /* 004561d3 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x4561d8u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x004561d8u);
    s3_instruction(c, 0x004561d8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004561d8 MOV ECX,EAX */
    s3_instruction(c, 0x004561dau, 5u, 0x4f2e8ull, 0x0ull);
    {   /* 004561da CALL 0x4566d1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4561dfu);
        recomp_call(c, 0x4566d1u);
    }
    s3_verify_return(c, 0x004561dfu);
    s3_instruction(c, 0x004561dfu, 1u, 0x57ull, 0x0ull);
    {   /* 004561df PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004561e0u, 6u, 0x10d48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10d4u);  /* 004561e0 LEA ECX,dword ptr [ESI + 0x10d4] */
    s3_instruction(c, 0x004561e6u, 5u, 0xfffd2010e8ull, 0x0ull);
    {   /* 004561e6 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x4561ebu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x004561ebu);
    s3_instruction(c, 0x004561ebu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004561eb MOV ECX,EAX */
    s3_instruction(c, 0x004561edu, 5u, 0x4dfe8ull, 0x0ull);
    {   /* 004561ed CALL 0x4566d1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4561f2u);
        recomp_call(c, 0x4566d1u);
    }
    s3_verify_return(c, 0x004561f2u);
    s3_instruction(c, 0x004561f2u, 1u, 0x57ull, 0x0ull);
    {   /* 004561f2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004561f3u, 6u, 0x10d08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10d0u);  /* 004561f3 LEA ECX,dword ptr [ESI + 0x10d0] */
    s3_instruction(c, 0x004561f9u, 5u, 0xfffd1ffde8ull, 0x0ull);
    {   /* 004561f9 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x4561feu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x004561feu);
    s3_instruction(c, 0x004561feu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004561fe MOV ECX,EAX */
    s3_instruction(c, 0x00456200u, 5u, 0x4cce8ull, 0x0ull);
    {   /* 00456200 CALL 0x4566d1 */
        c->r[4] -= 4; wr32(c->r[4], 0x456205u);
        recomp_call(c, 0x4566d1u);
    }
    s3_verify_return(c, 0x00456205u);
    s3_instruction(c, 0x00456205u, 1u, 0x53ull, 0x0ull);
    {   /* 00456205 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456206u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00456206 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00456209u, 5u, 0xfffd0977e8ull, 0x0ull);
    {   /* 00456209 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x45620eu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0045620eu);
    s3_instruction(c, 0x0045620eu, 1u, 0x53ull, 0x0ull);
    {   /* 0045620e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045620fu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 0045620f LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00456212u, 7u, 0x3efc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3eu));  /* 00456212 MOV dword ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x00456219u, 5u, 0xfffd0967e8ull, 0x0ull);
    {   /* 00456219 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x45621eu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0045621eu);
    s3_instruction(c, 0x0045621eu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0045621e LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00456221u, 1u, 0x50ull, 0x0ull);
    {   /* 00456221 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456222u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00456222 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00456225u, 1u, 0x50ull, 0x0ull);
    {   /* 00456225 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456226u, 3u, 0xc475ffull, 0x0ull);
    {   /* 00456226 PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456229u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00456229 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0045622cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0045622c NEG EAX */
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
    s3_instruction(c, 0x0045622eu, 1u, 0x50ull, 0x0ull);
    {   /* 0045622e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045622fu, 6u, 0x10b48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10b4u);  /* 0045622f LEA ECX,dword ptr [ESI + 0x10b4] */
    s3_instruction(c, 0x00456235u, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 00456235 MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x00456239u, 5u, 0xfffdc9bce8ull, 0x0ull);
    {   /* 00456239 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x45623eu);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x0045623eu);
    s3_instruction(c, 0x0045623eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0045623e MOV ECX,EAX */
    s3_instruction(c, 0x00456240u, 5u, 0xfffdc9e8e8ull, 0x0ull);
    {   /* 00456240 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x456245u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x00456245u);
    s3_instruction(c, 0x00456245u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00456245 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00456248u, 1u, 0x50ull, 0x0ull);
    {   /* 00456248 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456249u, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 00456249 MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x0045624du, 5u, 0xfffac6cbe8ull, 0x0ull);
    {   /* 0045624d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x456252u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00456252u);
    s3_instruction(c, 0x00456252u, 2u, 0xc085ull, 0x0ull);
    {   /* 00456252 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456254u, 1u, 0x59ull, 0x0ull);
    {   /* 00456254 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00456255u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045625d; }  /* 00456255 JGE 0x45625d */
    s3_instruction(c, 0x00456257u, 1u, 0x50ull, 0x0ull);
    {   /* 00456257 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456258u, 5u, 0x609b87e8ull, 0x0ull);
    {   /* 00456258 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45625du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045625du);
L_0045625d: ;
    s3_instruction(c, 0x0045625du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0045625d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456261u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00456261 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00456264u, 1u, 0x50ull, 0x0ull);
    {   /* 00456264 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456265u, 5u, 0xfffac6b3e8ull, 0x0ull);
    {   /* 00456265 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45626au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045626au);
    s3_instruction(c, 0x0045626au, 2u, 0xc085ull, 0x0ull);
    {   /* 0045626a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045626cu, 1u, 0x59ull, 0x0ull);
    {   /* 0045626c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045626du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00456275; }  /* 0045626d JGE 0x456275 */
    s3_instruction(c, 0x0045626fu, 1u, 0x50ull, 0x0ull);
    {   /* 0045626f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456270u, 5u, 0x609b6fe8ull, 0x0ull);
    {   /* 00456270 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x456275u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00456275u);
L_00456275: ;
    s3_instruction(c, 0x00456275u, 1u, 0x53ull, 0x0ull);
    {   /* 00456275 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456276u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00456276 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00456279u, 5u, 0xfffd0907e8ull, 0x0ull);
    {   /* 00456279 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x45627eu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0045627eu);
    s3_instruction(c, 0x0045627eu, 1u, 0x53ull, 0x0ull);
    {   /* 0045627e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045627fu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 0045627f LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00456282u, 7u, 0x40fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x40u));  /* 00456282 MOV dword ptr [EBP + -0x4],0x40 */
    s3_instruction(c, 0x00456289u, 5u, 0xfffd08f7e8ull, 0x0ull);
    {   /* 00456289 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x45628eu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0045628eu);
    s3_instruction(c, 0x0045628eu, 3u, 0xb87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffb8u));  /* 0045628e MOV EDI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00456291u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00456291 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00456294u, 1u, 0x50ull, 0x0ull);
    {   /* 00456294 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456295u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00456295 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00456298u, 1u, 0x50ull, 0x0ull);
    {   /* 00456298 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456299u, 3u, 0xbc75ffull, 0x0ull);
    {   /* 00456299 PUSH dword ptr [EBP + -0x44] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffbcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045629cu, 2u, 0xdff7ull, 0x0ull);
    {   /* 0045629c NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x0045629eu, 1u, 0x57ull, 0x0ull);
    {   /* 0045629e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045629fu, 6u, 0x10b88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10b8u);  /* 0045629f LEA ECX,dword ptr [ESI + 0x10b8] */
    s3_instruction(c, 0x004562a5u, 4u, 0x41fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x41u));  /* 004562a5 MOV byte ptr [EBP + -0x4],0x41 */
    s3_instruction(c, 0x004562a9u, 5u, 0xfffdc94ce8ull, 0x0ull);
    {   /* 004562a9 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x4562aeu);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x004562aeu);
    s3_instruction(c, 0x004562aeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004562ae MOV ECX,EAX */
    s3_instruction(c, 0x004562b0u, 5u, 0xfffdc978e8ull, 0x0ull);
    {   /* 004562b0 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x4562b5u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x004562b5u);
    s3_instruction(c, 0x004562b5u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 004562b5 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x004562b8u, 1u, 0x50ull, 0x0ull);
    {   /* 004562b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004562b9u, 4u, 0x40fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x40u));  /* 004562b9 MOV byte ptr [EBP + -0x4],0x40 */
    s3_instruction(c, 0x004562bdu, 5u, 0xfffac65be8ull, 0x0ull);
    {   /* 004562bd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4562c2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004562c2u);
    s3_instruction(c, 0x004562c2u, 2u, 0xc085ull, 0x0ull);
    {   /* 004562c2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004562c4u, 1u, 0x59ull, 0x0ull);
    {   /* 004562c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004562c5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004562cd; }  /* 004562c5 JGE 0x4562cd */
    s3_instruction(c, 0x004562c7u, 1u, 0x50ull, 0x0ull);
    {   /* 004562c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004562c8u, 5u, 0x609b17e8ull, 0x0ull);
    {   /* 004562c8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4562cdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004562cdu);
L_004562cd: ;
    s3_instruction(c, 0x004562cdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004562cd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004562d1u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 004562d1 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x004562d4u, 1u, 0x50ull, 0x0ull);
    {   /* 004562d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004562d5u, 5u, 0xfffac643e8ull, 0x0ull);
    {   /* 004562d5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4562dau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004562dau);
    s3_instruction(c, 0x004562dau, 2u, 0xc085ull, 0x0ull);
    {   /* 004562da TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004562dcu, 1u, 0x59ull, 0x0ull);
    {   /* 004562dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004562ddu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004562e5; }  /* 004562dd JGE 0x4562e5 */
    s3_instruction(c, 0x004562dfu, 1u, 0x50ull, 0x0ull);
    {   /* 004562df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004562e0u, 5u, 0x609affe8ull, 0x0ull);
    {   /* 004562e0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4562e5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004562e5u);
L_004562e5: ;
    s3_instruction(c, 0x004562e5u, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 004562e5 MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004562e8u, 6u, 0x4d4be89ull, 0x0ull);
    wr32((c->r[6] + 0x4d4u), (uint32_t)(c->r[7]));  /* 004562e8 MOV dword ptr [ESI + 0x4d4],EDI */
    s3_instruction(c, 0x004562eeu, 6u, 0x10f8be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x10f8u);  /* 004562ee LEA EDI,dword ptr [ESI + 0x10f8] */
    s3_instruction(c, 0x004562f4u, 6u, 0x4d88689ull, 0x0ull);
    wr32((c->r[6] + 0x4d8u), (uint32_t)(c->r[0]));  /* 004562f4 MOV dword ptr [ESI + 0x4d8],EAX */
    s3_instruction(c, 0x004562fau, 6u, 0x107c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0x1u));  /* 004562fa MOV dword ptr [EDI],0x1 */
    s3_instruction(c, 0x00456300u, 5u, 0x24be9ull, 0x0ull);
    goto L_00456550;  /* 00456300 JMP 0x456550 */
L_00456305: ;
    s3_instruction(c, 0x00456305u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 00456305 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00456308u, 7u, 0x10c8be83ull, 0x0ull);
    {   /* 00456308 CMP dword ptr [ESI + 0x10c8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10c8u);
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
    s3_instruction(c, 0x0045630fu, 6u, 0x10c8be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x10c8u);  /* 0045630f LEA EDI,dword ptr [ESI + 0x10c8] */
    s3_instruction(c, 0x00456315u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00456321; }  /* 00456315 JNE 0x456321 */
    s3_instruction(c, 0x00456317u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00456317 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045631cu, 5u, 0x609ac3e8ull, 0x0ull);
    {   /* 0045631c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x456321u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00456321u);
L_00456321: ;
    s3_instruction(c, 0x00456321u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 00456321 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x00456323u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00456323 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00456325u, 2u, 0x6aull, 0x0ull);
    {   /* 00456325 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456327u, 1u, 0x57ull, 0x0ull);
    {   /* 00456327 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456328u, 6u, 0xd890ffull, 0x0ull);
    {   /* 00456328 CALL dword ptr [EAX + 0xd8] */
        uint32_t t_ = rd32((c->r[0] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x45632eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045632eu);
    s3_instruction(c, 0x0045632eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0045632e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456330u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045633e; }  /* 00456330 JGE 0x45633e */
    s3_instruction(c, 0x00456332u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00456332 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456337u, 1u, 0x57ull, 0x0ull);
    {   /* 00456337 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456338u, 1u, 0x50ull, 0x0ull);
    {   /* 00456338 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456339u, 5u, 0x609ab4e8ull, 0x0ull);
    {   /* 00456339 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x45633eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0045633eu);
L_0045633e: ;
    s3_instruction(c, 0x0045633eu, 7u, 0x10c4be83ull, 0x0ull);
    {   /* 0045633e CMP dword ptr [ESI + 0x10c4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10c4u);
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
    s3_instruction(c, 0x00456345u, 6u, 0x10c4be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x10c4u);  /* 00456345 LEA EDI,dword ptr [ESI + 0x10c4] */
    s3_instruction(c, 0x0045634bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00456357; }  /* 0045634b JNE 0x456357 */
    s3_instruction(c, 0x0045634du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0045634d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456352u, 5u, 0x609a8de8ull, 0x0ull);
    {   /* 00456352 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x456357u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00456357u);
L_00456357: ;
    s3_instruction(c, 0x00456357u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 00456357 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x00456359u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00456359 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0045635bu, 2u, 0x6aull, 0x0ull);
    {   /* 0045635b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045635du, 1u, 0x57ull, 0x0ull);
    {   /* 0045635d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045635eu, 6u, 0xd890ffull, 0x0ull);
    {   /* 0045635e CALL dword ptr [EAX + 0xd8] */
        uint32_t t_ = rd32((c->r[0] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x456364u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00456364u);
    s3_instruction(c, 0x00456364u, 2u, 0xc085ull, 0x0ull);
    {   /* 00456364 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456366u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00456374; }  /* 00456366 JGE 0x456374 */
    s3_instruction(c, 0x00456368u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00456368 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045636du, 1u, 0x57ull, 0x0ull);
    {   /* 0045636d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045636eu, 1u, 0x50ull, 0x0ull);
    {   /* 0045636e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045636fu, 5u, 0x609a7ee8ull, 0x0ull);
    {   /* 0045636f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x456374u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00456374u);
L_00456374: ;
    s3_instruction(c, 0x00456374u, 7u, 0x10c0be83ull, 0x0ull);
    {   /* 00456374 CMP dword ptr [ESI + 0x10c0],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10c0u);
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
    s3_instruction(c, 0x0045637bu, 6u, 0x10c0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x10c0u);  /* 0045637b LEA EDI,dword ptr [ESI + 0x10c0] */
    s3_instruction(c, 0x00456381u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045638d; }  /* 00456381 JNE 0x45638d */
    s3_instruction(c, 0x00456383u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00456383 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456388u, 5u, 0x609a57e8ull, 0x0ull);
    {   /* 00456388 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45638du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045638du);
L_0045638d: ;
    s3_instruction(c, 0x0045638du, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 0045638d MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x0045638fu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0045638f MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00456391u, 2u, 0x6aull, 0x0ull);
    {   /* 00456391 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456393u, 1u, 0x57ull, 0x0ull);
    {   /* 00456393 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456394u, 6u, 0xd890ffull, 0x0ull);
    {   /* 00456394 CALL dword ptr [EAX + 0xd8] */
        uint32_t t_ = rd32((c->r[0] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x45639au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045639au);
    s3_instruction(c, 0x0045639au, 2u, 0xc085ull, 0x0ull);
    {   /* 0045639a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045639cu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004563aa; }  /* 0045639c JGE 0x4563aa */
    s3_instruction(c, 0x0045639eu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0045639e PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004563a3u, 1u, 0x57ull, 0x0ull);
    {   /* 004563a3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004563a4u, 1u, 0x50ull, 0x0ull);
    {   /* 004563a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004563a5u, 5u, 0x609a48e8ull, 0x0ull);
    {   /* 004563a5 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4563aau);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004563aau);
L_004563aa: ;
    s3_instruction(c, 0x004563aau, 7u, 0x10d4be83ull, 0x0ull);
    {   /* 004563aa CMP dword ptr [ESI + 0x10d4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10d4u);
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
    s3_instruction(c, 0x004563b1u, 6u, 0x10d4be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x10d4u);  /* 004563b1 LEA EDI,dword ptr [ESI + 0x10d4] */
    s3_instruction(c, 0x004563b7u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004563c3; }  /* 004563b7 JNE 0x4563c3 */
    s3_instruction(c, 0x004563b9u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004563b9 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004563beu, 5u, 0x609a21e8ull, 0x0ull);
    {   /* 004563be CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4563c3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004563c3u);
L_004563c3: ;
    s3_instruction(c, 0x004563c3u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 004563c3 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x004563c5u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004563c5 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004563c7u, 2u, 0x6aull, 0x0ull);
    {   /* 004563c7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004563c9u, 1u, 0x57ull, 0x0ull);
    {   /* 004563c9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004563cau, 6u, 0xd890ffull, 0x0ull);
    {   /* 004563ca CALL dword ptr [EAX + 0xd8] */
        uint32_t t_ = rd32((c->r[0] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4563d0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004563d0u);
    s3_instruction(c, 0x004563d0u, 2u, 0xc085ull, 0x0ull);
    {   /* 004563d0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004563d2u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004563e0; }  /* 004563d2 JGE 0x4563e0 */
    s3_instruction(c, 0x004563d4u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 004563d4 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004563d9u, 1u, 0x57ull, 0x0ull);
    {   /* 004563d9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004563dau, 1u, 0x50ull, 0x0ull);
    {   /* 004563da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004563dbu, 5u, 0x609a12e8ull, 0x0ull);
    {   /* 004563db CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4563e0u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004563e0u);
L_004563e0: ;
    s3_instruction(c, 0x004563e0u, 7u, 0x10d0be83ull, 0x0ull);
    {   /* 004563e0 CMP dword ptr [ESI + 0x10d0],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10d0u);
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
    s3_instruction(c, 0x004563e7u, 6u, 0x10d0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x10d0u);  /* 004563e7 LEA EDI,dword ptr [ESI + 0x10d0] */
    s3_instruction(c, 0x004563edu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004563f9; }  /* 004563ed JNE 0x4563f9 */
    s3_instruction(c, 0x004563efu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004563ef PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004563f4u, 5u, 0x6099ebe8ull, 0x0ull);
    {   /* 004563f4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4563f9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004563f9u);
L_004563f9: ;
    s3_instruction(c, 0x004563f9u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 004563f9 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x004563fbu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004563fb MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004563fdu, 2u, 0x6aull, 0x0ull);
    {   /* 004563fd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004563ffu, 1u, 0x57ull, 0x0ull);
    {   /* 004563ff PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456400u, 6u, 0xd890ffull, 0x0ull);
    {   /* 00456400 CALL dword ptr [EAX + 0xd8] */
        uint32_t t_ = rd32((c->r[0] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x456406u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00456406u);
    s3_instruction(c, 0x00456406u, 2u, 0xc085ull, 0x0ull);
    {   /* 00456406 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456408u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00456416; }  /* 00456408 JGE 0x456416 */
    s3_instruction(c, 0x0045640au, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0045640a PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045640fu, 1u, 0x57ull, 0x0ull);
    {   /* 0045640f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456410u, 1u, 0x50ull, 0x0ull);
    {   /* 00456410 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456411u, 5u, 0x6099dce8ull, 0x0ull);
    {   /* 00456411 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x456416u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00456416u);
L_00456416: ;
    s3_instruction(c, 0x00456416u, 1u, 0x53ull, 0x0ull);
    {   /* 00456416 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456417u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00456417 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0045641au, 5u, 0xfffacb66e8ull, 0x0ull);
    {   /* 0045641a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x45641fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0045641fu);
    s3_instruction(c, 0x0045641fu, 1u, 0x53ull, 0x0ull);
    {   /* 0045641f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456420u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00456420 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00456423u, 7u, 0x3afc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3au));  /* 00456423 MOV dword ptr [EBP + -0x4],0x3a */
    s3_instruction(c, 0x0045642au, 5u, 0xfffacb56e8ull, 0x0ull);
    {   /* 0045642a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x45642fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0045642fu);
    s3_instruction(c, 0x0045642fu, 6u, 0x10b4c681ull, 0x0ull);
    {   /* 0045642f ADD ESI,0x10b4 */
        uint32_t a_ = c->r[6], b_ = 0x10b4u;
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
    s3_instruction(c, 0x00456435u, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 00456435 MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x00456439u, 3u, 0x3e83ull, 0x0ull);
    {   /* 00456439 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0045643cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00456448; }  /* 0045643c JNE 0x456448 */
    s3_instruction(c, 0x0045643eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0045643e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456443u, 5u, 0x60999ce8ull, 0x0ull);
    {   /* 00456443 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x456448u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00456448u);
L_00456448: ;
    s3_instruction(c, 0x00456448u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00456448 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0045644au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0045644a SUB ESP,0x10 */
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
    s3_instruction(c, 0x0045644du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0045644d MOV EDI,ESP */
    s3_instruction(c, 0x0045644fu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0045644f MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00456452u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00456452 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00456454u, 3u, 0x84758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff84u);  /* 00456454 LEA ESI,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00456457u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00456457 MOVSD */
    s3_instruction(c, 0x00456458u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00456458 MOVSD */
    s3_instruction(c, 0x00456459u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00456459 MOVSD */
    s3_instruction(c, 0x0045645au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045645a MOVSD */
    s3_instruction(c, 0x0045645bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0045645b SUB ESP,0x10 */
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
    s3_instruction(c, 0x0045645eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0045645e MOV EDI,ESP */
    s3_instruction(c, 0x00456460u, 3u, 0xc475ffull, 0x0ull);
    {   /* 00456460 PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456463u, 3u, 0x98758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff98u);  /* 00456463 LEA ESI,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00456466u, 3u, 0xc075ffull, 0x0ull);
    {   /* 00456466 PUSH dword ptr [EBP + -0x40] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456469u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00456469 MOVSD */
    s3_instruction(c, 0x0045646au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045646a MOVSD */
    s3_instruction(c, 0x0045646bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045646b MOVSD */
    s3_instruction(c, 0x0045646cu, 1u, 0x50ull, 0x0ull);
    {   /* 0045646c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045646du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045646d MOVSD */
    s3_instruction(c, 0x0045646eu, 6u, 0x9091ffull, 0x0ull);
    {   /* 0045646e CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x456474u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00456474u);
    s3_instruction(c, 0x00456474u, 2u, 0xc085ull, 0x0ull);
    {   /* 00456474 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456476u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00456486; }  /* 00456476 JGE 0x456486 */
    s3_instruction(c, 0x00456478u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00456478 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045647du, 3u, 0x875ffull, 0x0ull);
    {   /* 0045647d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456480u, 1u, 0x50ull, 0x0ull);
    {   /* 00456480 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456481u, 5u, 0x60996ce8ull, 0x0ull);
    {   /* 00456481 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x456486u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00456486u);
L_00456486: ;
    s3_instruction(c, 0x00456486u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00456486 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00456489u, 1u, 0x50ull, 0x0ull);
    {   /* 00456489 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045648au, 4u, 0x3afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3au));  /* 0045648a MOV byte ptr [EBP + -0x4],0x3a */
    s3_instruction(c, 0x0045648eu, 5u, 0xfffac48ae8ull, 0x0ull);
    {   /* 0045648e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x456493u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00456493u);
    s3_instruction(c, 0x00456493u, 2u, 0xc085ull, 0x0ull);
    {   /* 00456493 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456495u, 1u, 0x59ull, 0x0ull);
    {   /* 00456495 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00456496u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045649e; }  /* 00456496 JGE 0x45649e */
    s3_instruction(c, 0x00456498u, 1u, 0x50ull, 0x0ull);
    {   /* 00456498 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456499u, 5u, 0x609946e8ull, 0x0ull);
    {   /* 00456499 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45649eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045649eu);
L_0045649e: ;
    s3_instruction(c, 0x0045649eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0045649e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004564a2u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 004564a2 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x004564a5u, 1u, 0x50ull, 0x0ull);
    {   /* 004564a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004564a6u, 5u, 0xfffac472e8ull, 0x0ull);
    {   /* 004564a6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4564abu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004564abu);
    s3_instruction(c, 0x004564abu, 2u, 0xc085ull, 0x0ull);
    {   /* 004564ab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004564adu, 1u, 0x59ull, 0x0ull);
    {   /* 004564ad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004564aeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004564b6; }  /* 004564ae JGE 0x4564b6 */
    s3_instruction(c, 0x004564b0u, 1u, 0x50ull, 0x0ull);
    {   /* 004564b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004564b1u, 5u, 0x60992ee8ull, 0x0ull);
    {   /* 004564b1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4564b6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004564b6u);
L_004564b6: ;
    s3_instruction(c, 0x004564b6u, 1u, 0x53ull, 0x0ull);
    {   /* 004564b6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004564b7u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 004564b7 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x004564bau, 5u, 0xfffacac6e8ull, 0x0ull);
    {   /* 004564ba CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4564bfu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004564bfu);
    s3_instruction(c, 0x004564bfu, 1u, 0x53ull, 0x0ull);
    {   /* 004564bf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004564c0u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 004564c0 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x004564c3u, 7u, 0x3cfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3cu));  /* 004564c3 MOV dword ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x004564cau, 5u, 0xfffacab6e8ull, 0x0ull);
    {   /* 004564ca CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4564cfu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004564cfu);
    s3_instruction(c, 0x004564cfu, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 004564cf MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004564d2u, 6u, 0x10b8be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x10b8u);  /* 004564d2 LEA EDI,dword ptr [ESI + 0x10b8] */
    s3_instruction(c, 0x004564d8u, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 004564d8 MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x004564dcu, 3u, 0x3f83ull, 0x0ull);
    {   /* 004564dc CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x004564dfu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004564eb; }  /* 004564df JNE 0x4564eb */
    s3_instruction(c, 0x004564e1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004564e1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004564e6u, 5u, 0x6098f9e8ull, 0x0ull);
    {   /* 004564e6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4564ebu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004564ebu);
L_004564eb: ;
    s3_instruction(c, 0x004564ebu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 004564eb MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x004564edu, 3u, 0xbc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffbcu));  /* 004564ed MOV EDI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004564f0u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 004564f0 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x004564f3u, 1u, 0x50ull, 0x0ull);
    {   /* 004564f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004564f4u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 004564f4 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x004564f7u, 1u, 0x50ull, 0x0ull);
    {   /* 004564f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004564f8u, 1u, 0x57ull, 0x0ull);
    {   /* 004564f8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004564f9u, 3u, 0xb875ffull, 0x0ull);
    {   /* 004564f9 PUSH dword ptr [EBP + -0x48] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004564fcu, 5u, 0xfffdc72ce8ull, 0x0ull);
    {   /* 004564fc CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x456501u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x00456501u);
    s3_instruction(c, 0x00456501u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00456501 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00456504u, 1u, 0x50ull, 0x0ull);
    {   /* 00456504 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456505u, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 00456505 MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x00456509u, 5u, 0xfffac40fe8ull, 0x0ull);
    {   /* 00456509 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45650eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045650eu);
    s3_instruction(c, 0x0045650eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0045650e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456510u, 1u, 0x59ull, 0x0ull);
    {   /* 00456510 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00456511u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00456519; }  /* 00456511 JGE 0x456519 */
    s3_instruction(c, 0x00456513u, 1u, 0x50ull, 0x0ull);
    {   /* 00456513 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456514u, 5u, 0x6098cbe8ull, 0x0ull);
    {   /* 00456514 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x456519u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00456519u);
L_00456519: ;
    s3_instruction(c, 0x00456519u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00456519 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045651du, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0045651d LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00456520u, 1u, 0x50ull, 0x0ull);
    {   /* 00456520 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456521u, 5u, 0xfffac3f7e8ull, 0x0ull);
    {   /* 00456521 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x456526u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00456526u);
    s3_instruction(c, 0x00456526u, 2u, 0xc085ull, 0x0ull);
    {   /* 00456526 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456528u, 1u, 0x59ull, 0x0ull);
    {   /* 00456528 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00456529u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00456531; }  /* 00456529 JGE 0x456531 */
    s3_instruction(c, 0x0045652bu, 1u, 0x50ull, 0x0ull);
    {   /* 0045652b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045652cu, 5u, 0x6098b3e8ull, 0x0ull);
    {   /* 0045652c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x456531u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00456531u);
L_00456531: ;
    s3_instruction(c, 0x00456531u, 3u, 0xb8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 00456531 MOV EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00456534u, 7u, 0x10f8a683ull, 0x0ull);
    {   /* 00456534 AND dword ptr [ESI + 0x10f8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10f8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045653bu, 6u, 0x4d8be89ull, 0x0ull);
    wr32((c->r[6] + 0x4d8u), (uint32_t)(c->r[7]));  /* 0045653b MOV dword ptr [ESI + 0x4d8],EDI */
    s3_instruction(c, 0x00456541u, 6u, 0x10f8be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x10f8u);  /* 00456541 LEA EDI,dword ptr [ESI + 0x10f8] */
    s3_instruction(c, 0x00456547u, 6u, 0x4d48689ull, 0x0ull);
    wr32((c->r[6] + 0x4d4u), (uint32_t)(c->r[0]));  /* 00456547 MOV dword ptr [ESI + 0x4d4],EAX */
    s3_instruction(c, 0x0045654du, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 0045654d MOV ESI,dword ptr [EBP + -0x10] */
L_00456550: ;
    s3_instruction(c, 0x00456550u, 6u, 0x4bc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4bcu));  /* 00456550 MOV EAX,dword ptr [ESI + 0x4bc] */
    s3_instruction(c, 0x00456556u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00456556 CDQ */
    s3_instruction(c, 0x00456557u, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 00456557 MOV ECX,0x2710 */
    s3_instruction(c, 0x0045655cu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x45655cu);  /* 0045655c IDIV ECX */
    s3_instruction(c, 0x0045655eu, 5u, 0xbe3dull, 0x0ull);
    {   /* 0045655e CMP EAX,0xbe */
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
    s3_instruction(c, 0x00456563u, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00456591; }  /* 00456563 JE 0x456591 */
    s3_instruction(c, 0x00456565u, 5u, 0xc13dull, 0x0ull);
    {   /* 00456565 CMP EAX,0xc1 */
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
    s3_instruction(c, 0x0045656au, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00456591; }  /* 0045656a JE 0x456591 */
    s3_instruction(c, 0x0045656cu, 6u, 0x10dc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10dcu);  /* 0045656c LEA ECX,dword ptr [ESI + 0x10dc] */
    s3_instruction(c, 0x00456572u, 2u, 0x6aull, 0x0ull);
    {   /* 00456572 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456574u, 5u, 0xfffee99ce8ull, 0x0ull);
    {   /* 00456574 CALL 0x444f15 */
        c->r[4] -= 4; wr32(c->r[4], 0x456579u);
        recomp_call(c, 0x444f15u);
    }
    s3_verify_return(c, 0x00456579u);
    s3_instruction(c, 0x00456579u, 2u, 0xc084ull, 0x0ull);
    {   /* 00456579 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045657bu, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00456591; }  /* 0045657b JNE 0x456591 */
    s3_instruction(c, 0x0045657du, 2u, 0x37ffull, 0x0ull);
    {   /* 0045657d PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045657fu, 6u, 0x10dc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10dcu);  /* 0045657f LEA ECX,dword ptr [ESI + 0x10dc] */
    s3_instruction(c, 0x00456585u, 5u, 0xfffd1c71e8ull, 0x0ull);
    {   /* 00456585 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x45658au);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x0045658au);
    s3_instruction(c, 0x0045658au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0045658a MOV ECX,EAX */
    s3_instruction(c, 0x0045658cu, 5u, 0x140e8ull, 0x0ull);
    {   /* 0045658c CALL 0x4566d1 */
        c->r[4] -= 4; wr32(c->r[4], 0x456591u);
        recomp_call(c, 0x4566d1u);
    }
    s3_verify_return(c, 0x00456591u);
L_00456591: ;
    s3_instruction(c, 0x00456591u, 1u, 0x53ull, 0x0ull);
    {   /* 00456591 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456592u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00456592 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00456595u, 5u, 0xfffd05ebe8ull, 0x0ull);
    {   /* 00456595 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x45659au);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0045659au);
    s3_instruction(c, 0x0045659au, 1u, 0x53ull, 0x0ull);
    {   /* 0045659a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045659bu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 0045659b LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0045659eu, 7u, 0x42fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x42u));  /* 0045659e MOV dword ptr [EBP + -0x4],0x42 */
    s3_instruction(c, 0x004565a5u, 5u, 0xfffd05dbe8ull, 0x0ull);
    {   /* 004565a5 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4565aau);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x004565aau);
    s3_instruction(c, 0x004565aau, 3u, 0x3f83ull, 0x0ull);
    {   /* 004565aa CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x004565adu, 6u, 0xffffff58858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff58u));  /* 004565ad MOV EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x004565b3u, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 004565b3 MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x004565b7u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004565bb; }  /* 004565b7 JE 0x4565bb */
    s3_instruction(c, 0x004565b9u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004565b9 NEG EAX */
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
L_004565bb: ;
    s3_instruction(c, 0x004565bbu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 004565bb LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x004565beu, 1u, 0x51ull, 0x0ull);
    {   /* 004565be PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004565bfu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 004565bf LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x004565c2u, 1u, 0x51ull, 0x0ull);
    {   /* 004565c2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004565c3u, 6u, 0xffffff5cb5ffull, 0x0ull);
    {   /* 004565c3 PUSH dword ptr [EBP + -0xa4] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff5cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004565c9u, 6u, 0x10bc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10bcu);  /* 004565c9 LEA ECX,dword ptr [ESI + 0x10bc] */
    s3_instruction(c, 0x004565cfu, 1u, 0x50ull, 0x0ull);
    {   /* 004565cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004565d0u, 5u, 0xfffdc625e8ull, 0x0ull);
    {   /* 004565d0 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x4565d5u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x004565d5u);
    s3_instruction(c, 0x004565d5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004565d5 MOV ECX,EAX */
    s3_instruction(c, 0x004565d7u, 5u, 0xfffdc651e8ull, 0x0ull);
    {   /* 004565d7 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x4565dcu);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x004565dcu);
    s3_instruction(c, 0x004565dcu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 004565dc LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x004565dfu, 1u, 0x50ull, 0x0ull);
    {   /* 004565df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004565e0u, 4u, 0x42fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x42u));  /* 004565e0 MOV byte ptr [EBP + -0x4],0x42 */
    s3_instruction(c, 0x004565e4u, 5u, 0xfffac334e8ull, 0x0ull);
    {   /* 004565e4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4565e9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004565e9u);
    s3_instruction(c, 0x004565e9u, 2u, 0xc085ull, 0x0ull);
    {   /* 004565e9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004565ebu, 1u, 0x59ull, 0x0ull);
    {   /* 004565eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004565ecu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004565f4; }  /* 004565ec JGE 0x4565f4 */
    s3_instruction(c, 0x004565eeu, 1u, 0x50ull, 0x0ull);
    {   /* 004565ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004565efu, 5u, 0x6097f0e8ull, 0x0ull);
    {   /* 004565ef CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4565f4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004565f4u);
L_004565f4: ;
    s3_instruction(c, 0x004565f4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004565f4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004565f8u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 004565f8 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x004565fbu, 1u, 0x50ull, 0x0ull);
    {   /* 004565fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004565fcu, 5u, 0xfffac31ce8ull, 0x0ull);
    {   /* 004565fc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x456601u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00456601u);
    s3_instruction(c, 0x00456601u, 2u, 0xc085ull, 0x0ull);
    {   /* 00456601 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456603u, 1u, 0x59ull, 0x0ull);
    {   /* 00456603 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00456604u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045660c; }  /* 00456604 JGE 0x45660c */
    s3_instruction(c, 0x00456606u, 1u, 0x50ull, 0x0ull);
    {   /* 00456606 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456607u, 5u, 0x6097d8e8ull, 0x0ull);
    {   /* 00456607 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45660cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045660cu);
L_0045660c: ;
    s3_instruction(c, 0x0045660cu, 1u, 0x53ull, 0x0ull);
    {   /* 0045660c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045660du, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 0045660d LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00456613u, 5u, 0xfffd056de8ull, 0x0ull);
    {   /* 00456613 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x456618u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00456618u);
    s3_instruction(c, 0x00456618u, 1u, 0x53ull, 0x0ull);
    {   /* 00456618 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456619u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00456619 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0045661cu, 7u, 0x44fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x44u));  /* 0045661c MOV dword ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x00456623u, 5u, 0xfffd055de8ull, 0x0ull);
    {   /* 00456623 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x456628u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00456628u);
    s3_instruction(c, 0x00456628u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 00456628 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x0045662eu, 1u, 0x50ull, 0x0ull);
    {   /* 0045662e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045662fu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0045662f LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00456632u, 1u, 0x50ull, 0x0ull);
    {   /* 00456632 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456633u, 2u, 0x6aull, 0x0ull);
    {   /* 00456633 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456635u, 6u, 0x10b0c681ull, 0x0ull);
    {   /* 00456635 ADD ESI,0x10b0 */
        uint32_t a_ = c->r[6], b_ = 0x10b0u;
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
    s3_instruction(c, 0x0045663bu, 2u, 0x6aull, 0x0ull);
    {   /* 0045663b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045663du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0045663d MOV ECX,ESI */
    s3_instruction(c, 0x0045663fu, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 0045663f MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x00456643u, 5u, 0xfffdc5b2e8ull, 0x0ull);
    {   /* 00456643 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x456648u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x00456648u);
    s3_instruction(c, 0x00456648u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00456648 MOV ECX,EAX */
    s3_instruction(c, 0x0045664au, 5u, 0xfffdc5dee8ull, 0x0ull);
    {   /* 0045664a CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x45664fu);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x0045664fu);
    s3_instruction(c, 0x0045664fu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0045664f LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00456652u, 1u, 0x50ull, 0x0ull);
    {   /* 00456652 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456653u, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 00456653 MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x00456657u, 5u, 0xfffac2c1e8ull, 0x0ull);
    {   /* 00456657 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45665cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045665cu);
    s3_instruction(c, 0x0045665cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0045665c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045665eu, 1u, 0x59ull, 0x0ull);
    {   /* 0045665e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045665fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00456667; }  /* 0045665f JGE 0x456667 */
    s3_instruction(c, 0x00456661u, 1u, 0x50ull, 0x0ull);
    {   /* 00456661 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456662u, 5u, 0x60977de8ull, 0x0ull);
    {   /* 00456662 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x456667u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00456667u);
L_00456667: ;
    s3_instruction(c, 0x00456667u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00456667 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045666bu, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 0045666b LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00456671u, 1u, 0x50ull, 0x0ull);
    {   /* 00456671 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456672u, 5u, 0xfffac2a6e8ull, 0x0ull);
    {   /* 00456672 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x456677u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00456677u);
    s3_instruction(c, 0x00456677u, 2u, 0xc085ull, 0x0ull);
    {   /* 00456677 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456679u, 1u, 0x59ull, 0x0ull);
    {   /* 00456679 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045667au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00456682; }  /* 0045667a JGE 0x456682 */
    s3_instruction(c, 0x0045667cu, 1u, 0x50ull, 0x0ull);
    {   /* 0045667c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045667du, 5u, 0x609762e8ull, 0x0ull);
    {   /* 0045667d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x456682u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00456682u);
L_00456682: ;
    s3_instruction(c, 0x00456682u, 1u, 0x51ull, 0x0ull);
    {   /* 00456682 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456683u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 00456683 FLDZ */
    s3_instruction(c, 0x00456685u, 1u, 0x51ull, 0x0ull);
    {   /* 00456685 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456686u, 3u, 0x241cddull, 0x0ull);
    {   /* 00456686 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00456689u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00456689 MOV ECX,ESI */
    s3_instruction(c, 0x0045668bu, 5u, 0xfffdc56ae8ull, 0x0ull);
    {   /* 0045668b CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x456690u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x00456690u);
    s3_instruction(c, 0x00456690u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00456690 MOV ECX,EAX */
    s3_instruction(c, 0x00456692u, 5u, 0x11e8ull, 0x0ull);
    {   /* 00456692 CALL 0x4566a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x456697u);
        CALL_FN(004566a8);
    }
    s3_verify_return(c, 0x00456697u);
L_00456697: ;
    s3_instruction(c, 0x00456697u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00456697 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0045669au, 1u, 0x5full, 0x0ull);
    {   /* 0045669a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0045669bu, 1u, 0x5eull, 0x0ull);
    {   /* 0045669b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0045669cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0045669c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004566a3u, 1u, 0x5bull, 0x0ull);
    {   /* 004566a3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004566a4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004566a4 LEAVE */
    s3_instruction(c, 0x004566a5u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004566a5 RET 0xc */
}
void fn_004566a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004566a8u, 4u, 0x42444ddull, 0x0ull);
    fpush(c, rdf64((c->r[4] + 0x4u)));  /* 004566a8 FLD double ptr [ESP + 0x4] */
    s3_instruction(c, 0x004566acu, 1u, 0x56ull, 0x0ull);
    {   /* 004566ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004566adu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004566ad MOV ESI,ECX */
    s3_instruction(c, 0x004566afu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004566af MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004566b1u, 1u, 0x51ull, 0x0ull);
    {   /* 004566b1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004566b2u, 1u, 0x51ull, 0x0ull);
    {   /* 004566b2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004566b3u, 3u, 0x241cddull, 0x0ull);
    {   /* 004566b3 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x004566b6u, 1u, 0x56ull, 0x0ull);
    {   /* 004566b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004566b7u, 6u, 0x8090ffull, 0x0ull);
    {   /* 004566b7 CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x4566bdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004566bdu);
    s3_instruction(c, 0x004566bdu, 2u, 0xc085ull, 0x0ull);
    {   /* 004566bd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004566bfu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004566cd; }  /* 004566bf JGE 0x4566cd */
    s3_instruction(c, 0x004566c1u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 004566c1 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004566c6u, 1u, 0x56ull, 0x0ull);
    {   /* 004566c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004566c7u, 1u, 0x50ull, 0x0ull);
    {   /* 004566c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004566c8u, 5u, 0x609725e8ull, 0x0ull);
    {   /* 004566c8 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4566cdu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004566cdu);
L_004566cd: ;
    s3_instruction(c, 0x004566cdu, 1u, 0x5eull, 0x0ull);
    {   /* 004566cd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004566ceu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004566ce RET 0x8 */
}
void fn_0045711a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0045711au, 1u, 0x55ull, 0x0ull);
    {   /* 0045711a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045711bu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0045711b MOV EBP,ESP */
    s3_instruction(c, 0x0045711du, 1u, 0x51ull, 0x0ull);
    {   /* 0045711d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045711eu, 7u, 0x464a183ull, 0x0ull);
    {   /* 0045711e AND dword ptr [ECX + 0x464],0x0 */
        uint32_t ad_ = (c->r[1] + 0x464u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00457125u, 7u, 0x470a183ull, 0x0ull);
    {   /* 00457125 AND dword ptr [ECX + 0x470],0x0 */
        uint32_t ad_ = (c->r[1] + 0x470u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045712cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0045712c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00457130u, 2u, 0x16aull, 0x0ull);
    {   /* 00457130 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00457132u, 1u, 0x58ull, 0x0ull);
    {   /* 00457132 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00457133u, 6u, 0x46c8189ull, 0x0ull);
    wr32((c->r[1] + 0x46cu), (uint32_t)(c->r[0]));  /* 00457133 MOV dword ptr [ECX + 0x46c],EAX */
    s3_instruction(c, 0x00457139u, 6u, 0x4688189ull, 0x0ull);
    wr32((c->r[1] + 0x468u), (uint32_t)(c->r[0]));  /* 00457139 MOV dword ptr [ECX + 0x468],EAX */
    s3_instruction(c, 0x0045713fu, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 0045713f LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00457142u, 1u, 0x50ull, 0x0ull);
    {   /* 00457142 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00457143u, 6u, 0x480c181ull, 0x0ull);
    {   /* 00457143 ADD ECX,0x480 */
        uint32_t a_ = c->r[1], b_ = 0x480u;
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
    s3_instruction(c, 0x00457149u, 5u, 0xfffabb4de8ull, 0x0ull);
    {   /* 00457149 CALL 0x402c9b */
        c->r[4] -= 4; wr32(c->r[4], 0x45714eu);
        recomp_call(c, 0x402c9bu);
    }
    s3_verify_return(c, 0x0045714eu);
    s3_instruction(c, 0x0045714eu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0045714e MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00457151u, 2u, 0xc985ull, 0x0ull);
    {   /* 00457151 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00457153u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045715a; }  /* 00457153 JE 0x45715a */
    s3_instruction(c, 0x00457155u, 5u, 0xfffabd4be8ull, 0x0ull);
    {   /* 00457155 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x45715au);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0045715au);
L_0045715a: ;
    s3_instruction(c, 0x0045715au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0045715a LEAVE */
    s3_instruction(c, 0x0045715bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0045715b RET */
}
void fn_004571ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004571abu, 1u, 0x56ull, 0x0ull);
    {   /* 004571ab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004571acu, 1u, 0x57ull, 0x0ull);
    {   /* 004571ac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004571adu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004571ad MOV ESI,ECX */
    s3_instruction(c, 0x004571afu, 7u, 0xff000004ec8e83ull, 0x0ull);
    {   /* 004571af OR dword ptr [ESI + 0x4ec],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x4ecu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004571b6u, 6u, 0x4ecbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4ecu);  /* 004571b6 LEA EDI,dword ptr [ESI + 0x4ec] */
    s3_instruction(c, 0x004571bcu, 2u, 0x16aull, 0x0ull);
    {   /* 004571bc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004571beu, 5u, 0xffffc866e8ull, 0x0ull);
    {   /* 004571be CALL 0x453a29 */
        c->r[4] -= 4; wr32(c->r[4], 0x4571c3u);
        recomp_call(c, 0x453a29u);
    }
    s3_verify_return(c, 0x004571c3u);
    s3_instruction(c, 0x004571c3u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 004571c3 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004571c7u, 2u, 0x6aull, 0x0ull);
    {   /* 004571c7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004571c9u, 2u, 0x646aull, 0x0ull);
    {   /* 004571c9 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004571cbu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 004571cb MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x004571cdu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004571cd MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004571cfu, 2u, 0x66aull, 0x0ull);
    {   /* 004571cf PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004571d1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004571d1 MOV ECX,ESI */
    s3_instruction(c, 0x004571d3u, 3u, 0x1450ffull, 0x0ull);
    {   /* 004571d3 CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x4571d6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004571d6u);
    s3_instruction(c, 0x004571d6u, 1u, 0x5full, 0x0ull);
    {   /* 004571d6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004571d7u, 1u, 0x5eull, 0x0ull);
    {   /* 004571d7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004571d8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004571d8 RET 0x4 */
}
void fn_00458bd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00458bd2u, 1u, 0x56ull, 0x0ull);
    {   /* 00458bd2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00458bd3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00458bd3 MOV ESI,ECX */
    s3_instruction(c, 0x00458bd5u, 5u, 0x178e8ull, 0x0ull);
    {   /* 00458bd5 CALL 0x458d52 */
        c->r[4] -= 4; wr32(c->r[4], 0x458bdau);
        CALL_FN(00458d52);
    }
    s3_verify_return(c, 0x00458bdau);
    s3_instruction(c, 0x00458bdau, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00458bda TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00458bdfu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00458bec; }  /* 00458bdf JE 0x458bec */
    s3_instruction(c, 0x00458be1u, 1u, 0x56ull, 0x0ull);
    {   /* 00458be1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00458be2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00458be2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00458be7u, 5u, 0xfffaa601e8ull, 0x0ull);
    {   /* 00458be7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x458becu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00458becu);
L_00458bec: ;
    s3_instruction(c, 0x00458becu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00458bec MOV EAX,ESI */
    s3_instruction(c, 0x00458beeu, 1u, 0x5eull, 0x0ull);
    {   /* 00458bee POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00458befu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00458bef RET 0x4 */
}
void fn_00458bf2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00458bf2u, 1u, 0x56ull, 0x0ull);
    {   /* 00458bf2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00458bf3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00458bf3 MOV ESI,ECX */
    s3_instruction(c, 0x00458bf5u, 5u, 0x15fe8ull, 0x0ull);
    {   /* 00458bf5 CALL 0x458d59 */
        c->r[4] -= 4; wr32(c->r[4], 0x458bfau);
        CALL_FN(00458d59);
    }
    s3_verify_return(c, 0x00458bfau);
    s3_instruction(c, 0x00458bfau, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00458bfa TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00458bffu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00458c0c; }  /* 00458bff JE 0x458c0c */
    s3_instruction(c, 0x00458c01u, 1u, 0x56ull, 0x0ull);
    {   /* 00458c01 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00458c02u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00458c02 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00458c07u, 5u, 0xfffaa5e1e8ull, 0x0ull);
    {   /* 00458c07 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x458c0cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00458c0cu);
L_00458c0c: ;
    s3_instruction(c, 0x00458c0cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00458c0c MOV EAX,ESI */
    s3_instruction(c, 0x00458c0eu, 1u, 0x5eull, 0x0ull);
    {   /* 00458c0e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00458c0fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00458c0f RET 0x4 */
}
void fn_00458c12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00458c12u, 1u, 0x56ull, 0x0ull);
    {   /* 00458c12 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00458c13u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00458c13 MOV ESI,ECX */
    s3_instruction(c, 0x00458c15u, 5u, 0x146e8ull, 0x0ull);
    {   /* 00458c15 CALL 0x458d60 */
        c->r[4] -= 4; wr32(c->r[4], 0x458c1au);
        CALL_FN(00458d60);
    }
    s3_verify_return(c, 0x00458c1au);
    s3_instruction(c, 0x00458c1au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00458c1a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00458c1fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00458c2c; }  /* 00458c1f JE 0x458c2c */
    s3_instruction(c, 0x00458c21u, 1u, 0x56ull, 0x0ull);
    {   /* 00458c21 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00458c22u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00458c22 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00458c27u, 5u, 0xfffaa5c1e8ull, 0x0ull);
    {   /* 00458c27 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x458c2cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00458c2cu);
L_00458c2c: ;
    s3_instruction(c, 0x00458c2cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00458c2c MOV EAX,ESI */
    s3_instruction(c, 0x00458c2eu, 1u, 0x5eull, 0x0ull);
    {   /* 00458c2e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00458c2fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00458c2f RET 0x4 */
}
void fn_00458c32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00458c32u, 1u, 0x56ull, 0x0ull);
    {   /* 00458c32 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00458c33u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00458c33 MOV ESI,ECX */
    s3_instruction(c, 0x00458c35u, 5u, 0x12de8ull, 0x0ull);
    {   /* 00458c35 CALL 0x458d67 */
        c->r[4] -= 4; wr32(c->r[4], 0x458c3au);
        CALL_FN(00458d67);
    }
    s3_verify_return(c, 0x00458c3au);
    s3_instruction(c, 0x00458c3au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00458c3a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00458c3fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00458c4c; }  /* 00458c3f JE 0x458c4c */
    s3_instruction(c, 0x00458c41u, 1u, 0x56ull, 0x0ull);
    {   /* 00458c41 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00458c42u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00458c42 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00458c47u, 5u, 0xfffaa5a1e8ull, 0x0ull);
    {   /* 00458c47 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x458c4cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00458c4cu);
L_00458c4c: ;
    s3_instruction(c, 0x00458c4cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00458c4c MOV EAX,ESI */
    s3_instruction(c, 0x00458c4eu, 1u, 0x5eull, 0x0ull);
    {   /* 00458c4e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00458c4fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00458c4f RET 0x4 */
}
void fn_00458c52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00458c52u, 1u, 0x56ull, 0x0ull);
    {   /* 00458c52 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00458c53u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00458c53 MOV ESI,ECX */
    s3_instruction(c, 0x00458c55u, 5u, 0x114e8ull, 0x0ull);
    {   /* 00458c55 CALL 0x458d6e */
        c->r[4] -= 4; wr32(c->r[4], 0x458c5au);
        CALL_FN(00458d6e);
    }
    s3_verify_return(c, 0x00458c5au);
    s3_instruction(c, 0x00458c5au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00458c5a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00458c5fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00458c6c; }  /* 00458c5f JE 0x458c6c */
    s3_instruction(c, 0x00458c61u, 1u, 0x56ull, 0x0ull);
    {   /* 00458c61 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00458c62u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00458c62 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00458c67u, 5u, 0xfffaa581e8ull, 0x0ull);
    {   /* 00458c67 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x458c6cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00458c6cu);
L_00458c6c: ;
    s3_instruction(c, 0x00458c6cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00458c6c MOV EAX,ESI */
    s3_instruction(c, 0x00458c6eu, 1u, 0x5eull, 0x0ull);
    {   /* 00458c6e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00458c6fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00458c6f RET 0x4 */
}
void fn_00458c72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00458c72u, 1u, 0x56ull, 0x0ull);
    {   /* 00458c72 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00458c73u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00458c73 MOV ESI,ECX */
    s3_instruction(c, 0x00458c75u, 5u, 0xfbe8ull, 0x0ull);
    {   /* 00458c75 CALL 0x458d75 */
        c->r[4] -= 4; wr32(c->r[4], 0x458c7au);
        CALL_FN(00458d75);
    }
    s3_verify_return(c, 0x00458c7au);
    s3_instruction(c, 0x00458c7au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00458c7a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00458c7fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00458c8c; }  /* 00458c7f JE 0x458c8c */
    s3_instruction(c, 0x00458c81u, 1u, 0x56ull, 0x0ull);
    {   /* 00458c81 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00458c82u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00458c82 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00458c87u, 5u, 0xfffaa561e8ull, 0x0ull);
    {   /* 00458c87 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x458c8cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00458c8cu);
L_00458c8c: ;
    s3_instruction(c, 0x00458c8cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00458c8c MOV EAX,ESI */
    s3_instruction(c, 0x00458c8eu, 1u, 0x5eull, 0x0ull);
    {   /* 00458c8e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00458c8fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00458c8f RET 0x4 */
}
void fn_00458c92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00458c92u, 1u, 0x56ull, 0x0ull);
    {   /* 00458c92 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00458c93u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00458c93 MOV ESI,ECX */
    s3_instruction(c, 0x00458c95u, 5u, 0xe2e8ull, 0x0ull);
    {   /* 00458c95 CALL 0x458d7c */
        c->r[4] -= 4; wr32(c->r[4], 0x458c9au);
        CALL_FN(00458d7c);
    }
    s3_verify_return(c, 0x00458c9au);
    s3_instruction(c, 0x00458c9au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00458c9a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00458c9fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00458cac; }  /* 00458c9f JE 0x458cac */
    s3_instruction(c, 0x00458ca1u, 1u, 0x56ull, 0x0ull);
    {   /* 00458ca1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00458ca2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00458ca2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00458ca7u, 5u, 0xfffaa541e8ull, 0x0ull);
    {   /* 00458ca7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x458cacu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00458cacu);
L_00458cac: ;
    s3_instruction(c, 0x00458cacu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00458cac MOV EAX,ESI */
    s3_instruction(c, 0x00458caeu, 1u, 0x5eull, 0x0ull);
    {   /* 00458cae POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00458cafu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00458caf RET 0x4 */
}
void fn_00458cb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00458cb2u, 1u, 0x56ull, 0x0ull);
    {   /* 00458cb2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00458cb3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00458cb3 MOV ESI,ECX */
    s3_instruction(c, 0x00458cb5u, 5u, 0xc9e8ull, 0x0ull);
    {   /* 00458cb5 CALL 0x458d83 */
        c->r[4] -= 4; wr32(c->r[4], 0x458cbau);
        CALL_FN(00458d83);
    }
    s3_verify_return(c, 0x00458cbau);
    s3_instruction(c, 0x00458cbau, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00458cba TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00458cbfu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00458ccc; }  /* 00458cbf JE 0x458ccc */
    s3_instruction(c, 0x00458cc1u, 1u, 0x56ull, 0x0ull);
    {   /* 00458cc1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00458cc2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00458cc2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00458cc7u, 5u, 0xfffaa521e8ull, 0x0ull);
    {   /* 00458cc7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x458cccu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00458cccu);
L_00458ccc: ;
    s3_instruction(c, 0x00458cccu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00458ccc MOV EAX,ESI */
    s3_instruction(c, 0x00458cceu, 1u, 0x5eull, 0x0ull);
    {   /* 00458cce POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00458ccfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00458ccf RET 0x4 */
}
void fn_00458cd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00458cd2u, 1u, 0x56ull, 0x0ull);
    {   /* 00458cd2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00458cd3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00458cd3 MOV ESI,ECX */
    s3_instruction(c, 0x00458cd5u, 5u, 0xb0e8ull, 0x0ull);
    {   /* 00458cd5 CALL 0x458d8a */
        c->r[4] -= 4; wr32(c->r[4], 0x458cdau);
        CALL_FN(00458d8a);
    }
    s3_verify_return(c, 0x00458cdau);
    s3_instruction(c, 0x00458cdau, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00458cda TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00458cdfu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00458cec; }  /* 00458cdf JE 0x458cec */
    s3_instruction(c, 0x00458ce1u, 1u, 0x56ull, 0x0ull);
    {   /* 00458ce1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00458ce2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00458ce2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00458ce7u, 5u, 0xfffaa501e8ull, 0x0ull);
    {   /* 00458ce7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x458cecu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00458cecu);
L_00458cec: ;
    s3_instruction(c, 0x00458cecu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00458cec MOV EAX,ESI */
    s3_instruction(c, 0x00458ceeu, 1u, 0x5eull, 0x0ull);
    {   /* 00458cee POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00458cefu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00458cef RET 0x4 */
}
void fn_00458cf2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00458cf2u, 1u, 0x56ull, 0x0ull);
    {   /* 00458cf2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00458cf3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00458cf3 MOV ESI,ECX */
    s3_instruction(c, 0x00458cf5u, 5u, 0x97e8ull, 0x0ull);
    {   /* 00458cf5 CALL 0x458d91 */
        c->r[4] -= 4; wr32(c->r[4], 0x458cfau);
        CALL_FN(00458d91);
    }
    s3_verify_return(c, 0x00458cfau);
    s3_instruction(c, 0x00458cfau, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00458cfa TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00458cffu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00458d0c; }  /* 00458cff JE 0x458d0c */
    s3_instruction(c, 0x00458d01u, 1u, 0x56ull, 0x0ull);
    {   /* 00458d01 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00458d02u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00458d02 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00458d07u, 5u, 0xfffaa4e1e8ull, 0x0ull);
    {   /* 00458d07 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x458d0cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00458d0cu);
L_00458d0c: ;
    s3_instruction(c, 0x00458d0cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00458d0c MOV EAX,ESI */
    s3_instruction(c, 0x00458d0eu, 1u, 0x5eull, 0x0ull);
    {   /* 00458d0e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00458d0fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00458d0f RET 0x4 */
}
void fn_00458d12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00458d12u, 1u, 0x56ull, 0x0ull);
    {   /* 00458d12 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00458d13u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00458d13 MOV ESI,ECX */
    s3_instruction(c, 0x00458d15u, 5u, 0x7ee8ull, 0x0ull);
    {   /* 00458d15 CALL 0x458d98 */
        c->r[4] -= 4; wr32(c->r[4], 0x458d1au);
        CALL_FN(00458d98);
    }
    s3_verify_return(c, 0x00458d1au);
    s3_instruction(c, 0x00458d1au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00458d1a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00458d1fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00458d2c; }  /* 00458d1f JE 0x458d2c */
    s3_instruction(c, 0x00458d21u, 1u, 0x56ull, 0x0ull);
    {   /* 00458d21 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00458d22u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00458d22 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00458d27u, 5u, 0xfffaa4c1e8ull, 0x0ull);
    {   /* 00458d27 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x458d2cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00458d2cu);
L_00458d2c: ;
    s3_instruction(c, 0x00458d2cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00458d2c MOV EAX,ESI */
    s3_instruction(c, 0x00458d2eu, 1u, 0x5eull, 0x0ull);
    {   /* 00458d2e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00458d2fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00458d2f RET 0x4 */
}
void fn_00458d32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00458d32u, 1u, 0x56ull, 0x0ull);
    {   /* 00458d32 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00458d33u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00458d33 MOV ESI,ECX */
    s3_instruction(c, 0x00458d35u, 5u, 0x65e8ull, 0x0ull);
    {   /* 00458d35 CALL 0x458d9f */
        c->r[4] -= 4; wr32(c->r[4], 0x458d3au);
        CALL_FN(00458d9f);
    }
    s3_verify_return(c, 0x00458d3au);
    s3_instruction(c, 0x00458d3au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00458d3a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00458d3fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00458d4c; }  /* 00458d3f JE 0x458d4c */
    s3_instruction(c, 0x00458d41u, 1u, 0x56ull, 0x0ull);
    {   /* 00458d41 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00458d42u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00458d42 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00458d47u, 5u, 0xfffaa4a1e8ull, 0x0ull);
    {   /* 00458d47 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x458d4cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00458d4cu);
L_00458d4c: ;
    s3_instruction(c, 0x00458d4cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00458d4c MOV EAX,ESI */
    s3_instruction(c, 0x00458d4eu, 1u, 0x5eull, 0x0ull);
    {   /* 00458d4e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00458d4fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00458d4f RET 0x4 */
}
void fn_00458d52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00458d52u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00458d52 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00458d58u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00458d58 RET */
}
void fn_00458d59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00458d59u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00458d59 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00458d5fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00458d5f RET */
}
void fn_00458d60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00458d60u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00458d60 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00458d66u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00458d66 RET */
}
void fn_00458d67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00458d67u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00458d67 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00458d6du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00458d6d RET */
}
void fn_00458d6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00458d6eu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00458d6e MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00458d74u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00458d74 RET */
}
void fn_00458d75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00458d75u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00458d75 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00458d7bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00458d7b RET */
}
void fn_00458d7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00458d7cu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00458d7c MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00458d82u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00458d82 RET */
}
void fn_00458d83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00458d83u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00458d83 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00458d89u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00458d89 RET */
}
void fn_00458d8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00458d8au, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00458d8a MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00458d90u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00458d90 RET */
}
void fn_00458d91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00458d91u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00458d91 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00458d97u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00458d97 RET */
}
void fn_00458d98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00458d98u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00458d98 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00458d9eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00458d9e RET */
}
void fn_00458d9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00458d9fu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00458d9f MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00458da5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00458da5 RET */
}
void fn_0045a3f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0045a3f7u, 1u, 0x56ull, 0x0ull);
    {   /* 0045a3f7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a3f8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0045a3f8 MOV ESI,ECX */
    s3_instruction(c, 0x0045a3fau, 5u, 0x58e8ull, 0x0ull);
    {   /* 0045a3fa CALL 0x45a457 */
        c->r[4] -= 4; wr32(c->r[4], 0x45a3ffu);
        CALL_FN(0045a457);
    }
    s3_verify_return(c, 0x0045a3ffu);
    s3_instruction(c, 0x0045a3ffu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0045a3ff TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045a404u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045a411; }  /* 0045a404 JE 0x45a411 */
    s3_instruction(c, 0x0045a406u, 1u, 0x56ull, 0x0ull);
    {   /* 0045a406 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a407u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0045a407 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0045a40cu, 5u, 0xfffa8ddce8ull, 0x0ull);
    {   /* 0045a40c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x45a411u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0045a411u);
L_0045a411: ;
    s3_instruction(c, 0x0045a411u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0045a411 MOV EAX,ESI */
    s3_instruction(c, 0x0045a413u, 1u, 0x5eull, 0x0ull);
    {   /* 0045a413 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0045a414u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0045a414 RET 0x4 */
}
void fn_0045a417(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0045a417u, 1u, 0x56ull, 0x0ull);
    {   /* 0045a417 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a418u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0045a418 MOV ESI,ECX */
    s3_instruction(c, 0x0045a41au, 5u, 0x3fe8ull, 0x0ull);
    {   /* 0045a41a CALL 0x45a45e */
        c->r[4] -= 4; wr32(c->r[4], 0x45a41fu);
        CALL_FN(0045a45e);
    }
    s3_verify_return(c, 0x0045a41fu);
    s3_instruction(c, 0x0045a41fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0045a41f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045a424u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045a431; }  /* 0045a424 JE 0x45a431 */
    s3_instruction(c, 0x0045a426u, 1u, 0x56ull, 0x0ull);
    {   /* 0045a426 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a427u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0045a427 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0045a42cu, 5u, 0xfffa8dbce8ull, 0x0ull);
    {   /* 0045a42c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x45a431u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0045a431u);
L_0045a431: ;
    s3_instruction(c, 0x0045a431u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0045a431 MOV EAX,ESI */
    s3_instruction(c, 0x0045a433u, 1u, 0x5eull, 0x0ull);
    {   /* 0045a433 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0045a434u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0045a434 RET 0x4 */
}
void fn_0045a437(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0045a437u, 1u, 0x56ull, 0x0ull);
    {   /* 0045a437 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a438u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0045a438 MOV ESI,ECX */
    s3_instruction(c, 0x0045a43au, 5u, 0x26e8ull, 0x0ull);
    {   /* 0045a43a CALL 0x45a465 */
        c->r[4] -= 4; wr32(c->r[4], 0x45a43fu);
        CALL_FN(0045a465);
    }
    s3_verify_return(c, 0x0045a43fu);
    s3_instruction(c, 0x0045a43fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0045a43f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045a444u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045a451; }  /* 0045a444 JE 0x45a451 */
    s3_instruction(c, 0x0045a446u, 1u, 0x56ull, 0x0ull);
    {   /* 0045a446 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a447u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0045a447 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0045a44cu, 5u, 0xfffa8d9ce8ull, 0x0ull);
    {   /* 0045a44c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x45a451u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0045a451u);
L_0045a451: ;
    s3_instruction(c, 0x0045a451u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0045a451 MOV EAX,ESI */
    s3_instruction(c, 0x0045a453u, 1u, 0x5eull, 0x0ull);
    {   /* 0045a453 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0045a454u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0045a454 RET 0x4 */
}
void fn_0045a457(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0045a457u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0045a457 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0045a45du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0045a45d RET */
}
void fn_0045a45e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0045a45eu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0045a45e MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0045a464u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0045a464 RET */
}
void fn_0045a465(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0045a465u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0045a465 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0045a46bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0045a46b RET */
}
void fn_0045e807(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0045e807u, 1u, 0x56ull, 0x0ull);
    {   /* 0045e807 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045e808u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0045e808 MOV ESI,ECX */
    s3_instruction(c, 0x0045e80au, 5u, 0x38e8ull, 0x0ull);
    {   /* 0045e80a CALL 0x45e847 */
        c->r[4] -= 4; wr32(c->r[4], 0x45e80fu);
        CALL_FN(0045e847);
    }
    s3_verify_return(c, 0x0045e80fu);
    s3_instruction(c, 0x0045e80fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0045e80f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045e814u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045e821; }  /* 0045e814 JE 0x45e821 */
    s3_instruction(c, 0x0045e816u, 1u, 0x56ull, 0x0ull);
    {   /* 0045e816 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045e817u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0045e817 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0045e81cu, 5u, 0xfffa49cce8ull, 0x0ull);
    {   /* 0045e81c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x45e821u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0045e821u);
L_0045e821: ;
    s3_instruction(c, 0x0045e821u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0045e821 MOV EAX,ESI */
    s3_instruction(c, 0x0045e823u, 1u, 0x5eull, 0x0ull);
    {   /* 0045e823 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0045e824u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0045e824 RET 0x4 */
}
void fn_0045e827(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0045e827u, 1u, 0x56ull, 0x0ull);
    {   /* 0045e827 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045e828u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0045e828 MOV ESI,ECX */
    s3_instruction(c, 0x0045e82au, 5u, 0x1fe8ull, 0x0ull);
    {   /* 0045e82a CALL 0x45e84e */
        c->r[4] -= 4; wr32(c->r[4], 0x45e82fu);
        CALL_FN(0045e84e);
    }
    s3_verify_return(c, 0x0045e82fu);
    s3_instruction(c, 0x0045e82fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0045e82f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045e834u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045e841; }  /* 0045e834 JE 0x45e841 */
    s3_instruction(c, 0x0045e836u, 1u, 0x56ull, 0x0ull);
    {   /* 0045e836 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045e837u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0045e837 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0045e83cu, 5u, 0xfffa49ace8ull, 0x0ull);
    {   /* 0045e83c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x45e841u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0045e841u);
L_0045e841: ;
    s3_instruction(c, 0x0045e841u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0045e841 MOV EAX,ESI */
    s3_instruction(c, 0x0045e843u, 1u, 0x5eull, 0x0ull);
    {   /* 0045e843 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0045e844u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0045e844 RET 0x4 */
}
void fn_0045e847(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0045e847u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0045e847 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0045e84du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0045e84d RET */
}
void fn_0045e84e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0045e84eu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0045e84e MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0045e854u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0045e854 RET */
}
