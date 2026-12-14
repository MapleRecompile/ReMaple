#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00860015(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00860015u, 5u, 0xac77f8b8ull, 0x0ull);
    c->r[0] = 0xac77f8u;  /* 00860015 MOV EAX,0xac77f8 */
    s3_instruction(c, 0x0086001au, 5u, 0x200b79e8ull, 0x0ull);
    {   /* 0086001a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x86001fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0086001fu);
    s3_instruction(c, 0x0086001fu, 3u, 0x3cec83ull, 0x0ull);
    {   /* 0086001f SUB ESP,0x3c */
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
    s3_instruction(c, 0x00860022u, 1u, 0x53ull, 0x0ull);
    {   /* 00860022 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860023u, 1u, 0x56ull, 0x0ull);
    {   /* 00860023 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860024u, 1u, 0x57ull, 0x0ull);
    {   /* 00860024 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860025u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00860025 MOV ESI,ECX */
    s3_instruction(c, 0x00860027u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00860027 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086002cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0086002c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0086002fu, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 0086002f MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x00860032u, 5u, 0xffba2f4ee8ull, 0x0ull);
    {   /* 00860032 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x860037u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00860037u);
    s3_instruction(c, 0x00860037u, 2u, 0xff33ull, 0x0ull);
    {   /* 00860037 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00860039u, 3u, 0x3c7e39ull, 0x0ull);
    {   /* 00860039 CMP dword ptr [ESI + 0x3c],EDI */
        uint32_t ad_ = (c->r[6] + 0x3cu);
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
    s3_instruction(c, 0x0086003cu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0086003c MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0086003fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0086004b; }  /* 0086003f JNE 0x86004b */
    s3_instruction(c, 0x00860041u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00860041 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860046u, 5u, 0x1ffd99e8ull, 0x0ull);
    {   /* 00860046 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86004bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086004bu);
L_0086004b: ;
    s3_instruction(c, 0x0086004bu, 3u, 0x3c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3cu));  /* 0086004b MOV ECX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x0086004eu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0086004e LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00860051u, 1u, 0x50ull, 0x0ull);
    {   /* 00860051 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860052u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00860052 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00860055u, 1u, 0x50ull, 0x0ull);
    {   /* 00860055 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860056u, 5u, 0xffbc5cd3e8ull, 0x0ull);
    {   /* 00860056 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x86005bu);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x0086005bu);
    s3_instruction(c, 0x0086005bu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0086005b LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0086005eu, 1u, 0x50ull, 0x0ull);
    {   /* 0086005e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086005fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0086005f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00860063u, 5u, 0xffba28b5e8ull, 0x0ull);
    {   /* 00860063 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x860068u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00860068u);
    s3_instruction(c, 0x00860068u, 2u, 0xc73bull, 0x0ull);
    {   /* 00860068 CMP EAX,EDI */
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
    s3_instruction(c, 0x0086006au, 1u, 0x59ull, 0x0ull);
    {   /* 0086006a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086006bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00860073; }  /* 0086006b JGE 0x860073 */
    s3_instruction(c, 0x0086006du, 1u, 0x50ull, 0x0ull);
    {   /* 0086006d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086006eu, 5u, 0x1ffd71e8ull, 0x0ull);
    {   /* 0086006e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x860073u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00860073u);
L_00860073: ;
    s3_instruction(c, 0x00860073u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00860073 MOV dword ptr [EBP + -0x10],EDI */
L_00860076: ;
    s3_instruction(c, 0x00860076u, 3u, 0x44468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x44u));  /* 00860076 MOV EAX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x00860079u, 2u, 0xc73bull, 0x0ull);
    {   /* 00860079 CMP EAX,EDI */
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
    s3_instruction(c, 0x0086007bu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00860081; }  /* 0086007b JNE 0x860081 */
    s3_instruction(c, 0x0086007du, 2u, 0xc033ull, 0x0ull);
    {   /* 0086007d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086007fu, 2u, 0x3ebull, 0x0ull);
    goto L_00860084;  /* 0086007f JMP 0x860084 */
L_00860081: ;
    s3_instruction(c, 0x00860081u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00860081 MOV EAX,dword ptr [EAX + -0x4] */
L_00860084: ;
    s3_instruction(c, 0x00860084u, 3u, 0xf04539ull, 0x0ull);
    {   /* 00860084 CMP dword ptr [EBP + -0x10],EAX */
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
    s3_instruction(c, 0x00860087u, 6u, 0x11a8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008601a7; }  /* 00860087 JGE 0x8601a7 */
    s3_instruction(c, 0x0086008du, 3u, 0x44468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x44u));  /* 0086008d MOV EAX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x00860090u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00860090 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00860093u, 3u, 0xc8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 8u);  /* 00860093 LEA EAX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x00860096u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00860096 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00860099u, 2u, 0xc73bull, 0x0ull);
    {   /* 00860099 CMP EAX,EDI */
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
    s3_instruction(c, 0x0086009bu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0086009b MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0086009eu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008600aa; }  /* 0086009e JE 0x8600aa */
    s3_instruction(c, 0x008600a0u, 3u, 0x4c083ull, 0x0ull);
    {   /* 008600a0 ADD EAX,0x4 */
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
    s3_instruction(c, 0x008600a3u, 1u, 0x50ull, 0x0ull);
    {   /* 008600a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008600a4u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 008600a4 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x8600aau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008600aau);
L_008600aa: ;
    s3_instruction(c, 0x008600aau, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 008600aa MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008600adu, 3u, 0x107839ull, 0x0ull);
    {   /* 008600ad CMP dword ptr [EAX + 0x10],EDI */
        uint32_t ad_ = (c->r[0] + 0x10u);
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
    s3_instruction(c, 0x008600b0u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008600b0 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008600b4u, 6u, 0xd0840full, 0x0ull);
    if (c->eflags_zf) { goto L_0086018a; }  /* 008600b4 JE 0x86018a */
    s3_instruction(c, 0x008600bau, 3u, 0xf075ffull, 0x0ull);
    {   /* 008600ba PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008600bdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008600bd MOV ECX,ESI */
    s3_instruction(c, 0x008600bfu, 5u, 0x695e8ull, 0x0ull);
    {   /* 008600bf CALL 0x860759 */
        c->r[4] -= 4; wr32(c->r[4], 0x8600c4u);
        recomp_call(c, 0x860759u);
    }
    s3_verify_return(c, 0x008600c4u);
    s3_instruction(c, 0x008600c4u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008600c4 MOV ESI,EAX */
    s3_instruction(c, 0x008600c6u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 008600c6 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008600c9u, 4u, 0x54b05c8bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + c->r[6] * 4u + 0x54u));  /* 008600c9 MOV EBX,dword ptr [EAX + ESI*0x4 + 0x54] */
    s3_instruction(c, 0x008600cdu, 2u, 0xdf3bull, 0x0ull);
    {   /* 008600cd CMP EBX,EDI */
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
    s3_instruction(c, 0x008600cfu, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 008600cf MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x008600d2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008600da; }  /* 008600d2 JE 0x8600da */
    s3_instruction(c, 0x008600d4u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 008600d4 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x008600d6u, 1u, 0x53ull, 0x0ull);
    {   /* 008600d6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008600d7u, 3u, 0x450ffull, 0x0ull);
    {   /* 008600d7 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x8600dau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008600dau);
L_008600da: ;
    s3_instruction(c, 0x008600dau, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 008600da MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008600ddu, 3u, 0x4e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x4u);  /* 008600dd SHL ESI,0x4 */
    s3_instruction(c, 0x008600e0u, 4u, 0x1406748dull, 0x0ull);
    c->r[6] = (c->r[6] + c->r[0] + 0x14u);  /* 008600e0 LEA ESI,dword ptr [ESI + EAX*0x1 + 0x14] */
    s3_instruction(c, 0x008600e4u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 008600e4 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008600e7u, 1u, 0x50ull, 0x0ull);
    {   /* 008600e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008600e8u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008600e8 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008600ecu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 008600ec CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x8600f2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008600f2u);
    s3_instruction(c, 0x008600f2u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 008600f2 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008600f5u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 008600f5 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008600fau, 1u, 0x50ull, 0x0ull);
    {   /* 008600fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008600fbu, 5u, 0xffba2a8ce8ull, 0x0ull);
    {   /* 008600fb CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x860100u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00860100u);
    s3_instruction(c, 0x00860100u, 2u, 0xc73bull, 0x0ull);
    {   /* 00860100 CMP EAX,EDI */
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
    s3_instruction(c, 0x00860102u, 1u, 0x59ull, 0x0ull);
    {   /* 00860102 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00860103u, 1u, 0x59ull, 0x0ull);
    {   /* 00860103 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00860104u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086010c; }  /* 00860104 JGE 0x86010c */
    s3_instruction(c, 0x00860106u, 1u, 0x50ull, 0x0ull);
    {   /* 00860106 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860107u, 5u, 0x1ffcd8e8ull, 0x0ull);
    {   /* 00860107 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86010cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086010cu);
L_0086010c: ;
    s3_instruction(c, 0x0086010cu, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 0086010c MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0086010fu, 2u, 0xd73bull, 0x0ull);
    {   /* 0086010f CMP EDX,EDI */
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
    s3_instruction(c, 0x00860111u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00860111 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00860115u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00860124; }  /* 00860115 JNE 0x860124 */
    s3_instruction(c, 0x00860117u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00860117 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086011cu, 5u, 0x1ffcc3e8ull, 0x0ull);
    {   /* 0086011c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x860121u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00860121u);
    s3_instruction(c, 0x00860121u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 00860121 MOV EDX,dword ptr [EBP + -0x14] */
L_00860124: ;
    s3_instruction(c, 0x00860124u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00860124 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00860127u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00860127 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00860129u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00860129 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0086012cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0086012c MOV EDI,ESP */
    s3_instruction(c, 0x0086012eu, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 0086012e LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00860131u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00860131 MOVSD */
    s3_instruction(c, 0x00860132u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00860132 MOVSD */
    s3_instruction(c, 0x00860133u, 1u, 0x53ull, 0x0ull);
    {   /* 00860133 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860134u, 1u, 0x50ull, 0x0ull);
    {   /* 00860134 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860135u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00860135 MOVSD */
    s3_instruction(c, 0x00860136u, 1u, 0x51ull, 0x0ull);
    {   /* 00860136 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860137u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00860137 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086013au, 3u, 0xe45589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 0086013a MOV dword ptr [EBP + -0x1c],EDX */
    s3_instruction(c, 0x0086013du, 2u, 0x128bull, 0x0ull);
    c->r[2] = rd32(c->r[2]);  /* 0086013d MOV EDX,dword ptr [EDX] */
    s3_instruction(c, 0x0086013fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0086013f MOVSD */
    s3_instruction(c, 0x00860140u, 6u, 0x8092ffull, 0x0ull);
    {   /* 00860140 CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x860146u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00860146u);
    s3_instruction(c, 0x00860146u, 2u, 0xc085ull, 0x0ull);
    {   /* 00860146 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00860148u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00860158; }  /* 00860148 JGE 0x860158 */
    s3_instruction(c, 0x0086014au, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0086014a PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086014fu, 3u, 0xe475ffull, 0x0ull);
    {   /* 0086014f PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860152u, 1u, 0x50ull, 0x0ull);
    {   /* 00860152 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860153u, 5u, 0x1ffc9ae8ull, 0x0ull);
    {   /* 00860153 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x860158u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00860158u);
L_00860158: ;
    s3_instruction(c, 0x00860158u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00860158 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0086015bu, 1u, 0x50ull, 0x0ull);
    {   /* 0086015b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086015cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0086015c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00860160u, 5u, 0xffba27b8e8ull, 0x0ull);
    {   /* 00860160 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x860165u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00860165u);
    s3_instruction(c, 0x00860165u, 2u, 0xc085ull, 0x0ull);
    {   /* 00860165 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00860167u, 1u, 0x59ull, 0x0ull);
    {   /* 00860167 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00860168u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00860170; }  /* 00860168 JGE 0x860170 */
    s3_instruction(c, 0x0086016au, 1u, 0x50ull, 0x0ull);
    {   /* 0086016a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086016bu, 5u, 0x1ffc74e8ull, 0x0ull);
    {   /* 0086016b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x860170u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00860170u);
L_00860170: ;
    s3_instruction(c, 0x00860170u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00860170 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00860173u, 4u, 0x106083ull, 0x0ull);
    {   /* 00860173 AND dword ptr [EAX + 0x10],0x0 */
        uint32_t ad_ = (c->r[0] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00860177u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00860177 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00860179u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00860179 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0086017du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00860185; }  /* 0086017d JE 0x860185 */
    s3_instruction(c, 0x0086017fu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0086017f MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00860181u, 1u, 0x53ull, 0x0ull);
    {   /* 00860181 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860182u, 3u, 0x850ffull, 0x0ull);
    {   /* 00860182 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x860185u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00860185u);
L_00860185: ;
    s3_instruction(c, 0x00860185u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 00860185 MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00860188u, 2u, 0xff33ull, 0x0ull);
    {   /* 00860188 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0086018a: ;
    s3_instruction(c, 0x0086018au, 3u, 0xdc7d39ull, 0x0ull);
    {   /* 0086018a CMP dword ptr [EBP + -0x24],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x0086018du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0086018d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00860191u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086019f; }  /* 00860191 JE 0x86019f */
    s3_instruction(c, 0x00860193u, 1u, 0x57ull, 0x0ull);
    {   /* 00860193 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860194u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00860194 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00860197u, 5u, 0x7f4be8ull, 0x0ull);
    {   /* 00860197 CALL 0x8680e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x86019cu);
        recomp_call(c, 0x8680e7u);
    }
    s3_verify_return(c, 0x0086019cu);
    s3_instruction(c, 0x0086019cu, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 0086019c MOV dword ptr [EBP + -0x24],EDI */
L_0086019f: ;
    s3_instruction(c, 0x0086019fu, 3u, 0xf045ffull, 0x0ull);
    {   /* 0086019f INC dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x008601a2u, 5u, 0xfffffecfe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00860076;  /* 008601a2 JMP 0x860076 */
L_008601a7: ;
    s3_instruction(c, 0x008601a7u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008601a7 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008601aau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008601aa OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008601aeu, 2u, 0xc73bull, 0x0ull);
    {   /* 008601ae CMP EAX,EDI */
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
    s3_instruction(c, 0x008601b0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008601b8; }  /* 008601b0 JE 0x8601b8 */
    s3_instruction(c, 0x008601b2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008601b2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008601b4u, 1u, 0x50ull, 0x0ull);
    {   /* 008601b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008601b5u, 3u, 0x851ffull, 0x0ull);
    {   /* 008601b5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8601b8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008601b8u);
L_008601b8: ;
    s3_instruction(c, 0x008601b8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008601b8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008601bbu, 1u, 0x5full, 0x0ull);
    {   /* 008601bb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008601bcu, 1u, 0x5eull, 0x0ull);
    {   /* 008601bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008601bdu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008601bd MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008601c4u, 1u, 0x5bull, 0x0ull);
    {   /* 008601c4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008601c5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008601c5 LEAVE */
    s3_instruction(c, 0x008601c6u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 008601c6 RET 0xc */
}
void fn_008601c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008601c9u, 5u, 0xac7814b8ull, 0x0ull);
    c->r[0] = 0xac7814u;  /* 008601c9 MOV EAX,0xac7814 */
    s3_instruction(c, 0x008601ceu, 5u, 0x2009c5e8ull, 0x0ull);
    {   /* 008601ce CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8601d3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008601d3u);
    s3_instruction(c, 0x008601d3u, 1u, 0x51ull, 0x0ull);
    {   /* 008601d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008601d4u, 1u, 0x51ull, 0x0ull);
    {   /* 008601d4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008601d5u, 7u, 0x201087d81ull, 0x0ull);
    {   /* 008601d5 CMP dword ptr [EBP + 0x8],0x201 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x201u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008601dcu, 1u, 0x53ull, 0x0ull);
    {   /* 008601dc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008601ddu, 1u, 0x56ull, 0x0ull);
    {   /* 008601dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008601deu, 1u, 0x57ull, 0x0ull);
    {   /* 008601de PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008601dfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008601df MOV ESI,ECX */
    s3_instruction(c, 0x008601e1u, 6u, 0xd1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008602b8; }  /* 008601e1 JNE 0x8602b8 */
    s3_instruction(c, 0x008601e7u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008601e7 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008601e9: ;
    s3_instruction(c, 0x008601e9u, 3u, 0x40468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x40u));  /* 008601e9 MOV EAX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x008601ecu, 2u, 0xc085ull, 0x0ull);
    {   /* 008601ec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008601eeu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_008601f3; }  /* 008601ee JE 0x8601f3 */
    s3_instruction(c, 0x008601f0u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 008601f0 MOV EAX,dword ptr [EAX + -0x4] */
L_008601f3: ;
    s3_instruction(c, 0x008601f3u, 2u, 0xd83bull, 0x0ull);
    {   /* 008601f3 CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008601f5u, 6u, 0xbd8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008602b8; }  /* 008601f5 JGE 0x8602b8 */
    s3_instruction(c, 0x008601fbu, 3u, 0x40468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x40u));  /* 008601fb MOV EAX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x008601feu, 3u, 0xd8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[3] * 8u);  /* 008601fe LEA EAX,dword ptr [EAX + EBX*0x8] */
    s3_instruction(c, 0x00860201u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00860201 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00860204u, 2u, 0xc085ull, 0x0ull);
    {   /* 00860204 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00860206u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00860206 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00860209u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00860218; }  /* 00860209 JE 0x860218 */
    s3_instruction(c, 0x0086020bu, 3u, 0x4c083ull, 0x0ull);
    {   /* 0086020b ADD EAX,0x4 */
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
    s3_instruction(c, 0x0086020eu, 1u, 0x50ull, 0x0ull);
    {   /* 0086020e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086020fu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0086020f CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x860215u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00860215u);
    s3_instruction(c, 0x00860215u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00860215 MOV EAX,dword ptr [EBP + -0x10] */
L_00860218: ;
    s3_instruction(c, 0x00860218u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00860218 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086021cu, 1u, 0x53ull, 0x0ull);
    {   /* 0086021c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086021du, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0086021d LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00860220u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00860220 MOV EDI,EAX */
    s3_instruction(c, 0x00860222u, 5u, 0x532e8ull, 0x0ull);
    {   /* 00860222 CALL 0x860759 */
        c->r[4] -= 4; wr32(c->r[4], 0x860227u);
        recomp_call(c, 0x860759u);
    }
    s3_verify_return(c, 0x00860227u);
    s3_instruction(c, 0x00860227u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00860227 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086022au, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 0086022a SHL EAX,0x4 */
    s3_instruction(c, 0x0086022du, 3u, 0x1075ffull, 0x0ull);
    {   /* 0086022d PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860230u, 4u, 0x1438448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] + 0x14u);  /* 00860230 LEA EAX,dword ptr [EAX + EDI*0x1 + 0x14] */
    s3_instruction(c, 0x00860234u, 1u, 0x50ull, 0x0ull);
    {   /* 00860234 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860235u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00860235 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x86023bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086023bu);
    s3_instruction(c, 0x0086023bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0086023b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086023du, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00860259; }  /* 0086023d JNE 0x860259 */
    s3_instruction(c, 0x0086023fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0086023f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00860243u, 2u, 0xff33ull, 0x0ull);
    {   /* 00860243 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00860245u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 00860245 CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00860248u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00860256; }  /* 00860248 JE 0x860256 */
    s3_instruction(c, 0x0086024au, 1u, 0x57ull, 0x0ull);
    {   /* 0086024a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086024bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0086024b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0086024eu, 5u, 0x7e94e8ull, 0x0ull);
    {   /* 0086024e CALL 0x8680e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x860253u);
        recomp_call(c, 0x8680e7u);
    }
    s3_verify_return(c, 0x00860253u);
    s3_instruction(c, 0x00860253u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00860253 MOV dword ptr [EBP + -0x10],EDI */
L_00860256: ;
    s3_instruction(c, 0x00860256u, 1u, 0x43ull, 0x0ull);
    {   /* 00860256 INC EBX */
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
    s3_instruction(c, 0x00860257u, 2u, 0x90ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008601e9;  /* 00860257 JMP 0x8601e9 */
L_00860259: ;
    s3_instruction(c, 0x00860259u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00860259 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0086025cu, 2u, 0xff33ull, 0x0ull);
    {   /* 0086025c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086025eu, 3u, 0xc7839ull, 0x0ull);
    {   /* 0086025e CMP dword ptr [EAX + 0xc],EDI */
        uint32_t ad_ = (c->r[0] + 0xcu);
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
    s3_instruction(c, 0x00860261u, 2u, 0x4474ull, 0x0ull);
    if (c->eflags_zf) { goto L_008602a7; }  /* 00860261 JE 0x8602a7 */
    s3_instruction(c, 0x00860263u, 3u, 0x305e3bull, 0x0ull);
    {   /* 00860263 CMP EBX,dword ptr [ESI + 0x30] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[6] + 0x30u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00860266u, 2u, 0x3f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008602a7; }  /* 00860266 JE 0x8602a7 */
    s3_instruction(c, 0x00860268u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00860268 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0086026bu, 5u, 0x4cf68ull, 0x0ull);
    {   /* 0086026b PUSH 0x4cf */
        uint32_t v_ = 0x4cfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860270u, 1u, 0x50ull, 0x0ull);
    {   /* 00860270 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860271u, 5u, 0xfff3e58fe8ull, 0x0ull);
    {   /* 00860271 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x860276u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00860276u);
    s3_instruction(c, 0x00860276u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00860276 MOV ECX,EAX */
    s3_instruction(c, 0x00860278u, 5u, 0xffba5ff9e8ull, 0x0ull);
    {   /* 00860278 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x86027du);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0086027du);
    s3_instruction(c, 0x0086027du, 2u, 0x30ffull, 0x0ull);
    {   /* 0086027d PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086027fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0086027f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00860283u, 5u, 0x129300e8ull, 0x0ull);
    {   /* 00860283 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x860288u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x00860288u);
    s3_instruction(c, 0x00860288u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00860288 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086028cu, 1u, 0x59ull, 0x0ull);
    {   /* 0086028c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086028du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0086028d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00860290u, 5u, 0xffba23c9e8ull, 0x0ull);
    {   /* 00860290 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x860295u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00860295u);
    s3_instruction(c, 0x00860295u, 1u, 0x53ull, 0x0ull);
    {   /* 00860295 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860296u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 00860296 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00860299u, 5u, 0x141e8ull, 0x0ull);
    {   /* 00860299 CALL 0x8603df */
        c->r[4] -= 4; wr32(c->r[4], 0x86029eu);
        recomp_call(c, 0x8603dfu);
    }
    s3_verify_return(c, 0x0086029eu);
    s3_instruction(c, 0x0086029eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0086029e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008602a2u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 008602a2 CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x008602a5u, 2u, 0x6ebull, 0x0ull);
    goto L_008602ad;  /* 008602a5 JMP 0x8602ad */
L_008602a7: ;
    s3_instruction(c, 0x008602a7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008602a7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008602abu, 2u, 0xc73bull, 0x0ull);
    {   /* 008602ab CMP EAX,EDI */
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
L_008602ad: ;
    s3_instruction(c, 0x008602adu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008602b8; }  /* 008602ad JE 0x8602b8 */
    s3_instruction(c, 0x008602afu, 1u, 0x57ull, 0x0ull);
    {   /* 008602af PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008602b0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008602b0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008602b3u, 5u, 0x7e2fe8ull, 0x0ull);
    {   /* 008602b3 CALL 0x8680e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8602b8u);
        recomp_call(c, 0x8680e7u);
    }
    s3_verify_return(c, 0x008602b8u);
L_008602b8: ;
    s3_instruction(c, 0x008602b8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008602b8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008602bbu, 1u, 0x5full, 0x0ull);
    {   /* 008602bb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008602bcu, 1u, 0x5eull, 0x0ull);
    {   /* 008602bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008602bdu, 1u, 0x5bull, 0x0ull);
    {   /* 008602bd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008602beu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008602be MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008602c5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008602c5 LEAVE */
    s3_instruction(c, 0x008602c6u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 008602c6 RET 0x10 */
}
void fn_008602c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008602c9u, 5u, 0x4247c83ull, 0x0ull);
    {   /* 008602c9 CMP dword ptr [ESP + 0x4],0x0 */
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
    s3_instruction(c, 0x008602ceu, 2u, 0x2175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008602f1; }  /* 008602ce JNE 0x8602f1 */
    s3_instruction(c, 0x008602d0u, 3u, 0x34418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x34u));  /* 008602d0 MOV EAX,dword ptr [ECX + 0x34] */
    s3_instruction(c, 0x008602d3u, 2u, 0xc085ull, 0x0ull);
    {   /* 008602d3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008602d5u, 2u, 0x1a7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008602f1; }  /* 008602d5 JL 0x8602f1 */
    s3_instruction(c, 0x008602d7u, 3u, 0x40518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x40u));  /* 008602d7 MOV EDX,dword ptr [ECX + 0x40] */
    s3_instruction(c, 0x008602dau, 4u, 0x4c2448bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + c->r[0] * 8u + 0x4u));  /* 008602da MOV EAX,dword ptr [EDX + EAX*0x8 + 0x4] */
    s3_instruction(c, 0x008602deu, 7u, 0x11040c7ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(0x1u));  /* 008602de MOV dword ptr [EAX + 0x10],0x1 */
    s3_instruction(c, 0x008602e5u, 4u, 0xff344983ull, 0x0ull);
    {   /* 008602e5 OR dword ptr [ECX + 0x34],0xffffffff */
        uint32_t ad_ = (c->r[1] + 0x34u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008602e9u, 3u, 0xfcc183ull, 0x0ull);
    {   /* 008602e9 ADD ECX,-0x4 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x008602ecu, 5u, 0xffc7fe2fe8ull, 0x0ull);
    {   /* 008602ec CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x8602f1u);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x008602f1u);
L_008602f1: ;
    s3_instruction(c, 0x008602f1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008602f1 RET 0x4 */
}
void fn_008602f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008602f4u, 5u, 0xac7828b8ull, 0x0ull);
    c->r[0] = 0xac7828u;  /* 008602f4 MOV EAX,0xac7828 */
    s3_instruction(c, 0x008602f9u, 5u, 0x20089ae8ull, 0x0ull);
    {   /* 008602f9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8602feu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008602feu);
    s3_instruction(c, 0x008602feu, 1u, 0x51ull, 0x0ull);
    {   /* 008602fe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008602ffu, 1u, 0x51ull, 0x0ull);
    {   /* 008602ff PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860300u, 1u, 0x53ull, 0x0ull);
    {   /* 00860300 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860301u, 1u, 0x56ull, 0x0ull);
    {   /* 00860301 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860302u, 1u, 0x57ull, 0x0ull);
    {   /* 00860302 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860303u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00860303 MOV ESI,ECX */
    s3_instruction(c, 0x00860305u, 2u, 0xff33ull, 0x0ull);
    {   /* 00860305 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00860307: ;
    s3_instruction(c, 0x00860307u, 3u, 0x40468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x40u));  /* 00860307 MOV EAX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x0086030au, 2u, 0xc085ull, 0x0ull);
    {   /* 0086030a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086030cu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00860311; }  /* 0086030c JE 0x860311 */
    s3_instruction(c, 0x0086030eu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0086030e MOV EAX,dword ptr [EAX + -0x4] */
L_00860311: ;
    s3_instruction(c, 0x00860311u, 2u, 0xf83bull, 0x0ull);
    {   /* 00860311 CMP EDI,EAX */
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
    s3_instruction(c, 0x00860313u, 2u, 0x797dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086038e; }  /* 00860313 JGE 0x86038e */
    s3_instruction(c, 0x00860315u, 3u, 0x40468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x40u));  /* 00860315 MOV EAX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x00860318u, 3u, 0xf8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] * 8u);  /* 00860318 LEA EAX,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x0086031bu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0086031b MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0086031eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0086031e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00860320u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00860320 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00860323u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00860332; }  /* 00860323 JE 0x860332 */
    s3_instruction(c, 0x00860325u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00860325 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00860328u, 1u, 0x50ull, 0x0ull);
    {   /* 00860328 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860329u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00860329 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x86032fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086032fu);
    s3_instruction(c, 0x0086032fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0086032f MOV EAX,dword ptr [EBP + -0x10] */
L_00860332: ;
    s3_instruction(c, 0x00860332u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00860332 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00860336u, 1u, 0x57ull, 0x0ull);
    {   /* 00860336 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860337u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 00860337 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0086033au, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0086033a MOV EBX,EAX */
    s3_instruction(c, 0x0086033cu, 5u, 0x418e8ull, 0x0ull);
    {   /* 0086033c CALL 0x860759 */
        c->r[4] -= 4; wr32(c->r[4], 0x860341u);
        recomp_call(c, 0x860759u);
    }
    s3_verify_return(c, 0x00860341u);
    s3_instruction(c, 0x00860341u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00860341 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860344u, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 00860344 SHL EAX,0x4 */
    s3_instruction(c, 0x00860347u, 3u, 0x875ffull, 0x0ull);
    {   /* 00860347 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086034au, 4u, 0x14185c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[3] + 0x14u);  /* 0086034a LEA EBX,dword ptr [EAX + EBX*0x1 + 0x14] */
    s3_instruction(c, 0x0086034eu, 1u, 0x53ull, 0x0ull);
    {   /* 0086034e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086034fu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0086034f CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x860355u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00860355u);
    s3_instruction(c, 0x00860355u, 2u, 0xc085ull, 0x0ull);
    {   /* 00860355 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00860357u, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00860373; }  /* 00860357 JNE 0x860373 */
    s3_instruction(c, 0x00860359u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00860359 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086035du, 2u, 0xdb33ull, 0x0ull);
    {   /* 0086035d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086035fu, 3u, 0xf05d39ull, 0x0ull);
    {   /* 0086035f CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x00860362u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00860370; }  /* 00860362 JE 0x860370 */
    s3_instruction(c, 0x00860364u, 1u, 0x53ull, 0x0ull);
    {   /* 00860364 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860365u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00860365 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00860368u, 5u, 0x7d7ae8ull, 0x0ull);
    {   /* 00860368 CALL 0x8680e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x86036du);
        recomp_call(c, 0x8680e7u);
    }
    s3_verify_return(c, 0x0086036du);
    s3_instruction(c, 0x0086036du, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0086036d MOV dword ptr [EBP + -0x10],EBX */
L_00860370: ;
    s3_instruction(c, 0x00860370u, 1u, 0x47ull, 0x0ull);
    {   /* 00860370 INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00860371u, 2u, 0x94ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00860307;  /* 00860371 JMP 0x860307 */
L_00860373: ;
    s3_instruction(c, 0x00860373u, 3u, 0x34468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x34u));  /* 00860373 MOV EAX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x00860376u, 2u, 0xf83bull, 0x0ull);
    {   /* 00860376 CMP EDI,EAX */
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
    s3_instruction(c, 0x00860378u, 2u, 0x2775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008603a1; }  /* 00860378 JNE 0x8603a1 */
    s3_instruction(c, 0x0086037au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0086037a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086037eu, 4u, 0xf07d83ull, 0x0ull);
    {   /* 0086037e CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00860382u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086038e; }  /* 00860382 JE 0x86038e */
    s3_instruction(c, 0x00860384u, 2u, 0x6aull, 0x0ull);
    {   /* 00860384 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860386u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00860386 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00860389u, 5u, 0x7d59e8ull, 0x0ull);
    {   /* 00860389 CALL 0x8680e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x86038eu);
        recomp_call(c, 0x8680e7u);
    }
    s3_verify_return(c, 0x0086038eu);
L_0086038e: ;
    s3_instruction(c, 0x0086038eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0086038e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00860390: ;
    s3_instruction(c, 0x00860390u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00860390 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00860393u, 1u, 0x5full, 0x0ull);
    {   /* 00860393 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00860394u, 1u, 0x5eull, 0x0ull);
    {   /* 00860394 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00860395u, 1u, 0x5bull, 0x0ull);
    {   /* 00860395 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00860396u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00860396 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0086039du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0086039d LEAVE */
    s3_instruction(c, 0x0086039eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0086039e RET 0x8 */
L_008603a1: ;
    s3_instruction(c, 0x008603a1u, 2u, 0xc085ull, 0x0ull);
    {   /* 008603a1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008603a3u, 2u, 0x16aull, 0x0ull);
    {   /* 008603a3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008603a5u, 1u, 0x5bull, 0x0ull);
    {   /* 008603a5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008603a6u, 2u, 0xa7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008603b2; }  /* 008603a6 JL 0x8603b2 */
    s3_instruction(c, 0x008603a8u, 3u, 0x404e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x40u));  /* 008603a8 MOV ECX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x008603abu, 4u, 0x4c1448bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 8u + 0x4u));  /* 008603ab MOV EAX,dword ptr [ECX + EAX*0x8 + 0x4] */
    s3_instruction(c, 0x008603afu, 3u, 0x105889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[3]));  /* 008603af MOV dword ptr [EAX + 0x10],EBX */
L_008603b2: ;
    s3_instruction(c, 0x008603b2u, 3u, 0x347e89ull, 0x0ull);
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[7]));  /* 008603b2 MOV dword ptr [ESI + 0x34],EDI */
    s3_instruction(c, 0x008603b5u, 3u, 0x40468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x40u));  /* 008603b5 MOV EAX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x008603b8u, 4u, 0x4f87c8bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + c->r[7] * 8u + 0x4u));  /* 008603b8 MOV EDI,dword ptr [EAX + EDI*0x8 + 0x4] */
    s3_instruction(c, 0x008603bcu, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 008603bc LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x008603bfu, 3u, 0x105f89ull, 0x0ull);
    wr32((c->r[7] + 0x10u), (uint32_t)(c->r[3]));  /* 008603bf MOV dword ptr [EDI + 0x10],EBX */
    s3_instruction(c, 0x008603c2u, 5u, 0xffc7fd59e8ull, 0x0ull);
    {   /* 008603c2 CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x8603c7u);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x008603c7u);
    s3_instruction(c, 0x008603c7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008603c7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008603cbu, 4u, 0xf07d83ull, 0x0ull);
    {   /* 008603cb CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x008603cfu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008603db; }  /* 008603cf JE 0x8603db */
    s3_instruction(c, 0x008603d1u, 2u, 0x6aull, 0x0ull);
    {   /* 008603d1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008603d3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008603d3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008603d6u, 5u, 0x7d0ce8ull, 0x0ull);
    {   /* 008603d6 CALL 0x8680e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8603dbu);
        recomp_call(c, 0x8680e7u);
    }
    s3_verify_return(c, 0x008603dbu);
L_008603db: ;
    s3_instruction(c, 0x008603dbu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 008603db MOV EAX,EBX */
    s3_instruction(c, 0x008603ddu, 2u, 0xb1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00860390;  /* 008603dd JMP 0x860390 */
}
void fn_008607ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008607ffu, 5u, 0xac7a0db8ull, 0x0ull);
    c->r[0] = 0xac7a0du;  /* 008607ff MOV EAX,0xac7a0d */
    s3_instruction(c, 0x00860804u, 5u, 0x20038fe8ull, 0x0ull);
    {   /* 00860804 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x860809u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00860809u);
    s3_instruction(c, 0x00860809u, 6u, 0x13cec81ull, 0x0ull);
    {   /* 00860809 SUB ESP,0x13c */
        uint32_t a_ = c->r[4], b_ = 0x13cu;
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
    s3_instruction(c, 0x0086080fu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0086080f MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00860812u, 3u, 0xa04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[1]));  /* 00860812 MOV dword ptr [EBP + -0x60],ECX */
    s3_instruction(c, 0x00860815u, 3u, 0xc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 00860815 MOV ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00860818u, 3u, 0x4482bull, 0x0ull);
    {   /* 00860818 SUB ECX,dword ptr [EAX + 0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x4u));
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
    s3_instruction(c, 0x0086081bu, 1u, 0x53ull, 0x0ull);
    {   /* 0086081b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086081cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0086081c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086081eu, 1u, 0x56ull, 0x0ull);
    {   /* 0086081e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086081fu, 1u, 0x57ull, 0x0ull);
    {   /* 0086081f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860820u, 3u, 0xa84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[1]));  /* 00860820 MOV dword ptr [EBP + -0x58],ECX */
    s3_instruction(c, 0x00860823u, 6u, 0xffffff609d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff60u), (uint32_t)(c->r[3]));  /* 00860823 MOV dword ptr [EBP + -0xa0],EBX */
    s3_instruction(c, 0x00860829u, 6u, 0xffffff649d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff64u), (uint32_t)(c->r[3]));  /* 00860829 MOV dword ptr [EBP + -0x9c],EBX */
    s3_instruction(c, 0x0086082fu, 6u, 0xffffff689d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff68u), (uint32_t)(c->r[3]));  /* 0086082f MOV dword ptr [EBP + -0x98],EBX */
    s3_instruction(c, 0x00860835u, 10u, 0x9fe0ffffff5885c7ull, 0xb3ull);
    wr32((c->r[5] + 0xffffff58u), (uint32_t)(0xb39fe0u));  /* 00860835 MOV dword ptr [EBP + -0xa8],0xb39fe0 */
    s3_instruction(c, 0x0086083fu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0086083f MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00860844u, 1u, 0x56ull, 0x0ull);
    {   /* 00860844 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860845u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00860845 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x0086084bu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0086084b MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0086084eu, 5u, 0xffba2732e8ull, 0x0ull);
    {   /* 0086084e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x860853u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00860853u);
    s3_instruction(c, 0x00860853u, 1u, 0x56ull, 0x0ull);
    {   /* 00860853 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860854u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00860854 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x0086085au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0086085a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0086085eu, 5u, 0xffba2722e8ull, 0x0ull);
    {   /* 0086085e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x860863u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00860863u);
    s3_instruction(c, 0x00860863u, 1u, 0x53ull, 0x0ull);
    {   /* 00860863 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860864u, 1u, 0x53ull, 0x0ull);
    {   /* 00860864 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860865u, 6u, 0xffffff18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff18u);  /* 00860865 LEA EAX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x0086086bu, 1u, 0x50ull, 0x0ull);
    {   /* 0086086b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086086cu, 6u, 0xffffff08858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff08u);  /* 0086086c LEA EAX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00860872u, 1u, 0x50ull, 0x0ull);
    {   /* 00860872 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860873u, 1u, 0x51ull, 0x0ull);
    {   /* 00860873 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860874u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00860874 MOV EAX,ESP */
    s3_instruction(c, 0x00860876u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00860876 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00860879u, 5u, 0xa1d68ull, 0x0ull);
    {   /* 00860879 PUSH 0xa1d */
        uint32_t v_ = 0xa1du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086087eu, 1u, 0x50ull, 0x0ull);
    {   /* 0086087e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086087fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0086087f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00860883u, 5u, 0xfff3df7de8ull, 0x0ull);
    {   /* 00860883 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x860888u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00860888u);
    s3_instruction(c, 0x00860888u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00860888 MOV ECX,EAX */
    s3_instruction(c, 0x0086088au, 5u, 0xffba5a03e8ull, 0x0ull);
    {   /* 0086088a CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x86088fu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0086088fu);
    s3_instruction(c, 0x0086088fu, 6u, 0xfffffef8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef8u);  /* 0086088f LEA EAX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00860895u, 1u, 0x50ull, 0x0ull);
    {   /* 00860895 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860896u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00860896 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0086089au, 5u, 0xffba5bd3e8ull, 0x0ull);
    {   /* 0086089a CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x86089fu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0086089fu);
    s3_instruction(c, 0x0086089fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0086089f MOV ECX,EAX */
    s3_instruction(c, 0x008608a1u, 5u, 0xffba1ddae8ull, 0x0ull);
    {   /* 008608a1 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x8608a6u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x008608a6u);
    s3_instruction(c, 0x008608a6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008608a6 MOV ECX,EAX */
    s3_instruction(c, 0x008608a8u, 5u, 0xffba31e6e8ull, 0x0ull);
    {   /* 008608a8 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8608adu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x008608adu);
    s3_instruction(c, 0x008608adu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008608ad MOV ECX,EAX */
    s3_instruction(c, 0x008608afu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008608af MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008608b3u, 5u, 0xffba29fae8ull, 0x0ull);
    {   /* 008608b3 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8608b8u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x008608b8u);
    s3_instruction(c, 0x008608b8u, 2u, 0xc33bull, 0x0ull);
    {   /* 008608b8 CMP EAX,EBX */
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
    s3_instruction(c, 0x008608bau, 6u, 0xffffff788589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff78u), (uint32_t)(c->r[0]));  /* 008608ba MOV dword ptr [EBP + -0x88],EAX */
    s3_instruction(c, 0x008608c0u, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 008608c0 MOV dword ptr [EBP + -0x30],EBX */
    s3_instruction(c, 0x008608c3u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_008608e5; }  /* 008608c3 JE 0x8608e5 */
    s3_instruction(c, 0x008608c5u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 008608c5 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x008608cbu, 1u, 0x50ull, 0x0ull);
    {   /* 008608cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008608ccu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008608cc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008608cfu, 5u, 0xffba49d9e8ull, 0x0ull);
    {   /* 008608cf CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8608d4u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x008608d4u);
    s3_instruction(c, 0x008608d4u, 2u, 0xc33bull, 0x0ull);
    {   /* 008608d4 CMP EAX,EBX */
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
    s3_instruction(c, 0x008608d6u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008608e5; }  /* 008608d6 JGE 0x8608e5 */
    s3_instruction(c, 0x008608d8u, 5u, 0x800040023dull, 0x0ull);
    {   /* 008608d8 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x008608ddu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008608e5; }  /* 008608dd JE 0x8608e5 */
    s3_instruction(c, 0x008608dfu, 1u, 0x50ull, 0x0ull);
    {   /* 008608df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008608e0u, 5u, 0x1ff4ffe8ull, 0x0ull);
    {   /* 008608e0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8608e5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008608e5u);
L_008608e5: ;
    s3_instruction(c, 0x008608e5u, 6u, 0xfffffef8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef8u);  /* 008608e5 LEA EAX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x008608ebu, 1u, 0x50ull, 0x0ull);
    {   /* 008608eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008608ecu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008608ec MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008608f0u, 5u, 0xffba2028e8ull, 0x0ull);
    {   /* 008608f0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8608f5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008608f5u);
    s3_instruction(c, 0x008608f5u, 2u, 0xc33bull, 0x0ull);
    {   /* 008608f5 CMP EAX,EBX */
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
    s3_instruction(c, 0x008608f7u, 1u, 0x59ull, 0x0ull);
    {   /* 008608f7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008608f8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00860900; }  /* 008608f8 JGE 0x860900 */
    s3_instruction(c, 0x008608fau, 1u, 0x50ull, 0x0ull);
    {   /* 008608fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008608fbu, 5u, 0x1ff4e4e8ull, 0x0ull);
    {   /* 008608fb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x860900u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00860900u);
L_00860900: ;
    s3_instruction(c, 0x00860900u, 6u, 0xffffff08858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff08u);  /* 00860900 LEA EAX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00860906u, 1u, 0x50ull, 0x0ull);
    {   /* 00860906 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860907u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00860907 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0086090bu, 5u, 0xffba200de8ull, 0x0ull);
    {   /* 0086090b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x860910u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00860910u);
    s3_instruction(c, 0x00860910u, 2u, 0xc33bull, 0x0ull);
    {   /* 00860910 CMP EAX,EBX */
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
    s3_instruction(c, 0x00860912u, 1u, 0x59ull, 0x0ull);
    {   /* 00860912 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00860913u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086091b; }  /* 00860913 JGE 0x86091b */
    s3_instruction(c, 0x00860915u, 1u, 0x50ull, 0x0ull);
    {   /* 00860915 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860916u, 5u, 0x1ff4c9e8ull, 0x0ull);
    {   /* 00860916 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86091bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086091bu);
L_0086091b: ;
    s3_instruction(c, 0x0086091bu, 6u, 0xffffff18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff18u);  /* 0086091b LEA EAX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00860921u, 1u, 0x50ull, 0x0ull);
    {   /* 00860921 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860922u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00860922 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00860926u, 5u, 0xffba1ff2e8ull, 0x0ull);
    {   /* 00860926 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x86092bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0086092bu);
    s3_instruction(c, 0x0086092bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0086092b CMP EAX,EBX */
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
    s3_instruction(c, 0x0086092du, 1u, 0x59ull, 0x0ull);
    {   /* 0086092d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086092eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00860936; }  /* 0086092e JGE 0x860936 */
    s3_instruction(c, 0x00860930u, 1u, 0x50ull, 0x0ull);
    {   /* 00860930 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860931u, 5u, 0x1ff4aee8ull, 0x0ull);
    {   /* 00860931 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x860936u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00860936u);
L_00860936: ;
    s3_instruction(c, 0x00860936u, 3u, 0xd05d39ull, 0x0ull);
    {   /* 00860936 CMP dword ptr [EBP + -0x30],EBX */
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
    s3_instruction(c, 0x00860939u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00860945; }  /* 00860939 JNE 0x860945 */
    s3_instruction(c, 0x0086093bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0086093b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860940u, 5u, 0x1ff49fe8ull, 0x0ull);
    {   /* 00860940 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x860945u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00860945u);
L_00860945: ;
    s3_instruction(c, 0x00860945u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00860945 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00860948u, 5u, 0xffba95a2e8ull, 0x0ull);
    {   /* 00860948 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x86094du);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x0086094du);
    s3_instruction(c, 0x0086094du, 2u, 0xc33bull, 0x0ull);
    {   /* 0086094d CMP EAX,EBX */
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
    s3_instruction(c, 0x0086094fu, 6u, 0x4b38e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00860e08; }  /* 0086094f JLE 0x860e08 */
    s3_instruction(c, 0x00860955u, 3u, 0xff488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xffffffffu);  /* 00860955 LEA ECX,dword ptr [EAX + -0x1] */
    s3_instruction(c, 0x00860958u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 00860958 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x0086095bu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 0086095b MOV dword ptr [EBP + -0x2c],EAX */
L_0086095e: ;
    s3_instruction(c, 0x0086095eu, 2u, 0x206aull, 0x0ull);
    {   /* 0086095e PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860960u, 1u, 0x58ull, 0x0ull);
    {   /* 00860960 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00860961u, 5u, 0x20082ae8ull, 0x0ull);
    {   /* 00860961 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x860966u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00860966u);
    s3_instruction(c, 0x00860966u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00860966 MOV EAX,ESP */
    s3_instruction(c, 0x00860968u, 1u, 0x53ull, 0x0ull);
    {   /* 00860968 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860969u, 1u, 0x53ull, 0x0ull);
    {   /* 00860969 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086096au, 1u, 0x50ull, 0x0ull);
    {   /* 0086096a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086096bu, 3u, 0xe475ffull, 0x0ull);
    {   /* 0086096b PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086096eu, 5u, 0xffbb4149e8ull, 0x0ull);
    {   /* 0086096e CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x860973u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x00860973u);
    s3_instruction(c, 0x00860973u, 1u, 0x59ull, 0x0ull);
    {   /* 00860973 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00860974u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00860974 MOV ECX,ESP */
    s3_instruction(c, 0x00860976u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00860976 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00860979u, 1u, 0x50ull, 0x0ull);
    {   /* 00860979 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086097au, 5u, 0xffba2a03e8ull, 0x0ull);
    {   /* 0086097a CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x86097fu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0086097fu);
    s3_instruction(c, 0x0086097fu, 6u, 0xfffffec8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec8u);  /* 0086097f LEA EAX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00860985u, 1u, 0x50ull, 0x0ull);
    {   /* 00860985 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860986u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00860986 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00860989u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00860989 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0086098du, 5u, 0xffba1ca9e8ull, 0x0ull);
    {   /* 0086098d CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x860992u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00860992u);
    s3_instruction(c, 0x00860992u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00860992 MOV ECX,EAX */
    s3_instruction(c, 0x00860994u, 5u, 0xffba2f9ce8ull, 0x0ull);
    {   /* 00860994 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x860999u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00860999u);
    s3_instruction(c, 0x00860999u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00860999 MOV ECX,EAX */
    s3_instruction(c, 0x0086099bu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0086099b MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0086099fu, 5u, 0xffba290ee8ull, 0x0ull);
    {   /* 0086099f CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8609a4u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x008609a4u);
    s3_instruction(c, 0x008609a4u, 2u, 0xc33bull, 0x0ull);
    {   /* 008609a4 CMP EAX,EBX */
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
    s3_instruction(c, 0x008609a6u, 6u, 0xffffff6c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[0]));  /* 008609a6 MOV dword ptr [EBP + -0x94],EAX */
    s3_instruction(c, 0x008609acu, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 008609ac MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x008609afu, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_008609d5; }  /* 008609af JE 0x8609d5 */
    s3_instruction(c, 0x008609b1u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 008609b1 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x008609b7u, 1u, 0x50ull, 0x0ull);
    {   /* 008609b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008609b8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008609b8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008609bbu, 5u, 0xffba48ede8ull, 0x0ull);
    {   /* 008609bb CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8609c0u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x008609c0u);
    s3_instruction(c, 0x008609c0u, 2u, 0xc33bull, 0x0ull);
    {   /* 008609c0 CMP EAX,EBX */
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
    s3_instruction(c, 0x008609c2u, 2u, 0x117dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008609d5; }  /* 008609c2 JGE 0x8609d5 */
    s3_instruction(c, 0x008609c4u, 5u, 0x80004002beull, 0x0ull);
    c->r[6] = 0x80004002u;  /* 008609c4 MOV ESI,0x80004002 */
    s3_instruction(c, 0x008609c9u, 2u, 0xc63bull, 0x0ull);
    {   /* 008609c9 CMP EAX,ESI */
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
    s3_instruction(c, 0x008609cbu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008609da; }  /* 008609cb JE 0x8609da */
    s3_instruction(c, 0x008609cdu, 1u, 0x50ull, 0x0ull);
    {   /* 008609cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008609ceu, 5u, 0x1ff411e8ull, 0x0ull);
    {   /* 008609ce CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8609d3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008609d3u);
    s3_instruction(c, 0x008609d3u, 2u, 0x5ebull, 0x0ull);
    goto L_008609da;  /* 008609d3 JMP 0x8609da */
L_008609d5: ;
    s3_instruction(c, 0x008609d5u, 5u, 0x80004002beull, 0x0ull);
    c->r[6] = 0x80004002u;  /* 008609d5 MOV ESI,0x80004002 */
L_008609da: ;
    s3_instruction(c, 0x008609dau, 6u, 0xfffffec8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec8u);  /* 008609da LEA EAX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x008609e0u, 1u, 0x50ull, 0x0ull);
    {   /* 008609e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008609e1u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008609e1 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008609e5u, 5u, 0xffba1f33e8ull, 0x0ull);
    {   /* 008609e5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8609eau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008609eau);
    s3_instruction(c, 0x008609eau, 2u, 0xc33bull, 0x0ull);
    {   /* 008609ea CMP EAX,EBX */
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
    s3_instruction(c, 0x008609ecu, 1u, 0x59ull, 0x0ull);
    {   /* 008609ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008609edu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008609f5; }  /* 008609ed JGE 0x8609f5 */
    s3_instruction(c, 0x008609efu, 1u, 0x50ull, 0x0ull);
    {   /* 008609ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008609f0u, 5u, 0x1ff3efe8ull, 0x0ull);
    {   /* 008609f0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8609f5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008609f5u);
L_008609f5: ;
    s3_instruction(c, 0x008609f5u, 5u, 0x40262e68ull, 0x0ull);
    {   /* 008609f5 PUSH 0x40262e */
        uint32_t v_ = 0x40262eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008609fau, 5u, 0x4281bc68ull, 0x0ull);
    {   /* 008609fa PUSH 0x4281bc */
        uint32_t v_ = 0x4281bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008609ffu, 2u, 0x46aull, 0x0ull);
    {   /* 008609ff PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860a01u, 2u, 0x46aull, 0x0ull);
    {   /* 00860a01 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860a03u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00860a03 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00860a06u, 1u, 0x50ull, 0x0ull);
    {   /* 00860a06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860a07u, 5u, 0x201032e8ull, 0x0ull);
    {   /* 00860a07 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x860a0cu);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00860a0cu);
    s3_instruction(c, 0x00860a0cu, 1u, 0x53ull, 0x0ull);
    {   /* 00860a0c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860a0du, 1u, 0x53ull, 0x0ull);
    {   /* 00860a0d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860a0eu, 1u, 0x51ull, 0x0ull);
    {   /* 00860a0e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860a0fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00860a0f MOV EAX,ESP */
    s3_instruction(c, 0x00860a11u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00860a11 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00860a14u, 5u, 0x59968ull, 0x0ull);
    {   /* 00860a14 PUSH 0x599 */
        uint32_t v_ = 0x599u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860a19u, 1u, 0x50ull, 0x0ull);
    {   /* 00860a19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860a1au, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00860a1a MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00860a1eu, 5u, 0xfff3dde2e8ull, 0x0ull);
    {   /* 00860a1e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x860a23u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00860a23u);
    s3_instruction(c, 0x00860a23u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00860a23 MOV ECX,EAX */
    s3_instruction(c, 0x00860a25u, 5u, 0xffba5868e8ull, 0x0ull);
    {   /* 00860a25 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x860a2au);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00860a2au);
    s3_instruction(c, 0x00860a2au, 6u, 0xfffffee8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee8u);  /* 00860a2a LEA EAX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00860a30u, 1u, 0x50ull, 0x0ull);
    {   /* 00860a30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860a31u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00860a31 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00860a34u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00860a34 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00860a38u, 5u, 0xffba1bfee8ull, 0x0ull);
    {   /* 00860a38 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x860a3du);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00860a3du);
    s3_instruction(c, 0x00860a3du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00860a3d MOV ECX,EAX */
    s3_instruction(c, 0x00860a3fu, 5u, 0xffba2ef1e8ull, 0x0ull);
    {   /* 00860a3f CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x860a44u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00860a44u);
    s3_instruction(c, 0x00860a44u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00860a44 MOV ECX,EAX */
    s3_instruction(c, 0x00860a46u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00860a46 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00860a4au, 5u, 0xffba2863e8ull, 0x0ull);
    {   /* 00860a4a CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x860a4fu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00860a4fu);
    s3_instruction(c, 0x00860a4fu, 6u, 0xffffff748589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff74u), (uint32_t)(c->r[0]));  /* 00860a4f MOV dword ptr [EBP + -0x8c],EAX */
    s3_instruction(c, 0x00860a55u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00860a55 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00860a5bu, 1u, 0x50ull, 0x0ull);
    {   /* 00860a5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860a5cu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00860a5c LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00860a5fu, 5u, 0xffba4849e8ull, 0x0ull);
    {   /* 00860a5f CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x860a64u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00860a64u);
    s3_instruction(c, 0x00860a64u, 2u, 0xc33bull, 0x0ull);
    {   /* 00860a64 CMP EAX,EBX */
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
    s3_instruction(c, 0x00860a66u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00860a72; }  /* 00860a66 JGE 0x860a72 */
    s3_instruction(c, 0x00860a68u, 2u, 0xc63bull, 0x0ull);
    {   /* 00860a68 CMP EAX,ESI */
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
    s3_instruction(c, 0x00860a6au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00860a72; }  /* 00860a6a JE 0x860a72 */
    s3_instruction(c, 0x00860a6cu, 1u, 0x50ull, 0x0ull);
    {   /* 00860a6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860a6du, 5u, 0x1ff372e8ull, 0x0ull);
    {   /* 00860a6d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x860a72u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00860a72u);
L_00860a72: ;
    s3_instruction(c, 0x00860a72u, 6u, 0xfffffee8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee8u);  /* 00860a72 LEA EAX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00860a78u, 1u, 0x50ull, 0x0ull);
    {   /* 00860a78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860a79u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00860a79 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00860a7du, 5u, 0xffba1e9be8ull, 0x0ull);
    {   /* 00860a7d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x860a82u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00860a82u);
    s3_instruction(c, 0x00860a82u, 2u, 0xc33bull, 0x0ull);
    {   /* 00860a82 CMP EAX,EBX */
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
    s3_instruction(c, 0x00860a84u, 1u, 0x59ull, 0x0ull);
    {   /* 00860a84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00860a85u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00860a8d; }  /* 00860a85 JGE 0x860a8d */
    s3_instruction(c, 0x00860a87u, 1u, 0x50ull, 0x0ull);
    {   /* 00860a87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860a88u, 5u, 0x1ff357e8ull, 0x0ull);
    {   /* 00860a88 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x860a8du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00860a8du);
L_00860a8d: ;
    s3_instruction(c, 0x00860a8du, 1u, 0x53ull, 0x0ull);
    {   /* 00860a8d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860a8eu, 1u, 0x53ull, 0x0ull);
    {   /* 00860a8e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860a8fu, 1u, 0x51ull, 0x0ull);
    {   /* 00860a8f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860a90u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00860a90 MOV EAX,ESP */
    s3_instruction(c, 0x00860a92u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00860a92 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00860a95u, 5u, 0xac368ull, 0x0ull);
    {   /* 00860a95 PUSH 0xac3 */
        uint32_t v_ = 0xac3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860a9au, 1u, 0x50ull, 0x0ull);
    {   /* 00860a9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860a9bu, 5u, 0xfff3dd65e8ull, 0x0ull);
    {   /* 00860a9b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x860aa0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00860aa0u);
    s3_instruction(c, 0x00860aa0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00860aa0 MOV ECX,EAX */
    s3_instruction(c, 0x00860aa2u, 5u, 0xffba57ebe8ull, 0x0ull);
    {   /* 00860aa2 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x860aa7u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00860aa7u);
    s3_instruction(c, 0x00860aa7u, 6u, 0xfffffed8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed8u);  /* 00860aa7 LEA EAX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00860aadu, 1u, 0x50ull, 0x0ull);
    {   /* 00860aad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860aaeu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00860aae LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00860ab1u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00860ab1 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00860ab5u, 5u, 0xffba1b81e8ull, 0x0ull);
    {   /* 00860ab5 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x860abau);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00860abau);
    s3_instruction(c, 0x00860abau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00860aba MOV ECX,EAX */
    s3_instruction(c, 0x00860abcu, 5u, 0xffba2e74e8ull, 0x0ull);
    {   /* 00860abc CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x860ac1u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00860ac1u);
    s3_instruction(c, 0x00860ac1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00860ac1 MOV ECX,EAX */
    s3_instruction(c, 0x00860ac3u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00860ac3 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00860ac7u, 5u, 0xffba27e6e8ull, 0x0ull);
    {   /* 00860ac7 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x860accu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00860accu);
    s3_instruction(c, 0x00860accu, 3u, 0x8c4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff8cu), (uint32_t)(c->r[0]));  /* 00860acc MOV dword ptr [EBP + -0x74],EAX */
    s3_instruction(c, 0x00860acfu, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 00860acf LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00860ad2u, 1u, 0x50ull, 0x0ull);
    {   /* 00860ad2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860ad3u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00860ad3 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00860ad6u, 5u, 0xffba47d2e8ull, 0x0ull);
    {   /* 00860ad6 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x860adbu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00860adbu);
    s3_instruction(c, 0x00860adbu, 2u, 0xc33bull, 0x0ull);
    {   /* 00860adb CMP EAX,EBX */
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
    s3_instruction(c, 0x00860addu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00860ae9; }  /* 00860add JGE 0x860ae9 */
    s3_instruction(c, 0x00860adfu, 2u, 0xc63bull, 0x0ull);
    {   /* 00860adf CMP EAX,ESI */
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
    s3_instruction(c, 0x00860ae1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00860ae9; }  /* 00860ae1 JE 0x860ae9 */
    s3_instruction(c, 0x00860ae3u, 1u, 0x50ull, 0x0ull);
    {   /* 00860ae3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860ae4u, 5u, 0x1ff2fbe8ull, 0x0ull);
    {   /* 00860ae4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x860ae9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00860ae9u);
L_00860ae9: ;
    s3_instruction(c, 0x00860ae9u, 6u, 0xfffffed8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed8u);  /* 00860ae9 LEA EAX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00860aefu, 1u, 0x50ull, 0x0ull);
    {   /* 00860aef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860af0u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00860af0 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00860af4u, 5u, 0xffba1e24e8ull, 0x0ull);
    {   /* 00860af4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x860af9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00860af9u);
    s3_instruction(c, 0x00860af9u, 2u, 0xc33bull, 0x0ull);
    {   /* 00860af9 CMP EAX,EBX */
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
    s3_instruction(c, 0x00860afbu, 1u, 0x59ull, 0x0ull);
    {   /* 00860afb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00860afcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00860b04; }  /* 00860afc JGE 0x860b04 */
    s3_instruction(c, 0x00860afeu, 1u, 0x50ull, 0x0ull);
    {   /* 00860afe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860affu, 5u, 0x1ff2e0e8ull, 0x0ull);
    {   /* 00860aff CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x860b04u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00860b04u);
L_00860b04: ;
    s3_instruction(c, 0x00860b04u, 1u, 0x53ull, 0x0ull);
    {   /* 00860b04 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860b05u, 1u, 0x53ull, 0x0ull);
    {   /* 00860b05 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860b06u, 1u, 0x51ull, 0x0ull);
    {   /* 00860b06 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860b07u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00860b07 MOV EAX,ESP */
    s3_instruction(c, 0x00860b09u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00860b09 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00860b0cu, 5u, 0x59f68ull, 0x0ull);
    {   /* 00860b0c PUSH 0x59f */
        uint32_t v_ = 0x59fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860b11u, 1u, 0x50ull, 0x0ull);
    {   /* 00860b11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860b12u, 5u, 0xfff3dceee8ull, 0x0ull);
    {   /* 00860b12 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x860b17u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00860b17u);
    s3_instruction(c, 0x00860b17u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00860b17 MOV ECX,EAX */
    s3_instruction(c, 0x00860b19u, 5u, 0xffba5774e8ull, 0x0ull);
    {   /* 00860b19 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x860b1eu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00860b1eu);
    s3_instruction(c, 0x00860b1eu, 6u, 0xfffffeb8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb8u);  /* 00860b1e LEA EAX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00860b24u, 1u, 0x50ull, 0x0ull);
    {   /* 00860b24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860b25u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00860b25 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00860b28u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00860b28 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00860b2cu, 5u, 0xffba1b0ae8ull, 0x0ull);
    {   /* 00860b2c CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x860b31u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00860b31u);
    s3_instruction(c, 0x00860b31u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00860b31 MOV ECX,EAX */
    s3_instruction(c, 0x00860b33u, 5u, 0xffba2dfde8ull, 0x0ull);
    {   /* 00860b33 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x860b38u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00860b38u);
    s3_instruction(c, 0x00860b38u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00860b38 MOV ECX,EAX */
    s3_instruction(c, 0x00860b3au, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00860b3a MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00860b3eu, 5u, 0xffba276fe8ull, 0x0ull);
    {   /* 00860b3e CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x860b43u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00860b43u);
    s3_instruction(c, 0x00860b43u, 6u, 0xffffff708589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff70u), (uint32_t)(c->r[0]));  /* 00860b43 MOV dword ptr [EBP + -0x90],EAX */
    s3_instruction(c, 0x00860b49u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00860b49 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00860b4fu, 1u, 0x50ull, 0x0ull);
    {   /* 00860b4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860b50u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00860b50 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00860b53u, 5u, 0xffba4755e8ull, 0x0ull);
    {   /* 00860b53 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x860b58u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00860b58u);
    s3_instruction(c, 0x00860b58u, 2u, 0xc33bull, 0x0ull);
    {   /* 00860b58 CMP EAX,EBX */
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
    s3_instruction(c, 0x00860b5au, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00860b66; }  /* 00860b5a JGE 0x860b66 */
    s3_instruction(c, 0x00860b5cu, 2u, 0xc63bull, 0x0ull);
    {   /* 00860b5c CMP EAX,ESI */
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
    s3_instruction(c, 0x00860b5eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00860b66; }  /* 00860b5e JE 0x860b66 */
    s3_instruction(c, 0x00860b60u, 1u, 0x50ull, 0x0ull);
    {   /* 00860b60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860b61u, 5u, 0x1ff27ee8ull, 0x0ull);
    {   /* 00860b61 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x860b66u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00860b66u);
L_00860b66: ;
    s3_instruction(c, 0x00860b66u, 6u, 0xfffffeb8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb8u);  /* 00860b66 LEA EAX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00860b6cu, 1u, 0x50ull, 0x0ull);
    {   /* 00860b6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860b6du, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00860b6d MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00860b71u, 5u, 0xffba1da7e8ull, 0x0ull);
    {   /* 00860b71 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x860b76u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00860b76u);
    s3_instruction(c, 0x00860b76u, 2u, 0xc33bull, 0x0ull);
    {   /* 00860b76 CMP EAX,EBX */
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
    s3_instruction(c, 0x00860b78u, 1u, 0x59ull, 0x0ull);
    {   /* 00860b78 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00860b79u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00860b81; }  /* 00860b79 JGE 0x860b81 */
    s3_instruction(c, 0x00860b7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00860b7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860b7cu, 5u, 0x1ff263e8ull, 0x0ull);
    {   /* 00860b7c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x860b81u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00860b81u);
L_00860b81: ;
    s3_instruction(c, 0x00860b81u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00860b81 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00860b84u, 3u, 0xc05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[3]));  /* 00860b84 MOV dword ptr [EBP + -0x40],EBX */
    s3_instruction(c, 0x00860b87u, 5u, 0x728fe8ull, 0x0ull);
    {   /* 00860b87 CALL 0x867e1b */
        c->r[4] -= 4; wr32(c->r[4], 0x860b8cu);
        CALL_FN(00867e1b);
    }
    s3_verify_return(c, 0x00860b8cu);
    s3_instruction(c, 0x00860b8cu, 2u, 0x546aull, 0x0ull);
    {   /* 00860b8c PUSH 0x54 */
        uint32_t v_ = 0x54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860b8eu, 1u, 0x5full, 0x0ull);
    {   /* 00860b8e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00860b8fu, 3u, 0x90758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff90u);  /* 00860b8f LEA ESI,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00860b92u, 2u, 0xf72bull, 0x0ull);
    {   /* 00860b92 SUB ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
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
    s3_instruction(c, 0x00860b94u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00860b94 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00860b98u, 3u, 0xac5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[3]));  /* 00860b98 MOV dword ptr [EBP + -0x54],EBX */
    s3_instruction(c, 0x00860b9bu, 3u, 0xa47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[6]));  /* 00860b9b MOV dword ptr [EBP + -0x5c],ESI */
    s3_instruction(c, 0x00860b9eu, 2u, 0x3ebull, 0x0ull);
    goto L_00860ba3;  /* 00860b9e JMP 0x860ba3 */
L_00860ba0: ;
    s3_instruction(c, 0x00860ba0u, 3u, 0xa4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffa4u));  /* 00860ba0 MOV ESI,dword ptr [EBP + -0x5c] */
L_00860ba3: ;
    s3_instruction(c, 0x00860ba3u, 1u, 0x53ull, 0x0ull);
    {   /* 00860ba3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860ba4u, 1u, 0x53ull, 0x0ull);
    {   /* 00860ba4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860ba5u, 1u, 0x51ull, 0x0ull);
    {   /* 00860ba5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860ba6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00860ba6 MOV ECX,ESP */
    s3_instruction(c, 0x00860ba8u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00860ba8 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00860babu, 5u, 0xaf1e2468ull, 0x0ull);
    {   /* 00860bab PUSH 0xaf1e24 */
        uint32_t v_ = 0xaf1e24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860bb0u, 5u, 0xffba27cde8ull, 0x0ull);
    {   /* 00860bb0 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x860bb5u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00860bb5u);
    s3_instruction(c, 0x00860bb5u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 00860bb5 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00860bbbu, 1u, 0x50ull, 0x0ull);
    {   /* 00860bbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860bbcu, 3u, 0x3e0c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[7]);  /* 00860bbc LEA ECX,dword ptr [ESI + EDI*0x1] */
    s3_instruction(c, 0x00860bbfu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00860bbf MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00860bc3u, 5u, 0xffba1a73e8ull, 0x0ull);
    {   /* 00860bc3 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x860bc8u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00860bc8u);
    s3_instruction(c, 0x00860bc8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00860bc8 MOV ECX,EAX */
    s3_instruction(c, 0x00860bcau, 5u, 0xffba2d66e8ull, 0x0ull);
    {   /* 00860bca CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x860bcfu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00860bcfu);
    s3_instruction(c, 0x00860bcfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00860bcf MOV ECX,EAX */
    s3_instruction(c, 0x00860bd1u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00860bd1 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00860bd5u, 5u, 0xffba26d8e8ull, 0x0ull);
    {   /* 00860bd5 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x860bdau);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00860bdau);
    s3_instruction(c, 0x00860bdau, 2u, 0xc33bull, 0x0ull);
    {   /* 00860bda CMP EAX,EBX */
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
    s3_instruction(c, 0x00860bdcu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 00860bdc MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x00860bdfu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00860bdf MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00860be2u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00860c01; }  /* 00860be2 JE 0x860c01 */
    s3_instruction(c, 0x00860be4u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00860be4 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00860be7u, 1u, 0x50ull, 0x0ull);
    {   /* 00860be7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860be8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00860be8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00860bebu, 5u, 0xffbbd937e8ull, 0x0ull);
    {   /* 00860beb CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x860bf0u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00860bf0u);
    s3_instruction(c, 0x00860bf0u, 2u, 0xc33bull, 0x0ull);
    {   /* 00860bf0 CMP EAX,EBX */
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
    s3_instruction(c, 0x00860bf2u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00860c01; }  /* 00860bf2 JGE 0x860c01 */
    s3_instruction(c, 0x00860bf4u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00860bf4 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00860bf9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00860c01; }  /* 00860bf9 JE 0x860c01 */
    s3_instruction(c, 0x00860bfbu, 1u, 0x50ull, 0x0ull);
    {   /* 00860bfb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860bfcu, 5u, 0x1ff1e3e8ull, 0x0ull);
    {   /* 00860bfc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x860c01u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00860c01u);
L_00860c01: ;
    s3_instruction(c, 0x00860c01u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 00860c01 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00860c07u, 1u, 0x50ull, 0x0ull);
    {   /* 00860c07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860c08u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00860c08 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00860c0cu, 5u, 0xffba1d0ce8ull, 0x0ull);
    {   /* 00860c0c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x860c11u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00860c11u);
    s3_instruction(c, 0x00860c11u, 2u, 0xc33bull, 0x0ull);
    {   /* 00860c11 CMP EAX,EBX */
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
    s3_instruction(c, 0x00860c13u, 1u, 0x59ull, 0x0ull);
    {   /* 00860c13 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00860c14u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00860c1c; }  /* 00860c14 JGE 0x860c1c */
    s3_instruction(c, 0x00860c16u, 1u, 0x50ull, 0x0ull);
    {   /* 00860c16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860c17u, 5u, 0x1ff1c8e8ull, 0x0ull);
    {   /* 00860c17 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x860c1cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00860c1cu);
L_00860c1c: ;
    s3_instruction(c, 0x00860c1cu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00860c1c MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00860c1fu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00860c1f PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860c22u, 3u, 0x70c8dull, 0x0ull);
    c->r[1] = (c->r[7] + c->r[0]);  /* 00860c22 LEA ECX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x00860c25u, 5u, 0xffba45bbe8ull, 0x0ull);
    {   /* 00860c25 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x860c2au);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x00860c2au);
    s3_instruction(c, 0x00860c2au, 3u, 0xec5d39ull, 0x0ull);
    {   /* 00860c2a CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00860c2du, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00860c45; }  /* 00860c2d JNE 0x860c45 */
    s3_instruction(c, 0x00860c2fu, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 00860c2f MOV ESI,0x80004003 */
    s3_instruction(c, 0x00860c34u, 1u, 0x56ull, 0x0ull);
    {   /* 00860c34 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860c35u, 5u, 0x1ff1aae8ull, 0x0ull);
    {   /* 00860c35 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x860c3au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00860c3au);
    s3_instruction(c, 0x00860c3au, 3u, 0xec5d39ull, 0x0ull);
    {   /* 00860c3a CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00860c3du, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00860c45; }  /* 00860c3d JNE 0x860c45 */
    s3_instruction(c, 0x00860c3fu, 1u, 0x56ull, 0x0ull);
    {   /* 00860c3f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860c40u, 5u, 0x1ff19fe8ull, 0x0ull);
    {   /* 00860c40 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x860c45u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00860c45u);
L_00860c45: ;
    s3_instruction(c, 0x00860c45u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00860c45 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00860c48u, 3u, 0xa875ffull, 0x0ull);
    {   /* 00860c48 PUSH dword ptr [EBP + -0x58] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffa8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860c4bu, 3u, 0xc0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffc0u));  /* 00860c4b MOV ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00860c4eu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00860c4e MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00860c51u, 5u, 0xffbaaccae8ull, 0x0ull);
    {   /* 00860c51 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x860c56u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x00860c56u);
    s3_instruction(c, 0x00860c56u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00860c56 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00860c59u, 1u, 0x48ull, 0x0ull);
    {   /* 00860c59 DEC EAX */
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
    s3_instruction(c, 0x00860c5au, 1u, 0x50ull, 0x0ull);
    {   /* 00860c5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860c5bu, 5u, 0xffbaace7e8ull, 0x0ull);
    {   /* 00860c5b CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x860c60u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00860c60u);
    s3_instruction(c, 0x00860c60u, 3u, 0xa84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa8u));  /* 00860c60 MOV ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00860c63u, 2u, 0xc82bull, 0x0ull);
    {   /* 00860c63 SUB ECX,EAX */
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
    s3_instruction(c, 0x00860c65u, 3u, 0xac458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffacu));  /* 00860c65 MOV EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00860c68u, 1u, 0x41ull, 0x0ull);
    {   /* 00860c68 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00860c69u, 1u, 0x51ull, 0x0ull);
    {   /* 00860c69 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860c6au, 1u, 0x53ull, 0x0ull);
    {   /* 00860c6a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860c6bu, 4u, 0x1430448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] + 0x14u);  /* 00860c6b LEA EAX,dword ptr [EAX + ESI*0x1 + 0x14] */
    s3_instruction(c, 0x00860c6fu, 1u, 0x50ull, 0x0ull);
    {   /* 00860c6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860c70u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 00860c70 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x860c76u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00860c76u);
    s3_instruction(c, 0x00860c76u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00860c76 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00860c79u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00860c79 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00860c7du, 5u, 0xffbb4a29e8ull, 0x0ull);
    {   /* 00860c7d CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x860c82u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00860c82u);
    s3_instruction(c, 0x00860c82u, 4u, 0x10ac4583ull, 0x0ull);
    {   /* 00860c82 ADD dword ptr [EBP + -0x54],0x10 */
        uint32_t ad_ = (c->r[5] + 0xffffffacu);
        uint32_t a_ = rd32(ad_), b_ = 0x10u;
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
    s3_instruction(c, 0x00860c86u, 3u, 0x4c783ull, 0x0ull);
    {   /* 00860c86 ADD EDI,0x4 */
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
    s3_instruction(c, 0x00860c89u, 3u, 0x60ff83ull, 0x0ull);
    {   /* 00860c89 CMP EDI,0x60 */
        uint32_t a_ = c->r[7], b_ = 0x60u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00860c8cu, 6u, 0xffffff0e8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00860ba0; }  /* 00860c8c JL 0x860ba0 */
    s3_instruction(c, 0x00860c92u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00860c92 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00860c95u, 3u, 0x18488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x18u));  /* 00860c95 MOV ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x00860c98u, 4u, 0x5244083ull, 0x0ull);
    {   /* 00860c98 ADD dword ptr [EAX + 0x24],0x5 */
        uint32_t ad_ = (c->r[0] + 0x24u);
        uint32_t a_ = rd32(ad_), b_ = 0x5u;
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
    s3_instruction(c, 0x00860c9cu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00860c9c MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00860c9fu, 4u, 0x52c4083ull, 0x0ull);
    {   /* 00860c9f ADD dword ptr [EAX + 0x2c],0x5 */
        uint32_t ad_ = (c->r[0] + 0x2cu);
        uint32_t a_ = rd32(ad_), b_ = 0x5u;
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
    s3_instruction(c, 0x00860ca3u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00860ca3 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00860ca6u, 3u, 0x5470ffull, 0x0ull);
    {   /* 00860ca6 PUSH dword ptr [EAX + 0x54] */
        uint32_t v_ = rd32((c->r[0] + 0x54u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860ca9u, 1u, 0x49ull, 0x0ull);
    {   /* 00860ca9 DEC ECX */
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
    s3_instruction(c, 0x00860caau, 3u, 0xa84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[1]));  /* 00860caa MOV dword ptr [EBP + -0x58],ECX */
    s3_instruction(c, 0x00860cadu, 3u, 0x60488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x60u);  /* 00860cad LEA ECX,dword ptr [EAX + 0x60] */
    s3_instruction(c, 0x00860cb0u, 5u, 0xffba4530e8ull, 0x0ull);
    {   /* 00860cb0 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x860cb5u);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x00860cb5u);
    s3_instruction(c, 0x00860cb5u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00860cb5 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00860cb8u, 3u, 0x14708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x14u);  /* 00860cb8 LEA ESI,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x00860cbbu, 3u, 0x44788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x44u);  /* 00860cbb LEA EDI,dword ptr [EAX + 0x44] */
    s3_instruction(c, 0x00860cbeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00860cbe MOVSD */
    s3_instruction(c, 0x00860cbfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00860cbf MOVSD */
    s3_instruction(c, 0x00860cc0u, 1u, 0x53ull, 0x0ull);
    {   /* 00860cc0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860cc1u, 1u, 0x53ull, 0x0ull);
    {   /* 00860cc1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860cc2u, 1u, 0x51ull, 0x0ull);
    {   /* 00860cc2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860cc3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00860cc3 MOVSD */
    s3_instruction(c, 0x00860cc4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00860cc4 MOV ECX,ESP */
    s3_instruction(c, 0x00860cc6u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00860cc6 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00860cc9u, 5u, 0xb39fd468ull, 0x0ull);
    {   /* 00860cc9 PUSH 0xb39fd4 */
        uint32_t v_ = 0xb39fd4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860cceu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00860cce MOVSD */
    s3_instruction(c, 0x00860ccfu, 5u, 0xffba26aee8ull, 0x0ull);
    {   /* 00860ccf CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x860cd4u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00860cd4u);
    s3_instruction(c, 0x00860cd4u, 6u, 0xffffff28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff28u);  /* 00860cd4 LEA EAX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00860cdau, 1u, 0x50ull, 0x0ull);
    {   /* 00860cda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860cdbu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00860cdb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00860cdeu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00860cde MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00860ce2u, 5u, 0xffba1954e8ull, 0x0ull);
    {   /* 00860ce2 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x860ce7u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00860ce7u);
    s3_instruction(c, 0x00860ce7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00860ce7 MOV ECX,EAX */
    s3_instruction(c, 0x00860ce9u, 5u, 0xffba2c47e8ull, 0x0ull);
    {   /* 00860ce9 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x860ceeu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00860ceeu);
    s3_instruction(c, 0x00860ceeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00860cee MOV ECX,EAX */
    s3_instruction(c, 0x00860cf0u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00860cf0 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00860cf4u, 5u, 0xffba25b9e8ull, 0x0ull);
    {   /* 00860cf4 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x860cf9u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00860cf9u);
    s3_instruction(c, 0x00860cf9u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 00860cf9 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x00860cfcu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00860cfc MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00860cffu, 3u, 0x68488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x68u);  /* 00860cff LEA ECX,dword ptr [EAX + 0x68] */
    s3_instruction(c, 0x00860d02u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00860d02 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00860d05u, 1u, 0x50ull, 0x0ull);
    {   /* 00860d05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860d06u, 5u, 0xffba45a2e8ull, 0x0ull);
    {   /* 00860d06 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x860d0bu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00860d0bu);
    s3_instruction(c, 0x00860d0bu, 2u, 0xc33bull, 0x0ull);
    {   /* 00860d0b CMP EAX,EBX */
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
    s3_instruction(c, 0x00860d0du, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00860d1c; }  /* 00860d0d JGE 0x860d1c */
    s3_instruction(c, 0x00860d0fu, 5u, 0x800040023dull, 0x0ull);
    {   /* 00860d0f CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00860d14u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00860d1c; }  /* 00860d14 JE 0x860d1c */
    s3_instruction(c, 0x00860d16u, 1u, 0x50ull, 0x0ull);
    {   /* 00860d16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860d17u, 5u, 0x1ff0c8e8ull, 0x0ull);
    {   /* 00860d17 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x860d1cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00860d1cu);
L_00860d1c: ;
    s3_instruction(c, 0x00860d1cu, 6u, 0xffffff28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff28u);  /* 00860d1c LEA EAX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00860d22u, 1u, 0x50ull, 0x0ull);
    {   /* 00860d22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860d23u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00860d23 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00860d27u, 5u, 0xffba1bf1e8ull, 0x0ull);
    {   /* 00860d27 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x860d2cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00860d2cu);
    s3_instruction(c, 0x00860d2cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00860d2c CMP EAX,EBX */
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
    s3_instruction(c, 0x00860d2eu, 1u, 0x59ull, 0x0ull);
    {   /* 00860d2e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00860d2fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00860d37; }  /* 00860d2f JGE 0x860d37 */
    s3_instruction(c, 0x00860d31u, 1u, 0x50ull, 0x0ull);
    {   /* 00860d31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860d32u, 5u, 0x1ff0ade8ull, 0x0ull);
    {   /* 00860d32 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x860d37u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00860d37u);
L_00860d37: ;
    s3_instruction(c, 0x00860d37u, 1u, 0x53ull, 0x0ull);
    {   /* 00860d37 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860d38u, 1u, 0x53ull, 0x0ull);
    {   /* 00860d38 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860d39u, 1u, 0x51ull, 0x0ull);
    {   /* 00860d39 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860d3au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00860d3a MOV ECX,ESP */
    s3_instruction(c, 0x00860d3cu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00860d3c MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00860d3fu, 5u, 0xb39fc868ull, 0x0ull);
    {   /* 00860d3f PUSH 0xb39fc8 */
        uint32_t v_ = 0xb39fc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860d44u, 5u, 0xffba2639e8ull, 0x0ull);
    {   /* 00860d44 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x860d49u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00860d49u);
    s3_instruction(c, 0x00860d49u, 6u, 0xffffff38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 00860d49 LEA EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00860d4fu, 1u, 0x50ull, 0x0ull);
    {   /* 00860d4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860d50u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00860d50 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00860d53u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00860d53 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00860d57u, 5u, 0xffba18dfe8ull, 0x0ull);
    {   /* 00860d57 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x860d5cu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00860d5cu);
    s3_instruction(c, 0x00860d5cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00860d5c MOV ECX,EAX */
    s3_instruction(c, 0x00860d5eu, 5u, 0xffba2bd2e8ull, 0x0ull);
    {   /* 00860d5e CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x860d63u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00860d63u);
    s3_instruction(c, 0x00860d63u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00860d63 MOV ECX,EAX */
    s3_instruction(c, 0x00860d65u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00860d65 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00860d69u, 5u, 0xffba2544e8ull, 0x0ull);
    {   /* 00860d69 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x860d6eu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00860d6eu);
    s3_instruction(c, 0x00860d6eu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00860d6e MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00860d71u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00860d71 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00860d74u, 3u, 0x6c488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x6cu);  /* 00860d74 LEA ECX,dword ptr [EAX + 0x6c] */
    s3_instruction(c, 0x00860d77u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00860d77 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00860d7au, 1u, 0x50ull, 0x0ull);
    {   /* 00860d7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860d7bu, 5u, 0xffba452de8ull, 0x0ull);
    {   /* 00860d7b CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x860d80u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00860d80u);
    s3_instruction(c, 0x00860d80u, 2u, 0xc33bull, 0x0ull);
    {   /* 00860d80 CMP EAX,EBX */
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
    s3_instruction(c, 0x00860d82u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00860d91; }  /* 00860d82 JGE 0x860d91 */
    s3_instruction(c, 0x00860d84u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00860d84 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00860d89u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00860d91; }  /* 00860d89 JE 0x860d91 */
    s3_instruction(c, 0x00860d8bu, 1u, 0x50ull, 0x0ull);
    {   /* 00860d8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860d8cu, 5u, 0x1ff053e8ull, 0x0ull);
    {   /* 00860d8c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x860d91u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00860d91u);
L_00860d91: ;
    s3_instruction(c, 0x00860d91u, 6u, 0xffffff38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 00860d91 LEA EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00860d97u, 1u, 0x50ull, 0x0ull);
    {   /* 00860d97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860d98u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00860d98 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00860d9cu, 5u, 0xffba1b7ce8ull, 0x0ull);
    {   /* 00860d9c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x860da1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00860da1u);
    s3_instruction(c, 0x00860da1u, 2u, 0xc33bull, 0x0ull);
    {   /* 00860da1 CMP EAX,EBX */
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
    s3_instruction(c, 0x00860da3u, 1u, 0x59ull, 0x0ull);
    {   /* 00860da3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00860da4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00860dac; }  /* 00860da4 JGE 0x860dac */
    s3_instruction(c, 0x00860da6u, 1u, 0x50ull, 0x0ull);
    {   /* 00860da6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860da7u, 5u, 0x1ff038e8ull, 0x0ull);
    {   /* 00860da7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x860dacu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00860dacu);
L_00860dac: ;
    s3_instruction(c, 0x00860dacu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00860dac LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00860dafu, 1u, 0x50ull, 0x0ull);
    {   /* 00860daf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860db0u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00860db0 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00860db6u, 5u, 0x6f40e8ull, 0x0ull);
    {   /* 00860db6 CALL 0x867cfb */
        c->r[4] -= 4; wr32(c->r[4], 0x860dbbu);
        CALL_FN(00867cfb);
    }
    s3_verify_return(c, 0x00860dbbu);
    s3_instruction(c, 0x00860dbbu, 3u, 0xc05d39ull, 0x0ull);
    {   /* 00860dbb CMP dword ptr [EBP + -0x40],EBX */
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
    s3_instruction(c, 0x00860dbeu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00860dbe MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00860dc2u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00860dd0; }  /* 00860dc2 JE 0x860dd0 */
    s3_instruction(c, 0x00860dc4u, 1u, 0x53ull, 0x0ull);
    {   /* 00860dc4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860dc5u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00860dc5 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00860dc8u, 5u, 0x731ae8ull, 0x0ull);
    {   /* 00860dc8 CALL 0x8680e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x860dcdu);
        recomp_call(c, 0x8680e7u);
    }
    s3_verify_return(c, 0x00860dcdu);
    s3_instruction(c, 0x00860dcdu, 3u, 0xc05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[3]));  /* 00860dcd MOV dword ptr [EBP + -0x40],EBX */
L_00860dd0: ;
    s3_instruction(c, 0x00860dd0u, 5u, 0x40262e68ull, 0x0ull);
    {   /* 00860dd0 PUSH 0x40262e */
        uint32_t v_ = 0x40262eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860dd5u, 2u, 0x46aull, 0x0ull);
    {   /* 00860dd5 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860dd7u, 2u, 0x46aull, 0x0ull);
    {   /* 00860dd7 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860dd9u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00860dd9 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00860ddcu, 1u, 0x50ull, 0x0ull);
    {   /* 00860ddc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860dddu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00860ddd MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00860de1u, 5u, 0x2002b2e8ull, 0x0ull);
    {   /* 00860de1 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x860de6u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00860de6u);
    s3_instruction(c, 0x00860de6u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00860de6 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00860de9u, 2u, 0xc33bull, 0x0ull);
    {   /* 00860de9 CMP EAX,EBX */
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
    s3_instruction(c, 0x00860debu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00860deb MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00860defu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00860df7; }  /* 00860def JE 0x860df7 */
    s3_instruction(c, 0x00860df1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00860df1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00860df3u, 1u, 0x50ull, 0x0ull);
    {   /* 00860df3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860df4u, 3u, 0x851ffull, 0x0ull);
    {   /* 00860df4 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x860df7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00860df7u);
L_00860df7: ;
    s3_instruction(c, 0x00860df7u, 3u, 0xe44dffull, 0x0ull);
    {   /* 00860df7 DEC dword ptr [EBP + -0x1c] */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x00860dfau, 3u, 0xd44dffull, 0x0ull);
    {   /* 00860dfa DEC dword ptr [EBP + -0x2c] */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x00860dfdu, 6u, 0xfffffb5b850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0086095e; }  /* 00860dfd JNE 0x86095e */
    s3_instruction(c, 0x00860e03u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00860e03 MOV ESI,0xbf6300 */
L_00860e08: ;
    s3_instruction(c, 0x00860e08u, 6u, 0xffffff68bd8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffff68u));  /* 00860e08 MOV EDI,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00860e0eu, 2u, 0xfb3bull, 0x0ull);
    {   /* 00860e0e CMP EDI,EBX */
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
    s3_instruction(c, 0x00860e10u, 2u, 0x4b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00860e5d; }  /* 00860e10 JE 0x860e5d */
    s3_instruction(c, 0x00860e12u, 3u, 0xa0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa0u));  /* 00860e12 MOV EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00860e15u, 3u, 0x44c083ull, 0x0ull);
    {   /* 00860e15 ADD EAX,0x44 */
        uint32_t a_ = c->r[0], b_ = 0x44u;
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
    s3_instruction(c, 0x00860e18u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00860e18 MOV dword ptr [EBP + -0x20],EAX */
L_00860e1b: ;
    s3_instruction(c, 0x00860e1bu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00860e1b MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00860e1eu, 2u, 0xff6aull, 0x0ull);
    {   /* 00860e1e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860e20u, 5u, 0x74b3e8ull, 0x0ull);
    {   /* 00860e20 CALL 0x8682d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x860e25u);
        CALL_FN(008682d8);
    }
    s3_verify_return(c, 0x00860e25u);
    s3_instruction(c, 0x00860e25u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00860e25 MOV ECX,EDI */
    s3_instruction(c, 0x00860e27u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00860e27 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00860e2au, 5u, 0x7014e8ull, 0x0ull);
    {   /* 00860e2a CALL 0x867e43 */
        c->r[4] -= 4; wr32(c->r[4], 0x860e2fu);
        CALL_FN(00867e43);
    }
    s3_verify_return(c, 0x00860e2fu);
    s3_instruction(c, 0x00860e2fu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00860e2f MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00860e32u, 5u, 0x701ee8ull, 0x0ull);
    {   /* 00860e32 CALL 0x867e55 */
        c->r[4] -= 4; wr32(c->r[4], 0x860e37u);
        CALL_FN(00867e55);
    }
    s3_verify_return(c, 0x00860e37u);
    s3_instruction(c, 0x00860e37u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00860e37 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00860e3au, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00860e3a MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00860e3du, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00860e3d MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00860e40u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00860e40 MOV EAX,EDI */
    s3_instruction(c, 0x00860e42u, 3u, 0xf0c783ull, 0x0ull);
    {   /* 00860e42 ADD EDI,-0x10 */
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
    s3_instruction(c, 0x00860e45u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00860e45 NEG EAX */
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
    s3_instruction(c, 0x00860e47u, 2u, 0xc01bull, 0x0ull);
    {   /* 00860e47 SBB EAX,EAX */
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
    s3_instruction(c, 0x00860e49u, 2u, 0xc723ull, 0x0ull);
    {   /* 00860e49 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00860e4bu, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 00860e4b MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00860e4eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00860e4e MOV ECX,EAX */
    s3_instruction(c, 0x00860e50u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00860e50 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00860e53u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00860e53 NEG ECX */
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
    s3_instruction(c, 0x00860e55u, 2u, 0xc91bull, 0x0ull);
    {   /* 00860e55 SBB ECX,ECX */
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
    s3_instruction(c, 0x00860e57u, 2u, 0xc823ull, 0x0ull);
    {   /* 00860e57 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00860e59u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00860e59 MOV EDI,ECX */
    s3_instruction(c, 0x00860e5bu, 2u, 0xbe75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00860e1b; }  /* 00860e5b JNE 0x860e1b */
L_00860e5d: ;
    s3_instruction(c, 0x00860e5du, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 00860e5d MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00860e63u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00860e63 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00860e66u, 1u, 0x50ull, 0x0ull);
    {   /* 00860e66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860e67u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00860e67 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x860e69u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00860e69u);
    s3_instruction(c, 0x00860e69u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00860e69 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00860e6cu, 1u, 0x56ull, 0x0ull);
    {   /* 00860e6c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860e6du, 1u, 0x50ull, 0x0ull);
    {   /* 00860e6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860e6eu, 5u, 0xffba1d19e8ull, 0x0ull);
    {   /* 00860e6e CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x860e73u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00860e73u);
    s3_instruction(c, 0x00860e73u, 2u, 0xc33bull, 0x0ull);
    {   /* 00860e73 CMP EAX,EBX */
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
    s3_instruction(c, 0x00860e75u, 1u, 0x59ull, 0x0ull);
    {   /* 00860e75 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00860e76u, 1u, 0x59ull, 0x0ull);
    {   /* 00860e76 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00860e77u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00860e7f; }  /* 00860e77 JGE 0x860e7f */
    s3_instruction(c, 0x00860e79u, 1u, 0x50ull, 0x0ull);
    {   /* 00860e79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860e7au, 5u, 0x1fef65e8ull, 0x0ull);
    {   /* 00860e7a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x860e7fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00860e7fu);
L_00860e7f: ;
    s3_instruction(c, 0x00860e7fu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00860e7f LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00860e82u, 1u, 0x50ull, 0x0ull);
    {   /* 00860e82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860e83u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 00860e83 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00860e87u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00860e87 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x860e89u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00860e89u);
    s3_instruction(c, 0x00860e89u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00860e89 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00860e8cu, 1u, 0x56ull, 0x0ull);
    {   /* 00860e8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860e8du, 1u, 0x50ull, 0x0ull);
    {   /* 00860e8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860e8eu, 5u, 0xffba1cf9e8ull, 0x0ull);
    {   /* 00860e8e CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x860e93u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00860e93u);
    s3_instruction(c, 0x00860e93u, 2u, 0xc33bull, 0x0ull);
    {   /* 00860e93 CMP EAX,EBX */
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
    s3_instruction(c, 0x00860e95u, 1u, 0x59ull, 0x0ull);
    {   /* 00860e95 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00860e96u, 1u, 0x59ull, 0x0ull);
    {   /* 00860e96 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00860e97u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00860e9f; }  /* 00860e97 JGE 0x860e9f */
    s3_instruction(c, 0x00860e99u, 1u, 0x50ull, 0x0ull);
    {   /* 00860e99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860e9au, 5u, 0x1fef45e8ull, 0x0ull);
    {   /* 00860e9a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x860e9fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00860e9fu);
L_00860e9f: ;
    s3_instruction(c, 0x00860e9fu, 1u, 0x53ull, 0x0ull);
    {   /* 00860e9f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860ea0u, 1u, 0x53ull, 0x0ull);
    {   /* 00860ea0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860ea1u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00860ea1 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00860ea4u, 1u, 0x50ull, 0x0ull);
    {   /* 00860ea4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860ea5u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00860ea5 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00860ea8u, 1u, 0x50ull, 0x0ull);
    {   /* 00860ea8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860ea9u, 1u, 0x51ull, 0x0ull);
    {   /* 00860ea9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860eaau, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00860eaa MOV EAX,ESP */
    s3_instruction(c, 0x00860eacu, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 00860eac MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x00860eafu, 5u, 0xa1e68ull, 0x0ull);
    {   /* 00860eaf PUSH 0xa1e */
        uint32_t v_ = 0xa1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860eb4u, 1u, 0x50ull, 0x0ull);
    {   /* 00860eb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860eb5u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00860eb5 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00860eb9u, 5u, 0xfff3d947e8ull, 0x0ull);
    {   /* 00860eb9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x860ebeu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00860ebeu);
    s3_instruction(c, 0x00860ebeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00860ebe MOV ECX,EAX */
    s3_instruction(c, 0x00860ec0u, 5u, 0xffba53cde8ull, 0x0ull);
    {   /* 00860ec0 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x860ec5u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00860ec5u);
    s3_instruction(c, 0x00860ec5u, 6u, 0xffffff38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 00860ec5 LEA EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00860ecbu, 1u, 0x50ull, 0x0ull);
    {   /* 00860ecb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860eccu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00860ecc MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00860ed0u, 5u, 0xffba559de8ull, 0x0ull);
    {   /* 00860ed0 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x860ed5u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00860ed5u);
    s3_instruction(c, 0x00860ed5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00860ed5 MOV ECX,EAX */
    s3_instruction(c, 0x00860ed7u, 5u, 0xffba17a4e8ull, 0x0ull);
    {   /* 00860ed7 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x860edcu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00860edcu);
    s3_instruction(c, 0x00860edcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00860edc MOV ECX,EAX */
    s3_instruction(c, 0x00860edeu, 5u, 0xffba2bb0e8ull, 0x0ull);
    {   /* 00860ede CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x860ee3u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00860ee3u);
    s3_instruction(c, 0x00860ee3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00860ee3 MOV ECX,EAX */
    s3_instruction(c, 0x00860ee5u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00860ee5 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00860ee9u, 5u, 0xffba23c4e8ull, 0x0ull);
    {   /* 00860ee9 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x860eeeu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00860eeeu);
    s3_instruction(c, 0x00860eeeu, 2u, 0xc33bull, 0x0ull);
    {   /* 00860eee CMP EAX,EBX */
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
    s3_instruction(c, 0x00860ef0u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00860ef0 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00860ef3u, 3u, 0xb05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[3]));  /* 00860ef3 MOV dword ptr [EBP + -0x50],EBX */
    s3_instruction(c, 0x00860ef6u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00860f15; }  /* 00860ef6 JE 0x860f15 */
    s3_instruction(c, 0x00860ef8u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00860ef8 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00860efbu, 1u, 0x50ull, 0x0ull);
    {   /* 00860efb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860efcu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00860efc LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00860effu, 5u, 0xffba43a9e8ull, 0x0ull);
    {   /* 00860eff CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x860f04u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00860f04u);
    s3_instruction(c, 0x00860f04u, 2u, 0xc33bull, 0x0ull);
    {   /* 00860f04 CMP EAX,EBX */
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
    s3_instruction(c, 0x00860f06u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00860f15; }  /* 00860f06 JGE 0x860f15 */
    s3_instruction(c, 0x00860f08u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00860f08 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00860f0du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00860f15; }  /* 00860f0d JE 0x860f15 */
    s3_instruction(c, 0x00860f0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00860f0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860f10u, 5u, 0x1feecfe8ull, 0x0ull);
    {   /* 00860f10 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x860f15u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00860f15u);
L_00860f15: ;
    s3_instruction(c, 0x00860f15u, 6u, 0xffffff38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 00860f15 LEA EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00860f1bu, 1u, 0x50ull, 0x0ull);
    {   /* 00860f1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860f1cu, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00860f1c MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00860f20u, 5u, 0xffba19f8e8ull, 0x0ull);
    {   /* 00860f20 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x860f25u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00860f25u);
    s3_instruction(c, 0x00860f25u, 2u, 0xc33bull, 0x0ull);
    {   /* 00860f25 CMP EAX,EBX */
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
    s3_instruction(c, 0x00860f27u, 1u, 0x59ull, 0x0ull);
    {   /* 00860f27 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00860f28u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00860f30; }  /* 00860f28 JGE 0x860f30 */
    s3_instruction(c, 0x00860f2au, 1u, 0x50ull, 0x0ull);
    {   /* 00860f2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860f2bu, 5u, 0x1feeb4e8ull, 0x0ull);
    {   /* 00860f2b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x860f30u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00860f30u);
L_00860f30: ;
    s3_instruction(c, 0x00860f30u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00860f30 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00860f33u, 1u, 0x50ull, 0x0ull);
    {   /* 00860f33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860f34u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 00860f34 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00860f38u, 5u, 0xffba19e0e8ull, 0x0ull);
    {   /* 00860f38 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x860f3du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00860f3du);
    s3_instruction(c, 0x00860f3du, 2u, 0xc33bull, 0x0ull);
    {   /* 00860f3d CMP EAX,EBX */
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
    s3_instruction(c, 0x00860f3fu, 1u, 0x59ull, 0x0ull);
    {   /* 00860f3f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00860f40u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00860f48; }  /* 00860f40 JGE 0x860f48 */
    s3_instruction(c, 0x00860f42u, 1u, 0x50ull, 0x0ull);
    {   /* 00860f42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860f43u, 5u, 0x1fee9ce8ull, 0x0ull);
    {   /* 00860f43 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x860f48u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00860f48u);
L_00860f48: ;
    s3_instruction(c, 0x00860f48u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00860f48 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00860f4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00860f4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860f4cu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00860f4c MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00860f50u, 5u, 0xffba19c8e8ull, 0x0ull);
    {   /* 00860f50 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x860f55u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00860f55u);
    s3_instruction(c, 0x00860f55u, 2u, 0xc33bull, 0x0ull);
    {   /* 00860f55 CMP EAX,EBX */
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
    s3_instruction(c, 0x00860f57u, 1u, 0x59ull, 0x0ull);
    {   /* 00860f57 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00860f58u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00860f60; }  /* 00860f58 JGE 0x860f60 */
    s3_instruction(c, 0x00860f5au, 1u, 0x50ull, 0x0ull);
    {   /* 00860f5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860f5bu, 5u, 0x1fee84e8ull, 0x0ull);
    {   /* 00860f5b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x860f60u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00860f60u);
L_00860f60: ;
    s3_instruction(c, 0x00860f60u, 1u, 0x53ull, 0x0ull);
    {   /* 00860f60 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860f61u, 1u, 0x53ull, 0x0ull);
    {   /* 00860f61 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860f62u, 1u, 0x51ull, 0x0ull);
    {   /* 00860f62 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860f63u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00860f63 MOV ECX,ESP */
    s3_instruction(c, 0x00860f65u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00860f65 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00860f68u, 5u, 0xaf1e2468ull, 0x0ull);
    {   /* 00860f68 PUSH 0xaf1e24 */
        uint32_t v_ = 0xaf1e24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860f6du, 5u, 0xffba2410e8ull, 0x0ull);
    {   /* 00860f6d CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x860f72u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00860f72u);
    s3_instruction(c, 0x00860f72u, 6u, 0xffffff28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff28u);  /* 00860f72 LEA EAX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00860f78u, 1u, 0x50ull, 0x0ull);
    {   /* 00860f78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860f79u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00860f79 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00860f7cu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00860f7c MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00860f80u, 5u, 0xffba16b6e8ull, 0x0ull);
    {   /* 00860f80 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x860f85u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00860f85u);
    s3_instruction(c, 0x00860f85u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00860f85 MOV ECX,EAX */
    s3_instruction(c, 0x00860f87u, 5u, 0xffba29a9e8ull, 0x0ull);
    {   /* 00860f87 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x860f8cu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00860f8cu);
    s3_instruction(c, 0x00860f8cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00860f8c MOV ECX,EAX */
    s3_instruction(c, 0x00860f8eu, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00860f8e MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00860f92u, 5u, 0xffba231be8ull, 0x0ull);
    {   /* 00860f92 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x860f97u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00860f97u);
    s3_instruction(c, 0x00860f97u, 2u, 0xc33bull, 0x0ull);
    {   /* 00860f97 CMP EAX,EBX */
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
    s3_instruction(c, 0x00860f99u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 00860f99 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x00860f9cu, 3u, 0xc45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 00860f9c MOV dword ptr [EBP + -0x3c],EBX */
    s3_instruction(c, 0x00860f9fu, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00860fc2; }  /* 00860f9f JE 0x860fc2 */
    s3_instruction(c, 0x00860fa1u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00860fa1 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00860fa4u, 1u, 0x50ull, 0x0ull);
    {   /* 00860fa4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860fa5u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00860fa5 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00860fa8u, 5u, 0xffba4300e8ull, 0x0ull);
    {   /* 00860fa8 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x860fadu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00860fadu);
    s3_instruction(c, 0x00860fadu, 2u, 0xc33bull, 0x0ull);
    {   /* 00860fad CMP EAX,EBX */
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
    s3_instruction(c, 0x00860fafu, 2u, 0x117dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00860fc2; }  /* 00860faf JGE 0x860fc2 */
    s3_instruction(c, 0x00860fb1u, 5u, 0x80004002beull, 0x0ull);
    c->r[6] = 0x80004002u;  /* 00860fb1 MOV ESI,0x80004002 */
    s3_instruction(c, 0x00860fb6u, 2u, 0xc63bull, 0x0ull);
    {   /* 00860fb6 CMP EAX,ESI */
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
    s3_instruction(c, 0x00860fb8u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00860fc7; }  /* 00860fb8 JE 0x860fc7 */
    s3_instruction(c, 0x00860fbau, 1u, 0x50ull, 0x0ull);
    {   /* 00860fba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860fbbu, 5u, 0x1fee24e8ull, 0x0ull);
    {   /* 00860fbb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x860fc0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00860fc0u);
    s3_instruction(c, 0x00860fc0u, 2u, 0x5ebull, 0x0ull);
    goto L_00860fc7;  /* 00860fc0 JMP 0x860fc7 */
L_00860fc2: ;
    s3_instruction(c, 0x00860fc2u, 5u, 0x80004002beull, 0x0ull);
    c->r[6] = 0x80004002u;  /* 00860fc2 MOV ESI,0x80004002 */
L_00860fc7: ;
    s3_instruction(c, 0x00860fc7u, 6u, 0xffffff28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff28u);  /* 00860fc7 LEA EAX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00860fcdu, 1u, 0x50ull, 0x0ull);
    {   /* 00860fcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860fceu, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 00860fce MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x00860fd2u, 5u, 0xffba1946e8ull, 0x0ull);
    {   /* 00860fd2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x860fd7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00860fd7u);
    s3_instruction(c, 0x00860fd7u, 2u, 0xc33bull, 0x0ull);
    {   /* 00860fd7 CMP EAX,EBX */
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
    s3_instruction(c, 0x00860fd9u, 1u, 0x59ull, 0x0ull);
    {   /* 00860fd9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00860fdau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00860fe2; }  /* 00860fda JGE 0x860fe2 */
    s3_instruction(c, 0x00860fdcu, 1u, 0x50ull, 0x0ull);
    {   /* 00860fdc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860fddu, 5u, 0x1fee02e8ull, 0x0ull);
    {   /* 00860fdd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x860fe2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00860fe2u);
L_00860fe2: ;
    s3_instruction(c, 0x00860fe2u, 5u, 0x40262e68ull, 0x0ull);
    {   /* 00860fe2 PUSH 0x40262e */
        uint32_t v_ = 0x40262eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860fe7u, 5u, 0x4281bc68ull, 0x0ull);
    {   /* 00860fe7 PUSH 0x4281bc */
        uint32_t v_ = 0x4281bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860fecu, 2u, 0x46aull, 0x0ull);
    {   /* 00860fec PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860feeu, 2u, 0x46aull, 0x0ull);
    {   /* 00860fee PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860ff0u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 00860ff0 LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00860ff6u, 1u, 0x50ull, 0x0ull);
    {   /* 00860ff6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860ff7u, 5u, 0x200a42e8ull, 0x0ull);
    {   /* 00860ff7 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x860ffcu);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00860ffcu);
    s3_instruction(c, 0x00860ffcu, 1u, 0x53ull, 0x0ull);
    {   /* 00860ffc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860ffdu, 1u, 0x53ull, 0x0ull);
    {   /* 00860ffd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860ffeu, 1u, 0x51ull, 0x0ull);
    {   /* 00860ffe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00860fffu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00860fff MOV EAX,ESP */
    s3_instruction(c, 0x00861001u, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 00861001 MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x00861004u, 5u, 0x59968ull, 0x0ull);
    {   /* 00861004 PUSH 0x599 */
        uint32_t v_ = 0x599u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861009u, 1u, 0x50ull, 0x0ull);
    {   /* 00861009 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086100au, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 0086100a MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x0086100eu, 5u, 0xfff3d7f2e8ull, 0x0ull);
    {   /* 0086100e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x861013u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00861013u);
    s3_instruction(c, 0x00861013u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00861013 MOV ECX,EAX */
    s3_instruction(c, 0x00861015u, 5u, 0xffba5278e8ull, 0x0ull);
    {   /* 00861015 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x86101au);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0086101au);
    s3_instruction(c, 0x0086101au, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0086101a LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00861020u, 1u, 0x50ull, 0x0ull);
    {   /* 00861020 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861021u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00861021 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00861024u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 00861024 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x00861028u, 5u, 0xffba160ee8ull, 0x0ull);
    {   /* 00861028 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x86102du);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0086102du);
    s3_instruction(c, 0x0086102du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0086102d MOV ECX,EAX */
    s3_instruction(c, 0x0086102fu, 5u, 0xffba2901e8ull, 0x0ull);
    {   /* 0086102f CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x861034u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00861034u);
    s3_instruction(c, 0x00861034u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00861034 MOV ECX,EAX */
    s3_instruction(c, 0x00861036u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00861036 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x0086103au, 5u, 0xffba2273e8ull, 0x0ull);
    {   /* 0086103a CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x86103fu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0086103fu);
    s3_instruction(c, 0x0086103fu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0086103f MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00861042u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00861042 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00861045u, 1u, 0x50ull, 0x0ull);
    {   /* 00861045 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861046u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00861046 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x0086104cu, 5u, 0xffba425ce8ull, 0x0ull);
    {   /* 0086104c CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x861051u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00861051u);
    s3_instruction(c, 0x00861051u, 2u, 0xc33bull, 0x0ull);
    {   /* 00861051 CMP EAX,EBX */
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
    s3_instruction(c, 0x00861053u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086105f; }  /* 00861053 JGE 0x86105f */
    s3_instruction(c, 0x00861055u, 2u, 0xc63bull, 0x0ull);
    {   /* 00861055 CMP EAX,ESI */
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
    s3_instruction(c, 0x00861057u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086105f; }  /* 00861057 JE 0x86105f */
    s3_instruction(c, 0x00861059u, 1u, 0x50ull, 0x0ull);
    {   /* 00861059 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086105au, 5u, 0x1fed85e8ull, 0x0ull);
    {   /* 0086105a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86105fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086105fu);
L_0086105f: ;
    s3_instruction(c, 0x0086105fu, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0086105f LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00861065u, 1u, 0x50ull, 0x0ull);
    {   /* 00861065 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861066u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 00861066 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x0086106au, 5u, 0xffba18aee8ull, 0x0ull);
    {   /* 0086106a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x86106fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0086106fu);
    s3_instruction(c, 0x0086106fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0086106f CMP EAX,EBX */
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
    s3_instruction(c, 0x00861071u, 1u, 0x59ull, 0x0ull);
    {   /* 00861071 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00861072u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086107a; }  /* 00861072 JGE 0x86107a */
    s3_instruction(c, 0x00861074u, 1u, 0x50ull, 0x0ull);
    {   /* 00861074 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861075u, 5u, 0x1fed6ae8ull, 0x0ull);
    {   /* 00861075 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86107au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086107au);
L_0086107a: ;
    s3_instruction(c, 0x0086107au, 1u, 0x53ull, 0x0ull);
    {   /* 0086107a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086107bu, 1u, 0x53ull, 0x0ull);
    {   /* 0086107b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086107cu, 1u, 0x51ull, 0x0ull);
    {   /* 0086107c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086107du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0086107d MOV EAX,ESP */
    s3_instruction(c, 0x0086107fu, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 0086107f MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x00861082u, 5u, 0xac368ull, 0x0ull);
    {   /* 00861082 PUSH 0xac3 */
        uint32_t v_ = 0xac3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861087u, 1u, 0x50ull, 0x0ull);
    {   /* 00861087 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861088u, 5u, 0xfff3d778e8ull, 0x0ull);
    {   /* 00861088 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x86108du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0086108du);
    s3_instruction(c, 0x0086108du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0086108d MOV ECX,EAX */
    s3_instruction(c, 0x0086108fu, 5u, 0xffba51fee8ull, 0x0ull);
    {   /* 0086108f CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x861094u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00861094u);
    s3_instruction(c, 0x00861094u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 00861094 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0086109au, 1u, 0x50ull, 0x0ull);
    {   /* 0086109a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086109bu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0086109b LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0086109eu, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 0086109e MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x008610a2u, 5u, 0xffba1594e8ull, 0x0ull);
    {   /* 008610a2 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x8610a7u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x008610a7u);
    s3_instruction(c, 0x008610a7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008610a7 MOV ECX,EAX */
    s3_instruction(c, 0x008610a9u, 5u, 0xffba2887e8ull, 0x0ull);
    {   /* 008610a9 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x8610aeu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x008610aeu);
    s3_instruction(c, 0x008610aeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008610ae MOV ECX,EAX */
    s3_instruction(c, 0x008610b0u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 008610b0 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x008610b4u, 5u, 0xffba21f9e8ull, 0x0ull);
    {   /* 008610b4 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8610b9u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x008610b9u);
    s3_instruction(c, 0x008610b9u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 008610b9 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x008610bcu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008610bc LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008610bfu, 1u, 0x50ull, 0x0ull);
    {   /* 008610bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008610c0u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 008610c0 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x008610c6u, 5u, 0xffba41e2e8ull, 0x0ull);
    {   /* 008610c6 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8610cbu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x008610cbu);
    s3_instruction(c, 0x008610cbu, 2u, 0xc33bull, 0x0ull);
    {   /* 008610cb CMP EAX,EBX */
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
    s3_instruction(c, 0x008610cdu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008610d9; }  /* 008610cd JGE 0x8610d9 */
    s3_instruction(c, 0x008610cfu, 2u, 0xc63bull, 0x0ull);
    {   /* 008610cf CMP EAX,ESI */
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
    s3_instruction(c, 0x008610d1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008610d9; }  /* 008610d1 JE 0x8610d9 */
    s3_instruction(c, 0x008610d3u, 1u, 0x50ull, 0x0ull);
    {   /* 008610d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008610d4u, 5u, 0x1fed0be8ull, 0x0ull);
    {   /* 008610d4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8610d9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008610d9u);
L_008610d9: ;
    s3_instruction(c, 0x008610d9u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 008610d9 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x008610dfu, 1u, 0x50ull, 0x0ull);
    {   /* 008610df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008610e0u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 008610e0 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x008610e4u, 5u, 0xffba1834e8ull, 0x0ull);
    {   /* 008610e4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8610e9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008610e9u);
    s3_instruction(c, 0x008610e9u, 2u, 0xc33bull, 0x0ull);
    {   /* 008610e9 CMP EAX,EBX */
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
    s3_instruction(c, 0x008610ebu, 1u, 0x59ull, 0x0ull);
    {   /* 008610eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008610ecu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008610f4; }  /* 008610ec JGE 0x8610f4 */
    s3_instruction(c, 0x008610eeu, 1u, 0x50ull, 0x0ull);
    {   /* 008610ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008610efu, 5u, 0x1fecf0e8ull, 0x0ull);
    {   /* 008610ef CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8610f4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008610f4u);
L_008610f4: ;
    s3_instruction(c, 0x008610f4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 008610f4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008610f7u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 008610f7 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x008610fau, 5u, 0x6d1ce8ull, 0x0ull);
    {   /* 008610fa CALL 0x867e1b */
        c->r[4] -= 4; wr32(c->r[4], 0x8610ffu);
        CALL_FN(00867e1b);
    }
    s3_verify_return(c, 0x008610ffu);
    s3_instruction(c, 0x008610ffu, 2u, 0x546aull, 0x0ull);
    {   /* 008610ff PUSH 0x54 */
        uint32_t v_ = 0x54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861101u, 1u, 0x5full, 0x0ull);
    {   /* 00861101 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00861102u, 6u, 0xffffff48b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff48u);  /* 00861102 LEA ESI,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00861108u, 2u, 0xf72bull, 0x0ull);
    {   /* 00861108 SUB ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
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
    s3_instruction(c, 0x0086110au, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 0086110a MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x0086110eu, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 0086110e MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x00861111u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 00861111 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x00861114u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00861114 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00861117u, 2u, 0x6ebull, 0x0ull);
    goto L_0086111f;  /* 00861117 JMP 0x86111f */
L_00861119: ;
    s3_instruction(c, 0x00861119u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 00861119 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0086111cu, 3u, 0xe87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 0086111c MOV EDI,dword ptr [EBP + -0x18] */
L_0086111f: ;
    s3_instruction(c, 0x0086111fu, 1u, 0x53ull, 0x0ull);
    {   /* 0086111f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861120u, 1u, 0x53ull, 0x0ull);
    {   /* 00861120 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861121u, 1u, 0x51ull, 0x0ull);
    {   /* 00861121 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861122u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00861122 MOV ECX,ESP */
    s3_instruction(c, 0x00861124u, 3u, 0xa46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[4]));  /* 00861124 MOV dword ptr [EBP + -0x5c],ESP */
    s3_instruction(c, 0x00861127u, 5u, 0xaf1e2468ull, 0x0ull);
    {   /* 00861127 PUSH 0xaf1e24 */
        uint32_t v_ = 0xaf1e24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086112cu, 5u, 0xffba2251e8ull, 0x0ull);
    {   /* 0086112c CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x861131u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00861131u);
    s3_instruction(c, 0x00861131u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 00861131 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00861137u, 1u, 0x50ull, 0x0ull);
    {   /* 00861137 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861138u, 3u, 0x3e0c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[7]);  /* 00861138 LEA ECX,dword ptr [ESI + EDI*0x1] */
    s3_instruction(c, 0x0086113bu, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 0086113b MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x0086113fu, 5u, 0xffba14f7e8ull, 0x0ull);
    {   /* 0086113f CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x861144u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00861144u);
    s3_instruction(c, 0x00861144u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00861144 MOV ECX,EAX */
    s3_instruction(c, 0x00861146u, 5u, 0xffba27eae8ull, 0x0ull);
    {   /* 00861146 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x86114bu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0086114bu);
    s3_instruction(c, 0x0086114bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0086114b MOV ECX,EAX */
    s3_instruction(c, 0x0086114du, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 0086114d MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x00861151u, 5u, 0xffba215ce8ull, 0x0ull);
    {   /* 00861151 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x861156u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00861156u);
    s3_instruction(c, 0x00861156u, 2u, 0xc33bull, 0x0ull);
    {   /* 00861156 CMP EAX,EBX */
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
    s3_instruction(c, 0x00861158u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 00861158 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x0086115bu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0086115b MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0086115eu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086117d; }  /* 0086115e JE 0x86117d */
    s3_instruction(c, 0x00861160u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00861160 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00861163u, 1u, 0x50ull, 0x0ull);
    {   /* 00861163 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861164u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00861164 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00861167u, 5u, 0xffbbd3bbe8ull, 0x0ull);
    {   /* 00861167 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x86116cu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0086116cu);
    s3_instruction(c, 0x0086116cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0086116c CMP EAX,EBX */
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
    s3_instruction(c, 0x0086116eu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086117d; }  /* 0086116e JGE 0x86117d */
    s3_instruction(c, 0x00861170u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00861170 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00861175u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086117d; }  /* 00861175 JE 0x86117d */
    s3_instruction(c, 0x00861177u, 1u, 0x50ull, 0x0ull);
    {   /* 00861177 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861178u, 5u, 0x1fec67e8ull, 0x0ull);
    {   /* 00861178 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86117du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086117du);
L_0086117d: ;
    s3_instruction(c, 0x0086117du, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0086117d LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00861183u, 1u, 0x50ull, 0x0ull);
    {   /* 00861183 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861184u, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 00861184 MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x00861188u, 5u, 0xffba1790e8ull, 0x0ull);
    {   /* 00861188 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x86118du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0086118du);
    s3_instruction(c, 0x0086118du, 2u, 0xc33bull, 0x0ull);
    {   /* 0086118d CMP EAX,EBX */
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
    s3_instruction(c, 0x0086118fu, 1u, 0x59ull, 0x0ull);
    {   /* 0086118f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00861190u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00861198; }  /* 00861190 JGE 0x861198 */
    s3_instruction(c, 0x00861192u, 1u, 0x50ull, 0x0ull);
    {   /* 00861192 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861193u, 5u, 0x1fec4ce8ull, 0x0ull);
    {   /* 00861193 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x861198u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00861198u);
L_00861198: ;
    s3_instruction(c, 0x00861198u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00861198 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0086119bu, 3u, 0x7348bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + c->r[0]));  /* 0086119b MOV ESI,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x0086119eu, 3u, 0x70c8dull, 0x0ull);
    c->r[1] = (c->r[7] + c->r[0]);  /* 0086119e LEA ECX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x008611a1u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008611a1 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008611a4u, 2u, 0xf03bull, 0x0ull);
    {   /* 008611a4 CMP ESI,EAX */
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
    s3_instruction(c, 0x008611a6u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008611b9; }  /* 008611a6 JE 0x8611b9 */
    s3_instruction(c, 0x008611a8u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 008611a8 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x008611aau, 5u, 0xffbb4509e8ull, 0x0ull);
    {   /* 008611aa CALL 0x4156b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8611afu);
        recomp_call(c, 0x4156b8u);
    }
    s3_verify_return(c, 0x008611afu);
    s3_instruction(c, 0x008611afu, 2u, 0xf33bull, 0x0ull);
    {   /* 008611af CMP ESI,EBX */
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
    s3_instruction(c, 0x008611b1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008611b9; }  /* 008611b1 JE 0x8611b9 */
    s3_instruction(c, 0x008611b3u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008611b3 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008611b5u, 1u, 0x56ull, 0x0ull);
    {   /* 008611b5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008611b6u, 3u, 0x850ffull, 0x0ull);
    {   /* 008611b6 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8611b9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008611b9u);
L_008611b9: ;
    s3_instruction(c, 0x008611b9u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 008611b9 CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x008611bcu, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008611d4; }  /* 008611bc JNE 0x8611d4 */
    s3_instruction(c, 0x008611beu, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 008611be MOV ESI,0x80004003 */
    s3_instruction(c, 0x008611c3u, 1u, 0x56ull, 0x0ull);
    {   /* 008611c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008611c4u, 5u, 0x1fec1be8ull, 0x0ull);
    {   /* 008611c4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8611c9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008611c9u);
    s3_instruction(c, 0x008611c9u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 008611c9 CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x008611ccu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008611d4; }  /* 008611cc JNE 0x8611d4 */
    s3_instruction(c, 0x008611ceu, 1u, 0x56ull, 0x0ull);
    {   /* 008611ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008611cfu, 5u, 0x1fec10e8ull, 0x0ull);
    {   /* 008611cf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8611d4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008611d4u);
L_008611d4: ;
    s3_instruction(c, 0x008611d4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 008611d4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008611d7u, 3u, 0xdc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffdcu));  /* 008611d7 MOV ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008611dau, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 008611da MOV EDI,ECX */
    s3_instruction(c, 0x008611dcu, 5u, 0xffbaa766e8ull, 0x0ull);
    {   /* 008611dc CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x8611e1u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x008611e1u);
    s3_instruction(c, 0x008611e1u, 1u, 0x48ull, 0x0ull);
    {   /* 008611e1 DEC EAX */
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
    s3_instruction(c, 0x008611e2u, 1u, 0x50ull, 0x0ull);
    {   /* 008611e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008611e3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008611e3 MOV ECX,EDI */
    s3_instruction(c, 0x008611e5u, 5u, 0xffbaa736e8ull, 0x0ull);
    {   /* 008611e5 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x8611eau);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x008611eau);
    s3_instruction(c, 0x008611eau, 1u, 0x48ull, 0x0ull);
    {   /* 008611ea DEC EAX */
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
    s3_instruction(c, 0x008611ebu, 1u, 0x50ull, 0x0ull);
    {   /* 008611eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008611ecu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 008611ec MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008611efu, 1u, 0x53ull, 0x0ull);
    {   /* 008611ef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008611f0u, 1u, 0x53ull, 0x0ull);
    {   /* 008611f0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008611f1u, 4u, 0x1430448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] + 0x14u);  /* 008611f1 LEA EAX,dword ptr [EAX + ESI*0x1 + 0x14] */
    s3_instruction(c, 0x008611f5u, 1u, 0x50ull, 0x0ull);
    {   /* 008611f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008611f6u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 008611f6 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x8611fcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008611fcu);
    s3_instruction(c, 0x008611fcu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008611fc MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008611ffu, 2u, 0xc33bull, 0x0ull);
    {   /* 008611ff CMP EAX,EBX */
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
    s3_instruction(c, 0x00861201u, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 00861201 MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x00861205u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086120d; }  /* 00861205 JE 0x86120d */
    s3_instruction(c, 0x00861207u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00861207 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00861209u, 1u, 0x50ull, 0x0ull);
    {   /* 00861209 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086120au, 3u, 0x851ffull, 0x0ull);
    {   /* 0086120a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x86120du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086120du);
L_0086120d: ;
    s3_instruction(c, 0x0086120du, 4u, 0x4e84583ull, 0x0ull);
    {   /* 0086120d ADD dword ptr [EBP + -0x18],0x4 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00861211u, 4u, 0x10e44583ull, 0x0ull);
    {   /* 00861211 ADD dword ptr [EBP + -0x1c],0x10 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 0x10u;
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
    s3_instruction(c, 0x00861215u, 4u, 0x5ce87d83ull, 0x0ull);
    {   /* 00861215 CMP dword ptr [EBP + -0x18],0x5c */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x5cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00861219u, 6u, 0xfffffefa8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00861119; }  /* 00861219 JL 0x861119 */
    s3_instruction(c, 0x0086121fu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0086121f MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00861222u, 4u, 0x5244083ull, 0x0ull);
    {   /* 00861222 ADD dword ptr [EAX + 0x24],0x5 */
        uint32_t ad_ = (c->r[0] + 0x24u);
        uint32_t a_ = rd32(ad_), b_ = 0x5u;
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
    s3_instruction(c, 0x00861226u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00861226 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00861229u, 4u, 0x52c4083ull, 0x0ull);
    {   /* 00861229 ADD dword ptr [EAX + 0x2c],0x5 */
        uint32_t ad_ = (c->r[0] + 0x2cu);
        uint32_t a_ = rd32(ad_), b_ = 0x5u;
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
    s3_instruction(c, 0x0086122du, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0086122d MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00861230u, 3u, 0x5470ffull, 0x0ull);
    {   /* 00861230 PUSH dword ptr [EAX + 0x54] */
        uint32_t v_ = rd32((c->r[0] + 0x54u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861233u, 3u, 0x60488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x60u);  /* 00861233 LEA ECX,dword ptr [EAX + 0x60] */
    s3_instruction(c, 0x00861236u, 5u, 0xffba3faae8ull, 0x0ull);
    {   /* 00861236 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x86123bu);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x0086123bu);
    s3_instruction(c, 0x0086123bu, 2u, 0x30ffull, 0x0ull);
    {   /* 0086123b PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086123du, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0086123d MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00861240u, 3u, 0x5c488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x5cu);  /* 00861240 LEA ECX,dword ptr [EAX + 0x5c] */
    s3_instruction(c, 0x00861243u, 5u, 0xffba3f9de8ull, 0x0ull);
    {   /* 00861243 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x861248u);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x00861248u);
    s3_instruction(c, 0x00861248u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00861248 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0086124bu, 3u, 0x44788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x44u);  /* 0086124b LEA EDI,dword ptr [EAX + 0x44] */
    s3_instruction(c, 0x0086124eu, 3u, 0x14c083ull, 0x0ull);
    {   /* 0086124e ADD EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    s3_instruction(c, 0x00861251u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00861251 MOV ESI,EAX */
    s3_instruction(c, 0x00861253u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00861253 MOVSD */
    s3_instruction(c, 0x00861254u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00861254 MOVSD */
    s3_instruction(c, 0x00861255u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00861255 MOVSD */
    s3_instruction(c, 0x00861256u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00861256 MOVSD */
    s3_instruction(c, 0x00861257u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00861257 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0086125au, 3u, 0x34798dull, 0x0ull);
    c->r[7] = (c->r[1] + 0x34u);  /* 0086125a LEA EDI,dword ptr [ECX + 0x34] */
    s3_instruction(c, 0x0086125du, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0086125d MOV ESI,EAX */
    s3_instruction(c, 0x0086125fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0086125f MOVSD */
    s3_instruction(c, 0x00861260u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00861260 MOVSD */
    s3_instruction(c, 0x00861261u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00861261 MOVSD */
    s3_instruction(c, 0x00861262u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00861262 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00861265u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00861265 MOVSD */
    s3_instruction(c, 0x00861266u, 3u, 0xa0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffa0u));  /* 00861266 MOV ESI,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00861269u, 1u, 0x50ull, 0x0ull);
    {   /* 00861269 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086126au, 2u, 0xff6aull, 0x0ull);
    {   /* 0086126a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086126cu, 3u, 0x444e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x44u);  /* 0086126c LEA ECX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x0086126fu, 5u, 0x7064e8ull, 0x0ull);
    {   /* 0086126f CALL 0x8682d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x861274u);
        CALL_FN(008682d8);
    }
    s3_verify_return(c, 0x00861274u);
    s3_instruction(c, 0x00861274u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00861274 MOV ECX,EAX */
    s3_instruction(c, 0x00861276u, 5u, 0x6b67e8ull, 0x0ull);
    {   /* 00861276 CALL 0x867de2 */
        c->r[4] -= 4; wr32(c->r[4], 0x86127bu);
        CALL_FN(00867de2);
    }
    s3_verify_return(c, 0x0086127bu);
    s3_instruction(c, 0x0086127bu, 3u, 0x1475ffull, 0x0ull);
    {   /* 0086127b PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086127eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0086127e MOV ECX,ESI */
    s3_instruction(c, 0x00861280u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00861280 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861283u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00861283 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861286u, 3u, 0x875ffull, 0x0ull);
    {   /* 00861286 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861289u, 5u, 0xffffe857e8ull, 0x0ull);
    {   /* 00861289 CALL 0x85fae5 */
        c->r[4] -= 4; wr32(c->r[4], 0x86128eu);
        CALL_FN(0085fae5);
    }
    s3_verify_return(c, 0x0086128eu);
    s3_instruction(c, 0x0086128eu, 3u, 0xdc5d39ull, 0x0ull);
    {   /* 0086128e CMP dword ptr [EBP + -0x24],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x00861291u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 00861291 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x00861295u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008612a3; }  /* 00861295 JE 0x8612a3 */
    s3_instruction(c, 0x00861297u, 1u, 0x53ull, 0x0ull);
    {   /* 00861297 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861298u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00861298 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0086129bu, 5u, 0x6e47e8ull, 0x0ull);
    {   /* 0086129b CALL 0x8680e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8612a0u);
        recomp_call(c, 0x8680e7u);
    }
    s3_verify_return(c, 0x008612a0u);
    s3_instruction(c, 0x008612a0u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 008612a0 MOV dword ptr [EBP + -0x24],EBX */
L_008612a3: ;
    s3_instruction(c, 0x008612a3u, 5u, 0x40262e68ull, 0x0ull);
    {   /* 008612a3 PUSH 0x40262e */
        uint32_t v_ = 0x40262eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008612a8u, 2u, 0x46aull, 0x0ull);
    {   /* 008612a8 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008612aau, 2u, 0x46aull, 0x0ull);
    {   /* 008612aa PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008612acu, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 008612ac LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x008612b2u, 1u, 0x50ull, 0x0ull);
    {   /* 008612b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008612b3u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 008612b3 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x008612b7u, 5u, 0x1ffddce8ull, 0x0ull);
    {   /* 008612b7 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x8612bcu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x008612bcu);
    s3_instruction(c, 0x008612bcu, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 008612bc MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008612bfu, 2u, 0xc33bull, 0x0ull);
    {   /* 008612bf CMP EAX,EBX */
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
    s3_instruction(c, 0x008612c1u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 008612c1 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x008612c5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008612cd; }  /* 008612c5 JE 0x8612cd */
    s3_instruction(c, 0x008612c7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008612c7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008612c9u, 1u, 0x50ull, 0x0ull);
    {   /* 008612c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008612cau, 3u, 0x851ffull, 0x0ull);
    {   /* 008612ca CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8612cdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008612cdu);
L_008612cd: ;
    s3_instruction(c, 0x008612cdu, 3u, 0xb0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb0u));  /* 008612cd MOV EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008612d0u, 2u, 0xc33bull, 0x0ull);
    {   /* 008612d0 CMP EAX,EBX */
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
    s3_instruction(c, 0x008612d2u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008612d2 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008612d6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008612de; }  /* 008612d6 JE 0x8612de */
    s3_instruction(c, 0x008612d8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008612d8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008612dau, 1u, 0x50ull, 0x0ull);
    {   /* 008612da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008612dbu, 3u, 0x851ffull, 0x0ull);
    {   /* 008612db CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8612deu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008612deu);
L_008612de: ;
    s3_instruction(c, 0x008612deu, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 008612de MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008612e1u, 2u, 0xc33bull, 0x0ull);
    {   /* 008612e1 CMP EAX,EBX */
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
    s3_instruction(c, 0x008612e3u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008612e3 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008612e6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008612ee; }  /* 008612e6 JE 0x8612ee */
    s3_instruction(c, 0x008612e8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008612e8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008612eau, 1u, 0x50ull, 0x0ull);
    {   /* 008612ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008612ebu, 3u, 0x851ffull, 0x0ull);
    {   /* 008612eb CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8612eeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008612eeu);
L_008612ee: ;
    s3_instruction(c, 0x008612eeu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008612ee OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008612f2u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 008612f2 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x008612f8u, 10u, 0x9fe0ffffff5885c7ull, 0xb3ull);
    wr32((c->r[5] + 0xffffff58u), (uint32_t)(0xb39fe0u));  /* 008612f8 MOV dword ptr [EBP + -0xa8],0xb39fe0 */
    s3_instruction(c, 0x00861302u, 5u, 0x73c7e8ull, 0x0ull);
    {   /* 00861302 CALL 0x8686ce */
        c->r[4] -= 4; wr32(c->r[4], 0x861307u);
        CALL_FN(008686ce);
    }
    s3_verify_return(c, 0x00861307u);
    s3_instruction(c, 0x00861307u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00861307 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0086130au, 6u, 0xfffffeaca58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xfffffeacu);  /* 0086130a LEA ESP,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00861310u, 1u, 0x5full, 0x0ull);
    {   /* 00861310 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00861311u, 1u, 0x5eull, 0x0ull);
    {   /* 00861311 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00861312u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00861312 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00861319u, 1u, 0x5bull, 0x0ull);
    {   /* 00861319 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0086131au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0086131a LEAVE */
    s3_instruction(c, 0x0086131bu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0086131b RET 0x10 */
}
void fn_0086131e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086131eu, 5u, 0xac7a40b8ull, 0x0ull);
    c->r[0] = 0xac7a40u;  /* 0086131e MOV EAX,0xac7a40 */
    s3_instruction(c, 0x00861323u, 5u, 0x1ff870e8ull, 0x0ull);
    {   /* 00861323 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x861328u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00861328u);
    s3_instruction(c, 0x00861328u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 00861328 SUB ESP,0x2c */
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
    s3_instruction(c, 0x0086132bu, 1u, 0x53ull, 0x0ull);
    {   /* 0086132b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086132cu, 1u, 0x56ull, 0x0ull);
    {   /* 0086132c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086132du, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0086132d MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00861330u, 1u, 0x57ull, 0x0ull);
    {   /* 00861330 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861331u, 2u, 0xff33ull, 0x0ull);
    {   /* 00861331 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00861333u, 2u, 0xf73bull, 0x0ull);
    {   /* 00861333 CMP ESI,EDI */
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
    s3_instruction(c, 0x00861335u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00861335 MOV EBX,ECX */
    s3_instruction(c, 0x00861337u, 2u, 0x167dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086134f; }  /* 00861337 JGE 0x86134f */
    s3_instruction(c, 0x00861339u, 3u, 0x44438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x44u));  /* 00861339 MOV EAX,dword ptr [EBX + 0x44] */
    s3_instruction(c, 0x0086133cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0086133c CMP EAX,EDI */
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
    s3_instruction(c, 0x0086133eu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00861344; }  /* 0086133e JNE 0x861344 */
    s3_instruction(c, 0x00861340u, 2u, 0xc033ull, 0x0ull);
    {   /* 00861340 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00861342u, 2u, 0x3ebull, 0x0ull);
    goto L_00861347;  /* 00861342 JMP 0x861347 */
L_00861344: ;
    s3_instruction(c, 0x00861344u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00861344 MOV EAX,dword ptr [EAX + -0x4] */
L_00861347: ;
    s3_instruction(c, 0x00861347u, 2u, 0xf03bull, 0x0ull);
    {   /* 00861347 CMP ESI,EAX */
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
    s3_instruction(c, 0x00861349u, 6u, 0x1be8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086150d; }  /* 00861349 JGE 0x86150d */
L_0086134f: ;
    s3_instruction(c, 0x0086134fu, 3u, 0x44438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x44u));  /* 0086134f MOV EAX,dword ptr [EBX + 0x44] */
    s3_instruction(c, 0x00861352u, 3u, 0xf0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] * 8u);  /* 00861352 LEA EAX,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x00861355u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00861355 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00861358u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00861358 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0086135bu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0086135b MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0086135eu, 5u, 0x6ae0e8ull, 0x0ull);
    {   /* 0086135e CALL 0x867e43 */
        c->r[4] -= 4; wr32(c->r[4], 0x861363u);
        CALL_FN(00867e43);
    }
    s3_verify_return(c, 0x00861363u);
    s3_instruction(c, 0x00861363u, 3u, 0xc7d39ull, 0x0ull);
    {   /* 00861363 CMP dword ptr [EBP + 0xc],EDI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00861366u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00861366 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00861369u, 6u, 0x1af840full, 0x0ull);
    if (c->eflags_zf) { goto L_0086151e; }  /* 00861369 JE 0x86151e */
    s3_instruction(c, 0x0086136fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0086136f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00861372u, 3u, 0x647839ull, 0x0ull);
    {   /* 00861372 CMP dword ptr [EAX + 0x64],EDI */
        uint32_t ad_ = (c->r[0] + 0x64u);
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
    s3_instruction(c, 0x00861375u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00861388; }  /* 00861375 JE 0x861388 */
    s3_instruction(c, 0x00861377u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00861377 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086137bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0086137b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0086137eu, 5u, 0x6ad2e8ull, 0x0ull);
    {   /* 0086137e CALL 0x867e55 */
        c->r[4] -= 4; wr32(c->r[4], 0x861383u);
        CALL_FN(00867e55);
    }
    s3_verify_return(c, 0x00861383u);
    s3_instruction(c, 0x00861383u, 5u, 0x185e9ull, 0x0ull);
    goto L_0086150d;  /* 00861383 JMP 0x86150d */
L_00861388: ;
    s3_instruction(c, 0x00861388u, 1u, 0x56ull, 0x0ull);
    {   /* 00861388 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861389u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00861389 MOV ECX,EBX */
    s3_instruction(c, 0x0086138bu, 5u, 0xfffff3c9e8ull, 0x0ull);
    {   /* 0086138b CALL 0x860759 */
        c->r[4] -= 4; wr32(c->r[4], 0x861390u);
        recomp_call(c, 0x860759u);
    }
    s3_verify_return(c, 0x00861390u);
    s3_instruction(c, 0x00861390u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00861390 MOV ESI,EAX */
    s3_instruction(c, 0x00861392u, 1u, 0x4eull, 0x0ull);
    {   /* 00861392 DEC ESI */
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
    s3_instruction(c, 0x00861393u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00861393 NEG ESI */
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
    s3_instruction(c, 0x00861395u, 2u, 0xf61bull, 0x0ull);
    {   /* 00861395 SBB ESI,ESI */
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
    s3_instruction(c, 0x00861397u, 1u, 0x57ull, 0x0ull);
    {   /* 00861397 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861398u, 3u, 0x3cc383ull, 0x0ull);
    {   /* 00861398 ADD EBX,0x3c */
        uint32_t a_ = c->r[3], b_ = 0x3cu;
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
    s3_instruction(c, 0x0086139bu, 5u, 0xff68ull, 0x0ull);
    {   /* 0086139b PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008613a0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008613a0 MOV ECX,EBX */
    s3_instruction(c, 0x008613a2u, 1u, 0x46ull, 0x0ull);
    {   /* 008613a2 INC ESI */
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
    s3_instruction(c, 0x008613a3u, 5u, 0xffbc6e53e8ull, 0x0ull);
    {   /* 008613a3 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x8613a8u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x008613a8u);
    s3_instruction(c, 0x008613a8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008613a8 MOV ECX,EAX */
    s3_instruction(c, 0x008613aau, 5u, 0xffbe1fcee8ull, 0x0ull);
    {   /* 008613aa CALL 0x44337d */
        c->r[4] -= 4; wr32(c->r[4], 0x8613afu);
        recomp_call(c, 0x44337du);
    }
    s3_verify_return(c, 0x008613afu);
    s3_instruction(c, 0x008613afu, 1u, 0x40ull, 0x0ull);
    {   /* 008613af INC EAX */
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
    s3_instruction(c, 0x008613b0u, 1u, 0x40ull, 0x0ull);
    {   /* 008613b0 INC EAX */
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
    s3_instruction(c, 0x008613b1u, 1u, 0x50ull, 0x0ull);
    {   /* 008613b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008613b2u, 1u, 0x51ull, 0x0ull);
    {   /* 008613b2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008613b3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008613b3 MOV ECX,ESP */
    s3_instruction(c, 0x008613b5u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 008613b5 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x008613b8u, 1u, 0x53ull, 0x0ull);
    {   /* 008613b8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008613b9u, 5u, 0xffbb31ede8ull, 0x0ull);
    {   /* 008613b9 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x8613beu);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x008613beu);
    s3_instruction(c, 0x008613beu, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 008613be MOV EDI,ESI */
    s3_instruction(c, 0x008613c0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008613c0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008613c3u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008613c3 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008613c7u, 3u, 0x4e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x4u);  /* 008613c7 SHL EDI,0x4 */
    s3_instruction(c, 0x008613cau, 5u, 0x691de8ull, 0x0ull);
    {   /* 008613ca CALL 0x867cec */
        c->r[4] -= 4; wr32(c->r[4], 0x8613cfu);
        CALL_FN(00867cec);
    }
    s3_verify_return(c, 0x008613cfu);
    s3_instruction(c, 0x008613cfu, 4u, 0x183874ffull, 0x0ull);
    {   /* 008613cf PUSH dword ptr [EAX + EDI*0x1 + 0x18] */
        uint32_t v_ = rd32((c->r[0] + c->r[7] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008613d3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008613d3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008613d6u, 5u, 0x6911e8ull, 0x0ull);
    {   /* 008613d6 CALL 0x867cec */
        c->r[4] -= 4; wr32(c->r[4], 0x8613dbu);
        CALL_FN(00867cec);
    }
    s3_verify_return(c, 0x008613dbu);
    s3_instruction(c, 0x008613dbu, 4u, 0x143874ffull, 0x0ull);
    {   /* 008613db PUSH dword ptr [EAX + EDI*0x1 + 0x14] */
        uint32_t v_ = rd32((c->r[0] + c->r[7] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008613dfu, 1u, 0x51ull, 0x0ull);
    {   /* 008613df PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008613e0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008613e0 MOV ECX,ESP */
    s3_instruction(c, 0x008613e2u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 008613e2 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x008613e5u, 1u, 0x53ull, 0x0ull);
    {   /* 008613e5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008613e6u, 5u, 0xffbc7ad9e8ull, 0x0ull);
    {   /* 008613e6 CALL 0x428ec4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8613ebu);
        recomp_call(c, 0x428ec4u);
    }
    s3_verify_return(c, 0x008613ebu);
    s3_instruction(c, 0x008613ebu, 2u, 0x6aull, 0x0ull);
    {   /* 008613eb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008613edu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008613ed LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008613f0u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008613f0 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008613f4u, 5u, 0x68f3e8ull, 0x0ull);
    {   /* 008613f4 CALL 0x867cec */
        c->r[4] -= 4; wr32(c->r[4], 0x8613f9u);
        CALL_FN(00867cec);
    }
    s3_verify_return(c, 0x008613f9u);
    s3_instruction(c, 0x008613f9u, 1u, 0x51ull, 0x0ull);
    {   /* 008613f9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008613fau, 4u, 0x68b0448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] * 4u + 0x68u);  /* 008613fa LEA EAX,dword ptr [EAX + ESI*0x4 + 0x68] */
    s3_instruction(c, 0x008613feu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008613fe MOV ECX,ESP */
    s3_instruction(c, 0x00861400u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00861400 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00861403u, 1u, 0x50ull, 0x0ull);
    {   /* 00861403 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861404u, 5u, 0xffbc6db9e8ull, 0x0ull);
    {   /* 00861404 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x861409u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x00861409u);
    s3_instruction(c, 0x00861409u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00861409 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086140du, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0086140d LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00861410u, 1u, 0x50ull, 0x0ull);
    {   /* 00861410 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861411u, 5u, 0xffbdd628e8ull, 0x0ull);
    {   /* 00861411 CALL 0x43ea3e */
        c->r[4] -= 4; wr32(c->r[4], 0x861416u);
        recomp_call(c, 0x43ea3eu);
    }
    s3_verify_return(c, 0x00861416u);
    s3_instruction(c, 0x00861416u, 3u, 0x28c483ull, 0x0ull);
    {   /* 00861416 ADD ESP,0x28 */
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
    s3_instruction(c, 0x00861419u, 2u, 0x30ffull, 0x0ull);
    {   /* 00861419 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086141bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0086141b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0086141eu, 3u, 0x64488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x64u);  /* 0086141e LEA ECX,dword ptr [EAX + 0x64] */
    s3_instruction(c, 0x00861421u, 5u, 0xffbc72ece8ull, 0x0ull);
    {   /* 00861421 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x861426u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00861426u);
    s3_instruction(c, 0x00861426u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00861426 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00861429u, 2u, 0xc085ull, 0x0ull);
    {   /* 00861429 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086142bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00861433; }  /* 0086142b JE 0x861433 */
    s3_instruction(c, 0x0086142du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0086142d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0086142fu, 1u, 0x50ull, 0x0ull);
    {   /* 0086142f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861430u, 3u, 0x851ffull, 0x0ull);
    {   /* 00861430 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x861433u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00861433u);
L_00861433: ;
    s3_instruction(c, 0x00861433u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 00861433 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00861439u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00861439 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0086143cu, 1u, 0x50ull, 0x0ull);
    {   /* 0086143c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086143du, 2u, 0xd6ffull, 0x0ull);
    {   /* 0086143d CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x86143fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086143fu);
    s3_instruction(c, 0x0086143fu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0086143f MOV EDI,0xbf6300 */
    s3_instruction(c, 0x00861444u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00861444 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00861447u, 1u, 0x57ull, 0x0ull);
    {   /* 00861447 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861448u, 1u, 0x50ull, 0x0ull);
    {   /* 00861448 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861449u, 5u, 0xffba173ee8ull, 0x0ull);
    {   /* 00861449 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x86144eu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0086144eu);
    s3_instruction(c, 0x0086144eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0086144e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00861450u, 1u, 0x59ull, 0x0ull);
    {   /* 00861450 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00861451u, 1u, 0x59ull, 0x0ull);
    {   /* 00861451 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00861452u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086145a; }  /* 00861452 JGE 0x86145a */
    s3_instruction(c, 0x00861454u, 1u, 0x50ull, 0x0ull);
    {   /* 00861454 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861455u, 5u, 0x1fe98ae8ull, 0x0ull);
    {   /* 00861455 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86145au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086145au);
L_0086145a: ;
    s3_instruction(c, 0x0086145au, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0086145a LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0086145du, 1u, 0x50ull, 0x0ull);
    {   /* 0086145d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086145eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0086145e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00861462u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00861462 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x861464u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00861464u);
    s3_instruction(c, 0x00861464u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00861464 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00861467u, 1u, 0x57ull, 0x0ull);
    {   /* 00861467 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861468u, 1u, 0x50ull, 0x0ull);
    {   /* 00861468 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861469u, 5u, 0xffba171ee8ull, 0x0ull);
    {   /* 00861469 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x86146eu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0086146eu);
    s3_instruction(c, 0x0086146eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0086146e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00861470u, 1u, 0x59ull, 0x0ull);
    {   /* 00861470 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00861471u, 1u, 0x59ull, 0x0ull);
    {   /* 00861471 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00861472u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086147a; }  /* 00861472 JGE 0x86147a */
    s3_instruction(c, 0x00861474u, 1u, 0x50ull, 0x0ull);
    {   /* 00861474 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861475u, 5u, 0x1fe96ae8ull, 0x0ull);
    {   /* 00861475 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86147au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086147au);
L_0086147a: ;
    s3_instruction(c, 0x0086147au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0086147a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0086147du, 4u, 0x647883ull, 0x0ull);
    {   /* 0086147d CMP dword ptr [EAX + 0x64],0x0 */
        uint32_t ad_ = (c->r[0] + 0x64u);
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
    s3_instruction(c, 0x00861481u, 3u, 0x64708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x64u);  /* 00861481 LEA ESI,dword ptr [EAX + 0x64] */
    s3_instruction(c, 0x00861484u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00861484 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00861488u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00861494; }  /* 00861488 JNE 0x861494 */
    s3_instruction(c, 0x0086148au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0086148a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086148fu, 5u, 0x1fe950e8ull, 0x0ull);
    {   /* 0086148f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x861494u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00861494u);
L_00861494: ;
    s3_instruction(c, 0x00861494u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 00861494 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x00861496u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00861496 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00861499u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00861499 MOV EDI,ESP */
    s3_instruction(c, 0x0086149bu, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 0086149b LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0086149eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0086149e MOVSD */
    s3_instruction(c, 0x0086149fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0086149f MOVSD */
    s3_instruction(c, 0x008614a0u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 008614a0 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x008614a2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008614a2 MOVSD */
    s3_instruction(c, 0x008614a3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008614a3 MOVSD */
    s3_instruction(c, 0x008614a4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008614a4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x008614a7u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008614a7 MOV EDI,ESP */
    s3_instruction(c, 0x008614a9u, 3u, 0xd8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd8u);  /* 008614a9 LEA ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008614acu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008614ac MOVSD */
    s3_instruction(c, 0x008614adu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008614ad MOVSD */
    s3_instruction(c, 0x008614aeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008614ae MOVSD */
    s3_instruction(c, 0x008614afu, 2u, 0x206aull, 0x0ull);
    {   /* 008614af PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008614b1u, 1u, 0x53ull, 0x0ull);
    {   /* 008614b1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008614b2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008614b2 MOVSD */
    s3_instruction(c, 0x008614b3u, 6u, 0x11090ffull, 0x0ull);
    {   /* 008614b3 CALL dword ptr [EAX + 0x110] */
        uint32_t t_ = rd32((c->r[0] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x8614b9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008614b9u);
    s3_instruction(c, 0x008614b9u, 2u, 0xc085ull, 0x0ull);
    {   /* 008614b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008614bbu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008614c9; }  /* 008614bb JGE 0x8614c9 */
    s3_instruction(c, 0x008614bdu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 008614bd PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008614c2u, 1u, 0x53ull, 0x0ull);
    {   /* 008614c2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008614c3u, 1u, 0x50ull, 0x0ull);
    {   /* 008614c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008614c4u, 5u, 0x1fe929e8ull, 0x0ull);
    {   /* 008614c4 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8614c9u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008614c9u);
L_008614c9: ;
    s3_instruction(c, 0x008614c9u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 008614c9 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008614ccu, 1u, 0x50ull, 0x0ull);
    {   /* 008614cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008614cdu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008614cd MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008614d1u, 5u, 0xffba1447e8ull, 0x0ull);
    {   /* 008614d1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8614d6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008614d6u);
    s3_instruction(c, 0x008614d6u, 2u, 0xc085ull, 0x0ull);
    {   /* 008614d6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008614d8u, 1u, 0x59ull, 0x0ull);
    {   /* 008614d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008614d9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008614e1; }  /* 008614d9 JGE 0x8614e1 */
    s3_instruction(c, 0x008614dbu, 1u, 0x50ull, 0x0ull);
    {   /* 008614db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008614dcu, 5u, 0x1fe903e8ull, 0x0ull);
    {   /* 008614dc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8614e1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008614e1u);
L_008614e1: ;
    s3_instruction(c, 0x008614e1u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008614e1 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008614e5u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 008614e5 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008614e8u, 1u, 0x50ull, 0x0ull);
    {   /* 008614e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008614e9u, 5u, 0xffba142fe8ull, 0x0ull);
    {   /* 008614e9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8614eeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008614eeu);
    s3_instruction(c, 0x008614eeu, 2u, 0xc085ull, 0x0ull);
    {   /* 008614ee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008614f0u, 1u, 0x59ull, 0x0ull);
    {   /* 008614f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008614f1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008614f9; }  /* 008614f1 JGE 0x8614f9 */
    s3_instruction(c, 0x008614f3u, 1u, 0x50ull, 0x0ull);
    {   /* 008614f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008614f4u, 5u, 0x1fe8ebe8ull, 0x0ull);
    {   /* 008614f4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8614f9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008614f9u);
L_008614f9: ;
    s3_instruction(c, 0x008614f9u, 2u, 0xff33ull, 0x0ull);
    {   /* 008614f9 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008614fb: ;
    s3_instruction(c, 0x008614fbu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008614fb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008614ffu, 3u, 0xec7d39ull, 0x0ull);
    {   /* 008614ff CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00861502u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086150d; }  /* 00861502 JE 0x86150d */
    s3_instruction(c, 0x00861504u, 1u, 0x57ull, 0x0ull);
    {   /* 00861504 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861505u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00861505 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00861508u, 5u, 0x6bdae8ull, 0x0ull);
    {   /* 00861508 CALL 0x8680e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x86150du);
        recomp_call(c, 0x8680e7u);
    }
    s3_verify_return(c, 0x0086150du);
L_0086150d: ;
    s3_instruction(c, 0x0086150du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0086150d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00861510u, 1u, 0x5full, 0x0ull);
    {   /* 00861510 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00861511u, 1u, 0x5eull, 0x0ull);
    {   /* 00861511 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00861512u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00861512 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00861519u, 1u, 0x5bull, 0x0ull);
    {   /* 00861519 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0086151au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0086151a LEAVE */
    s3_instruction(c, 0x0086151bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0086151b RET 0x8 */
L_0086151e: ;
    s3_instruction(c, 0x0086151eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0086151e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00861521u, 1u, 0x57ull, 0x0ull);
    {   /* 00861521 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861522u, 3u, 0x64488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x64u);  /* 00861522 LEA ECX,dword ptr [EAX + 0x64] */
    s3_instruction(c, 0x00861525u, 5u, 0xffbc71e8e8ull, 0x0ull);
    {   /* 00861525 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x86152au);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0086152au);
    s3_instruction(c, 0x0086152au, 2u, 0xcfebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008614fb;  /* 0086152a JMP 0x8614fb */
}
void fn_0086152c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086152cu, 5u, 0xac7b17b8ull, 0x0ull);
    c->r[0] = 0xac7b17u;  /* 0086152c MOV EAX,0xac7b17 */
    s3_instruction(c, 0x00861531u, 5u, 0x1ff662e8ull, 0x0ull);
    {   /* 00861531 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x861536u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00861536u);
    s3_instruction(c, 0x00861536u, 6u, 0xecec81ull, 0x0ull);
    {   /* 00861536 SUB ESP,0xec */
        uint32_t a_ = c->r[4], b_ = 0xecu;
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
    s3_instruction(c, 0x0086153cu, 1u, 0x53ull, 0x0ull);
    {   /* 0086153c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086153du, 1u, 0x56ull, 0x0ull);
    {   /* 0086153d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086153eu, 1u, 0x57ull, 0x0ull);
    {   /* 0086153e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086153fu, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 0086153f MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x00861542u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00861542 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00861547u, 2u, 0xff33ull, 0x0ull);
    {   /* 00861547 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00861549u, 1u, 0x56ull, 0x0ull);
    {   /* 00861549 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086154au, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 0086154a LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00861550u, 3u, 0xcc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[7]));  /* 00861550 MOV dword ptr [EBP + -0x34],EDI */
    s3_instruction(c, 0x00861553u, 5u, 0xffba1a2de8ull, 0x0ull);
    {   /* 00861553 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x861558u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00861558u);
    s3_instruction(c, 0x00861558u, 1u, 0x56ull, 0x0ull);
    {   /* 00861558 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861559u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00861559 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0086155cu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0086155c MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0086155fu, 5u, 0xffba1a21e8ull, 0x0ull);
    {   /* 0086155f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x861564u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00861564u);
    s3_instruction(c, 0x00861564u, 1u, 0x57ull, 0x0ull);
    {   /* 00861564 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861565u, 1u, 0x57ull, 0x0ull);
    {   /* 00861565 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861566u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 00861566 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0086156cu, 1u, 0x50ull, 0x0ull);
    {   /* 0086156c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086156du, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0086156d LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00861570u, 1u, 0x50ull, 0x0ull);
    {   /* 00861570 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861571u, 1u, 0x51ull, 0x0ull);
    {   /* 00861571 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861572u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00861572 MOV EAX,ESP */
    s3_instruction(c, 0x00861574u, 3u, 0xc46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[4]));  /* 00861574 MOV dword ptr [EBP + -0x3c],ESP */
    s3_instruction(c, 0x00861577u, 5u, 0xa1f68ull, 0x0ull);
    {   /* 00861577 PUSH 0xa1f */
        uint32_t v_ = 0xa1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086157cu, 1u, 0x50ull, 0x0ull);
    {   /* 0086157c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086157du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0086157d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00861581u, 5u, 0xfff3d27fe8ull, 0x0ull);
    {   /* 00861581 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x861586u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00861586u);
    s3_instruction(c, 0x00861586u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00861586 MOV ECX,EAX */
    s3_instruction(c, 0x00861588u, 5u, 0xffba4d05e8ull, 0x0ull);
    {   /* 00861588 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x86158du);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0086158du);
    s3_instruction(c, 0x0086158du, 6u, 0xffffff38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 0086158d LEA EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00861593u, 1u, 0x50ull, 0x0ull);
    {   /* 00861593 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861594u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00861594 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00861598u, 5u, 0xffba4ed5e8ull, 0x0ull);
    {   /* 00861598 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x86159du);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0086159du);
    s3_instruction(c, 0x0086159du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0086159d MOV ECX,EAX */
    s3_instruction(c, 0x0086159fu, 5u, 0xffba10dce8ull, 0x0ull);
    {   /* 0086159f CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x8615a4u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x008615a4u);
    s3_instruction(c, 0x008615a4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008615a4 MOV ECX,EAX */
    s3_instruction(c, 0x008615a6u, 5u, 0xffba24e8e8ull, 0x0ull);
    {   /* 008615a6 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8615abu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x008615abu);
    s3_instruction(c, 0x008615abu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008615ab MOV ECX,EAX */
    s3_instruction(c, 0x008615adu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008615ad MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008615b1u, 5u, 0xffba1cfce8ull, 0x0ull);
    {   /* 008615b1 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8615b6u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x008615b6u);
    s3_instruction(c, 0x008615b6u, 2u, 0xc73bull, 0x0ull);
    {   /* 008615b6 CMP EAX,EDI */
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
    s3_instruction(c, 0x008615b8u, 3u, 0xb44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[0]));  /* 008615b8 MOV dword ptr [EBP + -0x4c],EAX */
    s3_instruction(c, 0x008615bbu, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 008615bb MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x008615beu, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008615e1; }  /* 008615be JE 0x8615e1 */
    s3_instruction(c, 0x008615c0u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008615c0 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008615c3u, 1u, 0x50ull, 0x0ull);
    {   /* 008615c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008615c4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008615c4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008615c7u, 5u, 0xffba3ce1e8ull, 0x0ull);
    {   /* 008615c7 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8615ccu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x008615ccu);
    s3_instruction(c, 0x008615ccu, 2u, 0xc73bull, 0x0ull);
    {   /* 008615cc CMP EAX,EDI */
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
    s3_instruction(c, 0x008615ceu, 2u, 0x117dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008615e1; }  /* 008615ce JGE 0x8615e1 */
    s3_instruction(c, 0x008615d0u, 5u, 0x80004002beull, 0x0ull);
    c->r[6] = 0x80004002u;  /* 008615d0 MOV ESI,0x80004002 */
    s3_instruction(c, 0x008615d5u, 2u, 0xc63bull, 0x0ull);
    {   /* 008615d5 CMP EAX,ESI */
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
    s3_instruction(c, 0x008615d7u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008615e6; }  /* 008615d7 JE 0x8615e6 */
    s3_instruction(c, 0x008615d9u, 1u, 0x50ull, 0x0ull);
    {   /* 008615d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008615dau, 5u, 0x1fe805e8ull, 0x0ull);
    {   /* 008615da CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8615dfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008615dfu);
    s3_instruction(c, 0x008615dfu, 2u, 0x5ebull, 0x0ull);
    goto L_008615e6;  /* 008615df JMP 0x8615e6 */
L_008615e1: ;
    s3_instruction(c, 0x008615e1u, 5u, 0x80004002beull, 0x0ull);
    c->r[6] = 0x80004002u;  /* 008615e1 MOV ESI,0x80004002 */
L_008615e6: ;
    s3_instruction(c, 0x008615e6u, 6u, 0xffffff38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 008615e6 LEA EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x008615ecu, 1u, 0x50ull, 0x0ull);
    {   /* 008615ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008615edu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008615ed MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008615f1u, 5u, 0xffba1327e8ull, 0x0ull);
    {   /* 008615f1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8615f6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008615f6u);
    s3_instruction(c, 0x008615f6u, 2u, 0xc73bull, 0x0ull);
    {   /* 008615f6 CMP EAX,EDI */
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
    s3_instruction(c, 0x008615f8u, 1u, 0x59ull, 0x0ull);
    {   /* 008615f8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008615f9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00861601; }  /* 008615f9 JGE 0x861601 */
    s3_instruction(c, 0x008615fbu, 1u, 0x50ull, 0x0ull);
    {   /* 008615fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008615fcu, 5u, 0x1fe7e3e8ull, 0x0ull);
    {   /* 008615fc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x861601u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00861601u);
L_00861601: ;
    s3_instruction(c, 0x00861601u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00861601 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00861604u, 1u, 0x50ull, 0x0ull);
    {   /* 00861604 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861605u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00861605 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00861609u, 5u, 0xffba130fe8ull, 0x0ull);
    {   /* 00861609 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x86160eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0086160eu);
    s3_instruction(c, 0x0086160eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0086160e CMP EAX,EDI */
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
    s3_instruction(c, 0x00861610u, 1u, 0x59ull, 0x0ull);
    {   /* 00861610 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00861611u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00861619; }  /* 00861611 JGE 0x861619 */
    s3_instruction(c, 0x00861613u, 1u, 0x50ull, 0x0ull);
    {   /* 00861613 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861614u, 5u, 0x1fe7cbe8ull, 0x0ull);
    {   /* 00861614 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x861619u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00861619u);
L_00861619: ;
    s3_instruction(c, 0x00861619u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 00861619 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0086161fu, 1u, 0x50ull, 0x0ull);
    {   /* 0086161f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861620u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00861620 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00861624u, 5u, 0xffba12f4e8ull, 0x0ull);
    {   /* 00861624 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x861629u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00861629u);
    s3_instruction(c, 0x00861629u, 2u, 0xc73bull, 0x0ull);
    {   /* 00861629 CMP EAX,EDI */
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
    s3_instruction(c, 0x0086162bu, 1u, 0x59ull, 0x0ull);
    {   /* 0086162b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086162cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00861634; }  /* 0086162c JGE 0x861634 */
    s3_instruction(c, 0x0086162eu, 1u, 0x50ull, 0x0ull);
    {   /* 0086162e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086162fu, 5u, 0x1fe7b0e8ull, 0x0ull);
    {   /* 0086162f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x861634u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00861634u);
L_00861634: ;
    s3_instruction(c, 0x00861634u, 3u, 0xd47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[7]));  /* 00861634 MOV dword ptr [EBP + -0x2c],EDI */
L_00861637: ;
    s3_instruction(c, 0x00861637u, 3u, 0xe47d39ull, 0x0ull);
    {   /* 00861637 CMP dword ptr [EBP + -0x1c],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x0086163au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00861646; }  /* 0086163a JNE 0x861646 */
    s3_instruction(c, 0x0086163cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0086163c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861641u, 5u, 0x1fe79ee8ull, 0x0ull);
    {   /* 00861641 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x861646u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00861646u);
L_00861646: ;
    s3_instruction(c, 0x00861646u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00861646 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00861649u, 5u, 0xffba88a1e8ull, 0x0ull);
    {   /* 00861649 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x86164eu);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x0086164eu);
    s3_instruction(c, 0x0086164eu, 3u, 0xd44539ull, 0x0ull);
    {   /* 0086164e CMP dword ptr [EBP + -0x2c],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x00861651u, 6u, 0x425830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00861a7c; }  /* 00861651 JAE 0x861a7c */
    s3_instruction(c, 0x00861657u, 2u, 0x206aull, 0x0ull);
    {   /* 00861657 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861659u, 1u, 0x58ull, 0x0ull);
    {   /* 00861659 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0086165au, 5u, 0x1ffb31e8ull, 0x0ull);
    {   /* 0086165a CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x86165fu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0086165fu);
    s3_instruction(c, 0x0086165fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0086165f MOV EAX,ESP */
    s3_instruction(c, 0x00861661u, 1u, 0x57ull, 0x0ull);
    {   /* 00861661 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861662u, 1u, 0x57ull, 0x0ull);
    {   /* 00861662 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861663u, 1u, 0x50ull, 0x0ull);
    {   /* 00861663 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861664u, 3u, 0xd475ffull, 0x0ull);
    {   /* 00861664 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861667u, 5u, 0xffbb3450e8ull, 0x0ull);
    {   /* 00861667 CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x86166cu);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x0086166cu);
    s3_instruction(c, 0x0086166cu, 1u, 0x59ull, 0x0ull);
    {   /* 0086166c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086166du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0086166d MOV ECX,ESP */
    s3_instruction(c, 0x0086166fu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0086166f MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00861672u, 1u, 0x50ull, 0x0ull);
    {   /* 00861672 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861673u, 5u, 0xffba1d0ae8ull, 0x0ull);
    {   /* 00861673 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x861678u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00861678u);
    s3_instruction(c, 0x00861678u, 6u, 0xffffff18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff18u);  /* 00861678 LEA EAX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x0086167eu, 1u, 0x50ull, 0x0ull);
    {   /* 0086167e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086167fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0086167f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00861682u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00861682 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00861686u, 5u, 0xffba0fb0e8ull, 0x0ull);
    {   /* 00861686 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x86168bu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0086168bu);
    s3_instruction(c, 0x0086168bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0086168b MOV ECX,EAX */
    s3_instruction(c, 0x0086168du, 5u, 0xffba22a3e8ull, 0x0ull);
    {   /* 0086168d CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x861692u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00861692u);
    s3_instruction(c, 0x00861692u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00861692 MOV ECX,EAX */
    s3_instruction(c, 0x00861694u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00861694 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00861698u, 5u, 0xffba1c15e8ull, 0x0ull);
    {   /* 00861698 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x86169du);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0086169du);
    s3_instruction(c, 0x0086169du, 2u, 0xc73bull, 0x0ull);
    {   /* 0086169d CMP EAX,EDI */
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
    s3_instruction(c, 0x0086169fu, 3u, 0xb04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 0086169f MOV dword ptr [EBP + -0x50],EAX */
    s3_instruction(c, 0x008616a2u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 008616a2 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x008616a5u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008616c1; }  /* 008616a5 JE 0x8616c1 */
    s3_instruction(c, 0x008616a7u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008616a7 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008616aau, 1u, 0x50ull, 0x0ull);
    {   /* 008616aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008616abu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008616ab LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008616aeu, 5u, 0xffba3bfae8ull, 0x0ull);
    {   /* 008616ae CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8616b3u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x008616b3u);
    s3_instruction(c, 0x008616b3u, 2u, 0xc73bull, 0x0ull);
    {   /* 008616b3 CMP EAX,EDI */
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
    s3_instruction(c, 0x008616b5u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008616c1; }  /* 008616b5 JGE 0x8616c1 */
    s3_instruction(c, 0x008616b7u, 2u, 0xc63bull, 0x0ull);
    {   /* 008616b7 CMP EAX,ESI */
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
    s3_instruction(c, 0x008616b9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008616c1; }  /* 008616b9 JE 0x8616c1 */
    s3_instruction(c, 0x008616bbu, 1u, 0x50ull, 0x0ull);
    {   /* 008616bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008616bcu, 5u, 0x1fe723e8ull, 0x0ull);
    {   /* 008616bc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8616c1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008616c1u);
L_008616c1: ;
    s3_instruction(c, 0x008616c1u, 6u, 0xffffff18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff18u);  /* 008616c1 LEA EAX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x008616c7u, 1u, 0x50ull, 0x0ull);
    {   /* 008616c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008616c8u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008616c8 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008616ccu, 5u, 0xffba124ce8ull, 0x0ull);
    {   /* 008616cc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8616d1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008616d1u);
    s3_instruction(c, 0x008616d1u, 2u, 0xc73bull, 0x0ull);
    {   /* 008616d1 CMP EAX,EDI */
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
    s3_instruction(c, 0x008616d3u, 1u, 0x59ull, 0x0ull);
    {   /* 008616d3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008616d4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008616dc; }  /* 008616d4 JGE 0x8616dc */
    s3_instruction(c, 0x008616d6u, 1u, 0x50ull, 0x0ull);
    {   /* 008616d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008616d7u, 5u, 0x1fe708e8ull, 0x0ull);
    {   /* 008616d7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8616dcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008616dcu);
L_008616dc: ;
    s3_instruction(c, 0x008616dcu, 5u, 0x40262e68ull, 0x0ull);
    {   /* 008616dc PUSH 0x40262e */
        uint32_t v_ = 0x40262eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008616e1u, 5u, 0x4281bc68ull, 0x0ull);
    {   /* 008616e1 PUSH 0x4281bc */
        uint32_t v_ = 0x4281bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008616e6u, 2u, 0x46aull, 0x0ull);
    {   /* 008616e6 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008616e8u, 2u, 0x46aull, 0x0ull);
    {   /* 008616e8 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008616eau, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 008616ea LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x008616edu, 1u, 0x50ull, 0x0ull);
    {   /* 008616ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008616eeu, 5u, 0x20034be8ull, 0x0ull);
    {   /* 008616ee CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x8616f3u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x008616f3u);
    s3_instruction(c, 0x008616f3u, 1u, 0x57ull, 0x0ull);
    {   /* 008616f3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008616f4u, 1u, 0x57ull, 0x0ull);
    {   /* 008616f4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008616f5u, 1u, 0x51ull, 0x0ull);
    {   /* 008616f5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008616f6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008616f6 MOV EAX,ESP */
    s3_instruction(c, 0x008616f8u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 008616f8 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x008616fbu, 5u, 0x59968ull, 0x0ull);
    {   /* 008616fb PUSH 0x599 */
        uint32_t v_ = 0x599u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861700u, 1u, 0x50ull, 0x0ull);
    {   /* 00861700 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861701u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00861701 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00861705u, 5u, 0xfff3d0fbe8ull, 0x0ull);
    {   /* 00861705 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x86170au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0086170au);
    s3_instruction(c, 0x0086170au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0086170a MOV ECX,EAX */
    s3_instruction(c, 0x0086170cu, 5u, 0xffba4b81e8ull, 0x0ull);
    {   /* 0086170c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x861711u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00861711u);
    s3_instruction(c, 0x00861711u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 00861711 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00861717u, 1u, 0x50ull, 0x0ull);
    {   /* 00861717 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861718u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00861718 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0086171bu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0086171b MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0086171fu, 5u, 0xffba0f17e8ull, 0x0ull);
    {   /* 0086171f CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x861724u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00861724u);
    s3_instruction(c, 0x00861724u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00861724 MOV ECX,EAX */
    s3_instruction(c, 0x00861726u, 5u, 0xffba220ae8ull, 0x0ull);
    {   /* 00861726 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x86172bu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0086172bu);
    s3_instruction(c, 0x0086172bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0086172b MOV ECX,EAX */
    s3_instruction(c, 0x0086172du, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0086172d MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00861731u, 5u, 0xffba1b7ce8ull, 0x0ull);
    {   /* 00861731 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x861736u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00861736u);
    s3_instruction(c, 0x00861736u, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 00861736 MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x00861739u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00861739 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0086173cu, 1u, 0x50ull, 0x0ull);
    {   /* 0086173c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086173du, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0086173d LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00861740u, 5u, 0xffba3b68e8ull, 0x0ull);
    {   /* 00861740 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x861745u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00861745u);
    s3_instruction(c, 0x00861745u, 2u, 0xc73bull, 0x0ull);
    {   /* 00861745 CMP EAX,EDI */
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
    s3_instruction(c, 0x00861747u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00861753; }  /* 00861747 JGE 0x861753 */
    s3_instruction(c, 0x00861749u, 2u, 0xc63bull, 0x0ull);
    {   /* 00861749 CMP EAX,ESI */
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
    s3_instruction(c, 0x0086174bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00861753; }  /* 0086174b JE 0x861753 */
    s3_instruction(c, 0x0086174du, 1u, 0x50ull, 0x0ull);
    {   /* 0086174d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086174eu, 5u, 0x1fe691e8ull, 0x0ull);
    {   /* 0086174e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x861753u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00861753u);
L_00861753: ;
    s3_instruction(c, 0x00861753u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 00861753 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00861759u, 1u, 0x50ull, 0x0ull);
    {   /* 00861759 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086175au, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0086175a MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0086175eu, 5u, 0xffba11bae8ull, 0x0ull);
    {   /* 0086175e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x861763u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00861763u);
    s3_instruction(c, 0x00861763u, 2u, 0xc73bull, 0x0ull);
    {   /* 00861763 CMP EAX,EDI */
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
    s3_instruction(c, 0x00861765u, 1u, 0x59ull, 0x0ull);
    {   /* 00861765 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00861766u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086176e; }  /* 00861766 JGE 0x86176e */
    s3_instruction(c, 0x00861768u, 1u, 0x50ull, 0x0ull);
    {   /* 00861768 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861769u, 5u, 0x1fe676e8ull, 0x0ull);
    {   /* 00861769 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86176eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086176eu);
L_0086176e: ;
    s3_instruction(c, 0x0086176eu, 1u, 0x57ull, 0x0ull);
    {   /* 0086176e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086176fu, 1u, 0x57ull, 0x0ull);
    {   /* 0086176f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861770u, 1u, 0x51ull, 0x0ull);
    {   /* 00861770 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861771u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00861771 MOV EAX,ESP */
    s3_instruction(c, 0x00861773u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00861773 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00861776u, 5u, 0xac368ull, 0x0ull);
    {   /* 00861776 PUSH 0xac3 */
        uint32_t v_ = 0xac3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086177bu, 1u, 0x50ull, 0x0ull);
    {   /* 0086177b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086177cu, 5u, 0xfff3d084e8ull, 0x0ull);
    {   /* 0086177c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x861781u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00861781u);
    s3_instruction(c, 0x00861781u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00861781 MOV ECX,EAX */
    s3_instruction(c, 0x00861783u, 5u, 0xffba4b0ae8ull, 0x0ull);
    {   /* 00861783 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x861788u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00861788u);
    s3_instruction(c, 0x00861788u, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 00861788 LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x0086178eu, 1u, 0x50ull, 0x0ull);
    {   /* 0086178e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086178fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0086178f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00861792u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00861792 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00861796u, 5u, 0xffba0ea0e8ull, 0x0ull);
    {   /* 00861796 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x86179bu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0086179bu);
    s3_instruction(c, 0x0086179bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0086179b MOV ECX,EAX */
    s3_instruction(c, 0x0086179du, 5u, 0xffba2193e8ull, 0x0ull);
    {   /* 0086179d CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x8617a2u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x008617a2u);
    s3_instruction(c, 0x008617a2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008617a2 MOV ECX,EAX */
    s3_instruction(c, 0x008617a4u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 008617a4 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x008617a8u, 5u, 0xffba1b05e8ull, 0x0ull);
    {   /* 008617a8 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8617adu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x008617adu);
    s3_instruction(c, 0x008617adu, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 008617ad MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x008617b0u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 008617b0 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x008617b3u, 1u, 0x50ull, 0x0ull);
    {   /* 008617b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008617b4u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 008617b4 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008617b7u, 5u, 0xffba3af1e8ull, 0x0ull);
    {   /* 008617b7 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8617bcu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x008617bcu);
    s3_instruction(c, 0x008617bcu, 2u, 0xc73bull, 0x0ull);
    {   /* 008617bc CMP EAX,EDI */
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
    s3_instruction(c, 0x008617beu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008617ca; }  /* 008617be JGE 0x8617ca */
    s3_instruction(c, 0x008617c0u, 2u, 0xc63bull, 0x0ull);
    {   /* 008617c0 CMP EAX,ESI */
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
    s3_instruction(c, 0x008617c2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008617ca; }  /* 008617c2 JE 0x8617ca */
    s3_instruction(c, 0x008617c4u, 1u, 0x50ull, 0x0ull);
    {   /* 008617c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008617c5u, 5u, 0x1fe61ae8ull, 0x0ull);
    {   /* 008617c5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8617cau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008617cau);
L_008617ca: ;
    s3_instruction(c, 0x008617cau, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 008617ca LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x008617d0u, 1u, 0x50ull, 0x0ull);
    {   /* 008617d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008617d1u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008617d1 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008617d5u, 5u, 0xffba1143e8ull, 0x0ull);
    {   /* 008617d5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8617dau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008617dau);
    s3_instruction(c, 0x008617dau, 2u, 0xc73bull, 0x0ull);
    {   /* 008617da CMP EAX,EDI */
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
    s3_instruction(c, 0x008617dcu, 1u, 0x59ull, 0x0ull);
    {   /* 008617dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008617ddu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008617e5; }  /* 008617dd JGE 0x8617e5 */
    s3_instruction(c, 0x008617dfu, 1u, 0x50ull, 0x0ull);
    {   /* 008617df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008617e0u, 5u, 0x1fe5ffe8ull, 0x0ull);
    {   /* 008617e0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8617e5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008617e5u);
L_008617e5: ;
    s3_instruction(c, 0x008617e5u, 1u, 0x57ull, 0x0ull);
    {   /* 008617e5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008617e6u, 1u, 0x57ull, 0x0ull);
    {   /* 008617e6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008617e7u, 1u, 0x51ull, 0x0ull);
    {   /* 008617e7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008617e8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008617e8 MOV EAX,ESP */
    s3_instruction(c, 0x008617eau, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 008617ea MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x008617edu, 5u, 0x59f68ull, 0x0ull);
    {   /* 008617ed PUSH 0x59f */
        uint32_t v_ = 0x59fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008617f2u, 1u, 0x50ull, 0x0ull);
    {   /* 008617f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008617f3u, 5u, 0xfff3d00de8ull, 0x0ull);
    {   /* 008617f3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8617f8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008617f8u);
    s3_instruction(c, 0x008617f8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008617f8 MOV ECX,EAX */
    s3_instruction(c, 0x008617fau, 5u, 0xffba4a93e8ull, 0x0ull);
    {   /* 008617fa CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x8617ffu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x008617ffu);
    s3_instruction(c, 0x008617ffu, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 008617ff LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00861805u, 1u, 0x50ull, 0x0ull);
    {   /* 00861805 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861806u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00861806 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00861809u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00861809 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0086180du, 5u, 0xffba0e29e8ull, 0x0ull);
    {   /* 0086180d CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x861812u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00861812u);
    s3_instruction(c, 0x00861812u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00861812 MOV ECX,EAX */
    s3_instruction(c, 0x00861814u, 5u, 0xffba211ce8ull, 0x0ull);
    {   /* 00861814 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x861819u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00861819u);
    s3_instruction(c, 0x00861819u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00861819 MOV ECX,EAX */
    s3_instruction(c, 0x0086181bu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0086181b MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0086181fu, 5u, 0xffba1a8ee8ull, 0x0ull);
    {   /* 0086181f CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x861824u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00861824u);
    s3_instruction(c, 0x00861824u, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 00861824 MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x00861827u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00861827 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0086182au, 1u, 0x50ull, 0x0ull);
    {   /* 0086182a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086182bu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 0086182b LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0086182eu, 5u, 0xffba3a7ae8ull, 0x0ull);
    {   /* 0086182e CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x861833u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00861833u);
    s3_instruction(c, 0x00861833u, 2u, 0xc73bull, 0x0ull);
    {   /* 00861833 CMP EAX,EDI */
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
    s3_instruction(c, 0x00861835u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00861841; }  /* 00861835 JGE 0x861841 */
    s3_instruction(c, 0x00861837u, 2u, 0xc63bull, 0x0ull);
    {   /* 00861837 CMP EAX,ESI */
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
    s3_instruction(c, 0x00861839u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00861841; }  /* 00861839 JE 0x861841 */
    s3_instruction(c, 0x0086183bu, 1u, 0x50ull, 0x0ull);
    {   /* 0086183b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086183cu, 5u, 0x1fe5a3e8ull, 0x0ull);
    {   /* 0086183c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x861841u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00861841u);
L_00861841: ;
    s3_instruction(c, 0x00861841u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 00861841 LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00861847u, 1u, 0x50ull, 0x0ull);
    {   /* 00861847 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861848u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00861848 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0086184cu, 5u, 0xffba10cce8ull, 0x0ull);
    {   /* 0086184c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x861851u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00861851u);
    s3_instruction(c, 0x00861851u, 2u, 0xc73bull, 0x0ull);
    {   /* 00861851 CMP EAX,EDI */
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
    s3_instruction(c, 0x00861853u, 1u, 0x59ull, 0x0ull);
    {   /* 00861853 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00861854u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086185c; }  /* 00861854 JGE 0x86185c */
    s3_instruction(c, 0x00861856u, 1u, 0x50ull, 0x0ull);
    {   /* 00861856 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861857u, 5u, 0x1fe588e8ull, 0x0ull);
    {   /* 00861857 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x86185cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0086185cu);
L_0086185c: ;
    s3_instruction(c, 0x0086185cu, 1u, 0x57ull, 0x0ull);
    {   /* 0086185c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086185du, 1u, 0x57ull, 0x0ull);
    {   /* 0086185d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086185eu, 1u, 0x51ull, 0x0ull);
    {   /* 0086185e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086185fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0086185f MOV EAX,ESP */
    s3_instruction(c, 0x00861861u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00861861 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00861864u, 5u, 0x59d68ull, 0x0ull);
    {   /* 00861864 PUSH 0x59d */
        uint32_t v_ = 0x59du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861869u, 1u, 0x50ull, 0x0ull);
    {   /* 00861869 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086186au, 5u, 0xfff3cf96e8ull, 0x0ull);
    {   /* 0086186a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x86186fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0086186fu);
    s3_instruction(c, 0x0086186fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0086186f MOV ECX,EAX */
    s3_instruction(c, 0x00861871u, 5u, 0xffba4a1ce8ull, 0x0ull);
    {   /* 00861871 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x861876u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00861876u);
    s3_instruction(c, 0x00861876u, 6u, 0xffffff28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff28u);  /* 00861876 LEA EAX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x0086187cu, 1u, 0x50ull, 0x0ull);
    {   /* 0086187c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086187du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0086187d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00861880u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00861880 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00861884u, 5u, 0xffba0db2e8ull, 0x0ull);
    {   /* 00861884 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x861889u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00861889u);
    s3_instruction(c, 0x00861889u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00861889 MOV ECX,EAX */
    s3_instruction(c, 0x0086188bu, 5u, 0xffba20a5e8ull, 0x0ull);
    {   /* 0086188b CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x861890u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00861890u);
    s3_instruction(c, 0x00861890u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00861890 MOV ECX,EAX */
    s3_instruction(c, 0x00861892u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00861892 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00861896u, 5u, 0xffba1a17e8ull, 0x0ull);
    {   /* 00861896 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x86189bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0086189bu);
    s3_instruction(c, 0x0086189bu, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 0086189b MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x0086189eu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0086189e LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008618a1u, 1u, 0x50ull, 0x0ull);
    {   /* 008618a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008618a2u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 008618a2 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x008618a5u, 5u, 0xffba3a03e8ull, 0x0ull);
    {   /* 008618a5 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8618aau);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x008618aau);
    s3_instruction(c, 0x008618aau, 2u, 0xc73bull, 0x0ull);
    {   /* 008618aa CMP EAX,EDI */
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
    s3_instruction(c, 0x008618acu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008618b8; }  /* 008618ac JGE 0x8618b8 */
    s3_instruction(c, 0x008618aeu, 2u, 0xc63bull, 0x0ull);
    {   /* 008618ae CMP EAX,ESI */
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
    s3_instruction(c, 0x008618b0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008618b8; }  /* 008618b0 JE 0x8618b8 */
    s3_instruction(c, 0x008618b2u, 1u, 0x50ull, 0x0ull);
    {   /* 008618b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008618b3u, 5u, 0x1fe52ce8ull, 0x0ull);
    {   /* 008618b3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8618b8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008618b8u);
L_008618b8: ;
    s3_instruction(c, 0x008618b8u, 6u, 0xffffff28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff28u);  /* 008618b8 LEA EAX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x008618beu, 1u, 0x50ull, 0x0ull);
    {   /* 008618be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008618bfu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008618bf MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008618c3u, 5u, 0xffba1055e8ull, 0x0ull);
    {   /* 008618c3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8618c8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008618c8u);
    s3_instruction(c, 0x008618c8u, 2u, 0xc73bull, 0x0ull);
    {   /* 008618c8 CMP EAX,EDI */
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
    s3_instruction(c, 0x008618cau, 1u, 0x59ull, 0x0ull);
    {   /* 008618ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008618cbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008618d3; }  /* 008618cb JGE 0x8618d3 */
    s3_instruction(c, 0x008618cdu, 1u, 0x50ull, 0x0ull);
    {   /* 008618cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008618ceu, 5u, 0x1fe511e8ull, 0x0ull);
    {   /* 008618ce CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8618d3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008618d3u);
L_008618d3: ;
    s3_instruction(c, 0x008618d3u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 008618d3 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008618d6u, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 008618d6 MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x008618d9u, 5u, 0x653de8ull, 0x0ull);
    {   /* 008618d9 CALL 0x867e1b */
        c->r[4] -= 4; wr32(c->r[4], 0x8618deu);
        CALL_FN(00867e1b);
    }
    s3_verify_return(c, 0x008618deu);
    s3_instruction(c, 0x008618deu, 2u, 0x546aull, 0x0ull);
    {   /* 008618de PUSH 0x54 */
        uint32_t v_ = 0x54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008618e0u, 1u, 0x5bull, 0x0ull);
    {   /* 008618e0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008618e1u, 3u, 0x9c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff9cu);  /* 008618e1 LEA ESI,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x008618e4u, 2u, 0xf32bull, 0x0ull);
    {   /* 008618e4 SUB ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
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
    s3_instruction(c, 0x008618e6u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 008618e6 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x008618eau, 3u, 0xd07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[7]));  /* 008618ea MOV dword ptr [EBP + -0x30],EDI */
    s3_instruction(c, 0x008618edu, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 008618ed MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x008618f0u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 008618f0 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x008618f3u, 2u, 0x6ebull, 0x0ull);
    goto L_008618fb;  /* 008618f3 JMP 0x8618fb */
L_008618f5: ;
    s3_instruction(c, 0x008618f5u, 3u, 0xe05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe0u));  /* 008618f5 MOV EBX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008618f8u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 008618f8 MOV ESI,dword ptr [EBP + -0x14] */
L_008618fb: ;
    s3_instruction(c, 0x008618fbu, 1u, 0x57ull, 0x0ull);
    {   /* 008618fb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008618fcu, 1u, 0x57ull, 0x0ull);
    {   /* 008618fc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008618fdu, 1u, 0x51ull, 0x0ull);
    {   /* 008618fd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008618feu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008618fe MOV ECX,ESP */
    s3_instruction(c, 0x00861900u, 3u, 0x986589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[4]));  /* 00861900 MOV dword ptr [EBP + -0x68],ESP */
    s3_instruction(c, 0x00861903u, 5u, 0xaf1e2468ull, 0x0ull);
    {   /* 00861903 PUSH 0xaf1e24 */
        uint32_t v_ = 0xaf1e24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861908u, 5u, 0xffba1a75e8ull, 0x0ull);
    {   /* 00861908 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x86190du);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0086190du);
    s3_instruction(c, 0x0086190du, 6u, 0xffffff08858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff08u);  /* 0086190d LEA EAX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00861913u, 1u, 0x50ull, 0x0ull);
    {   /* 00861913 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861914u, 3u, 0x1e0c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[3]);  /* 00861914 LEA ECX,dword ptr [ESI + EBX*0x1] */
    s3_instruction(c, 0x00861917u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00861917 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0086191bu, 5u, 0xffba0d1be8ull, 0x0ull);
    {   /* 0086191b CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x861920u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00861920u);
    s3_instruction(c, 0x00861920u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00861920 MOV ECX,EAX */
    s3_instruction(c, 0x00861922u, 5u, 0xffba200ee8ull, 0x0ull);
    {   /* 00861922 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x861927u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00861927u);
    s3_instruction(c, 0x00861927u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00861927 MOV ECX,EAX */
    s3_instruction(c, 0x00861929u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00861929 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0086192du, 5u, 0xffba1980e8ull, 0x0ull);
    {   /* 0086192d CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x861932u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00861932u);
    s3_instruction(c, 0x00861932u, 2u, 0xc73bull, 0x0ull);
    {   /* 00861932 CMP EAX,EDI */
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
    s3_instruction(c, 0x00861934u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 00861934 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x00861937u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 00861937 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x0086193au, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00861959; }  /* 0086193a JE 0x861959 */
    s3_instruction(c, 0x0086193cu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0086193c LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0086193fu, 1u, 0x50ull, 0x0ull);
    {   /* 0086193f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861940u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00861940 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00861943u, 5u, 0xffbbcbdfe8ull, 0x0ull);
    {   /* 00861943 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x861948u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00861948u);
    s3_instruction(c, 0x00861948u, 2u, 0xc73bull, 0x0ull);
    {   /* 00861948 CMP EAX,EDI */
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
    s3_instruction(c, 0x0086194au, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00861959; }  /* 0086194a JGE 0x861959 */
    s3_instruction(c, 0x0086194cu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0086194c CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00861951u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00861959; }  /* 00861951 JE 0x861959 */
    s3_instruction(c, 0x00861953u, 1u, 0x50ull, 0x0ull);
    {   /* 00861953 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861954u, 5u, 0x1fe48be8ull, 0x0ull);
    {   /* 00861954 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x861959u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00861959u);
L_00861959: ;
    s3_instruction(c, 0x00861959u, 6u, 0xffffff08858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff08u);  /* 00861959 LEA EAX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x0086195fu, 1u, 0x50ull, 0x0ull);
    {   /* 0086195f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861960u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00861960 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00861964u, 5u, 0xffba0fb4e8ull, 0x0ull);
    {   /* 00861964 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x861969u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00861969u);
    s3_instruction(c, 0x00861969u, 2u, 0xc73bull, 0x0ull);
    {   /* 00861969 CMP EAX,EDI */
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
    s3_instruction(c, 0x0086196bu, 1u, 0x59ull, 0x0ull);
    {   /* 0086196b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086196cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00861974; }  /* 0086196c JGE 0x861974 */
    s3_instruction(c, 0x0086196eu, 1u, 0x50ull, 0x0ull);
    {   /* 0086196e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086196fu, 5u, 0x1fe470e8ull, 0x0ull);
    {   /* 0086196f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x861974u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00861974u);
L_00861974: ;
    s3_instruction(c, 0x00861974u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00861974 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00861977u, 3u, 0x3348bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + c->r[0]));  /* 00861977 MOV ESI,dword ptr [EBX + EAX*0x1] */
    s3_instruction(c, 0x0086197au, 3u, 0x30c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[0]);  /* 0086197a LEA ECX,dword ptr [EBX + EAX*0x1] */
    s3_instruction(c, 0x0086197du, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0086197d MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00861980u, 2u, 0xf03bull, 0x0ull);
    {   /* 00861980 CMP ESI,EAX */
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
    s3_instruction(c, 0x00861982u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00861995; }  /* 00861982 JE 0x861995 */
    s3_instruction(c, 0x00861984u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00861984 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x00861986u, 5u, 0xffbb3d2de8ull, 0x0ull);
    {   /* 00861986 CALL 0x4156b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x86198bu);
        recomp_call(c, 0x4156b8u);
    }
    s3_verify_return(c, 0x0086198bu);
    s3_instruction(c, 0x0086198bu, 2u, 0xf73bull, 0x0ull);
    {   /* 0086198b CMP ESI,EDI */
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
    s3_instruction(c, 0x0086198du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00861995; }  /* 0086198d JE 0x861995 */
    s3_instruction(c, 0x0086198fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0086198f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00861991u, 1u, 0x56ull, 0x0ull);
    {   /* 00861991 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861992u, 3u, 0x850ffull, 0x0ull);
    {   /* 00861992 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x861995u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00861995u);
L_00861995: ;
    s3_instruction(c, 0x00861995u, 3u, 0xe87d39ull, 0x0ull);
    {   /* 00861995 CMP dword ptr [EBP + -0x18],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00861998u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008619b0; }  /* 00861998 JNE 0x8619b0 */
    s3_instruction(c, 0x0086199au, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 0086199a MOV ESI,0x80004003 */
    s3_instruction(c, 0x0086199fu, 1u, 0x56ull, 0x0ull);
    {   /* 0086199f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008619a0u, 5u, 0x1fe43fe8ull, 0x0ull);
    {   /* 008619a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8619a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008619a5u);
    s3_instruction(c, 0x008619a5u, 3u, 0xe87d39ull, 0x0ull);
    {   /* 008619a5 CMP dword ptr [EBP + -0x18],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x008619a8u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008619b0; }  /* 008619a8 JNE 0x8619b0 */
    s3_instruction(c, 0x008619aau, 1u, 0x56ull, 0x0ull);
    {   /* 008619aa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008619abu, 5u, 0x1fe434e8ull, 0x0ull);
    {   /* 008619ab CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8619b0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008619b0u);
L_008619b0: ;
    s3_instruction(c, 0x008619b0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 008619b0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008619b3u, 3u, 0xdc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffdcu));  /* 008619b3 MOV ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008619b6u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 008619b6 MOV EBX,ECX */
    s3_instruction(c, 0x008619b8u, 5u, 0xffba9f8ae8ull, 0x0ull);
    {   /* 008619b8 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x8619bdu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x008619bdu);
    s3_instruction(c, 0x008619bdu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 008619bd MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x008619c0u, 4u, 0xff08448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0xffffffffu);  /* 008619c0 LEA EAX,dword ptr [EAX + ECX*0x1 + -0x1] */
    s3_instruction(c, 0x008619c4u, 1u, 0x50ull, 0x0ull);
    {   /* 008619c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008619c5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008619c5 MOV ECX,EBX */
    s3_instruction(c, 0x008619c7u, 5u, 0xffba9f54e8ull, 0x0ull);
    {   /* 008619c7 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x8619ccu);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x008619ccu);
    s3_instruction(c, 0x008619ccu, 3u, 0xfc083ull, 0x0ull);
    {   /* 008619cc ADD EAX,0xf */
        uint32_t a_ = c->r[0], b_ = 0xfu;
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
    s3_instruction(c, 0x008619cfu, 1u, 0x50ull, 0x0ull);
    {   /* 008619cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008619d0u, 3u, 0xcc75ffull, 0x0ull);
    {   /* 008619d0 PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008619d3u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 008619d3 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008619d6u, 2u, 0x106aull, 0x0ull);
    {   /* 008619d6 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008619d8u, 4u, 0x1430448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] + 0x14u);  /* 008619d8 LEA EAX,dword ptr [EAX + ESI*0x1 + 0x14] */
    s3_instruction(c, 0x008619dcu, 1u, 0x50ull, 0x0ull);
    {   /* 008619dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008619ddu, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 008619dd CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x8619e3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008619e3u);
    s3_instruction(c, 0x008619e3u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 008619e3 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008619e6u, 2u, 0xc73bull, 0x0ull);
    {   /* 008619e6 CMP EAX,EDI */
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
    s3_instruction(c, 0x008619e8u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 008619e8 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x008619ecu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008619f4; }  /* 008619ec JE 0x8619f4 */
    s3_instruction(c, 0x008619eeu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008619ee MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008619f0u, 1u, 0x50ull, 0x0ull);
    {   /* 008619f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008619f1u, 3u, 0x851ffull, 0x0ull);
    {   /* 008619f1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8619f4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008619f4u);
L_008619f4: ;
    s3_instruction(c, 0x008619f4u, 4u, 0x4e04583ull, 0x0ull);
    {   /* 008619f4 ADD dword ptr [EBP + -0x20],0x4 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x008619f8u, 4u, 0x10d04583ull, 0x0ull);
    {   /* 008619f8 ADD dword ptr [EBP + -0x30],0x10 */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
        uint32_t a_ = rd32(ad_), b_ = 0x10u;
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
    s3_instruction(c, 0x008619fcu, 4u, 0x64e07d83ull, 0x0ull);
    {   /* 008619fc CMP dword ptr [EBP + -0x20],0x64 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x00861a00u, 6u, 0xfffffeef8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_008618f5; }  /* 00861a00 JL 0x8618f5 */
    s3_instruction(c, 0x00861a06u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00861a06 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00861a09u, 3u, 0x30488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x30u));  /* 00861a09 MOV ECX,dword ptr [EAX + 0x30] */
    s3_instruction(c, 0x00861a0cu, 4u, 0xf0244083ull, 0x0ull);
    {   /* 00861a0c ADD dword ptr [EAX + 0x24],-0x10 */
        uint32_t ad_ = (c->r[0] + 0x24u);
        uint32_t a_ = rd32(ad_), b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00861a10u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00861a10 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00861a13u, 4u, 0xf02c4083ull, 0x0ull);
    {   /* 00861a13 ADD dword ptr [EAX + 0x2c],-0x10 */
        uint32_t ad_ = (c->r[0] + 0x2cu);
        uint32_t a_ = rd32(ad_), b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00861a17u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00861a17 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00861a1au, 1u, 0x41ull, 0x0ull);
    {   /* 00861a1a INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00861a1bu, 1u, 0x50ull, 0x0ull);
    {   /* 00861a1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861a1cu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 00861a1c MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00861a1fu, 3u, 0xcc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[1]));  /* 00861a1f MOV dword ptr [EBP + -0x34],ECX */
    s3_instruction(c, 0x00861a22u, 2u, 0xff6aull, 0x0ull);
    {   /* 00861a22 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861a24u, 3u, 0x44488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x44u);  /* 00861a24 LEA ECX,dword ptr [EAX + 0x44] */
    s3_instruction(c, 0x00861a27u, 5u, 0x68ace8ull, 0x0ull);
    {   /* 00861a27 CALL 0x8682d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x861a2cu);
        CALL_FN(008682d8);
    }
    s3_verify_return(c, 0x00861a2cu);
    s3_instruction(c, 0x00861a2cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00861a2c MOV ECX,EAX */
    s3_instruction(c, 0x00861a2eu, 5u, 0x63afe8ull, 0x0ull);
    {   /* 00861a2e CALL 0x867de2 */
        c->r[4] -= 4; wr32(c->r[4], 0x861a33u);
        CALL_FN(00867de2);
    }
    s3_verify_return(c, 0x00861a33u);
    s3_instruction(c, 0x00861a33u, 3u, 0xdc7d39ull, 0x0ull);
    {   /* 00861a33 CMP dword ptr [EBP + -0x24],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x00861a36u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00861a36 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00861a3au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00861a48; }  /* 00861a3a JE 0x861a48 */
    s3_instruction(c, 0x00861a3cu, 1u, 0x57ull, 0x0ull);
    {   /* 00861a3c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861a3du, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00861a3d LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00861a40u, 5u, 0x66a2e8ull, 0x0ull);
    {   /* 00861a40 CALL 0x8680e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x861a45u);
        recomp_call(c, 0x8680e7u);
    }
    s3_verify_return(c, 0x00861a45u);
    s3_instruction(c, 0x00861a45u, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 00861a45 MOV dword ptr [EBP + -0x24],EDI */
L_00861a48: ;
    s3_instruction(c, 0x00861a48u, 5u, 0x40262e68ull, 0x0ull);
    {   /* 00861a48 PUSH 0x40262e */
        uint32_t v_ = 0x40262eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861a4du, 2u, 0x46aull, 0x0ull);
    {   /* 00861a4d PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861a4fu, 2u, 0x46aull, 0x0ull);
    {   /* 00861a4f PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861a51u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00861a51 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00861a54u, 1u, 0x50ull, 0x0ull);
    {   /* 00861a54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861a55u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00861a55 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00861a59u, 5u, 0x1ff63ae8ull, 0x0ull);
    {   /* 00861a59 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x861a5eu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00861a5eu);
    s3_instruction(c, 0x00861a5eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00861a5e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00861a61u, 2u, 0xc73bull, 0x0ull);
    {   /* 00861a61 CMP EAX,EDI */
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
    s3_instruction(c, 0x00861a63u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00861a63 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00861a67u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00861a6f; }  /* 00861a67 JE 0x861a6f */
    s3_instruction(c, 0x00861a69u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00861a69 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00861a6bu, 1u, 0x50ull, 0x0ull);
    {   /* 00861a6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861a6cu, 3u, 0x851ffull, 0x0ull);
    {   /* 00861a6c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x861a6fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00861a6fu);
L_00861a6f: ;
    s3_instruction(c, 0x00861a6fu, 3u, 0xd445ffull, 0x0ull);
    {   /* 00861a6f INC dword ptr [EBP + -0x2c] */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x00861a72u, 5u, 0x80004002beull, 0x0ull);
    c->r[6] = 0x80004002u;  /* 00861a72 MOV ESI,0x80004002 */
    s3_instruction(c, 0x00861a77u, 5u, 0xfffffbbbe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00861637;  /* 00861a77 JMP 0x861637 */
L_00861a7c: ;
    s3_instruction(c, 0x00861a7cu, 3u, 0x1475ffull, 0x0ull);
    {   /* 00861a7c PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861a7fu, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00861a7f MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00861a82u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00861a82 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861a85u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00861a85 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861a88u, 3u, 0x875ffull, 0x0ull);
    {   /* 00861a88 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861a8bu, 5u, 0xffffe055e8ull, 0x0ull);
    {   /* 00861a8b CALL 0x85fae5 */
        c->r[4] -= 4; wr32(c->r[4], 0x861a90u);
        CALL_FN(0085fae5);
    }
    s3_verify_return(c, 0x00861a90u);
    s3_instruction(c, 0x00861a90u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00861a90 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00861a93u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00861a93 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00861a97u, 2u, 0xc73bull, 0x0ull);
    {   /* 00861a97 CMP EAX,EDI */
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
    s3_instruction(c, 0x00861a99u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00861aa1; }  /* 00861a99 JE 0x861aa1 */
    s3_instruction(c, 0x00861a9bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00861a9b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00861a9du, 1u, 0x50ull, 0x0ull);
    {   /* 00861a9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861a9eu, 3u, 0x851ffull, 0x0ull);
    {   /* 00861a9e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x861aa1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00861aa1u);
L_00861aa1: ;
    s3_instruction(c, 0x00861aa1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00861aa1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00861aa4u, 6u, 0xfffffefca58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xfffffefcu);  /* 00861aa4 LEA ESP,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00861aaau, 1u, 0x5full, 0x0ull);
    {   /* 00861aaa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00861aabu, 1u, 0x5eull, 0x0ull);
    {   /* 00861aab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00861aacu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00861aac MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00861ab3u, 1u, 0x5bull, 0x0ull);
    {   /* 00861ab3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00861ab4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00861ab4 LEAVE */
    s3_instruction(c, 0x00861ab5u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00861ab5 RET 0x10 */
}
void fn_00862a27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00862a27u, 2u, 0xc033ull, 0x0ull);
    {   /* 00862a27 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00862a29u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00862a29 RET 0x4 */
}
void fn_00862a2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00862a2cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00862a2c RET 0x8 */
}
void fn_00862a2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00862a2fu, 1u, 0x56ull, 0x0ull);
    {   /* 00862a2f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862a30u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00862a30 MOV ESI,ECX */
    s3_instruction(c, 0x00862a32u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00862a32 CALL 0x862a53 */
        c->r[4] -= 4; wr32(c->r[4], 0x862a37u);
        CALL_FN(00862a53);
    }
    s3_verify_return(c, 0x00862a37u);
    s3_instruction(c, 0x00862a37u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00862a37 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00862a3cu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00862a4c; }  /* 00862a3c JE 0x862a4c */
    s3_instruction(c, 0x00862a3eu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00862a3e LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00862a41u, 1u, 0x50ull, 0x0ull);
    {   /* 00862a41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862a42u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00862a42 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00862a47u, 5u, 0xffba07a1e8ull, 0x0ull);
    {   /* 00862a47 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x862a4cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00862a4cu);
L_00862a4c: ;
    s3_instruction(c, 0x00862a4cu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00862a4c LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00862a4fu, 1u, 0x5eull, 0x0ull);
    {   /* 00862a4f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00862a50u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00862a50 RET 0x4 */
}
void fn_00862a53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00862a53u, 5u, 0xac7e46b8ull, 0x0ull);
    c->r[0] = 0xac7e46u;  /* 00862a53 MOV EAX,0xac7e46 */
    s3_instruction(c, 0x00862a58u, 5u, 0x1fe13be8ull, 0x0ull);
    {   /* 00862a58 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x862a5du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00862a5du);
    s3_instruction(c, 0x00862a5du, 1u, 0x51ull, 0x0ull);
    {   /* 00862a5d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862a5eu, 1u, 0x56ull, 0x0ull);
    {   /* 00862a5e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862a5fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00862a5f MOV ESI,ECX */
    s3_instruction(c, 0x00862a61u, 7u, 0xb3a1acf846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3a1acu));  /* 00862a61 MOV dword ptr [ESI + -0x8],0xb3a1ac */
    s3_instruction(c, 0x00862a68u, 7u, 0xb3a160fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3a160u));  /* 00862a68 MOV dword ptr [ESI + -0x4],0xb3a160 */
    s3_instruction(c, 0x00862a6fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00862a6f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00862a72u, 6u, 0xb3a15c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3a15cu));  /* 00862a72 MOV dword ptr [ESI],0xb3a15c */
    s3_instruction(c, 0x00862a78u, 3u, 0x3c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3cu);  /* 00862a78 LEA ECX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x00862a7bu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00862a7b MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00862a82u, 5u, 0x5815e8ull, 0x0ull);
    {   /* 00862a82 CALL 0x86829c */
        c->r[4] -= 4; wr32(c->r[4], 0x862a87u);
        CALL_FN(0086829c);
    }
    s3_verify_return(c, 0x00862a87u);
    s3_instruction(c, 0x00862a87u, 3u, 0x38468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x38u));  /* 00862a87 MOV EAX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x00862a8au, 2u, 0xc085ull, 0x0ull);
    {   /* 00862a8a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00862a8cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00862a8c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00862a90u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00862a98; }  /* 00862a90 JE 0x862a98 */
    s3_instruction(c, 0x00862a92u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00862a92 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00862a94u, 1u, 0x50ull, 0x0ull);
    {   /* 00862a94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862a95u, 3u, 0x851ffull, 0x0ull);
    {   /* 00862a95 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x862a98u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00862a98u);
L_00862a98: ;
    s3_instruction(c, 0x00862a98u, 3u, 0x34468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x34u));  /* 00862a98 MOV EAX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x00862a9bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00862a9b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00862a9fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00862a9f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00862aa1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00862aa9; }  /* 00862aa1 JE 0x862aa9 */
    s3_instruction(c, 0x00862aa3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00862aa3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00862aa5u, 1u, 0x50ull, 0x0ull);
    {   /* 00862aa5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862aa6u, 3u, 0x851ffull, 0x0ull);
    {   /* 00862aa6 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x862aa9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00862aa9u);
L_00862aa9: ;
    s3_instruction(c, 0x00862aa9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00862aa9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00862aadu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00862aad MOV ECX,ESI */
    s3_instruction(c, 0x00862aafu, 5u, 0xffc7d0f8e8ull, 0x0ull);
    {   /* 00862aaf CALL 0x4dfbac */
        c->r[4] -= 4; wr32(c->r[4], 0x862ab4u);
        recomp_call(c, 0x4dfbacu);
    }
    s3_verify_return(c, 0x00862ab4u);
    s3_instruction(c, 0x00862ab4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00862ab4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00862ab7u, 1u, 0x5eull, 0x0ull);
    {   /* 00862ab7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00862ab8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00862ab8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00862abfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00862abf LEAVE */
    s3_instruction(c, 0x00862ac0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00862ac0 RET */
}
void fn_00862ac1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00862ac1u, 1u, 0x56ull, 0x0ull);
    {   /* 00862ac1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862ac2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00862ac2 MOV ESI,ECX */
    s3_instruction(c, 0x00862ac4u, 5u, 0x40e8ull, 0x0ull);
    {   /* 00862ac4 CALL 0x862b09 */
        c->r[4] -= 4; wr32(c->r[4], 0x862ac9u);
        CALL_FN(00862b09);
    }
    s3_verify_return(c, 0x00862ac9u);
    s3_instruction(c, 0x00862ac9u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00862ac9 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00862aceu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00862ade; }  /* 00862ace JE 0x862ade */
    s3_instruction(c, 0x00862ad0u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00862ad0 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00862ad3u, 1u, 0x50ull, 0x0ull);
    {   /* 00862ad3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862ad4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00862ad4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00862ad9u, 5u, 0xffba070fe8ull, 0x0ull);
    {   /* 00862ad9 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x862adeu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00862adeu);
L_00862ade: ;
    s3_instruction(c, 0x00862adeu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00862ade LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00862ae1u, 1u, 0x5eull, 0x0ull);
    {   /* 00862ae1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00862ae2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00862ae2 RET 0x4 */
}
void fn_00862b09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00862b09u, 5u, 0xffffff45e9ull, 0x0ull);
    TAIL_FN(00862a53); return;  /* 00862b09 JMP 0x862a53 */
}
void fn_00867cec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00867cecu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00867cec MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00867cefu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00867cef RET */
}
void fn_00867cfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00867cfbu, 1u, 0x56ull, 0x0ull);
    {   /* 00867cfb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867cfcu, 5u, 0x98fe8ull, 0x0ull);
    {   /* 00867cfc CALL 0x868690 */
        c->r[4] -= 4; wr32(c->r[4], 0x867d01u);
        CALL_FN(00868690);
    }
    s3_verify_return(c, 0x00867d01u);
    s3_instruction(c, 0x00867d01u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00867d01 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867d05u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00867d05 MOV ESI,EAX */
    s3_instruction(c, 0x00867d07u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00867d07 MOV ECX,ESI */
    s3_instruction(c, 0x00867d09u, 5u, 0xd4e8ull, 0x0ull);
    {   /* 00867d09 CALL 0x867de2 */
        c->r[4] -= 4; wr32(c->r[4], 0x867d0eu);
        CALL_FN(00867de2);
    }
    s3_verify_return(c, 0x00867d0eu);
    s3_instruction(c, 0x00867d0eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00867d0e MOV EAX,ESI */
    s3_instruction(c, 0x00867d10u, 1u, 0x5eull, 0x0ull);
    {   /* 00867d10 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00867d11u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00867d11 RET 0x4 */
}
void fn_00867de2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00867de2u, 1u, 0x56ull, 0x0ull);
    {   /* 00867de2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867de3u, 1u, 0x57ull, 0x0ull);
    {   /* 00867de3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867de4u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00867de4 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00867de8u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00867de8 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00867debu, 2u, 0xc085ull, 0x0ull);
    {   /* 00867deb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00867dedu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00867ded MOV ESI,ECX */
    s3_instruction(c, 0x00867defu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00867dfb; }  /* 00867def JE 0x867dfb */
    s3_instruction(c, 0x00867df1u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00867df1 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00867df4u, 1u, 0x50ull, 0x0ull);
    {   /* 00867df4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867df5u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00867df5 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x867dfbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00867dfbu);
L_00867dfb: ;
    s3_instruction(c, 0x00867dfbu, 4u, 0x47e83ull, 0x0ull);
    {   /* 00867dfb CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00867dffu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00867e0e; }  /* 00867dff JE 0x867e0e */
    s3_instruction(c, 0x00867e01u, 2u, 0x6aull, 0x0ull);
    {   /* 00867e01 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867e03u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00867e03 MOV ECX,ESI */
    s3_instruction(c, 0x00867e05u, 5u, 0x2dde8ull, 0x0ull);
    {   /* 00867e05 CALL 0x8680e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x867e0au);
        recomp_call(c, 0x8680e7u);
    }
    s3_verify_return(c, 0x00867e0au);
    s3_instruction(c, 0x00867e0au, 4u, 0x46683ull, 0x0ull);
    {   /* 00867e0a AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00867e0e: ;
    s3_instruction(c, 0x00867e0eu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00867e0e MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00867e11u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00867e11 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00867e14u, 1u, 0x5full, 0x0ull);
    {   /* 00867e14 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00867e15u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00867e15 MOV EAX,ESI */
    s3_instruction(c, 0x00867e17u, 1u, 0x5eull, 0x0ull);
    {   /* 00867e17 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00867e18u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00867e18 RET 0x4 */
}
void fn_00867e1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00867e1bu, 1u, 0x56ull, 0x0ull);
    {   /* 00867e1b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867e1cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00867e1c MOV ESI,ECX */
    s3_instruction(c, 0x00867e1eu, 4u, 0x47e83ull, 0x0ull);
    {   /* 00867e1e CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00867e22u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00867e2f; }  /* 00867e22 JE 0x867e2f */
    s3_instruction(c, 0x00867e24u, 2u, 0x6aull, 0x0ull);
    {   /* 00867e24 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867e26u, 5u, 0x2bce8ull, 0x0ull);
    {   /* 00867e26 CALL 0x8680e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x867e2bu);
        recomp_call(c, 0x8680e7u);
    }
    s3_verify_return(c, 0x00867e2bu);
    s3_instruction(c, 0x00867e2bu, 4u, 0x46683ull, 0x0ull);
    {   /* 00867e2b AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00867e2f: ;
    s3_instruction(c, 0x00867e2fu, 2u, 0x6aull, 0x0ull);
    {   /* 00867e2f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867e31u, 5u, 0xc86e8ull, 0x0ull);
    {   /* 00867e31 CALL 0x868abc */
        c->r[4] -= 4; wr32(c->r[4], 0x867e36u);
        CALL_FN(00868abc);
    }
    s3_verify_return(c, 0x00867e36u);
    s3_instruction(c, 0x00867e36u, 1u, 0x59ull, 0x0ull);
    {   /* 00867e36 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00867e37u, 7u, 0x10440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 00867e37 MOV dword ptr [EAX + 0x4],0x1 */
    s3_instruction(c, 0x00867e3eu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00867e3e MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00867e41u, 1u, 0x5eull, 0x0ull);
    {   /* 00867e41 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00867e42u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00867e42 RET */
}
void fn_00867e43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00867e43u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00867e43 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00867e46u, 2u, 0xc085ull, 0x0ull);
    {   /* 00867e46 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00867e48u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00867e54; }  /* 00867e48 JE 0x867e54 */
    s3_instruction(c, 0x00867e4au, 3u, 0x4c083ull, 0x0ull);
    {   /* 00867e4a ADD EAX,0x4 */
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
    s3_instruction(c, 0x00867e4du, 1u, 0x50ull, 0x0ull);
    {   /* 00867e4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867e4eu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00867e4e CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x867e54u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00867e54u);
L_00867e54: ;
    s3_instruction(c, 0x00867e54u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00867e54 RET */
}
void fn_00867e55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00867e55u, 1u, 0x56ull, 0x0ull);
    {   /* 00867e55 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867e56u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00867e56 MOV ESI,ECX */
    s3_instruction(c, 0x00867e58u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00867e58 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00867e5cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00867e69; }  /* 00867e5c JE 0x867e69 */
    s3_instruction(c, 0x00867e5eu, 2u, 0x6aull, 0x0ull);
    {   /* 00867e5e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867e60u, 5u, 0x282e8ull, 0x0ull);
    {   /* 00867e60 CALL 0x8680e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x867e65u);
        recomp_call(c, 0x8680e7u);
    }
    s3_verify_return(c, 0x00867e65u);
    s3_instruction(c, 0x00867e65u, 4u, 0x46683ull, 0x0ull);
    {   /* 00867e65 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00867e69: ;
    s3_instruction(c, 0x00867e69u, 1u, 0x5eull, 0x0ull);
    {   /* 00867e69 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00867e6au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00867e6a RET */
}
void fn_0086829c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086829cu, 1u, 0x57ull, 0x0ull);
    {   /* 0086829c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086829du, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0086829d MOV EDI,ECX */
    s3_instruction(c, 0x0086829fu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0086829f MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x008682a1u, 2u, 0xc085ull, 0x0ull);
    {   /* 008682a1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008682a3u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008682d6; }  /* 008682a3 JE 0x8682d6 */
    s3_instruction(c, 0x008682a5u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 008682a5 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x008682a8u, 1u, 0x53ull, 0x0ull);
    {   /* 008682a8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008682a9u, 1u, 0x56ull, 0x0ull);
    {   /* 008682a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008682aau, 3u, 0xc81c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[1] * 8u);  /* 008682aa LEA EBX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x008682adu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008682ad MOV ESI,EAX */
L_008682af: ;
    s3_instruction(c, 0x008682afu, 2u, 0xf33bull, 0x0ull);
    {   /* 008682af CMP ESI,EBX */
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
    s3_instruction(c, 0x008682b1u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_008682c1; }  /* 008682b1 JAE 0x8682c1 */
    s3_instruction(c, 0x008682b3u, 2u, 0x6aull, 0x0ull);
    {   /* 008682b3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008682b5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008682b5 MOV ECX,ESI */
    s3_instruction(c, 0x008682b7u, 5u, 0x22e2e8ull, 0x0ull);
    {   /* 008682b7 CALL 0x86a59e */
        c->r[4] -= 4; wr32(c->r[4], 0x8682bcu);
        CALL_FN(0086a59e);
    }
    s3_verify_return(c, 0x008682bcu);
    s3_instruction(c, 0x008682bcu, 3u, 0x8c683ull, 0x0ull);
    {   /* 008682bc ADD ESI,0x8 */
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
    s3_instruction(c, 0x008682bfu, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008682af;  /* 008682bf JMP 0x8682af */
L_008682c1: ;
    s3_instruction(c, 0x008682c1u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 008682c1 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x008682c3u, 3u, 0x4e883ull, 0x0ull);
    {   /* 008682c3 SUB EAX,0x4 */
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
    s3_instruction(c, 0x008682c6u, 1u, 0x50ull, 0x0ull);
    {   /* 008682c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008682c7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008682c7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008682ccu, 5u, 0xffb9af1ce8ull, 0x0ull);
    {   /* 008682cc CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x8682d1u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x008682d1u);
    s3_instruction(c, 0x008682d1u, 3u, 0x2783ull, 0x0ull);
    {   /* 008682d1 AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008682d4u, 1u, 0x5eull, 0x0ull);
    {   /* 008682d4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008682d5u, 1u, 0x5bull, 0x0ull);
    {   /* 008682d5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_008682d6: ;
    s3_instruction(c, 0x008682d6u, 1u, 0x5full, 0x0ull);
    {   /* 008682d6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008682d7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008682d7 RET */
}
void fn_008682d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008682d8u, 1u, 0x55ull, 0x0ull);
    {   /* 008682d8 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008682d9u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 008682d9 MOV EBP,ESP */
    s3_instruction(c, 0x008682dbu, 1u, 0x51ull, 0x0ull);
    {   /* 008682db PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008682dcu, 1u, 0x51ull, 0x0ull);
    {   /* 008682dc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008682ddu, 1u, 0x53ull, 0x0ull);
    {   /* 008682dd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008682deu, 1u, 0x56ull, 0x0ull);
    {   /* 008682de PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008682dfu, 1u, 0x57ull, 0x0ull);
    {   /* 008682df PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008682e0u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 008682e0 MOV EDI,ECX */
    s3_instruction(c, 0x008682e2u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 008682e2 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x008682e4u, 2u, 0xc085ull, 0x0ull);
    {   /* 008682e4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008682e6u, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 008682e6 MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x008682e9u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008682f0; }  /* 008682e9 JNE 0x8682f0 */
    s3_instruction(c, 0x008682ebu, 3u, 0xfc4521ull, 0x0ull);
    {   /* 008682eb AND dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008682eeu, 2u, 0x6ebull, 0x0ull);
    goto L_008682f6;  /* 008682ee JMP 0x8682f6 */
L_008682f0: ;
    s3_instruction(c, 0x008682f0u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 008682f0 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x008682f3u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 008682f3 MOV dword ptr [EBP + -0x4],EAX */
L_008682f6: ;
    s3_instruction(c, 0x008682f6u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 008682f6 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008682f9u, 3u, 0xfffe83ull, 0x0ull);
    {   /* 008682f9 CMP ESI,-0x1 */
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
    s3_instruction(c, 0x008682fcu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00868301; }  /* 008682fc JNE 0x868301 */
    s3_instruction(c, 0x008682feu, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 008682fe MOV ESI,dword ptr [EBP + -0x4] */
L_00868301: ;
    s3_instruction(c, 0x00868301u, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 00868301 LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x00868304u, 1u, 0x50ull, 0x0ull);
    {   /* 00868304 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868305u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00868305 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00868308u, 2u, 0x26aull, 0x0ull);
    {   /* 00868308 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086830au, 1u, 0x40ull, 0x0ull);
    {   /* 0086830a INC EAX */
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
    s3_instruction(c, 0x0086830bu, 1u, 0x50ull, 0x0ull);
    {   /* 0086830b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086830cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0086830c MOV ECX,EDI */
    s3_instruction(c, 0x0086830eu, 5u, 0x2384e8ull, 0x0ull);
    {   /* 0086830e CALL 0x86a697 */
        c->r[4] -= 4; wr32(c->r[4], 0x868313u);
        CALL_FN(0086a697);
    }
    s3_verify_return(c, 0x00868313u);
    s3_instruction(c, 0x00868313u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00868313 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00868315u, 2u, 0xde8bull, 0x0ull);
    c->r[3] = c->r[6];  /* 00868315 MOV EBX,ESI */
    s3_instruction(c, 0x00868317u, 7u, 0x8f53c8dull, 0x0ull);
    c->r[7] = (c->r[6] * 8u + 0x8u);  /* 00868317 LEA EDI,dword ptr [ESI*0x8 + 0x8] */
    s3_instruction(c, 0x0086831eu, 6u, 0x1ffffffff669ull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x1fffffffu);  /* 0086831e IMUL ESI,ESI,0x1fffffff */
    s3_instruction(c, 0x00868324u, 3u, 0xfc7503ull, 0x0ull);
    {   /* 00868324 ADD ESI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xfffffffcu));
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
    s3_instruction(c, 0x00868327u, 3u, 0x3e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x3u);  /* 00868327 SHL EBX,0x3 */
    s3_instruction(c, 0x0086832au, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 0086832a SHL ESI,0x3 */
    s3_instruction(c, 0x0086832du, 3u, 0x30c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[0]);  /* 0086832d LEA ECX,dword ptr [EBX + EAX*0x1] */
    s3_instruction(c, 0x00868330u, 1u, 0x56ull, 0x0ull);
    {   /* 00868330 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868331u, 1u, 0x51ull, 0x0ull);
    {   /* 00868331 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868332u, 2u, 0xc703ull, 0x0ull);
    {   /* 00868332 ADD EAX,EDI */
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
    s3_instruction(c, 0x00868334u, 1u, 0x50ull, 0x0ull);
    {   /* 00868334 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868335u, 5u, 0x1f9216e8ull, 0x0ull);
    {   /* 00868335 CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x86833au);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x0086833au);
    s3_instruction(c, 0x0086833au, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 0086833a MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0086833du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0086833d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0086833fu, 3u, 0x7348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[0]);  /* 0086833f LEA ESI,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x00868342u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00868342 ADD ESP,0xc */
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
    s3_instruction(c, 0x00868345u, 3u, 0x33c8dull, 0x0ull);
    c->r[7] = (c->r[3] + c->r[0]);  /* 00868345 LEA EDI,dword ptr [EBX + EAX*0x1] */
L_00868348: ;
    s3_instruction(c, 0x00868348u, 2u, 0xfe3bull, 0x0ull);
    {   /* 00868348 CMP EDI,ESI */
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
    s3_instruction(c, 0x0086834au, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0086835a; }  /* 0086834a JAE 0x86835a */
    s3_instruction(c, 0x0086834cu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0086834c MOV EAX,EDI */
    s3_instruction(c, 0x0086834eu, 1u, 0x50ull, 0x0ull);
    {   /* 0086834e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086834fu, 3u, 0x8c783ull, 0x0ull);
    {   /* 0086834f ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    s3_instruction(c, 0x00868352u, 5u, 0x2c3ce8ull, 0x0ull);
    {   /* 00868352 CALL 0x86af93 */
        c->r[4] -= 4; wr32(c->r[4], 0x868357u);
        CALL_FN(0086af93);
    }
    s3_verify_return(c, 0x00868357u);
    s3_instruction(c, 0x00868357u, 1u, 0x59ull, 0x0ull);
    {   /* 00868357 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00868358u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00868348;  /* 00868358 JMP 0x868348 */
L_0086835a: ;
    s3_instruction(c, 0x0086835au, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0086835a MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0086835du, 1u, 0x5full, 0x0ull);
    {   /* 0086835d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0086835eu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0086835e MOV EAX,EBX */
    s3_instruction(c, 0x00868360u, 2u, 0x103ull, 0x0ull);
    {   /* 00868360 ADD EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x00868362u, 1u, 0x5eull, 0x0ull);
    {   /* 00868362 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00868363u, 1u, 0x5bull, 0x0ull);
    {   /* 00868363 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00868364u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00868364 LEAVE */
    s3_instruction(c, 0x00868365u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00868365 RET 0x4 */
}
void fn_00868690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00868690u, 1u, 0x56ull, 0x0ull);
    {   /* 00868690 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868691u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00868691 MOV ESI,ECX */
    s3_instruction(c, 0x00868693u, 2u, 0x6aull, 0x0ull);
    {   /* 00868693 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868695u, 3u, 0x1076ffull, 0x0ull);
    {   /* 00868695 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868698u, 5u, 0x2504e8ull, 0x0ull);
    {   /* 00868698 CALL 0x86aba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x86869du);
        CALL_FN(0086aba1);
    }
    s3_verify_return(c, 0x0086869du);
    s3_instruction(c, 0x0086869du, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 0086869d MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x008686a0u, 2u, 0xc985ull, 0x0ull);
    {   /* 008686a0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008686a2u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008686a9; }  /* 008686a2 JNE 0x8686a9 */
    s3_instruction(c, 0x008686a4u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 008686a4 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x008686a7u, 2u, 0x20ebull, 0x0ull);
    goto L_008686c9;  /* 008686a7 JMP 0x8686c9 */
L_008686a9: ;
    s3_instruction(c, 0x008686a9u, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 008686a9 LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x008686acu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 008686ac NEG EAX */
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
    s3_instruction(c, 0x008686aeu, 2u, 0xc01bull, 0x0ull);
    {   /* 008686ae SBB EAX,EAX */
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
    s3_instruction(c, 0x008686b0u, 2u, 0xc223ull, 0x0ull);
    {   /* 008686b0 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008686b2u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 008686b2 MOV EDX,ECX */
    s3_instruction(c, 0x008686b4u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 008686b4 ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x008686b7u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 008686b7 NEG EDX */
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
    s3_instruction(c, 0x008686b9u, 2u, 0xd21bull, 0x0ull);
    {   /* 008686b9 SBB EDX,EDX */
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
    s3_instruction(c, 0x008686bbu, 2u, 0xd123ull, 0x0ull);
    {   /* 008686bb AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008686bdu, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 008686bd MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x008686c0u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 008686c0 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x008686c3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 008686c3 NEG EAX */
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
    s3_instruction(c, 0x008686c5u, 2u, 0xc01bull, 0x0ull);
    {   /* 008686c5 SBB EAX,EAX */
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
    s3_instruction(c, 0x008686c7u, 2u, 0xc123ull, 0x0ull);
    {   /* 008686c7 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008686c9: ;
    s3_instruction(c, 0x008686c9u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 008686c9 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x008686ccu, 1u, 0x5eull, 0x0ull);
    {   /* 008686cc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008686cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008686cd RET */
}
void fn_008686ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008686ceu, 1u, 0x56ull, 0x0ull);
    {   /* 008686ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008686cfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008686cf MOV ESI,ECX */
    s3_instruction(c, 0x008686d1u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 008686d1 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x008686d4u, 2u, 0xc085ull, 0x0ull);
    {   /* 008686d4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008686d6u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_008686fa; }  /* 008686d6 JE 0x8686fa */
    s3_instruction(c, 0x008686d8u, 1u, 0x57ull, 0x0ull);
    {   /* 008686d8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008686d9: ;
    s3_instruction(c, 0x008686d9u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 008686d9 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x008686dcu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 008686dc NEG EAX */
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
    s3_instruction(c, 0x008686deu, 2u, 0xc01bull, 0x0ull);
    {   /* 008686de SBB EAX,EAX */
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
    s3_instruction(c, 0x008686e0u, 2u, 0xc123ull, 0x0ull);
    {   /* 008686e0 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008686e2u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 008686e2 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008686e5u, 1u, 0x50ull, 0x0ull);
    {   /* 008686e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008686e6u, 5u, 0xffb9a643e8ull, 0x0ull);
    {   /* 008686e6 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x8686ebu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x008686ebu);
    s3_instruction(c, 0x008686ebu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 008686eb MOV EAX,EDI */
    s3_instruction(c, 0x008686edu, 3u, 0x10c783ull, 0x0ull);
    {   /* 008686ed ADD EDI,0x10 */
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
    s3_instruction(c, 0x008686f0u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 008686f0 NEG EAX */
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
    s3_instruction(c, 0x008686f2u, 2u, 0xc01bull, 0x0ull);
    {   /* 008686f2 SBB EAX,EAX */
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
    s3_instruction(c, 0x008686f4u, 2u, 0xc723ull, 0x0ull);
    {   /* 008686f4 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008686f6u, 1u, 0x59ull, 0x0ull);
    {   /* 008686f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008686f7u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_008686d9; }  /* 008686f7 JNE 0x8686d9 */
    s3_instruction(c, 0x008686f9u, 1u, 0x5full, 0x0ull);
    {   /* 008686f9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_008686fa: ;
    s3_instruction(c, 0x008686fau, 4u, 0x106683ull, 0x0ull);
    {   /* 008686fa AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008686feu, 4u, 0xc6683ull, 0x0ull);
    {   /* 008686fe AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00868702u, 4u, 0x86683ull, 0x0ull);
    {   /* 00868702 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00868706u, 1u, 0x5eull, 0x0ull);
    {   /* 00868706 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00868707u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00868707 RET */
}
void fn_00868abc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00868abcu, 5u, 0xac882ab8ull, 0x0ull);
    c->r[0] = 0xac882au;  /* 00868abc MOV EAX,0xac882a */
    s3_instruction(c, 0x00868ac1u, 5u, 0x1f80d2e8ull, 0x0ull);
    {   /* 00868ac1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x868ac6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00868ac6u);
    s3_instruction(c, 0x00868ac6u, 1u, 0x51ull, 0x0ull);
    {   /* 00868ac6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868ac7u, 2u, 0x786aull, 0x0ull);
    {   /* 00868ac7 PUSH 0x78 */
        uint32_t v_ = 0x78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868ac9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00868ac9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00868aceu, 5u, 0xffb9a592e8ull, 0x0ull);
    {   /* 00868ace CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x868ad3u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00868ad3u);
    TAIL_FN(00868ad3); return;
}
void fn_00868ad3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00868ad3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00868ad3 MOV ECX,EAX */
    s3_instruction(c, 0x00868ad5u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00868ad5 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00868ad8u, 2u, 0xc033ull, 0x0ull);
    {   /* 00868ad8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00868adau, 2u, 0xc83bull, 0x0ull);
    {   /* 00868ada CMP ECX,EAX */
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
    s3_instruction(c, 0x00868adcu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00868adc MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00868adfu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00868ae6; }  /* 00868adf JE 0x868ae6 */
    s3_instruction(c, 0x00868ae1u, 5u, 0xce8ull, 0x0ull);
    {   /* 00868ae1 CALL 0x868af2 */
        c->r[4] -= 4; wr32(c->r[4], 0x868ae6u);
        CALL_FN(00868af2);
    }
    s3_verify_return(c, 0x00868ae6u);
L_00868ae6: ;
    s3_instruction(c, 0x00868ae6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00868ae6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00868ae9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00868ae9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00868af0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00868af0 LEAVE */
    s3_instruction(c, 0x00868af1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00868af1 RET */
}
void fn_00868af2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00868af2u, 5u, 0xac885db8ull, 0x0ull);
    c->r[0] = 0xac885du;  /* 00868af2 MOV EAX,0xac885d */
    s3_instruction(c, 0x00868af7u, 5u, 0x1f809ce8ull, 0x0ull);
    {   /* 00868af7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x868afcu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00868afcu);
    s3_instruction(c, 0x00868afcu, 1u, 0x51ull, 0x0ull);
    {   /* 00868afc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868afdu, 1u, 0x56ull, 0x0ull);
    {   /* 00868afd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868afeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00868afe MOV ESI,ECX */
    s3_instruction(c, 0x00868b00u, 2u, 0xc6aull, 0x0ull);
    {   /* 00868b00 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868b02u, 2u, 0x6aull, 0x0ull);
    {   /* 00868b02 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868b04u, 1u, 0x56ull, 0x0ull);
    {   /* 00868b04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868b05u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00868b05 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00868b08u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00868b08 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00868b0eu, 5u, 0x1f852de8ull, 0x0ull);
    {   /* 00868b0e CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x868b13u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00868b13u);
    s3_instruction(c, 0x00868b13u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00868b13 ADD ESP,0xc */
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
    s3_instruction(c, 0x00868b16u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00868b16 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00868b1au, 2u, 0x16aull, 0x0ull);
    {   /* 00868b1a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868b1cu, 1u, 0x58ull, 0x0ull);
    {   /* 00868b1c POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00868b1du, 5u, 0x41456968ull, 0x0ull);
    {   /* 00868b1d PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868b22u, 5u, 0x46341468ull, 0x0ull);
    {   /* 00868b22 PUSH 0x463414 */
        uint32_t v_ = 0x463414u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868b27u, 2u, 0x46aull, 0x0ull);
    {   /* 00868b27 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868b29u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 00868b29 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x00868b2cu, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 00868b2c MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x00868b2fu, 2u, 0x46aull, 0x0ull);
    {   /* 00868b2f PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868b31u, 3u, 0x54468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x54u);  /* 00868b31 LEA EAX,dword ptr [ESI + 0x54] */
    s3_instruction(c, 0x00868b34u, 1u, 0x50ull, 0x0ull);
    {   /* 00868b34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868b35u, 5u, 0x1f8f04e8ull, 0x0ull);
    {   /* 00868b35 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x868b3au);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00868b3au);
    s3_instruction(c, 0x00868b3au, 4u, 0x646683ull, 0x0ull);
    {   /* 00868b3a AND dword ptr [ESI + 0x64],0x0 */
        uint32_t ad_ = (c->r[6] + 0x64u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00868b3eu, 5u, 0x40262e68ull, 0x0ull);
    {   /* 00868b3e PUSH 0x40262e */
        uint32_t v_ = 0x40262eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868b43u, 5u, 0x4281bc68ull, 0x0ull);
    {   /* 00868b43 PUSH 0x4281bc */
        uint32_t v_ = 0x4281bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868b48u, 2u, 0x46aull, 0x0ull);
    {   /* 00868b48 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868b4au, 2u, 0x46aull, 0x0ull);
    {   /* 00868b4a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868b4cu, 3u, 0x68468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x68u);  /* 00868b4c LEA EAX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x00868b4fu, 1u, 0x50ull, 0x0ull);
    {   /* 00868b4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00868b50u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00868b50 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00868b54u, 5u, 0x1f8ee5e8ull, 0x0ull);
    {   /* 00868b54 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x868b59u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00868b59u);
    s3_instruction(c, 0x00868b59u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00868b59 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00868b5cu, 6u, 0xb3a2d406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3a2d4u));  /* 00868b5c MOV dword ptr [ESI],0xb3a2d4 */
    s3_instruction(c, 0x00868b62u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00868b62 MOV EAX,ESI */
    s3_instruction(c, 0x00868b64u, 1u, 0x5eull, 0x0ull);
    {   /* 00868b64 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00868b65u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00868b65 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00868b6cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00868b6c LEAVE */
    s3_instruction(c, 0x00868b6du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00868b6d RET */
}
void fn_0086a59e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086a59eu, 1u, 0x56ull, 0x0ull);
    {   /* 0086a59e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086a59fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0086a59f MOV ESI,ECX */
    s3_instruction(c, 0x0086a5a1u, 4u, 0x47e83ull, 0x0ull);
    {   /* 0086a5a1 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x0086a5a5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086a5b2; }  /* 0086a5a5 JE 0x86a5b2 */
    s3_instruction(c, 0x0086a5a7u, 2u, 0x6aull, 0x0ull);
    {   /* 0086a5a7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086a5a9u, 5u, 0xffffdb39e8ull, 0x0ull);
    {   /* 0086a5a9 CALL 0x8680e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x86a5aeu);
        recomp_call(c, 0x8680e7u);
    }
    s3_verify_return(c, 0x0086a5aeu);
    s3_instruction(c, 0x0086a5aeu, 4u, 0x46683ull, 0x0ull);
    {   /* 0086a5ae AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0086a5b2: ;
    s3_instruction(c, 0x0086a5b2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0086a5b2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086a5b7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086a5c4; }  /* 0086a5b7 JE 0x86a5c4 */
    s3_instruction(c, 0x0086a5b9u, 1u, 0x56ull, 0x0ull);
    {   /* 0086a5b9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086a5bau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0086a5ba MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0086a5bfu, 5u, 0xffb98c29e8ull, 0x0ull);
    {   /* 0086a5bf CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x86a5c4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0086a5c4u);
L_0086a5c4: ;
    s3_instruction(c, 0x0086a5c4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0086a5c4 MOV EAX,ESI */
    s3_instruction(c, 0x0086a5c6u, 1u, 0x5eull, 0x0ull);
    {   /* 0086a5c6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086a5c7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0086a5c7 RET 0x4 */
}
static void body_0086a697(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x86a77cu: goto L_0086a77c;
    default: break;
    }
    s3_instruction(c, 0x0086a697u, 1u, 0x55ull, 0x0ull);
    {   /* 0086a697 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086a698u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0086a698 MOV EBP,ESP */
    s3_instruction(c, 0x0086a69au, 1u, 0x51ull, 0x0ull);
    {   /* 0086a69a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086a69bu, 1u, 0x53ull, 0x0ull);
    {   /* 0086a69b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086a69cu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0086a69c MOV EBX,ECX */
    s3_instruction(c, 0x0086a69eu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0086a69e MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0086a6a0u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086a6a0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086a6a2u, 1u, 0x56ull, 0x0ull);
    {   /* 0086a6a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086a6a3u, 1u, 0x57ull, 0x0ull);
    {   /* 0086a6a3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086a6a4u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0086a6a4 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0086a6a7u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0086a6ad; }  /* 0086a6a7 JNE 0x86a6ad */
    s3_instruction(c, 0x0086a6a9u, 2u, 0xff33ull, 0x0ull);
    {   /* 0086a6a9 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086a6abu, 2u, 0x3ebull, 0x0ull);
    goto L_0086a6b0;  /* 0086a6ab JMP 0x86a6b0 */
L_0086a6ad: ;
    s3_instruction(c, 0x0086a6adu, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 0086a6ad MOV EDI,dword ptr [EAX + -0x4] */
L_0086a6b0: ;
    s3_instruction(c, 0x0086a6b0u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0086a6b0 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0086a6b3u, 2u, 0xf73bull, 0x0ull);
    {   /* 0086a6b3 CMP ESI,EDI */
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
    s3_instruction(c, 0x0086a6b5u, 2u, 0x2577ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0086a6dc; }  /* 0086a6b5 JA 0x86a6dc */
    s3_instruction(c, 0x0086a6b7u, 3u, 0xf80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[7] * 8u);  /* 0086a6b7 LEA ECX,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x0086a6bau, 3u, 0xf03c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[6] * 8u);  /* 0086a6ba LEA EDI,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x0086a6bdu, 2u, 0xf93bull, 0x0ull);
    {   /* 0086a6bd CMP EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086a6bfu, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 0086a6bf MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x0086a6c2u, 6u, 0xb7830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0086a77f; }  /* 0086a6c2 JAE 0x86a77f */
L_0086a6c8: ;
    s3_instruction(c, 0x0086a6c8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0086a6c8 MOV ECX,EDI */
    s3_instruction(c, 0x0086a6cau, 5u, 0xffffd786e8ull, 0x0ull);
    {   /* 0086a6ca CALL 0x867e55 */
        c->r[4] -= 4; wr32(c->r[4], 0x86a6cfu);
        CALL_FN(00867e55);
    }
    s3_verify_return(c, 0x0086a6cfu);
    s3_instruction(c, 0x0086a6cfu, 3u, 0x8c783ull, 0x0ull);
    {   /* 0086a6cf ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    s3_instruction(c, 0x0086a6d2u, 3u, 0x87d3bull, 0x0ull);
    {   /* 0086a6d2 CMP EDI,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086a6d5u, 2u, 0xf172ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0086a6c8; }  /* 0086a6d5 JB 0x86a6c8 */
    s3_instruction(c, 0x0086a6d7u, 5u, 0xa3e9ull, 0x0ull);
    goto L_0086a77f;  /* 0086a6d7 JMP 0x86a77f */
L_0086a6dc: ;
    s3_instruction(c, 0x0086a6dcu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0086a6dc MOV ECX,EBX */
    s3_instruction(c, 0x0086a6deu, 5u, 0x202ce8ull, 0x0ull);
    {   /* 0086a6de CALL 0x86c70f */
        c->r[4] -= 4; wr32(c->r[4], 0x86a6e3u);
        CALL_FN(0086c70f);
    }
    s3_verify_return(c, 0x0086a6e3u);
    s3_instruction(c, 0x0086a6e3u, 2u, 0xf03bull, 0x0ull);
    {   /* 0086a6e3 CMP ESI,EAX */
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
    s3_instruction(c, 0x0086a6e5u, 2u, 0x2c77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0086a713; }  /* 0086a6e5 JA 0x86a713 */
    s3_instruction(c, 0x0086a6e7u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 0086a6e7 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086a6ebu, 6u, 0x8e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0086a77f; }  /* 0086a6eb JNE 0x86a77f */
    s3_instruction(c, 0x0086a6f1u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0086a6f1 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0086a6f3u, 3u, 0xf00c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[6] * 8u);  /* 0086a6f3 LEA ECX,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x0086a6f6u, 3u, 0xf8348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[7] * 8u);  /* 0086a6f6 LEA ESI,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x0086a6f9u, 2u, 0xf13bull, 0x0ull);
    {   /* 0086a6f9 CMP ESI,ECX */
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
    s3_instruction(c, 0x0086a6fbu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 0086a6fb MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x0086a6feu, 2u, 0x7c73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0086a77c; }  /* 0086a6fe JAE 0x86a77c */
L_0086a700: ;
    s3_instruction(c, 0x0086a700u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0086a700 MOV EAX,ESI */
    s3_instruction(c, 0x0086a702u, 1u, 0x50ull, 0x0ull);
    {   /* 0086a702 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086a703u, 3u, 0x8c683ull, 0x0ull);
    {   /* 0086a703 ADD ESI,0x8 */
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
    s3_instruction(c, 0x0086a706u, 5u, 0x888e8ull, 0x0ull);
    {   /* 0086a706 CALL 0x86af93 */
        c->r[4] -= 4; wr32(c->r[4], 0x86a70bu);
        CALL_FN(0086af93);
    }
    s3_verify_return(c, 0x0086a70bu);
    s3_instruction(c, 0x0086a70bu, 3u, 0xc753bull, 0x0ull);
    {   /* 0086a70b CMP ESI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086a70eu, 1u, 0x59ull, 0x0ull);
    {   /* 0086a70e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086a70fu, 2u, 0xef72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0086a700; }  /* 0086a70f JB 0x86a700 */
    s3_instruction(c, 0x0086a711u, 2u, 0x69ebull, 0x0ull);
    goto L_0086a77c;  /* 0086a711 JMP 0x86a77c */
L_0086a713: ;
    s3_instruction(c, 0x0086a713u, 7u, 0x4f5048dull, 0x0ull);
    c->r[0] = (c->r[6] * 8u + 0x4u);  /* 0086a713 LEA EAX,dword ptr [ESI*0x8 + 0x4] */
    s3_instruction(c, 0x0086a71au, 1u, 0x50ull, 0x0ull);
    {   /* 0086a71a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086a71bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0086a71b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0086a720u, 5u, 0xffb98940e8ull, 0x0ull);
    {   /* 0086a720 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x86a725u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0086a725u);
    TAIL_FN2(0086a725); return;
L_0086a77c: ;
    s3_instruction(c, 0x0086a77cu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0086a77c MOV ESI,dword ptr [EBP + 0x8] */
L_0086a77f: ;
    s3_instruction(c, 0x0086a77fu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0086a77f MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0086a781u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086a781 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086a783u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086a788; }  /* 0086a783 JE 0x86a788 */
    s3_instruction(c, 0x0086a785u, 3u, 0xfc7089ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0086a785 MOV dword ptr [EAX + -0x4],ESI */
L_0086a788: ;
    s3_instruction(c, 0x0086a788u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0086a788 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0086a78au, 1u, 0x5full, 0x0ull);
    {   /* 0086a78a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0086a78bu, 1u, 0x5eull, 0x0ull);
    {   /* 0086a78b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086a78cu, 1u, 0x5bull, 0x0ull);
    {   /* 0086a78c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0086a78du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0086a78d LEAVE */
    s3_instruction(c, 0x0086a78eu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0086a78e RET 0xc */
}
void fn_0086a697(X86 *RECOMP_CTX c) { body_0086a697(c, 0u); }
void fn_0086a77c(X86 *RECOMP_CTX c) { body_0086a697(c, 0x86a77cu); }
void fn_0086a725(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086a725u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0086a725 MOV ESI,EAX */
    s3_instruction(c, 0x0086a727u, 3u, 0x4c683ull, 0x0ull);
    {   /* 0086a727 ADD ESI,0x4 */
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
    s3_instruction(c, 0x0086a72au, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 0086a72a TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086a72eu, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0086a74e; }  /* 0086a72e JNE 0x86a74e */
    s3_instruction(c, 0x0086a730u, 3u, 0xfe1c8dull, 0x0ull);
    c->r[3] = (c->r[6] + c->r[7] * 8u);  /* 0086a730 LEA EBX,dword ptr [ESI + EDI*0x8] */
    s3_instruction(c, 0x0086a733u, 2u, 0xcebull, 0x0ull);
    goto L_0086a741;  /* 0086a733 JMP 0x86a741 */
L_0086a735: ;
    s3_instruction(c, 0x0086a735u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0086a735 MOV EAX,EBX */
    s3_instruction(c, 0x0086a737u, 1u, 0x50ull, 0x0ull);
    {   /* 0086a737 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086a738u, 3u, 0x8c383ull, 0x0ull);
    {   /* 0086a738 ADD EBX,0x8 */
        uint32_t a_ = c->r[3], b_ = 0x8u;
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
    s3_instruction(c, 0x0086a73bu, 5u, 0x853e8ull, 0x0ull);
    {   /* 0086a73b CALL 0x86af93 */
        c->r[4] -= 4; wr32(c->r[4], 0x86a740u);
        CALL_FN(0086af93);
    }
    s3_verify_return(c, 0x0086a740u);
    s3_instruction(c, 0x0086a740u, 1u, 0x59ull, 0x0ull);
    {   /* 0086a740 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0086a741: ;
    s3_instruction(c, 0x0086a741u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0086a741 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0086a744u, 3u, 0xc6048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 8u);  /* 0086a744 LEA EAX,dword ptr [ESI + EAX*0x8] */
    s3_instruction(c, 0x0086a747u, 2u, 0xd83bull, 0x0ull);
    {   /* 0086a747 CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086a749u, 2u, 0xea72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0086a735; }  /* 0086a749 JB 0x86a735 */
    s3_instruction(c, 0x0086a74bu, 3u, 0xfc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 0086a74b MOV EBX,dword ptr [EBP + -0x4] */
L_0086a74e: ;
    s3_instruction(c, 0x0086a74eu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0086a74e MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0086a750u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086a750 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086a752u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086a77a; }  /* 0086a752 JE 0x86a77a */
    s3_instruction(c, 0x0086a754u, 4u, 0x10c45f6ull, 0x0ull);
    {   /* 0086a754 TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086a758u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0086a76a; }  /* 0086a758 JNE 0x86a76a */
    s3_instruction(c, 0x0086a75au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0086a75a MOV ECX,EDI */
    s3_instruction(c, 0x0086a75cu, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 0086a75c SHL ECX,0x3 */
    s3_instruction(c, 0x0086a75fu, 1u, 0x51ull, 0x0ull);
    {   /* 0086a75f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086a760u, 1u, 0x50ull, 0x0ull);
    {   /* 0086a760 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086a761u, 1u, 0x56ull, 0x0ull);
    {   /* 0086a761 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086a762u, 5u, 0x1f6499e8ull, 0x0ull);
    {   /* 0086a762 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x86a767u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x0086a767u);
    s3_instruction(c, 0x0086a767u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0086a767 ADD ESP,0xc */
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
L_0086a76a: ;
    s3_instruction(c, 0x0086a76au, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0086a76a MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0086a76cu, 3u, 0x4e883ull, 0x0ull);
    {   /* 0086a76c SUB EAX,0x4 */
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
    s3_instruction(c, 0x0086a76fu, 1u, 0x50ull, 0x0ull);
    {   /* 0086a76f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086a770u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0086a770 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0086a775u, 5u, 0xffb98a73e8ull, 0x0ull);
    {   /* 0086a775 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x86a77au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0086a77au);
L_0086a77a: ;
    s3_instruction(c, 0x0086a77au, 2u, 0x3389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[6]));  /* 0086a77a MOV dword ptr [EBX],ESI */
    TAIL_FN(0086a77c); return;
}
void fn_0086aba1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086aba1u, 1u, 0x56ull, 0x0ull);
    {   /* 0086aba1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086aba2u, 2u, 0x6aull, 0x0ull);
    {   /* 0086aba2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086aba4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0086aba4 MOV ESI,ECX */
    s3_instruction(c, 0x0086aba6u, 5u, 0x1c43e8ull, 0x0ull);
    {   /* 0086aba6 CALL 0x86c7ee */
        c->r[4] -= 4; wr32(c->r[4], 0x86ababu);
        CALL_FN(0086c7ee);
    }
    s3_verify_return(c, 0x0086ababu);
    s3_instruction(c, 0x0086ababu, 1u, 0x59ull, 0x0ull);
    {   /* 0086abab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086abacu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 0086abac MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0086abb0u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0086abb0 MOV EDX,ECX */
    s3_instruction(c, 0x0086abb2u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0086abb2 ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0086abb5u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0086abb5 NEG EDX */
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
    s3_instruction(c, 0x0086abb7u, 2u, 0xd21bull, 0x0ull);
    {   /* 0086abb7 SBB EDX,EDX */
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
    s3_instruction(c, 0x0086abb9u, 2u, 0xd123ull, 0x0ull);
    {   /* 0086abb9 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086abbbu, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 0086abbb MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0086abbfu, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 0086abbf MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x0086abc2u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0086abc2 MOV EDX,ECX */
    s3_instruction(c, 0x0086abc4u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0086abc4 ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0086abc7u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0086abc7 NEG EDX */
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
    s3_instruction(c, 0x0086abc9u, 2u, 0xd21bull, 0x0ull);
    {   /* 0086abc9 SBB EDX,EDX */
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
    s3_instruction(c, 0x0086abcbu, 2u, 0xd123ull, 0x0ull);
    {   /* 0086abcb AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086abcdu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0086abcd MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0086abd0u, 3u, 0x846ffull, 0x0ull);
    {   /* 0086abd0 INC dword ptr [ESI + 0x8] */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x0086abd3u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0086abd3 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0086abd6u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0086abd6 NEG EAX */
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
    s3_instruction(c, 0x0086abd8u, 2u, 0xc01bull, 0x0ull);
    {   /* 0086abd8 SBB EAX,EAX */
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
    s3_instruction(c, 0x0086abdau, 2u, 0xc123ull, 0x0ull);
    {   /* 0086abda AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086abdcu, 1u, 0x5eull, 0x0ull);
    {   /* 0086abdc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086abddu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0086abdd RET 0x8 */
}
void fn_0086af93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086af93u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0086af93 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0086af97u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086af97 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086af99u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086afa0; }  /* 0086af99 JE 0x86afa0 */
    s3_instruction(c, 0x0086af9bu, 4u, 0x46083ull, 0x0ull);
    {   /* 0086af9b AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086af9fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0086af9f RET */
L_0086afa0: ;
    s3_instruction(c, 0x0086afa0u, 2u, 0xc033ull, 0x0ull);
    {   /* 0086afa0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086afa2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0086afa2 RET */
}
void fn_0086c70f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086c70fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0086c70f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0086c711u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086c711 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086c713u, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0086c716; }  /* 0086c713 JNE 0x86c716 */
    s3_instruction(c, 0x0086c715u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0086c715 RET */
L_0086c716: ;
    s3_instruction(c, 0x0086c716u, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 0086c716 MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x0086c719u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086c719 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086c71bu, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0086c71f; }  /* 0086c71b JGE 0x86c71f */
    s3_instruction(c, 0x0086c71du, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 0086c71d NOT EAX */
L_0086c71f: ;
    s3_instruction(c, 0x0086c71fu, 3u, 0xfcc083ull, 0x0ull);
    {   /* 0086c71f ADD EAX,-0x4 */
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
    s3_instruction(c, 0x0086c722u, 3u, 0x3e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x3u);  /* 0086c722 SHR EAX,0x3 */
    s3_instruction(c, 0x0086c725u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0086c725 RET */
}
void fn_0086c7ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086c7eeu, 5u, 0xac89a6b8ull, 0x0ull);
    c->r[0] = 0xac89a6u;  /* 0086c7ee MOV EAX,0xac89a6 */
    s3_instruction(c, 0x0086c7f3u, 5u, 0x1f43a0e8ull, 0x0ull);
    {   /* 0086c7f3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x86c7f8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0086c7f8u);
    s3_instruction(c, 0x0086c7f8u, 1u, 0x51ull, 0x0ull);
    {   /* 0086c7f8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086c7f9u, 6u, 0xbf66d00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66d0u);  /* 0086c7f9 MOV ECX,dword ptr [0xbf66d0] */
    s3_instruction(c, 0x0086c7ffu, 5u, 0x126e8ull, 0x0ull);
    {   /* 0086c7ff CALL 0x86c92a */
        c->r[4] -= 4; wr32(c->r[4], 0x86c804u);
        CALL_FN(0086c92a);
    }
    s3_verify_return(c, 0x0086c804u);
    s3_instruction(c, 0x0086c804u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0086c804 MOV ECX,EAX */
    s3_instruction(c, 0x0086c806u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0086c806 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0086c809u, 2u, 0xc033ull, 0x0ull);
    {   /* 0086c809 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086c80bu, 2u, 0xc83bull, 0x0ull);
    {   /* 0086c80b CMP ECX,EAX */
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
    s3_instruction(c, 0x0086c80du, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0086c80d MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0086c810u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086c817; }  /* 0086c810 JE 0x86c817 */
    s3_instruction(c, 0x0086c812u, 5u, 0x43e8ull, 0x0ull);
    {   /* 0086c812 CALL 0x86c85a */
        c->r[4] -= 4; wr32(c->r[4], 0x86c817u);
        CALL_FN(0086c85a);
    }
    s3_verify_return(c, 0x0086c817u);
L_0086c817: ;
    s3_instruction(c, 0x0086c817u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0086c817 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0086c81au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0086c81a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0086c821u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0086c821 LEAVE */
    s3_instruction(c, 0x0086c822u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0086c822 RET */
}
void fn_0086c85a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086c85au, 1u, 0x56ull, 0x0ull);
    {   /* 0086c85a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086c85bu, 2u, 0xc6aull, 0x0ull);
    {   /* 0086c85b PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086c85du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0086c85d MOV ESI,ECX */
    s3_instruction(c, 0x0086c85fu, 2u, 0x6aull, 0x0ull);
    {   /* 0086c85f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086c861u, 1u, 0x56ull, 0x0ull);
    {   /* 0086c861 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086c862u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0086c862 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0086c868u, 5u, 0x1f47d3e8ull, 0x0ull);
    {   /* 0086c868 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x86c86du);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0086c86du);
    s3_instruction(c, 0x0086c86du, 7u, 0xb3a2fc0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb3a2fcu));  /* 0086c86d MOV dword ptr [ESI + 0xc],0xb3a2fc */
    s3_instruction(c, 0x0086c874u, 4u, 0x146683ull, 0x0ull);
    {   /* 0086c874 AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086c878u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0086c878 ADD ESP,0xc */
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
    s3_instruction(c, 0x0086c87bu, 6u, 0xb3a2f806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3a2f8u));  /* 0086c87b MOV dword ptr [ESI],0xb3a2f8 */
    s3_instruction(c, 0x0086c881u, 7u, 0xb3a2f40c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb3a2f4u));  /* 0086c881 MOV dword ptr [ESI + 0xc],0xb3a2f4 */
    s3_instruction(c, 0x0086c888u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0086c888 MOV EAX,ESI */
    s3_instruction(c, 0x0086c88au, 1u, 0x5eull, 0x0ull);
    {   /* 0086c88a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086c88bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0086c88b RET */
}
void fn_0086c92a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086c92au, 5u, 0xac89e0b8ull, 0x0ull);
    c->r[0] = 0xac89e0u;  /* 0086c92a MOV EAX,0xac89e0 */
    s3_instruction(c, 0x0086c92fu, 5u, 0x1f4264e8ull, 0x0ull);
    {   /* 0086c92f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x86c934u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0086c934u);
    s3_instruction(c, 0x0086c934u, 1u, 0x51ull, 0x0ull);
    {   /* 0086c934 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086c935u, 1u, 0x56ull, 0x0ull);
    {   /* 0086c935 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086c936u, 1u, 0x57ull, 0x0ull);
    {   /* 0086c936 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086c937u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0086c937 MOV EDI,ECX */
    s3_instruction(c, 0x0086c939u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0086c939 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0086c93cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0086c93c MOV ECX,ESI */
    s3_instruction(c, 0x0086c93eu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0086c93e MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0086c941u, 5u, 0xffb96820e8ull, 0x0ull);
    {   /* 0086c941 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x86c946u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0086c946u);
    s3_instruction(c, 0x0086c946u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0086c946 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086c94au, 3u, 0x14c783ull, 0x0ull);
    {   /* 0086c94a ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x0086c94du, 3u, 0x3f83ull, 0x0ull);
    {   /* 0086c94d CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x0086c950u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0086c95f; }  /* 0086c950 JNE 0x86c95f */
    s3_instruction(c, 0x0086c952u, 2u, 0x106aull, 0x0ull);
    {   /* 0086c952 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086c954u, 2u, 0x186aull, 0x0ull);
    {   /* 0086c954 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086c956u, 5u, 0xffb9683be8ull, 0x0ull);
    {   /* 0086c956 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x86c95bu);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x0086c95bu);
    s3_instruction(c, 0x0086c95bu, 1u, 0x59ull, 0x0ull);
    {   /* 0086c95b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086c95cu, 1u, 0x59ull, 0x0ull);
    {   /* 0086c95c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0086c95du, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0086c95d MOV dword ptr [EDI],EAX */
L_0086c95f: ;
    s3_instruction(c, 0x0086c95fu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0086c95f MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0086c961u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0086c961 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0086c963u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 0086c963 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x0086c965u, 3u, 0x44effull, 0x0ull);
    {   /* 0086c965 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0086c968u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0086c96d; }  /* 0086c968 JNE 0x86c96d */
    s3_instruction(c, 0x0086c96au, 3u, 0x2683ull, 0x0ull);
    {   /* 0086c96a AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0086c96d: ;
    s3_instruction(c, 0x0086c96du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0086c96d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0086c970u, 1u, 0x5full, 0x0ull);
    {   /* 0086c970 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0086c971u, 1u, 0x5eull, 0x0ull);
    {   /* 0086c971 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086c972u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0086c972 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0086c979u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0086c979 LEAVE */
    s3_instruction(c, 0x0086c97au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0086c97a RET */
}
