#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a39209(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a39209u, 1u, 0x55ull, 0x0ull);
    {   /* 00a39209 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3920au, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a3920a MOV EBP,ESP */
    s3_instruction(c, 0x00a3920cu, 1u, 0x51ull, 0x0ull);
    {   /* 00a3920c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3920du, 1u, 0x53ull, 0x0ull);
    {   /* 00a3920d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3920eu, 1u, 0x56ull, 0x0ull);
    {   /* 00a3920e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3920fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a3920f MOV ESI,ECX */
    s3_instruction(c, 0x00a39211u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a39211 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a39214u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a39214 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a39216u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a39216 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a39218u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a39218 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a3921au, 1u, 0x57ull, 0x0ull);
    {   /* 00a3921a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3921bu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a39227; }  /* 00a3921b JE 0xa39227 */
    s3_instruction(c, 0x00a3921du, 3u, 0xfc5839ull, 0x0ull);
    {   /* 00a3921d CMP dword ptr [EAX + -0x4],EBX */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x00a39220u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a39227; }  /* 00a39220 JE 0xa39227 */
    s3_instruction(c, 0x00a39222u, 5u, 0xffa6653be8ull, 0x0ull);
    {   /* 00a39222 CALL 0x49f762 */
        c->r[4] -= 4; wr32(c->r[4], 0xa39227u);
        recomp_call(c, 0x49f762u);
    }
    s3_verify_return(c, 0x00a39227u);
L_00a39227: ;
    s3_instruction(c, 0x00a39227u, 6u, 0x30489e39ull, 0x0ull);
    {   /* 00a39227 CMP dword ptr [ESI + 0x3048],EBX */
        uint32_t ad_ = (c->r[6] + 0x3048u);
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
    s3_instruction(c, 0x00a3922du, 2u, 0x4c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3927b; }  /* 00a3922d JE 0xa3927b */
    s3_instruction(c, 0x00a3922fu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a3922f MOV dword ptr [EBP + -0x4],EBX */
L_00a39232: ;
    s3_instruction(c, 0x00a39232u, 6u, 0x3054868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3054u));  /* 00a39232 MOV EAX,dword ptr [ESI + 0x3054] */
    s3_instruction(c, 0x00a39238u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a39238 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3923au, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3923f; }  /* 00a3923a JE 0xa3923f */
    s3_instruction(c, 0x00a3923cu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00a3923c MOV EAX,dword ptr [EAX + -0x4] */
L_00a3923f: ;
    s3_instruction(c, 0x00a3923fu, 2u, 0xd83bull, 0x0ull);
    {   /* 00a3923f CMP EBX,EAX */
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
    s3_instruction(c, 0x00a39241u, 2u, 0x387dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a3927b; }  /* 00a39241 JGE 0xa3927b */
    s3_instruction(c, 0x00a39243u, 6u, 0x3054868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3054u));  /* 00a39243 MOV EAX,dword ptr [ESI + 0x3054] */
    s3_instruction(c, 0x00a39249u, 3u, 0x983c8bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + c->r[3] * 4u));  /* 00a39249 MOV EDI,dword ptr [EAX + EBX*0x4] */
    s3_instruction(c, 0x00a3924cu, 2u, 0xff85ull, 0x0ull);
    {   /* 00a3924c TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3924eu, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a39274; }  /* 00a3924e JE 0xa39274 */
    s3_instruction(c, 0x00a39250u, 6u, 0x3058868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3058u));  /* 00a39250 MOV EAX,dword ptr [ESI + 0x3058] */
    s3_instruction(c, 0x00a39256u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00a39256 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a39259u, 5u, 0x19087c83ull, 0x0ull);
    {   /* 00a39259 CMP dword ptr [EAX + ECX*0x1 + 0x19],0x0 */
        uint32_t ad_ = (c->r[0] + c->r[1] + 0x19u);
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
    s3_instruction(c, 0x00a3925eu, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a39274; }  /* 00a3925e JE 0xa39274 */
    s3_instruction(c, 0x00a39260u, 6u, 0x20a0be39ull, 0x0ull);
    {   /* 00a39260 CMP dword ptr [ESI + 0x20a0],EDI */
        uint32_t ad_ = (c->r[6] + 0x20a0u);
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
    s3_instruction(c, 0x00a39266u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a39274; }  /* 00a39266 JE 0xa39274 */
    s3_instruction(c, 0x00a39268u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a39268 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a3926bu, 2u, 0xff6aull, 0x0ull);
    {   /* 00a3926b PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3926du, 5u, 0xffa66512e8ull, 0x0ull);
    {   /* 00a3926d CALL 0x49f784 */
        c->r[4] -= 4; wr32(c->r[4], 0xa39272u);
        recomp_call(c, 0x49f784u);
    }
    s3_verify_return(c, 0x00a39272u);
    s3_instruction(c, 0x00a39272u, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 00a39272 MOV dword ptr [EAX],EDI */
L_00a39274: ;
    s3_instruction(c, 0x00a39274u, 1u, 0x43ull, 0x0ull);
    {   /* 00a39274 INC EBX */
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
    s3_instruction(c, 0x00a39275u, 4u, 0x25fc4583ull, 0x0ull);
    {   /* 00a39275 ADD dword ptr [EBP + -0x4],0x25 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x25u;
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
    s3_instruction(c, 0x00a39279u, 2u, 0xb7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a39232;  /* 00a39279 JMP 0xa39232 */
L_00a3927b: ;
    s3_instruction(c, 0x00a3927bu, 1u, 0x5full, 0x0ull);
    {   /* 00a3927b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a3927cu, 1u, 0x5eull, 0x0ull);
    {   /* 00a3927c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a3927du, 1u, 0x5bull, 0x0ull);
    {   /* 00a3927d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a3927eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a3927e LEAVE */
    s3_instruction(c, 0x00a3927fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a3927f RET 0x4 */
}
void fn_00a3ab7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a3ab7eu, 1u, 0x55ull, 0x0ull);
    {   /* 00a3ab7e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3ab7fu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a3ab7f MOV EBP,ESP */
    s3_instruction(c, 0x00a3ab81u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00a3ab81 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x00a3ab84u, 1u, 0x53ull, 0x0ull);
    {   /* 00a3ab84 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3ab85u, 1u, 0x56ull, 0x0ull);
    {   /* 00a3ab85 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3ab86u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a3ab86 MOV ESI,ECX */
    s3_instruction(c, 0x00a3ab88u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a3ab88 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a3ab8bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a3ab8b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a3ab8du, 1u, 0x57ull, 0x0ull);
    {   /* 00a3ab8d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3ab8eu, 2u, 0xff33ull, 0x0ull);
    {   /* 00a3ab8e XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3ab90u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a3ab90 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a3ab92u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3ab9e; }  /* 00a3ab92 JE 0xa3ab9e */
    s3_instruction(c, 0x00a3ab94u, 3u, 0xfc7839ull, 0x0ull);
    {   /* 00a3ab94 CMP dword ptr [EAX + -0x4],EDI */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x00a3ab97u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3ab9e; }  /* 00a3ab97 JE 0xa3ab9e */
    s3_instruction(c, 0x00a3ab99u, 5u, 0xffa64bc4e8ull, 0x0ull);
    {   /* 00a3ab99 CALL 0x49f762 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3ab9eu);
        recomp_call(c, 0x49f762u);
    }
    s3_verify_return(c, 0x00a3ab9eu);
L_00a3ab9e: ;
    s3_instruction(c, 0x00a3ab9eu, 6u, 0x306ebe39ull, 0x0ull);
    {   /* 00a3ab9e CMP dword ptr [ESI + 0x306e],EDI */
        uint32_t ad_ = (c->r[6] + 0x306eu);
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
    s3_instruction(c, 0x00a3aba4u, 6u, 0xbe840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a3ac68; }  /* 00a3aba4 JE 0xa3ac68 */
    s3_instruction(c, 0x00a3abaau, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 00a3abaa MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x00a3abadu, 3u, 0xf47d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[7]));  /* 00a3abad MOV dword ptr [EBP + -0xc],EDI */
L_00a3abb0: ;
    s3_instruction(c, 0x00a3abb0u, 6u, 0x30ac868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x30acu));  /* 00a3abb0 MOV EAX,dword ptr [ESI + 0x30ac] */
    s3_instruction(c, 0x00a3abb6u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a3abb6 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a3abb8u, 2u, 0x5274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3ac0c; }  /* 00a3abb8 JE 0xa3ac0c */
    s3_instruction(c, 0x00a3abbau, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 00a3abba MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00a3abbdu, 3u, 0xfc483bull, 0x0ull);
    {   /* 00a3abbd CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3abc0u, 2u, 0x4a73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a3ac0c; }  /* 00a3abc0 JAE 0xa3ac0c */
    s3_instruction(c, 0x00a3abc2u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a3abc2 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3abc4u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00a3abc4 MOV dword ptr [EBP + -0x4],EDI */
L_00a3abc7: ;
    s3_instruction(c, 0x00a3abc7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a3abc7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a3abcau, 6u, 0x30ac868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x30acu));  /* 00a3abca MOV EAX,dword ptr [ESI + 0x30ac] */
    s3_instruction(c, 0x00a3abd0u, 2u, 0xc103ull, 0x0ull);
    {   /* 00a3abd0 ADD EAX,ECX */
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
    s3_instruction(c, 0x00a3abd2u, 3u, 0xc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 00a3abd2 MOV ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00a3abd5u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00a3abd5 CMP ECX,EDI */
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
    s3_instruction(c, 0x00a3abd7u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3ac03; }  /* 00a3abd7 JE 0xa3ac03 */
    s3_instruction(c, 0x00a3abd9u, 3u, 0xfc593bull, 0x0ull);
    {   /* 00a3abd9 CMP EBX,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3abdcu, 2u, 0x2573ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a3ac03; }  /* 00a3abdc JAE 0xa3ac03 */
    s3_instruction(c, 0x00a3abdeu, 3u, 0x993c8bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + c->r[3] * 4u));  /* 00a3abde MOV EDI,dword ptr [ECX + EBX*0x4] */
    s3_instruction(c, 0x00a3abe1u, 3u, 0x10408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 00a3abe1 MOV EAX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00a3abe4u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00a3abe4 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a3abe7u, 5u, 0x19087c83ull, 0x0ull);
    {   /* 00a3abe7 CMP dword ptr [EAX + ECX*0x1 + 0x19],0x0 */
        uint32_t ad_ = (c->r[0] + c->r[1] + 0x19u);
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
    s3_instruction(c, 0x00a3abecu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3abfa; }  /* 00a3abec JE 0xa3abfa */
    s3_instruction(c, 0x00a3abeeu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a3abee MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a3abf1u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a3abf1 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3abf3u, 5u, 0xffa64b8ce8ull, 0x0ull);
    {   /* 00a3abf3 CALL 0x49f784 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3abf8u);
        recomp_call(c, 0x49f784u);
    }
    s3_verify_return(c, 0x00a3abf8u);
    s3_instruction(c, 0x00a3abf8u, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 00a3abf8 MOV dword ptr [EAX],EDI */
L_00a3abfa: ;
    s3_instruction(c, 0x00a3abfau, 4u, 0x25fc4583ull, 0x0ull);
    {   /* 00a3abfa ADD dword ptr [EBP + -0x4],0x25 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x25u;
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
    s3_instruction(c, 0x00a3abfeu, 1u, 0x43ull, 0x0ull);
    {   /* 00a3abfe INC EBX */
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
    s3_instruction(c, 0x00a3abffu, 2u, 0xff33ull, 0x0ull);
    {   /* 00a3abff XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3ac01u, 2u, 0xc4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a3abc7;  /* 00a3ac01 JMP 0xa3abc7 */
L_00a3ac03: ;
    s3_instruction(c, 0x00a3ac03u, 3u, 0xf845ffull, 0x0ull);
    {   /* 00a3ac03 INC dword ptr [EBP + -0x8] */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    s3_instruction(c, 0x00a3ac06u, 4u, 0x2af44583ull, 0x0ull);
    {   /* 00a3ac06 ADD dword ptr [EBP + -0xc],0x2a */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
        uint32_t a_ = rd32(ad_), b_ = 0x2au;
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
    s3_instruction(c, 0x00a3ac0au, 2u, 0xa4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a3abb0;  /* 00a3ac0a JMP 0xa3abb0 */
L_00a3ac0c: ;
    s3_instruction(c, 0x00a3ac0cu, 6u, 0x3048be39ull, 0x0ull);
    {   /* 00a3ac0c CMP dword ptr [ESI + 0x3048],EDI */
        uint32_t ad_ = (c->r[6] + 0x3048u);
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
    s3_instruction(c, 0x00a3ac12u, 2u, 0x5474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3ac68; }  /* 00a3ac12 JE 0xa3ac68 */
    s3_instruction(c, 0x00a3ac14u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a3ac14 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3ac16u, 3u, 0xf47d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[7]));  /* 00a3ac16 MOV dword ptr [EBP + -0xc],EDI */
L_00a3ac19: ;
    s3_instruction(c, 0x00a3ac19u, 6u, 0x3054868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3054u));  /* 00a3ac19 MOV EAX,dword ptr [ESI + 0x3054] */
    s3_instruction(c, 0x00a3ac1fu, 2u, 0xc73bull, 0x0ull);
    {   /* 00a3ac1f CMP EAX,EDI */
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
    s3_instruction(c, 0x00a3ac21u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a3ac27; }  /* 00a3ac21 JNE 0xa3ac27 */
    s3_instruction(c, 0x00a3ac23u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a3ac23 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3ac25u, 2u, 0x3ebull, 0x0ull);
    goto L_00a3ac2a;  /* 00a3ac25 JMP 0xa3ac2a */
L_00a3ac27: ;
    s3_instruction(c, 0x00a3ac27u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00a3ac27 MOV EAX,dword ptr [EAX + -0x4] */
L_00a3ac2a: ;
    s3_instruction(c, 0x00a3ac2au, 2u, 0xd83bull, 0x0ull);
    {   /* 00a3ac2a CMP EBX,EAX */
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
    s3_instruction(c, 0x00a3ac2cu, 2u, 0x3a7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a3ac68; }  /* 00a3ac2c JGE 0xa3ac68 */
    s3_instruction(c, 0x00a3ac2eu, 6u, 0x3054868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3054u));  /* 00a3ac2e MOV EAX,dword ptr [ESI + 0x3054] */
    s3_instruction(c, 0x00a3ac34u, 3u, 0x983c8bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + c->r[3] * 4u));  /* 00a3ac34 MOV EDI,dword ptr [EAX + EBX*0x4] */
    s3_instruction(c, 0x00a3ac37u, 2u, 0xff85ull, 0x0ull);
    {   /* 00a3ac37 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3ac39u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3ac5f; }  /* 00a3ac39 JE 0xa3ac5f */
    s3_instruction(c, 0x00a3ac3bu, 6u, 0x3058868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3058u));  /* 00a3ac3b MOV EAX,dword ptr [ESI + 0x3058] */
    s3_instruction(c, 0x00a3ac41u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a3ac41 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a3ac44u, 5u, 0x19087c83ull, 0x0ull);
    {   /* 00a3ac44 CMP dword ptr [EAX + ECX*0x1 + 0x19],0x0 */
        uint32_t ad_ = (c->r[0] + c->r[1] + 0x19u);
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
    s3_instruction(c, 0x00a3ac49u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3ac5f; }  /* 00a3ac49 JE 0xa3ac5f */
    s3_instruction(c, 0x00a3ac4bu, 6u, 0x20a0be39ull, 0x0ull);
    {   /* 00a3ac4b CMP dword ptr [ESI + 0x20a0],EDI */
        uint32_t ad_ = (c->r[6] + 0x20a0u);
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
    s3_instruction(c, 0x00a3ac51u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3ac5f; }  /* 00a3ac51 JE 0xa3ac5f */
    s3_instruction(c, 0x00a3ac53u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a3ac53 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a3ac56u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a3ac56 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3ac58u, 5u, 0xffa64b27e8ull, 0x0ull);
    {   /* 00a3ac58 CALL 0x49f784 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3ac5du);
        recomp_call(c, 0x49f784u);
    }
    s3_verify_return(c, 0x00a3ac5du);
    s3_instruction(c, 0x00a3ac5du, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 00a3ac5d MOV dword ptr [EAX],EDI */
L_00a3ac5f: ;
    s3_instruction(c, 0x00a3ac5fu, 4u, 0x25f44583ull, 0x0ull);
    {   /* 00a3ac5f ADD dword ptr [EBP + -0xc],0x25 */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
        uint32_t a_ = rd32(ad_), b_ = 0x25u;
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
    s3_instruction(c, 0x00a3ac63u, 1u, 0x43ull, 0x0ull);
    {   /* 00a3ac63 INC EBX */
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
    s3_instruction(c, 0x00a3ac64u, 2u, 0xff33ull, 0x0ull);
    {   /* 00a3ac64 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3ac66u, 2u, 0xb1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a3ac19;  /* 00a3ac66 JMP 0xa3ac19 */
L_00a3ac68: ;
    s3_instruction(c, 0x00a3ac68u, 1u, 0x5full, 0x0ull);
    {   /* 00a3ac68 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a3ac69u, 1u, 0x5eull, 0x0ull);
    {   /* 00a3ac69 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a3ac6au, 1u, 0x5bull, 0x0ull);
    {   /* 00a3ac6a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a3ac6bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a3ac6b LEAVE */
    s3_instruction(c, 0x00a3ac6cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a3ac6c RET 0x4 */
}
void fn_00a3f975(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a3f975u, 1u, 0x53ull, 0x0ull);
    {   /* 00a3f975 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3f976u, 1u, 0x55ull, 0x0ull);
    {   /* 00a3f976 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3f977u, 4u, 0xc246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0xcu));  /* 00a3f977 MOV EBP,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a3f97bu, 3u, 0x458bull, 0x0ull);
    c->r[0] = rd32(c->r[5]);  /* 00a3f97b MOV EAX,dword ptr [EBP] */
    s3_instruction(c, 0x00a3f97eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a3f97e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3f980u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00a3f980 MOV EBX,ECX */
    s3_instruction(c, 0x00a3f982u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3f991; }  /* 00a3f982 JE 0xa3f991 */
    s3_instruction(c, 0x00a3f984u, 4u, 0xfc7883ull, 0x0ull);
    {   /* 00a3f984 CMP dword ptr [EAX + -0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x00a3f988u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3f991; }  /* 00a3f988 JE 0xa3f991 */
    s3_instruction(c, 0x00a3f98au, 2u, 0xcd8bull, 0x0ull);
    c->r[1] = c->r[5];  /* 00a3f98a MOV ECX,EBP */
    s3_instruction(c, 0x00a3f98cu, 5u, 0xffa5fdd1e8ull, 0x0ull);
    {   /* 00a3f98c CALL 0x49f762 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3f991u);
        recomp_call(c, 0x49f762u);
    }
    s3_verify_return(c, 0x00a3f991u);
L_00a3f991: ;
    s3_instruction(c, 0x00a3f991u, 7u, 0x2ed4bb83ull, 0x0ull);
    {   /* 00a3f991 CMP dword ptr [EBX + 0x2ed4],0x0 */
        uint32_t ad_ = (c->r[3] + 0x2ed4u);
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
    s3_instruction(c, 0x00a3f998u, 2u, 0x3d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3f9d7; }  /* 00a3f998 JE 0xa3f9d7 */
    s3_instruction(c, 0x00a3f99au, 1u, 0x56ull, 0x0ull);
    {   /* 00a3f99a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3f99bu, 1u, 0x57ull, 0x0ull);
    {   /* 00a3f99b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3f99cu, 6u, 0x2f6eb38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x2f6eu);  /* 00a3f99c LEA ESI,dword ptr [EBX + 0x2f6e] */
    s3_instruction(c, 0x00a3f9a2u, 8u, 0x6142444c7ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(0x6u));  /* 00a3f9a2 MOV dword ptr [ESP + 0x14],0x6 */
L_00a3f9aa: ;
    s3_instruction(c, 0x00a3f9aau, 6u, 0xffffff6abe8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0xffffff6au));  /* 00a3f9aa MOV EDI,dword ptr [ESI + -0x96] */
    s3_instruction(c, 0x00a3f9b0u, 2u, 0xff85ull, 0x0ull);
    {   /* 00a3f9b0 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3f9b2u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3f9cc; }  /* 00a3f9b2 JE 0xa3f9cc */
    s3_instruction(c, 0x00a3f9b4u, 3u, 0x3e83ull, 0x0ull);
    {   /* 00a3f9b4 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00a3f9b7u, 2u, 0x137cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a3f9cc; }  /* 00a3f9b7 JL 0xa3f9cc */
    s3_instruction(c, 0x00a3f9b9u, 6u, 0x20a0bb39ull, 0x0ull);
    {   /* 00a3f9b9 CMP dword ptr [EBX + 0x20a0],EDI */
        uint32_t ad_ = (c->r[3] + 0x20a0u);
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
    s3_instruction(c, 0x00a3f9bfu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3f9cc; }  /* 00a3f9bf JE 0xa3f9cc */
    s3_instruction(c, 0x00a3f9c1u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a3f9c1 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3f9c3u, 2u, 0xcd8bull, 0x0ull);
    c->r[1] = c->r[5];  /* 00a3f9c3 MOV ECX,EBP */
    s3_instruction(c, 0x00a3f9c5u, 5u, 0xffa5fdbae8ull, 0x0ull);
    {   /* 00a3f9c5 CALL 0x49f784 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3f9cau);
        recomp_call(c, 0x49f784u);
    }
    s3_verify_return(c, 0x00a3f9cau);
    s3_instruction(c, 0x00a3f9cau, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 00a3f9ca MOV dword ptr [EAX],EDI */
L_00a3f9cc: ;
    s3_instruction(c, 0x00a3f9ccu, 3u, 0x4c683ull, 0x0ull);
    {   /* 00a3f9cc ADD ESI,0x4 */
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
    s3_instruction(c, 0x00a3f9cfu, 4u, 0x14244cffull, 0x0ull);
    {   /* 00a3f9cf DEC dword ptr [ESP + 0x14] */
        uint32_t ad_ = (c->r[4] + 0x14u);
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
    s3_instruction(c, 0x00a3f9d3u, 2u, 0xd575ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a3f9aa; }  /* 00a3f9d3 JNE 0xa3f9aa */
    s3_instruction(c, 0x00a3f9d5u, 1u, 0x5full, 0x0ull);
    {   /* 00a3f9d5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a3f9d6u, 1u, 0x5eull, 0x0ull);
    {   /* 00a3f9d6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00a3f9d7: ;
    s3_instruction(c, 0x00a3f9d7u, 1u, 0x5dull, 0x0ull);
    {   /* 00a3f9d7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a3f9d8u, 1u, 0x5bull, 0x0ull);
    {   /* 00a3f9d8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a3f9d9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a3f9d9 RET 0x4 */
}
void fn_00a3fb25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a3fb25u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00a3fb25 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00a3fb29u, 2u, 0xd233ull, 0x0ull);
    {   /* 00a3fb29 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3fb2bu, 2u, 0x1039ull, 0x0ull);
    {   /* 00a3fb2b CMP dword ptr [EAX],EDX */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00a3fb2du, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3fb4f; }  /* 00a3fb2d JE 0xa3fb4f */
    s3_instruction(c, 0x00a3fb2fu, 3u, 0x11488aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[0] + 0x11u))) & 0xffu);  /* 00a3fb2f MOV CL,byte ptr [EAX + 0x11] */
    s3_instruction(c, 0x00a3fb32u, 2u, 0xca3aull, 0x0ull);
    {   /* 00a3fb32 CMP CL,DL */
        uint32_t a_ = (uint8_t)c->r[1], b_ = (uint8_t)c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3fb34u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3fb40; }  /* 00a3fb34 JE 0xa3fb40 */
    s3_instruction(c, 0x00a3fb36u, 3u, 0x3f980ull, 0x0ull);
    {   /* 00a3fb36 CMP CL,0x3 */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3fb39u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3fb40; }  /* 00a3fb39 JE 0xa3fb40 */
    s3_instruction(c, 0x00a3fb3bu, 3u, 0x4f980ull, 0x0ull);
    {   /* 00a3fb3b CMP CL,0x4 */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3fb3eu, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a3fb4f; }  /* 00a3fb3e JNE 0xa3fb4f */
L_00a3fb40: ;
    s3_instruction(c, 0x00a3fb40u, 3u, 0x125039ull, 0x0ull);
    {   /* 00a3fb40 CMP dword ptr [EAX + 0x12],EDX */
        uint32_t ad_ = (c->r[0] + 0x12u);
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
    s3_instruction(c, 0x00a3fb43u, 2u, 0xa7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a3fb4f; }  /* 00a3fb43 JL 0xa3fb4f */
    s3_instruction(c, 0x00a3fb45u, 4u, 0x8245439ull, 0x0ull);
    {   /* 00a3fb45 CMP dword ptr [ESP + 0x8],EDX */
        uint32_t ad_ = (c->r[4] + 0x8u);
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
    s3_instruction(c, 0x00a3fb49u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a3fb4f; }  /* 00a3fb49 JNE 0xa3fb4f */
    s3_instruction(c, 0x00a3fb4bu, 2u, 0x16aull, 0x0ull);
    {   /* 00a3fb4b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fb4du, 1u, 0x58ull, 0x0ull);
    {   /* 00a3fb4d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00a3fb4eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a3fb4e RET */
L_00a3fb4f: ;
    s3_instruction(c, 0x00a3fb4fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a3fb4f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3fb51u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a3fb51 RET */
}
void fn_00a3fb52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a3fb52u, 1u, 0x55ull, 0x0ull);
    {   /* 00a3fb52 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fb53u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a3fb53 MOV EBP,ESP */
    s3_instruction(c, 0x00a3fb55u, 1u, 0x51ull, 0x0ull);
    {   /* 00a3fb55 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fb56u, 1u, 0x53ull, 0x0ull);
    {   /* 00a3fb56 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fb57u, 1u, 0x56ull, 0x0ull);
    {   /* 00a3fb57 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fb58u, 1u, 0x57ull, 0x0ull);
    {   /* 00a3fb58 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fb59u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a3fb59 MOV EDI,ECX */
    s3_instruction(c, 0x00a3fb5bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a3fb5b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a3fb5eu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a3fb5e MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a3fb60u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a3fb60 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3fb62u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a3fb62 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a3fb64u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3fb70; }  /* 00a3fb64 JE 0xa3fb70 */
    s3_instruction(c, 0x00a3fb66u, 3u, 0xfc5839ull, 0x0ull);
    {   /* 00a3fb66 CMP dword ptr [EAX + -0x4],EBX */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x00a3fb69u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3fb70; }  /* 00a3fb69 JE 0xa3fb70 */
    s3_instruction(c, 0x00a3fb6bu, 5u, 0xffa5fbf2e8ull, 0x0ull);
    {   /* 00a3fb6b CALL 0x49f762 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fb70u);
        recomp_call(c, 0x49f762u);
    }
    s3_verify_return(c, 0x00a3fb70u);
L_00a3fb70: ;
    s3_instruction(c, 0x00a3fb70u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a3fb70 MOV dword ptr [EBP + -0x4],EBX */
L_00a3fb73: ;
    s3_instruction(c, 0x00a3fb73u, 6u, 0x3008b78bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x3008u));  /* 00a3fb73 MOV ESI,dword ptr [EDI + 0x3008] */
    s3_instruction(c, 0x00a3fb79u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a3fb79 MOV ECX,ESI */
    s3_instruction(c, 0x00a3fb7bu, 5u, 0x6eae8ull, 0x0ull);
    {   /* 00a3fb7b CALL 0xa4026a */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fb80u);
        recomp_call(c, 0xa4026au);
    }
    s3_verify_return(c, 0x00a3fb80u);
    s3_instruction(c, 0x00a3fb80u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00a3fb80 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00a3fb82u, 2u, 0xf685ull, 0x0ull);
    {   /* 00a3fb82 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3fb84u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3fb89; }  /* 00a3fb84 JE 0xa3fb89 */
    s3_instruction(c, 0x00a3fb86u, 3u, 0xfc768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xfffffffcu));  /* 00a3fb86 MOV ESI,dword ptr [ESI + -0x4] */
L_00a3fb89: ;
    s3_instruction(c, 0x00a3fb89u, 2u, 0xde3bull, 0x0ull);
    {   /* 00a3fb89 CMP EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3fb8bu, 2u, 0x327dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a3fbbf; }  /* 00a3fb8b JGE 0xa3fbbf */
    s3_instruction(c, 0x00a3fb8du, 6u, 0x3008878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x3008u));  /* 00a3fb8d MOV EAX,dword ptr [EDI + 0x3008] */
    s3_instruction(c, 0x00a3fb93u, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 00a3fb93 MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x00a3fb95u, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 00a3fb95 MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a3fb98u, 3u, 0x9834ffull, 0x0ull);
    {   /* 00a3fb98 PUSH dword ptr [EAX + EBX*0x4] */
        uint32_t v_ = rd32((c->r[0] + c->r[3] * 4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fb9bu, 3u, 0xfc7503ull, 0x0ull);
    {   /* 00a3fb9b ADD ESI,dword ptr [EBP + -0x4] */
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
    s3_instruction(c, 0x00a3fb9eu, 1u, 0x56ull, 0x0ull);
    {   /* 00a3fb9e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fb9fu, 5u, 0xffffff81e8ull, 0x0ull);
    {   /* 00a3fb9f CALL 0xa3fb25 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fba4u);
        CALL_FN(00a3fb25);
    }
    s3_verify_return(c, 0x00a3fba4u);
    s3_instruction(c, 0x00a3fba4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a3fba4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3fba6u, 1u, 0x59ull, 0x0ull);
    {   /* 00a3fba6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a3fba7u, 1u, 0x59ull, 0x0ull);
    {   /* 00a3fba7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a3fba8u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3fbb8; }  /* 00a3fba8 JE 0xa3fbb8 */
    s3_instruction(c, 0x00a3fbaau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a3fbaa MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a3fbadu, 2u, 0xff6aull, 0x0ull);
    {   /* 00a3fbad PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fbafu, 5u, 0xffa5fbd0e8ull, 0x0ull);
    {   /* 00a3fbaf CALL 0x49f784 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fbb4u);
        recomp_call(c, 0x49f784u);
    }
    s3_verify_return(c, 0x00a3fbb4u);
    s3_instruction(c, 0x00a3fbb4u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00a3fbb4 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00a3fbb6u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00a3fbb6 MOV dword ptr [EAX],ECX */
L_00a3fbb8: ;
    s3_instruction(c, 0x00a3fbb8u, 1u, 0x43ull, 0x0ull);
    {   /* 00a3fbb8 INC EBX */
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
    s3_instruction(c, 0x00a3fbb9u, 4u, 0x27fc4583ull, 0x0ull);
    {   /* 00a3fbb9 ADD dword ptr [EBP + -0x4],0x27 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x27u;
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
    s3_instruction(c, 0x00a3fbbdu, 2u, 0xb4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a3fb73;  /* 00a3fbbd JMP 0xa3fb73 */
L_00a3fbbf: ;
    s3_instruction(c, 0x00a3fbbfu, 1u, 0x5full, 0x0ull);
    {   /* 00a3fbbf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a3fbc0u, 1u, 0x5eull, 0x0ull);
    {   /* 00a3fbc0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a3fbc1u, 1u, 0x5bull, 0x0ull);
    {   /* 00a3fbc1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a3fbc2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a3fbc2 LEAVE */
    s3_instruction(c, 0x00a3fbc3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a3fbc3 RET 0x4 */
}
void fn_00a3fbc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a3fbc6u, 5u, 0xaee2e8b8ull, 0x0ull);
    c->r[0] = 0xaee2e8u;  /* 00a3fbc6 MOV EAX,0xaee2e8 */
    s3_instruction(c, 0x00a3fbcbu, 5u, 0x20fc8e8ull, 0x0ull);
    {   /* 00a3fbcb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fbd0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a3fbd0u);
    s3_instruction(c, 0x00a3fbd0u, 1u, 0x51ull, 0x0ull);
    {   /* 00a3fbd0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fbd1u, 1u, 0x53ull, 0x0ull);
    {   /* 00a3fbd1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fbd2u, 1u, 0x56ull, 0x0ull);
    {   /* 00a3fbd2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fbd3u, 1u, 0x57ull, 0x0ull);
    {   /* 00a3fbd3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fbd4u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a3fbd4 MOV EDI,ECX */
    s3_instruction(c, 0x00a3fbd6u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a3fbd6 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a3fbd9u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a3fbd9 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a3fbdbu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a3fbdb XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3fbddu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a3fbdd CMP EAX,EBX */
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
    s3_instruction(c, 0x00a3fbdfu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a3fbdf MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a3fbe2u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3fbee; }  /* 00a3fbe2 JE 0xa3fbee */
    s3_instruction(c, 0x00a3fbe4u, 3u, 0xfc5839ull, 0x0ull);
    {   /* 00a3fbe4 CMP dword ptr [EAX + -0x4],EBX */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x00a3fbe7u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3fbee; }  /* 00a3fbe7 JE 0xa3fbee */
    s3_instruction(c, 0x00a3fbe9u, 5u, 0xffa5fb74e8ull, 0x0ull);
    {   /* 00a3fbe9 CALL 0x49f762 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fbeeu);
        recomp_call(c, 0x49f762u);
    }
    s3_verify_return(c, 0x00a3fbeeu);
L_00a3fbee: ;
    s3_instruction(c, 0x00a3fbeeu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00a3fbee MOV dword ptr [EBP + -0x10],EBX */
L_00a3fbf1: ;
    s3_instruction(c, 0x00a3fbf1u, 6u, 0x3008b78bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x3008u));  /* 00a3fbf1 MOV ESI,dword ptr [EDI + 0x3008] */
    s3_instruction(c, 0x00a3fbf7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a3fbf7 MOV ECX,ESI */
    s3_instruction(c, 0x00a3fbf9u, 5u, 0x66ce8ull, 0x0ull);
    {   /* 00a3fbf9 CALL 0xa4026a */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fbfeu);
        recomp_call(c, 0xa4026au);
    }
    s3_verify_return(c, 0x00a3fbfeu);
    s3_instruction(c, 0x00a3fbfeu, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00a3fbfe MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00a3fc00u, 2u, 0xf685ull, 0x0ull);
    {   /* 00a3fc00 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3fc02u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3fc07; }  /* 00a3fc02 JE 0xa3fc07 */
    s3_instruction(c, 0x00a3fc04u, 3u, 0xfc768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xfffffffcu));  /* 00a3fc04 MOV ESI,dword ptr [ESI + -0x4] */
L_00a3fc07: ;
    s3_instruction(c, 0x00a3fc07u, 2u, 0xde3bull, 0x0ull);
    {   /* 00a3fc07 CMP EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3fc09u, 2u, 0x5d7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a3fc68; }  /* 00a3fc09 JGE 0xa3fc68 */
    s3_instruction(c, 0x00a3fc0bu, 6u, 0x3008878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x3008u));  /* 00a3fc0b MOV EAX,dword ptr [EDI + 0x3008] */
    s3_instruction(c, 0x00a3fc11u, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 00a3fc11 MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x00a3fc13u, 3u, 0xf07503ull, 0x0ull);
    {   /* 00a3fc13 ADD ESI,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xfffffff0u));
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
    s3_instruction(c, 0x00a3fc16u, 6u, 0xbf6b440d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b44u);  /* 00a3fc16 MOV ECX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x00a3fc1cu, 3u, 0x16468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x16u);  /* 00a3fc1c LEA EAX,dword ptr [ESI + 0x16] */
    s3_instruction(c, 0x00a3fc1fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a3fc1f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3fc21u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a3fc25; }  /* 00a3fc21 JNE 0xa3fc25 */
    s3_instruction(c, 0x00a3fc23u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00a3fc23 MOV EAX,ECX */
L_00a3fc25: ;
    s3_instruction(c, 0x00a3fc25u, 4u, 0x87d83ull, 0x0ull);
    {   /* 00a3fc25 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x00a3fc29u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3fc2e; }  /* 00a3fc29 JE 0xa3fc2e */
    s3_instruction(c, 0x00a3fc2bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a3fc2b MOV ECX,dword ptr [EBP + 0x8] */
L_00a3fc2e: ;
    s3_instruction(c, 0x00a3fc2eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a3fc2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fc2fu, 1u, 0x51ull, 0x0ull);
    {   /* 00a3fc2f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fc30u, 5u, 0x21d0be8ull, 0x0ull);
    {   /* 00a3fc30 CALL 0xa61940 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fc35u);
        recomp_call(c, 0xa61940u);
    }
    s3_verify_return(c, 0x00a3fc35u);
    s3_instruction(c, 0x00a3fc35u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a3fc35 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3fc37u, 1u, 0x59ull, 0x0ull);
    {   /* 00a3fc37 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a3fc38u, 1u, 0x59ull, 0x0ull);
    {   /* 00a3fc38 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a3fc39u, 2u, 0x2675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a3fc61; }  /* 00a3fc39 JNE 0xa3fc61 */
    s3_instruction(c, 0x00a3fc3bu, 6u, 0x3008878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x3008u));  /* 00a3fc3b MOV EAX,dword ptr [EDI + 0x3008] */
    s3_instruction(c, 0x00a3fc41u, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 00a3fc41 MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a3fc44u, 3u, 0x9834ffull, 0x0ull);
    {   /* 00a3fc44 PUSH dword ptr [EAX + EBX*0x4] */
        uint32_t v_ = rd32((c->r[0] + c->r[3] * 4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fc47u, 1u, 0x56ull, 0x0ull);
    {   /* 00a3fc47 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fc48u, 5u, 0xfffffed8e8ull, 0x0ull);
    {   /* 00a3fc48 CALL 0xa3fb25 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fc4du);
        CALL_FN(00a3fb25);
    }
    s3_verify_return(c, 0x00a3fc4du);
    s3_instruction(c, 0x00a3fc4du, 2u, 0xc085ull, 0x0ull);
    {   /* 00a3fc4d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3fc4fu, 1u, 0x59ull, 0x0ull);
    {   /* 00a3fc4f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a3fc50u, 1u, 0x59ull, 0x0ull);
    {   /* 00a3fc50 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a3fc51u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3fc61; }  /* 00a3fc51 JE 0xa3fc61 */
    s3_instruction(c, 0x00a3fc53u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a3fc53 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a3fc56u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a3fc56 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3fc58u, 5u, 0xffa5fb27e8ull, 0x0ull);
    {   /* 00a3fc58 CALL 0x49f784 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fc5du);
        recomp_call(c, 0x49f784u);
    }
    s3_verify_return(c, 0x00a3fc5du);
    s3_instruction(c, 0x00a3fc5du, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00a3fc5d MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00a3fc5fu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00a3fc5f MOV dword ptr [EAX],ECX */
L_00a3fc61: ;
    s3_instruction(c, 0x00a3fc61u, 1u, 0x43ull, 0x0ull);
    {   /* 00a3fc61 INC EBX */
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
    s3_instruction(c, 0x00a3fc62u, 4u, 0x27f04583ull, 0x0ull);
    {   /* 00a3fc62 ADD dword ptr [EBP + -0x10],0x27 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x27u;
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
    s3_instruction(c, 0x00a3fc66u, 2u, 0x89ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a3fbf1;  /* 00a3fc66 JMP 0xa3fbf1 */
L_00a3fc68: ;
    s3_instruction(c, 0x00a3fc68u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a3fc68 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3fc6cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a3fc6c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a3fc6fu, 5u, 0xff9c666be8ull, 0x0ull);
    {   /* 00a3fc6f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa3fc74u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a3fc74u);
    s3_instruction(c, 0x00a3fc74u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a3fc74 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a3fc77u, 1u, 0x5full, 0x0ull);
    {   /* 00a3fc77 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a3fc78u, 1u, 0x5eull, 0x0ull);
    {   /* 00a3fc78 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a3fc79u, 1u, 0x5bull, 0x0ull);
    {   /* 00a3fc79 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a3fc7au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a3fc7a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a3fc81u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a3fc81 LEAVE */
    s3_instruction(c, 0x00a3fc82u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a3fc82 RET 0x8 */
}
