#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007f004e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f004eu, 1u, 0x55ull, 0x0ull);
    {   /* 007f004e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f004fu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007f004f MOV EBP,ESP */
    s3_instruction(c, 0x007f0051u, 4u, 0x800f45f6ull, 0x0ull);
    {   /* 007f0051 TEST byte ptr [EBP + 0xf],0x80 */
        uint32_t r_ = (rd8((c->r[5] + 0xfu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0055u, 1u, 0x56ull, 0x0ull);
    {   /* 007f0055 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0056u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f0056 MOV ESI,ECX */
    s3_instruction(c, 0x007f0058u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f0065; }  /* 007f0058 JE 0x7f0065 */
    s3_instruction(c, 0x007f005au, 3u, 0xc75ffull, 0x0ull);
    {   /* 007f005a PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f005du, 3u, 0x875ffull, 0x0ull);
    {   /* 007f005d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0060u, 5u, 0xffcfdcbce8ull, 0x0ull);
    {   /* 007f0060 CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0065u);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x007f0065u);
L_007f0065: ;
    s3_instruction(c, 0x007f0065u, 4u, 0xd087d83ull, 0x0ull);
    {   /* 007f0065 CMP dword ptr [EBP + 0x8],0xd */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f0069u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f0073; }  /* 007f0069 JNE 0x7f0073 */
    s3_instruction(c, 0x007f006bu, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 007f006b LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x007f006eu, 5u, 0x5fe8ull, 0x0ull);
    {   /* 007f006e CALL 0x7f00d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0073u);
        recomp_call(c, 0x7f00d2u);
    }
    s3_verify_return(c, 0x007f0073u);
L_007f0073: ;
    s3_instruction(c, 0x007f0073u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007f0073 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f0076u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007f0076 MOV ECX,ESI */
    s3_instruction(c, 0x007f0078u, 3u, 0x875ffull, 0x0ull);
    {   /* 007f0078 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f007bu, 5u, 0xffcfdca1e8ull, 0x0ull);
    {   /* 007f007b CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f0080u);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x007f0080u);
    s3_instruction(c, 0x007f0080u, 1u, 0x5eull, 0x0ull);
    {   /* 007f0080 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f0081u, 1u, 0x5dull, 0x0ull);
    {   /* 007f0081 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x007f0082u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007f0082 RET 0x8 */
}
void fn_007f14c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f14c5u, 5u, 0x800b2444f6ull, 0x0ull);
    {   /* 007f14c5 TEST byte ptr [ESP + 0xb],0x80 */
        uint32_t r_ = (rd8((c->r[4] + 0xbu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f14cau, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f14d3; }  /* 007f14ca JNE 0x7f14d3 */
    s3_instruction(c, 0x007f14ccu, 5u, 0xd04247c83ull, 0x0ull);
    {   /* 007f14cc CMP dword ptr [ESP + 0x4],0xd */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f14d1u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f14e0; }  /* 007f14d1 JE 0x7f14e0 */
L_007f14d3: ;
    s3_instruction(c, 0x007f14d3u, 4u, 0x82474ffull, 0x0ull);
    {   /* 007f14d3 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f14d7u, 4u, 0x82474ffull, 0x0ull);
    {   /* 007f14d7 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f14dbu, 5u, 0xffcfc841e8ull, 0x0ull);
    {   /* 007f14db CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f14e0u);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x007f14e0u);
L_007f14e0: ;
    s3_instruction(c, 0x007f14e0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007f14e0 RET 0x8 */
}
void fn_007f1c07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f1c07u, 1u, 0x55ull, 0x0ull);
    {   /* 007f1c07 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1c08u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007f1c08 MOV EBP,ESP */
    s3_instruction(c, 0x007f1c0au, 1u, 0x51ull, 0x0ull);
    {   /* 007f1c0a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1c0bu, 4u, 0x800f45f6ull, 0x0ull);
    {   /* 007f1c0b TEST byte ptr [EBP + 0xf],0x80 */
        uint32_t r_ = (rd8((c->r[5] + 0xfu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1c0fu, 1u, 0x53ull, 0x0ull);
    {   /* 007f1c0f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1c10u, 1u, 0x56ull, 0x0ull);
    {   /* 007f1c10 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1c11u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f1c11 MOV ESI,ECX */
    s3_instruction(c, 0x007f1c13u, 6u, 0xa2850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007f1cbb; }  /* 007f1c13 JNE 0x7f1cbb */
    s3_instruction(c, 0x007f1c19u, 4u, 0xd087d83ull, 0x0ull);
    {   /* 007f1c19 CMP dword ptr [EBP + 0x8],0xd */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1c1du, 2u, 0x6a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f1c89; }  /* 007f1c1d JE 0x7f1c89 */
    s3_instruction(c, 0x007f1c1fu, 4u, 0x24087d83ull, 0x0ull);
    {   /* 007f1c1f CMP dword ptr [EBP + 0x8],0x24 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1c23u, 2u, 0xa76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_007f1c2f; }  /* 007f1c23 JBE 0x7f1c2f */
    s3_instruction(c, 0x007f1c25u, 4u, 0x28087d83ull, 0x0ull);
    {   /* 007f1c25 CMP dword ptr [EBP + 0x8],0x28 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1c29u, 6u, 0x8c860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_007f1cbb; }  /* 007f1c29 JBE 0x7f1cbb */
L_007f1c2f: ;
    s3_instruction(c, 0x007f1c2fu, 6u, 0x848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 007f1c2f MOV ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x007f1c35u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 007f1c35 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007f1c38u, 1u, 0x50ull, 0x0ull);
    {   /* 007f1c38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1c39u, 5u, 0xfff00446e8ull, 0x0ull);
    {   /* 007f1c39 CALL 0x6f2084 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1c3eu);
        recomp_call(c, 0x6f2084u);
    }
    s3_verify_return(c, 0x007f1c3eu);
    s3_instruction(c, 0x007f1c3eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007f1c3e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007f1c40u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f1c40 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1c42u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f1c49; }  /* 007f1c42 JE 0x7f1c49 */
    s3_instruction(c, 0x007f1c44u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 007f1c44 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x007f1c47u, 2u, 0x2ebull, 0x0ull);
    goto L_007f1c4b;  /* 007f1c47 JMP 0x7f1c4b */
L_007f1c49: ;
    s3_instruction(c, 0x007f1c49u, 2u, 0xc033ull, 0x0ull);
    {   /* 007f1c49 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007f1c4b: ;
    s3_instruction(c, 0x007f1c4bu, 5u, 0x12d3dull, 0x0ull);
    {   /* 007f1c4b CMP EAX,0x12d */
        uint32_t a_ = c->r[0], b_ = 0x12du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1c50u, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 007f1c50 LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007f1c53u, 3u, 0xc39f0full, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((((!c->eflags_zf && c->eflags_sf == c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 007f1c53 SETG BL */
    s3_instruction(c, 0x007f1c56u, 5u, 0xffc14684e8ull, 0x0ull);
    {   /* 007f1c56 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1c5bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007f1c5bu);
    s3_instruction(c, 0x007f1c5bu, 2u, 0xdb84ull, 0x0ull);
    {   /* 007f1c5b TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1c5du, 2u, 0x5c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f1cbb; }  /* 007f1c5d JE 0x7f1cbb */
    s3_instruction(c, 0x007f1c5fu, 2u, 0x6aull, 0x0ull);
    {   /* 007f1c5f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1c61u, 2u, 0x6aull, 0x0ull);
    {   /* 007f1c61 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1c63u, 2u, 0x6aull, 0x0ull);
    {   /* 007f1c63 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1c65u, 2u, 0x6aull, 0x0ull);
    {   /* 007f1c65 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1c67u, 1u, 0x51ull, 0x0ull);
    {   /* 007f1c67 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1c68u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007f1c68 MOV EAX,ESP */
    s3_instruction(c, 0x007f1c6au, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007f1c6a MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007f1c6du, 5u, 0x115b68ull, 0x0ull);
    {   /* 007f1c6d PUSH 0x115b */
        uint32_t v_ = 0x115bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_007f1c72: ;
    s3_instruction(c, 0x007f1c72u, 1u, 0x50ull, 0x0ull);
    {   /* 007f1c72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1c73u, 5u, 0xfffacb8de8ull, 0x0ull);
    {   /* 007f1c73 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1c78u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f1c78u);
    s3_instruction(c, 0x007f1c78u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f1c78 MOV ECX,EAX */
    s3_instruction(c, 0x007f1c7au, 5u, 0xffc147d6e8ull, 0x0ull);
    {   /* 007f1c7a CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1c7fu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007f1c7fu);
    s3_instruction(c, 0x007f1c7fu, 5u, 0x1a0d59e8ull, 0x0ull);
    {   /* 007f1c7f CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1c84u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x007f1c84u);
    s3_instruction(c, 0x007f1c84u, 3u, 0x14c483ull, 0x0ull);
    {   /* 007f1c84 ADD ESP,0x14 */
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
    s3_instruction(c, 0x007f1c87u, 2u, 0x3febull, 0x0ull);
    goto L_007f1cc8;  /* 007f1c87 JMP 0x7f1cc8 */
L_007f1c89: ;
    s3_instruction(c, 0x007f1c89u, 6u, 0x848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 007f1c89 MOV ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x007f1c8fu, 5u, 0xffce3046e8ull, 0x0ull);
    {   /* 007f1c8f CALL 0x4d4cda */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1c94u);
        recomp_call(c, 0x4d4cdau);
    }
    s3_verify_return(c, 0x007f1c94u);
    s3_instruction(c, 0x007f1c94u, 3u, 0x14f883ull, 0x0ull);
    {   /* 007f1c94 CMP EAX,0x14 */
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
    s3_instruction(c, 0x007f1c97u, 2u, 0x137cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007f1cac; }  /* 007f1c97 JL 0x7f1cac */
    s3_instruction(c, 0x007f1c99u, 2u, 0xc033ull, 0x0ull);
    {   /* 007f1c99 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1c9bu, 1u, 0x50ull, 0x0ull);
    {   /* 007f1c9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1c9cu, 1u, 0x50ull, 0x0ull);
    {   /* 007f1c9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1c9du, 1u, 0x50ull, 0x0ull);
    {   /* 007f1c9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1c9eu, 1u, 0x50ull, 0x0ull);
    {   /* 007f1c9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1c9fu, 1u, 0x51ull, 0x0ull);
    {   /* 007f1c9f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1ca0u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007f1ca0 MOV EAX,ESP */
    s3_instruction(c, 0x007f1ca2u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007f1ca2 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007f1ca5u, 5u, 0x115a68ull, 0x0ull);
    {   /* 007f1ca5 PUSH 0x115a */
        uint32_t v_ = 0x115au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1caau, 2u, 0xc6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007f1c72;  /* 007f1caa JMP 0x7f1c72 */
L_007f1cac: ;
    s3_instruction(c, 0x007f1cacu, 6u, 0x848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 007f1cac MOV ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x007f1cb2u, 5u, 0xffcee44ae8ull, 0x0ull);
    {   /* 007f1cb2 CALL 0x4e0101 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1cb7u);
        recomp_call(c, 0x4e0101u);
    }
    s3_verify_return(c, 0x007f1cb7u);
    s3_instruction(c, 0x007f1cb7u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f1cb7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1cb9u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f1cc8; }  /* 007f1cb9 JNE 0x7f1cc8 */
L_007f1cbb: ;
    s3_instruction(c, 0x007f1cbbu, 3u, 0xc75ffull, 0x0ull);
    {   /* 007f1cbb PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1cbeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007f1cbe MOV ECX,ESI */
    s3_instruction(c, 0x007f1cc0u, 3u, 0x875ffull, 0x0ull);
    {   /* 007f1cc0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1cc3u, 5u, 0xffcfc059e8ull, 0x0ull);
    {   /* 007f1cc3 CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1cc8u);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x007f1cc8u);
L_007f1cc8: ;
    s3_instruction(c, 0x007f1cc8u, 1u, 0x5eull, 0x0ull);
    {   /* 007f1cc8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f1cc9u, 1u, 0x5bull, 0x0ull);
    {   /* 007f1cc9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007f1ccau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007f1cca LEAVE */
    s3_instruction(c, 0x007f1ccbu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007f1ccb RET 0x8 */
}
void fn_007f5b6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f5b6eu, 5u, 0xbf0e18b8ull, 0x0ull);
    c->r[0] = 0xbf0e18u;  /* 007f5b6e MOV EAX,0xbf0e18 */
    s3_instruction(c, 0x007f5b73u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f5b73 RET */
}
void fn_007f5b74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f5b74u, 5u, 0xbf0e18b8ull, 0x0ull);
    c->r[0] = 0xbf0e18u;  /* 007f5b74 MOV EAX,0xbf0e18 */
    s3_instruction(c, 0x007f5b79u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f5b79 MOV ECX,EAX */
    s3_instruction(c, 0x007f5b7bu, 2u, 0xc985ull, 0x0ull);
    {   /* 007f5b7b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f5b7du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f5b8b; }  /* 007f5b7d JE 0x7f5b8b */
L_007f5b7f: ;
    s3_instruction(c, 0x007f5b7fu, 4u, 0x424443bull, 0x0ull);
    {   /* 007f5b7f CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f5b83u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f5b90; }  /* 007f5b83 JE 0x7f5b90 */
    s3_instruction(c, 0x007f5b85u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007f5b85 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007f5b87u, 2u, 0xc085ull, 0x0ull);
    {   /* 007f5b87 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f5b89u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007f5b7f; }  /* 007f5b89 JNE 0x7f5b7f */
L_007f5b8b: ;
    s3_instruction(c, 0x007f5b8bu, 2u, 0xc033ull, 0x0ull);
    {   /* 007f5b8b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007f5b8d: ;
    s3_instruction(c, 0x007f5b8du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007f5b8d RET 0x4 */
L_007f5b90: ;
    s3_instruction(c, 0x007f5b90u, 2u, 0x16aull, 0x0ull);
    {   /* 007f5b90 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f5b92u, 1u, 0x58ull, 0x0ull);
    {   /* 007f5b92 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007f5b93u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007f5b8d;  /* 007f5b93 JMP 0x7f5b8d */
}
void fn_007faa49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007faa49u, 5u, 0xabf430b8ull, 0x0ull);
    c->r[0] = 0xabf430u;  /* 007faa49 MOV EAX,0xabf430 */
    s3_instruction(c, 0x007faa4eu, 5u, 0x266145e8ull, 0x0ull);
    {   /* 007faa4e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7faa53u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007faa53u);
    s3_instruction(c, 0x007faa53u, 1u, 0x51ull, 0x0ull);
    {   /* 007faa53 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007faa54u, 1u, 0x56ull, 0x0ull);
    {   /* 007faa54 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007faa55u, 2u, 0x16aull, 0x0ull);
    {   /* 007faa55 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007faa57u, 5u, 0xeb68ull, 0x0ull);
    {   /* 007faa57 PUSH 0xeb */
        uint32_t v_ = 0xebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007faa5cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007faa5c MOV ESI,ECX */
    s3_instruction(c, 0x007faa5eu, 1u, 0x51ull, 0x0ull);
    {   /* 007faa5e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007faa5fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007faa5f MOV EAX,ESP */
    s3_instruction(c, 0x007faa61u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007faa61 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007faa64u, 5u, 0x75e68ull, 0x0ull);
    {   /* 007faa64 PUSH 0x75e */
        uint32_t v_ = 0x75eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007faa69u, 1u, 0x50ull, 0x0ull);
    {   /* 007faa69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007faa6au, 5u, 0xfffa3d96e8ull, 0x0ull);
    {   /* 007faa6a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7faa6fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007faa6fu);
    s3_instruction(c, 0x007faa6fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007faa6f MOV ECX,EAX */
    s3_instruction(c, 0x007faa71u, 5u, 0xffc0b9dfe8ull, 0x0ull);
    {   /* 007faa71 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7faa76u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007faa76u);
    s3_instruction(c, 0x007faa76u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007faa76 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007faa78u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007faa78 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007faa7cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007faa7c MOV ECX,ESI */
    s3_instruction(c, 0x007faa7eu, 3u, 0x3050ffull, 0x0ull);
    {   /* 007faa7e CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x7faa81u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007faa81u);
    s3_instruction(c, 0x007faa81u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 007faa81 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007faa84u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 007faa84 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x007faa88u, 1u, 0x50ull, 0x0ull);
    {   /* 007faa88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007faa89u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007faa89 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007faa8bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007faa8b MOV ECX,ESI */
    s3_instruction(c, 0x007faa8du, 3u, 0x2c50ffull, 0x0ull);
    {   /* 007faa8d CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7faa90u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007faa90u);
    s3_instruction(c, 0x007faa90u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007faa90 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007faa93u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 007faa93 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x007faa97u, 1u, 0x50ull, 0x0ull);
    {   /* 007faa97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007faa98u, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 007faa98 LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x007faa9bu, 5u, 0xec588e8ull, 0x0ull);
    {   /* 007faa9b CALL 0x8e7028 */
        c->r[4] -= 4; wr32(c->r[4], 0x7faaa0u);
        recomp_call(c, 0x8e7028u);
    }
    s3_verify_return(c, 0x007faaa0u);
    s3_instruction(c, 0x007faaa0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007faaa0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007faaa3u, 2u, 0x16aull, 0x0ull);
    {   /* 007faaa3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007faaa5u, 1u, 0x58ull, 0x0ull);
    {   /* 007faaa5 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007faaa6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007faaa6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007faaadu, 1u, 0x5eull, 0x0ull);
    {   /* 007faaad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007faaaeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007faaae LEAVE */
    s3_instruction(c, 0x007faaafu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007faaaf RET 0x8 */
}
void fn_007fd738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007fd738u, 5u, 0xabf487b8ull, 0x0ull);
    c->r[0] = 0xabf487u;  /* 007fd738 MOV EAX,0xabf487 */
    s3_instruction(c, 0x007fd73du, 5u, 0x263456e8ull, 0x0ull);
    {   /* 007fd73d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd742u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007fd742u);
    s3_instruction(c, 0x007fd742u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 007fd742 SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x007fd745u, 1u, 0x53ull, 0x0ull);
    {   /* 007fd745 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd746u, 1u, 0x56ull, 0x0ull);
    {   /* 007fd746 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd747u, 1u, 0x57ull, 0x0ull);
    {   /* 007fd747 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd748u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007fd748 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007fd74bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007fd74b MOV EDI,ECX */
    s3_instruction(c, 0x007fd74du, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 007fd74d MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007fd753u, 2u, 0xf633ull, 0x0ull);
    {   /* 007fd753 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fd755u, 1u, 0x50ull, 0x0ull);
    {   /* 007fd755 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd756u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 007fd756 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x007fd759u, 5u, 0xffc285ade8ull, 0x0ull);
    {   /* 007fd759 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd75eu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x007fd75eu);
    s3_instruction(c, 0x007fd75eu, 3u, 0xe87539ull, 0x0ull);
    {   /* 007fd75e CMP dword ptr [EBP + -0x18],ESI */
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
    s3_instruction(c, 0x007fd761u, 3u, 0x4588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 007fd761 MOV EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007fd764u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fd76f; }  /* 007fd764 JE 0x7fd76f */
    s3_instruction(c, 0x007fd766u, 1u, 0x56ull, 0x0ull);
    {   /* 007fd766 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd767u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007fd767 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007fd76au, 5u, 0xffc2b4d5e8ull, 0x0ull);
    {   /* 007fd76a CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd76fu);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x007fd76fu);
L_007fd76f: ;
    s3_instruction(c, 0x007fd76fu, 3u, 0xc75ffull, 0x0ull);
    {   /* 007fd76f PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd772u, 3u, 0xfc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xfffffffcu);  /* 007fd772 LEA ECX,dword ptr [EDI + -0x4] */
    s3_instruction(c, 0x007fd775u, 3u, 0x875ffull, 0x0ull);
    {   /* 007fd775 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd778u, 5u, 0xffffff76e8ull, 0x0ull);
    {   /* 007fd778 CALL 0x7fd6f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd77du);
        recomp_call(c, 0x7fd6f3u);
    }
    s3_verify_return(c, 0x007fd77du);
    s3_instruction(c, 0x007fd77du, 2u, 0xc63bull, 0x0ull);
    {   /* 007fd77d CMP EAX,ESI */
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
    s3_instruction(c, 0x007fd77fu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007fd77f MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007fd782u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fd792; }  /* 007fd782 JGE 0x7fd792 */
    s3_instruction(c, 0x007fd784u, 2u, 0x16aull, 0x0ull);
    {   /* 007fd784 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd786u, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 007fd786 MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x007fd789u, 1u, 0x5bull, 0x0ull);
    {   /* 007fd789 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007fd78au, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007fd78a LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007fd78du, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 007fd78d MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x007fd790u, 2u, 0x13ebull, 0x0ull);
    goto L_007fd7a5;  /* 007fd790 JMP 0x7fd7a5 */
L_007fd792: ;
    s3_instruction(c, 0x007fd792u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007fd792 NEG EAX */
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
    s3_instruction(c, 0x007fd794u, 1u, 0x50ull, 0x0ull);
    {   /* 007fd794 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd795u, 2u, 0x16aull, 0x0ull);
    {   /* 007fd795 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd797u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007fd797 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007fd79au, 1u, 0x50ull, 0x0ull);
    {   /* 007fd79a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd79bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007fd79b MOV ECX,EBX */
    s3_instruction(c, 0x007fd79du, 5u, 0xffc2ab55e8ull, 0x0ull);
    {   /* 007fd79d CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd7a2u);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x007fd7a2u);
    s3_instruction(c, 0x007fd7a2u, 2u, 0x26aull, 0x0ull);
    {   /* 007fd7a2 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd7a4u, 1u, 0x5bull, 0x0ull);
    {   /* 007fd7a4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_007fd7a5: ;
    s3_instruction(c, 0x007fd7a5u, 3u, 0x2c3f6ull, 0x0ull);
    {   /* 007fd7a5 TEST BL,0x2 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fd7a8u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007fd7a8 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007fd7abu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007fd7ab MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007fd7aeu, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fd7c7; }  /* 007fd7ae JE 0x7fd7c7 */
    s3_instruction(c, 0x007fd7b0u, 3u, 0xfde383ull, 0x0ull);
    {   /* 007fd7b0 AND EBX,0xfffffffd */
        uint32_t r_ = (c->r[3] & 0xfffffffdu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fd7b3u, 3u, 0xd87539ull, 0x0ull);
    {   /* 007fd7b3 CMP dword ptr [EBP + -0x28],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x007fd7b6u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 007fd7b6 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x007fd7b9u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fd7c7; }  /* 007fd7b9 JE 0x7fd7c7 */
    s3_instruction(c, 0x007fd7bbu, 1u, 0x56ull, 0x0ull);
    {   /* 007fd7bb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd7bcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007fd7bc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007fd7bfu, 5u, 0xffc2b28ce8ull, 0x0ull);
    {   /* 007fd7bf CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd7c4u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x007fd7c4u);
    s3_instruction(c, 0x007fd7c4u, 3u, 0xd87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[6]));  /* 007fd7c4 MOV dword ptr [EBP + -0x28],ESI */
L_007fd7c7: ;
    s3_instruction(c, 0x007fd7c7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007fd7c7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fd7cbu, 3u, 0x1c3f6ull, 0x0ull);
    {   /* 007fd7cb TEST BL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[3] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fd7ceu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fd7e1; }  /* 007fd7ce JE 0x7fd7e1 */
    s3_instruction(c, 0x007fd7d0u, 3u, 0xe07539ull, 0x0ull);
    {   /* 007fd7d0 CMP dword ptr [EBP + -0x20],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x007fd7d3u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fd7e1; }  /* 007fd7d3 JE 0x7fd7e1 */
    s3_instruction(c, 0x007fd7d5u, 1u, 0x56ull, 0x0ull);
    {   /* 007fd7d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd7d6u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007fd7d6 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007fd7d9u, 5u, 0xffc2b272e8ull, 0x0ull);
    {   /* 007fd7d9 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd7deu);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x007fd7deu);
    s3_instruction(c, 0x007fd7deu, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 007fd7de MOV dword ptr [EBP + -0x20],ESI */
L_007fd7e1: ;
    s3_instruction(c, 0x007fd7e1u, 3u, 0xf07539ull, 0x0ull);
    {   /* 007fd7e1 CMP dword ptr [EBP + -0x10],ESI */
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
    s3_instruction(c, 0x007fd7e4u, 2u, 0x5c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fd842; }  /* 007fd7e4 JE 0x7fd842 */
    s3_instruction(c, 0x007fd7e6u, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 007fd7e6 MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x007fd7ecu, 2u, 0x56aull, 0x0ull);
    {   /* 007fd7ec PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd7eeu, 5u, 0xffd9cee6e8ull, 0x0ull);
    {   /* 007fd7ee CALL 0x59a6d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd7f3u);
        recomp_call(c, 0x59a6d9u);
    }
    s3_verify_return(c, 0x007fd7f3u);
    s3_instruction(c, 0x007fd7f3u, 2u, 0x16aull, 0x0ull);
    {   /* 007fd7f3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd7f5u, 1u, 0x51ull, 0x0ull);
    {   /* 007fd7f5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd7f6u, 1u, 0x51ull, 0x0ull);
    {   /* 007fd7f6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd7f7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007fd7f7 MOV ECX,ESP */
    s3_instruction(c, 0x007fd7f9u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007fd7f9 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007fd7fcu, 1u, 0x56ull, 0x0ull);
    {   /* 007fd7fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd7fdu, 5u, 0xfffb71f4e8ull, 0x0ull);
    {   /* 007fd7fd CALL 0x7b49f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd802u);
        recomp_call(c, 0x7b49f6u);
    }
    s3_verify_return(c, 0x007fd802u);
    s3_instruction(c, 0x007fd802u, 1u, 0x56ull, 0x0ull);
    {   /* 007fd802 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd803u, 1u, 0x56ull, 0x0ull);
    {   /* 007fd803 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd804u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007fd804 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fd808u, 1u, 0x56ull, 0x0ull);
    {   /* 007fd808 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd809u, 1u, 0x56ull, 0x0ull);
    {   /* 007fd809 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd80au, 1u, 0x56ull, 0x0ull);
    {   /* 007fd80a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd80bu, 1u, 0x56ull, 0x0ull);
    {   /* 007fd80b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd80cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 007fd80c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd80fu, 1u, 0x56ull, 0x0ull);
    {   /* 007fd80f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd810u, 1u, 0x56ull, 0x0ull);
    {   /* 007fd810 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd811u, 1u, 0x56ull, 0x0ull);
    {   /* 007fd811 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd812u, 1u, 0x56ull, 0x0ull);
    {   /* 007fd812 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd813u, 1u, 0x56ull, 0x0ull);
    {   /* 007fd813 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd814u, 3u, 0xf075ffull, 0x0ull);
    {   /* 007fd814 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd817u, 5u, 0x1411e8ull, 0x0ull);
    {   /* 007fd817 CALL 0x7fec2d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd81cu);
        recomp_call(c, 0x7fec2du);
    }
    s3_verify_return(c, 0x007fd81cu);
    s3_instruction(c, 0x007fd81cu, 1u, 0x59ull, 0x0ull);
    {   /* 007fd81c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fd81du, 1u, 0x50ull, 0x0ull);
    {   /* 007fd81d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd81eu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007fd81e MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007fd820u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007fd820 MOV ECX,EDI */
    s3_instruction(c, 0x007fd822u, 3u, 0x3050ffull, 0x0ull);
    {   /* 007fd822 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fd825u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fd825u);
    s3_instruction(c, 0x007fd825u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 007fd825 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007fd828u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 007fd828 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x007fd82cu, 1u, 0x50ull, 0x0ull);
    {   /* 007fd82c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd82du, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007fd82d MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007fd82fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007fd82f MOV ECX,EDI */
    s3_instruction(c, 0x007fd831u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 007fd831 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7fd834u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fd834u);
    s3_instruction(c, 0x007fd834u, 3u, 0x84503ull, 0x0ull);
    {   /* 007fd834 ADD EAX,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x007fd837u, 3u, 0x684f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x68u);  /* 007fd837 LEA ECX,dword ptr [EDI + 0x68] */
    s3_instruction(c, 0x007fd83au, 1u, 0x50ull, 0x0ull);
    {   /* 007fd83a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd83bu, 5u, 0xeaa12e8ull, 0x0ull);
    {   /* 007fd83b CALL 0x8e8252 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd840u);
        recomp_call(c, 0x8e8252u);
    }
    s3_verify_return(c, 0x007fd840u);
    s3_instruction(c, 0x007fd840u, 2u, 0x14ebull, 0x0ull);
    goto L_007fd856;  /* 007fd840 JMP 0x7fd856 */
L_007fd842: ;
    s3_instruction(c, 0x007fd842u, 3u, 0x684f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x68u);  /* 007fd842 LEA ECX,dword ptr [EDI + 0x68] */
    s3_instruction(c, 0x007fd845u, 5u, 0xe95d9e8ull, 0x0ull);
    {   /* 007fd845 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd84au);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x007fd84au);
    s3_instruction(c, 0x007fd84au, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 007fd84a MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x007fd850u, 1u, 0x56ull, 0x0ull);
    {   /* 007fd850 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd851u, 5u, 0xffd9ce83e8ull, 0x0ull);
    {   /* 007fd851 CALL 0x59a6d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd856u);
        recomp_call(c, 0x59a6d9u);
    }
    s3_verify_return(c, 0x007fd856u);
L_007fd856: ;
    s3_instruction(c, 0x007fd856u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007fd856 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007fd859u, 1u, 0x5full, 0x0ull);
    {   /* 007fd859 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007fd85au, 1u, 0x5eull, 0x0ull);
    {   /* 007fd85a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007fd85bu, 2u, 0xc033ull, 0x0ull);
    {   /* 007fd85b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fd85du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007fd85d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007fd864u, 1u, 0x5bull, 0x0ull);
    {   /* 007fd864 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007fd865u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007fd865 LEAVE */
    s3_instruction(c, 0x007fd866u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007fd866 RET 0x8 */
}
static void body_007fd869(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x7fdcf1u: goto L_007fdcf1;
    default: break;
    }
    s3_instruction(c, 0x007fd869u, 5u, 0xabf511b8ull, 0x0ull);
    c->r[0] = 0xabf511u;  /* 007fd869 MOV EAX,0xabf511 */
    s3_instruction(c, 0x007fd86eu, 5u, 0x263325e8ull, 0x0ull);
    {   /* 007fd86e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd873u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007fd873u);
    s3_instruction(c, 0x007fd873u, 6u, 0x94ec81ull, 0x0ull);
    {   /* 007fd873 SUB ESP,0x94 */
        uint32_t a_ = c->r[4], b_ = 0x94u;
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
    s3_instruction(c, 0x007fd879u, 7u, 0x201087d81ull, 0x0ull);
    {   /* 007fd879 CMP dword ptr [EBP + 0x8],0x201 */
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
    s3_instruction(c, 0x007fd880u, 1u, 0x53ull, 0x0ull);
    {   /* 007fd880 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd881u, 1u, 0x56ull, 0x0ull);
    {   /* 007fd881 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd882u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007fd882 MOV ESI,ECX */
    s3_instruction(c, 0x007fd884u, 1u, 0x57ull, 0x0ull);
    {   /* 007fd884 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd885u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 007fd885 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x007fd888u, 6u, 0x46e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007fdcfc; }  /* 007fd888 JNE 0x7fdcfc */
    s3_instruction(c, 0x007fd88eu, 3u, 0x1475ffull, 0x0ull);
    {   /* 007fd88e PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd891u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 007fd891 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x007fd894u, 3u, 0x1075ffull, 0x0ull);
    {   /* 007fd894 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd897u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 007fd897 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x007fd89au, 5u, 0xfffffe54e8ull, 0x0ull);
    {   /* 007fd89a CALL 0x7fd6f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd89fu);
        recomp_call(c, 0x7fd6f3u);
    }
    s3_verify_return(c, 0x007fd89fu);
    s3_instruction(c, 0x007fd89fu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 007fd89f MOV EBX,EAX */
    s3_instruction(c, 0x007fd8a1u, 2u, 0xff33ull, 0x0ull);
    {   /* 007fd8a1 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fd8a3u, 2u, 0xdf3bull, 0x0ull);
    {   /* 007fd8a3 CMP EBX,EDI */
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
    s3_instruction(c, 0x007fd8a5u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fd8af; }  /* 007fd8a5 JGE 0x7fd8af */
    s3_instruction(c, 0x007fd8a7u, 3u, 0x684e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x68u);  /* 007fd8a7 LEA ECX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x007fd8aau, 5u, 0x448e9ull, 0x0ull);
    goto L_007fdcf7;  /* 007fd8aa JMP 0x7fdcf7 */
L_007fd8af: ;
    s3_instruction(c, 0x007fd8afu, 6u, 0xbe7918358bull, 0x0ull);
    c->r[6] = rd32(0xbe7918u);  /* 007fd8af MOV ESI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007fd8b5u, 1u, 0x57ull, 0x0ull);
    {   /* 007fd8b5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd8b6u, 5u, 0x1f468ull, 0x0ull);
    {   /* 007fd8b6 PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd8bbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007fd8bb MOV ECX,ESI */
    s3_instruction(c, 0x007fd8bdu, 5u, 0xffc88335e8ull, 0x0ull);
    {   /* 007fd8bd CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd8c2u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x007fd8c2u);
    s3_instruction(c, 0x007fd8c2u, 2u, 0xc085ull, 0x0ull);
    {   /* 007fd8c2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fd8c4u, 6u, 0x432840full, 0x0ull);
    if (c->eflags_zf) { goto L_007fdcfc; }  /* 007fd8c4 JE 0x7fdcfc */
    s3_instruction(c, 0x007fd8cau, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 007fd8ca LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007fd8cdu, 1u, 0x50ull, 0x0ull);
    {   /* 007fd8cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd8ceu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007fd8ce MOV ECX,ESI */
    s3_instruction(c, 0x007fd8d0u, 5u, 0xffc28436e8ull, 0x0ull);
    {   /* 007fd8d0 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd8d5u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x007fd8d5u);
    s3_instruction(c, 0x007fd8d5u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 007fd8d5 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007fd8d8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007fd8d8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007fd8dbu, 5u, 0xffc2b0d7e8ull, 0x0ull);
    {   /* 007fd8db CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd8e0u);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x007fd8e0u);
    s3_instruction(c, 0x007fd8e0u, 2u, 0xdbf7ull, 0x0ull);
    {   /* 007fd8e0 NEG EBX */
        uint32_t b_ = c->r[3], a_ = 0u;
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
    s3_instruction(c, 0x007fd8e2u, 1u, 0x53ull, 0x0ull);
    {   /* 007fd8e2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd8e3u, 2u, 0x16aull, 0x0ull);
    {   /* 007fd8e3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd8e5u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007fd8e5 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007fd8e8u, 1u, 0x50ull, 0x0ull);
    {   /* 007fd8e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd8e9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007fd8e9 MOV ECX,ESI */
    s3_instruction(c, 0x007fd8ebu, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 007fd8eb MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x007fd8eeu, 5u, 0xffc2aa04e8ull, 0x0ull);
    {   /* 007fd8ee CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd8f3u);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x007fd8f3u);
    s3_instruction(c, 0x007fd8f3u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 007fd8f3 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007fd8f6u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 007fd8f6 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007fd8f9u, 5u, 0xffc2afc3e8ull, 0x0ull);
    {   /* 007fd8f9 CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd8feu);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x007fd8feu);
    s3_instruction(c, 0x007fd8feu, 2u, 0xf73bull, 0x0ull);
    {   /* 007fd8fe CMP ESI,EDI */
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
    s3_instruction(c, 0x007fd900u, 6u, 0x3eb840full, 0x0ull);
    if (c->eflags_zf) { goto L_007fdcf1; }  /* 007fd900 JE 0x7fdcf1 */
    s3_instruction(c, 0x007fd906u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 007fd906 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x007fd90bu, 1u, 0x53ull, 0x0ull);
    {   /* 007fd90b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd90cu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 007fd90c LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x007fd90fu, 5u, 0xffc05671e8ull, 0x0ull);
    {   /* 007fd90f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd914u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007fd914u);
    s3_instruction(c, 0x007fd914u, 2u, 0x36aull, 0x0ull);
    {   /* 007fd914 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd916u, 1u, 0x57ull, 0x0ull);
    {   /* 007fd916 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd917u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 007fd917 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x007fd91au, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007fd91a MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007fd91du, 5u, 0xffc05689e8ull, 0x0ull);
    {   /* 007fd91d CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd922u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007fd922u);
    s3_instruction(c, 0x007fd922u, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 007fd922 CMP dword ptr [0xbf14ec],EDI */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x007fd928u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007fd928 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007fd92cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fd938; }  /* 007fd92c JNE 0x7fd938 */
    s3_instruction(c, 0x007fd92eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007fd92e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd933u, 5u, 0x2624ace8ull, 0x0ull);
    {   /* 007fd933 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd938u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fd938u);
L_007fd938: ;
    s3_instruction(c, 0x007fd938u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 007fd938 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x007fd93eu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 007fd93e LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x007fd941u, 1u, 0x50ull, 0x0ull);
    {   /* 007fd941 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd942u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 007fd942 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x007fd945u, 1u, 0x50ull, 0x0ull);
    {   /* 007fd945 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd946u, 1u, 0x57ull, 0x0ull);
    {   /* 007fd946 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd947u, 1u, 0x57ull, 0x0ull);
    {   /* 007fd947 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd948u, 1u, 0x57ull, 0x0ull);
    {   /* 007fd948 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd949u, 1u, 0x57ull, 0x0ull);
    {   /* 007fd949 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd94au, 1u, 0x57ull, 0x0ull);
    {   /* 007fd94a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd94bu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007fd94b LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007fd94eu, 1u, 0x50ull, 0x0ull);
    {   /* 007fd94e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd94fu, 5u, 0xffc2932ae8ull, 0x0ull);
    {   /* 007fd94f CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd954u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x007fd954u);
    s3_instruction(c, 0x007fd954u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 007fd954 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x007fd957u, 1u, 0x50ull, 0x0ull);
    {   /* 007fd957 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd958u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007fd958 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007fd95cu, 5u, 0xffc04fbce8ull, 0x0ull);
    {   /* 007fd95c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd961u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fd961u);
    s3_instruction(c, 0x007fd961u, 2u, 0xc73bull, 0x0ull);
    {   /* 007fd961 CMP EAX,EDI */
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
    s3_instruction(c, 0x007fd963u, 1u, 0x59ull, 0x0ull);
    {   /* 007fd963 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fd964u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fd96c; }  /* 007fd964 JGE 0x7fd96c */
    s3_instruction(c, 0x007fd966u, 1u, 0x50ull, 0x0ull);
    {   /* 007fd966 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd967u, 5u, 0x262478e8ull, 0x0ull);
    {   /* 007fd967 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd96cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fd96cu);
L_007fd96c: ;
    s3_instruction(c, 0x007fd96cu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 007fd96c LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x007fd96fu, 1u, 0x50ull, 0x0ull);
    {   /* 007fd96f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd970u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007fd970 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007fd974u, 5u, 0xffc04fa4e8ull, 0x0ull);
    {   /* 007fd974 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd979u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fd979u);
    s3_instruction(c, 0x007fd979u, 2u, 0xc73bull, 0x0ull);
    {   /* 007fd979 CMP EAX,EDI */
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
    s3_instruction(c, 0x007fd97bu, 1u, 0x59ull, 0x0ull);
    {   /* 007fd97b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fd97cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fd984; }  /* 007fd97c JGE 0x7fd984 */
    s3_instruction(c, 0x007fd97eu, 1u, 0x50ull, 0x0ull);
    {   /* 007fd97e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd97fu, 5u, 0x262460e8ull, 0x0ull);
    {   /* 007fd97f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd984u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fd984u);
L_007fd984: ;
    s3_instruction(c, 0x007fd984u, 6u, 0xbe78d83d8bull, 0x0ull);
    c->r[7] = rd32(0xbe78d8u);  /* 007fd984 MOV EDI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x007fd98au, 2u, 0x6aull, 0x0ull);
    {   /* 007fd98a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd98cu, 2u, 0x6aull, 0x0ull);
    {   /* 007fd98c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd98eu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 007fd98e LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x007fd991u, 5u, 0xffc2ada7e8ull, 0x0ull);
    {   /* 007fd991 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd996u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x007fd996u);
    s3_instruction(c, 0x007fd996u, 1u, 0x50ull, 0x0ull);
    {   /* 007fd996 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd997u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007fd997 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007fd99au, 1u, 0x50ull, 0x0ull);
    {   /* 007fd99a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd99bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007fd99b MOV ECX,EDI */
    s3_instruction(c, 0x007fd99du, 5u, 0xffdd6236e8ull, 0x0ull);
    {   /* 007fd99d CALL 0x5d3bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd9a2u);
        recomp_call(c, 0x5d3bd8u);
    }
    s3_verify_return(c, 0x007fd9a2u);
    s3_instruction(c, 0x007fd9a2u, 1u, 0x53ull, 0x0ull);
    {   /* 007fd9a2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd9a3u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007fd9a3 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007fd9a6u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007fd9a6 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007fd9aau, 5u, 0xffc055d6e8ull, 0x0ull);
    {   /* 007fd9aa CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd9afu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007fd9afu);
    s3_instruction(c, 0x007fd9afu, 1u, 0x53ull, 0x0ull);
    {   /* 007fd9af PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd9b0u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 007fd9b0 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007fd9b3u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007fd9b3 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007fd9b7u, 5u, 0xffc055c9e8ull, 0x0ull);
    {   /* 007fd9b7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd9bcu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007fd9bcu);
    s3_instruction(c, 0x007fd9bcu, 1u, 0x53ull, 0x0ull);
    {   /* 007fd9bc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd9bdu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 007fd9bd LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x007fd9c3u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007fd9c3 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007fd9c7u, 5u, 0xffc055b9e8ull, 0x0ull);
    {   /* 007fd9c7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd9ccu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007fd9ccu);
    s3_instruction(c, 0x007fd9ccu, 1u, 0x53ull, 0x0ull);
    {   /* 007fd9cc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd9cdu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 007fd9cd LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x007fd9d0u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007fd9d0 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007fd9d4u, 5u, 0xffc055ace8ull, 0x0ull);
    {   /* 007fd9d4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd9d9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007fd9d9u);
    s3_instruction(c, 0x007fd9d9u, 1u, 0x53ull, 0x0ull);
    {   /* 007fd9d9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd9dau, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 007fd9da LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007fd9ddu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007fd9dd MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007fd9e1u, 5u, 0xffc0559fe8ull, 0x0ull);
    {   /* 007fd9e1 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd9e6u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007fd9e6u);
    s3_instruction(c, 0x007fd9e6u, 4u, 0x87d83ull, 0x0ull);
    {   /* 007fd9e6 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x007fd9eau, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007fd9ea MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007fd9eeu, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 007fd9ee MOV EDI,0x80004003 */
    s3_instruction(c, 0x007fd9f3u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fd9fb; }  /* 007fd9f3 JNE 0x7fd9fb */
    s3_instruction(c, 0x007fd9f5u, 1u, 0x57ull, 0x0ull);
    {   /* 007fd9f5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fd9f6u, 5u, 0x2623e9e8ull, 0x0ull);
    {   /* 007fd9f6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fd9fbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fd9fbu);
L_007fd9fb: ;
    s3_instruction(c, 0x007fd9fbu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007fd9fb MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007fd9feu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007fd9fe LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007fda01u, 1u, 0x50ull, 0x0ull);
    {   /* 007fda01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fda02u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007fda02 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007fda05u, 1u, 0x50ull, 0x0ull);
    {   /* 007fda05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fda06u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 007fda06 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x007fda0cu, 1u, 0x50ull, 0x0ull);
    {   /* 007fda0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fda0du, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 007fda0d LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x007fda10u, 1u, 0x50ull, 0x0ull);
    {   /* 007fda10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fda11u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007fda11 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007fda14u, 1u, 0x50ull, 0x0ull);
    {   /* 007fda14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fda15u, 3u, 0xf075ffull, 0x0ull);
    {   /* 007fda15 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fda18u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 007fda18 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x007fda1eu, 1u, 0x50ull, 0x0ull);
    {   /* 007fda1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fda1fu, 5u, 0xffc29187e8ull, 0x0ull);
    {   /* 007fda1f CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x7fda24u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x007fda24u);
    s3_instruction(c, 0x007fda24u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 007fda24 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x007fda2au, 1u, 0x50ull, 0x0ull);
    {   /* 007fda2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fda2bu, 5u, 0xffc04eede8ull, 0x0ull);
    {   /* 007fda2b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fda30u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fda30u);
    s3_instruction(c, 0x007fda30u, 2u, 0xc085ull, 0x0ull);
    {   /* 007fda30 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fda32u, 1u, 0x59ull, 0x0ull);
    {   /* 007fda32 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fda33u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fda3b; }  /* 007fda33 JGE 0x7fda3b */
    s3_instruction(c, 0x007fda35u, 1u, 0x50ull, 0x0ull);
    {   /* 007fda35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fda36u, 5u, 0x2623a9e8ull, 0x0ull);
    {   /* 007fda36 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fda3bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fda3bu);
L_007fda3b: ;
    s3_instruction(c, 0x007fda3bu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007fda3b LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007fda3eu, 1u, 0x50ull, 0x0ull);
    {   /* 007fda3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fda3fu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007fda3f MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007fda43u, 5u, 0xffc04ed5e8ull, 0x0ull);
    {   /* 007fda43 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fda48u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fda48u);
    s3_instruction(c, 0x007fda48u, 2u, 0xc085ull, 0x0ull);
    {   /* 007fda48 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fda4au, 1u, 0x59ull, 0x0ull);
    {   /* 007fda4a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fda4bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fda53; }  /* 007fda4b JGE 0x7fda53 */
    s3_instruction(c, 0x007fda4du, 1u, 0x50ull, 0x0ull);
    {   /* 007fda4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fda4eu, 5u, 0x262391e8ull, 0x0ull);
    {   /* 007fda4e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fda53u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fda53u);
L_007fda53: ;
    s3_instruction(c, 0x007fda53u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 007fda53 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x007fda56u, 1u, 0x50ull, 0x0ull);
    {   /* 007fda56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fda57u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007fda57 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007fda5bu, 5u, 0xffc04ebde8ull, 0x0ull);
    {   /* 007fda5b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fda60u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fda60u);
    s3_instruction(c, 0x007fda60u, 2u, 0xc085ull, 0x0ull);
    {   /* 007fda60 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fda62u, 1u, 0x59ull, 0x0ull);
    {   /* 007fda62 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fda63u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fda6b; }  /* 007fda63 JGE 0x7fda6b */
    s3_instruction(c, 0x007fda65u, 1u, 0x50ull, 0x0ull);
    {   /* 007fda65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fda66u, 5u, 0x262379e8ull, 0x0ull);
    {   /* 007fda66 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fda6bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fda6bu);
L_007fda6b: ;
    s3_instruction(c, 0x007fda6bu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 007fda6b LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x007fda71u, 1u, 0x50ull, 0x0ull);
    {   /* 007fda71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fda72u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007fda72 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007fda76u, 5u, 0xffc04ea2e8ull, 0x0ull);
    {   /* 007fda76 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fda7bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fda7bu);
    s3_instruction(c, 0x007fda7bu, 2u, 0xc085ull, 0x0ull);
    {   /* 007fda7b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fda7du, 1u, 0x59ull, 0x0ull);
    {   /* 007fda7d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fda7eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fda86; }  /* 007fda7e JGE 0x7fda86 */
    s3_instruction(c, 0x007fda80u, 1u, 0x50ull, 0x0ull);
    {   /* 007fda80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fda81u, 5u, 0x26235ee8ull, 0x0ull);
    {   /* 007fda81 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fda86u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fda86u);
L_007fda86: ;
    s3_instruction(c, 0x007fda86u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007fda86 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007fda89u, 1u, 0x50ull, 0x0ull);
    {   /* 007fda89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fda8au, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007fda8a MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007fda8eu, 5u, 0xffc04e8ae8ull, 0x0ull);
    {   /* 007fda8e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fda93u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fda93u);
    s3_instruction(c, 0x007fda93u, 2u, 0xc085ull, 0x0ull);
    {   /* 007fda93 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fda95u, 1u, 0x59ull, 0x0ull);
    {   /* 007fda95 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fda96u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fda9e; }  /* 007fda96 JGE 0x7fda9e */
    s3_instruction(c, 0x007fda98u, 1u, 0x50ull, 0x0ull);
    {   /* 007fda98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fda99u, 5u, 0x262346e8ull, 0x0ull);
    {   /* 007fda99 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fda9eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fda9eu);
L_007fda9e: ;
    s3_instruction(c, 0x007fda9eu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007fda9e LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007fdaa1u, 1u, 0x50ull, 0x0ull);
    {   /* 007fdaa1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdaa2u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007fdaa2 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007fdaa6u, 5u, 0xffc04e72e8ull, 0x0ull);
    {   /* 007fdaa6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdaabu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fdaabu);
    s3_instruction(c, 0x007fdaabu, 2u, 0xc085ull, 0x0ull);
    {   /* 007fdaab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fdaadu, 1u, 0x59ull, 0x0ull);
    {   /* 007fdaad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fdaaeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fdab6; }  /* 007fdaae JGE 0x7fdab6 */
    s3_instruction(c, 0x007fdab0u, 1u, 0x50ull, 0x0ull);
    {   /* 007fdab0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdab1u, 5u, 0x26232ee8ull, 0x0ull);
    {   /* 007fdab1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdab6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fdab6u);
L_007fdab6: ;
    s3_instruction(c, 0x007fdab6u, 4u, 0x87d83ull, 0x0ull);
    {   /* 007fdab6 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x007fdabau, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fdac2; }  /* 007fdaba JNE 0x7fdac2 */
    s3_instruction(c, 0x007fdabcu, 1u, 0x57ull, 0x0ull);
    {   /* 007fdabc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdabdu, 5u, 0x262322e8ull, 0x0ull);
    {   /* 007fdabd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdac2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fdac2u);
L_007fdac2: ;
    s3_instruction(c, 0x007fdac2u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 007fdac2 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007fdac5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007fdac5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007fdac7u, 5u, 0x80ffffff68ull, 0x0ull);
    {   /* 007fdac7 PUSH 0x80ffffff */
        uint32_t v_ = 0x80ffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdaccu, 1u, 0x56ull, 0x0ull);
    {   /* 007fdacc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdacdu, 6u, 0xe090ffull, 0x0ull);
    {   /* 007fdacd CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fdad3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fdad3u);
    s3_instruction(c, 0x007fdad3u, 2u, 0xc085ull, 0x0ull);
    {   /* 007fdad3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fdad5u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fdae3; }  /* 007fdad5 JGE 0x7fdae3 */
    s3_instruction(c, 0x007fdad7u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 007fdad7 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdadcu, 1u, 0x56ull, 0x0ull);
    {   /* 007fdadc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdaddu, 1u, 0x50ull, 0x0ull);
    {   /* 007fdadd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdadeu, 5u, 0x26230fe8ull, 0x0ull);
    {   /* 007fdade CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdae3u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007fdae3u);
L_007fdae3: ;
    s3_instruction(c, 0x007fdae3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007fdae3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007fdae6u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007fdae6 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007fdae9u, 1u, 0x50ull, 0x0ull);
    {   /* 007fdae9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdaeau, 5u, 0xffc28b15e8ull, 0x0ull);
    {   /* 007fdaea CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdaefu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x007fdaefu);
    s3_instruction(c, 0x007fdaefu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007fdaef MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007fdaf1u, 2u, 0x16aull, 0x0ull);
    {   /* 007fdaf1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdaf3u, 1u, 0x50ull, 0x0ull);
    {   /* 007fdaf3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdaf4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007fdaf4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007fdaf7u, 5u, 0xffc134e3e8ull, 0x0ull);
    {   /* 007fdaf7 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdafcu);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x007fdafcu);
    s3_instruction(c, 0x007fdafcu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007fdafc MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007fdaffu, 2u, 0xc085ull, 0x0ull);
    {   /* 007fdaff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fdb01u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007fdb01 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x007fdb05u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fdb10; }  /* 007fdb05 JNE 0x7fdb10 */
    s3_instruction(c, 0x007fdb07u, 1u, 0x57ull, 0x0ull);
    {   /* 007fdb07 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdb08u, 5u, 0x2622d7e8ull, 0x0ull);
    {   /* 007fdb08 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdb0du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fdb0du);
    s3_instruction(c, 0x007fdb0du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007fdb0d MOV EAX,dword ptr [EBP + 0x8] */
L_007fdb10: ;
    s3_instruction(c, 0x007fdb10u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007fdb10 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007fdb12u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007fdb12 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007fdb15u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007fdb15 MOV EDI,ESP */
    s3_instruction(c, 0x007fdb17u, 3u, 0xd8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd8u);  /* 007fdb17 LEA ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007fdb1au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fdb1a MOVSD */
    s3_instruction(c, 0x007fdb1bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fdb1b MOVSD */
    s3_instruction(c, 0x007fdb1cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fdb1c MOVSD */
    s3_instruction(c, 0x007fdb1du, 1u, 0x50ull, 0x0ull);
    {   /* 007fdb1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdb1eu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007fdb1e MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007fdb21u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fdb21 MOVSD */
    s3_instruction(c, 0x007fdb22u, 3u, 0x6451ffull, 0x0ull);
    {   /* 007fdb22 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fdb25u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fdb25u);
    s3_instruction(c, 0x007fdb25u, 2u, 0xc085ull, 0x0ull);
    {   /* 007fdb25 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fdb27u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fdb37; }  /* 007fdb27 JGE 0x7fdb37 */
    s3_instruction(c, 0x007fdb29u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 007fdb29 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdb2eu, 3u, 0xec75ffull, 0x0ull);
    {   /* 007fdb2e PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdb31u, 1u, 0x50ull, 0x0ull);
    {   /* 007fdb31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdb32u, 5u, 0x2622bbe8ull, 0x0ull);
    {   /* 007fdb32 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdb37u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007fdb37u);
L_007fdb37: ;
    s3_instruction(c, 0x007fdb37u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007fdb37 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007fdb3au, 1u, 0x50ull, 0x0ull);
    {   /* 007fdb3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdb3bu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007fdb3b MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007fdb3fu, 5u, 0xffc04dd9e8ull, 0x0ull);
    {   /* 007fdb3f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdb44u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fdb44u);
    s3_instruction(c, 0x007fdb44u, 2u, 0xc085ull, 0x0ull);
    {   /* 007fdb44 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fdb46u, 1u, 0x59ull, 0x0ull);
    {   /* 007fdb46 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fdb47u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fdb4f; }  /* 007fdb47 JGE 0x7fdb4f */
    s3_instruction(c, 0x007fdb49u, 1u, 0x50ull, 0x0ull);
    {   /* 007fdb49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdb4au, 5u, 0x262295e8ull, 0x0ull);
    {   /* 007fdb4a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdb4fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fdb4fu);
L_007fdb4f: ;
    s3_instruction(c, 0x007fdb4fu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007fdb4f LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007fdb52u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007fdb52 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007fdb56u, 5u, 0xffc17b6ae8ull, 0x0ull);
    {   /* 007fdb56 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdb5bu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x007fdb5bu);
    s3_instruction(c, 0x007fdb5bu, 1u, 0x53ull, 0x0ull);
    {   /* 007fdb5b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdb5cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 007fdb5c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007fdb5fu, 5u, 0xffc05421e8ull, 0x0ull);
    {   /* 007fdb5f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdb64u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007fdb64u);
    s3_instruction(c, 0x007fdb64u, 1u, 0x53ull, 0x0ull);
    {   /* 007fdb64 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdb65u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007fdb65 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007fdb68u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 007fdb68 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x007fdb6cu, 5u, 0xffc05414e8ull, 0x0ull);
    {   /* 007fdb6c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdb71u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007fdb71u);
    s3_instruction(c, 0x007fdb71u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 007fdb71 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x007fdb75u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 007fdb75 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x007fdb79u, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 007fdb79 MOV ESI,0x80004003 */
    s3_instruction(c, 0x007fdb7eu, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fdb92; }  /* 007fdb7e JNE 0x7fdb92 */
    s3_instruction(c, 0x007fdb80u, 1u, 0x56ull, 0x0ull);
    {   /* 007fdb80 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdb81u, 5u, 0x26225ee8ull, 0x0ull);
    {   /* 007fdb81 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdb86u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fdb86u);
    s3_instruction(c, 0x007fdb86u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 007fdb86 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x007fdb8au, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fdb92; }  /* 007fdb8a JNE 0x7fdb92 */
    s3_instruction(c, 0x007fdb8cu, 1u, 0x56ull, 0x0ull);
    {   /* 007fdb8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdb8du, 5u, 0x262252e8ull, 0x0ull);
    {   /* 007fdb8d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdb92u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fdb92u);
L_007fdb92: ;
    s3_instruction(c, 0x007fdb92u, 4u, 0x87d83ull, 0x0ull);
    {   /* 007fdb92 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x007fdb96u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 007fdb96 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007fdb99u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fdba1; }  /* 007fdb99 JNE 0x7fdba1 */
    s3_instruction(c, 0x007fdb9bu, 1u, 0x56ull, 0x0ull);
    {   /* 007fdb9b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdb9cu, 5u, 0x262243e8ull, 0x0ull);
    {   /* 007fdb9c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdba1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fdba1u);
L_007fdba1: ;
    s3_instruction(c, 0x007fdba1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007fdba1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007fdba4u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 007fdba4 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007fdba7u, 5u, 0xffc11516e8ull, 0x0ull);
    {   /* 007fdba7 CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdbacu);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x007fdbacu);
    s3_instruction(c, 0x007fdbacu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fdbac MOV ECX,EAX */
    s3_instruction(c, 0x007fdbaeu, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 007fdbae MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x007fdbb1u, 2u, 0xc12bull, 0x0ull);
    {   /* 007fdbb1 SUB EAX,ECX */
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
    s3_instruction(c, 0x007fdbb3u, 3u, 0x10c083ull, 0x0ull);
    {   /* 007fdbb3 ADD EAX,0x10 */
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
    s3_instruction(c, 0x007fdbb6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007fdbb6 MOV ECX,EDI */
    s3_instruction(c, 0x007fdbb8u, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 007fdbb8 MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x007fdbbbu, 5u, 0xffc114dbe8ull, 0x0ull);
    {   /* 007fdbbb CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdbc0u);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x007fdbc0u);
    s3_instruction(c, 0x007fdbc0u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007fdbc0 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007fdbc3u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007fdbc3 MOV EDI,ESP */
    s3_instruction(c, 0x007fdbc5u, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 007fdbc5 LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007fdbc8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fdbc8 MOVSD */
    s3_instruction(c, 0x007fdbc9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fdbc9 MOVSD */
    s3_instruction(c, 0x007fdbcau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fdbca MOVSD */
    s3_instruction(c, 0x007fdbcbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fdbcb MOVSD */
    s3_instruction(c, 0x007fdbccu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007fdbcc SUB ESP,0x10 */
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
    s3_instruction(c, 0x007fdbcfu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007fdbcf MOV EDI,ESP */
    s3_instruction(c, 0x007fdbd1u, 3u, 0x1475ffull, 0x0ull);
    {   /* 007fdbd1 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdbd4u, 3u, 0xd8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd8u);  /* 007fdbd4 LEA ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007fdbd7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fdbd7 MOVSD */
    s3_instruction(c, 0x007fdbd8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fdbd8 MOV ECX,EAX */
    s3_instruction(c, 0x007fdbdau, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 007fdbda MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007fdbddu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fdbdd MOVSD */
    s3_instruction(c, 0x007fdbdeu, 2u, 0xc12bull, 0x0ull);
    {   /* 007fdbde SUB EAX,ECX */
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
    s3_instruction(c, 0x007fdbe0u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 007fdbe0 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x007fdbe2u, 3u, 0x10e883ull, 0x0ull);
    {   /* 007fdbe2 SUB EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x007fdbe5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fdbe5 MOVSD */
    s3_instruction(c, 0x007fdbe6u, 1u, 0x50ull, 0x0ull);
    {   /* 007fdbe6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdbe7u, 1u, 0x53ull, 0x0ull);
    {   /* 007fdbe7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdbe8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fdbe8 MOVSD */
    s3_instruction(c, 0x007fdbe9u, 6u, 0x9091ffull, 0x0ull);
    {   /* 007fdbe9 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fdbefu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fdbefu);
    s3_instruction(c, 0x007fdbefu, 2u, 0xc085ull, 0x0ull);
    {   /* 007fdbef TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fdbf1u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fdbff; }  /* 007fdbf1 JGE 0x7fdbff */
    s3_instruction(c, 0x007fdbf3u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 007fdbf3 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdbf8u, 1u, 0x53ull, 0x0ull);
    {   /* 007fdbf8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdbf9u, 1u, 0x50ull, 0x0ull);
    {   /* 007fdbf9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdbfau, 5u, 0x2621f3e8ull, 0x0ull);
    {   /* 007fdbfa CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdbffu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007fdbffu);
L_007fdbff: ;
    s3_instruction(c, 0x007fdbffu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007fdbff LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007fdc02u, 1u, 0x50ull, 0x0ull);
    {   /* 007fdc02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdc03u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 007fdc03 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x007fdc07u, 5u, 0xffc04d11e8ull, 0x0ull);
    {   /* 007fdc07 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdc0cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fdc0cu);
    s3_instruction(c, 0x007fdc0cu, 2u, 0xc085ull, 0x0ull);
    {   /* 007fdc0c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fdc0eu, 1u, 0x59ull, 0x0ull);
    {   /* 007fdc0e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fdc0fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fdc17; }  /* 007fdc0f JGE 0x7fdc17 */
    s3_instruction(c, 0x007fdc11u, 1u, 0x50ull, 0x0ull);
    {   /* 007fdc11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdc12u, 5u, 0x2621cde8ull, 0x0ull);
    {   /* 007fdc12 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdc17u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fdc17u);
L_007fdc17: ;
    s3_instruction(c, 0x007fdc17u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007fdc17 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007fdc1au, 1u, 0x50ull, 0x0ull);
    {   /* 007fdc1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdc1bu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007fdc1b MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007fdc1fu, 5u, 0xffc04cf9e8ull, 0x0ull);
    {   /* 007fdc1f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdc24u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fdc24u);
    s3_instruction(c, 0x007fdc24u, 2u, 0xc085ull, 0x0ull);
    {   /* 007fdc24 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fdc26u, 1u, 0x59ull, 0x0ull);
    {   /* 007fdc26 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fdc27u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fdc2f; }  /* 007fdc27 JGE 0x7fdc2f */
    s3_instruction(c, 0x007fdc29u, 1u, 0x50ull, 0x0ull);
    {   /* 007fdc29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdc2au, 5u, 0x2621b5e8ull, 0x0ull);
    {   /* 007fdc2a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdc2fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fdc2fu);
L_007fdc2f: ;
    s3_instruction(c, 0x007fdc2fu, 2u, 0x286aull, 0x0ull);
    {   /* 007fdc2f PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdc31u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007fdc31 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007fdc36u, 5u, 0xffc0542ae8ull, 0x0ull);
    {   /* 007fdc36 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdc3bu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007fdc3bu);
    TAIL_FN2(007fdc3b); return;
L_007fdcf1: ;
    s3_instruction(c, 0x007fdcf1u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007fdcf1 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007fdcf4u, 3u, 0x68488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x68u);  /* 007fdcf4 LEA ECX,dword ptr [EAX + 0x68] */
L_007fdcf7: ;
    s3_instruction(c, 0x007fdcf7u, 5u, 0xe9127e8ull, 0x0ull);
    {   /* 007fdcf7 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdcfcu);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x007fdcfcu);
L_007fdcfc: ;
    s3_instruction(c, 0x007fdcfcu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007fdcfc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007fdcffu, 1u, 0x5full, 0x0ull);
    {   /* 007fdcff POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007fdd00u, 1u, 0x5eull, 0x0ull);
    {   /* 007fdd00 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007fdd01u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007fdd01 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007fdd08u, 1u, 0x5bull, 0x0ull);
    {   /* 007fdd08 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007fdd09u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007fdd09 LEAVE */
    s3_instruction(c, 0x007fdd0au, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 007fdd0a RET 0x10 */
}
void fn_007fd869(X86 *RECOMP_CTX c) { body_007fd869(c, 0u); }
void fn_007fdcf1(X86 *RECOMP_CTX c) { body_007fd869(c, 0x7fdcf1u); }
void fn_007fdc3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007fdc3bu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007fdc3b MOV ESI,EAX */
    s3_instruction(c, 0x007fdc3du, 3u, 0x147589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[6]));  /* 007fdc3d MOV dword ptr [EBP + 0x14],ESI */
    s3_instruction(c, 0x007fdc40u, 2u, 0xf685ull, 0x0ull);
    {   /* 007fdc40 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fdc42u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007fdc42 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007fdc46u, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fdc7a; }  /* 007fdc46 JE 0x7fdc7a */
    s3_instruction(c, 0x007fdc48u, 3u, 0x875ffull, 0x0ull);
    {   /* 007fdc48 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdc4bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007fdc4b MOV ECX,ESI */
    s3_instruction(c, 0x007fdc4du, 5u, 0xfff02151e8ull, 0x0ull);
    {   /* 007fdc4d CALL 0x6ffda3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdc52u);
        recomp_call(c, 0x6ffda3u);
    }
    s3_verify_return(c, 0x007fdc52u);
    s3_instruction(c, 0x007fdc52u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 007fdc52 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007fdc55u, 4u, 0x206683ull, 0x0ull);
    {   /* 007fdc55 AND dword ptr [ESI + 0x20],0x0 */
        uint32_t ad_ = (c->r[6] + 0x20u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fdc59u, 3u, 0x1c4689ull, 0x0ull);
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 007fdc59 MOV dword ptr [ESI + 0x1c],EAX */
    s3_instruction(c, 0x007fdc5cu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007fdc5c MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007fdc5fu, 3u, 0xfc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffffcu);  /* 007fdc5f LEA ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x007fdc62u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007fdc62 NEG ECX */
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
    s3_instruction(c, 0x007fdc64u, 2u, 0xc91bull, 0x0ull);
    {   /* 007fdc64 SBB ECX,ECX */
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
    s3_instruction(c, 0x007fdc66u, 2u, 0xc823ull, 0x0ull);
    {   /* 007fdc66 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fdc68u, 7u, 0x11846c7ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(0x1u));  /* 007fdc68 MOV dword ptr [ESI + 0x18],0x1 */
    s3_instruction(c, 0x007fdc6fu, 3u, 0x244e89ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[1]));  /* 007fdc6f MOV dword ptr [ESI + 0x24],ECX */
    s3_instruction(c, 0x007fdc72u, 6u, 0xaf34d806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf34d8u));  /* 007fdc72 MOV dword ptr [ESI],0xaf34d8 */
    s3_instruction(c, 0x007fdc78u, 2u, 0x5ebull, 0x0ull);
    goto L_007fdc7f;  /* 007fdc78 JMP 0x7fdc7f */
L_007fdc7a: ;
    s3_instruction(c, 0x007fdc7au, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007fdc7a MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007fdc7du, 2u, 0xf633ull, 0x0ull);
    {   /* 007fdc7d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007fdc7f: ;
    s3_instruction(c, 0x007fdc7fu, 3u, 0xfc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffffcu);  /* 007fdc7f LEA ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x007fdc82u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007fdc82 NEG ECX */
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
    s3_instruction(c, 0x007fdc84u, 2u, 0xc91bull, 0x0ull);
    {   /* 007fdc84 SBB ECX,ECX */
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
    s3_instruction(c, 0x007fdc86u, 2u, 0xc823ull, 0x0ull);
    {   /* 007fdc86 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fdc88u, 1u, 0x56ull, 0x0ull);
    {   /* 007fdc88 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdc89u, 1u, 0x51ull, 0x0ull);
    {   /* 007fdc89 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdc8au, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 007fdc8a MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x007fdc90u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007fdc90 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007fdc94u, 5u, 0x1e58a4e8ull, 0x0ull);
    {   /* 007fdc94 CALL 0x9e353d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdc99u);
        recomp_call(c, 0x9e353du);
    }
    s3_verify_return(c, 0x007fdc99u);
    s3_instruction(c, 0x007fdc99u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 007fdc99 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x007fdc9cu, 5u, 0x73768ull, 0x0ull);
    {   /* 007fdc9c PUSH 0x737 */
        uint32_t v_ = 0x737u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdca1u, 1u, 0x50ull, 0x0ull);
    {   /* 007fdca1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdca2u, 5u, 0xfffa0b5ee8ull, 0x0ull);
    {   /* 007fdca2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdca7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007fdca7u);
    s3_instruction(c, 0x007fdca7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fdca7 MOV ECX,EAX */
    s3_instruction(c, 0x007fdca9u, 5u, 0xffc085c8e8ull, 0x0ull);
    {   /* 007fdca9 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdcaeu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007fdcaeu);
    s3_instruction(c, 0x007fdcaeu, 2u, 0x30ffull, 0x0ull);
    {   /* 007fdcae PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdcb0u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 007fdcb0 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x007fdcb4u, 5u, 0x18b8cfe8ull, 0x0ull);
    {   /* 007fdcb4 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdcb9u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x007fdcb9u);
    s3_instruction(c, 0x007fdcb9u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 007fdcb9 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x007fdcbcu, 2u, 0xc085ull, 0x0ull);
    {   /* 007fdcbc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fdcbeu, 1u, 0x59ull, 0x0ull);
    {   /* 007fdcbe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fdcbfu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007fdcbf MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007fdcc3u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fdccf; }  /* 007fdcc3 JE 0x7fdccf */
    s3_instruction(c, 0x007fdcc5u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007fdcc5 ADD EAX,-0xc */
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
    s3_instruction(c, 0x007fdcc8u, 1u, 0x50ull, 0x0ull);
    {   /* 007fdcc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdcc9u, 5u, 0xffc056d9e8ull, 0x0ull);
    {   /* 007fdcc9 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdcceu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x007fdcceu);
    s3_instruction(c, 0x007fdcceu, 1u, 0x59ull, 0x0ull);
    {   /* 007fdcce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007fdccf: ;
    s3_instruction(c, 0x007fdccfu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007fdccf MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007fdcd2u, 2u, 0xc085ull, 0x0ull);
    {   /* 007fdcd2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fdcd4u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007fdcd4 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007fdcd8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fdce0; }  /* 007fdcd8 JE 0x7fdce0 */
    s3_instruction(c, 0x007fdcdau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007fdcda MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007fdcdcu, 1u, 0x50ull, 0x0ull);
    {   /* 007fdcdc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdcddu, 3u, 0x851ffull, 0x0ull);
    {   /* 007fdcdd CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fdce0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fdce0u);
L_007fdce0: ;
    s3_instruction(c, 0x007fdce0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007fdce0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007fdce3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007fdce3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fdce7u, 2u, 0xc085ull, 0x0ull);
    {   /* 007fdce7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fdce9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(007fdcf1); return; }  /* 007fdce9 JE 0x7fdcf1 */
    s3_instruction(c, 0x007fdcebu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007fdceb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007fdcedu, 1u, 0x50ull, 0x0ull);
    {   /* 007fdced PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdceeu, 3u, 0x851ffull, 0x0ull);
    {   /* 007fdcee CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fdcf1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fdcf1u);
    TAIL_FN(007fdcf1); return;
}
void fn_007fdf42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007fdf42u, 5u, 0xbf0e48b8ull, 0x0ull);
    c->r[0] = 0xbf0e48u;  /* 007fdf42 MOV EAX,0xbf0e48 */
    s3_instruction(c, 0x007fdf47u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007fdf47 RET */
}
void fn_007fdf48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007fdf48u, 5u, 0xbf0e48b8ull, 0x0ull);
    c->r[0] = 0xbf0e48u;  /* 007fdf48 MOV EAX,0xbf0e48 */
    s3_instruction(c, 0x007fdf4du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fdf4d MOV ECX,EAX */
    s3_instruction(c, 0x007fdf4fu, 2u, 0xc985ull, 0x0ull);
    {   /* 007fdf4f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fdf51u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fdf5f; }  /* 007fdf51 JE 0x7fdf5f */
L_007fdf53: ;
    s3_instruction(c, 0x007fdf53u, 4u, 0x424443bull, 0x0ull);
    {   /* 007fdf53 CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fdf57u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fdf64; }  /* 007fdf57 JE 0x7fdf64 */
    s3_instruction(c, 0x007fdf59u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007fdf59 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007fdf5bu, 2u, 0xc085ull, 0x0ull);
    {   /* 007fdf5b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fdf5du, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007fdf53; }  /* 007fdf5d JNE 0x7fdf53 */
L_007fdf5f: ;
    s3_instruction(c, 0x007fdf5fu, 2u, 0xc033ull, 0x0ull);
    {   /* 007fdf5f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007fdf61: ;
    s3_instruction(c, 0x007fdf61u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007fdf61 RET 0x4 */
L_007fdf64: ;
    s3_instruction(c, 0x007fdf64u, 2u, 0x16aull, 0x0ull);
    {   /* 007fdf64 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdf66u, 1u, 0x58ull, 0x0ull);
    {   /* 007fdf66 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007fdf67u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007fdf61;  /* 007fdf67 JMP 0x7fdf61 */
}
void fn_007fe343(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007fe343u, 2u, 0xc033ull, 0x0ull);
    {   /* 007fe343 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe345u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007fe345 RET 0x4 */
}
void fn_007fe348(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007fe348u, 5u, 0xbf0e4cb8ull, 0x0ull);
    c->r[0] = 0xbf0e4cu;  /* 007fe348 MOV EAX,0xbf0e4c */
    s3_instruction(c, 0x007fe34du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007fe34d RET */
}
void fn_007fe34e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007fe34eu, 5u, 0xbf0e4cb8ull, 0x0ull);
    c->r[0] = 0xbf0e4cu;  /* 007fe34e MOV EAX,0xbf0e4c */
    s3_instruction(c, 0x007fe353u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fe353 MOV ECX,EAX */
    s3_instruction(c, 0x007fe355u, 2u, 0xc985ull, 0x0ull);
    {   /* 007fe355 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe357u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fe365; }  /* 007fe357 JE 0x7fe365 */
L_007fe359: ;
    s3_instruction(c, 0x007fe359u, 4u, 0x424443bull, 0x0ull);
    {   /* 007fe359 CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe35du, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fe36a; }  /* 007fe35d JE 0x7fe36a */
    s3_instruction(c, 0x007fe35fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007fe35f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007fe361u, 2u, 0xc085ull, 0x0ull);
    {   /* 007fe361 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe363u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007fe359; }  /* 007fe363 JNE 0x7fe359 */
L_007fe365: ;
    s3_instruction(c, 0x007fe365u, 2u, 0xc033ull, 0x0ull);
    {   /* 007fe365 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007fe367: ;
    s3_instruction(c, 0x007fe367u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007fe367 RET 0x4 */
L_007fe36a: ;
    s3_instruction(c, 0x007fe36au, 2u, 0x16aull, 0x0ull);
    {   /* 007fe36a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe36cu, 1u, 0x58ull, 0x0ull);
    {   /* 007fe36c POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007fe36du, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007fe367;  /* 007fe36d JMP 0x7fe367 */
}
static void body_007fe4c6(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x7fe99fu: goto L_007fe99f;
    default: break;
    }
    s3_instruction(c, 0x007fe4c6u, 5u, 0xabf7adb8ull, 0x0ull);
    c->r[0] = 0xabf7adu;  /* 007fe4c6 MOV EAX,0xabf7ad */
    s3_instruction(c, 0x007fe4cbu, 5u, 0x2626c8e8ull, 0x0ull);
    {   /* 007fe4cb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe4d0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007fe4d0u);
    s3_instruction(c, 0x007fe4d0u, 6u, 0x90ec81ull, 0x0ull);
    {   /* 007fe4d0 SUB ESP,0x90 */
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
    s3_instruction(c, 0x007fe4d6u, 7u, 0x201087d81ull, 0x0ull);
    {   /* 007fe4d6 CMP dword ptr [EBP + 0x8],0x201 */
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
    s3_instruction(c, 0x007fe4ddu, 1u, 0x53ull, 0x0ull);
    {   /* 007fe4dd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe4deu, 1u, 0x56ull, 0x0ull);
    {   /* 007fe4de PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe4dfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007fe4df MOV ESI,ECX */
    s3_instruction(c, 0x007fe4e1u, 1u, 0x57ull, 0x0ull);
    {   /* 007fe4e1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe4e2u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 007fe4e2 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x007fe4e5u, 6u, 0x4bf850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007fe9aa; }  /* 007fe4e5 JNE 0x7fe9aa */
    s3_instruction(c, 0x007fe4ebu, 3u, 0x1475ffull, 0x0ull);
    {   /* 007fe4eb PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe4eeu, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 007fe4ee LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x007fe4f1u, 3u, 0x1075ffull, 0x0ull);
    {   /* 007fe4f1 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe4f4u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 007fe4f4 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x007fe4f7u, 5u, 0x736e8ull, 0x0ull);
    {   /* 007fe4f7 CALL 0x7fec32 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe4fcu);
        recomp_call(c, 0x7fec32u);
    }
    s3_verify_return(c, 0x007fe4fcu);
    s3_instruction(c, 0x007fe4fcu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 007fe4fc MOV EBX,EAX */
    s3_instruction(c, 0x007fe4feu, 2u, 0xdb85ull, 0x0ull);
    {   /* 007fe4fe TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe500u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fe50a; }  /* 007fe500 JNE 0x7fe50a */
    s3_instruction(c, 0x007fe502u, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 007fe502 LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x007fe505u, 5u, 0x49be9ull, 0x0ull);
    goto L_007fe9a5;  /* 007fe505 JMP 0x7fe9a5 */
L_007fe50a: ;
    s3_instruction(c, 0x007fe50au, 6u, 0xbe7918358bull, 0x0ull);
    c->r[6] = rd32(0xbe7918u);  /* 007fe50a MOV ESI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007fe510u, 2u, 0x6aull, 0x0ull);
    {   /* 007fe510 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe512u, 5u, 0x1f468ull, 0x0ull);
    {   /* 007fe512 PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe517u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007fe517 MOV ECX,ESI */
    s3_instruction(c, 0x007fe519u, 5u, 0xffc876d9e8ull, 0x0ull);
    {   /* 007fe519 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe51eu);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x007fe51eu);
    s3_instruction(c, 0x007fe51eu, 2u, 0xc085ull, 0x0ull);
    {   /* 007fe51e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe520u, 6u, 0x484840full, 0x0ull);
    if (c->eflags_zf) { goto L_007fe9aa; }  /* 007fe520 JE 0x7fe9aa */
    s3_instruction(c, 0x007fe526u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007fe526 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007fe529u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe529 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe52au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007fe52a MOV ECX,ESI */
    s3_instruction(c, 0x007fe52cu, 5u, 0xffc277dae8ull, 0x0ull);
    {   /* 007fe52c CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe531u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x007fe531u);
    s3_instruction(c, 0x007fe531u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 007fe531 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007fe534u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007fe534 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007fe537u, 5u, 0xffc2a47be8ull, 0x0ull);
    {   /* 007fe537 CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe53cu);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x007fe53cu);
    s3_instruction(c, 0x007fe53cu, 2u, 0x9c6aull, 0x0ull);
    {   /* 007fe53c PUSH -0x64 */
        uint32_t v_ = 0xffffff9cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe53eu, 1u, 0x58ull, 0x0ull);
    {   /* 007fe53e POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007fe53fu, 2u, 0xc32bull, 0x0ull);
    {   /* 007fe53f SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x007fe541u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe541 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe542u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 007fe542 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x007fe545u, 2u, 0x16aull, 0x0ull);
    {   /* 007fe545 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe547u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007fe547 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007fe54au, 1u, 0x50ull, 0x0ull);
    {   /* 007fe54a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe54bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007fe54b MOV ECX,EDI */
    s3_instruction(c, 0x007fe54du, 5u, 0xffc29da5e8ull, 0x0ull);
    {   /* 007fe54d CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe552u);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x007fe552u);
    s3_instruction(c, 0x007fe552u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 007fe552 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007fe555u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007fe555 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007fe558u, 5u, 0xffc2a364e8ull, 0x0ull);
    {   /* 007fe558 CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe55du);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x007fe55du);
    s3_instruction(c, 0x007fe55du, 2u, 0xf685ull, 0x0ull);
    {   /* 007fe55d TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe55fu, 2u, 0x2675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fe587; }  /* 007fe55f JNE 0x7fe587 */
    s3_instruction(c, 0x007fe561u, 2u, 0xdbf7ull, 0x0ull);
    {   /* 007fe561 NEG EBX */
        uint32_t b_ = c->r[3], a_ = 0u;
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
    s3_instruction(c, 0x007fe563u, 1u, 0x53ull, 0x0ull);
    {   /* 007fe563 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe564u, 2u, 0x16aull, 0x0ull);
    {   /* 007fe564 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe566u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007fe566 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007fe569u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe569 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe56au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007fe56a MOV ECX,EDI */
    s3_instruction(c, 0x007fe56cu, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 007fe56c MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x007fe56fu, 5u, 0xffc29d83e8ull, 0x0ull);
    {   /* 007fe56f CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe574u);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x007fe574u);
    s3_instruction(c, 0x007fe574u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 007fe574 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007fe577u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007fe577 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007fe57au, 5u, 0xffc2a342e8ull, 0x0ull);
    {   /* 007fe57a CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe57fu);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x007fe57fu);
    s3_instruction(c, 0x007fe57fu, 2u, 0xf685ull, 0x0ull);
    {   /* 007fe57f TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe581u, 6u, 0x418840full, 0x0ull);
    if (c->eflags_zf) { goto L_007fe99f; }  /* 007fe581 JE 0x7fe99f */
L_007fe587: ;
    s3_instruction(c, 0x007fe587u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 007fe587 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x007fe58au, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 007fe58a MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x007fe58du, 5u, 0xffc2a1abe8ull, 0x0ull);
    {   /* 007fe58d CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe592u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x007fe592u);
    s3_instruction(c, 0x007fe592u, 5u, 0x1d05d83dull, 0x0ull);
    {   /* 007fe592 CMP EAX,0x1d05d8 */
        uint32_t a_ = c->r[0], b_ = 0x1d05d8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe597u, 6u, 0x402840full, 0x0ull);
    if (c->eflags_zf) { goto L_007fe99f; }  /* 007fe597 JE 0x7fe99f */
    s3_instruction(c, 0x007fe59du, 5u, 0x1d05d93dull, 0x0ull);
    {   /* 007fe59d CMP EAX,0x1d05d9 */
        uint32_t a_ = c->r[0], b_ = 0x1d05d9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe5a2u, 6u, 0x3f7840full, 0x0ull);
    if (c->eflags_zf) { goto L_007fe99f; }  /* 007fe5a2 JE 0x7fe99f */
    s3_instruction(c, 0x007fe5a8u, 5u, 0x1d05da3dull, 0x0ull);
    {   /* 007fe5a8 CMP EAX,0x1d05da */
        uint32_t a_ = c->r[0], b_ = 0x1d05dau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe5adu, 6u, 0x3ec840full, 0x0ull);
    if (c->eflags_zf) { goto L_007fe99f; }  /* 007fe5ad JE 0x7fe99f */
    s3_instruction(c, 0x007fe5b3u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 007fe5b3 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x007fe5b8u, 1u, 0x53ull, 0x0ull);
    {   /* 007fe5b8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe5b9u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 007fe5b9 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x007fe5bcu, 5u, 0xffc049c4e8ull, 0x0ull);
    {   /* 007fe5bc CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe5c1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007fe5c1u);
    s3_instruction(c, 0x007fe5c1u, 2u, 0xff33ull, 0x0ull);
    {   /* 007fe5c1 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe5c3u, 2u, 0x36aull, 0x0ull);
    {   /* 007fe5c3 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe5c5u, 1u, 0x57ull, 0x0ull);
    {   /* 007fe5c5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe5c6u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 007fe5c6 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x007fe5c9u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007fe5c9 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007fe5ccu, 5u, 0xffc049dae8ull, 0x0ull);
    {   /* 007fe5cc CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe5d1u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007fe5d1u);
    s3_instruction(c, 0x007fe5d1u, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 007fe5d1 CMP dword ptr [0xbf14ec],EDI */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x007fe5d7u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007fe5d7 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007fe5dbu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fe5e7; }  /* 007fe5db JNE 0x7fe5e7 */
    s3_instruction(c, 0x007fe5ddu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007fe5dd PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe5e2u, 5u, 0x2617fde8ull, 0x0ull);
    {   /* 007fe5e2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe5e7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fe5e7u);
L_007fe5e7: ;
    s3_instruction(c, 0x007fe5e7u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 007fe5e7 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x007fe5edu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 007fe5ed LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x007fe5f0u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe5f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe5f1u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 007fe5f1 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x007fe5f4u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe5f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe5f5u, 1u, 0x57ull, 0x0ull);
    {   /* 007fe5f5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe5f6u, 1u, 0x57ull, 0x0ull);
    {   /* 007fe5f6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe5f7u, 1u, 0x57ull, 0x0ull);
    {   /* 007fe5f7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe5f8u, 1u, 0x57ull, 0x0ull);
    {   /* 007fe5f8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe5f9u, 1u, 0x57ull, 0x0ull);
    {   /* 007fe5f9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe5fau, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007fe5fa LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007fe5fdu, 1u, 0x50ull, 0x0ull);
    {   /* 007fe5fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe5feu, 5u, 0xffc2867be8ull, 0x0ull);
    {   /* 007fe5fe CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe603u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x007fe603u);
    s3_instruction(c, 0x007fe603u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 007fe603 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x007fe606u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe606 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe607u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007fe607 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007fe60bu, 5u, 0xffc0430de8ull, 0x0ull);
    {   /* 007fe60b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe610u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fe610u);
    s3_instruction(c, 0x007fe610u, 2u, 0xc73bull, 0x0ull);
    {   /* 007fe610 CMP EAX,EDI */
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
    s3_instruction(c, 0x007fe612u, 1u, 0x59ull, 0x0ull);
    {   /* 007fe612 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fe613u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fe61b; }  /* 007fe613 JGE 0x7fe61b */
    s3_instruction(c, 0x007fe615u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe615 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe616u, 5u, 0x2617c9e8ull, 0x0ull);
    {   /* 007fe616 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe61bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fe61bu);
L_007fe61b: ;
    s3_instruction(c, 0x007fe61bu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 007fe61b LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x007fe61eu, 1u, 0x50ull, 0x0ull);
    {   /* 007fe61e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe61fu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007fe61f MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007fe623u, 5u, 0xffc042f5e8ull, 0x0ull);
    {   /* 007fe623 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe628u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fe628u);
    s3_instruction(c, 0x007fe628u, 2u, 0xc73bull, 0x0ull);
    {   /* 007fe628 CMP EAX,EDI */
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
    s3_instruction(c, 0x007fe62au, 1u, 0x59ull, 0x0ull);
    {   /* 007fe62a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fe62bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fe633; }  /* 007fe62b JGE 0x7fe633 */
    s3_instruction(c, 0x007fe62du, 1u, 0x50ull, 0x0ull);
    {   /* 007fe62d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe62eu, 5u, 0x2617b1e8ull, 0x0ull);
    {   /* 007fe62e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe633u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fe633u);
L_007fe633: ;
    s3_instruction(c, 0x007fe633u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 007fe633 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007fe636u, 6u, 0xbe78d8358bull, 0x0ull);
    c->r[6] = rd32(0xbe78d8u);  /* 007fe636 MOV ESI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x007fe63cu, 1u, 0x57ull, 0x0ull);
    {   /* 007fe63c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe63du, 1u, 0x57ull, 0x0ull);
    {   /* 007fe63d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe63eu, 5u, 0xffc2a0fae8ull, 0x0ull);
    {   /* 007fe63e CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe643u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x007fe643u);
    s3_instruction(c, 0x007fe643u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe643 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe644u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007fe644 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007fe647u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe647 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe648u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007fe648 MOV ECX,ESI */
    s3_instruction(c, 0x007fe64au, 5u, 0xffdd5589e8ull, 0x0ull);
    {   /* 007fe64a CALL 0x5d3bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe64fu);
        recomp_call(c, 0x5d3bd8u);
    }
    s3_verify_return(c, 0x007fe64fu);
    s3_instruction(c, 0x007fe64fu, 1u, 0x53ull, 0x0ull);
    {   /* 007fe64f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe650u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 007fe650 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007fe653u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007fe653 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007fe657u, 5u, 0xffc04929e8ull, 0x0ull);
    {   /* 007fe657 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe65cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007fe65cu);
    s3_instruction(c, 0x007fe65cu, 1u, 0x53ull, 0x0ull);
    {   /* 007fe65c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe65du, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 007fe65d LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x007fe660u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007fe660 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007fe664u, 5u, 0xffc0491ce8ull, 0x0ull);
    {   /* 007fe664 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe669u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007fe669u);
    s3_instruction(c, 0x007fe669u, 1u, 0x53ull, 0x0ull);
    {   /* 007fe669 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe66au, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 007fe66a LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x007fe670u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007fe670 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007fe674u, 5u, 0xffc0490ce8ull, 0x0ull);
    {   /* 007fe674 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe679u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007fe679u);
    s3_instruction(c, 0x007fe679u, 1u, 0x53ull, 0x0ull);
    {   /* 007fe679 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe67au, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 007fe67a LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x007fe67du, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007fe67d MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007fe681u, 5u, 0xffc048ffe8ull, 0x0ull);
    {   /* 007fe681 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe686u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007fe686u);
    s3_instruction(c, 0x007fe686u, 1u, 0x53ull, 0x0ull);
    {   /* 007fe686 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe687u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007fe687 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007fe68au, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007fe68a MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007fe68eu, 5u, 0xffc048f2e8ull, 0x0ull);
    {   /* 007fe68e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe693u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007fe693u);
    s3_instruction(c, 0x007fe693u, 3u, 0x87d39ull, 0x0ull);
    {   /* 007fe693 CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x007fe696u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007fe696 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007fe69au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fe6a6; }  /* 007fe69a JNE 0x7fe6a6 */
    s3_instruction(c, 0x007fe69cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007fe69c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe6a1u, 5u, 0x26173ee8ull, 0x0ull);
    {   /* 007fe6a1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe6a6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fe6a6u);
L_007fe6a6: ;
    s3_instruction(c, 0x007fe6a6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 007fe6a6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007fe6a9u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 007fe6a9 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007fe6acu, 1u, 0x50ull, 0x0ull);
    {   /* 007fe6ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe6adu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 007fe6ad LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x007fe6b0u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe6b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe6b1u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 007fe6b1 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x007fe6b7u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe6b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe6b8u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 007fe6b8 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x007fe6bbu, 1u, 0x50ull, 0x0ull);
    {   /* 007fe6bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe6bcu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007fe6bc LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007fe6bfu, 1u, 0x50ull, 0x0ull);
    {   /* 007fe6bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe6c0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 007fe6c0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe6c3u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 007fe6c3 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x007fe6c9u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe6c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe6cau, 5u, 0xffc284dce8ull, 0x0ull);
    {   /* 007fe6ca CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe6cfu);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x007fe6cfu);
    s3_instruction(c, 0x007fe6cfu, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 007fe6cf LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x007fe6d5u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe6d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe6d6u, 5u, 0xffc04242e8ull, 0x0ull);
    {   /* 007fe6d6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe6dbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fe6dbu);
    s3_instruction(c, 0x007fe6dbu, 2u, 0xc73bull, 0x0ull);
    {   /* 007fe6db CMP EAX,EDI */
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
    s3_instruction(c, 0x007fe6ddu, 1u, 0x59ull, 0x0ull);
    {   /* 007fe6dd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fe6deu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fe6e6; }  /* 007fe6de JGE 0x7fe6e6 */
    s3_instruction(c, 0x007fe6e0u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe6e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe6e1u, 5u, 0x2616fee8ull, 0x0ull);
    {   /* 007fe6e1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe6e6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fe6e6u);
L_007fe6e6: ;
    s3_instruction(c, 0x007fe6e6u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007fe6e6 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007fe6e9u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe6e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe6eau, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007fe6ea MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007fe6eeu, 5u, 0xffc0422ae8ull, 0x0ull);
    {   /* 007fe6ee CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe6f3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fe6f3u);
    s3_instruction(c, 0x007fe6f3u, 2u, 0xc73bull, 0x0ull);
    {   /* 007fe6f3 CMP EAX,EDI */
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
    s3_instruction(c, 0x007fe6f5u, 1u, 0x59ull, 0x0ull);
    {   /* 007fe6f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fe6f6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fe6fe; }  /* 007fe6f6 JGE 0x7fe6fe */
    s3_instruction(c, 0x007fe6f8u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe6f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe6f9u, 5u, 0x2616e6e8ull, 0x0ull);
    {   /* 007fe6f9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe6feu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fe6feu);
L_007fe6fe: ;
    s3_instruction(c, 0x007fe6feu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 007fe6fe LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x007fe701u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe701 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe702u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007fe702 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007fe706u, 5u, 0xffc04212e8ull, 0x0ull);
    {   /* 007fe706 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe70bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fe70bu);
    s3_instruction(c, 0x007fe70bu, 2u, 0xc73bull, 0x0ull);
    {   /* 007fe70b CMP EAX,EDI */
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
    s3_instruction(c, 0x007fe70du, 1u, 0x59ull, 0x0ull);
    {   /* 007fe70d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fe70eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fe716; }  /* 007fe70e JGE 0x7fe716 */
    s3_instruction(c, 0x007fe710u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe710 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe711u, 5u, 0x2616cee8ull, 0x0ull);
    {   /* 007fe711 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe716u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fe716u);
L_007fe716: ;
    s3_instruction(c, 0x007fe716u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 007fe716 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x007fe71cu, 1u, 0x50ull, 0x0ull);
    {   /* 007fe71c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe71du, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007fe71d MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007fe721u, 5u, 0xffc041f7e8ull, 0x0ull);
    {   /* 007fe721 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe726u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fe726u);
    s3_instruction(c, 0x007fe726u, 2u, 0xc73bull, 0x0ull);
    {   /* 007fe726 CMP EAX,EDI */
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
    s3_instruction(c, 0x007fe728u, 1u, 0x59ull, 0x0ull);
    {   /* 007fe728 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fe729u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fe731; }  /* 007fe729 JGE 0x7fe731 */
    s3_instruction(c, 0x007fe72bu, 1u, 0x50ull, 0x0ull);
    {   /* 007fe72b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe72cu, 5u, 0x2616b3e8ull, 0x0ull);
    {   /* 007fe72c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe731u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fe731u);
L_007fe731: ;
    s3_instruction(c, 0x007fe731u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 007fe731 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x007fe734u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe734 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe735u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007fe735 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007fe739u, 5u, 0xffc041dfe8ull, 0x0ull);
    {   /* 007fe739 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe73eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fe73eu);
    s3_instruction(c, 0x007fe73eu, 2u, 0xc73bull, 0x0ull);
    {   /* 007fe73e CMP EAX,EDI */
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
    s3_instruction(c, 0x007fe740u, 1u, 0x59ull, 0x0ull);
    {   /* 007fe740 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fe741u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fe749; }  /* 007fe741 JGE 0x7fe749 */
    s3_instruction(c, 0x007fe743u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe743 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe744u, 5u, 0x26169be8ull, 0x0ull);
    {   /* 007fe744 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe749u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fe749u);
L_007fe749: ;
    s3_instruction(c, 0x007fe749u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 007fe749 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007fe74cu, 1u, 0x50ull, 0x0ull);
    {   /* 007fe74c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe74du, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007fe74d MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007fe751u, 5u, 0xffc041c7e8ull, 0x0ull);
    {   /* 007fe751 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe756u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fe756u);
    s3_instruction(c, 0x007fe756u, 2u, 0xc73bull, 0x0ull);
    {   /* 007fe756 CMP EAX,EDI */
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
    s3_instruction(c, 0x007fe758u, 1u, 0x59ull, 0x0ull);
    {   /* 007fe758 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fe759u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fe761; }  /* 007fe759 JGE 0x7fe761 */
    s3_instruction(c, 0x007fe75bu, 1u, 0x50ull, 0x0ull);
    {   /* 007fe75b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe75cu, 5u, 0x261683e8ull, 0x0ull);
    {   /* 007fe75c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe761u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fe761u);
L_007fe761: ;
    s3_instruction(c, 0x007fe761u, 3u, 0x87d39ull, 0x0ull);
    {   /* 007fe761 CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x007fe764u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fe770; }  /* 007fe764 JNE 0x7fe770 */
    s3_instruction(c, 0x007fe766u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007fe766 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe76bu, 5u, 0x261674e8ull, 0x0ull);
    {   /* 007fe76b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe770u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fe770u);
L_007fe770: ;
    s3_instruction(c, 0x007fe770u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 007fe770 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007fe773u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007fe773 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007fe775u, 5u, 0x80ffffff68ull, 0x0ull);
    {   /* 007fe775 PUSH 0x80ffffff */
        uint32_t v_ = 0x80ffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe77au, 1u, 0x56ull, 0x0ull);
    {   /* 007fe77a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe77bu, 6u, 0xe090ffull, 0x0ull);
    {   /* 007fe77b CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fe781u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fe781u);
    s3_instruction(c, 0x007fe781u, 2u, 0xc73bull, 0x0ull);
    {   /* 007fe781 CMP EAX,EDI */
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
    s3_instruction(c, 0x007fe783u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fe791; }  /* 007fe783 JGE 0x7fe791 */
    s3_instruction(c, 0x007fe785u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 007fe785 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe78au, 1u, 0x56ull, 0x0ull);
    {   /* 007fe78a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe78bu, 1u, 0x50ull, 0x0ull);
    {   /* 007fe78b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe78cu, 5u, 0x261661e8ull, 0x0ull);
    {   /* 007fe78c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe791u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007fe791u);
L_007fe791: ;
    s3_instruction(c, 0x007fe791u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 007fe791 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007fe794u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007fe794 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007fe797u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe797 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe798u, 5u, 0xffc27e67e8ull, 0x0ull);
    {   /* 007fe798 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe79du);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x007fe79du);
    s3_instruction(c, 0x007fe79du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007fe79d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007fe79fu, 2u, 0x16aull, 0x0ull);
    {   /* 007fe79f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe7a1u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe7a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe7a2u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 007fe7a2 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007fe7a5u, 5u, 0xffc12835e8ull, 0x0ull);
    {   /* 007fe7a5 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe7aau);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x007fe7aau);
    s3_instruction(c, 0x007fe7aau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007fe7aa MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007fe7adu, 2u, 0xc73bull, 0x0ull);
    {   /* 007fe7ad CMP EAX,EDI */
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
    s3_instruction(c, 0x007fe7afu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007fe7af MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x007fe7b3u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fe7c2; }  /* 007fe7b3 JNE 0x7fe7c2 */
    s3_instruction(c, 0x007fe7b5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007fe7b5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe7bau, 5u, 0x261625e8ull, 0x0ull);
    {   /* 007fe7ba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe7bfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fe7bfu);
    s3_instruction(c, 0x007fe7bfu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007fe7bf MOV EAX,dword ptr [EBP + 0x8] */
L_007fe7c2: ;
    s3_instruction(c, 0x007fe7c2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007fe7c2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007fe7c4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007fe7c4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007fe7c7u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007fe7c7 MOV EDI,ESP */
    s3_instruction(c, 0x007fe7c9u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 007fe7c9 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007fe7ccu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fe7cc MOVSD */
    s3_instruction(c, 0x007fe7cdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fe7cd MOVSD */
    s3_instruction(c, 0x007fe7ceu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fe7ce MOVSD */
    s3_instruction(c, 0x007fe7cfu, 1u, 0x50ull, 0x0ull);
    {   /* 007fe7cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe7d0u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007fe7d0 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007fe7d3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fe7d3 MOVSD */
    s3_instruction(c, 0x007fe7d4u, 3u, 0x6451ffull, 0x0ull);
    {   /* 007fe7d4 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fe7d7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fe7d7u);
    s3_instruction(c, 0x007fe7d7u, 2u, 0xc085ull, 0x0ull);
    {   /* 007fe7d7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe7d9u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fe7e9; }  /* 007fe7d9 JGE 0x7fe7e9 */
    s3_instruction(c, 0x007fe7dbu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 007fe7db PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe7e0u, 3u, 0xe875ffull, 0x0ull);
    {   /* 007fe7e0 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe7e3u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe7e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe7e4u, 5u, 0x261609e8ull, 0x0ull);
    {   /* 007fe7e4 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe7e9u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007fe7e9u);
L_007fe7e9: ;
    s3_instruction(c, 0x007fe7e9u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 007fe7e9 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007fe7ecu, 1u, 0x50ull, 0x0ull);
    {   /* 007fe7ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe7edu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007fe7ed MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007fe7f1u, 5u, 0xffc04127e8ull, 0x0ull);
    {   /* 007fe7f1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe7f6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fe7f6u);
    s3_instruction(c, 0x007fe7f6u, 2u, 0xc085ull, 0x0ull);
    {   /* 007fe7f6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe7f8u, 1u, 0x59ull, 0x0ull);
    {   /* 007fe7f8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fe7f9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fe801; }  /* 007fe7f9 JGE 0x7fe801 */
    s3_instruction(c, 0x007fe7fbu, 1u, 0x50ull, 0x0ull);
    {   /* 007fe7fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe7fcu, 5u, 0x2615e3e8ull, 0x0ull);
    {   /* 007fe7fc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe801u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fe801u);
L_007fe801: ;
    s3_instruction(c, 0x007fe801u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 007fe801 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007fe804u, 2u, 0xc085ull, 0x0ull);
    {   /* 007fe804 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe806u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007fe806 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007fe80au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fe812; }  /* 007fe80a JE 0x7fe812 */
    s3_instruction(c, 0x007fe80cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007fe80c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007fe80eu, 1u, 0x50ull, 0x0ull);
    {   /* 007fe80e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe80fu, 3u, 0x851ffull, 0x0ull);
    {   /* 007fe80f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fe812u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fe812u);
L_007fe812: ;
    s3_instruction(c, 0x007fe812u, 1u, 0x53ull, 0x0ull);
    {   /* 007fe812 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe813u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 007fe813 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x007fe816u, 5u, 0xffc0476ae8ull, 0x0ull);
    {   /* 007fe816 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe81bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007fe81bu);
    s3_instruction(c, 0x007fe81bu, 1u, 0x53ull, 0x0ull);
    {   /* 007fe81b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe81cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 007fe81c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007fe81fu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 007fe81f MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x007fe823u, 5u, 0xffc0475de8ull, 0x0ull);
    {   /* 007fe823 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe828u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007fe828u);
    s3_instruction(c, 0x007fe828u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 007fe828 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x007fe82cu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 007fe82c MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x007fe830u, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 007fe830 MOV ESI,0x80004003 */
    s3_instruction(c, 0x007fe835u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fe849; }  /* 007fe835 JNE 0x7fe849 */
    s3_instruction(c, 0x007fe837u, 1u, 0x56ull, 0x0ull);
    {   /* 007fe837 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe838u, 5u, 0x2615a7e8ull, 0x0ull);
    {   /* 007fe838 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe83du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fe83du);
    s3_instruction(c, 0x007fe83du, 4u, 0xf07d83ull, 0x0ull);
    {   /* 007fe83d CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x007fe841u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fe849; }  /* 007fe841 JNE 0x7fe849 */
    s3_instruction(c, 0x007fe843u, 1u, 0x56ull, 0x0ull);
    {   /* 007fe843 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe844u, 5u, 0x26159be8ull, 0x0ull);
    {   /* 007fe844 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe849u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fe849u);
L_007fe849: ;
    s3_instruction(c, 0x007fe849u, 4u, 0x87d83ull, 0x0ull);
    {   /* 007fe849 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x007fe84du, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 007fe84d MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007fe850u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fe858; }  /* 007fe850 JNE 0x7fe858 */
    s3_instruction(c, 0x007fe852u, 1u, 0x56ull, 0x0ull);
    {   /* 007fe852 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe853u, 5u, 0x26158ce8ull, 0x0ull);
    {   /* 007fe853 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe858u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fe858u);
L_007fe858: ;
    s3_instruction(c, 0x007fe858u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007fe858 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007fe85bu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 007fe85b MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007fe85eu, 5u, 0xffc1085fe8ull, 0x0ull);
    {   /* 007fe85e CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe863u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x007fe863u);
    s3_instruction(c, 0x007fe863u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fe863 MOV ECX,EAX */
    s3_instruction(c, 0x007fe865u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 007fe865 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x007fe868u, 2u, 0xc12bull, 0x0ull);
    {   /* 007fe868 SUB EAX,ECX */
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
    s3_instruction(c, 0x007fe86au, 3u, 0x10c083ull, 0x0ull);
    {   /* 007fe86a ADD EAX,0x10 */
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
    s3_instruction(c, 0x007fe86du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007fe86d MOV ECX,EDI */
    s3_instruction(c, 0x007fe86fu, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 007fe86f MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x007fe872u, 5u, 0xffc10824e8ull, 0x0ull);
    {   /* 007fe872 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe877u);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x007fe877u);
    s3_instruction(c, 0x007fe877u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007fe877 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007fe87au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007fe87a MOV EDI,ESP */
    s3_instruction(c, 0x007fe87cu, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 007fe87c LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x007fe87fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fe87f MOVSD */
    s3_instruction(c, 0x007fe880u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fe880 MOVSD */
    s3_instruction(c, 0x007fe881u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fe881 MOVSD */
    s3_instruction(c, 0x007fe882u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fe882 MOVSD */
    s3_instruction(c, 0x007fe883u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007fe883 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007fe886u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007fe886 MOV EDI,ESP */
    s3_instruction(c, 0x007fe888u, 3u, 0x1475ffull, 0x0ull);
    {   /* 007fe888 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe88bu, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 007fe88b LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007fe88eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fe88e MOVSD */
    s3_instruction(c, 0x007fe88fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fe88f MOV ECX,EAX */
    s3_instruction(c, 0x007fe891u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 007fe891 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007fe894u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fe894 MOVSD */
    s3_instruction(c, 0x007fe895u, 2u, 0xc12bull, 0x0ull);
    {   /* 007fe895 SUB EAX,ECX */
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
    s3_instruction(c, 0x007fe897u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 007fe897 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x007fe899u, 3u, 0x10e883ull, 0x0ull);
    {   /* 007fe899 SUB EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x007fe89cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fe89c MOVSD */
    s3_instruction(c, 0x007fe89du, 1u, 0x50ull, 0x0ull);
    {   /* 007fe89d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe89eu, 1u, 0x53ull, 0x0ull);
    {   /* 007fe89e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe89fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fe89f MOVSD */
    s3_instruction(c, 0x007fe8a0u, 6u, 0x9091ffull, 0x0ull);
    {   /* 007fe8a0 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fe8a6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fe8a6u);
    s3_instruction(c, 0x007fe8a6u, 2u, 0xc085ull, 0x0ull);
    {   /* 007fe8a6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe8a8u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fe8b6; }  /* 007fe8a8 JGE 0x7fe8b6 */
    s3_instruction(c, 0x007fe8aau, 5u, 0xbd834868ull, 0x0ull);
    {   /* 007fe8aa PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe8afu, 1u, 0x53ull, 0x0ull);
    {   /* 007fe8af PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe8b0u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe8b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe8b1u, 5u, 0x26153ce8ull, 0x0ull);
    {   /* 007fe8b1 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe8b6u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007fe8b6u);
L_007fe8b6: ;
    s3_instruction(c, 0x007fe8b6u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 007fe8b6 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007fe8b9u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe8b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe8bau, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 007fe8ba MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x007fe8beu, 5u, 0xffc0405ae8ull, 0x0ull);
    {   /* 007fe8be CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe8c3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fe8c3u);
    s3_instruction(c, 0x007fe8c3u, 2u, 0xc085ull, 0x0ull);
    {   /* 007fe8c3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe8c5u, 1u, 0x59ull, 0x0ull);
    {   /* 007fe8c5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fe8c6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fe8ce; }  /* 007fe8c6 JGE 0x7fe8ce */
    s3_instruction(c, 0x007fe8c8u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe8c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe8c9u, 5u, 0x261516e8ull, 0x0ull);
    {   /* 007fe8c9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe8ceu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fe8ceu);
L_007fe8ce: ;
    s3_instruction(c, 0x007fe8ceu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 007fe8ce LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x007fe8d1u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe8d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe8d2u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007fe8d2 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007fe8d6u, 5u, 0xffc04042e8ull, 0x0ull);
    {   /* 007fe8d6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe8dbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fe8dbu);
    s3_instruction(c, 0x007fe8dbu, 2u, 0xc085ull, 0x0ull);
    {   /* 007fe8db TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe8ddu, 1u, 0x59ull, 0x0ull);
    {   /* 007fe8dd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fe8deu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fe8e6; }  /* 007fe8de JGE 0x7fe8e6 */
    s3_instruction(c, 0x007fe8e0u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe8e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe8e1u, 5u, 0x2614fee8ull, 0x0ull);
    {   /* 007fe8e1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe8e6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fe8e6u);
L_007fe8e6: ;
    s3_instruction(c, 0x007fe8e6u, 2u, 0x286aull, 0x0ull);
    {   /* 007fe8e6 PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe8e8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007fe8e8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007fe8edu, 5u, 0xffc04773e8ull, 0x0ull);
    {   /* 007fe8ed CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe8f2u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007fe8f2u);
    TAIL_FN2(007fe8f2); return;
L_007fe99f: ;
    s3_instruction(c, 0x007fe99fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007fe99f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007fe9a2u, 3u, 0x70488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x70u);  /* 007fe9a2 LEA ECX,dword ptr [EAX + 0x70] */
L_007fe9a5: ;
    s3_instruction(c, 0x007fe9a5u, 5u, 0xe8479e8ull, 0x0ull);
    {   /* 007fe9a5 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe9aau);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x007fe9aau);
L_007fe9aa: ;
    s3_instruction(c, 0x007fe9aau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007fe9aa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007fe9adu, 1u, 0x5full, 0x0ull);
    {   /* 007fe9ad POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007fe9aeu, 1u, 0x5eull, 0x0ull);
    {   /* 007fe9ae POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007fe9afu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007fe9af MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007fe9b6u, 1u, 0x5bull, 0x0ull);
    {   /* 007fe9b6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007fe9b7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007fe9b7 LEAVE */
    s3_instruction(c, 0x007fe9b8u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 007fe9b8 RET 0x10 */
}
void fn_007fe4c6(X86 *RECOMP_CTX c) { body_007fe4c6(c, 0u); }
void fn_007fe99f(X86 *RECOMP_CTX c) { body_007fe4c6(c, 0x7fe99fu); }
void fn_007fe8f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007fe8f2u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007fe8f2 MOV ESI,EAX */
    s3_instruction(c, 0x007fe8f4u, 3u, 0x147589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[6]));  /* 007fe8f4 MOV dword ptr [EBP + 0x14],ESI */
    s3_instruction(c, 0x007fe8f7u, 2u, 0xf685ull, 0x0ull);
    {   /* 007fe8f7 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe8f9u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007fe8f9 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007fe8fdu, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fe931; }  /* 007fe8fd JE 0x7fe931 */
    s3_instruction(c, 0x007fe8ffu, 3u, 0x875ffull, 0x0ull);
    {   /* 007fe8ff PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe902u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007fe902 MOV ECX,ESI */
    s3_instruction(c, 0x007fe904u, 5u, 0xfff0149ae8ull, 0x0ull);
    {   /* 007fe904 CALL 0x6ffda3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe909u);
        recomp_call(c, 0x6ffda3u);
    }
    s3_verify_return(c, 0x007fe909u);
    s3_instruction(c, 0x007fe909u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 007fe909 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007fe90cu, 4u, 0x206683ull, 0x0ull);
    {   /* 007fe90c AND dword ptr [ESI + 0x20],0x0 */
        uint32_t ad_ = (c->r[6] + 0x20u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe910u, 3u, 0x1c4689ull, 0x0ull);
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 007fe910 MOV dword ptr [ESI + 0x1c],EAX */
    s3_instruction(c, 0x007fe913u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007fe913 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007fe916u, 3u, 0xfc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffffcu);  /* 007fe916 LEA ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x007fe919u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007fe919 NEG ECX */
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
    s3_instruction(c, 0x007fe91bu, 2u, 0xc91bull, 0x0ull);
    {   /* 007fe91b SBB ECX,ECX */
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
    s3_instruction(c, 0x007fe91du, 2u, 0xc823ull, 0x0ull);
    {   /* 007fe91d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe91fu, 7u, 0x11846c7ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(0x1u));  /* 007fe91f MOV dword ptr [ESI + 0x18],0x1 */
    s3_instruction(c, 0x007fe926u, 3u, 0x244e89ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[1]));  /* 007fe926 MOV dword ptr [ESI + 0x24],ECX */
    s3_instruction(c, 0x007fe929u, 6u, 0xaf34d806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf34d8u));  /* 007fe929 MOV dword ptr [ESI],0xaf34d8 */
    s3_instruction(c, 0x007fe92fu, 2u, 0x5ebull, 0x0ull);
    goto L_007fe936;  /* 007fe92f JMP 0x7fe936 */
L_007fe931: ;
    s3_instruction(c, 0x007fe931u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007fe931 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007fe934u, 2u, 0xf633ull, 0x0ull);
    {   /* 007fe934 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007fe936: ;
    s3_instruction(c, 0x007fe936u, 3u, 0xfc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffffcu);  /* 007fe936 LEA ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x007fe939u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007fe939 NEG ECX */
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
    s3_instruction(c, 0x007fe93bu, 2u, 0xc91bull, 0x0ull);
    {   /* 007fe93b SBB ECX,ECX */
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
    s3_instruction(c, 0x007fe93du, 2u, 0xc823ull, 0x0ull);
    {   /* 007fe93d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe93fu, 1u, 0x56ull, 0x0ull);
    {   /* 007fe93f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe940u, 1u, 0x51ull, 0x0ull);
    {   /* 007fe940 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe941u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 007fe941 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x007fe947u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007fe947 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007fe94bu, 5u, 0x1e4bede8ull, 0x0ull);
    {   /* 007fe94b CALL 0x9e353d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe950u);
        recomp_call(c, 0x9e353du);
    }
    s3_verify_return(c, 0x007fe950u);
    s3_instruction(c, 0x007fe950u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 007fe950 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x007fe953u, 5u, 0x73768ull, 0x0ull);
    {   /* 007fe953 PUSH 0x737 */
        uint32_t v_ = 0x737u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe958u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe958 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe959u, 5u, 0xfff9fea7e8ull, 0x0ull);
    {   /* 007fe959 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe95eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007fe95eu);
    s3_instruction(c, 0x007fe95eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fe95e MOV ECX,EAX */
    s3_instruction(c, 0x007fe960u, 5u, 0xffc07911e8ull, 0x0ull);
    {   /* 007fe960 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe965u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007fe965u);
    s3_instruction(c, 0x007fe965u, 2u, 0x30ffull, 0x0ull);
    {   /* 007fe965 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe967u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 007fe967 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x007fe96bu, 5u, 0x18ac18e8ull, 0x0ull);
    {   /* 007fe96b CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe970u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x007fe970u);
    s3_instruction(c, 0x007fe970u, 1u, 0x59ull, 0x0ull);
    {   /* 007fe970 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fe971u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 007fe971 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x007fe974u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007fe974 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007fe978u, 5u, 0xffc03ce1e8ull, 0x0ull);
    {   /* 007fe978 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe97du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007fe97du);
    s3_instruction(c, 0x007fe97du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007fe97d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007fe980u, 2u, 0xc085ull, 0x0ull);
    {   /* 007fe980 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe982u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007fe982 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007fe986u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fe98e; }  /* 007fe986 JE 0x7fe98e */
    s3_instruction(c, 0x007fe988u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007fe988 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007fe98au, 1u, 0x50ull, 0x0ull);
    {   /* 007fe98a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe98bu, 3u, 0x851ffull, 0x0ull);
    {   /* 007fe98b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fe98eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fe98eu);
L_007fe98e: ;
    s3_instruction(c, 0x007fe98eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007fe98e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007fe991u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007fe991 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe995u, 2u, 0xc085ull, 0x0ull);
    {   /* 007fe995 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe997u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(007fe99f); return; }  /* 007fe997 JE 0x7fe99f */
    s3_instruction(c, 0x007fe999u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007fe999 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007fe99bu, 1u, 0x50ull, 0x0ull);
    {   /* 007fe99b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe99cu, 3u, 0x851ffull, 0x0ull);
    {   /* 007fe99c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fe99fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fe99fu);
    TAIL_FN(007fe99f); return;
}
void fn_007fe9bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007fe9bbu, 5u, 0xabf7c8b8ull, 0x0ull);
    c->r[0] = 0xabf7c8u;  /* 007fe9bb MOV EAX,0xabf7c8 */
    s3_instruction(c, 0x007fe9c0u, 5u, 0x2621d3e8ull, 0x0ull);
    {   /* 007fe9c0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe9c5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007fe9c5u);
    s3_instruction(c, 0x007fe9c5u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 007fe9c5 SUB ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x007fe9c8u, 1u, 0x53ull, 0x0ull);
    {   /* 007fe9c8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe9c9u, 1u, 0x56ull, 0x0ull);
    {   /* 007fe9c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe9cau, 1u, 0x57ull, 0x0ull);
    {   /* 007fe9ca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe9cbu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007fe9cb LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007fe9ceu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007fe9ce MOV ESI,ECX */
    s3_instruction(c, 0x007fe9d0u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 007fe9d0 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007fe9d6u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe9d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe9d7u, 5u, 0xffc2732fe8ull, 0x0ull);
    {   /* 007fe9d7 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe9dcu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x007fe9dcu);
    s3_instruction(c, 0x007fe9dcu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007fe9dc MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007fe9dfu, 2u, 0xff33ull, 0x0ull);
    {   /* 007fe9df XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe9e1u, 3u, 0xe47d39ull, 0x0ull);
    {   /* 007fe9e1 CMP dword ptr [EBP + -0x1c],EDI */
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
    s3_instruction(c, 0x007fe9e4u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007fe9e4 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007fe9e7u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fe9f2; }  /* 007fe9e7 JE 0x7fe9f2 */
    s3_instruction(c, 0x007fe9e9u, 1u, 0x57ull, 0x0ull);
    {   /* 007fe9e9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe9eau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007fe9ea LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007fe9edu, 5u, 0xffc2a252e8ull, 0x0ull);
    {   /* 007fe9ed CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe9f2u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x007fe9f2u);
L_007fe9f2: ;
    s3_instruction(c, 0x007fe9f2u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 007fe9f2 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007fe9f5u, 1u, 0x53ull, 0x0ull);
    {   /* 007fe9f5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe9f6u, 3u, 0x875ffull, 0x0ull);
    {   /* 007fe9f6 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe9f9u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 007fe9f9 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x007fe9fcu, 5u, 0x231e8ull, 0x0ull);
    {   /* 007fe9fc CALL 0x7fec32 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fea01u);
        recomp_call(c, 0x7fec32u);
    }
    s3_verify_return(c, 0x007fea01u);
    s3_instruction(c, 0x007fea01u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007fea01 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007fea04u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 007fea04 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x007fea07u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007fea07 NEG EAX */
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
    s3_instruction(c, 0x007fea09u, 1u, 0x50ull, 0x0ull);
    {   /* 007fea09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fea0au, 2u, 0x16aull, 0x0ull);
    {   /* 007fea0a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fea0cu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007fea0c LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007fea0fu, 1u, 0x50ull, 0x0ull);
    {   /* 007fea0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fea10u, 5u, 0xffc298e2e8ull, 0x0ull);
    {   /* 007fea10 CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fea15u);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x007fea15u);
    s3_instruction(c, 0x007fea15u, 3u, 0xdc7d39ull, 0x0ull);
    {   /* 007fea15 CMP dword ptr [EBP + -0x24],EDI */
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
    s3_instruction(c, 0x007fea18u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007fea18 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007fea1bu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007fea1b MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007fea1eu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fea29; }  /* 007fea1e JE 0x7fea29 */
    s3_instruction(c, 0x007fea20u, 1u, 0x57ull, 0x0ull);
    {   /* 007fea20 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fea21u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007fea21 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007fea24u, 5u, 0xffc2a027e8ull, 0x0ull);
    {   /* 007fea24 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fea29u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x007fea29u);
L_007fea29: ;
    s3_instruction(c, 0x007fea29u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007fea29 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007fea2cu, 2u, 0x9c6aull, 0x0ull);
    {   /* 007fea2c PUSH -0x64 */
        uint32_t v_ = 0xffffff9cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fea2eu, 1u, 0x58ull, 0x0ull);
    {   /* 007fea2e POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007fea2fu, 3u, 0xe4452bull, 0x0ull);
    {   /* 007fea2f SUB EAX,dword ptr [EBP + -0x1c] */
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
    s3_instruction(c, 0x007fea32u, 1u, 0x50ull, 0x0ull);
    {   /* 007fea32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fea33u, 2u, 0x16aull, 0x0ull);
    {   /* 007fea33 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fea35u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007fea35 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007fea38u, 1u, 0x50ull, 0x0ull);
    {   /* 007fea38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fea39u, 5u, 0xffc298b9e8ull, 0x0ull);
    {   /* 007fea39 CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fea3eu);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x007fea3eu);
    s3_instruction(c, 0x007fea3eu, 3u, 0xec7d39ull, 0x0ull);
    {   /* 007fea3e CMP dword ptr [EBP + -0x14],EDI */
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
    s3_instruction(c, 0x007fea41u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007fea41 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007fea44u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 007fea44 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x007fea47u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fea55; }  /* 007fea47 JE 0x7fea55 */
    s3_instruction(c, 0x007fea49u, 1u, 0x57ull, 0x0ull);
    {   /* 007fea49 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fea4au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007fea4a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007fea4du, 5u, 0xffc29ffee8ull, 0x0ull);
    {   /* 007fea4d CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fea52u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x007fea52u);
    s3_instruction(c, 0x007fea52u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 007fea52 MOV dword ptr [EBP + -0x14],EDI */
L_007fea55: ;
    s3_instruction(c, 0x007fea55u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007fea55 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007fea58u, 2u, 0xc73bull, 0x0ull);
    {   /* 007fea58 CMP EAX,EDI */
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
    s3_instruction(c, 0x007fea5au, 6u, 0xb2840full, 0x0ull);
    if (c->eflags_zf) { goto L_007feb12; }  /* 007fea5a JE 0x7feb12 */
    s3_instruction(c, 0x007fea60u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 007fea60 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x007fea63u, 5u, 0xffc29cd5e8ull, 0x0ull);
    {   /* 007fea63 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fea68u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x007fea68u);
    s3_instruction(c, 0x007fea68u, 5u, 0x1d05d83dull, 0x0ull);
    {   /* 007fea68 CMP EAX,0x1d05d8 */
        uint32_t a_ = c->r[0], b_ = 0x1d05d8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fea6du, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fea7d; }  /* 007fea6d JE 0x7fea7d */
    s3_instruction(c, 0x007fea6fu, 5u, 0x1d05d93dull, 0x0ull);
    {   /* 007fea6f CMP EAX,0x1d05d9 */
        uint32_t a_ = c->r[0], b_ = 0x1d05d9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fea74u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fea7d; }  /* 007fea74 JE 0x7fea7d */
    s3_instruction(c, 0x007fea76u, 5u, 0x1d05da3dull, 0x0ull);
    {   /* 007fea76 CMP EAX,0x1d05da */
        uint32_t a_ = c->r[0], b_ = 0x1d05dau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fea7bu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fea8a; }  /* 007fea7b JNE 0x7fea8a */
L_007fea7d: ;
    s3_instruction(c, 0x007fea7du, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 007fea7d LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x007fea80u, 5u, 0xe839ee8ull, 0x0ull);
    {   /* 007fea80 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fea85u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x007fea85u);
    s3_instruction(c, 0x007fea85u, 5u, 0xd5e9ull, 0x0ull);
    goto L_007feb5f;  /* 007fea85 JMP 0x7feb5f */
L_007fea8a: ;
    s3_instruction(c, 0x007fea8au, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 007fea8a MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x007fea90u, 2u, 0x56aull, 0x0ull);
    {   /* 007fea90 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fea92u, 5u, 0xffd9bc42e8ull, 0x0ull);
    {   /* 007fea92 CALL 0x59a6d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fea97u);
        recomp_call(c, 0x59a6d9u);
    }
    s3_verify_return(c, 0x007fea97u);
    s3_instruction(c, 0x007fea97u, 3u, 0xc7d39ull, 0x0ull);
    {   /* 007fea97 CMP dword ptr [EBP + 0xc],EDI */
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
    s3_instruction(c, 0x007fea9au, 2u, 0x4c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007feae8; }  /* 007fea9a JNE 0x7feae8 */
    s3_instruction(c, 0x007fea9cu, 2u, 0x16aull, 0x0ull);
    {   /* 007fea9c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fea9eu, 1u, 0x51ull, 0x0ull);
    {   /* 007fea9e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fea9fu, 1u, 0x51ull, 0x0ull);
    {   /* 007fea9f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feaa0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007feaa0 MOV ECX,ESP */
    s3_instruction(c, 0x007feaa2u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 007feaa2 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x007feaa5u, 1u, 0x57ull, 0x0ull);
    {   /* 007feaa5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feaa6u, 5u, 0xfffb5f4be8ull, 0x0ull);
    {   /* 007feaa6 CALL 0x7b49f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7feaabu);
        recomp_call(c, 0x7b49f6u);
    }
    s3_verify_return(c, 0x007feaabu);
    s3_instruction(c, 0x007feaabu, 1u, 0x57ull, 0x0ull);
    {   /* 007feaab PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feaacu, 1u, 0x57ull, 0x0ull);
    {   /* 007feaac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feaadu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007feaad OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007feab1u, 1u, 0x57ull, 0x0ull);
    {   /* 007feab1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feab2u, 1u, 0x57ull, 0x0ull);
    {   /* 007feab2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feab3u, 1u, 0x57ull, 0x0ull);
    {   /* 007feab3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feab4u, 1u, 0x57ull, 0x0ull);
    {   /* 007feab4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feab5u, 3u, 0xe475ffull, 0x0ull);
    {   /* 007feab5 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feab8u, 1u, 0x57ull, 0x0ull);
    {   /* 007feab8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feab9u, 1u, 0x57ull, 0x0ull);
    {   /* 007feab9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feabau, 1u, 0x57ull, 0x0ull);
    {   /* 007feaba PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feabbu, 1u, 0x57ull, 0x0ull);
    {   /* 007feabb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feabcu, 1u, 0x57ull, 0x0ull);
    {   /* 007feabc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feabdu, 3u, 0xf075ffull, 0x0ull);
    {   /* 007feabd PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_007feac0: ;
    s3_instruction(c, 0x007feac0u, 5u, 0x168e8ull, 0x0ull);
    {   /* 007feac0 CALL 0x7fec2d */
        c->r[4] -= 4; wr32(c->r[4], 0x7feac5u);
        recomp_call(c, 0x7fec2du);
    }
    s3_verify_return(c, 0x007feac5u);
    s3_instruction(c, 0x007feac5u, 1u, 0x59ull, 0x0ull);
    {   /* 007feac5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007feac6u, 1u, 0x50ull, 0x0ull);
    {   /* 007feac6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feac7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007feac7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007feac9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007feac9 MOV ECX,ESI */
    s3_instruction(c, 0x007feacbu, 3u, 0x3050ffull, 0x0ull);
    {   /* 007feacb CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x7feaceu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007feaceu);
    s3_instruction(c, 0x007feaceu, 4u, 0x1418448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[3] + 0x14u);  /* 007feace LEA EAX,dword ptr [EAX + EBX*0x1 + 0x14] */
    s3_instruction(c, 0x007fead2u, 1u, 0x50ull, 0x0ull);
    {   /* 007fead2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fead3u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007fead3 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007fead5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007fead5 MOV ECX,ESI */
    s3_instruction(c, 0x007fead7u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 007fead7 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7feadau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007feadau);
    s3_instruction(c, 0x007feadau, 3u, 0x84503ull, 0x0ull);
    {   /* 007feada ADD EAX,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x007feaddu, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 007feadd LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x007feae0u, 1u, 0x50ull, 0x0ull);
    {   /* 007feae0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feae1u, 5u, 0xe976ce8ull, 0x0ull);
    {   /* 007feae1 CALL 0x8e8252 */
        c->r[4] -= 4; wr32(c->r[4], 0x7feae6u);
        recomp_call(c, 0x8e8252u);
    }
    s3_verify_return(c, 0x007feae6u);
    s3_instruction(c, 0x007feae6u, 2u, 0x77ebull, 0x0ull);
    goto L_007feb5f;  /* 007feae6 JMP 0x7feb5f */
L_007feae8: ;
    s3_instruction(c, 0x007feae8u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007feae8 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007feaeau, 1u, 0x57ull, 0x0ull);
    {   /* 007feaea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feaebu, 2u, 0x16aull, 0x0ull);
    {   /* 007feaeb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feaedu, 3u, 0xc75ffull, 0x0ull);
    {   /* 007feaed PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feaf0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007feaf0 MOV ECX,ESI */
    s3_instruction(c, 0x007feaf2u, 3u, 0xf075ffull, 0x0ull);
    {   /* 007feaf2 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feaf5u, 3u, 0x3050ffull, 0x0ull);
    {   /* 007feaf5 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x7feaf8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007feaf8u);
    s3_instruction(c, 0x007feaf8u, 4u, 0x1418448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[3] + 0x14u);  /* 007feaf8 LEA EAX,dword ptr [EAX + EBX*0x1 + 0x14] */
    s3_instruction(c, 0x007feafcu, 1u, 0x50ull, 0x0ull);
    {   /* 007feafc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feafdu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007feafd MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007feaffu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007feaff MOV ECX,ESI */
    s3_instruction(c, 0x007feb01u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 007feb01 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7feb04u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007feb04u);
    s3_instruction(c, 0x007feb04u, 3u, 0x84503ull, 0x0ull);
    {   /* 007feb04 ADD EAX,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x007feb07u, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 007feb07 LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x007feb0au, 1u, 0x50ull, 0x0ull);
    {   /* 007feb0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feb0bu, 5u, 0xecf4be8ull, 0x0ull);
    {   /* 007feb0b CALL 0x8eba5b */
        c->r[4] -= 4; wr32(c->r[4], 0x7feb10u);
        recomp_call(c, 0x8eba5bu);
    }
    s3_verify_return(c, 0x007feb10u);
    s3_instruction(c, 0x007feb10u, 2u, 0x4debull, 0x0ull);
    goto L_007feb5f;  /* 007feb10 JMP 0x7feb5f */
L_007feb12: ;
    s3_instruction(c, 0x007feb12u, 3u, 0xc7d39ull, 0x0ull);
    {   /* 007feb12 CMP dword ptr [EBP + 0xc],EDI */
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
    s3_instruction(c, 0x007feb15u, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007feb4b; }  /* 007feb15 JE 0x7feb4b */
    s3_instruction(c, 0x007feb17u, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 007feb17 MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x007feb1du, 2u, 0x56aull, 0x0ull);
    {   /* 007feb1d PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feb1fu, 5u, 0xffd9bbb5e8ull, 0x0ull);
    {   /* 007feb1f CALL 0x59a6d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7feb24u);
        recomp_call(c, 0x59a6d9u);
    }
    s3_verify_return(c, 0x007feb24u);
    s3_instruction(c, 0x007feb24u, 2u, 0x16aull, 0x0ull);
    {   /* 007feb24 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feb26u, 1u, 0x51ull, 0x0ull);
    {   /* 007feb26 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feb27u, 1u, 0x51ull, 0x0ull);
    {   /* 007feb27 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feb28u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007feb28 MOV ECX,ESP */
    s3_instruction(c, 0x007feb2au, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 007feb2a MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x007feb2du, 1u, 0x57ull, 0x0ull);
    {   /* 007feb2d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feb2eu, 5u, 0xfffb5ec3e8ull, 0x0ull);
    {   /* 007feb2e CALL 0x7b49f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7feb33u);
        recomp_call(c, 0x7b49f6u);
    }
    s3_verify_return(c, 0x007feb33u);
    s3_instruction(c, 0x007feb33u, 1u, 0x57ull, 0x0ull);
    {   /* 007feb33 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feb34u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007feb34 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007feb38u, 1u, 0x57ull, 0x0ull);
    {   /* 007feb38 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feb39u, 1u, 0x57ull, 0x0ull);
    {   /* 007feb39 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feb3au, 1u, 0x57ull, 0x0ull);
    {   /* 007feb3a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feb3bu, 1u, 0x57ull, 0x0ull);
    {   /* 007feb3b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feb3cu, 1u, 0x57ull, 0x0ull);
    {   /* 007feb3c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feb3du, 1u, 0x57ull, 0x0ull);
    {   /* 007feb3d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feb3eu, 1u, 0x57ull, 0x0ull);
    {   /* 007feb3e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feb3fu, 1u, 0x57ull, 0x0ull);
    {   /* 007feb3f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feb40u, 1u, 0x57ull, 0x0ull);
    {   /* 007feb40 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feb41u, 1u, 0x57ull, 0x0ull);
    {   /* 007feb41 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feb42u, 1u, 0x57ull, 0x0ull);
    {   /* 007feb42 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feb43u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007feb43 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feb46u, 5u, 0xffffff75e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007feac0;  /* 007feb46 JMP 0x7feac0 */
L_007feb4b: ;
    s3_instruction(c, 0x007feb4bu, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 007feb4b LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x007feb4eu, 5u, 0xe82d0e8ull, 0x0ull);
    {   /* 007feb4e CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x7feb53u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x007feb53u);
    s3_instruction(c, 0x007feb53u, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 007feb53 MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x007feb59u, 1u, 0x57ull, 0x0ull);
    {   /* 007feb59 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007feb5au, 5u, 0xffd9bb7ae8ull, 0x0ull);
    {   /* 007feb5a CALL 0x59a6d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7feb5fu);
        recomp_call(c, 0x59a6d9u);
    }
    s3_verify_return(c, 0x007feb5fu);
L_007feb5f: ;
    s3_instruction(c, 0x007feb5fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007feb5f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007feb62u, 1u, 0x5full, 0x0ull);
    {   /* 007feb62 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007feb63u, 1u, 0x5eull, 0x0ull);
    {   /* 007feb63 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007feb64u, 2u, 0xc033ull, 0x0ull);
    {   /* 007feb64 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007feb66u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007feb66 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007feb6du, 1u, 0x5bull, 0x0ull);
    {   /* 007feb6d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007feb6eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007feb6e LEAVE */
    s3_instruction(c, 0x007feb6fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007feb6f RET 0x8 */
}
void fn_007ff9e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ff9e6u, 5u, 0xbf0e50b8ull, 0x0ull);
    c->r[0] = 0xbf0e50u;  /* 007ff9e6 MOV EAX,0xbf0e50 */
    s3_instruction(c, 0x007ff9ebu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007ff9eb RET */
}
void fn_007ff9ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ff9ecu, 5u, 0xbf0e50b8ull, 0x0ull);
    c->r[0] = 0xbf0e50u;  /* 007ff9ec MOV EAX,0xbf0e50 */
    s3_instruction(c, 0x007ff9f1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ff9f1 MOV ECX,EAX */
    s3_instruction(c, 0x007ff9f3u, 2u, 0xc985ull, 0x0ull);
    {   /* 007ff9f3 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff9f5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ffa03; }  /* 007ff9f5 JE 0x7ffa03 */
L_007ff9f7: ;
    s3_instruction(c, 0x007ff9f7u, 4u, 0x424443bull, 0x0ull);
    {   /* 007ff9f7 CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff9fbu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ffa08; }  /* 007ff9fb JE 0x7ffa08 */
    s3_instruction(c, 0x007ff9fdu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007ff9fd MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007ff9ffu, 2u, 0xc085ull, 0x0ull);
    {   /* 007ff9ff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ffa01u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007ff9f7; }  /* 007ffa01 JNE 0x7ff9f7 */
L_007ffa03: ;
    s3_instruction(c, 0x007ffa03u, 2u, 0xc033ull, 0x0ull);
    {   /* 007ffa03 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007ffa05: ;
    s3_instruction(c, 0x007ffa05u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007ffa05 RET 0x4 */
L_007ffa08: ;
    s3_instruction(c, 0x007ffa08u, 2u, 0x16aull, 0x0ull);
    {   /* 007ffa08 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffa0au, 1u, 0x58ull, 0x0ull);
    {   /* 007ffa0a POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007ffa0bu, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007ffa05;  /* 007ffa0b JMP 0x7ffa05 */
}
